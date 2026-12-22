// module-engines part 14 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00cd45a4  FUN_00cd45a4  [none]
//   00cd6258  FUN_00cd6258  [none]
//   00cd62e8  FUN_00cd62e8  [none]
//   00cd6bdc  FUN_00cd6bdc  [none]
//   00cd6ec8  FUN_00cd6ec8  [none]
//   00cd7dd8  FUN_00cd7dd8  [none]
//   00cd7e4c  FUN_00cd7e4c  [none]
//   00cd80d0  FUN_00cd80d0  [none]
//   00cd82d8  FUN_00cd82d8  [none]
//   00cd8d68  FUN_00cd8d68  [none]
//   00cd8f00  FUN_00cd8f00  [none]
//   00cd9118  FUN_00cd9118  [none]
//   00cd9674  FUN_00cd9674  [none]
//   00cd96b4  FUN_00cd96b4  [none]
//   00cd97fc  FUN_00cd97fc  [none]
//   00cd9bcc  FUN_00cd9bcc  [none]
//   00cd9ccc  FUN_00cd9ccc  [none]

// ==== 00cd45a4  FUN_00cd45a4  size=6380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cd45a4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  byte bVar10;
  undefined4 uVar11;
  char cVar12;
  undefined2 uVar13;
  char cVar14;
  undefined2 uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char *pcVar21;
  long lVar22;
  void *__dest;
  long lVar23;
  code *pcVar24;
  size_t __n;
  ulong uVar25;
  undefined *local_e8;
  ulong local_e0;
  void *local_d8;
  byte local_d0;
  undefined4 uStack_cf;
  char cStack_cb;
  undefined2 uStack_ca;
  char cStack_c8;
  undefined2 uStack_c7;
  char cStack_c5;
  char cStack_c4;
  char cStack_c3;
  char cStack_c2;
  char cStack_c1;
  char cStack_c0;
  char cStack_bf;
  char cStack_be;
  char cStack_bd;
  char cStack_bc;
  char cStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined *puStack_b8;
  undefined *local_b0;
  undefined1 auStack_a8 [8];
  undefined **local_a0;
  code *pcStack_98;
  undefined ***local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_1 = param_1 + 0x12f0;
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411908;
  uVar6 = _DAT_00411900;
  uVar5 = s_top_camera_frame_intensity_histo_00392d95._24_8_;
  uVar4 = s_top_camera_frame_intensity_histo_00392d95._16_8_;
  uVar3 = s_top_camera_frame_intensity_histo_00392d95._8_8_;
  uVar2 = s_top_camera_frame_intensity_histo_00392d95._0_8_;
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  cStack_bb = (char)((ulong)pcVar21 >> 0x28);
  uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
  uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
  pcVar21[0x24] = '\0';
  pcVar21[0x20] = 'g';
  pcVar21[0x21] = 'r';
  pcVar21[0x22] = 'a';
  pcVar21[0x23] = 'm';
  cStack_c8 = (char)uVar7;
  uStack_c7 = (undefined2)((ulong)uVar7 >> 8);
  cStack_c5 = (char)((ulong)uVar7 >> 0x18);
  cStack_c4 = (char)((ulong)uVar7 >> 0x20);
  cStack_c3 = (char)((ulong)uVar7 >> 0x28);
  cStack_c2 = (char)((ulong)uVar7 >> 0x30);
  cStack_c1 = (char)((ulong)uVar7 >> 0x38);
  local_d0 = (byte)uVar6;
  uStack_cf = (undefined4)((ulong)uVar6 >> 8);
  cStack_cb = (char)((ulong)uVar6 >> 0x28);
  uStack_ca = (undefined2)((ulong)uVar6 >> 0x30);
  *(undefined8 *)(pcVar21 + 8) = uVar3;
  *(undefined8 *)pcVar21 = uVar2;
  *(undefined8 *)(pcVar21 + 0x18) = uVar5;
  *(undefined8 *)(pcVar21 + 0x10) = uVar4;
                    /* try { // try from 00cd4614 to 00cd4633 has its CatchHandler @ 00cd5ed8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  puVar9 = PTR_DAT_0199ea50;
  local_a0 = (undefined **)(PTR_DAT_0199ea50 + 0x10);
  pcStack_98 = FUN_00cd5f08;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4680:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4680;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411928;
  uVar6 = _DAT_00411920;
  uVar5 = s_top_camera_hand_intensity_histog_00392de2._24_8_;
  uVar4 = s_top_camera_hand_intensity_histog_00392de2._16_8_;
  uVar3 = s_top_camera_hand_intensity_histog_00392de2._8_8_;
  uVar2 = s_top_camera_hand_intensity_histog_00392de2._0_8_;
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  cStack_bb = (char)((ulong)pcVar21 >> 0x28);
  uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
  uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
  pcVar21[0x23] = '\0';
  cStack_c8 = (char)uVar7;
  uStack_c7 = (undefined2)((ulong)uVar7 >> 8);
  cStack_c5 = (char)((ulong)uVar7 >> 0x18);
  cStack_c4 = (char)((ulong)uVar7 >> 0x20);
  cStack_c3 = (char)((ulong)uVar7 >> 0x28);
  cStack_c2 = (char)((ulong)uVar7 >> 0x30);
  cStack_c1 = (char)((ulong)uVar7 >> 0x38);
  local_d0 = (byte)uVar6;
  uStack_cf = (undefined4)((ulong)uVar6 >> 8);
  cStack_cb = (char)((ulong)uVar6 >> 0x28);
  uStack_ca = (undefined2)((ulong)uVar6 >> 0x30);
  *(undefined8 *)(pcVar21 + 8) = uVar3;
  *(undefined8 *)pcVar21 = uVar2;
  *(undefined8 *)(pcVar21 + 0x18) = uVar5;
  *(undefined8 *)(pcVar21 + 0x10) = uVar4;
  pcVar21[0x1f] = 'g';
  pcVar21[0x20] = 'r';
  pcVar21[0x21] = 'a';
  pcVar21[0x22] = 'm';
                    /* try { // try from 00cd46d4 to 00cd46f3 has its CatchHandler @ 00cd5ed8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = (undefined **)(puVar9 + 0x10);
  pcStack_98 = FUN_00cd5f08;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4730:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4730;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00413c98;
  uVar7 = _DAT_00413c90;
  uVar6 = s_bottom_camera_frame_intensity_hi_00392dba._16_8_;
  uVar5 = s_bottom_camera_frame_intensity_hi_00392dba._8_8_;
  uVar4 = s_bottom_camera_frame_intensity_hi_00392dba._0_8_;
  uVar2 = CONCAT17(s_bottom_camera_frame_intensity_hi_00392dba[0x1f],
                   s_bottom_camera_frame_intensity_hi_00392dba._24_7_);
  uVar3 = CONCAT71(s_bottom_camera_frame_intensity_hi_00392dba._32_7_,
                   s_bottom_camera_frame_intensity_hi_00392dba[0x1f]);
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  cStack_bb = (char)((ulong)pcVar21 >> 0x28);
  uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
  uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
  pcVar21[0x27] = '\0';
  cStack_c8 = (char)uVar8;
  uStack_c7 = (undefined2)((ulong)uVar8 >> 8);
  cStack_c5 = (char)((ulong)uVar8 >> 0x18);
  cStack_c4 = (char)((ulong)uVar8 >> 0x20);
  cStack_c3 = (char)((ulong)uVar8 >> 0x28);
  cStack_c2 = (char)((ulong)uVar8 >> 0x30);
  cStack_c1 = (char)((ulong)uVar8 >> 0x38);
  local_d0 = (byte)uVar7;
  uStack_cf = (undefined4)((ulong)uVar7 >> 8);
  cStack_cb = (char)((ulong)uVar7 >> 0x28);
  uStack_ca = (undefined2)((ulong)uVar7 >> 0x30);
  *(undefined8 *)(pcVar21 + 8) = uVar5;
  *(undefined8 *)pcVar21 = uVar4;
  *(undefined8 *)(pcVar21 + 0x18) = uVar2;
  *(undefined8 *)(pcVar21 + 0x10) = uVar6;
  *(undefined8 *)(pcVar21 + 0x1f) = uVar3;
                    /* try { // try from 00cd4780 to 00cd479f has its CatchHandler @ 00cd5ed8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = (undefined **)(puVar9 + 0x10);
  pcStack_98 = FUN_00cd5f08;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd47dc:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd47dc;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00411138;
  uVar7 = _DAT_00411130;
  uVar6 = s_bottom_camera_hand_intensity_his_00392e06._16_8_;
  uVar5 = s_bottom_camera_hand_intensity_his_00392e06._8_8_;
  uVar4 = s_bottom_camera_hand_intensity_his_00392e06._0_8_;
  uVar2 = CONCAT26(s_bottom_camera_hand_intensity_his_00392e06._30_2_,
                   s_bottom_camera_hand_intensity_his_00392e06._24_6_);
  uVar3 = CONCAT62(s_bottom_camera_hand_intensity_his_00392e06._32_6_,
                   s_bottom_camera_hand_intensity_his_00392e06._30_2_);
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  cStack_bb = (char)((ulong)pcVar21 >> 0x28);
  uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
  uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
  pcVar21[0x26] = '\0';
  cStack_c8 = (char)uVar8;
  uStack_c7 = (undefined2)((ulong)uVar8 >> 8);
  cStack_c5 = (char)((ulong)uVar8 >> 0x18);
  cStack_c4 = (char)((ulong)uVar8 >> 0x20);
  cStack_c3 = (char)((ulong)uVar8 >> 0x28);
  cStack_c2 = (char)((ulong)uVar8 >> 0x30);
  cStack_c1 = (char)((ulong)uVar8 >> 0x38);
  local_d0 = (byte)uVar7;
  uStack_cf = (undefined4)((ulong)uVar7 >> 8);
  cStack_cb = (char)((ulong)uVar7 >> 0x28);
  uStack_ca = (undefined2)((ulong)uVar7 >> 0x30);
  *(undefined8 *)(pcVar21 + 8) = uVar5;
  *(undefined8 *)pcVar21 = uVar4;
  *(undefined8 *)(pcVar21 + 0x18) = uVar2;
  *(undefined8 *)(pcVar21 + 0x10) = uVar6;
  *(undefined8 *)(pcVar21 + 0x1e) = uVar3;
                    /* try { // try from 00cd482c to 00cd484b has its CatchHandler @ 00cd5ed8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = (undefined **)(puVar9 + 0x10);
  pcStack_98 = FUN_00cd5f08;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4888:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4888;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_bd = 0;
  local_d0 = 0x24;
  cStack_bf = 0x6d;
  cStack_be = 0x65;
  uStack_c7 = (undefined2)s_is_low_light_frame_003a1b17._8_8_;
  cStack_c5 = SUB81(s_is_low_light_frame_003a1b17._8_8_,2);
  cStack_c4 = SUB81(s_is_low_light_frame_003a1b17._8_8_,3);
  cStack_c3 = SUB81(s_is_low_light_frame_003a1b17._8_8_,4);
  cStack_c2 = SUB81(s_is_low_light_frame_003a1b17._8_8_,5);
  cStack_c1 = SUB81(s_is_low_light_frame_003a1b17._8_8_,6);
  cStack_c0 = SUB81(s_is_low_light_frame_003a1b17._8_8_,7);
  uStack_cf = (undefined4)s_is_low_light_frame_003a1b17._0_8_;
  cStack_cb = SUB81(s_is_low_light_frame_003a1b17._0_8_,4);
  uStack_ca = SUB82(s_is_low_light_frame_003a1b17._0_8_,5);
  cStack_c8 = SUB81(s_is_low_light_frame_003a1b17._0_8_,7);
                    /* try { // try from 00cd48c8 to 00cd48e7 has its CatchHandler @ 00cd5ebc */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948c90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4928:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4928;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uStack_ba = 0;
  local_d0 = 0x2a;
  uStack_c7 = (undefined2)s_hand_irradiance_proxy_0036f343._8_5_;
  cStack_c5 = SUB51(s_hand_irradiance_proxy_0036f343._8_5_,2);
  cStack_c4 = SUB51(s_hand_irradiance_proxy_0036f343._8_5_,3);
  cStack_c3 = SUB51(s_hand_irradiance_proxy_0036f343._8_5_,4);
  uStack_cf = (undefined4)s_hand_irradiance_proxy_0036f343._0_8_;
  cStack_cb = SUB81(s_hand_irradiance_proxy_0036f343._0_8_,4);
  uStack_ca = SUB82(s_hand_irradiance_proxy_0036f343._0_8_,5);
  cStack_c8 = SUB81(s_hand_irradiance_proxy_0036f343._0_8_,7);
  cStack_c2 = (char)s_hand_irradiance_proxy_0036f343._13_3_;
  cStack_c1 = SUB31(s_hand_irradiance_proxy_0036f343._13_3_,1);
  cStack_c0 = SUB31(s_hand_irradiance_proxy_0036f343._13_3_,2);
  cStack_bf = (char)s_hand_irradiance_proxy_0036f343._16_5_;
  cStack_be = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,1);
  cStack_bd = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,2);
  cStack_bc = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,3);
  cStack_bb = SUB51(s_hand_irradiance_proxy_0036f343._16_5_,4);
                    /* try { // try from 00cd4968 to 00cd4987 has its CatchHandler @ 00cd5ed4 */
  local_a0 = (undefined **)&local_d0;
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948d10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd49c8:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd49c8;
  }
  pcVar21 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar3 = s_frame_irradiance_proxy_0036f32c._0_8_;
  uVar2 = CONCAT26(s_frame_irradiance_proxy_0036f32c._14_2_,s_frame_irradiance_proxy_0036f32c._8_6_)
  ;
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x2c;
  *(ulong *)(pcVar21 + 0xe) =
       CONCAT62(s_frame_irradiance_proxy_0036f32c._16_6_,s_frame_irradiance_proxy_0036f32c._14_2_);
  *(undefined8 *)(pcVar21 + 8) = uVar2;
  *(undefined8 *)pcVar21 = uVar3;
  uStack_b9 = 0;
                    /* try { // try from 00cd4a0c to 00cd4a2b has its CatchHandler @ 00cd5ed4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948d10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4a64:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4a64;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar2 = CONCAT26(s_hand_intensity_0036f4d9._6_2_,s_hand_intensity_0036f4d9._0_6_);
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x1c;
  *(ulong *)(pcVar21 + 6) =
       CONCAT62(s_hand_intensity_0036f4d9._8_6_,s_hand_intensity_0036f4d9._6_2_);
  *(undefined8 *)pcVar21 = uVar2;
  cStack_c1 = 0;
                    /* try { // try from 00cd4aa4 to 00cd4ac3 has its CatchHandler @ 00cd5ed4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948d10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4afc:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4afc;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar2 = CONCAT17(s_frame_intensity_0036f4c9[7],s_frame_intensity_0036f4c9._0_7_);
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x1e;
  *(ulong *)(pcVar21 + 7) = CONCAT71(s_frame_intensity_0036f4c9._8_7_,s_frame_intensity_0036f4c9[7])
  ;
  *(undefined8 *)pcVar21 = uVar2;
  cStack_c0 = 0;
                    /* try { // try from 00cd4b3c to 00cd4b5b has its CatchHandler @ 00cd5ed4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948d10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4b94:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4b94;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_0040f368;
  uVar6 = _DAT_0040f360;
  uVar5 = s_low_light_recovery_time_sec_003abac9._19_8_;
  uVar4 = s_low_light_recovery_time_sec_003abac9._0_8_;
  uVar3 = CONCAT35(s_low_light_recovery_time_sec_003abac9._16_3_,
                   s_low_light_recovery_time_sec_003abac9._11_5_);
  uVar2 = CONCAT53(s_low_light_recovery_time_sec_003abac9._11_5_,
                   s_low_light_recovery_time_sec_003abac9._8_3_);
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  cStack_bb = (char)((ulong)pcVar21 >> 0x28);
  uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
  uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
  pcVar21[0x1b] = '\0';
  cStack_c8 = (char)uVar7;
  uStack_c7 = (undefined2)((ulong)uVar7 >> 8);
  cStack_c5 = (char)((ulong)uVar7 >> 0x18);
  cStack_c4 = (char)((ulong)uVar7 >> 0x20);
  cStack_c3 = (char)((ulong)uVar7 >> 0x28);
  cStack_c2 = (char)((ulong)uVar7 >> 0x30);
  cStack_c1 = (char)((ulong)uVar7 >> 0x38);
  local_d0 = (byte)uVar6;
  uStack_cf = (undefined4)((ulong)uVar6 >> 8);
  cStack_cb = (char)((ulong)uVar6 >> 0x28);
  uStack_ca = (undefined2)((ulong)uVar6 >> 0x30);
  *(undefined8 *)(pcVar21 + 0x13) = uVar5;
  *(undefined8 *)(pcVar21 + 0xb) = uVar3;
  *(undefined8 *)(pcVar21 + 8) = uVar2;
  *(undefined8 *)pcVar21 = uVar4;
                    /* try { // try from 00cd4be4 to 00cd4c03 has its CatchHandler @ 00cd5eb8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948d90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4c44:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4c44;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uStack_ba = 0;
  local_d0 = 0x2a;
  uStack_c7 = (undefined2)s_camera_exposure_duration_sec_003aba8c._15_5_;
  cStack_c5 = SUB51(s_camera_exposure_duration_sec_003aba8c._15_5_,2);
  cStack_c4 = SUB51(s_camera_exposure_duration_sec_003aba8c._15_5_,3);
  cStack_c3 = SUB51(s_camera_exposure_duration_sec_003aba8c._15_5_,4);
  uStack_cf = (undefined4)s_camera_exposure_duration_sec_003aba8c._7_8_;
  cStack_cb = SUB81(s_camera_exposure_duration_sec_003aba8c._7_8_,4);
  uStack_ca = SUB82(s_camera_exposure_duration_sec_003aba8c._7_8_,5);
  cStack_c8 = SUB81(s_camera_exposure_duration_sec_003aba8c._7_8_,7);
  cStack_c2 = (char)s_camera_exposure_duration_sec_003aba8c._20_3_;
  cStack_c1 = SUB31(s_camera_exposure_duration_sec_003aba8c._20_3_,1);
  cStack_c0 = SUB31(s_camera_exposure_duration_sec_003aba8c._20_3_,2);
  cStack_bf = (char)s_camera_exposure_duration_sec_003aba8c._23_5_;
  cStack_be = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,1);
  cStack_bd = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,2);
  cStack_bc = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,3);
  cStack_bb = SUB51(s_camera_exposure_duration_sec_003aba8c._23_5_,4);
                    /* try { // try from 00cd4c84 to 00cd4ca3 has its CatchHandler @ 00cd5ed0 */
  local_a0 = (undefined **)&local_d0;
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4ce4:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4ce4;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_cb = 0;
  local_d0 = 8;
  uStack_cf = 0x6e696167;
                    /* try { // try from 00cd4d18 to 00cd4d37 has its CatchHandler @ 00cd5ed0 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4d70:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4d70;
  }
  pcVar21 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar2 = s_blurriness_score_lh_00396636._0_8_;
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x26;
  *(undefined8 *)(pcVar21 + 8) = s_blurriness_score_lh_00396636._8_8_;
  *(undefined8 *)pcVar21 = uVar2;
  pcVar21[0xf] = 'e';
  pcVar21[0x10] = '_';
  pcVar21[0x11] = 'l';
  pcVar21[0x12] = 'h';
  cStack_bc = 0;
                    /* try { // try from 00cd4db8 to 00cd4dd7 has its CatchHandler @ 00cd5ed0 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4e10:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4e10;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar2 = s_blurriness_score_rh_00396461._0_8_;
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x26;
  *(undefined8 *)(pcVar21 + 8) = s_blurriness_score_rh_00396461._8_8_;
  *(undefined8 *)pcVar21 = uVar2;
  pcVar21[0xf] = 'e';
  pcVar21[0x10] = '_';
  pcVar21[0x11] = 'r';
  pcVar21[0x12] = 'h';
  cStack_bc = 0;
                    /* try { // try from 00cd4e54 to 00cd4e73 has its CatchHandler @ 00cd5ed0 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4eac:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4eac;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  cStack_c2 = 0;
  local_d0 = 0x1a;
  uStack_cf = (undefined4)s_linear_jitter_00384ca5._0_5_;
  cStack_cb = SUB51(s_linear_jitter_00384ca5._0_5_,4);
  uStack_ca = (undefined2)s_linear_jitter_00384ca5._5_3_;
  cStack_c8 = SUB31(s_linear_jitter_00384ca5._5_3_,2);
  uStack_c7 = (undefined2)s_linear_jitter_00384ca5._8_5_;
  cStack_c5 = SUB51(s_linear_jitter_00384ca5._8_5_,2);
  cStack_c4 = SUB51(s_linear_jitter_00384ca5._8_5_,3);
  cStack_c3 = SUB51(s_linear_jitter_00384ca5._8_5_,4);
                    /* try { // try from 00cd4eec to 00cd4f0b has its CatchHandler @ 00cd5ec8 */
  local_a0 = (undefined **)&local_d0;
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4f4c:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4f4c;
  }
  pcVar21 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar2 = CONCAT17(s_hand_confidence_003a47d3[7],s_hand_confidence_003a47d3._0_7_);
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x1e;
  *(ulong *)(pcVar21 + 7) = CONCAT71(s_hand_confidence_003a47d3._8_7_,s_hand_confidence_003a47d3[7])
  ;
  *(undefined8 *)pcVar21 = uVar2;
  cStack_c0 = 0;
                    /* try { // try from 00cd4f90 to 00cd4faf has its CatchHandler @ 00cd5ec8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd4fe8:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd4fe8;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar2 = s_detection_bbox_size_0039d815._0_8_;
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x26;
  *(undefined8 *)(pcVar21 + 8) = s_detection_bbox_size_0039d815._8_8_;
  *(undefined8 *)pcVar21 = uVar2;
  pcVar21[0xf] = 's';
  pcVar21[0x10] = 'i';
  pcVar21[0x11] = 'z';
  pcVar21[0x12] = 'e';
  cStack_bc = 0;
                    /* try { // try from 00cd502c to 00cd504b has its CatchHandler @ 00cd5ec8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948e90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd5084:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd5084;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_c2 = 0;
  local_d0 = 0x1a;
  uStack_cf = (undefined4)s_num_jlp_crops_0037a3fc._0_5_;
  cStack_cb = SUB51(s_num_jlp_crops_0037a3fc._0_5_,4);
  uStack_ca = (undefined2)s_num_jlp_crops_0037a3fc._5_3_;
  cStack_c8 = SUB31(s_num_jlp_crops_0037a3fc._5_3_,2);
  uStack_c7 = (undefined2)s_num_jlp_crops_0037a3fc._8_5_;
  cStack_c5 = SUB51(s_num_jlp_crops_0037a3fc._8_5_,2);
  cStack_c4 = SUB51(s_num_jlp_crops_0037a3fc._8_5_,3);
  cStack_c3 = SUB51(s_num_jlp_crops_0037a3fc._8_5_,4);
                    /* try { // try from 00cd50c4 to 00cd50e3 has its CatchHandler @ 00cd5eb4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948f10;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd5124:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd5124;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  cStack_bf = 0;
  local_d0 = 0x20;
  uStack_c7 = (undefined2)s_valid_hand_poses_0037c50a._8_8_;
  cStack_c5 = SUB81(s_valid_hand_poses_0037c50a._8_8_,2);
  cStack_c4 = SUB81(s_valid_hand_poses_0037c50a._8_8_,3);
  cStack_c3 = SUB81(s_valid_hand_poses_0037c50a._8_8_,4);
  cStack_c2 = SUB81(s_valid_hand_poses_0037c50a._8_8_,5);
  cStack_c1 = SUB81(s_valid_hand_poses_0037c50a._8_8_,6);
  cStack_c0 = SUB81(s_valid_hand_poses_0037c50a._8_8_,7);
  uStack_cf = (undefined4)s_valid_hand_poses_0037c50a._0_8_;
  cStack_cb = SUB81(s_valid_hand_poses_0037c50a._0_8_,4);
  uStack_ca = SUB82(s_valid_hand_poses_0037c50a._0_8_,5);
  cStack_c8 = SUB81(s_valid_hand_poses_0037c50a._0_8_,7);
                    /* try { // try from 00cd515c to 00cd517b has its CatchHandler @ 00cd5ec4 */
  local_a0 = (undefined **)&local_d0;
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948f90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd51bc:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd51bc;
  }
  pcVar21 = (char *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar3 = s_latency_pipeline_detection_by_tr_0039ad59._17_8_;
  uVar2 = CONCAT35(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,
                   s_latency_pipeline_detection_by_tr_0039ad59._25_5_);
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x2a;
  *(ulong *)(pcVar21 + 0xd) =
       CONCAT53(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,
                s_latency_pipeline_detection_by_tr_0039ad59._30_3_);
  *(undefined8 *)(pcVar21 + 8) = uVar2;
  *(undefined8 *)pcVar21 = uVar3;
  uStack_ba = 0;
                    /* try { // try from 00cd5200 to 00cd521f has its CatchHandler @ 00cd5ec4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948f90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd5258:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd5258;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  uVar3 = s_latency_pipeline_detection_by_de_0038f281._17_8_;
  uVar2 = CONCAT26(s_latency_pipeline_detection_by_de_0038f281._31_2_,
                   s_latency_pipeline_detection_by_de_0038f281._25_6_);
  local_a0 = (undefined **)&local_d0;
  local_d0 = 0x2c;
  *(ulong *)(pcVar21 + 0xe) =
       CONCAT62(s_latency_pipeline_detection_by_de_0038f281._33_6_,
                s_latency_pipeline_detection_by_de_0038f281._31_2_);
  *(undefined8 *)(pcVar21 + 8) = uVar2;
  *(undefined8 *)pcVar21 = uVar3;
  uStack_b9 = 0;
                    /* try { // try from 00cd5298 to 00cd52b7 has its CatchHandler @ 00cd5ec4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01948f90;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd52f0:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd52f0;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_c3 = 0;
  local_d0 = 0x18;
  uStack_c7 = 0x6174;
  cStack_c5 = 0x74;
  cStack_c4 = 0x73;
  uStack_cf = (undefined4)s_finger_stats_00379090._0_8_;
  cStack_cb = SUB81(s_finger_stats_00379090._0_8_,4);
  uStack_ca = SUB82(s_finger_stats_00379090._0_8_,5);
  cStack_c8 = SUB81(s_finger_stats_00379090._0_8_,7);
                    /* try { // try from 00cd5334 to 00cd5353 has its CatchHandler @ 00cd5eb0 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01949010;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd5394:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd5394;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00411118;
  uVar7 = _DAT_00411110;
  uVar6 = s_calibration_filter_exit_reason_c_0037854f._16_8_;
  uVar5 = s_calibration_filter_exit_reason_c_0037854f._8_8_;
  uVar4 = s_calibration_filter_exit_reason_c_0037854f._0_8_;
  uVar2 = CONCAT35(s_calibration_filter_exit_reason_c_0037854f._29_3_,
                   s_calibration_filter_exit_reason_c_0037854f._24_5_);
  uVar3 = CONCAT53(s_calibration_filter_exit_reason_c_0037854f._32_5_,
                   s_calibration_filter_exit_reason_c_0037854f._29_3_);
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  cStack_bb = (char)((ulong)pcVar21 >> 0x28);
  uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
  uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
  pcVar21[0x25] = '\0';
  cStack_c8 = (char)uVar8;
  uStack_c7 = (undefined2)((ulong)uVar8 >> 8);
  cStack_c5 = (char)((ulong)uVar8 >> 0x18);
  cStack_c4 = (char)((ulong)uVar8 >> 0x20);
  cStack_c3 = (char)((ulong)uVar8 >> 0x28);
  cStack_c2 = (char)((ulong)uVar8 >> 0x30);
  cStack_c1 = (char)((ulong)uVar8 >> 0x38);
  local_d0 = (byte)uVar7;
  uStack_cf = (undefined4)((ulong)uVar7 >> 8);
  cStack_cb = (char)((ulong)uVar7 >> 0x28);
  uStack_ca = (undefined2)((ulong)uVar7 >> 0x30);
  *(undefined8 *)(pcVar21 + 8) = uVar5;
  *(undefined8 *)pcVar21 = uVar4;
  *(undefined8 *)(pcVar21 + 0x18) = uVar2;
  *(undefined8 *)(pcVar21 + 0x10) = uVar6;
  *(undefined8 *)(pcVar21 + 0x1d) = uVar3;
                    /* try { // try from 00cd53e4 to 00cd5403 has its CatchHandler @ 00cd5eac */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01949090;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd5444:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd5444;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_bb = 0;
  local_d0 = 0x28;
  cStack_bf = 0x75;
  cStack_be = 0x6e;
  cStack_bd = 0x74;
  cStack_bc = 0x73;
  uStack_c7 = (undefined2)s_tracking_mode_counts_00378599._8_8_;
  cStack_c5 = SUB81(s_tracking_mode_counts_00378599._8_8_,2);
  cStack_c4 = SUB81(s_tracking_mode_counts_00378599._8_8_,3);
  cStack_c3 = SUB81(s_tracking_mode_counts_00378599._8_8_,4);
  cStack_c2 = SUB81(s_tracking_mode_counts_00378599._8_8_,5);
  cStack_c1 = SUB81(s_tracking_mode_counts_00378599._8_8_,6);
  cStack_c0 = SUB81(s_tracking_mode_counts_00378599._8_8_,7);
  uStack_cf = (undefined4)s_tracking_mode_counts_00378599._0_8_;
  cStack_cb = SUB81(s_tracking_mode_counts_00378599._0_8_,4);
  uStack_ca = SUB82(s_tracking_mode_counts_00378599._0_8_,5);
  cStack_c8 = SUB81(s_tracking_mode_counts_00378599._0_8_,7);
                    /* try { // try from 00cd5488 to 00cd54a7 has its CatchHandler @ 00cd5ea8 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01949110;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd54e8:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd54e8;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_c0 = 0;
  local_d0 = 0x1e;
  uStack_cf = (undefined4)s_final_hand_size_0039da45._0_7_;
  cStack_cb = SUB71(s_final_hand_size_0039da45._0_7_,4);
  uStack_ca = SUB72(s_final_hand_size_0039da45._0_7_,5);
  cStack_c8 = s_final_hand_size_0039da45[7];
  uStack_c7 = (undefined2)s_final_hand_size_0039da45._8_7_;
  cStack_c5 = SUB71(s_final_hand_size_0039da45._8_7_,2);
  cStack_c4 = SUB71(s_final_hand_size_0039da45._8_7_,3);
  cStack_c3 = SUB71(s_final_hand_size_0039da45._8_7_,4);
  cStack_c2 = SUB71(s_final_hand_size_0039da45._8_7_,5);
  cStack_c1 = SUB71(s_final_hand_size_0039da45._8_7_,6);
                    /* try { // try from 00cd5528 to 00cd5547 has its CatchHandler @ 00cd5ea4 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = (undefined **)(puVar9 + 0x10);
  pcStack_98 = FUN_00cd6018;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
LAB_00cd558c:
    (*pcVar24)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar24 = (code *)(*local_80)[5];
    goto LAB_00cd558c;
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  local_a0 = (undefined **)&local_d0;
  cStack_bf = 0;
  local_d0 = 0x20;
  uStack_c7 = (undefined2)s_is_dropped_frame_003a1b2a._8_8_;
  cStack_c5 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,2);
  cStack_c4 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,3);
  cStack_c3 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,4);
  cStack_c2 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,5);
  cStack_c1 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,6);
  cStack_c0 = SUB81(s_is_dropped_frame_003a1b2a._8_8_,7);
  uStack_cf = (undefined4)s_is_dropped_frame_003a1b2a._0_8_;
  cStack_cb = SUB81(s_is_dropped_frame_003a1b2a._0_8_,4);
  uStack_ca = SUB82(s_is_dropped_frame_003a1b2a._0_8_,5);
  cStack_c8 = SUB81(s_is_dropped_frame_003a1b2a._0_8_,7);
                    /* try { // try from 00cd55c4 to 00cd55e3 has its CatchHandler @ 00cd5ea0 */
  lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
  local_a0 = &PTR_FUN_01949190;
  local_80 = &local_a0;
  FUN_00ccaca8(&local_a0,lVar22 + 0x30);
  if (&local_a0 == local_80) {
    pcVar24 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_00cd5628;
    pcVar24 = (code *)(*local_80)[5];
  }
  (*pcVar24)();
LAB_00cd5628:
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT16(uStack_ba,
                                   CONCAT15(cStack_bb,
                                            CONCAT14(cStack_bc,
                                                     CONCAT13(cStack_bd,
                                                              CONCAT12(cStack_be,
                                                                       CONCAT11(cStack_bf,cStack_c0)
                                                                      )))))));
  }
  lVar22 = 0;
  pcVar21 = "capture_latency";
  __n = 0xf;
  cStack_c8 = (char)PTR_s_pipeline_latency_01947320;
  uStack_c7 = (undefined2)((ulong)PTR_s_pipeline_latency_01947320 >> 8);
  cStack_c5 = (char)((ulong)PTR_s_pipeline_latency_01947320 >> 0x18);
  cStack_c4 = (char)((ulong)PTR_s_pipeline_latency_01947320 >> 0x20);
  cStack_c3 = (char)((ulong)PTR_s_pipeline_latency_01947320 >> 0x28);
  cStack_c2 = (char)((ulong)PTR_s_pipeline_latency_01947320 >> 0x30);
  cStack_c1 = (char)((ulong)PTR_s_pipeline_latency_01947320 >> 0x38);
  local_d0 = (byte)PTR_s_capture_latency_01947318;
  uStack_cf = (undefined4)((ulong)PTR_s_capture_latency_01947318 >> 8);
  cStack_cb = (char)((ulong)PTR_s_capture_latency_01947318 >> 0x28);
  uStack_ca = (undefined2)((ulong)PTR_s_capture_latency_01947318 >> 0x30);
  puStack_b8 = PTR_s_jlp_latency_01947330;
  cStack_c0 = (char)PTR_s_detection_latency_01947328;
  cStack_bf = (char)((ulong)PTR_s_detection_latency_01947328 >> 8);
  cStack_be = (char)((ulong)PTR_s_detection_latency_01947328 >> 0x10);
  cStack_bd = (char)((ulong)PTR_s_detection_latency_01947328 >> 0x18);
  cStack_bc = (char)((ulong)PTR_s_detection_latency_01947328 >> 0x20);
  cStack_bb = (char)((ulong)PTR_s_detection_latency_01947328 >> 0x28);
  uStack_ba = (undefined1)((ulong)PTR_s_detection_latency_01947328 >> 0x30);
  uStack_b9 = (undefined1)((ulong)PTR_s_detection_latency_01947328 >> 0x38);
  local_b0 = PTR_s_ik_latency_01947338;
  do {
    if (__n < 0x17) {
      local_e8 = (undefined *)CONCAT71(local_e8._1_7_,(char)((int)__n << 1));
      __dest = (void *)((ulong)&local_e8 | 1);
      if (__n != 0) goto LAB_00cd56c8;
    }
    else {
      uVar25 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar25);
      local_e8 = (undefined *)(uVar25 | 1);
      local_e0 = __n;
      local_d8 = __dest;
LAB_00cd56c8:
      memcpy(__dest,pcVar21,__n);
    }
    local_a0 = &local_e8;
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00cd56e4 to 00cd56ff has its CatchHandler @ 00cd5eec */
    lVar23 = FUN_00ce076c(param_1,&local_e8,&DAT_0045ec6f,&local_a0,auStack_a8);
    pcStack_98 = FUN_00cd60e4;
    local_a0 = (undefined **)(puVar9 + 0x10);
    local_80 = &local_a0;
    FUN_00ccaca8(&local_a0,lVar23 + 0x30);
    if (&local_a0 == local_80) {
      pcVar24 = (code *)(*local_80)[4];
LAB_00cd5738:
      (*pcVar24)();
    }
    else if (local_80 != (undefined ***)0x0) {
      pcVar24 = (code *)(*local_80)[5];
      goto LAB_00cd5738;
    }
    if (((ulong)local_e8 & 1) != 0) {
      free(local_d8);
    }
    if (lVar22 == 0x20) {
      cStack_bb = 0;
      local_d0 = 0x28;
      cStack_bf = 0x65;
      cStack_be = 0x6e;
      cStack_bd = 99;
      cStack_bc = 0x79;
      uStack_c7 = (undefined2)s_network_load_latency_00370754._8_8_;
      cStack_c5 = SUB81(s_network_load_latency_00370754._8_8_,2);
      cStack_c4 = SUB81(s_network_load_latency_00370754._8_8_,3);
      cStack_c3 = SUB81(s_network_load_latency_00370754._8_8_,4);
      cStack_c2 = SUB81(s_network_load_latency_00370754._8_8_,5);
      cStack_c1 = SUB81(s_network_load_latency_00370754._8_8_,6);
      cStack_c0 = SUB81(s_network_load_latency_00370754._8_8_,7);
      uStack_cf = (undefined4)s_network_load_latency_00370754._0_8_;
      cStack_cb = SUB81(s_network_load_latency_00370754._0_8_,4);
      uStack_ca = SUB82(s_network_load_latency_00370754._0_8_,5);
      cStack_c8 = SUB81(s_network_load_latency_00370754._0_8_,7);
                    /* try { // try from 00cd57a8 to 00cd57c7 has its CatchHandler @ 00cd5ecc */
      local_a0 = (undefined **)&local_d0;
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      puVar9 = PTR_DAT_0199ea50;
      local_a0 = (undefined **)(PTR_DAT_0199ea50 + 0x10);
      pcStack_98 = FUN_00cd619c;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5818:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5818;
      }
      pcVar21 = (char *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      uVar3 = s_pipeline_load_latency_00370769._0_8_;
      uVar2 = CONCAT35(s_pipeline_load_latency_00370769._13_3_,
                       s_pipeline_load_latency_00370769._8_5_);
      local_a0 = (undefined **)&local_d0;
      local_d0 = 0x2a;
      *(ulong *)(pcVar21 + 0xd) =
           CONCAT53(s_pipeline_load_latency_00370769._16_5_,s_pipeline_load_latency_00370769._13_3_)
      ;
      *(undefined8 *)(pcVar21 + 8) = uVar2;
      *(undefined8 *)pcVar21 = uVar3;
      uStack_ba = 0;
                    /* try { // try from 00cd585c to 00cd587b has its CatchHandler @ 00cd5ecc */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = (undefined **)(puVar9 + 0x10);
      pcStack_98 = FUN_00cd619c;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd58b8:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd58b8;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      pcVar21 = (char *)FUN_0068b3fc(0x20);
      uVar7 = _UNK_004152a8;
      uVar6 = _DAT_004152a0;
      uVar5 = s_pipeline_transition_version12_003b76c0._21_8_;
      uVar4 = s_pipeline_transition_version12_003b76c0._0_8_;
      uVar3 = CONCAT53(s_pipeline_transition_version12_003b76c0._16_5_,
                       s_pipeline_transition_version12_003b76c0._13_3_);
      uVar2 = CONCAT35(s_pipeline_transition_version12_003b76c0._13_3_,
                       s_pipeline_transition_version12_003b76c0._8_5_);
      local_a0 = (undefined **)&local_d0;
      cStack_c0 = (char)pcVar21;
      cStack_bf = (char)((ulong)pcVar21 >> 8);
      cStack_be = (char)((ulong)pcVar21 >> 0x10);
      cStack_bd = (char)((ulong)pcVar21 >> 0x18);
      cStack_bc = (char)((ulong)pcVar21 >> 0x20);
      cStack_bb = (char)((ulong)pcVar21 >> 0x28);
      uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
      uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
      pcVar21[0x1d] = '\0';
      cStack_c8 = (char)uVar7;
      cVar14 = cStack_c8;
      uStack_c7 = (undefined2)((ulong)uVar7 >> 8);
      uVar15 = uStack_c7;
      cStack_c5 = (char)((ulong)uVar7 >> 0x18);
      cVar16 = cStack_c5;
      cStack_c4 = (char)((ulong)uVar7 >> 0x20);
      cVar17 = cStack_c4;
      cStack_c3 = (char)((ulong)uVar7 >> 0x28);
      cVar18 = cStack_c3;
      cStack_c2 = (char)((ulong)uVar7 >> 0x30);
      cVar19 = cStack_c2;
      cStack_c1 = (char)((ulong)uVar7 >> 0x38);
      cVar20 = cStack_c1;
      local_d0 = (byte)uVar6;
      bVar10 = local_d0;
      uStack_cf = (undefined4)((ulong)uVar6 >> 8);
      uVar11 = uStack_cf;
      cStack_cb = (char)((ulong)uVar6 >> 0x28);
      cVar12 = cStack_cb;
      uStack_ca = (undefined2)((ulong)uVar6 >> 0x30);
      uVar13 = uStack_ca;
      *(undefined8 *)(pcVar21 + 0x15) = uVar5;
      *(undefined8 *)(pcVar21 + 0xd) = uVar3;
      *(undefined8 *)(pcVar21 + 8) = uVar2;
      *(undefined8 *)pcVar21 = uVar4;
                    /* try { // try from 00cd590c to 00cd592b has its CatchHandler @ 00cd5ecc */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = (undefined **)(puVar9 + 0x10);
      pcStack_98 = FUN_00cd619c;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5968:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5968;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      pcVar21 = (char *)FUN_0068b3fc(0x20);
      uVar5 = s_pipeline_transition_version21_003b7d63._21_8_;
      uVar4 = s_pipeline_transition_version21_003b7d63._0_8_;
      uVar2 = CONCAT35(s_pipeline_transition_version21_003b7d63._13_3_,
                       s_pipeline_transition_version21_003b7d63._8_5_);
      uVar3 = CONCAT53(s_pipeline_transition_version21_003b7d63._16_5_,
                       s_pipeline_transition_version21_003b7d63._13_3_);
      local_a0 = (undefined **)&local_d0;
      cStack_c0 = (char)pcVar21;
      cStack_bf = (char)((ulong)pcVar21 >> 8);
      cStack_be = (char)((ulong)pcVar21 >> 0x10);
      cStack_bd = (char)((ulong)pcVar21 >> 0x18);
      cStack_bc = (char)((ulong)pcVar21 >> 0x20);
      cStack_bb = (char)((ulong)pcVar21 >> 0x28);
      uStack_ba = (undefined1)((ulong)pcVar21 >> 0x30);
      uStack_b9 = (undefined1)((ulong)pcVar21 >> 0x38);
      pcVar21[0x1d] = '\0';
      *(undefined8 *)(pcVar21 + 0x15) = uVar5;
      *(undefined8 *)(pcVar21 + 0xd) = uVar3;
      *(undefined8 *)(pcVar21 + 8) = uVar2;
      *(undefined8 *)pcVar21 = uVar4;
                    /* try { // try from 00cd59b4 to 00cd59d3 has its CatchHandler @ 00cd5ecc */
      local_d0 = bVar10;
      uStack_cf = uVar11;
      cStack_cb = cVar12;
      uStack_ca = uVar13;
      cStack_c8 = cVar14;
      uStack_c7 = uVar15;
      cStack_c5 = cVar16;
      cStack_c4 = cVar17;
      cStack_c3 = cVar18;
      cStack_c2 = cVar19;
      cStack_c1 = cVar20;
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = (undefined **)(puVar9 + 0x10);
      pcStack_98 = FUN_00cd619c;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5a10:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5a10;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      local_a0 = (undefined **)&local_d0;
      cStack_bf = 0;
      local_d0 = 0x20;
      uStack_c7 = (undefined2)s_pipeline_version_00390bcb._8_8_;
      cStack_c5 = SUB81(s_pipeline_version_00390bcb._8_8_,2);
      cStack_c4 = SUB81(s_pipeline_version_00390bcb._8_8_,3);
      cStack_c3 = SUB81(s_pipeline_version_00390bcb._8_8_,4);
      cStack_c2 = SUB81(s_pipeline_version_00390bcb._8_8_,5);
      cStack_c1 = SUB81(s_pipeline_version_00390bcb._8_8_,6);
      cStack_c0 = SUB81(s_pipeline_version_00390bcb._8_8_,7);
      uStack_cf = (undefined4)s_pipeline_version_00390bcb._0_8_;
      cStack_cb = SUB81(s_pipeline_version_00390bcb._0_8_,4);
      uStack_ca = SUB82(s_pipeline_version_00390bcb._0_8_,5);
      cStack_c8 = SUB81(s_pipeline_version_00390bcb._0_8_,7);
                    /* try { // try from 00cd5a48 to 00cd5a67 has its CatchHandler @ 00cd5e9c */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949210;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5aa8:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5aa8;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      local_a0 = (undefined **)&local_d0;
      cStack_c5 = 0;
      local_d0 = 0x14;
      uStack_c7 = 0x6574;
      uStack_cf = (undefined4)s_camera_frame_rate_0039f649._7_8_;
      cStack_cb = SUB81(s_camera_frame_rate_0039f649._7_8_,4);
      uStack_ca = SUB82(s_camera_frame_rate_0039f649._7_8_,5);
      cStack_c8 = SUB81(s_camera_frame_rate_0039f649._7_8_,7);
                    /* try { // try from 00cd5ae8 to 00cd5b07 has its CatchHandler @ 00cd5e98 */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949290;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5b48:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5b48;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      local_a0 = (undefined **)&local_d0;
      cStack_c2 = 0;
      local_d0 = 0x1a;
      uStack_cf = (undefined4)s_is_hand_valid_003a73c8._0_5_;
      cStack_cb = SUB51(s_is_hand_valid_003a73c8._0_5_,4);
      uStack_ca = (undefined2)s_is_hand_valid_003a73c8._5_3_;
      cStack_c8 = SUB31(s_is_hand_valid_003a73c8._5_3_,2);
      uStack_c7 = (undefined2)s_is_hand_valid_003a73c8._8_5_;
      cStack_c5 = SUB51(s_is_hand_valid_003a73c8._8_5_,2);
      cStack_c4 = SUB51(s_is_hand_valid_003a73c8._8_5_,3);
      cStack_c3 = SUB51(s_is_hand_valid_003a73c8._8_5_,4);
                    /* try { // try from 00cd5b88 to 00cd5ba7 has its CatchHandler @ 00cd5e94 */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949310;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5be8:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5be8;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      local_a0 = (undefined **)&local_d0;
      cStack_bf = 0;
      local_d0 = 0x20;
      uStack_c7 = (undefined2)s_is_frame_dropped_003a8e36._8_8_;
      cStack_c5 = SUB81(s_is_frame_dropped_003a8e36._8_8_,2);
      cStack_c4 = SUB81(s_is_frame_dropped_003a8e36._8_8_,3);
      cStack_c3 = SUB81(s_is_frame_dropped_003a8e36._8_8_,4);
      cStack_c2 = SUB81(s_is_frame_dropped_003a8e36._8_8_,5);
      cStack_c1 = SUB81(s_is_frame_dropped_003a8e36._8_8_,6);
      cStack_c0 = SUB81(s_is_frame_dropped_003a8e36._8_8_,7);
      uStack_cf = (undefined4)s_is_frame_dropped_003a8e36._0_8_;
      cStack_cb = SUB81(s_is_frame_dropped_003a8e36._0_8_,4);
      uStack_ca = SUB82(s_is_frame_dropped_003a8e36._0_8_,5);
      cStack_c8 = SUB81(s_is_frame_dropped_003a8e36._0_8_,7);
                    /* try { // try from 00cd5c20 to 00cd5c3f has its CatchHandler @ 00cd5e90 */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949390;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5c80:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5c80;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      local_d0 = 0x22;
      cStack_bf = 0x79;
      cStack_be = 0;
      uStack_c7 = (undefined2)s_pose_pred_latency_00370742._8_8_;
      cStack_c5 = SUB81(s_pose_pred_latency_00370742._8_8_,2);
      cStack_c4 = SUB81(s_pose_pred_latency_00370742._8_8_,3);
      cStack_c3 = SUB81(s_pose_pred_latency_00370742._8_8_,4);
      cStack_c2 = SUB81(s_pose_pred_latency_00370742._8_8_,5);
      cStack_c1 = SUB81(s_pose_pred_latency_00370742._8_8_,6);
      cStack_c0 = SUB81(s_pose_pred_latency_00370742._8_8_,7);
      uStack_cf = (undefined4)s_pose_pred_latency_00370742._0_8_;
      cStack_cb = SUB81(s_pose_pred_latency_00370742._0_8_,4);
      uStack_ca = SUB82(s_pose_pred_latency_00370742._0_8_,5);
      cStack_c8 = SUB81(s_pose_pred_latency_00370742._0_8_,7);
                    /* try { // try from 00cd5cbc to 00cd5cdb has its CatchHandler @ 00cd5ec0 */
      local_a0 = (undefined **)&local_d0;
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949410;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5d1c:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5d1c;
      }
      pcVar21 = (char *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      uVar3 = s_pose_skel_pred_latency_0037072b._0_8_;
      uVar2 = CONCAT26(s_pose_skel_pred_latency_0037072b._14_2_,
                       s_pose_skel_pred_latency_0037072b._8_6_);
      local_a0 = (undefined **)&local_d0;
      local_d0 = 0x2c;
      *(ulong *)(pcVar21 + 0xe) =
           CONCAT62(s_pose_skel_pred_latency_0037072b._16_6_,
                    s_pose_skel_pred_latency_0037072b._14_2_);
      *(undefined8 *)(pcVar21 + 8) = uVar2;
      *(undefined8 *)pcVar21 = uVar3;
      uStack_b9 = 0;
                    /* try { // try from 00cd5d60 to 00cd5d7f has its CatchHandler @ 00cd5ec0 */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949410;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
LAB_00cd5db8:
        (*pcVar24)();
      }
      else if (local_80 != (undefined ***)0x0) {
        pcVar24 = (code *)(*local_80)[5];
        goto LAB_00cd5db8;
      }
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      uVar2 = s_resample_latency_0037071a._0_8_;
      local_a0 = (undefined **)&local_d0;
      local_d0 = 0x20;
      *(undefined8 *)(pcVar21 + 8) = s_resample_latency_0037071a._8_8_;
      *(undefined8 *)pcVar21 = uVar2;
      cStack_bf = 0;
                    /* try { // try from 00cd5df0 to 00cd5e0f has its CatchHandler @ 00cd5ec0 */
      lVar22 = FUN_00ce076c(param_1,&local_d0,&DAT_0045ec6f,&local_a0,&local_e8);
      local_a0 = &PTR_FUN_01949410;
      local_80 = &local_a0;
      FUN_00ccaca8(&local_a0,lVar22 + 0x30);
      if (&local_a0 == local_80) {
        pcVar24 = (code *)(*local_80)[4];
      }
      else {
        if (local_80 == (undefined ***)0x0) goto LAB_00cd5e4c;
        pcVar24 = (code *)(*local_80)[5];
      }
      (*pcVar24)();
LAB_00cd5e4c:
      if ((local_d0 & 1) != 0) {
        free((void *)CONCAT17(uStack_b9,
                              CONCAT16(uStack_ba,
                                       CONCAT15(cStack_bb,
                                                CONCAT14(cStack_bc,
                                                         CONCAT13(cStack_bd,
                                                                  CONCAT12(cStack_be,
                                                                           CONCAT11(cStack_bf,
                                                                                    cStack_c0)))))))
            );
      }
      if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    pcVar21 = *(char **)(((ulong)&local_d0 | 8) + lVar22);
    __n = strlen(pcVar21);
    lVar22 = lVar22 + 8;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_e8);
    }
  } while( true );
}


// ==== 00cd6258  FUN_00cd6258  size=144

void FUN_00cd6258(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined1 auStack_38 [8];
  long *local_28;
  
  if (*(long *)(param_2 + 0x18) != 0) {
    *(undefined1 *)(param_1 + 0x1480) = 0;
  }
  plVar3 = *(long **)(param_2 + 0x10);
  if (plVar3 != (long *)0x0) {
    do {
      local_28 = plVar3 + 2;
      lVar1 = FUN_00ce2f68(param_1 + 0x1270,local_28,&DAT_0045ec6f,&local_28,auStack_38);
      plVar2 = *(long **)(lVar1 + 0x50);
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f780();
      }
      (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  return;
}


// ==== 00cd62e8  FUN_00cd62e8  size=1940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cd62e8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  byte local_1b8;
  char local_1b7 [8];
  undefined2 local_1af;
  undefined1 local_1ad;
  void *local_1a8;
  byte local_1a0;
  undefined7 local_19f;
  char cStack_198;
  undefined3 uStack_197;
  undefined1 local_194;
  void *local_190;
  byte local_188;
  char local_187 [8];
  undefined7 uStack_17f;
  char cStack_178;
  undefined2 uStack_177;
  undefined5 uStack_175;
  ulong local_170;
  undefined8 uStack_168;
  char *local_160;
  ulong local_150;
  undefined8 uStack_148;
  char *local_140;
  byte local_138;
  char local_137 [8];
  undefined7 uStack_12f;
  char cStack_128;
  undefined1 uStack_127;
  undefined6 uStack_126;
  byte local_120;
  char local_11f [7];
  char cStack_118;
  char acStack_117 [7];
  undefined1 local_110;
  undefined7 uStack_10f;
  byte local_108;
  char local_107 [8];
  undefined7 uStack_ff;
  char cStack_f8;
  undefined1 uStack_f7;
  undefined6 uStack_f6;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [6];
  char cStack_e1;
  char cStack_e0;
  char acStack_df [6];
  undefined1 uStack_d9;
  byte local_d8;
  char local_d7 [8];
  undefined7 uStack_cf;
  char cStack_c8;
  undefined2 uStack_c7;
  undefined5 uStack_c5;
  byte local_c0;
  char local_bf [8];
  char acStack_b7 [5];
  undefined2 uStack_b2;
  char cStack_b0;
  char acStack_af [5];
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  byte local_a8;
  char local_a7 [8];
  undefined7 uStack_9f;
  char cStack_98;
  undefined4 uStack_97;
  undefined1 uStack_93;
  undefined2 uStack_92;
  byte local_90;
  char local_8f [8];
  char acStack_87 [5];
  undefined2 uStack_82;
  char cStack_80;
  char acStack_7f [5];
  undefined1 uStack_7a;
  undefined1 uStack_79;
  byte local_78;
  char local_77 [8];
  char acStack_6f [5];
  undefined2 uStack_6a;
  char cStack_68;
  char acStack_67 [5];
  undefined1 uStack_62;
  undefined1 uStack_61;
  undefined1 auStack_60 [8];
  byte *local_58;
  byte local_50;
  undefined7 uStack_4f;
  char cStack_48;
  undefined2 uStack_47;
  char cStack_45;
  uint uStack_44;
  char cStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined5 uStack_3d;
  
  local_78 = 0x2a;
  acStack_6f = (char  [5])s_pipeline_transition12_003b76aa._8_5_;
  local_77 = (char  [8])s_pipeline_transition12_003b76aa._0_8_;
  uStack_6a = (undefined2)s_pipeline_transition12_003b76aa._13_3_;
  cStack_68 = SUB31(s_pipeline_transition12_003b76aa._13_3_,2);
  acStack_67 = (char  [5])s_pipeline_transition12_003b76aa._16_5_;
  uStack_62 = 0;
                    /* try { // try from 00cd632c to 00cd633b has its CatchHandler @ 00cd6b94 */
  FUN_00cd6bdc(param_2,param_1 + 0x7b8,&local_78,2);
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT17(uStack_61,CONCAT16(uStack_62,CONCAT51(acStack_67,cStack_68))));
  }
  local_90 = 0x2a;
  acStack_87[0] = s_pipeline_transition21_003b7d4d[8];
  acStack_87[1] = s_pipeline_transition21_003b7d4d[9];
  acStack_87[2] = s_pipeline_transition21_003b7d4d[10];
  acStack_87[3] = s_pipeline_transition21_003b7d4d[0xb];
  acStack_87[4] = s_pipeline_transition21_003b7d4d[0xc];
  local_8f[0] = s_pipeline_transition21_003b7d4d[0];
  local_8f[1] = s_pipeline_transition21_003b7d4d[1];
  local_8f[2] = s_pipeline_transition21_003b7d4d[2];
  local_8f[3] = s_pipeline_transition21_003b7d4d[3];
  local_8f[4] = s_pipeline_transition21_003b7d4d[4];
  local_8f[5] = s_pipeline_transition21_003b7d4d[5];
  local_8f[6] = s_pipeline_transition21_003b7d4d[6];
  local_8f[7] = s_pipeline_transition21_003b7d4d[7];
  uStack_82 = (undefined2)s_pipeline_transition21_003b7d4d._13_3_;
  cStack_80 = SUB31(s_pipeline_transition21_003b7d4d._13_3_,2);
  acStack_7f[0] = s_pipeline_transition21_003b7d4d[0x10];
  acStack_7f[1] = s_pipeline_transition21_003b7d4d[0x11];
  acStack_7f[2] = s_pipeline_transition21_003b7d4d[0x12];
  acStack_7f[3] = s_pipeline_transition21_003b7d4d[0x13];
  acStack_7f[4] = s_pipeline_transition21_003b7d4d[0x14];
  uStack_7a = 0;
                    /* try { // try from 00cd6374 to 00cd6383 has its CatchHandler @ 00cd6b80 */
  FUN_00cd6bdc(param_2,param_1 + 0x7e8,&local_90,2);
  if ((local_90 & 1) != 0) {
    free((void *)CONCAT17(uStack_79,CONCAT16(uStack_7a,CONCAT51(acStack_7f,cStack_80))));
  }
  local_a8 = 0x28;
  uStack_97 = 0x79636e65;
  uStack_9f = (undefined7)s_network_load_latency_00370754._8_8_;
  cStack_98 = SUB81(s_network_load_latency_00370754._8_8_,7);
  local_a7[0] = s_network_load_latency_00370754[0];
  local_a7[1] = s_network_load_latency_00370754[1];
  local_a7[2] = s_network_load_latency_00370754[2];
  local_a7[3] = s_network_load_latency_00370754[3];
  local_a7[4] = s_network_load_latency_00370754[4];
  local_a7[5] = s_network_load_latency_00370754[5];
  local_a7[6] = s_network_load_latency_00370754[6];
  local_a7[7] = s_network_load_latency_00370754[7];
  uStack_93 = 0;
                    /* try { // try from 00cd63c0 to 00cd63cf has its CatchHandler @ 00cd6b6c */
  FUN_00cd6bdc(param_2,param_1 + 0x758,&local_a8,2);
  if ((local_a8 & 1) != 0) {
    free((void *)CONCAT26(uStack_92,CONCAT15(uStack_93,CONCAT41(uStack_97,cStack_98))));
  }
  local_c0 = 0x2a;
  acStack_b7[0] = s_pipeline_load_latency_00370769[8];
  acStack_b7[1] = s_pipeline_load_latency_00370769[9];
  acStack_b7[2] = s_pipeline_load_latency_00370769[10];
  acStack_b7[3] = s_pipeline_load_latency_00370769[0xb];
  acStack_b7[4] = s_pipeline_load_latency_00370769[0xc];
  local_bf[0] = s_pipeline_load_latency_00370769[0];
  local_bf[1] = s_pipeline_load_latency_00370769[1];
  local_bf[2] = s_pipeline_load_latency_00370769[2];
  local_bf[3] = s_pipeline_load_latency_00370769[3];
  local_bf[4] = s_pipeline_load_latency_00370769[4];
  local_bf[5] = s_pipeline_load_latency_00370769[5];
  local_bf[6] = s_pipeline_load_latency_00370769[6];
  local_bf[7] = s_pipeline_load_latency_00370769[7];
  uStack_b2 = (undefined2)s_pipeline_load_latency_00370769._13_3_;
  cStack_b0 = SUB31(s_pipeline_load_latency_00370769._13_3_,2);
  acStack_af[0] = s_pipeline_load_latency_00370769[0x10];
  acStack_af[1] = s_pipeline_load_latency_00370769[0x11];
  acStack_af[2] = s_pipeline_load_latency_00370769[0x12];
  acStack_af[3] = s_pipeline_load_latency_00370769[0x13];
  acStack_af[4] = s_pipeline_load_latency_00370769[0x14];
  uStack_aa = 0;
                    /* try { // try from 00cd6408 to 00cd6417 has its CatchHandler @ 00cd6b58 */
  FUN_00cd6bdc(param_2,param_1 + 0x788,&local_c0,2);
  if ((local_c0 & 1) != 0) {
    free((void *)CONCAT17(uStack_a9,CONCAT16(uStack_aa,CONCAT51(acStack_af,cStack_b0))));
  }
  local_d8 = 0x22;
  uStack_c7 = 0x79;
  uStack_cf = (undefined7)s_pose_pred_latency_00370742._8_8_;
  cStack_c8 = SUB81(s_pose_pred_latency_00370742._8_8_,7);
  local_d7[0] = s_pose_pred_latency_00370742[0];
  local_d7[1] = s_pose_pred_latency_00370742[1];
  local_d7[2] = s_pose_pred_latency_00370742[2];
  local_d7[3] = s_pose_pred_latency_00370742[3];
  local_d7[4] = s_pose_pred_latency_00370742[4];
  local_d7[5] = s_pose_pred_latency_00370742[5];
  local_d7[6] = s_pose_pred_latency_00370742[6];
  local_d7[7] = s_pose_pred_latency_00370742[7];
                    /* try { // try from 00cd644c to 00cd645b has its CatchHandler @ 00cd6b44 */
  FUN_00cd6bdc(param_2,param_1 + 0x6a8,&local_d8,2);
  if ((local_d8 & 1) != 0) {
    free((void *)CONCAT53(uStack_c5,CONCAT21(uStack_c7,cStack_c8)));
  }
  local_f0 = 0x2c;
  acStack_e7[0] = s_pose_skel_pred_latency_0037072b[8];
  acStack_e7[1] = s_pose_skel_pred_latency_0037072b[9];
  acStack_e7[2] = s_pose_skel_pred_latency_0037072b[10];
  acStack_e7[3] = s_pose_skel_pred_latency_0037072b[0xb];
  acStack_e7[4] = s_pose_skel_pred_latency_0037072b[0xc];
  acStack_e7[5] = s_pose_skel_pred_latency_0037072b[0xd];
  local_ef[0] = s_pose_skel_pred_latency_0037072b[0];
  local_ef[1] = s_pose_skel_pred_latency_0037072b[1];
  local_ef[2] = s_pose_skel_pred_latency_0037072b[2];
  local_ef[3] = s_pose_skel_pred_latency_0037072b[3];
  local_ef[4] = s_pose_skel_pred_latency_0037072b[4];
  local_ef[5] = s_pose_skel_pred_latency_0037072b[5];
  local_ef[6] = s_pose_skel_pred_latency_0037072b[6];
  local_ef[7] = s_pose_skel_pred_latency_0037072b[7];
  cStack_e1 = (char)s_pose_skel_pred_latency_0037072b._14_2_;
  cStack_e0 = SUB21(s_pose_skel_pred_latency_0037072b._14_2_,1);
  acStack_df[0] = s_pose_skel_pred_latency_0037072b[0x10];
  acStack_df[1] = s_pose_skel_pred_latency_0037072b[0x11];
  acStack_df[2] = s_pose_skel_pred_latency_0037072b[0x12];
  acStack_df[3] = s_pose_skel_pred_latency_0037072b[0x13];
  acStack_df[4] = s_pose_skel_pred_latency_0037072b[0x14];
  acStack_df[5] = s_pose_skel_pred_latency_0037072b[0x15];
  uStack_d9 = 0;
                    /* try { // try from 00cd6494 to 00cd64a3 has its CatchHandler @ 00cd6b30 */
  FUN_00cd6bdc(param_2,param_1 + 0x6d8,&local_f0,2);
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT61(acStack_df,cStack_e0)));
  }
  local_108 = 0x20;
  uStack_ff = (undefined7)s_resample_latency_0037071a._8_8_;
  cStack_f8 = SUB81(s_resample_latency_0037071a._8_8_,7);
  local_107[0] = s_resample_latency_0037071a[0];
  local_107[1] = s_resample_latency_0037071a[1];
  local_107[2] = s_resample_latency_0037071a[2];
  local_107[3] = s_resample_latency_0037071a[3];
  local_107[4] = s_resample_latency_0037071a[4];
  local_107[5] = s_resample_latency_0037071a[5];
  local_107[6] = s_resample_latency_0037071a[6];
  local_107[7] = s_resample_latency_0037071a[7];
  uStack_f7 = 0;
                    /* try { // try from 00cd64d4 to 00cd64e3 has its CatchHandler @ 00cd6b1c */
  FUN_00cd6bdc(param_2,param_1 + 0x708,&local_108,2);
  if ((local_108 & 1) != 0) {
    free((void *)CONCAT62(uStack_f6,CONCAT11(uStack_f7,cStack_f8)));
  }
  local_58 = &local_50;
  param_1 = param_1 + 0x1298;
  local_50 = 0x1e;
  uStack_4f._0_1_ = s_capture_latency_003706f9[0];
  uStack_4f._1_1_ = s_capture_latency_003706f9[1];
  uStack_4f._2_1_ = s_capture_latency_003706f9[2];
  uStack_4f._3_1_ = s_capture_latency_003706f9[3];
  uStack_4f._4_1_ = s_capture_latency_003706f9[4];
  uStack_4f._5_1_ = s_capture_latency_003706f9[5];
  uStack_4f._6_1_ = s_capture_latency_003706f9[6];
  cStack_48 = s_capture_latency_003706f9[7];
  uStack_47 = (undefined2)s_capture_latency_003706f9._8_7_;
  cStack_45 = SUB71(s_capture_latency_003706f9._8_7_,2);
  uStack_44 = SUB74(s_capture_latency_003706f9._8_7_,3);
  cStack_40 = 0;
                    /* try { // try from 00cd6528 to 00cd6543 has its CatchHandler @ 00cd6bb8 */
  lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
  if (*(int *)(lVar8 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a60 to 00cd6a63 has its CatchHandler @ 00cd6bb8 */
    FUN_006db908();
  }
  local_120 = 0x1e;
  local_11f[0] = s_latency_capture_003a01ea[0];
  local_11f[1] = s_latency_capture_003a01ea[1];
  local_11f[2] = s_latency_capture_003a01ea[2];
  local_11f[3] = s_latency_capture_003a01ea[3];
  local_11f[4] = s_latency_capture_003a01ea[4];
  local_11f[5] = s_latency_capture_003a01ea[5];
  local_11f[6] = s_latency_capture_003a01ea[6];
  cStack_118 = s_latency_capture_003a01ea[7];
  acStack_117[0] = s_latency_capture_003a01ea[8];
  acStack_117[1] = s_latency_capture_003a01ea[9];
  acStack_117[2] = s_latency_capture_003a01ea[10];
  acStack_117[3] = s_latency_capture_003a01ea[0xb];
  acStack_117[4] = s_latency_capture_003a01ea[0xc];
  acStack_117[5] = s_latency_capture_003a01ea[0xd];
  acStack_117[6] = s_latency_capture_003a01ea[0xe];
  local_110 = 0;
                    /* try { // try from 00cd6578 to 00cd6587 has its CatchHandler @ 00cd6b04 */
  FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_120,2);
  if ((local_120 & 1) != 0) {
    free((void *)CONCAT71(uStack_10f,local_110));
  }
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
  }
  local_58 = &local_50;
  local_50 = 0x20;
  uStack_47 = (undefined2)s_pipeline_latency_00370709._8_8_;
  cStack_45 = SUB81(s_pipeline_latency_00370709._8_8_,2);
  uStack_44 = SUB84(s_pipeline_latency_00370709._8_8_,3);
  cStack_40 = SUB81(s_pipeline_latency_00370709._8_8_,7);
  uStack_4f = (undefined7)s_pipeline_latency_00370709._0_8_;
  cStack_48 = SUB81(s_pipeline_latency_00370709._0_8_,7);
  uStack_3f = 0;
                    /* try { // try from 00cd65cc to 00cd65e7 has its CatchHandler @ 00cd6bb4 */
  lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
  if (*(int *)(lVar8 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a64 to 00cd6a67 has its CatchHandler @ 00cd6bb4 */
    FUN_006db908();
  }
  local_138 = 0x20;
  uStack_12f = (undefined7)s_latency_pipeline_003a158d._8_8_;
  cStack_128 = SUB81(s_latency_pipeline_003a158d._8_8_,7);
  local_137[0] = s_latency_pipeline_003a158d[0];
  local_137[1] = s_latency_pipeline_003a158d[1];
  local_137[2] = s_latency_pipeline_003a158d[2];
  local_137[3] = s_latency_pipeline_003a158d[3];
  local_137[4] = s_latency_pipeline_003a158d[4];
  local_137[5] = s_latency_pipeline_003a158d[5];
  local_137[6] = s_latency_pipeline_003a158d[6];
  local_137[7] = s_latency_pipeline_003a158d[7];
  uStack_127 = 0;
                    /* try { // try from 00cd6614 to 00cd6623 has its CatchHandler @ 00cd6af0 */
  FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_138,2);
  if ((local_138 & 1) != 0) {
    free((void *)CONCAT62(uStack_126,CONCAT11(uStack_127,cStack_128)));
  }
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
  }
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00411138;
  uVar6 = _DAT_00411130;
  uVar5 = s_pipeline_latency_detection_by_tr_0039ad32._16_8_;
  uVar4 = s_pipeline_latency_detection_by_tr_0039ad32._8_8_;
  uVar3 = s_pipeline_latency_detection_by_tr_0039ad32._0_8_;
  uVar1 = CONCAT26(s_pipeline_latency_detection_by_tr_0039ad32._30_2_,
                   s_pipeline_latency_detection_by_tr_0039ad32._24_6_);
  uVar2 = CONCAT62(s_pipeline_latency_detection_by_tr_0039ad32._32_6_,
                   s_pipeline_latency_detection_by_tr_0039ad32._30_2_);
  local_58 = &local_50;
  cStack_40 = (char)pcVar9;
  uStack_3f = (undefined1)((ulong)pcVar9 >> 8);
  uStack_3e = (undefined1)((ulong)pcVar9 >> 0x10);
  uStack_3d = (undefined5)((ulong)pcVar9 >> 0x18);
  pcVar9[0x26] = '\0';
  cStack_48 = (char)uVar7;
  uStack_47 = (undefined2)((ulong)uVar7 >> 8);
  cStack_45 = (char)((ulong)uVar7 >> 0x18);
  uStack_44 = (uint)((ulong)uVar7 >> 0x20);
  local_50 = (byte)uVar6;
  uStack_4f = (undefined7)(uVar6 >> 8);
  *(undefined8 *)(pcVar9 + 8) = uVar4;
  *(undefined8 *)pcVar9 = uVar3;
  *(undefined8 *)(pcVar9 + 0x18) = uVar1;
  *(undefined8 *)(pcVar9 + 0x10) = uVar5;
  *(undefined8 *)(pcVar9 + 0x1e) = uVar2;
                    /* try { // try from 00cd6684 to 00cd66b7 has its CatchHandler @ 00cd6bc0 */
  lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
  if (*(int *)(lVar8 + 0x418) == 4) {
    local_140 = (char *)FUN_0068b3fc(0x30);
    uVar4 = s_latency_pipeline_detection_by_tr_0039ad59._16_8_;
    uVar3 = s_latency_pipeline_detection_by_tr_0039ad59._8_8_;
    uVar2 = s_latency_pipeline_detection_by_tr_0039ad59._0_8_;
    uVar1 = CONCAT26(s_latency_pipeline_detection_by_tr_0039ad59._30_2_,
                     s_latency_pipeline_detection_by_tr_0039ad59._24_6_);
    *(ulong *)(local_140 + 0x1e) =
         CONCAT62(s_latency_pipeline_detection_by_tr_0039ad59._32_6_,
                  s_latency_pipeline_detection_by_tr_0039ad59._30_2_);
    uStack_148 = uVar7;
    local_150 = uVar6;
    *(undefined8 *)(local_140 + 8) = uVar3;
    *(undefined8 *)local_140 = uVar2;
    *(undefined8 *)(local_140 + 0x18) = uVar1;
    *(undefined8 *)(local_140 + 0x10) = uVar4;
    local_140[0x26] = '\0';
                    /* try { // try from 00cd66e4 to 00cd66f3 has its CatchHandler @ 00cd6adc */
    FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_150,2);
    if ((local_150 & 1) != 0) {
      free(local_140);
    }
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
    }
    pcVar9 = (char *)FUN_0068b3fc(0x30);
    uVar7 = _UNK_00413c98;
    uVar6 = _DAT_00413c90;
    uVar5 = s_pipeline_latency_detection_by_de_0038f259._16_8_;
    uVar4 = s_pipeline_latency_detection_by_de_0038f259._8_8_;
    uVar3 = s_pipeline_latency_detection_by_de_0038f259._0_8_;
    uVar1 = CONCAT17(s_pipeline_latency_detection_by_de_0038f259[0x1f],
                     s_pipeline_latency_detection_by_de_0038f259._24_7_);
    uVar2 = CONCAT71(s_pipeline_latency_detection_by_de_0038f259._32_7_,
                     s_pipeline_latency_detection_by_de_0038f259[0x1f]);
    local_58 = &local_50;
    cStack_40 = (char)pcVar9;
    uStack_3f = (undefined1)((ulong)pcVar9 >> 8);
    uStack_3e = (undefined1)((ulong)pcVar9 >> 0x10);
    uStack_3d = (undefined5)((ulong)pcVar9 >> 0x18);
    pcVar9[0x27] = '\0';
    cStack_48 = (char)uVar7;
    uStack_47 = (undefined2)((ulong)uVar7 >> 8);
    cStack_45 = (char)((ulong)uVar7 >> 0x18);
    uStack_44 = (uint)((ulong)uVar7 >> 0x20);
    local_50 = (byte)uVar6;
    uStack_4f = (undefined7)(uVar6 >> 8);
    *(undefined8 *)(pcVar9 + 8) = uVar4;
    *(undefined8 *)pcVar9 = uVar3;
    *(undefined8 *)(pcVar9 + 0x18) = uVar1;
    *(undefined8 *)(pcVar9 + 0x10) = uVar5;
    *(undefined8 *)(pcVar9 + 0x1f) = uVar2;
                    /* try { // try from 00cd6754 to 00cd6787 has its CatchHandler @ 00cd6bbc */
    lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
    if (*(int *)(lVar8 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a6c to 00cd6a6f has its CatchHandler @ 00cd6bbc */
      FUN_006db908();
    }
    local_160 = (char *)FUN_0068b3fc(0x30);
    uVar4 = s_latency_pipeline_detection_by_de_0038f281._16_8_;
    uVar3 = s_latency_pipeline_detection_by_de_0038f281._8_8_;
    uVar2 = s_latency_pipeline_detection_by_de_0038f281._0_8_;
    uVar1 = CONCAT17(s_latency_pipeline_detection_by_de_0038f281[0x1f],
                     s_latency_pipeline_detection_by_de_0038f281._24_7_);
    *(ulong *)(local_160 + 0x1f) =
         CONCAT71(s_latency_pipeline_detection_by_de_0038f281._32_7_,
                  s_latency_pipeline_detection_by_de_0038f281[0x1f]);
    uStack_168 = uVar7;
    local_170 = uVar6;
    *(undefined8 *)(local_160 + 8) = uVar3;
    *(undefined8 *)local_160 = uVar2;
    *(undefined8 *)(local_160 + 0x18) = uVar1;
    *(undefined8 *)(local_160 + 0x10) = uVar4;
    local_160[0x27] = '\0';
                    /* try { // try from 00cd67b4 to 00cd67c3 has its CatchHandler @ 00cd6ac8 */
    FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_170,2);
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
    }
    local_58 = &local_50;
    local_50 = 0x22;
    uStack_3f = 0x79;
    uStack_3e = 0;
    uStack_47 = (undefined2)s_detection_latency_003706bb._8_8_;
    cStack_45 = SUB81(s_detection_latency_003706bb._8_8_,2);
    uStack_44 = SUB84(s_detection_latency_003706bb._8_8_,3);
    cStack_40 = SUB81(s_detection_latency_003706bb._8_8_,7);
    uStack_4f = (undefined7)s_detection_latency_003706bb._0_8_;
    cStack_48 = SUB81(s_detection_latency_003706bb._0_8_,7);
                    /* try { // try from 00cd680c to 00cd6827 has its CatchHandler @ 00cd6bb0 */
    lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
    if (*(int *)(lVar8 + 0x418) == 4) {
      local_188 = 0x22;
      uStack_177 = 0x6e;
      uStack_17f = (undefined7)s_latency_detection_0038f247._8_8_;
      cStack_178 = SUB81(s_latency_detection_0038f247._8_8_,7);
      local_187[0] = s_latency_detection_0038f247[0];
      local_187[1] = s_latency_detection_0038f247[1];
      local_187[2] = s_latency_detection_0038f247[2];
      local_187[3] = s_latency_detection_0038f247[3];
      local_187[4] = s_latency_detection_0038f247[4];
      local_187[5] = s_latency_detection_0038f247[5];
      local_187[6] = s_latency_detection_0038f247[6];
      local_187[7] = s_latency_detection_0038f247[7];
                    /* try { // try from 00cd6858 to 00cd6867 has its CatchHandler @ 00cd6ab4 */
      FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_188,2);
      if ((local_188 & 1) != 0) {
        free((void *)CONCAT53(uStack_175,CONCAT21(uStack_177,cStack_178)));
      }
      if ((local_50 & 1) != 0) {
        free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
      }
      local_58 = &local_50;
      local_50 = 0x16;
      uStack_47 = 0x636e;
      cStack_45 = 0x79;
      uStack_4f = (undefined7)s_jlp_latency_003706af._0_8_;
      cStack_48 = SUB81(s_jlp_latency_003706af._0_8_,7);
      uStack_44 = uStack_44 & 0xffffff00;
                    /* try { // try from 00cd68b8 to 00cd68d3 has its CatchHandler @ 00cd6bac */
      lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
      if (*(int *)(lVar8 + 0x418) != 4) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a74 to 00cd6a77 has its CatchHandler @ 00cd6bac */
        FUN_006db908();
      }
      local_1a0 = 0x16;
      local_19f = (undefined7)s_latency_jlp_0038d014._0_8_;
      _cStack_198 = CONCAT31(0x706c6a,SUB81(s_latency_jlp_0038d014._0_8_,7));
      local_194 = 0;
                    /* try { // try from 00cd690c to 00cd691b has its CatchHandler @ 00cd6aa0 */
      FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_1a0,2);
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
      if ((local_50 & 1) != 0) {
        free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
      }
      local_58 = &local_50;
      local_50 = 0x14;
      uStack_47 = 0x7963;
      uStack_4f = (undefined7)s_ik_latency_003706ee._0_8_;
      cStack_48 = SUB81(s_ik_latency_003706ee._0_8_,7);
      cStack_45 = 0;
                    /* try { // try from 00cd6968 to 00cd6983 has its CatchHandler @ 00cd6ba8 */
      lVar8 = FUN_00cde100(param_1,&local_50,&DAT_0045ec6f,&local_58,auStack_60);
      if (*(int *)(lVar8 + 0x418) == 4) {
        local_1b8 = 0x14;
        local_1af = 0x6b69;
        local_1b7[0] = s_latency_ik_00395734[0];
        local_1b7[1] = s_latency_ik_00395734[1];
        local_1b7[2] = s_latency_ik_00395734[2];
        local_1b7[3] = s_latency_ik_00395734[3];
        local_1b7[4] = s_latency_ik_00395734[4];
        local_1b7[5] = s_latency_ik_00395734[5];
        local_1b7[6] = s_latency_ik_00395734[6];
        local_1b7[7] = s_latency_ik_00395734[7];
        local_1ad = 0;
                    /* try { // try from 00cd69b8 to 00cd69c7 has its CatchHandler @ 00cd6a8c */
        FUN_00cd6bdc(param_2,lVar8 + 0x28,&local_1b8,2);
        if ((local_1b8 & 1) != 0) {
          free(local_1a8);
        }
        if ((local_50 & 1) != 0) {
          free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
        }
        lVar8 = FUN_018f5390();
        local_50 = 0x1e;
        uStack_4f._0_1_ = s_event_timestamp_0038ce05[0];
        uStack_4f._1_1_ = s_event_timestamp_0038ce05[1];
        uStack_4f._2_1_ = s_event_timestamp_0038ce05[2];
        uStack_4f._3_1_ = s_event_timestamp_0038ce05[3];
        uStack_4f._4_1_ = s_event_timestamp_0038ce05[4];
        uStack_4f._5_1_ = s_event_timestamp_0038ce05[5];
        uStack_4f._6_1_ = s_event_timestamp_0038ce05[6];
        cStack_48 = s_event_timestamp_0038ce05[7];
        uStack_47 = (undefined2)s_event_timestamp_0038ce05._8_7_;
        cStack_45 = SUB71(s_event_timestamp_0038ce05._8_7_,2);
        uStack_44 = SUB74(s_event_timestamp_0038ce05._8_7_,3);
        cStack_40 = 0;
                    /* try { // try from 00cd6a30 to 00cd6a3b has its CatchHandler @ 00cd6a7c */
        FUN_01765458(param_2,&local_50,
                     (int)(SUB168(SEXT816(lVar8) * SEXT816(0x20c49ba5e353f7cf),8) >> 7) -
                     (SUB164(SEXT816(lVar8) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f));
        if ((local_50 & 1) != 0) {
          free((void *)CONCAT53(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,cStack_40))));
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a78 to 00cd6a7b has its CatchHandler @ 00cd6ba8 */
      FUN_006db908();
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a70 to 00cd6a73 has its CatchHandler @ 00cd6bb0 */
    FUN_006db908();
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00cd6a68 to 00cd6a6b has its CatchHandler @ 00cd6bc0 */
  FUN_006db908();
}


// ==== 00cd6bdc  FUN_00cd6bdc  size=572

void FUN_00cd6bdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  void *pvVar7;
  int iVar8;
  float fVar9;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [8];
  ulong local_90;
  void *local_88;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  int local_38;
  
  FUN_01911874(local_50,param_3);
  local_38 = param_4;
                    /* try { // try from 00cd6c08 to 00cd6c0f has its CatchHandler @ 00cd6e30 */
  iVar8 = FUN_0175b14c(param_2);
  if (iVar8 != 0) {
    local_80[0] = 6;
    local_80[1] = 0x61;
    local_80[2] = 0x76;
    local_80[3] = 0x67;
    local_80[4] = 0;
                    /* try { // try from 00cd6c28 to 00cd6c33 has its CatchHandler @ 00cd6e28 */
    FUN_01911874(local_68,local_50);
    pcVar1 = "_rh_";
    pcVar2 = "_lh_";
    pcVar3 = "_";
    pcVar4 = pcVar2;
    if (local_38 != 0) {
      pcVar4 = pcVar1;
    }
    pcVar5 = pcVar3;
    if (local_38 != 2) {
      pcVar5 = pcVar4;
    }
                    /* try { // try from 00cd6c60 to 00cd6c8f has its CatchHandler @ 00cd6e8c */
    FUN_01912694(local_68,pcVar5);
    uVar6 = (ulong)(local_80[0] >> 1);
    pvVar7 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      uVar6 = local_78;
      pvVar7 = local_70;
    }
    FUN_01911f28(local_68,pvVar7,uVar6);
                    /* try { // try from 00cd6c90 to 00cd6ca3 has its CatchHandler @ 00cd6e88 */
    FUN_0175b158(param_2);
    FUN_01765478(param_1,local_68);
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
    local_98[0] = 6;
    local_98[1] = 0x70;
    local_98[2] = 0x35;
    local_98[3] = 0x30;
    local_98[4] = 0;
                    /* try { // try from 00cd6cd8 to 00cd6ce3 has its CatchHandler @ 00cd6e20 */
    FUN_01911874(local_68,local_50);
    pcVar4 = pcVar2;
    if (local_38 != 0) {
      pcVar4 = pcVar1;
    }
    pcVar5 = pcVar3;
    if (local_38 != 2) {
      pcVar5 = pcVar4;
    }
                    /* try { // try from 00cd6cf8 to 00cd6d27 has its CatchHandler @ 00cd6e64 */
    FUN_01912694(local_68,pcVar5);
    uVar6 = (ulong)(local_98[0] >> 1);
    pvVar7 = (void *)((ulong)local_98 | 1);
    if ((local_98[0] & 1) != 0) {
      uVar6 = local_90;
      pvVar7 = local_88;
    }
    FUN_01911f28(local_68,pvVar7,uVar6);
                    /* try { // try from 00cd6d28 to 00cd6d43 has its CatchHandler @ 00cd6e60 */
    fVar9 = (float)FUN_0175b420(0x3fe0000000000000,param_2);
    FUN_01765478((double)fVar9,param_1,local_68);
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    local_b0[0] = 6;
    local_b0[1] = 0x70;
    local_b0[2] = 0x39;
    local_b0[3] = 0x35;
    local_b0[4] = 0;
                    /* try { // try from 00cd6d78 to 00cd6d83 has its CatchHandler @ 00cd6e18 */
    FUN_01911874(local_68,local_50);
    if (local_38 != 0) {
      pcVar2 = pcVar1;
    }
    if (local_38 != 2) {
      pcVar3 = pcVar2;
    }
                    /* try { // try from 00cd6d98 to 00cd6db3 has its CatchHandler @ 00cd6e3c */
    FUN_01912694(local_68,pcVar3);
    FUN_01911f28(local_68,(ulong)local_b0 | 1,3);
                    /* try { // try from 00cd6db4 to 00cd6dd3 has its CatchHandler @ 00cd6e38 */
    fVar9 = (float)FUN_0175b420(DAT_00418298,param_2);
    FUN_01765478((double)fVar9,param_1,local_68);
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    if ((local_b0[0] & 1) != 0) {
      free(local_a0);
    }
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 00cd6ec8  FUN_00cd6ec8  size=3328

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cd6ec8(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  byte bVar13;
  byte bVar14;
  undefined7 uVar15;
  undefined7 uVar16;
  char cVar17;
  char cVar18;
  undefined7 uVar19;
  undefined7 uVar20;
  int iVar21;
  size_t sVar22;
  undefined8 extraout_x1;
  long lVar23;
  undefined8 *puVar24;
  void **ppvVar25;
  char *pcVar26;
  ulong uVar27;
  undefined8 *puVar28;
  long lVar29;
  void *pvVar30;
  long lVar31;
  undefined2 *puVar32;
  void *pvVar33;
  float fVar34;
  byte local_2a8;
  char local_2a7 [8];
  undefined7 uStack_29f;
  char cStack_298;
  undefined4 uStack_297;
  undefined1 uStack_293;
  undefined2 uStack_292;
  byte local_290;
  char local_28f [8];
  undefined7 uStack_287;
  char cStack_280;
  undefined4 uStack_27f;
  undefined1 uStack_27b;
  undefined2 uStack_27a;
  byte local_278;
  char local_277 [8];
  undefined7 uStack_26f;
  char cStack_268;
  undefined1 uStack_267;
  undefined6 uStack_266;
  ulong local_260;
  undefined8 uStack_258;
  char *local_250;
  undefined8 local_248;
  byte local_240;
  undefined7 uStack_23f;
  char cStack_238;
  undefined7 uStack_237;
  uint uStack_230;
  uint uStack_22c;
  ulong local_220;
  undefined8 uStack_218;
  char *local_210;
  byte local_208;
  undefined2 local_207;
  undefined1 local_205;
  void *local_1f8;
  byte local_1f0;
  undefined2 local_1ef;
  undefined1 local_1ed;
  void *local_1e0;
  byte local_1d8;
  undefined4 local_1d7;
  undefined2 local_1d3;
  void *local_1c8;
  byte local_1c0;
  undefined4 local_1bf;
  undefined2 local_1bb;
  void *local_1b0;
  byte local_1a8;
  undefined4 local_1a7;
  undefined2 local_1a3;
  undefined1 local_1a1;
  void *local_198;
  byte local_190;
  undefined4 local_18f;
  undefined1 local_18b;
  void *local_180;
  byte local_178;
  undefined4 local_177;
  undefined2 local_173;
  void *local_168;
  byte local_160 [14];
  undefined1 local_152;
  void *local_150;
  byte local_148 [16];
  undefined4 local_138;
  uint uStack_134;
  byte local_130 [16];
  undefined1 local_120;
  undefined7 uStack_11f;
  byte local_118;
  char local_117 [5];
  char acStack_112 [3];
  char acStack_10f [5];
  undefined1 local_10a;
  void *local_108;
  byte local_100;
  char acStack_ff [7];
  char cStack_f8;
  char acStack_f7 [7];
  char *local_f0;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (0 < *(int *)(param_1 + 0x680)) {
    local_100 = 0x1e;
    acStack_ff = (char  [7])s_frame_drop_rate_0039f639._0_7_;
    cStack_f8 = s_frame_drop_rate_0039f639[7];
    acStack_f7 = (char  [7])s_frame_drop_rate_0039f639._8_7_;
    local_f0 = (char *)((ulong)local_f0 & 0xffffffffffffff00);
                    /* try { // try from 00cd6f50 to 00cd6f5b has its CatchHandler @ 00cd7bfc */
    FUN_01765478((double)(((float)*(int *)(param_1 + 0x688) * 100.0) /
                         (float)*(int *)(param_1 + 0x680)),param_2,&local_100);
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
  }
  uVar2 = *(uint *)(param_1 + 0x740);
  if (uVar2 != 0) {
    local_f0 = (char *)FUN_0068b3fc(0x30);
    uVar10 = s_emm_inpaint_ratio_for_invalid_po_00396610._16_8_;
    uVar9 = s_emm_inpaint_ratio_for_invalid_po_00396610._8_8_;
    uVar8 = s_emm_inpaint_ratio_for_invalid_po_00396610._0_8_;
    uVar6 = CONCAT35(s_emm_inpaint_ratio_for_invalid_po_00396610._29_3_,
                     s_emm_inpaint_ratio_for_invalid_po_00396610._24_5_);
    uVar7 = CONCAT53(s_emm_inpaint_ratio_for_invalid_po_00396610._32_5_,
                     s_emm_inpaint_ratio_for_invalid_po_00396610._29_3_);
    cStack_f8 = (char)_UNK_00411118;
    acStack_f7 = SUB87((ulong)_UNK_00411118 >> 8,0);
    local_100 = (byte)_DAT_00411110;
    acStack_ff = SUB87((ulong)_DAT_00411110 >> 8,0);
    local_f0[0x25] = '\0';
    *(undefined8 *)(local_f0 + 8) = uVar9;
    *(undefined8 *)local_f0 = uVar8;
    *(undefined8 *)(local_f0 + 0x18) = uVar6;
    *(undefined8 *)(local_f0 + 0x10) = uVar10;
    *(undefined8 *)(local_f0 + 0x1d) = uVar7;
    fVar34 = (float)NEON_ucvtf(*(undefined4 *)(param_1 + 0x738));
                    /* try { // try from 00cd6fcc to 00cd6fd7 has its CatchHandler @ 00cd7bf8 */
    FUN_01765478((double)((fVar34 * 100.0) / (float)uVar2),param_2,&local_100);
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
  }
  uVar2 = *(uint *)(param_1 + 0x744);
  if (uVar2 != 0) {
    local_f0 = (char *)FUN_0068b3fc(0x30);
    uVar10 = s_emm_inpaint_ratio_for_invalid_po_0039643b._16_8_;
    uVar9 = s_emm_inpaint_ratio_for_invalid_po_0039643b._8_8_;
    uVar8 = s_emm_inpaint_ratio_for_invalid_po_0039643b._0_8_;
    uVar6 = CONCAT35(s_emm_inpaint_ratio_for_invalid_po_0039643b._29_3_,
                     s_emm_inpaint_ratio_for_invalid_po_0039643b._24_5_);
    uVar7 = CONCAT53(s_emm_inpaint_ratio_for_invalid_po_0039643b._32_5_,
                     s_emm_inpaint_ratio_for_invalid_po_0039643b._29_3_);
    cStack_f8 = (char)_UNK_00411118;
    acStack_f7 = SUB87((ulong)_UNK_00411118 >> 8,0);
    local_100 = (byte)_DAT_00411110;
    acStack_ff = SUB87((ulong)_DAT_00411110 >> 8,0);
    local_f0[0x25] = '\0';
    *(undefined8 *)(local_f0 + 8) = uVar9;
    *(undefined8 *)local_f0 = uVar8;
    *(undefined8 *)(local_f0 + 0x18) = uVar6;
    *(undefined8 *)(local_f0 + 0x10) = uVar10;
    *(undefined8 *)(local_f0 + 0x1d) = uVar7;
    fVar34 = (float)NEON_ucvtf(*(undefined4 *)(param_1 + 0x73c));
                    /* try { // try from 00cd7040 to 00cd704b has its CatchHandler @ 00cd7bf4 */
    FUN_01765478((double)((fVar34 * 100.0) / (float)uVar2),param_2,&local_100);
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
  }
  uVar6 = CONCAT35(s_linear_jitter_00384ca5._5_3_,s_linear_jitter_00384ca5._0_5_);
  uVar7 = CONCAT53(s_linear_jitter_00384ca5._8_5_,s_linear_jitter_00384ca5._5_3_);
  local_118 = 0x1a;
  local_117[0] = s_linear_jitter_00384ca5[0];
  local_117[1] = s_linear_jitter_00384ca5[1];
  local_117[2] = s_linear_jitter_00384ca5[2];
  local_117[3] = s_linear_jitter_00384ca5[3];
  local_117[4] = s_linear_jitter_00384ca5[4];
  acStack_112[0] = s_linear_jitter_00384ca5[5];
  acStack_112[1] = s_linear_jitter_00384ca5[6];
  acStack_112[2] = s_linear_jitter_00384ca5[7];
  acStack_10f[0] = s_linear_jitter_00384ca5[8];
  acStack_10f[1] = s_linear_jitter_00384ca5[9];
  acStack_10f[2] = s_linear_jitter_00384ca5[10];
  acStack_10f[3] = s_linear_jitter_00384ca5[0xb];
  acStack_10f[4] = s_linear_jitter_00384ca5[0xc];
  local_10a = 0;
                    /* try { // try from 00cd7084 to 00cd709b has its CatchHandler @ 00cd7cc0 */
  FUN_00cd6bdc(param_2,param_1,&local_118,0);
  puVar24 = (undefined8 *)((ulong)local_130 | 1);
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  uVar9 = CONCAT71(s_hand_confidence_003a47d3._8_7_,s_hand_confidence_003a47d3[7]);
  uVar8 = CONCAT17(s_hand_confidence_003a47d3[7],s_hand_confidence_003a47d3._0_7_);
  local_130[0] = 0x1e;
  *(undefined8 *)((long)puVar24 + 7) = uVar9;
  *puVar24 = uVar8;
  local_120 = 0;
                    /* try { // try from 00cd70e0 to 00cd70ef has its CatchHandler @ 00cd7cac */
  FUN_00cd6bdc(param_2,param_1 + 0x60,local_130,0);
  pcVar26 = (char *)((ulong)local_148 | 1);
  if ((local_130[0] & 1) != 0) {
    free((void *)CONCAT71(uStack_11f,local_120));
  }
  uVar11 = s_detection_bbox_size_0039d815._8_8_;
  uVar10 = s_detection_bbox_size_0039d815._0_8_;
  local_148[0] = 0x26;
  *(undefined8 *)(pcVar26 + 8) = s_detection_bbox_size_0039d815._8_8_;
  *(undefined8 *)pcVar26 = uVar10;
  pcVar26[0xf] = 's';
  pcVar26[0x10] = 'i';
  pcVar26[0x11] = 'z';
  pcVar26[0x12] = 'e';
  uStack_134 = uStack_134 & 0xffffff00;
                    /* try { // try from 00cd713c to 00cd714b has its CatchHandler @ 00cd7c98 */
  FUN_00cd6bdc(param_2,param_1 + 0xc0,local_148,0);
  puVar28 = (undefined8 *)((ulong)local_160 | 1);
  if ((local_148[0] & 1) != 0) {
    free((void *)CONCAT44(uStack_134,local_138));
  }
  uVar5 = CONCAT53(s_num_jlp_crops_0037a3fc._8_5_,s_num_jlp_crops_0037a3fc._5_3_);
  uVar4 = CONCAT35(s_num_jlp_crops_0037a3fc._5_3_,s_num_jlp_crops_0037a3fc._0_5_);
  local_160[0] = 0x1a;
  *(undefined8 *)((long)puVar28 + 5) = uVar5;
  *puVar28 = uVar4;
  local_152 = 0;
                    /* try { // try from 00cd7190 to 00cd719f has its CatchHandler @ 00cd7c84 */
  FUN_00cd6bdc(param_2,param_1 + 0x120,local_160,0);
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  local_118 = 0x1a;
  *(undefined8 *)((long)((ulong)&local_118 | 1) + 5) = uVar7;
  *(undefined8 *)((ulong)&local_118 | 1) = uVar6;
  local_10a = 0;
                    /* try { // try from 00cd71d0 to 00cd71df has its CatchHandler @ 00cd7cc0 */
  FUN_00cd6bdc(param_2,param_1 + 0x30,&local_118,1);
  if ((local_118 & 1) != 0) {
    free(local_108);
  }
  local_130[0] = 0x1e;
  *(undefined8 *)((long)puVar24 + 7) = uVar9;
  *puVar24 = uVar8;
  local_120 = 0;
                    /* try { // try from 00cd720c to 00cd721b has its CatchHandler @ 00cd7cac */
  FUN_00cd6bdc(param_2,param_1 + 0x90,local_130,1);
  if ((local_130[0] & 1) != 0) {
    free((void *)CONCAT71(uStack_11f,local_120));
  }
  local_148[0] = 0x26;
  *(undefined8 *)(pcVar26 + 8) = uVar11;
  *(undefined8 *)pcVar26 = uVar10;
  pcVar26[0xf] = 's';
  pcVar26[0x10] = 'i';
  pcVar26[0x11] = 'z';
  pcVar26[0x12] = 'e';
  uStack_134 = uStack_134 & 0xffffff00;
                    /* try { // try from 00cd7254 to 00cd7263 has its CatchHandler @ 00cd7c98 */
  FUN_00cd6bdc(param_2,param_1 + 0xf0,local_148,1);
  if ((local_148[0] & 1) != 0) {
    free((void *)CONCAT44(uStack_134,local_138));
  }
  local_160[0] = 0x1a;
  *(undefined8 *)((long)puVar28 + 5) = uVar5;
  *puVar28 = uVar4;
  local_152 = 0;
                    /* try { // try from 00cd7290 to 00cd729f has its CatchHandler @ 00cd7c84 */
  FUN_00cd6bdc(param_2,param_1 + 0x150,local_160,1);
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  local_1d8 = 10;
  local_1d7 = 0x6d756874;
  local_1d3 = 0x62;
  local_1c0 = 10;
  local_1bf = 0x65646e69;
  local_1bb = 0x78;
  local_1a8 = 0xc;
  local_1a7 = 0x6464696d;
  local_1a3 = 0x656c;
  local_190 = 8;
  local_1a1 = 0;
  local_18f = 0x676e6972;
  local_178 = 10;
  local_18b = 0;
  local_177 = 0x6b6e6970;
  local_173 = 0x79;
  local_208 = 4;
  local_207 = 0x686c;
  local_205 = 0;
  local_1f0 = 4;
  local_1ef = 0x6872;
  local_1ed = 0;
                    /* try { // try from 00cd735c to 00cd7363 has its CatchHandler @ 00cd7c74 */
  pcVar26 = (char *)FUN_0068b3fc(0x20);
  uVar11 = DAT_00418298;
  uVar10 = _UNK_0040ef28;
  uVar12 = _DAT_0040ef20;
  uVar9 = s_fingertip_jitter__s__s__s_0037e9ba._17_8_;
  uVar8 = s_fingertip_jitter__s__s__s_0037e9ba._0_8_;
  uVar7 = CONCAT17(s_fingertip_jitter__s__s__s_0037e9ba[0x10],
                   s_fingertip_jitter__s__s__s_0037e9ba._9_7_);
  uVar6 = CONCAT71(s_fingertip_jitter__s__s__s_0037e9ba._9_7_,
                   s_fingertip_jitter__s__s__s_0037e9ba[8]);
  lVar23 = 0;
  lVar29 = param_1 + 0x470;
  pvVar30 = (void *)((ulong)&local_240 | 1);
  pcVar26[0x19] = '\0';
  *(undefined8 *)(pcVar26 + 0x11) = uVar9;
  *(undefined8 *)(pcVar26 + 9) = uVar7;
  uStack_218 = uVar10;
  local_220 = uVar12;
  *(undefined8 *)(pcVar26 + 8) = uVar6;
  *(undefined8 *)pcVar26 = uVar8;
  local_210 = pcVar26;
  do {
    if (((&local_208)[lVar23 * 0x18] & 1) == 0) {
      puVar32 = &local_207 + lVar23 * 0xc;
    }
    else {
      puVar32 = (undefined2 *)(&local_1f8)[lVar23 * 3];
    }
    lVar31 = 0;
    ppvVar25 = &local_1c8;
    do {
      lVar1 = lVar29 + lVar31;
                    /* try { // try from 00cd7428 to 00cd742f has its CatchHandler @ 00cd7cec */
      iVar21 = FUN_0175b14c(lVar1);
      if (iVar21 != 0) {
        if (((ulong)ppvVar25[-2] & 1) == 0) {
          pvVar33 = (void *)((long)ppvVar25 + -0xf);
        }
        else {
          pvVar33 = *ppvVar25;
        }
                    /* try { // try from 00cd7448 to 00cd7463 has its CatchHandler @ 00cd7d10 */
        FUN_00cd7dd8(&local_100,extraout_x1,pcVar26,puVar32,pvVar33,"avg");
        sVar22 = strlen((char *)&local_100);
        if (0xffffffffffffffef < sVar22) {
                    /* try { // try from 00cd7bb0 to 00cd7bb7 has its CatchHandler @ 00cd7ce8 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_240);
        }
        if (sVar22 < 0x17) {
          local_240 = (byte)((int)sVar22 << 1);
          pvVar33 = pvVar30;
          if (sVar22 != 0) goto LAB_00cd74b4;
        }
        else {
          uVar27 = sVar22 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00cd749c to 00cd74a3 has its CatchHandler @ 00cd7cdc */
          pvVar33 = (void *)FUN_0068b3fc(uVar27);
          local_240 = (byte)uVar27 | 1;
          cStack_238 = (char)sVar22;
          uStack_237 = (undefined7)(sVar22 >> 8);
          uStack_230 = (uint)pvVar33;
          uStack_22c = (uint)((ulong)pvVar33 >> 0x20);
          uStack_23f = (undefined7)(uVar27 >> 8);
LAB_00cd74b4:
          memcpy(pvVar33,&local_100,sVar22);
        }
        *(undefined1 *)((long)pvVar33 + sVar22) = 0;
                    /* try { // try from 00cd74c8 to 00cd74db has its CatchHandler @ 00cd7cf4 */
        FUN_0175b158(lVar1);
        FUN_01765478(param_2,&local_240);
        if ((local_240 & 1) != 0) {
          free((void *)CONCAT44(uStack_22c,uStack_230));
        }
                    /* try { // try from 00cd74ec to 00cd7507 has its CatchHandler @ 00cd7d10 */
        FUN_00cd7dd8(&local_100);
        sVar22 = strlen((char *)&local_100);
        if (0xffffffffffffffef < sVar22) {
                    /* try { // try from 00cd7bb8 to 00cd7bbf has its CatchHandler @ 00cd7ce4 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_240);
        }
        if (sVar22 < 0x17) {
          local_240 = (byte)((int)sVar22 << 1);
          pvVar33 = pvVar30;
          if (sVar22 != 0) goto LAB_00cd7558;
        }
        else {
          uVar27 = sVar22 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00cd7540 to 00cd7547 has its CatchHandler @ 00cd7cd8 */
          pvVar33 = (void *)FUN_0068b3fc(uVar27);
          local_240 = (byte)uVar27 | 1;
          cStack_238 = (char)sVar22;
          uStack_237 = (undefined7)(sVar22 >> 8);
          uStack_230 = (uint)pvVar33;
          uStack_22c = (uint)((ulong)pvVar33 >> 0x20);
          uStack_23f = (undefined7)(uVar27 >> 8);
LAB_00cd7558:
          memcpy(pvVar33,&local_100,sVar22);
        }
        *(undefined1 *)((long)pvVar33 + sVar22) = 0;
                    /* try { // try from 00cd756c to 00cd7587 has its CatchHandler @ 00cd7cf8 */
        fVar34 = (float)FUN_0175b420(0x3fe0000000000000,lVar1);
        FUN_01765478((double)fVar34,param_2,&local_240);
        if ((local_240 & 1) != 0) {
          free((void *)CONCAT44(uStack_22c,uStack_230));
        }
                    /* try { // try from 00cd7598 to 00cd75b3 has its CatchHandler @ 00cd7d10 */
        FUN_00cd7dd8(&local_100);
        sVar22 = strlen((char *)&local_100);
        if (0xffffffffffffffef < sVar22) {
                    /* try { // try from 00cd7bc0 to 00cd7bc7 has its CatchHandler @ 00cd7ce0 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_240);
        }
        if (sVar22 < 0x17) {
          local_240 = (byte)((int)sVar22 << 1);
          pvVar33 = pvVar30;
          if (sVar22 != 0) goto LAB_00cd7604;
        }
        else {
          uVar27 = sVar22 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00cd75ec to 00cd75f3 has its CatchHandler @ 00cd7cd4 */
          pvVar33 = (void *)FUN_0068b3fc(uVar27);
          local_240 = (byte)uVar27 | 1;
          cStack_238 = (char)sVar22;
          uStack_237 = (undefined7)(sVar22 >> 8);
          uStack_230 = (uint)pvVar33;
          uStack_22c = (uint)((ulong)pvVar33 >> 0x20);
          uStack_23f = (undefined7)(uVar27 >> 8);
LAB_00cd7604:
          memcpy(pvVar33,&local_100,sVar22);
        }
        *(undefined1 *)((long)pvVar33 + sVar22) = 0;
                    /* try { // try from 00cd7618 to 00cd7633 has its CatchHandler @ 00cd7cf0 */
        fVar34 = (float)FUN_0175b420(uVar11,lVar1);
        FUN_01765478((double)fVar34,param_2,&local_240);
        if ((local_240 & 1) != 0) {
          free((void *)CONCAT44(uStack_22c,uStack_230));
        }
      }
      lVar31 = lVar31 + 0x30;
      ppvVar25 = ppvVar25 + 3;
    } while (lVar31 != 0xf0);
    lVar29 = lVar29 + 0xf0;
    lVar23 = lVar23 + 1;
  } while (lVar23 != 2);
  if (0 < *(int *)(param_1 + 0x68c)) {
    local_240 = 0x26;
    uStack_237 = (undefined7)s_valid_hand_poses_lh_003965c9._8_8_;
    uStack_230._0_1_ = SUB81(s_valid_hand_poses_lh_003965c9._8_8_,7);
    uStack_230 = CONCAT31(0x686c5f,(char)uStack_230);
    uStack_23f = (undefined7)s_valid_hand_poses_lh_003965c9._0_8_;
    cStack_238 = SUB81(s_valid_hand_poses_lh_003965c9._0_8_,7);
    uStack_22c = uStack_22c & 0xffffff00;
                    /* try { // try from 00cd7680 to 00cd768b has its CatchHandler @ 00cd7bf0 */
    FUN_01765458(param_2,&local_240);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  if (0 < *(int *)(param_1 + 0x690)) {
    local_240 = 0x26;
    uStack_237 = (undefined7)s_valid_hand_poses_rh_003963f4._8_8_;
    uStack_230._0_1_ = SUB81(s_valid_hand_poses_rh_003963f4._8_8_,7);
    uStack_230 = CONCAT31(0x68725f,(char)uStack_230);
    uStack_23f = (undefined7)s_valid_hand_poses_rh_003963f4._0_8_;
    cStack_238 = SUB81(s_valid_hand_poses_rh_003963f4._0_8_,7);
    uStack_22c = uStack_22c & 0xffffff00;
                    /* try { // try from 00cd76d0 to 00cd76db has its CatchHandler @ 00cd7bec */
    FUN_01765458(param_2,&local_240);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  iVar21 = *(int *)(param_1 + 0x694);
  if (0 < iVar21) {
                    /* try { // try from 00cd76fc to 00cd7703 has its CatchHandler @ 00cd7be8 */
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar7 = s_detection_by_tracking_lh_003965f7._8_8_;
    uVar6 = s_detection_by_tracking_lh_003965f7._0_8_;
    uStack_230 = (uint)pcVar26;
    uStack_22c = (uint)((ulong)pcVar26 >> 0x20);
    cStack_238 = (char)_UNK_0040fb98;
    uStack_237 = (undefined7)((ulong)_UNK_0040fb98 >> 8);
    local_240 = (byte)_DAT_0040fb90;
    uStack_23f = (undefined7)((ulong)_DAT_0040fb90 >> 8);
    *(undefined8 *)(pcVar26 + 0x10) = s_detection_by_tracking_lh_003965f7._16_8_;
    *(undefined8 *)(pcVar26 + 8) = uVar7;
    *(undefined8 *)pcVar26 = uVar6;
    pcVar26[0x18] = '\0';
                    /* try { // try from 00cd772c to 00cd773b has its CatchHandler @ 00cd7be4 */
    FUN_01765458(param_2,&local_240,iVar21);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  iVar21 = *(int *)(param_1 + 0x698);
  if (0 < iVar21) {
                    /* try { // try from 00cd7758 to 00cd775f has its CatchHandler @ 00cd7be0 */
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar7 = s_detection_by_tracking_rh_00396422._8_8_;
    uVar6 = s_detection_by_tracking_rh_00396422._0_8_;
    uStack_230 = (uint)pcVar26;
    uStack_22c = (uint)((ulong)pcVar26 >> 0x20);
    cStack_238 = (char)_UNK_0040fb98;
    uStack_237 = (undefined7)((ulong)_UNK_0040fb98 >> 8);
    local_240 = (byte)_DAT_0040fb90;
    uStack_23f = (undefined7)((ulong)_DAT_0040fb90 >> 8);
    *(undefined8 *)(pcVar26 + 0x10) = s_detection_by_tracking_rh_00396422._16_8_;
    *(undefined8 *)(pcVar26 + 8) = uVar7;
    *(undefined8 *)pcVar26 = uVar6;
    pcVar26[0x18] = '\0';
                    /* try { // try from 00cd7788 to 00cd7797 has its CatchHandler @ 00cd7bdc */
    FUN_01765458(param_2,&local_240,iVar21);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  uVar19 = uStack_237;
  cVar17 = cStack_238;
  uVar15 = uStack_23f;
  bVar13 = local_240;
  iVar21 = *(int *)(param_1 + 0x69c);
  local_240 = (byte)uVar12;
  bVar14 = local_240;
  uStack_23f = (undefined7)(uVar12 >> 8);
  uVar16 = uStack_23f;
  cStack_238 = (char)uVar10;
  cVar18 = cStack_238;
  uStack_237 = (undefined7)((ulong)uVar10 >> 8);
  uVar20 = uStack_237;
  local_240 = bVar13;
  uStack_23f = uVar15;
  cStack_238 = cVar17;
  uStack_237 = uVar19;
  if (0 < iVar21) {
                    /* try { // try from 00cd77b4 to 00cd77bb has its CatchHandler @ 00cd7bd8 */
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar8 = s_detection_by_detection_lh_003965dd._0_8_;
    uVar7 = CONCAT17(s_detection_by_detection_lh_003965dd[0x10],
                     s_detection_by_detection_lh_003965dd._9_7_);
    uVar6 = CONCAT71(s_detection_by_detection_lh_003965dd._9_7_,
                     s_detection_by_detection_lh_003965dd[8]);
    uStack_230 = (uint)pcVar26;
    uStack_22c = (uint)((ulong)pcVar26 >> 0x20);
    *(undefined8 *)(pcVar26 + 0x11) = s_detection_by_detection_lh_003965dd._17_8_;
    *(undefined8 *)(pcVar26 + 9) = uVar7;
    *(undefined8 *)(pcVar26 + 8) = uVar6;
    *(undefined8 *)pcVar26 = uVar8;
    pcVar26[0x19] = '\0';
                    /* try { // try from 00cd77e4 to 00cd77f3 has its CatchHandler @ 00cd7bd4 */
    local_240 = bVar14;
    uStack_23f = uVar16;
    cStack_238 = cVar18;
    uStack_237 = uVar20;
    FUN_01765458(param_2,&local_240,iVar21);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  iVar21 = *(int *)(param_1 + 0x6a0);
  if (0 < iVar21) {
                    /* try { // try from 00cd7810 to 00cd7817 has its CatchHandler @ 00cd7bd0 */
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar8 = s_detection_by_detection_rh_00396408._0_8_;
    uVar7 = CONCAT17(s_detection_by_detection_rh_00396408[0x10],
                     s_detection_by_detection_rh_00396408._9_7_);
    uVar6 = CONCAT71(s_detection_by_detection_rh_00396408._9_7_,
                     s_detection_by_detection_rh_00396408[8]);
    uStack_230 = (uint)pcVar26;
    uStack_22c = (uint)((ulong)pcVar26 >> 0x20);
    *(undefined8 *)(pcVar26 + 0x11) = s_detection_by_detection_rh_00396408._17_8_;
    *(undefined8 *)(pcVar26 + 9) = uVar7;
    *(undefined8 *)(pcVar26 + 8) = uVar6;
    *(undefined8 *)pcVar26 = uVar8;
    pcVar26[0x19] = '\0';
                    /* try { // try from 00cd7840 to 00cd784f has its CatchHandler @ 00cd7bcc */
    local_240 = bVar14;
    uStack_23f = uVar16;
    cStack_238 = cVar18;
    uStack_237 = uVar20;
    FUN_01765458(param_2,&local_240,iVar21);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  if (0.0 < *(float *)(param_1 + 0x6a4)) {
    uStack_230 = uStack_230 & 0xffffff00;
    local_240 = 0x1e;
    uStack_23f._0_1_ = s_final_hand_size_0039da45[0];
    uStack_23f._1_1_ = s_final_hand_size_0039da45[1];
    uStack_23f._2_1_ = s_final_hand_size_0039da45[2];
    uStack_23f._3_1_ = s_final_hand_size_0039da45[3];
    uStack_23f._4_1_ = s_final_hand_size_0039da45[4];
    uStack_23f._5_1_ = s_final_hand_size_0039da45[5];
    uStack_23f._6_1_ = s_final_hand_size_0039da45[6];
    cStack_238 = s_final_hand_size_0039da45[7];
    uStack_237._0_1_ = s_final_hand_size_0039da45[8];
    uStack_237._1_1_ = s_final_hand_size_0039da45[9];
    uStack_237._2_1_ = s_final_hand_size_0039da45[10];
    uStack_237._3_1_ = s_final_hand_size_0039da45[0xb];
    uStack_237._4_1_ = s_final_hand_size_0039da45[0xc];
    uStack_237._5_1_ = s_final_hand_size_0039da45[0xd];
    uStack_237._6_1_ = s_final_hand_size_0039da45[0xe];
                    /* try { // try from 00cd7894 to 00cd789f has its CatchHandler @ 00cd7bc8 */
    FUN_01765478((double)*(float *)(param_1 + 0x6a4),param_2,&local_240);
    if ((local_240 & 1) != 0) {
      free((void *)CONCAT44(uStack_22c,uStack_230));
    }
  }
  local_248 = param_2;
                    /* try { // try from 00cd78b8 to 00cd78bf has its CatchHandler @ 00cd7c70 */
  pcVar26 = (char *)FUN_0068b3fc(0x30);
  uVar11 = _UNK_00416ee8;
  uVar10 = _DAT_00416ee0;
  uVar9 = s_calibration_filter_exit_reason_l_003adfc5._24_8_;
  uVar8 = s_calibration_filter_exit_reason_l_003adfc5._16_8_;
  uVar7 = s_calibration_filter_exit_reason_l_003adfc5._8_8_;
  uVar6 = s_calibration_filter_exit_reason_l_003adfc5._0_8_;
  uStack_230 = (uint)pcVar26;
  uStack_22c = (uint)((ulong)pcVar26 >> 0x20);
  pcVar26[0x22] = '\0';
  pcVar26[0x20] = 'h';
  pcVar26[0x21] = '_';
  cStack_238 = (char)uVar11;
  cVar17 = cStack_238;
  uStack_237 = (undefined7)((ulong)uVar11 >> 8);
  uVar16 = uStack_237;
  local_240 = (byte)uVar10;
  bVar13 = local_240;
  uStack_23f = (undefined7)((ulong)uVar10 >> 8);
  uVar15 = uStack_23f;
  *(undefined8 *)(pcVar26 + 8) = uVar7;
  *(undefined8 *)pcVar26 = uVar6;
  *(undefined8 *)(pcVar26 + 0x18) = uVar9;
  *(undefined8 *)(pcVar26 + 0x10) = uVar8;
                    /* try { // try from 00cd78f4 to 00cd78ff has its CatchHandler @ 00cd7c6c */
  FUN_00cd7e4c(&local_248,param_1 + 0x820,&local_240);
  if ((local_240 & 1) != 0) {
    free((void *)CONCAT44(uStack_22c,uStack_230));
  }
                    /* try { // try from 00cd7910 to 00cd7917 has its CatchHandler @ 00cd7c68 */
  pcVar26 = (char *)FUN_0068b3fc(0x30);
  uVar9 = s_calibration_filter_exit_reason_r_003adf27._24_8_;
  uVar8 = s_calibration_filter_exit_reason_r_003adf27._16_8_;
  uVar7 = s_calibration_filter_exit_reason_r_003adf27._8_8_;
  uVar6 = s_calibration_filter_exit_reason_r_003adf27._0_8_;
  uStack_230 = (uint)pcVar26;
  uStack_22c = (uint)((ulong)pcVar26 >> 0x20);
  pcVar26[0x22] = '\0';
  pcVar26[0x20] = 'h';
  pcVar26[0x21] = '_';
  *(undefined8 *)(pcVar26 + 8) = uVar7;
  *(undefined8 *)pcVar26 = uVar6;
  *(undefined8 *)(pcVar26 + 0x18) = uVar9;
  *(undefined8 *)(pcVar26 + 0x10) = uVar8;
                    /* try { // try from 00cd7944 to 00cd794f has its CatchHandler @ 00cd7c64 */
  local_240 = bVar13;
  uStack_23f = uVar15;
  cStack_238 = cVar17;
  uStack_237 = uVar16;
  FUN_00cd7e4c(&local_248,param_1 + 0x838,&local_240);
  if ((local_240 & 1) != 0) {
    free((void *)CONCAT44(uStack_22c,uStack_230));
  }
                    /* try { // try from 00cd7960 to 00cd7967 has its CatchHandler @ 00cd7c60 */
  local_250 = (char *)FUN_0068b3fc(0x20);
  uStack_258 = _UNK_00413798;
  local_260 = _DAT_00413790;
  uVar9 = s_consecutive_frame_drop_events__003ad7a4._22_8_;
  uVar8 = s_consecutive_frame_drop_events__003ad7a4._0_8_;
  uVar7 = CONCAT62(s_consecutive_frame_drop_events__003ad7a4._16_6_,
                   s_consecutive_frame_drop_events__003ad7a4._14_2_);
  uVar6 = CONCAT26(s_consecutive_frame_drop_events__003ad7a4._14_2_,
                   s_consecutive_frame_drop_events__003ad7a4._8_6_);
  lVar29 = param_1 + 0x880;
  local_250[0x1e] = '\0';
  *(undefined8 *)(local_250 + 0x16) = uVar9;
  *(undefined8 *)(local_250 + 0xe) = uVar7;
  *(undefined8 *)(local_250 + 8) = uVar6;
  *(undefined8 *)local_250 = uVar8;
                    /* try { // try from 00cd799c to 00cd79af has its CatchHandler @ 00cd7c4c */
  FUN_00cd80d0(param_2,param_1 + 0x8a0,lVar29,&local_260,0);
  if ((local_260 & 1) != 0) {
    free(local_250);
  }
  uStack_267 = 0;
  local_278 = 0x20;
  uStack_26f = (undefined7)s_frame_drop_rate__003ae180._8_8_;
  cStack_268 = SUB81(s_frame_drop_rate__003ae180._8_8_,7);
  local_277[0] = s_frame_drop_rate__003ae180[0];
  local_277[1] = s_frame_drop_rate__003ae180[1];
  local_277[2] = s_frame_drop_rate__003ae180[2];
  local_277[3] = s_frame_drop_rate__003ae180[3];
  local_277[4] = s_frame_drop_rate__003ae180[4];
  local_277[5] = s_frame_drop_rate__003ae180[5];
  local_277[6] = s_frame_drop_rate__003ae180[6];
  local_277[7] = s_frame_drop_rate__003ae180[7];
                    /* try { // try from 00cd79e0 to 00cd79f3 has its CatchHandler @ 00cd7c38 */
  FUN_00cd80d0(param_2,param_1 + 0x898,lVar29,&local_278,1);
  if ((local_278 & 1) != 0) {
    free((void *)CONCAT62(uStack_266,CONCAT11(uStack_267,cStack_268)));
  }
  local_290 = 0x28;
  uStack_27f = 0x5f686c5f;
  uStack_287 = (undefined7)s_valid_hand_poses_lh__003adfb0._8_8_;
  cStack_280 = SUB81(s_valid_hand_poses_lh__003adfb0._8_8_,7);
  local_28f[0] = s_valid_hand_poses_lh__003adfb0[0];
  local_28f[1] = s_valid_hand_poses_lh__003adfb0[1];
  local_28f[2] = s_valid_hand_poses_lh__003adfb0[2];
  local_28f[3] = s_valid_hand_poses_lh__003adfb0[3];
  local_28f[4] = s_valid_hand_poses_lh__003adfb0[4];
  local_28f[5] = s_valid_hand_poses_lh__003adfb0[5];
  local_28f[6] = s_valid_hand_poses_lh__003adfb0[6];
  local_28f[7] = s_valid_hand_poses_lh__003adfb0[7];
  uStack_27b = 0;
                    /* try { // try from 00cd7a30 to 00cd7a43 has its CatchHandler @ 00cd7c24 */
  FUN_00cd80d0(param_2,param_1 + 0x888,lVar29,&local_290,0);
  if ((local_290 & 1) != 0) {
    free((void *)CONCAT26(uStack_27a,CONCAT15(uStack_27b,CONCAT41(uStack_27f,cStack_280))));
  }
  local_2a8 = 0x28;
  uStack_297 = 0x5f68725f;
  uStack_29f = (undefined7)s_valid_hand_poses_rh__003adf12._8_8_;
  cStack_298 = SUB81(s_valid_hand_poses_rh__003adf12._8_8_,7);
  local_2a7[0] = s_valid_hand_poses_rh__003adf12[0];
  local_2a7[1] = s_valid_hand_poses_rh__003adf12[1];
  local_2a7[2] = s_valid_hand_poses_rh__003adf12[2];
  local_2a7[3] = s_valid_hand_poses_rh__003adf12[3];
  local_2a7[4] = s_valid_hand_poses_rh__003adf12[4];
  local_2a7[5] = s_valid_hand_poses_rh__003adf12[5];
  local_2a7[6] = s_valid_hand_poses_rh__003adf12[6];
  local_2a7[7] = s_valid_hand_poses_rh__003adf12[7];
  uStack_293 = 0;
                    /* try { // try from 00cd7a80 to 00cd7a93 has its CatchHandler @ 00cd7c10 */
  FUN_00cd80d0(param_2,param_1 + 0x890,lVar29,&local_2a8,0);
  if ((local_2a8 & 1) != 0) {
    free((void *)CONCAT26(uStack_292,CONCAT15(uStack_293,CONCAT41(uStack_297,cStack_298))));
  }
  if ((local_220 & 1) != 0) {
    free(local_210);
  }
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if ((local_208 & 1) != 0) {
    free(local_1f8);
  }
  if ((local_178 & 1) != 0) {
    free(local_168);
  }
  if ((local_190 & 1) != 0) {
    free(local_180);
  }
  if ((local_1a8 & 1) != 0) {
    free(local_198);
  }
  if ((local_1c0 & 1) != 0) {
    free(local_1b0);
  }
  if ((local_1d8 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_78) {
LAB_00cd7bac:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_1c8);
    if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_00cd7bac;
  }
  return;
}


// ==== 00cd7dd8  FUN_00cd7dd8  size=116

void FUN_00cd7dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = auStack_80;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffd8;
  local_78 = param_4;
  uStack_70 = param_5;
  local_68 = param_6;
  uStack_60 = param_7;
  local_58 = param_8;
  local_50 = (undefined1 *)register0x00000008;
  __vsprintf_chk(param_1,0,0x80,param_3,&local_50);
  return;
}


// ==== 00cd7e4c  FUN_00cd7e4c  size=568

/* WARNING: Type propagation algorithm not settling */

void FUN_00cd7e4c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  byte local_80 [16];
  void *local_70;
  byte local_68 [8];
  ulong local_60;
  char *local_58;
  
  if ((long *)*param_2 != param_2 + 1) {
    plVar10 = (long *)*param_2;
    do {
      FUN_01911874(local_68,plVar10 + 4);
      pcVar1 = (char *)((ulong)local_68 | 1);
      uVar2 = (ulong)(local_68[0] >> 1);
      if ((local_68[0] & 1) != 0) {
        pcVar1 = local_58;
        uVar2 = local_60;
      }
      if (uVar2 != 0) {
        pcVar3 = pcVar1;
        if (7 < uVar2) {
          uVar7 = uVar2 & 0xfffffffffffffff8;
          pcVar3 = pcVar1 + uVar7;
          pcVar8 = pcVar1 + 3;
          uVar9 = uVar7;
          do {
            uVar11 = *(undefined8 *)(pcVar8 + -3);
            if ((char)uVar11 == ' ') {
              pcVar8[-3] = '_';
            }
            if ((char)((ulong)uVar11 >> 8) == ' ') {
              pcVar8[-2] = '_';
            }
            if ((char)((ulong)uVar11 >> 0x10) == ' ') {
              pcVar8[-1] = '_';
            }
            if ((char)((ulong)uVar11 >> 0x18) == ' ') {
              *pcVar8 = '_';
            }
            if ((char)((ulong)uVar11 >> 0x20) == ' ') {
              pcVar8[1] = '_';
            }
            if ((char)((ulong)uVar11 >> 0x28) == ' ') {
              pcVar8[2] = '_';
            }
            if ((char)((ulong)uVar11 >> 0x30) == ' ') {
              pcVar8[3] = '_';
            }
            if ((char)((ulong)uVar11 >> 0x38) == ' ') {
              pcVar8[4] = '_';
            }
            uVar9 = uVar9 - 8;
            pcVar8 = pcVar8 + 8;
          } while (uVar9 != 0);
          if (uVar2 == uVar7) goto LAB_00cd7fa0;
        }
        do {
          if (*pcVar3 == ' ') {
            *pcVar3 = '_';
          }
          pcVar3 = pcVar3 + 1;
        } while (pcVar1 + uVar2 != pcVar3);
      }
LAB_00cd7fa0:
      uVar11 = *param_1;
                    /* try { // try from 00cd7fa4 to 00cd7fb3 has its CatchHandler @ 00cd80b4 */
      FUN_008a3478(local_80,param_3,local_68);
                    /* try { // try from 00cd7fb8 to 00cd7fc3 has its CatchHandler @ 00cd8084 */
      FUN_01765458(uVar11,local_80,(int)plVar10[7]);
      if ((local_80[0] & 1) == 0) {
        if ((local_68[0] & 1) == 0) goto LAB_00cd7fd4;
LAB_00cd7ff0:
        free(local_58);
        plVar4 = (long *)plVar10[1];
        if ((long *)plVar10[1] != (long *)0x0) goto LAB_00cd8000;
LAB_00cd8038:
        plVar4 = plVar10 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar10) {
          do {
            lVar6 = *plVar4;
            plVar4 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        free(local_70);
        if ((local_68[0] & 1) != 0) goto LAB_00cd7ff0;
LAB_00cd7fd4:
        plVar4 = (long *)plVar10[1];
        if ((long *)plVar10[1] == (long *)0x0) goto LAB_00cd8038;
LAB_00cd8000:
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      plVar10 = plVar5;
    } while (plVar5 != param_2 + 1);
  }
  return;
}


// ==== 00cd80d0  FUN_00cd80d0  size=400

void FUN_00cd80d0(undefined8 param_1,int *param_2,int *param_3,undefined8 param_4,uint param_5)

{
  byte local_78 [16];
  void *local_68;
  byte local_60 [16];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  
  local_60[0] = 8;
  local_48[0] = 8;
  local_60[5] = 0;
  local_60[1] = 0x33;
  local_60[2] = 0x30;
  local_60[3] = 0x68;
  local_60[4] = 0x7a;
  local_48[1] = 0x36;
  local_48[2] = 0x30;
  local_48[3] = 0x68;
  local_48[4] = 0x7a;
  local_48[5] = 0;
  if ((param_5 & 1) == 0) {
    if (0 < *param_3) {
                    /* try { // try from 00cd81c0 to 00cd81cf has its CatchHandler @ 00cd8264 */
      FUN_008a3478(local_78,param_4,local_60);
                    /* try { // try from 00cd81d4 to 00cd81df has its CatchHandler @ 00cd8260 */
      FUN_01765458(param_1,local_78,*param_2);
      if ((local_78[0] & 1) != 0) {
        free(local_68);
      }
    }
    if (param_3[1] < 1) goto LAB_00cd822c;
                    /* try { // try from 00cd81fc to 00cd820b has its CatchHandler @ 00cd8264 */
    FUN_008a3478(local_78,param_4,local_48);
                    /* try { // try from 00cd8210 to 00cd821b has its CatchHandler @ 00cd8260 */
    FUN_01765458(param_1,local_78,param_2[1]);
  }
  else {
    if (0 < *param_3) {
                    /* try { // try from 00cd8130 to 00cd813f has its CatchHandler @ 00cd82ac */
      FUN_008a3478(local_78,param_4,local_60);
                    /* try { // try from 00cd8158 to 00cd8163 has its CatchHandler @ 00cd8274 */
      FUN_01765478((double)((float)*param_2 / (float)*param_3),param_1,local_78);
      if ((local_78[0] & 1) != 0) {
        free(local_68);
      }
    }
    if (param_3[1] < 1) goto LAB_00cd822c;
                    /* try { // try from 00cd8180 to 00cd818f has its CatchHandler @ 00cd82ac */
    FUN_008a3478(local_78,param_4,local_48);
                    /* try { // try from 00cd81a8 to 00cd81b3 has its CatchHandler @ 00cd8274 */
    FUN_01765478((double)((float)param_2[1] / (float)param_3[1]),param_1,local_78);
  }
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
LAB_00cd822c:
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00cd82d8  FUN_00cd82d8  size=2404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cd82d8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte bVar20;
  byte bVar21;
  undefined7 uVar22;
  undefined7 uVar23;
  char cVar24;
  char cVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char cVar28;
  char cVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  char *pcVar32;
  int iVar33;
  long lVar34;
  char *pcVar35;
  undefined8 local_1b0;
  byte local_1a8;
  char local_1a7 [8];
  undefined7 uStack_19f;
  undefined4 uStack_198;
  uint uStack_194;
  byte local_190;
  char local_18f [8];
  undefined7 uStack_187;
  undefined4 uStack_180;
  uint uStack_17c;
  byte local_178;
  undefined7 local_177;
  char cStack_170;
  undefined3 uStack_16f;
  undefined1 local_16c;
  void *local_168;
  ulong local_160;
  undefined8 uStack_158;
  char *local_150;
  ulong local_140;
  undefined8 uStack_138;
  char *local_130;
  ulong local_120;
  undefined8 uStack_118;
  char *local_110;
  ulong local_100;
  undefined8 uStack_f8;
  char *local_f0;
  byte local_e8;
  char local_e7 [7];
  char cStack_e0;
  char acStack_df [7];
  undefined1 local_d8;
  undefined7 uStack_d7;
  byte local_d0;
  char local_cf [6];
  char acStack_c9 [2];
  char acStack_c7 [6];
  undefined1 local_c1;
  void *local_c0;
  byte local_b8;
  char local_b7 [8];
  char acStack_af [6];
  char cStack_a9;
  char cStack_a8;
  char acStack_a7 [6];
  undefined1 uStack_a1;
  byte local_a0;
  char local_9f [8];
  char acStack_97 [5];
  undefined2 uStack_92;
  char cStack_90;
  char acStack_8f [5];
  undefined1 uStack_8a;
  undefined1 uStack_89;
  undefined8 local_88;
  byte local_80;
  undefined7 uStack_7f;
  char cStack_78;
  undefined4 uStack_77;
  char cStack_73;
  undefined2 uStack_72;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  
  local_80 = 0x28;
  uStack_6c = 0x73;
  uStack_77 = (undefined4)s_num_low_light_frames_0037c7ca._8_8_;
  cStack_73 = SUB81(s_num_low_light_frames_0037c7ca._8_8_,4);
  uStack_72 = SUB82(s_num_low_light_frames_0037c7ca._8_8_,5);
  uStack_70 = CONCAT31(0x656d61,SUB81(s_num_low_light_frames_0037c7ca._8_8_,7));
  uStack_7f = (undefined7)s_num_low_light_frames_0037c7ca._0_8_;
  cStack_78 = SUB81(s_num_low_light_frames_0037c7ca._0_8_,7);
  uStack_6b = 0;
                    /* try { // try from 00cd832c to 00cd8337 has its CatchHandler @ 00cd8d18 */
  FUN_01765458(param_2,&local_80,*(undefined4 *)(param_1 + 0x684));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
  }
  local_88 = param_2;
  FUN_00cd8d68(&local_88,"top_camera_hand_intensity_histogram",param_1 + 0x1d0);
  FUN_00cd8d68(&local_88,"bottom_camera_hand_intensity_histogram",param_1 + 0x1e8);
  FUN_00cd8d68(&local_88,"top_camera_frame_intensity_histogram",param_1 + 0x200);
  FUN_00cd8d68(&local_88,"bottom_camera_frame_intensity_histogram",param_1 + 0x218);
  local_a0 = 0x2a;
  acStack_97[0] = s_hand_irradiance_proxy_0036f343[8];
  acStack_97[1] = s_hand_irradiance_proxy_0036f343[9];
  acStack_97[2] = s_hand_irradiance_proxy_0036f343[10];
  acStack_97[3] = s_hand_irradiance_proxy_0036f343[0xb];
  acStack_97[4] = s_hand_irradiance_proxy_0036f343[0xc];
  local_9f[0] = s_hand_irradiance_proxy_0036f343[0];
  local_9f[1] = s_hand_irradiance_proxy_0036f343[1];
  local_9f[2] = s_hand_irradiance_proxy_0036f343[2];
  local_9f[3] = s_hand_irradiance_proxy_0036f343[3];
  local_9f[4] = s_hand_irradiance_proxy_0036f343[4];
  local_9f[5] = s_hand_irradiance_proxy_0036f343[5];
  local_9f[6] = s_hand_irradiance_proxy_0036f343[6];
  local_9f[7] = s_hand_irradiance_proxy_0036f343[7];
  uStack_92 = (undefined2)s_hand_irradiance_proxy_0036f343._13_3_;
  cStack_90 = SUB31(s_hand_irradiance_proxy_0036f343._13_3_,2);
  acStack_8f[0] = s_hand_irradiance_proxy_0036f343[0x10];
  acStack_8f[1] = s_hand_irradiance_proxy_0036f343[0x11];
  acStack_8f[2] = s_hand_irradiance_proxy_0036f343[0x12];
  acStack_8f[3] = s_hand_irradiance_proxy_0036f343[0x13];
  acStack_8f[4] = s_hand_irradiance_proxy_0036f343[0x14];
  uStack_8a = 0;
                    /* try { // try from 00cd83c4 to 00cd83d3 has its CatchHandler @ 00cd8d04 */
  FUN_00cd6bdc(param_2,param_1 + 0x230,&local_a0,2);
  if ((local_a0 & 1) != 0) {
    free((void *)CONCAT17(uStack_89,CONCAT16(uStack_8a,CONCAT51(acStack_8f,cStack_90))));
  }
  local_b8 = 0x2c;
  acStack_af[0] = s_frame_irradiance_proxy_0036f32c[8];
  acStack_af[1] = s_frame_irradiance_proxy_0036f32c[9];
  acStack_af[2] = s_frame_irradiance_proxy_0036f32c[10];
  acStack_af[3] = s_frame_irradiance_proxy_0036f32c[0xb];
  acStack_af[4] = s_frame_irradiance_proxy_0036f32c[0xc];
  acStack_af[5] = s_frame_irradiance_proxy_0036f32c[0xd];
  local_b7[0] = s_frame_irradiance_proxy_0036f32c[0];
  local_b7[1] = s_frame_irradiance_proxy_0036f32c[1];
  local_b7[2] = s_frame_irradiance_proxy_0036f32c[2];
  local_b7[3] = s_frame_irradiance_proxy_0036f32c[3];
  local_b7[4] = s_frame_irradiance_proxy_0036f32c[4];
  local_b7[5] = s_frame_irradiance_proxy_0036f32c[5];
  local_b7[6] = s_frame_irradiance_proxy_0036f32c[6];
  local_b7[7] = s_frame_irradiance_proxy_0036f32c[7];
  cStack_a9 = (char)s_frame_irradiance_proxy_0036f32c._14_2_;
  cStack_a8 = SUB21(s_frame_irradiance_proxy_0036f32c._14_2_,1);
  acStack_a7[0] = s_frame_irradiance_proxy_0036f32c[0x10];
  acStack_a7[1] = s_frame_irradiance_proxy_0036f32c[0x11];
  acStack_a7[2] = s_frame_irradiance_proxy_0036f32c[0x12];
  acStack_a7[3] = s_frame_irradiance_proxy_0036f32c[0x13];
  acStack_a7[4] = s_frame_irradiance_proxy_0036f32c[0x14];
  acStack_a7[5] = s_frame_irradiance_proxy_0036f32c[0x15];
  uStack_a1 = 0;
                    /* try { // try from 00cd840c to 00cd841b has its CatchHandler @ 00cd8cf0 */
  FUN_00cd6bdc(param_2,param_1 + 0x290,&local_b8,2);
  if ((local_b8 & 1) != 0) {
    free((void *)CONCAT17(uStack_a1,CONCAT61(acStack_a7,cStack_a8)));
  }
  local_d0 = 0x1c;
  local_cf[0] = s_hand_intensity_0036f4d9[0];
  local_cf[1] = s_hand_intensity_0036f4d9[1];
  local_cf[2] = s_hand_intensity_0036f4d9[2];
  local_cf[3] = s_hand_intensity_0036f4d9[3];
  local_cf[4] = s_hand_intensity_0036f4d9[4];
  local_cf[5] = s_hand_intensity_0036f4d9[5];
  acStack_c9[0] = s_hand_intensity_0036f4d9[6];
  acStack_c9[1] = s_hand_intensity_0036f4d9[7];
  acStack_c7[0] = s_hand_intensity_0036f4d9[8];
  acStack_c7[1] = s_hand_intensity_0036f4d9[9];
  acStack_c7[2] = s_hand_intensity_0036f4d9[10];
  acStack_c7[3] = s_hand_intensity_0036f4d9[0xb];
  acStack_c7[4] = s_hand_intensity_0036f4d9[0xc];
  acStack_c7[5] = s_hand_intensity_0036f4d9[0xd];
  local_c1 = 0;
                    /* try { // try from 00cd8454 to 00cd8463 has its CatchHandler @ 00cd8cdc */
  FUN_00cd6bdc(param_2,param_1 + 0x2f0,&local_d0,2);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  local_e8 = 0x1e;
  local_e7[0] = s_frame_intensity_0036f4c9[0];
  local_e7[1] = s_frame_intensity_0036f4c9[1];
  local_e7[2] = s_frame_intensity_0036f4c9[2];
  local_e7[3] = s_frame_intensity_0036f4c9[3];
  local_e7[4] = s_frame_intensity_0036f4c9[4];
  local_e7[5] = s_frame_intensity_0036f4c9[5];
  local_e7[6] = s_frame_intensity_0036f4c9[6];
  cStack_e0 = s_frame_intensity_0036f4c9[7];
  acStack_df[0] = s_frame_intensity_0036f4c9[8];
  acStack_df[1] = s_frame_intensity_0036f4c9[9];
  acStack_df[2] = s_frame_intensity_0036f4c9[10];
  acStack_df[3] = s_frame_intensity_0036f4c9[0xb];
  acStack_df[4] = s_frame_intensity_0036f4c9[0xc];
  acStack_df[5] = s_frame_intensity_0036f4c9[0xd];
  acStack_df[6] = s_frame_intensity_0036f4c9[0xe];
  local_d8 = 0;
                    /* try { // try from 00cd849c to 00cd84ab has its CatchHandler @ 00cd8cc8 */
  FUN_00cd6bdc(param_2,param_1 + 0x350,&local_e8,2);
  if ((local_e8 & 1) != 0) {
    free((void *)CONCAT71(uStack_d7,local_d8));
  }
  local_f0 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_hand_intensity_low_light_00376bbd._8_8_;
  uVar1 = s_hand_intensity_low_light_00376bbd._0_8_;
  uStack_f8 = _UNK_0040fb98;
  local_100 = _DAT_0040fb90;
  *(undefined8 *)(local_f0 + 0x10) = s_hand_intensity_low_light_00376bbd._16_8_;
  *(undefined8 *)(local_f0 + 8) = uVar2;
  *(undefined8 *)local_f0 = uVar1;
  local_f0[0x18] = '\0';
                    /* try { // try from 00cd84f4 to 00cd8507 has its CatchHandler @ 00cd8cb4 */
  FUN_00cd6bdc(param_2,param_1 + 800,&local_100,2);
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  local_110 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_frame_intensity_low_light_00376ba3._0_8_;
  uVar2 = CONCAT17(s_frame_intensity_low_light_00376ba3[0x10],
                   s_frame_intensity_low_light_00376ba3._9_7_);
  uVar1 = CONCAT71(s_frame_intensity_low_light_00376ba3._9_7_,
                   s_frame_intensity_low_light_00376ba3[8]);
  uStack_118 = _UNK_0040ef28;
  local_120 = _DAT_0040ef20;
  *(undefined8 *)(local_110 + 0x11) = s_frame_intensity_low_light_00376ba3._17_8_;
  *(undefined8 *)(local_110 + 9) = uVar2;
  *(undefined8 *)(local_110 + 8) = uVar1;
  *(undefined8 *)local_110 = uVar5;
  local_110[0x19] = '\0';
                    /* try { // try from 00cd8550 to 00cd8563 has its CatchHandler @ 00cd8ca0 */
  FUN_00cd6bdc(param_2,param_1 + 0x380,&local_120,2);
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  local_130 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_low_light_recovery_time_sec_003abac9._0_8_;
  uVar2 = CONCAT35(s_low_light_recovery_time_sec_003abac9._16_3_,
                   s_low_light_recovery_time_sec_003abac9._11_5_);
  uVar1 = CONCAT53(s_low_light_recovery_time_sec_003abac9._11_5_,
                   s_low_light_recovery_time_sec_003abac9._8_3_);
  uStack_138 = _UNK_0040f368;
  local_140 = _DAT_0040f360;
  *(undefined8 *)(local_130 + 0x13) = s_low_light_recovery_time_sec_003abac9._19_8_;
  *(undefined8 *)(local_130 + 0xb) = uVar2;
  *(undefined8 *)(local_130 + 8) = uVar1;
  *(undefined8 *)local_130 = uVar5;
  local_130[0x1b] = '\0';
                    /* try { // try from 00cd85ac to 00cd85bf has its CatchHandler @ 00cd8c8c */
  FUN_00cd6bdc(param_2,param_1 + 0x650,&local_140,2);
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  local_150 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_camera_exposure_duration_sec_003aba8c._0_8_;
  uVar2 = CONCAT44(s_camera_exposure_duration_sec_003aba8c._16_4_,
                   s_camera_exposure_duration_sec_003aba8c._12_4_);
  uVar1 = CONCAT44(s_camera_exposure_duration_sec_003aba8c._12_4_,
                   s_camera_exposure_duration_sec_003aba8c._8_4_);
  uStack_158 = _UNK_00416ed8;
  local_160 = _DAT_00416ed0;
  *(undefined8 *)(local_150 + 0x14) = s_camera_exposure_duration_sec_003aba8c._20_8_;
  *(undefined8 *)(local_150 + 0xc) = uVar2;
  *(undefined8 *)(local_150 + 8) = uVar1;
  *(undefined8 *)local_150 = uVar5;
  local_150[0x1c] = '\0';
                    /* try { // try from 00cd8608 to 00cd861b has its CatchHandler @ 00cd8c78 */
  FUN_00cd6bdc(param_2,param_1 + 0x3b0,&local_160,2);
  if ((local_160 & 1) != 0) {
    free(local_150);
  }
  local_178 = 0x16;
  local_177 = (undefined7)s_camera_gain_003918ed._0_8_;
  _cStack_170 = CONCAT31(0x6e6961,SUB81(s_camera_gain_003918ed._0_8_,7));
  local_16c = 0;
                    /* try { // try from 00cd8658 to 00cd8667 has its CatchHandler @ 00cd8c64 */
  FUN_00cd6bdc(param_2,param_1 + 0x3e0,&local_178,2);
  if ((local_178 & 1) != 0) {
    free(local_168);
  }
  local_190 = 0x26;
  uStack_187 = (undefined7)s_blurriness_score_lh_00396636._8_8_;
  uStack_180 = CONCAT31(0x686c5f,SUB81(s_blurriness_score_lh_00396636._8_8_,7));
  local_18f[0] = s_blurriness_score_lh_00396636[0];
  local_18f[1] = s_blurriness_score_lh_00396636[1];
  local_18f[2] = s_blurriness_score_lh_00396636[2];
  local_18f[3] = s_blurriness_score_lh_00396636[3];
  local_18f[4] = s_blurriness_score_lh_00396636[4];
  local_18f[5] = s_blurriness_score_lh_00396636[5];
  local_18f[6] = s_blurriness_score_lh_00396636[6];
  local_18f[7] = s_blurriness_score_lh_00396636[7];
  uStack_17c = uStack_17c & 0xffffff00;
                    /* try { // try from 00cd86a4 to 00cd86b3 has its CatchHandler @ 00cd8c50 */
  FUN_00cd6bdc(param_2,param_1 + 0x410,&local_190,2);
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT44(uStack_17c,uStack_180));
  }
  local_1a8 = 0x26;
  uStack_19f = (undefined7)s_blurriness_score_rh_00396461._8_8_;
  uStack_198 = CONCAT31(0x68725f,SUB81(s_blurriness_score_rh_00396461._8_8_,7));
  local_1a7[0] = s_blurriness_score_rh_00396461[0];
  local_1a7[1] = s_blurriness_score_rh_00396461[1];
  local_1a7[2] = s_blurriness_score_rh_00396461[2];
  local_1a7[3] = s_blurriness_score_rh_00396461[3];
  local_1a7[4] = s_blurriness_score_rh_00396461[4];
  local_1a7[5] = s_blurriness_score_rh_00396461[5];
  local_1a7[6] = s_blurriness_score_rh_00396461[6];
  local_1a7[7] = s_blurriness_score_rh_00396461[7];
  uStack_194 = uStack_194 & 0xffffff00;
                    /* try { // try from 00cd86f0 to 00cd86ff has its CatchHandler @ 00cd8c3c */
  FUN_00cd6bdc(param_2,param_1 + 0x440,&local_1a8,2);
  if ((local_1a8 & 1) != 0) {
    free((void *)CONCAT44(uStack_194,uStack_198));
  }
  uVar19 = _UNK_00416ee8;
  uVar18 = _DAT_00416ee0;
  uVar17 = _UNK_00413c98;
  uVar16 = _DAT_00413c90;
  uVar15 = _UNK_00411928;
  uVar14 = _DAT_00411920;
  uVar13 = _UNK_00411908;
  uVar12 = _DAT_00411900;
  uVar11 = _UNK_00411118;
  uVar10 = _DAT_00411110;
  uVar9 = _UNK_0040eef8;
  uVar8 = _DAT_0040eef0;
  uVar5 = s_env_num_lines_thresh1__003ae82d._0_8_;
  uVar1 = CONCAT26(s_env_num_lines_thresh1__003ae82d._14_2_,s_env_num_lines_thresh1__003ae82d._8_6_)
  ;
  uVar2 = CONCAT62(s_env_num_lines_thresh1__003ae82d._16_6_,s_env_num_lines_thresh1__003ae82d._14_2_
                  );
  pcVar35 = (char *)((ulong)&local_80 | 1);
  iVar33 = 0;
  lVar34 = 0;
  local_1b0 = param_2;
  do {
    local_80 = 0x2c;
    *(undefined8 *)(pcVar35 + 0xe) = uVar2;
    *(undefined8 *)(pcVar35 + 8) = uVar1;
    *(undefined8 *)pcVar35 = uVar5;
    uStack_69 = 0;
                    /* try { // try from 00cd87fc to 00cd880b has its CatchHandler @ 00cd8d4c */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0x8b0,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    uVar4 = s_env_num_lines_thresh2__003ae7f7._0_8_;
    uVar3 = CONCAT26(s_env_num_lines_thresh2__003ae7f7._14_2_,
                     s_env_num_lines_thresh2__003ae7f7._8_6_);
    local_80 = 0x2c;
    *(ulong *)(pcVar35 + 0xe) =
         CONCAT62(s_env_num_lines_thresh2__003ae7f7._16_6_,s_env_num_lines_thresh2__003ae7f7._14_2_)
    ;
    *(undefined8 *)(pcVar35 + 8) = uVar3;
    *(undefined8 *)pcVar35 = uVar4;
    uStack_69 = 0;
                    /* try { // try from 00cd8844 to 00cd8853 has its CatchHandler @ 00cd8d48 */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0x970,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_num_lines_thresh1_around_lef_003ae4ee._16_8_;
    uVar6 = s_env_num_lines_thresh1_around_lef_003ae4ee._0_8_;
    uVar3 = CONCAT17(s_env_num_lines_thresh1_around_lef_003ae4ee[0x1f],
                     s_env_num_lines_thresh1_around_lef_003ae4ee._24_7_);
    uVar4 = CONCAT71(s_env_num_lines_thresh1_around_lef_003ae4ee._32_7_,
                     s_env_num_lines_thresh1_around_lef_003ae4ee[0x1f]);
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    *(undefined8 *)(pcVar32 + 8) = s_env_num_lines_thresh1_around_lef_003ae4ee._8_8_;
    *(undefined8 *)pcVar32 = uVar6;
    *(undefined8 *)(pcVar32 + 0x18) = uVar3;
    *(undefined8 *)(pcVar32 + 0x10) = uVar7;
    *(undefined8 *)(pcVar32 + 0x1f) = uVar4;
    cStack_78 = (char)uVar17;
    cVar24 = cStack_78;
    uStack_77 = (undefined4)((ulong)uVar17 >> 8);
    uVar26 = uStack_77;
    cStack_73 = (char)((ulong)uVar17 >> 0x28);
    cVar28 = cStack_73;
    uStack_72 = (undefined2)((ulong)uVar17 >> 0x30);
    uVar30 = uStack_72;
    local_80 = (byte)uVar16;
    bVar20 = local_80;
    uStack_7f = (undefined7)((ulong)uVar16 >> 8);
    uVar22 = uStack_7f;
    pcVar32[0x27] = '\0';
                    /* try { // try from 00cd8894 to 00cd88a7 has its CatchHandler @ 00cd8d44 */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xa30,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_num_lines_thresh1_around_rig_003ae455._32_8_;
    uVar6 = s_env_num_lines_thresh1_around_rig_003ae455._24_8_;
    uVar4 = s_env_num_lines_thresh1_around_rig_003ae455._16_8_;
    uVar3 = s_env_num_lines_thresh1_around_rig_003ae455._0_8_;
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    *(undefined8 *)(pcVar32 + 8) = s_env_num_lines_thresh1_around_rig_003ae455._8_8_;
    *(undefined8 *)pcVar32 = uVar3;
    *(undefined8 *)(pcVar32 + 0x18) = uVar6;
    *(undefined8 *)(pcVar32 + 0x10) = uVar4;
    *(undefined8 *)(pcVar32 + 0x20) = uVar7;
    cStack_78 = (char)uVar9;
    cVar25 = cStack_78;
    uStack_77 = (undefined4)((ulong)uVar9 >> 8);
    uVar27 = uStack_77;
    cStack_73 = (char)((ulong)uVar9 >> 0x28);
    cVar29 = cStack_73;
    uStack_72 = (undefined2)((ulong)uVar9 >> 0x30);
    uVar31 = uStack_72;
    local_80 = (byte)uVar8;
    bVar21 = local_80;
    uStack_7f = (undefined7)((ulong)uVar8 >> 8);
    uVar23 = uStack_7f;
    pcVar32[0x28] = '\0';
                    /* try { // try from 00cd88e8 to 00cd88fb has its CatchHandler @ 00cd8d40 */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xaf0,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_num_lines_thresh2_around_lef_003ae4c6._16_8_;
    uVar6 = s_env_num_lines_thresh2_around_lef_003ae4c6._0_8_;
    uVar3 = CONCAT17(s_env_num_lines_thresh2_around_lef_003ae4c6[0x1f],
                     s_env_num_lines_thresh2_around_lef_003ae4c6._24_7_);
    uVar4 = CONCAT71(s_env_num_lines_thresh2_around_lef_003ae4c6._32_7_,
                     s_env_num_lines_thresh2_around_lef_003ae4c6[0x1f]);
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    *(undefined8 *)(pcVar32 + 8) = s_env_num_lines_thresh2_around_lef_003ae4c6._8_8_;
    *(undefined8 *)pcVar32 = uVar6;
    *(undefined8 *)(pcVar32 + 0x18) = uVar3;
    *(undefined8 *)(pcVar32 + 0x10) = uVar7;
    *(undefined8 *)(pcVar32 + 0x1f) = uVar4;
    pcVar32[0x27] = '\0';
                    /* try { // try from 00cd893c to 00cd894f has its CatchHandler @ 00cd8d3c */
    local_80 = bVar20;
    uStack_7f = uVar22;
    cStack_78 = cVar24;
    uStack_77 = uVar26;
    cStack_73 = cVar28;
    uStack_72 = uVar30;
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xbb0,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_num_lines_thresh2_around_rig_003ae42c._32_8_;
    uVar6 = s_env_num_lines_thresh2_around_rig_003ae42c._24_8_;
    uVar4 = s_env_num_lines_thresh2_around_rig_003ae42c._16_8_;
    uVar3 = s_env_num_lines_thresh2_around_rig_003ae42c._0_8_;
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    *(undefined8 *)(pcVar32 + 8) = s_env_num_lines_thresh2_around_rig_003ae42c._8_8_;
    *(undefined8 *)pcVar32 = uVar3;
    *(undefined8 *)(pcVar32 + 0x18) = uVar6;
    *(undefined8 *)(pcVar32 + 0x10) = uVar4;
    *(undefined8 *)(pcVar32 + 0x20) = uVar7;
    pcVar32[0x28] = '\0';
                    /* try { // try from 00cd8990 to 00cd89a3 has its CatchHandler @ 00cd8d38 */
    local_80 = bVar21;
    uStack_7f = uVar23;
    cStack_78 = cVar25;
    uStack_77 = uVar27;
    cStack_73 = cVar29;
    uStack_72 = uVar31;
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xc70,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_darkest_distance_to_left_han_003ae4a3._24_8_;
    uVar6 = s_env_darkest_distance_to_left_han_003ae4a3._16_8_;
    uVar4 = s_env_darkest_distance_to_left_han_003ae4a3._8_8_;
    uVar3 = s_env_darkest_distance_to_left_han_003ae4a3._0_8_;
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    pcVar32[0x20] = 'd';
    pcVar32[0x21] = '_';
    cStack_78 = (char)uVar19;
    uStack_77 = (undefined4)((ulong)uVar19 >> 8);
    cStack_73 = (char)((ulong)uVar19 >> 0x28);
    uStack_72 = (undefined2)((ulong)uVar19 >> 0x30);
    local_80 = (byte)uVar18;
    uStack_7f = (undefined7)((ulong)uVar18 >> 8);
    *(undefined8 *)(pcVar32 + 8) = uVar4;
    *(undefined8 *)pcVar32 = uVar3;
    *(undefined8 *)(pcVar32 + 0x18) = uVar7;
    *(undefined8 *)(pcVar32 + 0x10) = uVar6;
    pcVar32[0x22] = '\0';
                    /* try { // try from 00cd89ec to 00cd89ff has its CatchHandler @ 00cd8d34 */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xd30,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_env_darkest_distance_to_right_ha_003ae408._24_8_;
    uVar4 = s_env_darkest_distance_to_right_ha_003ae408._16_8_;
    uVar3 = s_env_darkest_distance_to_right_ha_003ae408._0_8_;
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    cStack_78 = (char)uVar15;
    uStack_77 = (undefined4)((ulong)uVar15 >> 8);
    cStack_73 = (char)((ulong)uVar15 >> 0x28);
    uStack_72 = (undefined2)((ulong)uVar15 >> 0x30);
    local_80 = (byte)uVar14;
    uStack_7f = (undefined7)((ulong)uVar14 >> 8);
    *(undefined8 *)(pcVar32 + 8) = s_env_darkest_distance_to_right_ha_003ae408._8_8_;
    *(undefined8 *)pcVar32 = uVar3;
    *(undefined8 *)(pcVar32 + 0x18) = uVar6;
    *(undefined8 *)(pcVar32 + 0x10) = uVar4;
    pcVar32[0x1f] = 'a';
    pcVar32[0x20] = 'n';
    pcVar32[0x21] = 'd';
    pcVar32[0x22] = '_';
    pcVar32[0x23] = '\0';
                    /* try { // try from 00cd8a4c to 00cd8a5f has its CatchHandler @ 00cd8d30 */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xdf0,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_brightest_distance_to_left_h_003ae47e._24_8_;
    uVar6 = s_env_brightest_distance_to_left_h_003ae47e._16_8_;
    uVar4 = s_env_brightest_distance_to_left_h_003ae47e._8_8_;
    uVar3 = s_env_brightest_distance_to_left_h_003ae47e._0_8_;
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    cStack_78 = (char)uVar13;
    uStack_77 = (undefined4)((ulong)uVar13 >> 8);
    cStack_73 = (char)((ulong)uVar13 >> 0x28);
    uStack_72 = (undefined2)((ulong)uVar13 >> 0x30);
    local_80 = (byte)uVar12;
    uStack_7f = (undefined7)((ulong)uVar12 >> 8);
    pcVar32[0x20] = 'a';
    pcVar32[0x21] = 'n';
    pcVar32[0x22] = 'd';
    pcVar32[0x23] = '_';
    *(undefined8 *)(pcVar32 + 8) = uVar4;
    *(undefined8 *)pcVar32 = uVar3;
    *(undefined8 *)(pcVar32 + 0x18) = uVar7;
    *(undefined8 *)(pcVar32 + 0x10) = uVar6;
    pcVar32[0x24] = '\0';
                    /* try { // try from 00cd8aac to 00cd8abf has its CatchHandler @ 00cd8d2c */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xeb0,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    pcVar32 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_env_brightest_distance_to_right__003ae3e2._16_8_;
    uVar6 = s_env_brightest_distance_to_right__003ae3e2._0_8_;
    uVar3 = CONCAT35(s_env_brightest_distance_to_right__003ae3e2._29_3_,
                     s_env_brightest_distance_to_right__003ae3e2._24_5_);
    uVar4 = CONCAT53(s_env_brightest_distance_to_right__003ae3e2._32_5_,
                     s_env_brightest_distance_to_right__003ae3e2._29_3_);
    uStack_70 = SUB84(pcVar32,0);
    uStack_6c = (undefined1)((ulong)pcVar32 >> 0x20);
    uStack_6b = (undefined1)((ulong)pcVar32 >> 0x28);
    uStack_6a = (undefined1)((ulong)pcVar32 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar32 >> 0x38);
    *(undefined8 *)(pcVar32 + 8) = s_env_brightest_distance_to_right__003ae3e2._8_8_;
    *(undefined8 *)pcVar32 = uVar6;
    *(undefined8 *)(pcVar32 + 0x18) = uVar3;
    *(undefined8 *)(pcVar32 + 0x10) = uVar7;
    *(undefined8 *)(pcVar32 + 0x1d) = uVar4;
    cStack_78 = (char)uVar11;
    uStack_77 = (undefined4)((ulong)uVar11 >> 8);
    cStack_73 = (char)((ulong)uVar11 >> 0x28);
    uStack_72 = (undefined2)((ulong)uVar11 >> 0x30);
    local_80 = (byte)uVar10;
    uStack_7f = (undefined7)((ulong)uVar10 >> 8);
    pcVar32[0x25] = '\0';
                    /* try { // try from 00cd8b00 to 00cd8b13 has its CatchHandler @ 00cd8d28 */
    FUN_00cd8f00(&local_1b0,param_1 + lVar34 + 0xf70,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    uVar3 = s_env_min_brightness__003ad7d7._0_8_;
    local_80 = 0x26;
    *(undefined8 *)(pcVar35 + 8) = s_env_min_brightness__003ad7d7._8_8_;
    *(undefined8 *)pcVar35 = uVar3;
    pcVar35[0xf] = 'e';
    pcVar35[0x10] = 's';
    pcVar35[0x11] = 's';
    pcVar35[0x12] = '_';
    uStack_6c = 0;
                    /* try { // try from 00cd8b58 to 00cd8b67 has its CatchHandler @ 00cd8d24 */
    FUN_00cd8f00(&local_1b0,param_1 + 0x1030 + lVar34,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    uVar3 = s_env_max_brightness__003ad7c3._0_8_;
    local_80 = 0x26;
    *(undefined8 *)(pcVar35 + 8) = s_env_max_brightness__003ad7c3._8_8_;
    *(undefined8 *)pcVar35 = uVar3;
    pcVar35[0xf] = 'e';
    pcVar35[0x10] = 's';
    pcVar35[0x11] = 's';
    pcVar35[0x12] = '_';
    uStack_6c = 0;
                    /* try { // try from 00cd8ba8 to 00cd8bb7 has its CatchHandler @ 00cd8d20 */
    FUN_00cd8f00(&local_1b0,param_1 + 0x10f0 + lVar34,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    uVar3 = s_env_entropy__003ad43c._0_8_;
    local_80 = 0x18;
    pcVar35[8] = 'o';
    pcVar35[9] = 'p';
    pcVar35[10] = 'y';
    pcVar35[0xb] = '_';
    *(undefined8 *)pcVar35 = uVar3;
    cStack_73 = '\0';
                    /* try { // try from 00cd8bf8 to 00cd8c07 has its CatchHandler @ 00cd8d1c */
    FUN_00cd8f00(&local_1b0,param_1 + 0x11b0 + lVar34,&local_80,iVar33);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(uStack_6a,CONCAT15(uStack_6b,CONCAT14(uStack_6c,uStack_70)))));
    }
    lVar34 = lVar34 + 0x30;
    iVar33 = iVar33 + 1;
  } while (lVar34 != 0xc0);
  return;
}


// ==== 00cd8d68  FUN_00cd8d68  size=380

void FUN_00cd8d68(undefined8 *param_1,char *param_2,long *param_3)

{
  double *pdVar1;
  size_t __n;
  long lVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *__dest;
  double dVar11;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  pdVar3 = (double *)*param_3;
  pdVar1 = (double *)param_3[1];
  if (pdVar3 == pdVar1) {
    return;
  }
  iVar5 = 0;
  pdVar4 = pdVar3;
  do {
    pdVar6 = pdVar4 + 1;
    iVar5 = (int)(*pdVar4 + (double)iVar5);
    pdVar4 = pdVar6;
  } while (pdVar1 != pdVar6);
  uVar7 = (long)pdVar1 + (-8 - (long)pdVar3);
  dVar11 = (double)iVar5;
  if (uVar7 < 0x18) {
LAB_00cd8e08:
    do {
      pdVar4 = pdVar3 + 1;
      *pdVar3 = *pdVar3 / dVar11;
      pdVar3 = pdVar4;
    } while (pdVar1 != pdVar4);
  }
  else {
    uVar7 = (uVar7 >> 3) + 1;
    uVar8 = uVar7 & 0x3ffffffffffffffc;
    pdVar4 = pdVar3 + 2;
    uVar9 = uVar8;
    do {
      uVar9 = uVar9 - 4;
      pdVar4[-1] = pdVar4[-1] / dVar11;
      pdVar4[-2] = pdVar4[-2] / dVar11;
      pdVar4[1] = pdVar4[1] / dVar11;
      *pdVar4 = *pdVar4 / dVar11;
      pdVar4 = pdVar4 + 4;
    } while (uVar9 != 0);
    pdVar3 = pdVar3 + uVar8;
    if (uVar7 != uVar8) goto LAB_00cd8e08;
  }
  uVar10 = *param_1;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00cd8e84;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar7);
    local_58 = uVar7 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00cd8e84:
  *(undefined1 *)((long)__dest + __n) = 0;
  lVar2 = param_3[1] - *param_3;
  if ((lVar2 != -8) && ((*param_3 != 0 || (lVar2 == 0)))) {
                    /* try { // try from 00cd8ea4 to 00cd8eaf has its CatchHandler @ 00cd8ee4 */
    FUN_01765498(uVar10,&local_58,lVar2 >> 3);
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00cd8f00  FUN_00cd8f00  size=380

void FUN_00cd8f00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  float fVar3;
  byte local_70 [16];
  void *local_60;
  byte local_58 [16];
  void *local_48;
  byte local_40 [16];
  void *local_30;
  undefined4 local_28;
  
  FUN_01911874(local_40,param_3);
  local_28 = param_4;
                    /* try { // try from 00cd8f28 to 00cd8f2f has its CatchHandler @ 00cd90ac */
  iVar1 = FUN_0175b14c(param_2);
  if (iVar1 != 0) {
    uVar2 = *param_1;
    local_70[0] = 6;
    local_70[1] = 0x61;
    local_70[2] = 0x76;
    local_70[3] = 0x67;
    local_70[4] = 0;
                    /* try { // try from 00cd8f4c to 00cd8f5b has its CatchHandler @ 00cd909c */
    FUN_00cd96b4(local_58,local_40,local_70);
                    /* try { // try from 00cd8f5c to 00cd8f6f has its CatchHandler @ 00cd90c4 */
    FUN_0175b158(param_2);
    FUN_01765478(uVar2,local_58);
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    uVar2 = *param_1;
    local_70[0] = 6;
    local_70[1] = 0x70;
    local_70[2] = 0x35;
    local_70[3] = 0x30;
    local_70[4] = 0;
                    /* try { // try from 00cd8fa8 to 00cd8fb7 has its CatchHandler @ 00cd908c */
    FUN_00cd96b4(local_58,local_40,local_70);
                    /* try { // try from 00cd8fb8 to 00cd8fd3 has its CatchHandler @ 00cd90c0 */
    fVar3 = (float)FUN_0175b420(0x3fe0000000000000,param_2);
    FUN_01765478((double)fVar3,uVar2,local_58);
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    uVar2 = *param_1;
    local_70[0] = 6;
    local_70[1] = 0x70;
    local_70[2] = 0x39;
    local_70[3] = 0x35;
    local_70[4] = 0;
                    /* try { // try from 00cd900c to 00cd901b has its CatchHandler @ 00cd907c */
    FUN_00cd96b4(local_58,local_40,local_70);
                    /* try { // try from 00cd901c to 00cd903b has its CatchHandler @ 00cd90bc */
    fVar3 = (float)FUN_0175b420(DAT_00418298,param_2);
    FUN_01765478((double)fVar3,uVar2,local_58);
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
  }
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 00cd9118  FUN_00cd9118  size=1196

void FUN_00cd9118(long param_1,undefined8 param_2)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  byte local_b0;
  undefined7 local_af;
  char cStack_a8;
  undefined3 uStack_a7;
  undefined1 local_a4;
  void *local_a0;
  byte local_98;
  char local_97 [8];
  undefined2 local_8f;
  undefined1 local_8d;
  void *local_88;
  byte local_80;
  undefined7 uStack_7f;
  char cStack_78;
  undefined7 uStack_77;
  char cStack_70;
  undefined2 uStack_6f;
  undefined5 uStack_6d;
  byte local_68;
  char local_67 [6];
  char acStack_61 [2];
  undefined2 local_5f;
  uint local_5d;
  undefined1 local_59;
  void *local_58;
  
  if (0 < *(int *)(param_1 + 0x680)) {
    local_68 = 0x14;
    local_5f = 0x7365;
    local_67 = SUB86(s_num_frames_0037c847._0_8_,0);
    acStack_61 = SUB82(s_num_frames_0037c847._0_8_,6);
    local_5d = local_5d & 0xffffff00;
                    /* try { // try from 00cd9168 to 00cd9173 has its CatchHandler @ 00cd95e8 */
    FUN_01765458(param_2,&local_68);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
  }
  dVar7 = *(double *)(param_1 + 0x748);
  dVar8 = *(double *)(param_1 + 0x750);
  if ((0.0 < dVar7) || (0.0 < dVar8)) {
    local_68 = 0x1c;
    local_67[0] = s_ratio_version1_003b7a78[0];
    local_67[1] = s_ratio_version1_003b7a78[1];
    local_67[2] = s_ratio_version1_003b7a78[2];
    local_67[3] = s_ratio_version1_003b7a78[3];
    local_67[4] = s_ratio_version1_003b7a78[4];
    local_67[5] = s_ratio_version1_003b7a78[5];
    acStack_61[0] = s_ratio_version1_003b7a78[6];
    acStack_61[1] = s_ratio_version1_003b7a78[7];
    local_5f = (undefined2)s_ratio_version1_003b7a78._8_6_;
    local_5d = SUB64(s_ratio_version1_003b7a78._8_6_,2);
    local_59 = 0;
                    /* try { // try from 00cd91c8 to 00cd91d3 has its CatchHandler @ 00cd95c8 */
    FUN_01765478(dVar7 / (dVar7 + dVar8),param_2,&local_68);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    local_68 = 0x1c;
    local_67[0] = s_ratio_version2_003b6621[0];
    local_67[1] = s_ratio_version2_003b6621[1];
    local_67[2] = s_ratio_version2_003b6621[2];
    local_67[3] = s_ratio_version2_003b6621[3];
    local_67[4] = s_ratio_version2_003b6621[4];
    local_67[5] = s_ratio_version2_003b6621[5];
    acStack_61[0] = s_ratio_version2_003b6621[6];
    acStack_61[1] = s_ratio_version2_003b6621[7];
    local_5f = (undefined2)s_ratio_version2_003b6621._8_6_;
    local_5d = SUB64(s_ratio_version2_003b6621._8_6_,2);
    local_59 = 0;
                    /* try { // try from 00cd920c to 00cd921b has its CatchHandler @ 00cd95c4 */
    FUN_01765478(dVar8 / (dVar7 + dVar8),param_2,&local_68);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
  }
  bVar1 = *(byte *)(param_1 + 0x12d8);
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
LAB_00cd9254:
      local_68 = 0x1c;
      local_67[0] = s_pipeline_state_0039f206[0];
      local_67[1] = s_pipeline_state_0039f206[1];
      local_67[2] = s_pipeline_state_0039f206[2];
      local_67[3] = s_pipeline_state_0039f206[3];
      local_67[4] = s_pipeline_state_0039f206[4];
      local_67[5] = s_pipeline_state_0039f206[5];
      acStack_61[0] = s_pipeline_state_0039f206[6];
      acStack_61[1] = s_pipeline_state_0039f206[7];
      local_5f = (undefined2)s_pipeline_state_0039f206._8_6_;
      local_5d = SUB64(s_pipeline_state_0039f206._8_6_,2);
      local_59 = 0;
      if ((bVar1 & 1) == 0) {
        pcVar3 = (char *)(param_1 + 0x12d9);
      }
      else {
        pcVar3 = *(char **)(param_1 + 0x12e8);
      }
      sVar2 = strlen(pcVar3);
      if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00cd95b4 to 00cd95bb has its CatchHandler @ 00cd95fc */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_80);
      }
      if (sVar2 < 0x17) {
        pvVar4 = (void *)((ulong)&local_80 | 1);
        local_80 = (byte)((int)sVar2 << 1);
        if (sVar2 != 0) goto LAB_00cd92dc;
      }
      else {
        uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00cd92c4 to 00cd92cb has its CatchHandler @ 00cd95fc */
        pvVar4 = (void *)FUN_0068b3fc(uVar6);
        local_80 = (byte)uVar6 | 1;
        cStack_78 = (char)sVar2;
        uStack_77 = (undefined7)(sVar2 >> 8);
        cStack_70 = (char)pvVar4;
        uStack_6f = (undefined2)((ulong)pvVar4 >> 8);
        uStack_6d = (undefined5)((ulong)pvVar4 >> 0x18);
        uStack_7f = (undefined7)(uVar6 >> 8);
LAB_00cd92dc:
        memcpy(pvVar4,pcVar3,sVar2);
      }
      *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 00cd92f0 to 00cd92ff has its CatchHandler @ 00cd95d0 */
      FUN_01765448(param_2,&local_68,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70)));
      }
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
    }
  }
  else if (*(long *)(param_1 + 0x12e0) != 0) goto LAB_00cd9254;
  bVar1 = *(byte *)(param_1 + 0x12c0);
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 0) goto LAB_00cd9408;
  }
  else if (*(long *)(param_1 + 0x12c8) == 0) goto LAB_00cd9408;
  local_68 = 0x1c;
  local_67[0] = s_htengine_state_0039f215[0];
  local_67[1] = s_htengine_state_0039f215[1];
  local_67[2] = s_htengine_state_0039f215[2];
  local_67[3] = s_htengine_state_0039f215[3];
  local_67[4] = s_htengine_state_0039f215[4];
  local_67[5] = s_htengine_state_0039f215[5];
  acStack_61[0] = s_htengine_state_0039f215[6];
  acStack_61[1] = s_htengine_state_0039f215[7];
  local_5f = (undefined2)s_htengine_state_0039f215._8_6_;
  local_5d = SUB64(s_htengine_state_0039f215._8_6_,2);
  local_59 = 0;
  if ((bVar1 & 1) == 0) {
    pcVar3 = (char *)(param_1 + 0x12c1);
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x12d0);
  }
  sVar2 = strlen(pcVar3);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00cd95bc to 00cd95c3 has its CatchHandler @ 00cd95f8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_80);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_80 | 1);
    local_80 = (byte)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_00cd93c4;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00cd93ac to 00cd93b3 has its CatchHandler @ 00cd95f8 */
    pvVar4 = (void *)FUN_0068b3fc(uVar6);
    local_80 = (byte)uVar6 | 1;
    cStack_78 = (char)sVar2;
    uStack_77 = (undefined7)(sVar2 >> 8);
    cStack_70 = (char)pvVar4;
    uStack_6f = (undefined2)((ulong)pvVar4 >> 8);
    uStack_6d = (undefined5)((ulong)pvVar4 >> 0x18);
    uStack_7f = (undefined7)(uVar6 >> 8);
LAB_00cd93c4:
    memcpy(pvVar4,pcVar3,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 00cd93d8 to 00cd93e7 has its CatchHandler @ 00cd95cc */
  FUN_01765448(param_2,&local_68,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70)));
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
LAB_00cd9408:
  local_80 = 0x22;
  uStack_6f = 0x5f;
  uStack_77 = (undefined7)s_tracking_mode_lh__003adfe8._8_8_;
  cStack_70 = SUB81(s_tracking_mode_lh__003adfe8._8_8_,7);
  uStack_7f = (undefined7)s_tracking_mode_lh__003adfe8._0_8_;
  cStack_78 = SUB81(s_tracking_mode_lh__003adfe8._0_8_,7);
  plVar5 = *(long **)(param_1 + 400);
  if ((plVar5 != (long *)0x0) && (*(long *)(param_1 + 0x198) != 0)) {
    do {
                    /* try { // try from 00cd9448 to 00cd9453 has its CatchHandler @ 00cd9640 */
      FUN_008a3478(&local_68,&local_80,plVar5 + 2);
                    /* try { // try from 00cd9458 to 00cd9463 has its CatchHandler @ 00cd9648 */
      FUN_01765458(param_2,&local_68,(int)plVar5[5]);
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70)));
    }
  }
  local_80 = 0x22;
  uStack_6f = 0x5f;
  uStack_77 = (undefined7)s_tracking_mode_rh__003adf4a._8_8_;
  cStack_70 = SUB81(s_tracking_mode_rh__003adf4a._8_8_,7);
  uStack_7f = (undefined7)s_tracking_mode_rh__003adf4a._0_8_;
  cStack_78 = SUB81(s_tracking_mode_rh__003adf4a._0_8_,7);
  plVar5 = *(long **)(param_1 + 0x1b8);
  if ((plVar5 != (long *)0x0) && (*(long *)(param_1 + 0x1c0) != 0)) {
    do {
                    /* try { // try from 00cd94c0 to 00cd94cb has its CatchHandler @ 00cd9638 */
      FUN_008a3478(&local_68,&local_80,plVar5 + 2);
                    /* try { // try from 00cd94d0 to 00cd94db has its CatchHandler @ 00cd963c */
      FUN_01765458(param_2,&local_68,(int)plVar5[5]);
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT53(uStack_6d,CONCAT21(uStack_6f,cStack_70)));
    }
  }
  local_98 = 0x14;
  local_8f = 0x6574;
  local_97[0] = s_camera_frame_rate_0039f649[7];
  local_97[1] = s_camera_frame_rate_0039f649[8];
  local_97[2] = s_camera_frame_rate_0039f649[9];
  local_97[3] = s_camera_frame_rate_0039f649[10];
  local_97[4] = s_camera_frame_rate_0039f649[0xb];
  local_97[5] = s_camera_frame_rate_0039f649[0xc];
  local_97[6] = s_camera_frame_rate_0039f649[0xd];
  local_97[7] = s_camera_frame_rate_0039f649[0xe];
  local_8d = 0;
                    /* try { // try from 00cd9528 to 00cd9537 has its CatchHandler @ 00cd9624 */
  FUN_00cd6bdc(param_2,param_1 + 0x850,&local_98,2);
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  local_b0 = 0x16;
  local_af = (undefined7)s_num_frames__003ad85d._0_8_;
  _cStack_a8 = CONCAT31(0x5f7365,SUB81(s_num_frames__003ad85d._0_8_,7));
  local_a4 = 0;
                    /* try { // try from 00cd9574 to 00cd9587 has its CatchHandler @ 00cd9610 */
  FUN_00cd80d0(param_2,param_1 + 0x880,param_1 + 0x880,&local_b0,0);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  return;
}


// ==== 00cd9674  FUN_00cd9674  size=64

void FUN_00cd9674(undefined8 param_1,undefined8 param_2)

{
  FUN_00cd9118();
  FUN_00cd62e8(param_1,param_2);
  FUN_00cd6ec8(param_1,param_2);
  FUN_00cd82d8(param_1,param_2);
  return;
}


// ==== 00cd96b4  FUN_00cd96b4  size=240

void FUN_00cd96b4(undefined8 param_1,long param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  void *pvVar5;
  ulong extraout_x10;
  void *extraout_x11;
  ulong uVar6;
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  ulong uStack_38;
  void *local_30;
  
  FUN_01911874();
  iVar2 = *(int *)(param_2 + 0x18);
  if (iVar2 == 4) {
    uVar6 = local_40 >> 0x10;
    local_40 = CONCAT62((uint6)uVar6 & 0xffffffffff00,0x5f02);
    uVar4 = 2;
    uVar6 = extraout_x10;
    pvVar5 = extraout_x11;
  }
  else {
                    /* try { // try from 00cd96f4 to 00cd96ff has its CatchHandler @ 00cd97ac */
    FUN_019131c0(local_58,iVar2);
                    /* try { // try from 00cd9700 to 00cd970f has its CatchHandler @ 00cd97a4 */
    puVar3 = (ulong *)FUN_01912694(local_58,"_");
    pvVar5 = (void *)puVar3[2];
    uVar6 = puVar3[1];
    local_40 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    uVar4 = local_40 & 0xff;
    uStack_38 = uVar6;
    local_30 = pvVar5;
  }
  if ((uVar4 & 1) == 0) {
    pvVar5 = (void *)((long)&local_40 + 1);
    uVar6 = uVar4 >> 1;
  }
                    /* try { // try from 00cd9744 to 00cd974b has its CatchHandler @ 00cd97b8 */
  FUN_01911f28(param_1,pvVar5,uVar6);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((iVar2 != 4) && ((local_58[0] & 1) != 0)) {
    free(local_48);
  }
  uVar6 = *(ulong *)(param_3 + 8);
  pbVar1 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
    uVar6 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 00cd978c to 00cd9793 has its CatchHandler @ 00cd97b0 */
  FUN_01911f28(param_1,pbVar1,uVar6);
  return;
}


// ==== 00cd97fc  FUN_00cd97fc  size=880

undefined1  [16] FUN_00cd97fc(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x26;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_60 [16];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00cd9838 to 00cd983f has its CatchHandler @ 00cd9bc8 */
  uVar6 = FUN_01914734(auStack_60,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x26 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00cd99f8;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00cd99f8;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00cd99f8;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00cd99f8;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00cd99f8;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00cd99f8;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x420);
                    /* try { // try from 00cd9a14 to 00cd9a17 has its CatchHandler @ 00cd9bb4 */
  FUN_01911874(plVar13 + 2,*param_4);
  *(undefined4 *)(plVar13 + 5) = 0;
  *(undefined4 *)(plVar13 + 0x83) = 0;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 00cd9a90 to 00cd9a97 has its CatchHandler @ 00cd9b6c */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
      goto joined_r0x00cd9b00;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x00cd9b00;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x26 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00cd9ab8;
LAB_00cd9a58:
    *plVar13 = *plVar8;
LAB_00cd9b38:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
joined_r0x00cd9b00:
    if (plVar8 != (long *)0x0) goto LAB_00cd9a58;
LAB_00cd9ab8:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x26 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00cd9b38;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00cd9b4c:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_00cd99f8:
  uVar7 = 0;
  goto LAB_00cd9b4c;
}


// ==== 00cd9bcc  FUN_00cd9bcc  size=256

void FUN_00cd9bcc(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1[3] != 0) {
    __ptr = (undefined8 *)param_1[2];
    while (__ptr != (undefined8 *)0x0) {
      pvVar2 = (void *)*__ptr;
      if ((*(byte *)(__ptr + 2) & 1) != 0) {
        free((void *)__ptr[4]);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar2;
    }
    lVar3 = param_1[1];
    param_1[2] = 0;
    if (lVar3 != 0) {
      lVar4 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar3 != lVar4);
    }
    param_1[3] = 0;
  }
  lVar3 = *param_2;
  *param_2 = 0;
  pvVar2 = (void *)*param_1;
  *param_1 = lVar3;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  param_1[1] = param_2[1];
  lVar4 = param_2[3];
  param_2[1] = 0;
  param_1[3] = lVar4;
  *(int *)(param_1 + 4) = (int)param_2[4];
  lVar3 = param_2[2];
  param_1[2] = lVar3;
  if (lVar4 != 0) {
    uVar6 = param_1[1];
    uVar5 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar5 = uVar6 - 1 & uVar5;
    }
    else if (uVar6 <= uVar5) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar5 / uVar6;
      }
      uVar5 = uVar5 - uVar1 * uVar6;
    }
    *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 00cd9ccc  FUN_00cd9ccc  size=592

void FUN_00cd9ccc(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined1 auStack_28 [8];
  
  if (*(int *)(param_1 + 0x7e) == 0xe) {
    FUN_00cc7b00(param_2,param_3);
    return;
  }
  FUN_00cca078(&local_208,param_3);
  if (*(uint *)(param_1 + 0x7e) != 0xffffffff) {
                    /* try { // try from 00cd9d2c to 00cd9d37 has its CatchHandler @ 00cd9f1c */
    (*(code *)(&PTR_FUN_0192f1a0)[*(uint *)(param_1 + 0x7e)])(auStack_28,param_1);
  }
  *(undefined4 *)(param_1 + 2) = local_1f8;
  param_1[1] = uStack_200;
  *param_1 = local_208;
  param_1[4] = uStack_1e8;
  param_1[3] = local_1f0;
  param_1[5] = local_1e0;
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  param_1[7] = uStack_1d0;
  param_1[6] = local_1d8;
  *(undefined4 *)(param_1 + 8) = local_1c8;
  param_1[10] = uStack_1b8;
  param_1[9] = local_1c0;
  param_1[0xb] = local_1b0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  param_1[0xd] = uStack_1a0;
  param_1[0xc] = local_1a8;
  *(undefined4 *)(param_1 + 0xe) = local_198;
  param_1[0x10] = uStack_188;
  param_1[0xf] = local_190;
  param_1[0x11] = local_180;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = 0;
  param_1[0x13] = uStack_170;
  param_1[0x12] = local_178;
  *(undefined4 *)(param_1 + 0x14) = local_168;
  param_1[0x16] = uStack_158;
  param_1[0x15] = local_160;
  param_1[0x17] = local_150;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  param_1[0x19] = uStack_140;
  param_1[0x18] = local_148;
  *(undefined4 *)(param_1 + 0x1a) = local_138;
  param_1[0x1c] = uStack_128;
  param_1[0x1b] = local_130;
  param_1[0x1d] = local_120;
  local_130 = 0;
  uStack_128 = 0;
  local_120 = 0;
  param_1[0x1f] = uStack_110;
  param_1[0x1e] = local_118;
  *(undefined4 *)(param_1 + 0x20) = local_108;
  param_1[0x22] = uStack_f8;
  param_1[0x21] = local_100;
  param_1[0x23] = local_f0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  *(undefined4 *)(param_1 + 0x26) = local_d8;
  param_1[0x25] = uStack_e0;
  param_1[0x24] = local_e8;
  param_1[0x28] = uStack_c8;
  param_1[0x27] = local_d0;
  param_1[0x29] = local_c0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  *(undefined4 *)(param_1 + 0x2c) = local_a8;
  param_1[0x2b] = uStack_b0;
  param_1[0x2a] = local_b8;
  param_1[0x2e] = uStack_98;
  param_1[0x2d] = local_a0;
  param_1[0x2f] = local_90;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  *(undefined4 *)(param_1 + 0x32) = local_78;
  param_1[0x31] = uStack_80;
  param_1[0x30] = local_88;
  param_1[0x34] = uStack_68;
  param_1[0x33] = local_70;
  param_1[0x35] = local_60;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  *(undefined4 *)(param_1 + 0x38) = local_48;
  param_1[0x37] = uStack_50;
  param_1[0x36] = local_58;
  param_1[0x3a] = uStack_38;
  param_1[0x39] = local_40;
  param_1[0x3b] = local_30;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  *(undefined4 *)(param_1 + 0x7e) = 0xe;
  FUN_006ddce8(&local_208);
  return;
}


