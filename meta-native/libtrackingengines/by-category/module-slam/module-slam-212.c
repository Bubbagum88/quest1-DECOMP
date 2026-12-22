// module-slam part 212 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0147ff18  FUN_0147ff18  [none]
//   0148032c  FUN_0148032c  [none]
//   01480704  FUN_01480704  [none]
//   01492c3c  FUN_01492c3c  [none]
//   01492c74  FUN_01492c74  [none]
//   01492dc8  FUN_01492dc8  [none]
//   01492e84  FUN_01492e84  [none]
//   01493cdc  FUN_01493cdc  [none]
//   0149410c  FUN_0149410c  [none]
//   01494b28  FUN_01494b28  [none]
//   01494bd0  FUN_01494bd0  [none]
//   01495000  FUN_01495000  [none]
//   01495290  FUN_01495290  [none]
//   0149562c  FUN_0149562c  [none]
//   01495718  FUN_01495718  [none]
//   0149583c  FUN_0149583c  [none]
//   014958f4  FUN_014958f4  [none]
//   01495a48  FUN_01495a48  [none]
//   01495d20  FUN_01495d20  [none]
//   01495e88  FUN_01495e88  [none]
//   01496b34  FUN_01496b34  [none]
//   01496cf8  FUN_01496cf8  [none]
//   01496f3c  FUN_01496f3c  [none]
//   0149705c  FUN_0149705c  [none]
//   01497168  FUN_01497168  [none]

// ==== 0147ff18  FUN_0147ff18  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0147ff18(undefined8 param_1)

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
  undefined *puVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 local_110;
  long *plStack_108;
  code *local_100;
  code *local_f8;
  undefined8 uStack_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined *puStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  uint local_98 [2];
  long *local_90;
  code *local_88;
  code *local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined *puStack_68;
  void *local_60;
  undefined8 local_58;
  void *pvStack_50;
  void *local_48;
  char local_36;
  undefined1 local_35;
  
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
                    /* try { // try from 0147ff34 to 0147ff3b has its CatchHandler @ 01480310 */
  local_100 = (code *)FUN_0068b3fc(0x80);
  uVar8 = s_roi_align__Tensor_features__Tens_00383dd9._96_8_;
  uVar7 = s_roi_align__Tensor_features__Tens_00383dd9._80_8_;
  uVar6 = s_roi_align__Tensor_features__Tens_00383dd9._24_8_;
  uVar5 = s_roi_align__Tensor_features__Tens_00383dd9._16_8_;
  uVar4 = s_roi_align__Tensor_features__Tens_00383dd9._8_8_;
  uVar3 = s_roi_align__Tensor_features__Tens_00383dd9._0_8_;
  uVar1 = CONCAT35(s_roi_align__Tensor_features__Tens_00383dd9._109_3_,
                   s_roi_align__Tensor_features__Tens_00383dd9._104_5_);
  uVar2 = CONCAT53(s_roi_align__Tensor_features__Tens_00383dd9._112_5_,
                   s_roi_align__Tensor_features__Tens_00383dd9._109_3_);
  plStack_108 = (long *)_UNK_0040ec88;
  local_110 = _DAT_0040ec80;
  *(undefined8 *)((char *)local_100 + 0x58) = s_roi_align__Tensor_features__Tens_00383dd9._88_8_;
  *(undefined8 *)((char *)local_100 + 0x50) = uVar7;
  *(undefined8 *)((char *)local_100 + 0x68) = uVar1;
  *(undefined8 *)((char *)local_100 + 0x60) = uVar8;
  uVar11 = s_roi_align__Tensor_features__Tens_00383dd9._72_8_;
  uVar10 = s_roi_align__Tensor_features__Tens_00383dd9._64_8_;
  uVar9 = s_roi_align__Tensor_features__Tens_00383dd9._56_8_;
  uVar8 = s_roi_align__Tensor_features__Tens_00383dd9._48_8_;
  uVar7 = s_roi_align__Tensor_features__Tens_00383dd9._40_8_;
  uVar1 = s_roi_align__Tensor_features__Tens_00383dd9._32_8_;
  *(undefined8 *)((char *)local_100 + 0x6d) = uVar2;
  *(undefined8 *)((char *)local_100 + 8) = uVar4;
  *(undefined8 *)local_100 = uVar3;
  *(undefined8 *)((char *)local_100 + 0x18) = uVar6;
  *(undefined8 *)((char *)local_100 + 0x10) = uVar5;
  *(undefined8 *)((char *)local_100 + 0x28) = uVar7;
  *(undefined8 *)((char *)local_100 + 0x20) = uVar1;
  *(undefined8 *)((char *)local_100 + 0x38) = uVar9;
  *(undefined8 *)((char *)local_100 + 0x30) = uVar8;
  *(undefined8 *)((char *)local_100 + 0x48) = uVar11;
  *(undefined8 *)((char *)local_100 + 0x40) = uVar10;
  ((char *)local_100)[0x75] = '\0';
                    /* try { // try from 0147ff80 to 0147ff8b has its CatchHandler @ 014802f8 */
  FUN_015552c0(local_98,&local_110);
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if (local_36 == '\0') {
    local_36 = '\x01';
  }
  local_35 = 2;
                    /* try { // try from 0147ffb4 to 0147ffcb has its CatchHandler @ 01480244 */
  FUN_015694f0(param_1,local_98,0,&local_b0,0);
  pvVar14 = pvStack_50;
  if (pvStack_50 != (void *)0x0) {
    while (local_48 != pvVar14) {
      FUN_008b44dc((void *)((long)local_48 + -0x68));
      local_48 = (void *)((long)local_48 + -0x68);
    }
    local_48 = pvVar14;
    free(pvStack_50);
  }
  puVar12 = puStack_68;
  if (puStack_68 != (undefined *)0x0) {
    while ((undefined *)local_60 != puVar12) {
      FUN_008b44dc((void *)((long)local_60 + -0x68));
      local_60 = (void *)((long)local_60 + -0x68);
    }
    local_60 = puVar12;
    free(puStack_68);
  }
  if (((byte)local_80 & 1) == 0) {
    if ((local_98[0] & 1) == 0) goto joined_r0x01480058;
  }
  else {
    free(local_70);
    if (((byte)local_98[0] & 1) == 0) goto joined_r0x01480058;
  }
  free(local_88);
joined_r0x01480058:
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  uVar13 = local_110;
  local_110._0_2_ = (ushort)local_110 & 0xff00;
  local_110._3_5_ = SUB85(uVar13,3);
  local_110._0_3_ = (uint3)(ushort)local_110;
  plStack_108 = (long *)FUN_0068b3fc(0x20);
  puVar12 = PTR_DAT_019a5840;
  plStack_108[3] = (long)FUN_0148032c;
  *plStack_108 = (long)(puVar12 + 0x10);
  plStack_108[1] = 1;
  plStack_108[2] = 1;
  local_100 = FUN_0148088c;
  local_f8 = FUN_01480870;
  uStack_f0 = 0;
  local_e8 = 1;
  puStack_e0 = PTR_PTR_019a5848;
                    /* try { // try from 014800d0 to 014800d3 has its CatchHandler @ 014801c8 */
  FUN_01480704(&local_d8);
  local_60 = (void *)local_d8;
  local_90 = plStack_108;
  if ((char)local_110 == '\0') {
    local_110 = CONCAT71(local_110._1_7_,1);
  }
  local_110._0_4_ = CONCAT22(0x2c,(ushort)local_110);
  plStack_108 = (long *)0x0;
  local_70 = (void *)CONCAT71(uStack_e7,local_e8);
  local_d8 = 0;
  local_88 = local_100;
  local_98[0] = (uint)local_110;
  uStack_78 = uStack_f0;
  local_80 = local_f8;
  puStack_68 = puStack_e0;
  uStack_c8 = 0;
  local_c0 = 0;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  local_48 = (void *)0x0;
  local_d0 = 0;
                    /* try { // try from 0148014c to 01480163 has its CatchHandler @ 014801ac */
  FUN_01569e3c(param_1,"roi_align",local_98,0);
  FUN_01569050(local_98);
  FUN_01569050(&local_110);
  return;
}


// ==== 0148032c  FUN_0148032c  size=716

void FUN_0148032c(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  long *local_58;
  long *local_50;
  long *local_48;
  
  if (((DAT_01a19c90 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a19c90), iVar3 != 0)) {
    __cxa_atexit(FUN_00821614,&PTR_PTR_019af660,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a19c90);
  }
  puVar2 = PTR_DAT_01999a68;
  plVar4 = (long *)*param_2;
  uVar1 = *(ushort *)((long)plVar4 + 0xb5);
  if ((uVar1 & 0xc00) == 0) {
    if ((uVar1 >> 0xc & 1) != 0) {
      if (*(char *)(plVar4[5] + 0x80) == '\0') goto LAB_014803b8;
      goto joined_r0x0148058c;
    }
    if ((uVar1 & 1) != 0) goto joined_r0x0148058c;
LAB_014803b8:
    FUN_0153bc10(&local_48,param_2,0);
  }
  else {
    uVar8 = (**(code **)(*plVar4 + 0x18))(plVar4,0);
    if ((uVar8 & 1) == 0) goto LAB_014803b8;
    plVar4 = (long *)*param_2;
joined_r0x0148058c:
    local_48 = plVar4;
    if (local_48 != (long *)puVar2) {
      FUN_0192a880(1,local_48 + 1);
    }
  }
  local_50 = local_48;
  plVar4 = (long *)*param_3;
  uVar1 = *(ushort *)((long)plVar4 + 0xb5);
  if ((uVar1 & 0xc00) == 0) {
    if ((uVar1 >> 0xc & 1) != 0) {
      if (*(char *)(plVar4[5] + 0x80) == '\0') goto LAB_01480418;
      goto joined_r0x014805b4;
    }
    if ((uVar1 & 1) != 0) goto joined_r0x014805b4;
LAB_01480418:
                    /* try { // try from 01480418 to 01480427 has its CatchHandler @ 01480600 */
    FUN_0153bc10(&local_48,param_3,0);
  }
  else {
                    /* try { // try from 0148059c to 014805a3 has its CatchHandler @ 01480600 */
    uVar8 = (**(code **)(*plVar4 + 0x18))(plVar4,0);
    if ((uVar8 & 1) == 0) goto LAB_01480418;
    plVar4 = (long *)*param_3;
joined_r0x014805b4:
    local_48 = plVar4;
    if (local_48 != (long *)puVar2) {
      FUN_0192a880(1,local_48 + 1);
    }
  }
  local_58 = local_48;
                    /* try { // try from 01480430 to 01480473 has its CatchHandler @ 01480608 */
  uVar5 = FUN_01541960(param_4);
  uVar6 = FUN_01541960(param_5);
  fVar9 = (float)FUN_01541aa8(param_6);
  FUN_0147f4bc(param_1,(double)fVar9,&local_50,&local_58,uVar5,uVar6,0xffffffffffffffff,0);
  if ((local_58 != (long *)puVar2) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar7 == 1)) {
    if (local_58[2] != 1) {
                    /* try { // try from 014804b4 to 014804b7 has its CatchHandler @ 014805fc */
      (**(code **)(*local_58 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_58 + 2);
      if (lVar7 != 1) goto LAB_014804e4;
    }
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
  }
LAB_014804e4:
  if ((local_50 != (long *)puVar2) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar7 == 1)) {
    if (local_50[2] != 1) {
                    /* try { // try from 01480524 to 01480527 has its CatchHandler @ 014805f8 */
      (**(code **)(*local_50 + 0x10))();
      lVar7 = FUN_0192a880(0xffffffffffffffff,local_50 + 2);
      if (lVar7 != 1) {
        return;
      }
    }
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 8))();
    }
  }
  return;
}


// ==== 01480704  FUN_01480704  size=176

void FUN_01480704(long *param_1)

{
  undefined8 *puVar1;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined *puStack_70;
  undefined *puStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined *puStack_48;
  undefined *local_40;
  undefined *puStack_38;
  undefined *puStack_30;
  undefined *puStack_28;
  
  puStack_58 = PTR_FUN_0196d660;
  local_60 = PTR_FUN_0196d658;
  puStack_48 = PTR_FUN_0196d670;
  puStack_50 = PTR_FUN_0196d668;
  puStack_38 = PTR_FUN_0196d680;
  local_40 = PTR_FUN_0196d678;
  puStack_28 = PTR_FUN_0196d690;
  puStack_30 = PTR_FUN_0196d688;
  puStack_78 = PTR_FUN_01967850;
  local_80 = PTR_FUN_01967848;
  puStack_68 = PTR_FUN_0196d650;
  puStack_70 = PTR_FUN_0196d648;
  FUN_0155ce34(&local_e8,&puStack_70,5,&local_80,1);
                    /* try { // try from 0148075c to 01480763 has its CatchHandler @ 014807b4 */
  puVar1 = (undefined8 *)FUN_0068b3fc(0x68);
  puVar1[1] = uStack_e0;
  *puVar1 = local_e8;
  puVar1[4] = uStack_c8;
  puVar1[3] = local_d0;
  *param_1 = (long)puVar1;
  puVar1[7] = uStack_b0;
  puVar1[6] = local_b8;
  puVar1[9] = uStack_a0;
  puVar1[8] = local_a8;
  puVar1[2] = local_d8;
  puVar1[5] = local_c0;
  puVar1[0xb] = uStack_90;
  puVar1[10] = local_98;
  *(undefined4 *)(puVar1 + 0xc) = local_88;
  return;
}


// ==== 01492c3c  FUN_01492c3c  size=56

void FUN_01492c3c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_2[2];
  uStack_28 = param_2[1];
  local_30 = *param_2;
  FUN_01595dc8(param_1,&local_30);
  return;
}


// ==== 01492c74  FUN_01492c74  size=340

void FUN_01492c74(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong local_a8 [2];
  long local_98;
  uint local_88;
  long local_80 [2];
  long local_70;
  
  if (param_4 != 0) {
    FUN_01595574(*(undefined4 *)((long)param_1 + 0x14),param_4,param_5,(int)param_1[2]);
    uVar5 = (ulong)(int)*(uint *)(param_5 + 8);
    if (*(uint *)(param_5 + 8) < *(uint *)(param_1 + 2)) {
      do {
        iVar4 = (int)uVar5;
        local_a8[0] = *param_1 + ((long)iVar4 + param_1[1] * (long)iVar4) * 4;
        local_88 = (uint)local_a8[0] >> 2 & 3;
        iVar4 = (*(int *)((long)param_1 + 0x14) - iVar4) + local_88;
        uVar1 = iVar4 + 3;
        uVar2 = iVar4 + 6;
        if (-1 < (int)uVar1) {
          uVar2 = uVar1;
        }
        local_a8[0] = local_a8[0] & 0xfffffffffffffff0;
        local_98 = (long)(int)(uVar2 & 0xfffffffc);
        lVar3 = param_5 + 0x10;
        lVar6 = param_4 * 0x18;
        do {
          if (uVar5 < (ulong)(long)*(int *)(lVar3 + -8)) break;
          local_70 = (long)(int)local_98;
          local_80[0] = *(long *)(lVar3 + -0x10) + (long)*(int *)(lVar3 + -8) * 4 +
                        (long)(int)local_88 * -4;
          FUN_00d019d0((long)(int)local_88,local_a8,local_80,param_3 + uVar5 * 4,lVar3,
                       param_2 + uVar5 * 4,lVar3 + -4);
          lVar6 = lVar6 + -0x18;
          *(int *)(lVar3 + -8) = *(int *)(lVar3 + -8) + 1;
          lVar3 = lVar3 + 0x18;
        } while (lVar6 != 0);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)(long)(int)param_1[2]);
    }
  }
  return;
}


// ==== 01492dc8  FUN_01492dc8  size=188

float FUN_01492dc8(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  uVar1 = param_1[2];
  uVar6 = param_1[3];
  uVar5 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar6 / uVar1;
  }
  if (-790.0 < *(float *)(*param_1 + (uVar6 - uVar5 * uVar1) * 0x28 + 0x20)) {
    uVar4 = (uint)param_1[1];
    uVar3 = uVar4;
    if (9 < (int)uVar4) {
      uVar3 = 10;
    }
    if ((int)uVar4 < 1) {
      return 0.0 / (float)(int)uVar3;
    }
    uVar6 = param_1[1] + uVar6;
    fVar7 = 0.0;
    uVar4 = uVar3;
    if ((int)uVar3 < 2) {
      uVar4 = 1;
    }
    uVar5 = (ulong)uVar4;
    while( true ) {
      uVar6 = uVar6 - 1;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar6 / uVar1;
      }
      fVar8 = *(float *)(*param_1 + (uVar6 - uVar2 * uVar1) * 0x28 + 0x20);
      if (fVar8 <= -790.0) break;
      fVar7 = fVar7 + fVar8;
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return fVar7 / (float)(int)uVar3;
      }
    }
  }
  return -800.0;
}


// ==== 01492e84  FUN_01492e84  size=3672

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01492e84(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  float *__s;
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  undefined4 *puVar8;
  float *pfVar10;
  undefined4 uVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  float *pfVar17;
  float *pfVar18;
  char cVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined4 *puVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined4 uVar27;
  undefined8 uVar26;
  undefined4 uVar28;
  undefined4 uVar30;
  undefined8 uVar29;
  float fVar31;
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  undefined4 uVar43;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  float fVar47;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  float fVar48;
  float fVar50;
  undefined8 uVar49;
  float fVar51;
  float fVar53;
  undefined8 uVar52;
  float fVar54;
  float fVar57;
  undefined8 uVar55;
  undefined8 uVar56;
  float fVar58;
  float fVar60;
  undefined8 uVar59;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  float fVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  float fVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined8 uVar86;
  float *local_ee0 [2];
  ulong local_ed0;
  ulong uStack_ec8;
  long local_eb8 [2];
  long local_ea8;
  undefined8 uStack_ea0;
  undefined8 local_e90;
  undefined4 local_e88;
  undefined8 local_e80;
  undefined4 local_e78;
  float local_e70;
  float fStack_e6c;
  float local_e68;
  float fStack_e64;
  float local_e60;
  float fStack_e5c;
  float local_e58;
  float fStack_e54;
  float local_e50;
  undefined8 *local_e48;
  long lStack_e40;
  undefined8 local_e38;
  undefined8 *puStack_e30;
  undefined8 **local_e28;
  undefined1 **ppuStack_e20;
  float **local_e18;
  undefined8 uStack_e10;
  float *local_e08;
  undefined1 *local_e00;
  float local_df8 [2];
  undefined8 auStack_df0 [224];
  ulong local_6f0;
  undefined8 *local_6e8;
  undefined8 local_6e0;
  float local_6d8;
  float local_6d0 [2];
  undefined8 uStack_6c8;
  float afStack_6c0 [8];
  undefined8 uStack_6a0;
  float fStack_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  undefined8 local_688;
  undefined4 local_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  ulong uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined4 local_590;
  ulong local_478;
  float *local_468;
  float *local_460;
  float *local_458;
  float *local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined1 auStack_430 [876];
  int local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [20];
  long local_68;
  undefined4 *puVar9;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar86 = DAT_00415c70._8_8_;
  uVar39 = (undefined8)DAT_00415c70;
  *param_1 = param_5;
  param_1[1] = param_6;
  param_1[3] = uVar86;
  param_1[2] = uVar39;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xc4480000;
  FUN_00fbdac4(param_1 + 0xe,param_3,param_2);
  __s = (float *)(param_1 + 0x7c);
  memset(__s,0,0x84c);
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_6e0 = 0;
  local_6d8 = 0.0;
  local_6e8 = &local_a0;
  if ((*(char *)(param_2 + 0xb) == '\0') && (*(char *)(param_2 + 0x17) == '\0')) {
    local_6e8 = (undefined8 *)0x0;
  }
  local_c0 = uVar39;
  uStack_b8 = uVar86;
  FUN_00fbdac4(auStack_430,param_3,param_2 + 0xc);
  uVar25 = (ulong)local_c4;
  uVar12 = (ulong)-((uint)local_df8 >> 2) & 2;
  uVar13 = uVar25 * 9;
  if ((long)(uVar12 + uVar25 * -9) < 0 == SBORROW8(uVar12,uVar13)) {
    uVar12 = uVar13;
  }
  uVar24 = uVar13 - uVar12;
  uVar15 = uVar24 + 3;
  if (-1 < (long)uVar24) {
    uVar15 = uVar24;
  }
  local_6f0 = uVar25;
  if (0 < (long)uVar12) {
    memset(local_df8,0,uVar12 << 2);
  }
  lVar20 = (uVar15 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar24) {
    lVar16 = lVar20;
    if ((long)uVar24 < 8) {
      lVar16 = uVar12 + 4;
    }
    memset(local_df8 + uVar12,0,(lVar16 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if ((long)(lVar20 + uVar25 * -9) < 0 != SBORROW8(lVar20,uVar13)) {
    memset(local_df8 + uVar12 + ((long)uVar15 >> 2) * 4,0,((long)uVar24 % 4) * 4);
  }
  local_e00 = (undefined1 *)0x0;
  if (local_c4 != 0) {
    local_e00 = auStack_430;
  }
  local_e08 = (float *)0x0;
  if (local_c4 != 0) {
    local_e08 = local_df8;
  }
  puStack_e30 = &local_6e0;
  local_e28 = &local_6e8;
  ppuStack_e20 = &local_e00;
  local_e18 = &local_e08;
  local_e48 = param_1;
  lStack_e40 = param_3;
  local_e38 = param_7;
  uStack_e10 = param_4;
  uVar11 = FUN_01493cdc(param_4,0,&local_e48,(long)(*(float *)(param_3 + 0xe8) * 1e+09),
                        (long)(*(float *)(param_3 + 0xe4) * 1e+09),
                        (long)(*(float *)(param_3 + 0x110) * 1e+09),
                        (long)(*(float *)(param_2 + 0xe0) * *(float *)(param_3 + 0x110) * 1e+09),
                        param_5,param_6);
  *(undefined4 *)((long)param_1 + 0x54) = uVar11;
  pfVar18 = (float *)(param_1 + 2);
  fVar31 = *pfVar18;
  uVar39 = *(undefined8 *)((long)param_1 + 0x404);
  fVar65 = *(float *)((long)param_1 + 0x14);
  fVar68 = *(float *)(param_1 + 3);
  fVar71 = *(float *)((long)param_1 + 0x1c);
  fVar78 = (float)param_1[0x7f];
  fVar79 = (float)((ulong)param_1[0x7f] >> 0x20);
  fVar76 = (float)param_1[0x7e];
  fVar77 = (float)((ulong)param_1[0x7e] >> 0x20);
  fVar84 = fVar65 + fVar65;
  fVar85 = fVar68 + fVar68;
  fVar83 = *(float *)(param_1 + 0x89);
  fVar81 = fVar31 * (fVar31 + fVar31);
  fVar82 = *(float *)((long)param_1 + 0x424);
  fStack_e5c = (fVar31 + fVar31) * fVar71;
  fStack_e64 = fVar31 * fVar84 - fVar85 * fVar71;
  fStack_e6c = fVar31 * fVar84 + fVar85 * fVar71;
  local_e58 = fVar31 * fVar85 + fVar84 * fVar71;
  local_e68 = fVar31 * fVar85 - fVar84 * fVar71;
  fStack_e54 = fVar65 * fVar85 - fStack_e5c;
  fStack_e5c = fVar65 * fVar85 + fStack_e5c;
  local_e70 = 1.0 - (fVar65 * fVar84 + fVar68 * fVar85);
  local_e60 = 1.0 - (fVar81 + fVar68 * fVar85);
  fVar72 = (float)param_1[0x7c];
  fVar73 = (float)((ulong)param_1[0x7c] >> 0x20);
  fVar74 = (float)param_1[0x7d];
  fVar75 = (float)((ulong)param_1[0x7d] >> 0x20);
  fVar80 = *(float *)(param_1 + 0x80);
  local_e50 = 1.0 - (fVar81 + fVar65 * fVar84);
  fVar81 = (float)uVar39;
  fVar84 = (float)((ulong)uVar39 >> 0x20);
  fVar85 = (float)*(undefined8 *)((long)param_1 + 0x40c);
  fVar47 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x40c) >> 0x20);
  fVar48 = (float)*(undefined8 *)((long)param_1 + 0x414);
  fVar50 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x414) >> 0x20);
  fVar51 = (float)*(undefined8 *)((long)param_1 + 0x41c);
  fVar53 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x41c) >> 0x20);
  local_6d0[0] = local_e70 + fVar80 * (fStack_e6c + fVar82 * local_e68 * fVar83);
  fVar31 = (float)param_1[0x85];
  fVar65 = (float)((ulong)param_1[0x85] >> 0x20);
  fVar68 = (float)param_1[0x86];
  fVar71 = (float)((ulong)param_1[0x86] >> 0x20);
  local_6d0[1] = fVar72 * fStack_e64 + fVar81 * local_e60 + fVar31 * fStack_e5c;
  uStack_6c8._0_4_ = fVar73 * fStack_e64 + fVar84 * local_e60 + fVar65 * fStack_e5c;
  uStack_6c8._4_4_ = fVar74 * fStack_e64 + fVar85 * local_e60 + fVar68 * fStack_e5c;
  afStack_6c0[0] = fVar75 * fStack_e64 + fVar47 * local_e60 + fVar71 * fStack_e5c;
  fVar54 = (float)param_1[0x87];
  fVar57 = (float)((ulong)param_1[0x87] >> 0x20);
  fVar58 = (float)param_1[0x88];
  fVar60 = (float)((ulong)param_1[0x88] >> 0x20);
  afStack_6c0[1] = fVar76 * fStack_e64 + fVar48 * local_e60 + fVar54 * fStack_e5c;
  afStack_6c0[2] = fVar77 * fStack_e64 + fVar50 * local_e60 + fVar57 * fStack_e5c;
  afStack_6c0[3] = fVar78 * fStack_e64 + fVar51 * local_e60 + fVar58 * fStack_e5c;
  afStack_6c0[4] = fVar79 * fStack_e64 + fVar53 * local_e60 + fVar60 * fStack_e5c;
  afStack_6c0[5] = fStack_e64 + fVar80 * (local_e60 + fVar82 * fStack_e5c * fVar83);
  afStack_6c0[6] = fVar72 * local_e58 + fVar81 * fStack_e54 + fVar31 * local_e50;
  afStack_6c0[7] = fVar73 * local_e58 + fVar84 * fStack_e54 + fVar65 * local_e50;
  uStack_6a0 = CONCAT44(fVar75 * local_e58 + fVar47 * fStack_e54 + fVar71 * local_e50,
                        fVar74 * local_e58 + fVar85 * fStack_e54 + fVar68 * local_e50);
  fStack_698 = fVar76 * local_e58 + fVar48 * fStack_e54 + fVar54 * local_e50;
  fStack_694 = fVar77 * local_e58 + fVar50 * fStack_e54 + fVar57 * local_e50;
  fStack_690 = fVar78 * local_e58 + fVar51 * fStack_e54 + fVar58 * local_e50;
  fStack_68c = fVar79 * local_e58 + fVar53 * fStack_e54 + fVar60 * local_e50;
  local_468 = &local_e70;
  param_1[0x7d] =
       CONCAT44(fVar75 * local_e70 + fVar47 * fStack_e6c + fVar71 * local_e68,
                fVar74 * local_e70 + fVar85 * fStack_e6c + fVar68 * local_e68);
  param_1[0x7c] =
       CONCAT44(fVar73 * local_e70 + fVar84 * fStack_e6c + fVar65 * local_e68,
                fVar72 * local_e70 + fVar81 * fStack_e6c + fVar31 * local_e68);
  param_1[0x7f] =
       CONCAT44(fVar79 * local_e70 + fVar53 * fStack_e6c + fVar60 * local_e68,
                fVar78 * local_e70 + fVar51 * fStack_e6c + fVar58 * local_e68);
  param_1[0x7e] =
       CONCAT44(fVar77 * local_e70 + fVar50 * fStack_e6c + fVar57 * local_e68,
                fVar76 * local_e70 + fVar48 * fStack_e6c + fVar54 * local_e68);
  auVar32._4_4_ = fStack_694;
  auVar32._0_4_ = fStack_698;
  auVar32._8_4_ = fStack_690;
  auVar32._12_4_ = fStack_68c;
  auVar5._4_4_ = fStack_694;
  auVar5._0_4_ = fStack_698;
  auVar5._8_4_ = fStack_690;
  auVar5._12_4_ = fStack_68c;
  auVar32 = NEON_ext(auVar32,auVar5,8,1);
  local_448 = 0;
  param_1[0x88] = auVar32._0_8_;
  param_1[0x81] = CONCAT44(uStack_6c8._4_4_,(float)uStack_6c8);
  param_1[0x80] = CONCAT44(local_6d0[1],local_6d0[0]);
  param_1[0x83] = CONCAT44(afStack_6c0[3],afStack_6c0[2]);
  param_1[0x82] = CONCAT44(afStack_6c0[1],afStack_6c0[0]);
  param_1[0x85] = CONCAT44(afStack_6c0[7],afStack_6c0[6]);
  param_1[0x84] = CONCAT44(afStack_6c0[5],afStack_6c0[4]);
  param_1[0x87] = CONCAT44(fStack_694,fStack_698);
  param_1[0x86] = uStack_6a0;
  *(float *)(param_1 + 0x89) = local_e58 + fVar80 * (fStack_e54 + fVar82 * local_e50 * fVar83);
  local_440 = 0;
  local_438 = 9;
  local_460 = __s;
  local_450 = __s;
  FUN_01495290(local_6d0,&local_468,&local_e80);
  uVar12 = local_6f0;
  param_1[0x7c] = CONCAT44(local_6d0[1],local_6d0[0]);
  *(float *)(param_1 + 0x7d) = (float)uStack_6c8;
  *(undefined8 *)((long)param_1 + 0x404) = CONCAT44(afStack_6c0[0],uStack_6c8._4_4_);
  *(float *)((long)param_1 + 0x40c) = afStack_6c0[1];
  param_1[0x85] = CONCAT44(afStack_6c0[3],afStack_6c0[2]);
  *(float *)(param_1 + 0x86) = afStack_6c0[4];
  *(ulong *)((long)param_1 + 0x44c) = CONCAT44(afStack_6c0[6],afStack_6c0[5]);
  *(float *)((long)param_1 + 0x454) = afStack_6c0[7];
  param_1[0x8e] = uStack_6a0;
  *(float *)(param_1 + 0x8f) = fStack_698;
  *(ulong *)((long)param_1 + 0x494) = CONCAT44(fStack_690,fStack_694);
  *(float *)((long)param_1 + 0x49c) = fStack_68c;
  param_1[0x97] = local_688;
  *(undefined4 *)(param_1 + 0x98) = local_680;
  *(ulong *)((long)param_1 + 0x4dc) = CONCAT44(uStack_678,uStack_67c);
  uVar3 = *(uint *)((long)param_1 + 0x3dc);
  uVar13 = (ulong)(int)uVar3;
  *(undefined4 *)((long)param_1 + 0x4e4) = uStack_674;
  param_1[0xa0] = local_670;
  *(undefined4 *)(param_1 + 0xa1) = (undefined4)uStack_668;
  if ((uVar3 != 0) && (local_478 = uVar13, 0 < (int)uVar3)) {
    if (uVar3 < 4) {
      uVar15 = 0;
LAB_014933a8:
      lVar20 = uVar13 - uVar15;
      pfVar14 = afStack_6c0 + uVar15 * 3 + -2;
      pfVar17 = (float *)((long)param_1 + uVar15 * 4 + 0x524);
      do {
        fVar31 = pfVar17[100];
        fVar68 = pfVar17[0x32];
        fVar65 = *pfVar17;
        lVar20 = lVar20 + -1;
        pfVar14[-2] = local_e70 + fVar65 * (fStack_e6c + fVar68 * local_e68 * fVar31);
        pfVar14[-1] = fVar65 + fStack_e64 * (fVar68 + local_e60 * fVar31 * fStack_e5c);
        *pfVar14 = fVar65 + local_e58 * (fVar68 + fStack_e54 * fVar31 * local_e50);
        pfVar14 = pfVar14 + 3;
        pfVar17 = pfVar17 + 1;
      } while (lVar20 != 0);
    }
    else {
      uVar15 = uVar13 & 0xfffffffffffffffc;
      puVar21 = (undefined8 *)((long)param_1 + 0x5ec);
      pfVar14 = local_6d0;
      uVar25 = uVar15;
      do {
        uVar25 = uVar25 - 4;
        fVar31 = (float)puVar21[0x19];
        fVar65 = (float)((ulong)puVar21[0x19] >> 0x20);
        fVar68 = (float)puVar21[0x1a];
        fVar71 = (float)((ulong)puVar21[0x1a] >> 0x20);
        fVar81 = (float)*puVar21;
        fVar84 = (float)((ulong)*puVar21 >> 0x20);
        fVar85 = (float)puVar21[1];
        fVar47 = (float)((ulong)puVar21[1] >> 0x20);
        fVar48 = (float)puVar21[-0x19];
        fVar50 = (float)((ulong)puVar21[-0x19] >> 0x20);
        fVar51 = (float)puVar21[-0x18];
        fVar53 = (float)((ulong)puVar21[-0x18] >> 0x20);
        *pfVar14 = local_e68 * fVar31 + fStack_e6c * fVar81 + local_e70 * fVar48;
        pfVar14[1] = fVar31 * fStack_e5c + fVar81 * local_e60 + fVar48 * fStack_e64;
        pfVar14[2] = fVar31 * local_e50 + fVar81 * fStack_e54 + fVar48 * local_e58;
        pfVar14[3] = local_e68 * fVar65 + fStack_e6c * fVar84 + local_e70 * fVar50;
        pfVar14[4] = fVar65 * fStack_e5c + fVar84 * local_e60 + fVar50 * fStack_e64;
        pfVar14[5] = fVar65 * local_e50 + fVar84 * fStack_e54 + fVar50 * local_e58;
        pfVar14[6] = local_e68 * fVar68 + fStack_e6c * fVar85 + local_e70 * fVar51;
        pfVar14[7] = fVar68 * fStack_e5c + fVar85 * local_e60 + fVar51 * fStack_e64;
        pfVar14[8] = fVar68 * local_e50 + fVar85 * fStack_e54 + fVar51 * local_e58;
        pfVar14[9] = local_e68 * fVar71 + fStack_e6c * fVar47 + local_e70 * fVar53;
        pfVar14[10] = fVar71 * fStack_e5c + fVar47 * local_e60 + fVar53 * fStack_e64;
        pfVar14[0xb] = fVar71 * local_e50 + fVar47 * fStack_e54 + fVar53 * local_e58;
        pfVar14 = pfVar14 + 0xc;
        puVar21 = puVar21 + 2;
      } while (uVar25 != 0);
      if (uVar15 != uVar13) goto LAB_014933a8;
    }
    if (uVar3 < 9) {
      lVar16 = 0;
    }
    else {
      uVar25 = 8;
      if ((uVar13 & 7) != 0) {
        uVar25 = uVar13 & 7;
      }
      lVar16 = uVar13 - uVar25;
      puVar21 = (undefined8 *)((long)param_1 + 0x534);
      lVar20 = lVar16;
      pfVar14 = local_6d0;
      do {
        fVar31 = *pfVar14;
        fVar65 = pfVar14[3];
        lVar20 = lVar20 + -8;
        fVar68 = pfVar14[0xc];
        fVar71 = pfVar14[0xf];
        fVar81 = pfVar14[0x12];
        fVar84 = pfVar14[0x15];
        puVar21[-1] = CONCAT44(pfVar14[9],pfVar14[6]);
        puVar21[-2] = CONCAT44(fVar65,fVar31);
        puVar21[1] = CONCAT44(fVar84,fVar81);
        *puVar21 = CONCAT44(fVar71,fVar68);
        puVar21 = puVar21 + 4;
        pfVar14 = pfVar14 + 0x18;
      } while (lVar20 != 0);
    }
    lVar20 = uVar13 - lVar16;
    pfVar14 = local_6d0 + lVar16 * 3;
    pfVar17 = (float *)((long)param_1 + lVar16 * 4 + 0x524);
    do {
      lVar20 = lVar20 + -1;
      *pfVar17 = *pfVar14;
      pfVar14 = pfVar14 + 3;
      pfVar17 = pfVar17 + 1;
    } while (lVar20 != 0);
    if (uVar3 < 9) {
      lVar16 = 0;
    }
    else {
      uVar25 = 8;
      if ((uVar13 & 7) != 0) {
        uVar25 = uVar13 & 7;
      }
      lVar16 = uVar13 - uVar25;
      puVar22 = (undefined4 *)((long)&uStack_6a0 + 4);
      puVar21 = (undefined8 *)((long)param_1 + 0x5fc);
      lVar20 = lVar16;
      do {
        uVar11 = *puVar22;
        uVar27 = puVar22[3];
        uVar28 = puVar22[6];
        uVar30 = puVar22[9];
        uVar38 = puVar22[-0xc];
        uVar43 = puVar22[-9];
        puVar8 = puVar22 + -6;
        puVar9 = puVar22 + -3;
        puVar22 = puVar22 + 0x18;
        lVar20 = lVar20 + -8;
        puVar21[-1] = CONCAT44(*puVar9,*puVar8);
        puVar21[-2] = CONCAT44(uVar43,uVar38);
        puVar21[1] = CONCAT44(uVar30,uVar28);
        *puVar21 = CONCAT44(uVar27,uVar11);
        puVar21 = puVar21 + 4;
      } while (lVar20 != 0);
    }
    lVar20 = uVar13 - lVar16;
    pfVar14 = local_6d0 + lVar16 * 3 + 1;
    pfVar17 = (float *)((long)param_1 + lVar16 * 4 + 0x5ec);
    do {
      lVar20 = lVar20 + -1;
      *pfVar17 = *pfVar14;
      pfVar14 = pfVar14 + 3;
      pfVar17 = pfVar17 + 1;
    } while (lVar20 != 0);
    if (uVar3 < 9) {
      lVar16 = 0;
    }
    else {
      uVar25 = 8;
      if ((uVar13 & 7) != 0) {
        uVar25 = uVar13 & 7;
      }
      lVar16 = uVar13 - uVar25;
      pfVar14 = &fStack_698;
      puVar21 = (undefined8 *)((long)param_1 + 0x6c4);
      lVar20 = lVar16;
      do {
        fVar31 = *pfVar14;
        fVar65 = pfVar14[3];
        fVar68 = pfVar14[6];
        fVar71 = pfVar14[9];
        fVar81 = pfVar14[-0xc];
        fVar84 = pfVar14[-9];
        pfVar10 = pfVar14 + -6;
        pfVar17 = pfVar14 + -3;
        pfVar14 = pfVar14 + 0x18;
        lVar20 = lVar20 + -8;
        puVar21[-1] = CONCAT44(*pfVar17,*pfVar10);
        puVar21[-2] = CONCAT44(fVar84,fVar81);
        puVar21[1] = CONCAT44(fVar71,fVar68);
        *puVar21 = CONCAT44(fVar65,fVar31);
        puVar21 = puVar21 + 4;
      } while (lVar20 != 0);
    }
    lVar20 = uVar13 - lVar16;
    pfVar14 = afStack_6c0 + lVar16 * 3 + -2;
    pfVar17 = (float *)((long)param_1 + lVar16 * 4 + 0x6b4);
    do {
      lVar20 = lVar20 + -1;
      *pfVar17 = *pfVar14;
      pfVar14 = pfVar14 + 3;
      pfVar17 = pfVar17 + 1;
    } while (lVar20 != 0);
  }
  if ((local_e00 != (undefined1 *)0x0) && (local_478 = local_6f0, 0 < (long)local_6f0)) {
    if (local_6f0 < 4) {
      uVar25 = 0;
LAB_01493638:
      lVar20 = local_6f0 - uVar25;
      pfVar14 = local_6d0 + uVar25 * 3 + 1;
      pfVar17 = local_df8 + uVar25;
      do {
        fVar31 = pfVar17[local_6f0 * 2];
        fVar68 = pfVar17[local_6f0];
        fVar65 = *pfVar17;
        lVar20 = lVar20 + -1;
        pfVar14[-1] = local_e70 + fVar65 * (fStack_e6c + fVar68 * local_e68 * fVar31);
        *pfVar14 = fVar65 + fStack_e64 * (fVar68 + local_e60 * fVar31 * fStack_e5c);
        pfVar14[1] = fVar65 + local_e58 * (fVar68 + fStack_e54 * fVar31 * local_e50);
        pfVar14 = pfVar14 + 3;
        pfVar17 = pfVar17 + 1;
      } while (lVar20 != 0);
    }
    else {
      uVar25 = local_6f0 & 0xfffffffffffffffc;
      pfVar14 = local_6d0;
      pfVar17 = local_df8;
      uVar13 = uVar25;
      do {
        uVar86 = *(undefined8 *)(pfVar17 + local_6f0 * 2 + 2);
        uVar39 = *(undefined8 *)(pfVar17 + local_6f0 * 2);
        uVar36 = *(undefined8 *)(pfVar17 + local_6f0 + 2);
        uVar33 = *(undefined8 *)(pfVar17 + local_6f0);
        uVar13 = uVar13 - 4;
        fVar31 = (float)uVar39;
        fVar65 = (float)((ulong)uVar39 >> 0x20);
        fVar68 = (float)uVar86;
        fVar71 = (float)((ulong)uVar86 >> 0x20);
        fVar81 = (float)uVar33;
        fVar84 = (float)((ulong)uVar33 >> 0x20);
        fVar85 = (float)uVar36;
        fVar47 = (float)((ulong)uVar36 >> 0x20);
        fVar48 = (float)*(undefined8 *)pfVar17;
        fVar50 = (float)((ulong)*(undefined8 *)pfVar17 >> 0x20);
        fVar51 = (float)*(undefined8 *)(pfVar17 + 2);
        fVar53 = (float)((ulong)*(undefined8 *)(pfVar17 + 2) >> 0x20);
        *pfVar14 = local_e68 * fVar31 + fStack_e6c * fVar81 + local_e70 * fVar48;
        pfVar14[1] = fVar31 * fStack_e5c + fVar81 * local_e60 + fVar48 * fStack_e64;
        pfVar14[2] = fVar31 * local_e50 + fVar81 * fStack_e54 + fVar48 * local_e58;
        pfVar14[3] = local_e68 * fVar65 + fStack_e6c * fVar84 + local_e70 * fVar50;
        pfVar14[4] = fVar65 * fStack_e5c + fVar84 * local_e60 + fVar50 * fStack_e64;
        pfVar14[5] = fVar65 * local_e50 + fVar84 * fStack_e54 + fVar50 * local_e58;
        pfVar14[6] = local_e68 * fVar68 + fStack_e6c * fVar85 + local_e70 * fVar51;
        pfVar14[7] = fVar68 * fStack_e5c + fVar85 * local_e60 + fVar51 * fStack_e64;
        pfVar14[8] = fVar68 * local_e50 + fVar85 * fStack_e54 + fVar51 * local_e58;
        pfVar14[9] = local_e68 * fVar71 + fStack_e6c * fVar47 + local_e70 * fVar53;
        pfVar14[10] = fVar71 * fStack_e5c + fVar47 * local_e60 + fVar53 * fStack_e64;
        pfVar14[0xb] = fVar71 * local_e50 + fVar47 * fStack_e54 + fVar53 * local_e58;
        pfVar14 = pfVar14 + 0xc;
        pfVar17 = pfVar17 + 4;
      } while (uVar13 != 0);
      if (local_6f0 != uVar25) goto LAB_01493638;
    }
    if (local_6f0 < 9) {
      uVar13 = 0;
    }
    else {
      uVar13 = 8;
      if ((local_6f0 & 7) != 0) {
        uVar13 = local_6f0 & 7;
      }
      uVar13 = local_6f0 - uVar13;
      puVar21 = auStack_df0 + 1;
      uVar25 = uVar13;
      pfVar14 = local_6d0;
      do {
        fVar31 = *pfVar14;
        fVar65 = pfVar14[3];
        uVar25 = uVar25 - 8;
        fVar68 = pfVar14[0xc];
        fVar71 = pfVar14[0xf];
        fVar81 = pfVar14[0x12];
        fVar84 = pfVar14[0x15];
        puVar21[-1] = CONCAT44(pfVar14[9],pfVar14[6]);
        puVar21[-2] = CONCAT44(fVar65,fVar31);
        puVar21[1] = CONCAT44(fVar84,fVar81);
        *puVar21 = CONCAT44(fVar71,fVar68);
        puVar21 = puVar21 + 4;
        pfVar14 = pfVar14 + 0x18;
      } while (uVar25 != 0);
    }
    pfVar14 = local_6d0 + uVar13 * 3;
    do {
      local_df8[uVar13] = *pfVar14;
      uVar13 = uVar13 + 1;
      pfVar14 = pfVar14 + 3;
    } while (uVar12 != uVar13);
    if (uVar12 < 9) {
      uVar13 = 0;
    }
    else {
      uVar13 = 8;
      if ((uVar12 & 7) != 0) {
        uVar13 = uVar12 & 7;
      }
      puVar22 = (undefined4 *)((long)&uStack_6a0 + 4);
      uVar13 = uVar12 - uVar13;
      puVar21 = (undefined8 *)((long)auStack_df0 + uVar12 * 4 + 8);
      uVar25 = uVar13;
      do {
        uVar11 = *puVar22;
        uVar27 = puVar22[3];
        uVar28 = puVar22[6];
        uVar30 = puVar22[9];
        uVar38 = puVar22[-0xc];
        uVar43 = puVar22[-9];
        puVar8 = puVar22 + -6;
        puVar9 = puVar22 + -3;
        puVar22 = puVar22 + 0x18;
        uVar25 = uVar25 - 8;
        puVar21[-1] = CONCAT44(*puVar9,*puVar8);
        puVar21[-2] = CONCAT44(uVar43,uVar38);
        puVar21[1] = CONCAT44(uVar30,uVar28);
        *puVar21 = CONCAT44(uVar27,uVar11);
        puVar21 = puVar21 + 4;
      } while (uVar25 != 0);
    }
    pfVar14 = local_6d0 + uVar13 * 3 + 1;
    do {
      local_df8[uVar12 + uVar13] = *pfVar14;
      uVar13 = uVar13 + 1;
      pfVar14 = pfVar14 + 3;
    } while (uVar12 != uVar13);
    if (uVar12 < 9) {
      lVar16 = 0;
    }
    else {
      uVar13 = 8;
      if ((uVar12 & 7) != 0) {
        uVar13 = uVar12 & 7;
      }
      pfVar14 = &fStack_698;
      lVar16 = uVar12 - uVar13;
      puVar21 = auStack_df0 + uVar12 + 1;
      lVar20 = lVar16;
      do {
        fVar31 = *pfVar14;
        fVar65 = pfVar14[3];
        fVar68 = pfVar14[6];
        fVar71 = pfVar14[9];
        fVar81 = pfVar14[-0xc];
        fVar84 = pfVar14[-9];
        pfVar17 = pfVar14 + -6;
        pfVar10 = pfVar14 + -3;
        pfVar14 = pfVar14 + 0x18;
        lVar20 = lVar20 + -8;
        puVar21[-1] = CONCAT44(*pfVar10,*pfVar17);
        puVar21[-2] = CONCAT44(fVar84,fVar81);
        puVar21[1] = CONCAT44(fVar71,fVar68);
        *puVar21 = CONCAT44(fVar65,fVar31);
        puVar21 = puVar21 + 4;
      } while (lVar20 != 0);
    }
    lVar20 = uVar12 - lVar16;
    pfVar14 = afStack_6c0 + lVar16 * 3 + -2;
    pfVar17 = local_df8 + lVar16 + uVar12 * 2;
    do {
      lVar20 = lVar20 + -1;
      *pfVar17 = *pfVar14;
      pfVar14 = pfVar14 + 3;
      pfVar17 = pfVar17 + 1;
    } while (lVar20 != 0);
  }
  FUN_01497168(param_4,param_6,param_3,&local_e80,&local_e90);
  param_1[7] = local_e80;
  *(undefined4 *)(param_1 + 8) = local_e78;
  *(undefined8 *)((long)param_1 + 0x44) = local_e90;
  *(undefined4 *)((long)param_1 + 0x4c) = local_e88;
  if (((*(char *)(param_2 + 0xb) != '\0' || *(char *)(param_2 + 10) != '\0') ||
      (*(char *)(param_2 + 0x16) != '\0')) || (*(char *)(param_2 + 0x17) != '\0')) {
    FUN_01497168(param_4,param_5,param_3,auStack_88,auStack_7c);
    if (*(char *)(param_2 + 0xb) != '\0' || *(char *)(param_2 + 10) != '\0') {
      local_ea8 = (long)*(int *)((long)param_1 + 0x3dc);
      local_eb8[0] = (long)param_1 + 0x524;
      uStack_ea0 = 0x32;
      FUN_013ee7c0(&local_a0,auStack_88,auStack_7c,(long)param_1 + 0x3ac,pfVar18,local_eb8);
    }
  }
  uVar11 = FUN_01492dc8(param_4);
  *(undefined4 *)(param_1 + 0xc) = uVar11;
  iVar1 = *(int *)((long)param_1 + 0x54);
  iVar2 = *(int *)(param_2 + 0xe4);
  if (*(char *)(param_2 + 0x100) == '\0') {
    bVar6 = false;
    cVar19 = *(char *)((long)param_1 + 0x59);
    if (iVar1 < iVar2) goto LAB_0149394c;
LAB_01493930:
    bVar7 = cVar19 != '\0';
LAB_01493970:
    FUN_0149410c(local_6d0,iVar2 <= iVar1,bVar7,*(undefined1 *)(param_1 + 0xb),bVar6,
                 (float *)(param_2 + 0xe0),param_3,param_4,param_5,param_6);
    uVar39 = param_1[0x7e];
    uVar86 = param_1[0x7f];
    uVar36 = CONCAT44(uStack_6c8._4_4_,(float)uStack_6c8);
    uVar33 = CONCAT44(local_6d0[1],local_6d0[0]);
    uStack_6c8._0_4_ = (float)param_1[0x7d];
    uStack_6c8._4_4_ = (float)((ulong)param_1[0x7d] >> 0x20);
    local_6d0[0] = (float)param_1[0x7c];
    local_6d0[1] = (float)((ulong)param_1[0x7c] >> 0x20);
    uVar35 = CONCAT44(afStack_6c0[7],afStack_6c0[6]);
    uVar34 = CONCAT44(afStack_6c0[5],afStack_6c0[4]);
    uVar70 = param_1[0x85];
    uVar69 = param_1[0x84];
    param_1[0x7d] = uVar36;
    param_1[0x7c] = uVar33;
    param_1[0x7f] = CONCAT44(afStack_6c0[3],afStack_6c0[2]);
    param_1[0x7e] = CONCAT44(afStack_6c0[1],afStack_6c0[0]);
    uVar36 = param_1[0x87];
    uVar33 = param_1[0x86];
    afStack_6c0[2] = (float)uVar86;
    afStack_6c0[3] = (float)((ulong)uVar86 >> 0x20);
    afStack_6c0[0] = (float)uVar39;
    afStack_6c0[1] = (float)((ulong)uVar39 >> 0x20);
    afStack_6c0[6] = (float)param_1[0x81];
    afStack_6c0[7] = (float)((ulong)param_1[0x81] >> 0x20);
    afStack_6c0[4] = (float)param_1[0x80];
    afStack_6c0[5] = (float)((ulong)param_1[0x80] >> 0x20);
    param_1[0x85] = local_688;
    param_1[0x84] = CONCAT44(fStack_68c,fStack_690);
    uVar29 = param_1[0x8d];
    uVar26 = param_1[0x8c];
    uVar37 = param_1[0x83];
    uVar55 = param_1[0x82];
    param_1[0x81] = uVar35;
    param_1[0x80] = uVar34;
    uVar44 = param_1[0x89];
    uVar40 = param_1[0x88];
    uVar63 = param_1[0x8b];
    uVar61 = param_1[0x8a];
    param_1[0x87] = CONCAT44(uStack_674,uStack_678);
    param_1[0x86] = CONCAT44(uStack_67c,local_680);
    uVar39 = param_1[0x8e];
    uVar86 = param_1[0x8f];
    uStack_678 = (undefined4)uVar36;
    uStack_674 = (undefined4)((ulong)uVar36 >> 0x20);
    local_680 = (undefined4)uVar33;
    uStack_67c = (undefined4)((ulong)uVar33 >> 0x20);
    param_1[0x89] = uStack_668;
    param_1[0x88] = local_670;
    uVar52 = param_1[0x91];
    uVar49 = param_1[0x90];
    param_1[0x83] = CONCAT44(fStack_694,fStack_698);
    param_1[0x82] = uStack_6a0;
    fStack_698 = (float)uVar37;
    fStack_694 = (float)((ulong)uVar37 >> 0x20);
    param_1[0x8d] = uStack_648;
    param_1[0x8c] = local_650;
    uVar12 = param_1[0x95];
    uVar34 = param_1[0x94];
    param_1[0x95] = uStack_608;
    param_1[0x94] = local_610;
    param_1[0x8b] = uStack_658;
    param_1[0x8a] = local_660;
    uVar59 = param_1[0x93];
    uVar56 = param_1[0x92];
    param_1[0x8f] = uStack_638;
    param_1[0x8e] = local_640;
    uVar67 = param_1[0x97];
    uVar66 = param_1[0x96];
    param_1[0x91] = uStack_628;
    param_1[0x90] = local_630;
    uVar45 = param_1[0x99];
    uVar41 = param_1[0x98];
    param_1[0x93] = uStack_618;
    param_1[0x92] = local_620;
    uVar64 = param_1[0x9b];
    uVar62 = param_1[0x9a];
    param_1[0x97] = uStack_5f8;
    param_1[0x96] = local_600;
    uVar33 = param_1[0x9c];
    uVar36 = param_1[0x9d];
    param_1[0x99] = uStack_5e8;
    param_1[0x98] = local_5f0;
    param_1[0x9b] = uStack_5d8;
    param_1[0x9a] = local_5e0;
    uVar37 = param_1[0x9f];
    uVar35 = param_1[0x9e];
    uVar46 = param_1[0xa1];
    uVar42 = param_1[0xa0];
    param_1[0x9d] = uStack_5c8;
    param_1[0x9c] = local_5d0;
    param_1[0x9f] = uStack_5b8;
    param_1[0x9e] = local_5c0;
    fStack_690 = (float)uVar69;
    fStack_68c = (float)((ulong)uVar69 >> 0x20);
    param_1[0xa1] = uStack_5a8;
    param_1[0xa0] = local_5b0;
    param_1[0xa3] = uStack_598;
    param_1[0xa2] = local_5a0;
    *(undefined4 *)(param_1 + 0xa4) = local_590;
    uStack_6a0 = uVar55;
    local_688 = uVar70;
    local_670 = uVar40;
    uStack_668 = uVar44;
    local_660 = uVar61;
    uStack_658 = uVar63;
    local_650 = uVar26;
    uStack_648 = uVar29;
    local_640 = uVar39;
    uStack_638 = uVar86;
    local_630 = uVar49;
    uStack_628 = uVar52;
    local_620 = uVar56;
    uStack_618 = uVar59;
    local_610 = uVar34;
    uStack_608 = uVar12;
    local_600 = uVar66;
    uStack_5f8 = uVar67;
    local_5f0 = uVar41;
    uStack_5e8 = uVar45;
    local_5e0 = uVar62;
    uStack_5d8 = uVar64;
    local_5d0 = uVar33;
    uStack_5c8 = uVar36;
    local_5c0 = uVar35;
    uStack_5b8 = uVar37;
    local_5b0 = uVar42;
    uStack_5a8 = uVar46;
  }
  else {
    fVar31 = local_6d8;
    if (local_6d8 <= local_6e0._4_4_) {
      fVar31 = local_6e0._4_4_;
    }
    if (fVar31 <= (float)local_6e0) {
      fVar31 = (float)local_6e0;
    }
    bVar6 = *(float *)(param_2 + 0x104) < fVar31;
    cVar19 = *(char *)((long)param_1 + 0x59);
    if (iVar2 <= iVar1) goto LAB_01493930;
LAB_0149394c:
    if (cVar19 != '\0') {
      bVar7 = true;
      goto LAB_01493970;
    }
    if ((*(char *)(param_1 + 0xb) == '\0' & (bVar6 ^ 0xffU)) == 0) {
      bVar7 = false;
      goto LAB_01493970;
    }
  }
  if (local_e00 == (undefined1 *)0x0) goto LAB_01493c9c;
  if ((*(char *)(param_2 + 0x16) != '\0') || (*(char *)(param_2 + 0x17) != '\0')) {
    local_ee0[0] = local_df8;
    local_ed0 = local_6f0;
    uStack_ec8 = local_6f0;
    FUN_013ee7c0(&local_a0,auStack_88,auStack_7c,local_e00 + 0x33c,pfVar18,local_ee0);
  }
  uStack_608 = (ulong)*(int *)(local_e00 + 0x36c);
  FUN_00fbf744(param_2 + 0x18,local_e00 + 0x33c,local_6d0);
  uVar13 = uStack_608;
  uVar12 = 0;
  if ((long)uStack_608 < 1) {
    uVar12 = uStack_608;
  }
  uVar15 = uStack_608 - uVar12;
  uVar25 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar25 = uVar15;
  }
  if (0 < (long)uVar12) {
    if (uVar12 < 8) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar12 & 0xfffffffffffffff8;
      pfVar18 = afStack_6c0;
      uVar24 = uVar23;
      do {
        uVar24 = uVar24 - 8;
        fVar31 = (float)*(undefined8 *)(pfVar18 + -4);
        fVar65 = (float)((ulong)*(undefined8 *)(pfVar18 + -4) >> 0x20);
        fVar68 = (float)*(undefined8 *)(pfVar18 + -2);
        fVar71 = (float)((ulong)*(undefined8 *)(pfVar18 + -2) >> 0x20);
        *(ulong *)(pfVar18 + -2) = CONCAT44(fVar71 * fVar71,fVar68 * fVar68);
        *(ulong *)(pfVar18 + -4) = CONCAT44(fVar65 * fVar65,fVar31 * fVar31);
        pfVar18[4] = pfVar18[2] * pfVar18[2];
        pfVar18[5] = pfVar18[3] * pfVar18[3];
        *pfVar18 = *pfVar18 * *pfVar18;
        pfVar18[1] = pfVar18[1] * pfVar18[1];
        pfVar18 = pfVar18 + 8;
      } while (uVar24 != 0);
      if (uVar12 == uVar23) goto LAB_01493bd0;
    }
    lVar20 = uVar23 - uVar12;
    pfVar18 = local_6d0 + uVar23;
    do {
      bVar6 = lVar20 != -1;
      lVar20 = lVar20 + 1;
      *pfVar18 = *pfVar18 * *pfVar18;
      pfVar18 = pfVar18 + 1;
    } while (bVar6);
  }
LAB_01493bd0:
  lVar20 = (uVar25 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar15) {
    pfVar18 = local_6d0 + uVar12;
    uVar24 = uVar12;
    do {
      uVar24 = uVar24 + 4;
      fVar31 = (float)*(undefined8 *)pfVar18;
      fVar65 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20);
      fVar68 = (float)*(undefined8 *)(pfVar18 + 2);
      fVar71 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20);
      *(ulong *)(pfVar18 + 2) = CONCAT44(fVar71 * fVar71,fVar68 * fVar68);
      *(ulong *)pfVar18 = CONCAT44(fVar65 * fVar65,fVar31 * fVar31);
      pfVar18 = pfVar18 + 4;
    } while ((long)uVar24 < lVar20);
  }
  if (lVar20 < (long)uVar13) {
    uVar15 = (long)uVar15 % 4;
    if (7 < uVar15) {
      uVar24 = uVar15 & 0xfffffffffffffff8;
      lVar20 = lVar20 + uVar24;
      pfVar18 = afStack_6c0 + uVar12 + (uVar25 & 0xfffffffffffffffc);
      uVar12 = uVar24;
      do {
        uVar12 = uVar12 - 8;
        fVar31 = (float)*(undefined8 *)(pfVar18 + -4);
        fVar65 = (float)((ulong)*(undefined8 *)(pfVar18 + -4) >> 0x20);
        fVar68 = (float)*(undefined8 *)(pfVar18 + -2);
        fVar71 = (float)((ulong)*(undefined8 *)(pfVar18 + -2) >> 0x20);
        *(ulong *)(pfVar18 + -2) = CONCAT44(fVar71 * fVar71,fVar68 * fVar68);
        *(ulong *)(pfVar18 + -4) = CONCAT44(fVar65 * fVar65,fVar31 * fVar31);
        pfVar18[4] = pfVar18[2] * pfVar18[2];
        pfVar18[5] = pfVar18[3] * pfVar18[3];
        *pfVar18 = *pfVar18 * *pfVar18;
        pfVar18[1] = pfVar18[1] * pfVar18[1];
        pfVar18 = pfVar18 + 8;
      } while (uVar12 != 0);
      if (uVar15 == uVar24) goto LAB_01493c74;
    }
    lVar16 = uVar13 - lVar20;
    pfVar18 = local_6d0 + lVar20;
    do {
      lVar16 = lVar16 + -1;
      *pfVar18 = *pfVar18 * *pfVar18;
      pfVar18 = pfVar18 + 1;
    } while (lVar16 != 0);
  }
LAB_01493c74:
  local_468 = local_df8;
  local_460 = local_6d0;
  local_458 = local_468;
  FUN_0149562c(__s,&local_468,&local_458);
LAB_01493c9c:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01493cdc  FUN_01493cdc  size=1072

int FUN_01493cdc(long *param_1,int param_2,undefined8 param_3,long param_4,long param_5,long param_6
                ,long param_7,long param_8,long param_9)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  int local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_bc;
  float local_b4;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  long lStack_80;
  
  if (param_2 == 1) {
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    lVar17 = 1;
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = uVar5 / uVar4;
    }
    uVar11 = (param_1[1] + uVar5) - 1;
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar11 / uVar4;
    }
    param_8 = *(long *)(*param_1 + (uVar5 - uVar6 * uVar4) * 0x28);
    param_9 = *(long *)(*param_1 + (uVar11 - uVar7 * uVar4) * 0x28);
    plVar18 = param_1;
  }
  else {
    param_8 = param_8 + param_4;
    param_9 = param_9 + param_4;
    auVar27 = FUN_016ec398(param_1,param_8);
    plVar18 = auVar27._8_8_;
    lVar17 = auVar27._0_8_;
  }
  param_4 = param_4 - param_5;
  bVar8 = 1;
  local_fc = 0;
  do {
    lVar16 = lVar17 + -1;
    lVar19 = param_8;
    do {
      if (lVar17 == param_1[1]) {
        return local_fc;
      }
      uVar4 = plVar18[2];
      lVar10 = *plVar18;
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (ulong)(plVar18[3] + lVar17) / uVar4;
      }
      lVar12 = (plVar18[3] + lVar17) - uVar5 * uVar4;
      plVar13 = (long *)(lVar10 + lVar12 * 0x28);
      lVar15 = *plVar13;
      lVar3 = param_9;
      if (lVar15 < param_9) {
        lVar3 = lVar15;
      }
      param_8 = lVar3;
      if (param_2 == 0) {
        lVar9 = lVar19 + param_7;
        bVar1 = lVar9 < lVar3;
        if (lVar9 < lVar3) {
          local_fc = local_fc + 1;
          param_8 = lVar19 + param_6;
        }
        else if ((bool)(lVar15 < param_9 & (bVar8 ^ 1))) goto LAB_01493e0c;
        lVar12 = lVar19 + param_6 + param_8;
        bVar2 = lVar3 <= lVar9;
        lVar10 = lVar12 + 2;
        if (-1 < lVar12 + 1) {
          lVar10 = lVar12 + 1;
        }
        auVar27 = FUN_016ec2ac(param_1,lVar10 >> 1);
        plVar13 = auVar27._8_8_;
        lStack_a8 = auVar27._0_8_;
        uVar6 = plVar13[2];
        local_b0 = lStack_a8 + -1;
        uVar4 = plVar13[3] + lStack_a8;
        uVar5 = plVar13[3] + local_b0;
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar4 / uVar6;
        }
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = uVar5 / uVar6;
        }
        plVar14 = (long *)(*plVar13 + (uVar4 - uVar7 * uVar6) * 0x28);
        plVar13 = (long *)(*plVar13 + (uVar5 - uVar11 * uVar6) * 0x28);
        fVar25 = 1e+09 / (float)(*plVar14 - *plVar13);
        fVar21 = (float)*(undefined8 *)((long)plVar13 + 0x14);
        fVar23 = (float)*(undefined8 *)((long)plVar14 + 0x14);
        fVar22 = (float)((ulong)*(undefined8 *)((long)plVar13 + 0x14) >> 0x20);
        fVar24 = (float)((ulong)*(undefined8 *)((long)plVar14 + 0x14) >> 0x20);
        fVar20 = ((float)((lVar10 >> 1) - *plVar13) / 1e+09) * fVar25;
        local_b4 = fVar25 * (*(float *)((long)plVar14 + 0x1c) - *(float *)((long)plVar13 + 0x1c));
        fVar26 = 1.0 - fVar20;
        local_c0 = *(float *)((long)plVar13 + 0x1c) +
                   fVar26 * fVar20 * *(float *)((long)plVar14 + 0x1c);
        local_c8 = CONCAT44(fVar22 * fVar26 + fVar24 * fVar20,fVar21 * fVar26 + fVar23 * fVar20);
        local_bc = CONCAT44((fVar24 - fVar22) * fVar25,(fVar23 - fVar21) * fVar25);
      }
      else {
LAB_01493e0c:
        lVar9 = lVar10 + lVar12 * 0x28;
        local_c8 = *(undefined8 *)(lVar9 + 0x14);
        local_c0 = *(float *)(lVar9 + 0x1c);
        uVar4 = plVar18[2];
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
        }
        plVar14 = (long *)(*plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28);
        fVar20 = 1e+09 / (float)(*plVar13 - *plVar14);
        local_bc = CONCAT44(fVar20 * (*(float *)(lVar9 + 0x18) - *(float *)(plVar14 + 3)),
                            fVar20 * (*(float *)(lVar9 + 0x14) - *(float *)((long)plVar14 + 0x14)));
        local_b4 = fVar20 * (*(float *)(lVar9 + 0x1c) - *(float *)((long)plVar14 + 0x1c));
        local_b0 = lVar16;
        lStack_a8 = lVar17;
        if (param_4 == 0) {
          lVar10 = lVar10 + lVar12 * 0x28;
          local_a0 = *(undefined8 *)(lVar10 + 8);
          uVar4 = plVar18[2];
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
          }
          lVar12 = *plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28;
          uStack_98 = CONCAT44(fVar20 * (*(float *)(lVar10 + 8) - *(float *)(lVar12 + 8)),
                               *(undefined4 *)(lVar10 + 0x10));
          local_90 = CONCAT44(fVar20 * (*(float *)(lVar10 + 0x10) - *(float *)(lVar12 + 0x10)),
                              fVar20 * (*(float *)(lVar10 + 0xc) - *(float *)(lVar12 + 0xc)));
          local_88 = lVar16;
          lStack_80 = lVar17;
          FUN_01495000(param_3,&local_c8,&local_a0,lVar19,lVar3,1,param_9 <= lVar15);
          break;
        }
        bVar2 = true;
        bVar1 = false;
      }
      FUN_01432884(&local_f0,param_1,lVar19 - param_4,param_8 - param_4,param_6,param_2 == 1);
      uStack_98 = uStack_e8;
      local_a0 = local_f0;
      local_90 = local_e0;
      lStack_80 = lStack_d0;
      local_88 = local_d8;
      FUN_01495000(param_3,&local_c8,&local_a0,lVar19,param_8,bVar2,param_9 <= lVar15);
      bVar8 = 0;
      lVar19 = param_8;
    } while (bVar1);
    bVar8 = 0;
    lVar17 = lVar17 + 1;
    if (param_9 <= lVar15) {
      return local_fc;
    }
  } while( true );
}


// ==== 0149410c  FUN_0149410c  size=2588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0149410c(void *param_1,byte param_2,byte param_3,byte param_4,byte param_5,float *param_6,
                 undefined8 *param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  int iVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_11f8;
  float fStack_11f4;
  float local_11f0;
  float fStack_11ec;
  float local_11e8;
  float fStack_11e4;
  float local_11e0;
  float fStack_11dc;
  float local_11d8;
  undefined8 *local_11d0;
  undefined8 *puStack_11c8;
  undefined8 *local_11c0;
  undefined8 uStack_11b8;
  float *local_11b0;
  byte *pbStack_11a8;
  byte *local_11a0;
  byte *pbStack_1198;
  long *local_1190;
  long *plStack_1188;
  long *local_1180;
  long *plStack_1178;
  undefined1 *local_1170;
  undefined2 *puStack_1168;
  undefined2 *local_1160;
  undefined2 local_1108;
  undefined1 local_1106;
  undefined2 local_1100;
  undefined1 local_10fe;
  undefined1 local_10fc [4];
  long local_10f8;
  long local_10f0;
  long local_10e8;
  long local_10e0;
  long local_10d8;
  long local_10d0;
  long local_10c8;
  long local_10c0;
  long local_10b8;
  long local_10b0;
  long local_10a8;
  long local_10a0;
  byte local_1098;
  byte local_1094 [4];
  byte local_1090 [4];
  byte local_108c [4];
  undefined8 local_1088;
  float local_1080;
  float fStack_107c;
  float fStack_1078;
  float fStack_1074;
  float fStack_1070;
  float local_106c;
  float fStack_1068;
  float fStack_1064;
  float fStack_1060;
  float local_105c;
  float fStack_1058;
  float fStack_1054;
  float fStack_1050;
  float fStack_104c;
  float local_1048;
  float fStack_1044;
  float fStack_1040;
  float fStack_103c;
  undefined8 local_1038;
  undefined4 local_1030;
  undefined8 local_102c;
  undefined4 local_1024;
  undefined8 local_1020;
  undefined4 local_1018;
  undefined1 auStack_1010 [8];
  float *local_1008;
  undefined8 *local_1000;
  undefined8 *local_ff0;
  undefined8 local_fe8;
  undefined8 local_fe0;
  undefined8 local_fd8;
  undefined8 local_fd0;
  undefined4 local_fc8;
  undefined8 local_fc4;
  undefined4 local_fbc;
  undefined8 local_fb8;
  undefined4 local_fb0;
  undefined8 local_fac;
  undefined4 local_fa4;
  undefined8 local_fa0;
  undefined8 uStack_f98;
  undefined8 uStack_f90;
  undefined8 uStack_f88;
  undefined4 local_f80;
  undefined8 local_f7c;
  undefined8 uStack_f74;
  undefined8 local_f6c;
  undefined8 uStack_f64;
  undefined4 local_f5c;
  undefined8 local_f58;
  undefined8 uStack_f50;
  undefined8 local_f48;
  undefined8 uStack_f40;
  undefined4 local_f38;
  undefined8 local_f34;
  undefined8 uStack_f2c;
  undefined8 local_f24;
  undefined8 local_f1c;
  undefined8 uStack_f14;
  undefined8 local_f0c;
  undefined8 local_f04;
  undefined8 uStack_efc;
  undefined8 local_ef4;
  undefined8 local_eec;
  undefined8 local_ee0;
  undefined8 uStack_ed8;
  undefined8 local_ed0;
  undefined4 local_ec8;
  undefined8 local_ec0;
  undefined4 local_eb8;
  undefined8 local_eb0;
  undefined4 local_ea8;
  undefined8 local_ea4;
  undefined4 local_e9c;
  undefined8 local_e98;
  undefined4 local_e90;
  undefined8 local_e8c;
  undefined4 local_e84;
  undefined8 local_e80;
  undefined4 local_e78;
  undefined8 local_e74;
  undefined8 uStack_e6c;
  undefined8 local_e64;
  undefined8 local_e5c;
  undefined8 uStack_e54;
  undefined8 local_e4c;
  undefined8 local_e44;
  undefined8 uStack_e3c;
  undefined8 local_e34;
  undefined8 local_e2c;
  undefined8 uStack_e24;
  undefined8 local_e1c;
  undefined8 uStack_e14;
  undefined4 local_e0c;
  undefined8 local_e08;
  undefined8 uStack_e00;
  undefined8 local_df8;
  undefined8 local_df0;
  undefined8 local_de8;
  undefined4 local_de0;
  undefined8 local_ddc;
  undefined4 local_dd4;
  undefined8 local_dd0;
  undefined4 local_dc8;
  undefined8 local_dc4;
  undefined4 local_dbc;
  undefined8 local_db8;
  undefined4 local_db0;
  undefined8 local_dac;
  undefined4 local_da4;
  undefined8 local_da0;
  undefined4 local_d98;
  undefined8 local_d94;
  undefined4 local_d8c;
  undefined8 local_d88;
  undefined4 local_d80;
  undefined8 local_d7c;
  undefined4 local_d74;
  undefined8 local_d70;
  undefined4 local_d68;
  undefined8 local_d64;
  undefined8 uStack_d5c;
  undefined8 local_d54;
  undefined8 local_d4c;
  undefined8 uStack_d44;
  undefined8 local_d3c;
  undefined8 local_d34;
  undefined8 uStack_d2c;
  undefined8 local_d24;
  undefined8 local_d1c;
  undefined8 uStack_d14;
  undefined8 uStack_d0c;
  undefined8 uStack_d04;
  undefined4 local_cfc;
  undefined8 local_cf8;
  undefined8 uStack_cf0;
  undefined8 local_ce8;
  undefined8 local_ce0;
  undefined8 local_cd8;
  undefined4 local_cd0;
  undefined8 local_ccc;
  undefined4 local_cc4;
  undefined8 local_cc0;
  undefined4 local_cb8;
  undefined8 local_cb4;
  undefined4 local_cac;
  undefined8 local_ca0;
  undefined8 local_c98;
  undefined8 local_c90;
  undefined8 uStack_c88;
  undefined8 uStack_c80;
  undefined8 uStack_c78;
  undefined8 local_c70;
  undefined8 uStack_c68;
  undefined8 uStack_c60;
  undefined2 uStack_c58;
  undefined6 local_c56;
  undefined2 uStack_c50;
  undefined2 uStack_c4e;
  undefined6 uStack_c4c;
  undefined4 local_c40;
  undefined1 auStack_c30 [880];
  undefined8 local_8c0;
  float fStack_8b8;
  float fStack_8b4;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  float local_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  float local_880;
  float fStack_87c;
  undefined8 uStack_878;
  float fStack_870;
  float fStack_86c;
  undefined8 uStack_868;
  undefined8 uStack_860;
  float local_858;
  undefined8 local_854;
  float local_84c;
  float local_830;
  float fStack_82c;
  float local_828;
  undefined8 local_80c;
  float local_804;
  undefined8 local_7e8;
  undefined4 local_7e0;
  undefined8 local_7c4;
  undefined4 local_7bc;
  undefined8 local_7a0;
  undefined4 local_798;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_108c[0] = param_2 & 1;
  local_1090[0] = param_3 & 1;
  local_1094[0] = param_4 & 1;
  local_1098 = param_5 & 1;
  local_fc8 = 0;
  local_fd0 = 0;
  local_c98 = param_10;
  uStack_c88 = _UNK_00415c78;
  local_c90 = _DAT_00415c70;
  uStack_c78 = 0;
  uStack_c80 = 0;
  uStack_c68 = 0;
  local_c70 = 0;
  uStack_c58 = 0;
  uStack_c60 = 0;
  uStack_c4e = 0;
  uStack_c4c = 0;
  local_c56 = 0;
  uStack_c50 = 0;
  local_c40 = 0xc4480000;
  local_1088 = param_9;
  local_ca0 = param_9;
  FUN_00fbdac4(auStack_c30,param_7,&local_fd0);
  memset(&local_8c0,0,0x84c);
  local_fc8 = *(undefined4 *)(param_7 + 1);
  local_fd0 = *param_7;
  local_fbc = *(undefined4 *)((long)param_7 + 0x14);
  local_fc4 = *(undefined8 *)((long)param_7 + 0xc);
  local_fb0 = *(undefined4 *)(param_7 + 4);
  local_fb8 = param_7[3];
  local_fa4 = *(undefined4 *)((long)param_7 + 0x2c);
  local_fac = *(undefined8 *)((long)param_7 + 0x24);
  local_11a0 = local_1090;
  local_1190 = &local_10b0;
  local_f80 = *(undefined4 *)(param_7 + 10);
  local_fa0 = param_7[6];
  uStack_f98 = param_7[7];
  uStack_f88 = param_7[9];
  uStack_f90 = param_7[8];
  local_1180 = &local_10e0;
  local_f5c = *(undefined4 *)((long)param_7 + 0x74);
  uStack_f64 = *(undefined8 *)((long)param_7 + 0x6c);
  local_f6c = *(undefined8 *)((long)param_7 + 100);
  local_f7c = *(undefined8 *)((long)param_7 + 0x54);
  uStack_f74 = *(undefined8 *)((long)param_7 + 0x5c);
  local_f38 = *(undefined4 *)(param_7 + 0x13);
  uStack_f40 = param_7[0x12];
  local_f48 = param_7[0x11];
  local_f58 = param_7[0xf];
  uStack_f50 = param_7[0x10];
  local_f24 = *(undefined8 *)((long)param_7 + 0xac);
  uStack_f2c = *(undefined8 *)((long)param_7 + 0xa4);
  local_f34 = *(undefined8 *)((long)param_7 + 0x9c);
  local_f0c = *(undefined8 *)((long)param_7 + 0xc4);
  uStack_f14 = *(undefined8 *)((long)param_7 + 0xbc);
  local_f1c = *(undefined8 *)((long)param_7 + 0xb4);
  local_ef4 = *(undefined8 *)((long)param_7 + 0xdc);
  uStack_efc = *(undefined8 *)((long)param_7 + 0xd4);
  local_f04 = *(undefined8 *)((long)param_7 + 0xcc);
  local_eec = *(undefined8 *)((long)param_7 + 0xe4);
  uStack_ed8 = param_7[0x1f];
  local_ee0 = param_7[0x1e];
  local_ec8 = *(undefined4 *)(param_7 + 0x21);
  local_ed0 = param_7[0x20];
  local_eb8 = *(undefined4 *)(param_7 + 0x23);
  local_ec0 = param_7[0x22];
  local_ea8 = *(undefined4 *)(param_7 + 0x25);
  local_eb0 = param_7[0x24];
  local_e9c = *(undefined4 *)((long)param_7 + 0x134);
  local_ea4 = *(undefined8 *)((long)param_7 + 300);
  local_e90 = *(undefined4 *)(param_7 + 0x28);
  local_e98 = param_7[0x27];
  local_e84 = *(undefined4 *)((long)param_7 + 0x14c);
  local_e8c = *(undefined8 *)((long)param_7 + 0x144);
  local_e78 = *(undefined4 *)(param_7 + 0x2b);
  local_e80 = param_7[0x2a];
  local_e64 = *(undefined8 *)((long)param_7 + 0x16c);
  uStack_e6c = *(undefined8 *)((long)param_7 + 0x164);
  local_e74 = *(undefined8 *)((long)param_7 + 0x15c);
  local_e4c = *(undefined8 *)((long)param_7 + 0x184);
  uStack_e54 = *(undefined8 *)((long)param_7 + 0x17c);
  local_e5c = *(undefined8 *)((long)param_7 + 0x174);
  local_e34 = *(undefined8 *)((long)param_7 + 0x19c);
  uStack_e3c = *(undefined8 *)((long)param_7 + 0x194);
  local_e44 = *(undefined8 *)((long)param_7 + 0x18c);
  local_e0c = *(undefined4 *)((long)param_7 + 0x1c4);
  uStack_e14 = *(undefined8 *)((long)param_7 + 0x1bc);
  local_e1c = *(undefined8 *)((long)param_7 + 0x1b4);
  local_e2c = *(undefined8 *)((long)param_7 + 0x1a4);
  uStack_e24 = *(undefined8 *)((long)param_7 + 0x1ac);
  uStack_e00 = param_7[0x3a];
  local_e08 = param_7[0x39];
  local_df8 = param_7[0x3b];
  local_df0 = param_7[0x3c];
  local_de8 = param_7[0x3d];
  local_de0 = *(undefined4 *)(param_7 + 0x3e);
  local_dd4 = *(undefined4 *)((long)param_7 + 0x1fc);
  local_ddc = *(undefined8 *)((long)param_7 + 500);
  local_dc8 = *(undefined4 *)(param_7 + 0x41);
  local_dd0 = param_7[0x40];
  local_dbc = *(undefined4 *)((long)param_7 + 0x214);
  local_dc4 = *(undefined8 *)((long)param_7 + 0x20c);
  local_db0 = *(undefined4 *)(param_7 + 0x44);
  local_db8 = param_7[0x43];
  local_da4 = *(undefined4 *)((long)param_7 + 0x22c);
  local_dac = *(undefined8 *)((long)param_7 + 0x224);
  local_d98 = *(undefined4 *)(param_7 + 0x47);
  local_da0 = param_7[0x46];
  local_d8c = *(undefined4 *)((long)param_7 + 0x244);
  local_d94 = *(undefined8 *)((long)param_7 + 0x23c);
  local_d80 = *(undefined4 *)(param_7 + 0x4a);
  local_d88 = param_7[0x49];
  local_d74 = *(undefined4 *)((long)param_7 + 0x25c);
  local_d7c = *(undefined8 *)((long)param_7 + 0x254);
  local_d68 = *(undefined4 *)(param_7 + 0x4d);
  local_d70 = param_7[0x4c];
  local_d54 = *(undefined8 *)((long)param_7 + 0x27c);
  uStack_d5c = *(undefined8 *)((long)param_7 + 0x274);
  local_d64 = *(undefined8 *)((long)param_7 + 0x26c);
  local_d3c = *(undefined8 *)((long)param_7 + 0x294);
  uStack_d44 = *(undefined8 *)((long)param_7 + 0x28c);
  local_d4c = *(undefined8 *)((long)param_7 + 0x284);
  local_d24 = *(undefined8 *)((long)param_7 + 0x2ac);
  uStack_d2c = *(undefined8 *)((long)param_7 + 0x2a4);
  local_d34 = *(undefined8 *)((long)param_7 + 0x29c);
  local_cfc = *(undefined4 *)((long)param_7 + 0x2d4);
  uStack_d14 = *(undefined8 *)((long)param_7 + 700);
  local_d1c = *(undefined8 *)((long)param_7 + 0x2b4);
  uStack_d0c = *(undefined8 *)((long)param_7 + 0x2c4);
  uStack_d04 = *(undefined8 *)((long)param_7 + 0x2cc);
  local_ce8 = param_7[0x5d];
  uStack_cf0 = param_7[0x5c];
  local_cf8 = param_7[0x5b];
  local_ce0 = param_7[0x5e];
  local_1160 = &local_1108;
  local_cd0 = *(undefined4 *)(param_7 + 0x60);
  local_cd8 = param_7[0x5f];
  local_cc4 = *(undefined4 *)((long)param_7 + 0x30c);
  local_ccc = *(undefined8 *)((long)param_7 + 0x304);
  pbStack_11a8 = local_108c;
  local_cb8 = *(undefined4 *)(param_7 + 99);
  local_cc0 = param_7[0x62];
  pbStack_1198 = local_1094;
  local_cac = *(undefined4 *)((long)param_7 + 0x324);
  local_cb4 = *(undefined8 *)((long)param_7 + 0x31c);
  plStack_1188 = &local_10c8;
  local_10a8 = -1;
  local_10a0 = -1;
  plStack_1178 = &local_10f8;
  local_1170 = local_10fc;
  puStack_1168 = &local_1100;
  local_10b8 = -1;
  local_10b0 = -1;
  local_10c8 = -1;
  local_10c0 = -1;
  local_10d8 = -1;
  local_10d0 = -1;
  local_10e8 = -1;
  local_10e0 = -1;
  local_10f8 = -1;
  local_10f0 = -1;
  local_10fc[0] = 0;
  local_1100 = 0;
  local_10fe = 0;
  local_1108 = 0;
  local_1106 = 0;
  local_11d0 = &local_ca0;
  puStack_11c8 = param_7;
  local_11c0 = &local_fd0;
  uStack_11b8 = param_8;
  local_11b0 = param_6;
  iVar4 = FUN_01494bd0(param_8,0,&local_11d0,(long)(*(float *)(param_7 + 0x1d) * 1e+09),
                       (long)(*(float *)((long)param_7 + 0xe4) * 1e+09),
                       (long)(*(float *)(param_7 + 0x22) * 1e+09),
                       (long)(*param_6 * *(float *)(param_7 + 0x22) * 1e+09),local_1088,param_10);
  fVar14 = local_c90._4_4_ + local_c90._4_4_;
  fVar15 = (float)uStack_c88 + (float)uStack_c88;
  fStack_11e4 = ((float)local_c90 + (float)local_c90) * uStack_c88._4_4_;
  fVar24 = (float)local_c90 * ((float)local_c90 + (float)local_c90);
  fStack_11ec = (float)local_c90 * fVar14 - fVar15 * uStack_c88._4_4_;
  fStack_11f4 = (float)local_c90 * fVar14 + fVar15 * uStack_c88._4_4_;
  local_11e0 = (float)local_c90 * fVar15 + fVar14 * uStack_c88._4_4_;
  local_11f0 = (float)local_c90 * fVar15 - fVar14 * uStack_c88._4_4_;
  fStack_11dc = local_c90._4_4_ * fVar15 - fStack_11e4;
  fStack_11e4 = local_c90._4_4_ * fVar15 + fStack_11e4;
  local_11f8 = 1.0 - (local_c90._4_4_ * fVar14 + (float)uStack_c88 * fVar15);
  local_11e8 = 1.0 - (fVar24 + (float)uStack_c88 * fVar15);
  local_11d8 = 1.0 - (fVar24 + local_c90._4_4_ * fVar14);
  fVar16 = (float)local_8c0;
  fVar17 = (float)((ulong)local_8c0 >> 0x20);
  fVar18 = (float)_fStack_8b8;
  fVar19 = (float)((ulong)_fStack_8b8 >> 0x20);
  fVar20 = (float)uStack_8b0;
  fVar21 = (float)((ulong)uStack_8b0 >> 0x20);
  fVar22 = (float)uStack_8a8;
  fVar23 = (float)((ulong)uStack_8a8 >> 0x20);
  fVar14 = (float)uStack_878;
  fVar15 = (float)((ulong)uStack_878 >> 0x20);
  fVar24 = (float)_fStack_870;
  fVar13 = (float)((ulong)_fStack_870 >> 0x20);
  fStack_107c = fVar16 * fStack_11ec + fStack_89c * local_11e8 + fVar14 * fStack_11e4;
  fStack_1078 = fVar17 * fStack_11ec + fStack_898 * local_11e8 + fVar15 * fStack_11e4;
  fStack_1074 = fVar18 * fStack_11ec + fStack_894 * local_11e8 + fVar24 * fStack_11e4;
  fStack_1070 = fVar19 * fStack_11ec + fStack_890 * local_11e8 + fVar13 * fStack_11e4;
  fStack_1058 = fVar16 * local_11e0 + fStack_89c * fStack_11dc + fVar14 * local_11d8;
  fStack_1054 = fVar17 * local_11e0 + fStack_898 * fStack_11dc + fVar15 * local_11d8;
  fStack_870 = fVar18 * local_11e0 + fStack_894 * fStack_11dc + fVar24 * local_11d8;
  fStack_86c = fVar19 * local_11e0 + fStack_890 * fStack_11dc + fVar13 * local_11d8;
  local_8c0 = CONCAT44(fVar17 * local_11f8 + fStack_898 * fStack_11f4 + fVar15 * local_11f0,
                       fVar16 * local_11f8 + fStack_89c * fStack_11f4 + fVar14 * local_11f0);
  fStack_8b8 = fVar18 * local_11f8 + fStack_894 * fStack_11f4 + fVar24 * local_11f0;
  fStack_8b4 = fVar19 * local_11f8 + fStack_890 * fStack_11f4 + fVar13 * local_11f0;
  fVar14 = (float)uStack_868;
  fVar15 = (float)((ulong)uStack_868 >> 0x20);
  fVar24 = (float)uStack_860;
  fVar13 = (float)((ulong)uStack_860 >> 0x20);
  local_106c = fVar20 * fStack_11ec + fStack_88c * local_11e8 + fVar14 * fStack_11e4;
  fStack_1068 = fVar21 * fStack_11ec + fStack_888 * local_11e8 + fVar15 * fStack_11e4;
  fStack_1064 = fVar22 * fStack_11ec + fStack_884 * local_11e8 + fVar24 * fStack_11e4;
  fStack_1060 = fVar23 * fStack_11ec + local_880 * local_11e8 + fVar13 * fStack_11e4;
  local_1048 = fVar20 * local_11e0 + fStack_88c * fStack_11dc + fVar14 * local_11d8;
  fStack_1044 = fVar21 * local_11e0 + fStack_888 * fStack_11dc + fVar15 * local_11d8;
  fStack_1040 = fVar22 * local_11e0 + fStack_884 * fStack_11dc + fVar24 * local_11d8;
  fStack_103c = fVar23 * local_11e0 + local_880 * fStack_11dc + fVar13 * local_11d8;
  uStack_8b0 = CONCAT44(fVar21 * local_11f8 + fStack_888 * fStack_11f4 + fVar15 * local_11f0,
                        fVar20 * local_11f8 + fStack_88c * fStack_11f4 + fVar14 * local_11f0);
  uStack_8a8 = CONCAT44(fVar23 * local_11f8 + local_880 * fStack_11f4 + fVar13 * local_11f0,
                        fVar22 * local_11f8 + fStack_884 * fStack_11f4 + fVar24 * local_11f0);
  local_1080 = local_11f8 + local_8a0 * (fStack_11f4 + fStack_87c * local_11f0 * local_858);
  local_105c = fStack_11ec + local_8a0 * (local_11e8 + fStack_87c * fStack_11e4 * local_858);
  uStack_878 = CONCAT44(fStack_1054,fStack_1058);
  uStack_868 = CONCAT44(fStack_1044,local_1048);
  local_1008 = &local_11f8;
  local_858 = local_11e0 + local_8a0 * (fStack_11dc + fStack_87c * local_11d8 * local_858);
  auVar6._4_4_ = fStack_1044;
  auVar6._0_4_ = local_1048;
  auVar6._8_4_ = fStack_1040;
  auVar6._12_4_ = fStack_103c;
  auVar2._4_4_ = fStack_1044;
  auVar2._0_4_ = local_1048;
  auVar2._8_4_ = fStack_1040;
  auVar2._12_4_ = fStack_103c;
  auVar6 = NEON_ext(auVar6,auVar2,8,1);
  local_fe8 = 0;
  uStack_860 = auVar6._0_8_;
  local_fe0 = 0;
  local_fd8 = 9;
  local_1000 = &local_8c0;
  local_ff0 = &local_8c0;
  local_8a0 = local_1080;
  fStack_89c = fStack_107c;
  fStack_898 = fStack_1078;
  fStack_894 = fStack_1074;
  fStack_890 = fStack_1070;
  fStack_88c = local_106c;
  fStack_888 = fStack_1068;
  fStack_884 = fStack_1064;
  local_880 = fStack_1060;
  fStack_87c = local_105c;
  fStack_1050 = fStack_870;
  fStack_104c = fStack_86c;
  FUN_01495290(&local_1080,&local_1008,auStack_1010);
  puVar3 = PTR_PTR_019a58d8;
  local_8c0 = CONCAT44(fStack_107c,local_1080);
  _fStack_8b8 = CONCAT44(fStack_8b4,fStack_1078);
  uStack_878 = CONCAT44(fStack_1064,fStack_1068);
  fStack_89c = fStack_1074;
  fStack_898 = fStack_1070;
  fStack_894 = local_106c;
  local_854 = CONCAT44(fStack_1058,local_105c);
  _fStack_870 = CONCAT44(fStack_86c,fStack_1060);
  local_84c = fStack_1054;
  local_80c = CONCAT44(fStack_1040,fStack_1044);
  local_830 = fStack_1050;
  fStack_82c = fStack_104c;
  local_828 = local_1048;
  local_804 = fStack_103c;
  local_7e8 = local_1038;
  local_7e0 = local_1030;
  local_7c4 = local_102c;
  local_7bc = local_1024;
  local_7a0 = local_1020;
  local_798 = local_1018;
  if ((local_108c[0] != 0) && ((PTR_PTR_019a58d8[0x10] & 0xe) != 0)) {
    FUN_00748854((double)(float)CONCAT22(uStack_c4e,uStack_c50),PTR_PTR_019a58d8,2,
                 "{} missing IMU samples detected, in {}-sec integration interval. Inflating preintegration covariance"
                 ,100,(long)iVar4);
  }
  if ((((local_1090[0] != 0) && ((puVar3[0x10] & 0xe) != 0)) &&
      ((dVar5 = (double)(local_10c8 - local_10b0) / 1000000000.0, dVar5 <= 0.0 ||
       (auVar7._0_8_ = (double)(float)CONCAT22(uStack_c4e,uStack_c50), auVar7._8_8_ = 0,
       FUN_01496f3c(dVar5,auVar7,puVar3,2,
                    "Accel axis {} is saturated for {} sec, in {}-sec integration interval at timestamp {}. Inflating preintegration covariance"
                    ,0x7a,0,param_10), (puVar3[0x10] & 0xe) != 0)))) &&
     (((dVar5 = (double)(local_10c0 - local_10a8) / 1000000000.0, dVar5 <= 0.0 ||
       (auVar8._0_8_ = (double)(float)CONCAT22(uStack_c4e,uStack_c50), auVar8._8_8_ = 0,
       FUN_01496f3c(dVar5,auVar8,puVar3,2,
                    "Accel axis {} is saturated for {} sec, in {}-sec integration interval at timestamp {}. Inflating preintegration covariance"
                    ,0x7a,1,param_10), (puVar3[0x10] & 0xe) != 0)) &&
      (dVar5 = (double)(local_10b8 - local_10a0) / 1000000000.0, 0.0 < dVar5)))) {
    auVar9._0_8_ = (double)(float)CONCAT22(uStack_c4e,uStack_c50);
    auVar9._8_8_ = 0;
    FUN_01496f3c(dVar5,auVar9,PTR_PTR_019a58d8,2,
                 "Accel axis {} is saturated for {} sec, in {}-sec integration interval at timestamp {}. Inflating preintegration covariance"
                 ,0x7a,2,param_10);
  }
  if (((local_1094[0] != 0) && ((puVar3[0x10] & 0xe) != 0)) &&
     (((dVar5 = (double)(local_10f8 - local_10e0) / 1000000000.0, dVar5 == 0.0 ||
       (auVar10._0_8_ = (double)(float)CONCAT22(uStack_c4e,uStack_c50), auVar10._8_8_ = 0,
       FUN_01496f3c(dVar5,auVar10,puVar3,2,
                    "Gyro axis {} is saturated for {} sec, in {}-sec integration interval at timestamp {}. Inflating preintegration covariance"
                    ,0x79,0,param_10), (puVar3[0x10] & 0xe) != 0)) &&
      (((dVar5 = (double)(local_10f0 - local_10d8) / 1000000000.0, dVar5 == 0.0 ||
        (auVar11._0_8_ = (double)(float)CONCAT22(uStack_c4e,uStack_c50), auVar11._8_8_ = 0,
        FUN_01496f3c(dVar5,auVar11,puVar3,2,
                     "Gyro axis {} is saturated for {} sec, in {}-sec integration interval at timestamp {}. Inflating preintegration covariance"
                     ,0x79,1,param_10), (puVar3[0x10] & 0xe) != 0)) &&
       (dVar5 = (double)(local_10e8 - local_10d0) / 1000000000.0, dVar5 != 0.0)))))) {
    auVar12._0_8_ = (double)(float)CONCAT22(uStack_c4e,uStack_c50);
    auVar12._8_8_ = 0;
    FUN_01496f3c(dVar5,auVar12,PTR_PTR_019a58d8,2,
                 "Gyro axis {} is saturated for {} sec, in {}-sec integration interval at timestamp {}. Inflating preintegration covariance"
                 ,0x79,2,param_10);
  }
  if ((local_1098 != 0) && ((puVar3[0x10] & 0xe) != 0)) {
    FUN_0149705c(PTR_PTR_019a58d8,2,
                 "Collisions (sharp accel changes) detected in {} samples. Inflating preintegration covariance at {} sec"
                 ,0x66,0,param_10);
  }
  memcpy(param_1,&local_8c0,0x144);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01494b28  FUN_01494b28  size=104

long FUN_01494b28(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  float fVar2;
  
  lVar1 = param_3 - param_4;
  if (param_2 <= param_3 - param_4) {
    lVar1 = param_2;
  }
  fVar2 = *(float *)(param_1 + 0xe8);
  if (*(float *)(param_1 + 0xe4) <= *(float *)(param_1 + 0xe8)) {
    fVar2 = *(float *)(param_1 + 0xe4);
  }
  return lVar1 + (long)((fVar2 + *(float *)(param_1 + 0x110) * 0.5) * 1e+09) + -1000;
}


// ==== 01494bd0  FUN_01494bd0  size=1072

int FUN_01494bd0(long *param_1,int param_2,undefined8 param_3,long param_4,long param_5,long param_6
                ,long param_7,long param_8,long param_9)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  int local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_bc;
  float local_b4;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  long lStack_80;
  
  if (param_2 == 1) {
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    lVar17 = 1;
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = uVar5 / uVar4;
    }
    uVar11 = (param_1[1] + uVar5) - 1;
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar11 / uVar4;
    }
    param_8 = *(long *)(*param_1 + (uVar5 - uVar6 * uVar4) * 0x28);
    param_9 = *(long *)(*param_1 + (uVar11 - uVar7 * uVar4) * 0x28);
    plVar18 = param_1;
  }
  else {
    param_8 = param_8 + param_4;
    param_9 = param_9 + param_4;
    auVar27 = FUN_016ec398(param_1,param_8);
    plVar18 = auVar27._8_8_;
    lVar17 = auVar27._0_8_;
  }
  param_4 = param_4 - param_5;
  bVar8 = 1;
  local_fc = 0;
  do {
    lVar16 = lVar17 + -1;
    lVar19 = param_8;
    do {
      if (lVar17 == param_1[1]) {
        return local_fc;
      }
      uVar4 = plVar18[2];
      lVar10 = *plVar18;
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (ulong)(plVar18[3] + lVar17) / uVar4;
      }
      lVar12 = (plVar18[3] + lVar17) - uVar5 * uVar4;
      plVar13 = (long *)(lVar10 + lVar12 * 0x28);
      lVar15 = *plVar13;
      lVar3 = param_9;
      if (lVar15 < param_9) {
        lVar3 = lVar15;
      }
      param_8 = lVar3;
      if (param_2 == 0) {
        lVar9 = lVar19 + param_7;
        bVar1 = lVar9 < lVar3;
        if (lVar9 < lVar3) {
          local_fc = local_fc + 1;
          param_8 = lVar19 + param_6;
        }
        else if ((bool)(lVar15 < param_9 & (bVar8 ^ 1))) goto LAB_01494d00;
        lVar12 = lVar19 + param_6 + param_8;
        bVar2 = lVar3 <= lVar9;
        lVar10 = lVar12 + 2;
        if (-1 < lVar12 + 1) {
          lVar10 = lVar12 + 1;
        }
        auVar27 = FUN_016ec2ac(param_1,lVar10 >> 1);
        plVar13 = auVar27._8_8_;
        lStack_a8 = auVar27._0_8_;
        uVar6 = plVar13[2];
        local_b0 = lStack_a8 + -1;
        uVar4 = plVar13[3] + lStack_a8;
        uVar5 = plVar13[3] + local_b0;
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar4 / uVar6;
        }
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = uVar5 / uVar6;
        }
        plVar14 = (long *)(*plVar13 + (uVar4 - uVar7 * uVar6) * 0x28);
        plVar13 = (long *)(*plVar13 + (uVar5 - uVar11 * uVar6) * 0x28);
        fVar25 = 1e+09 / (float)(*plVar14 - *plVar13);
        fVar21 = (float)*(undefined8 *)((long)plVar13 + 0x14);
        fVar23 = (float)*(undefined8 *)((long)plVar14 + 0x14);
        fVar22 = (float)((ulong)*(undefined8 *)((long)plVar13 + 0x14) >> 0x20);
        fVar24 = (float)((ulong)*(undefined8 *)((long)plVar14 + 0x14) >> 0x20);
        fVar20 = ((float)((lVar10 >> 1) - *plVar13) / 1e+09) * fVar25;
        local_b4 = fVar25 * (*(float *)((long)plVar14 + 0x1c) - *(float *)((long)plVar13 + 0x1c));
        fVar26 = 1.0 - fVar20;
        local_c0 = *(float *)((long)plVar13 + 0x1c) +
                   fVar26 * fVar20 * *(float *)((long)plVar14 + 0x1c);
        local_c8 = CONCAT44(fVar22 * fVar26 + fVar24 * fVar20,fVar21 * fVar26 + fVar23 * fVar20);
        local_bc = CONCAT44((fVar24 - fVar22) * fVar25,(fVar23 - fVar21) * fVar25);
      }
      else {
LAB_01494d00:
        lVar9 = lVar10 + lVar12 * 0x28;
        local_c8 = *(undefined8 *)(lVar9 + 0x14);
        local_c0 = *(float *)(lVar9 + 0x1c);
        uVar4 = plVar18[2];
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
        }
        plVar14 = (long *)(*plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28);
        fVar20 = 1e+09 / (float)(*plVar13 - *plVar14);
        local_bc = CONCAT44(fVar20 * (*(float *)(lVar9 + 0x18) - *(float *)(plVar14 + 3)),
                            fVar20 * (*(float *)(lVar9 + 0x14) - *(float *)((long)plVar14 + 0x14)));
        local_b4 = fVar20 * (*(float *)(lVar9 + 0x1c) - *(float *)((long)plVar14 + 0x1c));
        local_b0 = lVar16;
        lStack_a8 = lVar17;
        if (param_4 == 0) {
          lVar10 = lVar10 + lVar12 * 0x28;
          local_a0 = *(undefined8 *)(lVar10 + 8);
          uVar4 = plVar18[2];
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
          }
          lVar12 = *plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28;
          uStack_98 = CONCAT44(fVar20 * (*(float *)(lVar10 + 8) - *(float *)(lVar12 + 8)),
                               *(undefined4 *)(lVar10 + 0x10));
          local_90 = CONCAT44(fVar20 * (*(float *)(lVar10 + 0x10) - *(float *)(lVar12 + 0x10)),
                              fVar20 * (*(float *)(lVar10 + 0xc) - *(float *)(lVar12 + 0xc)));
          local_88 = lVar16;
          lStack_80 = lVar17;
          FUN_01495e88(param_3,&local_c8,&local_a0,lVar19,lVar3,1,param_9 <= lVar15);
          break;
        }
        bVar2 = true;
        bVar1 = false;
      }
      FUN_01432884(&local_f0,param_1,lVar19 - param_4,param_8 - param_4,param_6,param_2 == 1);
      uStack_98 = uStack_e8;
      local_a0 = local_f0;
      local_90 = local_e0;
      lStack_80 = lStack_d0;
      local_88 = local_d8;
      FUN_01495e88(param_3,&local_c8,&local_a0,lVar19,param_8,bVar2,param_9 <= lVar15);
      bVar8 = 0;
      lVar19 = param_8;
    } while (bVar1);
    bVar8 = 0;
    lVar17 = lVar17 + 1;
    if (param_9 <= lVar15) {
      return local_fc;
    }
  } while( true );
}


// ==== 01495000  FUN_01495000  size=656

void FUN_01495000(long *param_1,long param_2,long param_3,long param_4,long param_5,ulong param_6,
                 ulong param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  long *plVar5;
  long lVar6;
  float fVar7;
  long local_38;
  
  FUN_01497378((float)(param_5 - param_4) / 1e+09,*param_1,param_1[1],param_3,param_2,
               *(undefined8 *)param_1[4],*(undefined8 *)param_1[5],*(undefined8 *)param_1[6]);
  plVar5 = (long *)param_1[7];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_3 + 0x18);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar7 = ABS(*(float *)(lVar6 + 0x10));
  if (ABS(*(float *)(lVar6 + 0x10)) <= ABS(*(float *)(lVar6 + 0xc))) {
    fVar7 = ABS(*(float *)(lVar6 + 0xc));
  }
  if (fVar7 <= ABS(*(float *)(lVar6 + 8))) {
    fVar7 = ABS(*(float *)(lVar6 + 8));
  }
  *(byte *)(*param_1 + 0x59) = *(byte *)(*param_1 + 0x59) | *(float *)(param_1[1] + 0x114) <= fVar7;
  plVar5 = (long *)param_1[7];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_3 + 0x20);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar7 = ABS(*(float *)(lVar6 + 0x10));
  if (ABS(*(float *)(lVar6 + 0x10)) <= ABS(*(float *)(lVar6 + 0xc))) {
    fVar7 = ABS(*(float *)(lVar6 + 0xc));
  }
  if (fVar7 <= ABS(*(float *)(lVar6 + 8))) {
    fVar7 = ABS(*(float *)(lVar6 + 8));
  }
  *(byte *)(*param_1 + 0x59) = *(byte *)(*param_1 + 0x59) | *(float *)(param_1[1] + 0x114) <= fVar7;
  plVar5 = (long *)param_1[7];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_2 + 0x18);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar7 = ABS(*(float *)(lVar6 + 0x1c));
  if (ABS(*(float *)(lVar6 + 0x1c)) <= ABS(*(float *)(lVar6 + 0x18))) {
    fVar7 = ABS(*(float *)(lVar6 + 0x18));
  }
  if (fVar7 <= ABS(*(float *)(lVar6 + 0x14))) {
    fVar7 = ABS(*(float *)(lVar6 + 0x14));
  }
  *(byte *)(*param_1 + 0x58) = *(byte *)(*param_1 + 0x58) | *(float *)(param_1[1] + 0x118) <= fVar7;
  plVar5 = (long *)param_1[7];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_2 + 0x20);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar7 = ABS(*(float *)(lVar6 + 0x1c));
  if (ABS(*(float *)(lVar6 + 0x1c)) <= ABS(*(float *)(lVar6 + 0x18))) {
    fVar7 = ABS(*(float *)(lVar6 + 0x18));
  }
  if (fVar7 <= ABS(*(float *)(lVar6 + 0x14))) {
    fVar7 = ABS(*(float *)(lVar6 + 0x14));
  }
  *(byte *)(*param_1 + 0x58) = *(byte *)(*param_1 + 0x58) | *(float *)(param_1[1] + 0x118) <= fVar7;
  pfVar4 = (float *)param_1[3];
  fVar7 = ABS(*(float *)(param_3 + 0xc));
  if (ABS(*(float *)(param_3 + 0xc)) <= *pfVar4) {
    fVar7 = *pfVar4;
  }
  *pfVar4 = fVar7;
  fVar7 = ABS(*(float *)(param_3 + 0x10));
  if (ABS(*(float *)(param_3 + 0x10)) <= pfVar4[1]) {
    fVar7 = pfVar4[1];
  }
  pfVar4[1] = fVar7;
  fVar7 = ABS(*(float *)(param_3 + 0x14));
  if (ABS(*(float *)(param_3 + 0x14)) <= pfVar4[2]) {
    fVar7 = pfVar4[2];
  }
  pfVar4[2] = fVar7;
  if ((((param_6 & 1) != 0) && ((param_7 & 1) == 0)) &&
     (plVar5 = *(long **)(param_1[2] + 0x20), plVar5 != (long *)0x0)) {
    local_38 = param_5 - (long)(*(float *)(param_1[1] + 0xe8) * 1e+09);
    (**(code **)(*plVar5 + 0x30))(plVar5,*param_1 + 0x10,&local_38);
  }
  return;
}


// ==== 01495290  FUN_01495290  size=924

void FUN_01495290(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  lVar3 = param_2[6];
  pfVar6 = pfVar2 + lVar3;
  *param_1 = *pfVar1 + *pfVar2 * (pfVar1[1] + pfVar2[1] * pfVar1[2] * pfVar2[2]);
  param_1[1] = pfVar1[3] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[5] * pfVar2[2]);
  param_1[2] = pfVar1[6] + *pfVar2 * (pfVar1[7] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  param_1[3] = *pfVar1 + *pfVar6 * (pfVar1[1] + pfVar6[1] * pfVar1[2] * pfVar6[2]);
  param_1[4] = pfVar1[3] + *pfVar6 * (pfVar1[4] + pfVar6[1] * pfVar1[5] * pfVar6[2]);
  pfVar5 = pfVar2 + lVar3 * 2;
  param_1[5] = pfVar1[6] + *pfVar6 * (pfVar1[7] + pfVar6[1] * pfVar1[8] * pfVar6[2]);
  param_1[6] = *pfVar1 + *pfVar5 * (pfVar1[1] + pfVar5[1] * pfVar1[2] * pfVar5[2]);
  param_1[7] = pfVar1[3] + *pfVar5 * (pfVar1[4] + pfVar5[1] * pfVar1[5] * pfVar5[2]);
  pfVar4 = pfVar2 + lVar3 * 3;
  param_1[8] = pfVar1[6] + *pfVar5 * (pfVar1[7] + pfVar5[1] * pfVar1[8] * pfVar5[2]);
  param_1[9] = *pfVar1 + *pfVar4 * (pfVar1[1] + pfVar4[1] * pfVar1[2] * pfVar4[2]);
  param_1[10] = pfVar1[3] + *pfVar4 * (pfVar1[4] + pfVar4[1] * pfVar1[5] * pfVar4[2]);
  pfVar6 = pfVar2 + lVar3 * 4;
  param_1[0xb] = pfVar1[6] + *pfVar4 * (pfVar1[7] + pfVar4[1] * pfVar1[8] * pfVar4[2]);
  param_1[0xc] = *pfVar1 + *pfVar6 * (pfVar1[1] + pfVar6[1] * pfVar1[2] * pfVar6[2]);
  param_1[0xd] = pfVar1[3] + *pfVar6 * (pfVar1[4] + pfVar6[1] * pfVar1[5] * pfVar6[2]);
  pfVar5 = pfVar2 + lVar3 * 5;
  param_1[0xe] = pfVar1[6] + *pfVar6 * (pfVar1[7] + pfVar6[1] * pfVar1[8] * pfVar6[2]);
  param_1[0xf] = *pfVar1 + *pfVar5 * (pfVar1[1] + pfVar5[1] * pfVar1[2] * pfVar5[2]);
  param_1[0x10] = pfVar1[3] + *pfVar5 * (pfVar1[4] + pfVar5[1] * pfVar1[5] * pfVar5[2]);
  pfVar6 = pfVar2 + lVar3 * 6;
  param_1[0x11] = pfVar1[6] + *pfVar5 * (pfVar1[7] + pfVar5[1] * pfVar1[8] * pfVar5[2]);
  param_1[0x12] = *pfVar1 + *pfVar6 * (pfVar1[1] + pfVar6[1] * pfVar1[2] * pfVar6[2]);
  param_1[0x13] = pfVar1[3] + *pfVar6 * (pfVar1[4] + pfVar6[1] * pfVar1[5] * pfVar6[2]);
  pfVar5 = pfVar2 + lVar3 * 7;
  param_1[0x14] = pfVar1[6] + *pfVar6 * (pfVar1[7] + pfVar6[1] * pfVar1[8] * pfVar6[2]);
  pfVar2 = pfVar2 + lVar3 * 8;
  param_1[0x15] = *pfVar1 + *pfVar5 * (pfVar1[1] + pfVar5[1] * pfVar1[2] * pfVar5[2]);
  param_1[0x16] = pfVar1[3] + *pfVar5 * (pfVar1[4] + pfVar5[1] * pfVar1[5] * pfVar5[2]);
  param_1[0x17] = pfVar1[6] + *pfVar5 * (pfVar1[7] + pfVar5[1] * pfVar1[8] * pfVar5[2]);
  param_1[0x18] = *pfVar1 + *pfVar2 * (pfVar1[1] + pfVar2[1] * pfVar1[2] * pfVar2[2]);
  param_1[0x19] = pfVar1[3] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[5] * pfVar2[2]);
  param_1[0x1a] = pfVar1[6] + *pfVar2 * (pfVar1[7] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  return;
}


// ==== 0149562c  FUN_0149562c  size=236

void FUN_0149562c(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined4 local_7d0 [450];
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  undefined1 **local_88;
  long *local_80;
  undefined1 **local_78;
  undefined1 *local_70;
  undefined1 *local_68;
  long local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_68 = (undefined1 *)local_7d0;
  local_70 = (undefined1 *)local_7d0;
  lVar2 = *param_3;
  if (*(long *)(lVar2 + 0x708) == 1) {
    local_50 = *param_2;
    lVar1 = param_2[1];
    local_c8 = 0;
    local_48 = *(undefined8 *)(local_50 + 0x708);
    local_60 = *(long *)(lVar1 + 200);
    if (local_60 != 0) {
      local_c8 = local_60;
    }
    local_78 = (undefined1 **)auStack_90;
    local_88 = &local_68;
    local_80 = &local_58;
    local_58 = lVar1;
    FUN_014958f4(&local_88);
    local_b0 = local_c8;
    local_a0 = *(undefined8 *)(lVar2 + 0x708);
    local_98 = *(undefined8 *)(lVar1 + 200);
    local_c0 = lVar2;
    local_b8 = (undefined1 *)local_7d0;
    local_a8 = lVar2;
    local_88 = (undefined1 **)&local_58;
    local_80 = (long *)local_7d0;
    local_78 = &local_68;
    local_70 = (undefined1 *)param_1;
    local_58 = param_1;
    FUN_0149583c(&local_88);
  }
  else {
    local_7d0[0] = 0x3f800000;
    FUN_01495718(param_1,param_2,param_3,local_7d0);
  }
  return;
}


// ==== 01495718  FUN_01495718  size=292

void FUN_01495718(undefined8 param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_15e0 [1800];
  long local_ed8;
  undefined1 auStack_ed0 [8];
  undefined1 *local_ec8;
  long local_ec0;
  long local_eb8;
  long local_eb0;
  undefined8 local_ea8;
  undefined1 **local_ea0;
  long *local_e98;
  undefined1 *local_e90;
  undefined1 *puStack_e88;
  undefined8 local_e80;
  undefined8 auStack_e70 [226];
  undefined1 auStack_760 [1816];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[1];
  if (*(long *)(lVar2 + 200) != 0) {
    local_eb0 = *param_2;
    local_ea8 = *(undefined8 *)(local_eb0 + 0x708);
    local_ec0 = *(long *)(lVar2 + 200);
    local_ed8 = *(long *)(lVar2 + 200);
    if (*(long *)(lVar2 + 200) != local_ec0) {
      local_ed8 = local_ec0;
    }
    local_ec8 = auStack_15e0;
    local_ea0 = &local_ec8;
    local_e98 = &local_eb8;
    local_e90 = auStack_ed0;
    local_eb8 = lVar2;
    puStack_e88 = local_ec8;
    FUN_014958f4(&local_ea0);
    local_ea0 = (undefined1 **)auStack_e70;
    local_e98 = (long *)auStack_760;
    local_e80 = 0x32;
    puStack_e88 = (undefined1 *)0x9;
    local_e90 = (undefined1 *)0x9;
    FUN_00a35900(*param_4,9,9,local_ed8,auStack_15e0,local_ed8,*param_3,
                 *(undefined8 *)(*param_3 + 0x708),param_1,9,&local_ea0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0149583c  FUN_0149583c  size=184

void FUN_0149583c(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    FUN_01495d20(param_1,lVar1,0);
    FUN_01495d20(param_1,lVar1,1);
    FUN_01495d20(param_1,lVar1,2);
    FUN_01495d20(param_1,lVar1,3);
    FUN_01495d20(param_1,lVar1,4);
    FUN_01495d20(param_1,lVar1,5);
    FUN_01495d20(param_1,lVar1,6);
    FUN_01495d20(param_1,lVar1,7);
    FUN_01495d20(param_1,lVar1,8);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 9);
  return;
}


// ==== 014958f4  FUN_014958f4  size=340

void FUN_014958f4(long *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar7 = param_1[3];
  if ((uVar7 & 3) == 0) {
    uVar6 = *(ulong *)(uVar7 + 0x708);
    uVar7 = (ulong)-((uint)uVar7 >> 2) & 3;
    lVar4 = 0;
    lVar5 = 0;
    if ((long)uVar6 <= (long)uVar7) {
      uVar7 = uVar6;
    }
    do {
      if (0 < (long)uVar7) {
        uVar8 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar2 = uVar8 * 4;
          lVar10 = uVar8 + lVar5 * plVar1[2];
          lVar9 = uVar8 + lVar5 * ((long *)*param_1)[1];
          uVar8 = uVar8 + 1;
          *(float *)(*(long *)*param_1 + lVar9 * 4) =
               *(float *)(plVar1[1] + lVar10 * 4) * *(float *)(*plVar1 + lVar2);
        } while (uVar7 != uVar8);
      }
      uVar8 = uVar6 - uVar7 & 0xfffffffffffffffc;
      lVar2 = uVar8 + uVar7;
      if (0 < (long)uVar8) {
        lVar9 = uVar7 << 2;
        uVar8 = uVar7;
        do {
          plVar1 = (long *)param_1[1];
          uVar12 = ((undefined8 *)(*plVar1 + lVar9))[1];
          uVar11 = *(undefined8 *)(*plVar1 + lVar9);
          puVar3 = (undefined8 *)(plVar1[1] + lVar4 * plVar1[2] + lVar9);
          uVar14 = puVar3[1];
          uVar13 = *puVar3;
          lVar10 = uVar8 + lVar5 * ((long *)*param_1)[1];
          uVar8 = uVar8 + 4;
          lVar9 = lVar9 + 0x10;
          puVar3 = (undefined8 *)(*(long *)*param_1 + lVar10 * 4);
          puVar3[1] = CONCAT44((float)((ulong)uVar14 >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                               (float)uVar14 * (float)uVar12);
          *puVar3 = CONCAT44((float)((ulong)uVar13 >> 0x20) * (float)((ulong)uVar11 >> 0x20),
                             (float)uVar13 * (float)uVar11);
        } while ((long)uVar8 < lVar2);
      }
      for (; lVar2 < (long)uVar6; lVar2 = lVar2 + 1) {
        plVar1 = (long *)param_1[1];
        *(float *)(*(long *)*param_1 + (lVar2 + lVar5 * ((long *)*param_1)[1]) * 4) =
             *(float *)(plVar1[1] + (lVar2 + lVar5 * plVar1[2]) * 4) *
             *(float *)(*plVar1 + lVar2 * 4);
      }
      uVar8 = (long)(uVar7 + ((ulong)(uint)-(int)uVar6 & 3)) % 4;
      lVar5 = lVar5 + 1;
      uVar7 = uVar6;
      if ((long)uVar8 <= (long)uVar6) {
        uVar7 = uVar8;
      }
      lVar4 = lVar4 + 4;
    } while (lVar5 != 9);
    return;
  }
  FUN_01495a48();
  return;
}


// ==== 01495a48  FUN_01495a48  size=728

void FUN_01495a48(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  if (0 < *(long *)(param_1[3] + 0x708)) {
    lVar2 = 0;
    do {
      lVar3 = lVar2 * 4;
      lVar2 = lVar2 + 1;
      *(float *)(*(long *)*param_1 + lVar3) =
           *(float *)(((long *)param_1[1])[1] + lVar3) * *(float *)(*(long *)param_1[1] + lVar3);
    } while (lVar2 < *(long *)(param_1[3] + 0x708));
    if (0 < *(long *)(param_1[3] + 0x708)) {
      lVar2 = 0;
      do {
        plVar1 = (long *)param_1[1];
        *(float *)(*(long *)*param_1 + (lVar2 + ((long *)*param_1)[1]) * 4) =
             *(float *)(plVar1[1] + (lVar2 + plVar1[2]) * 4) * *(float *)(*plVar1 + lVar2 * 4);
        lVar2 = lVar2 + 1;
      } while (lVar2 < *(long *)(param_1[3] + 0x708));
      if (0 < *(long *)(param_1[3] + 0x708)) {
        lVar2 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar3 = lVar2 * 4;
          lVar2 = lVar2 + 1;
          *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 8 + lVar3) =
               *(float *)(plVar1[1] + plVar1[2] * 8 + lVar3) * *(float *)(*plVar1 + lVar3);
        } while (lVar2 < *(long *)(param_1[3] + 0x708));
        if (0 < *(long *)(param_1[3] + 0x708)) {
          lVar2 = 0;
          do {
            plVar1 = (long *)param_1[1];
            lVar3 = lVar2 * 4;
            lVar2 = lVar2 + 1;
            *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0xc + lVar3) =
                 *(float *)(plVar1[1] + plVar1[2] * 0xc + lVar3) * *(float *)(*plVar1 + lVar3);
          } while (lVar2 < *(long *)(param_1[3] + 0x708));
          if (0 < *(long *)(param_1[3] + 0x708)) {
            lVar2 = 0;
            do {
              plVar1 = (long *)param_1[1];
              lVar3 = lVar2 * 4;
              lVar2 = lVar2 + 1;
              *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x10 + lVar3) =
                   *(float *)(plVar1[1] + plVar1[2] * 0x10 + lVar3) * *(float *)(*plVar1 + lVar3);
            } while (lVar2 < *(long *)(param_1[3] + 0x708));
            if (0 < *(long *)(param_1[3] + 0x708)) {
              lVar2 = 0;
              do {
                plVar1 = (long *)param_1[1];
                lVar3 = lVar2 * 4;
                lVar2 = lVar2 + 1;
                *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x14 + lVar3) =
                     *(float *)(plVar1[1] + plVar1[2] * 0x14 + lVar3) * *(float *)(*plVar1 + lVar3);
              } while (lVar2 < *(long *)(param_1[3] + 0x708));
              if (0 < *(long *)(param_1[3] + 0x708)) {
                lVar2 = 0;
                do {
                  plVar1 = (long *)param_1[1];
                  lVar3 = lVar2 * 4;
                  lVar2 = lVar2 + 1;
                  *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x18 + lVar3) =
                       *(float *)(plVar1[1] + plVar1[2] * 0x18 + lVar3) *
                       *(float *)(*plVar1 + lVar3);
                } while (lVar2 < *(long *)(param_1[3] + 0x708));
                if (0 < *(long *)(param_1[3] + 0x708)) {
                  lVar2 = 0;
                  do {
                    plVar1 = (long *)param_1[1];
                    lVar3 = lVar2 * 4;
                    lVar2 = lVar2 + 1;
                    *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x1c + lVar3) =
                         *(float *)(plVar1[1] + plVar1[2] * 0x1c + lVar3) *
                         *(float *)(*plVar1 + lVar3);
                  } while (lVar2 < *(long *)(param_1[3] + 0x708));
                  if (0 < *(long *)(param_1[3] + 0x708)) {
                    lVar2 = 0;
                    do {
                      plVar1 = (long *)param_1[1];
                      lVar3 = lVar2 * 4;
                      lVar2 = lVar2 + 1;
                      *(float *)(*(long *)*param_1 + ((long *)*param_1)[1] * 0x20 + lVar3) =
                           *(float *)(plVar1[1] + plVar1[2] * 0x20 + lVar3) *
                           *(float *)(*plVar1 + lVar3);
                    } while (lVar2 < *(long *)(param_1[3] + 0x708));
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 01495d20  FUN_01495d20  size=360

void FUN_01495d20(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined8 uVar25;
  undefined8 uVar26;
  
  lVar13 = param_1[1];
  lVar10 = *(long *)(lVar13 + 0x710);
  uVar12 = *(ulong *)(lVar10 + 0x708);
  if (uVar12 == 0) {
    fVar16 = 0.0;
  }
  else {
    lVar5 = uVar12 * param_2;
    lVar7 = *(long *)(lVar13 + 0x708) * param_3;
    uVar14 = uVar12 + 3;
    uVar15 = uVar12 + 7;
    if (-1 < (long)uVar12) {
      uVar14 = uVar12;
      uVar15 = uVar12;
    }
    pfVar9 = (float *)(lVar13 + lVar7 * 4);
    pfVar11 = (float *)(lVar10 + lVar5 * 4);
    if (uVar12 + 3 < 7) {
      fVar16 = *pfVar9 * *pfVar11;
      if (1 < (long)uVar12) {
        pfVar9 = (float *)(lVar10 + lVar5 * 4);
        pfVar11 = (float *)(lVar13 + lVar7 * 4);
        lVar13 = uVar12 - 1;
        do {
          pfVar11 = pfVar11 + 1;
          pfVar9 = pfVar9 + 1;
          lVar13 = lVar13 + -1;
          fVar16 = *pfVar11 + *pfVar9 * fVar16;
        } while (lVar13 != 0);
      }
    }
    else {
      uVar14 = uVar14 & 0xfffffffffffffffc;
      fVar16 = (float)*(undefined8 *)pfVar9 * *pfVar11;
      fVar17 = (float)((ulong)*(undefined8 *)pfVar9 >> 0x20) * pfVar11[1];
      fVar18 = (float)*(undefined8 *)(pfVar9 + 2) * pfVar11[2];
      fVar19 = (float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) * pfVar11[3];
      if (7 < (long)uVar12) {
        uVar15 = uVar15 & 0xfffffffffffffff8;
        fVar20 = pfVar9[4] * (float)*(undefined8 *)(pfVar11 + 4);
        fVar22 = pfVar9[5] * (float)((ulong)*(undefined8 *)(pfVar11 + 4) >> 0x20);
        fVar23 = pfVar9[6] * (float)*(undefined8 *)(pfVar11 + 6);
        fVar24 = pfVar9[7] * (float)((ulong)*(undefined8 *)(pfVar11 + 6) >> 0x20);
        if (0xf < (long)uVar12) {
          puVar6 = (undefined8 *)(lVar10 + lVar5 * 4 + 0x30);
          puVar8 = (undefined8 *)(lVar13 + lVar7 * 4 + 0x30);
          lVar5 = 8;
          do {
            puVar1 = puVar6 + -2;
            puVar2 = puVar6 + -1;
            puVar3 = puVar6 + 1;
            uVar25 = *puVar6;
            lVar5 = lVar5 + 8;
            puVar6 = puVar6 + 4;
            fVar16 = fVar16 + (float)puVar8[-2] * (float)*puVar1;
            fVar17 = fVar17 + (float)((ulong)puVar8[-2] >> 0x20) * (float)((ulong)*puVar1 >> 0x20);
            fVar18 = fVar18 + (float)puVar8[-1] * (float)*puVar2;
            fVar19 = fVar19 + (float)((ulong)puVar8[-1] >> 0x20) * (float)((ulong)*puVar2 >> 0x20);
            fVar20 = fVar20 + (float)*puVar8 * (float)uVar25;
            fVar22 = fVar22 + (float)((ulong)*puVar8 >> 0x20) * (float)((ulong)uVar25 >> 0x20);
            fVar23 = fVar23 + (float)puVar8[1] * (float)*puVar3;
            fVar24 = fVar24 + (float)((ulong)puVar8[1] >> 0x20) * (float)((ulong)*puVar3 >> 0x20);
            puVar8 = puVar8 + 4;
          } while (lVar5 < (long)uVar15);
        }
        fVar16 = fVar20 + fVar16;
        fVar17 = fVar22 + fVar17;
        fVar18 = fVar23 + fVar18;
        fVar19 = fVar24 + fVar19;
        if ((long)uVar15 < (long)uVar14) {
          pfVar9 = pfVar9 + uVar15;
          uVar26 = *(undefined8 *)(pfVar11 + uVar15 + 2);
          uVar25 = *(undefined8 *)(pfVar11 + uVar15);
          fVar16 = fVar16 + *pfVar9 * (float)uVar25;
          fVar17 = fVar17 + pfVar9[1] * (float)((ulong)uVar25 >> 0x20);
          fVar18 = fVar18 + pfVar9[2] * (float)uVar26;
          fVar19 = fVar19 + pfVar9[3] * (float)((ulong)uVar26 >> 0x20);
        }
      }
      auVar21._4_4_ = fVar17;
      auVar21._0_4_ = fVar16;
      auVar21._8_4_ = fVar18;
      auVar21._12_4_ = fVar19;
      auVar4._4_4_ = fVar17;
      auVar4._0_4_ = fVar16;
      auVar4._8_4_ = fVar18;
      auVar4._12_4_ = fVar19;
      auVar21 = NEON_ext(auVar21,auVar4,8,1);
      fVar16 = fVar16 + fVar17 + auVar21._0_4_ + auVar21._4_4_;
      if ((long)uVar14 < (long)uVar12) {
        lVar5 = (long)uVar12 % 4;
        pfVar9 = (float *)(lVar13 + (uVar14 + *(long *)(lVar13 + 0x708) * param_3) * 4);
        pfVar11 = (float *)(lVar10 + (uVar14 + uVar12 * param_2) * 4);
        do {
          lVar5 = lVar5 + -1;
          fVar16 = *pfVar9 + *pfVar11 * fVar16;
          pfVar9 = pfVar9 + 1;
          pfVar11 = pfVar11 + 1;
        } while (lVar5 != 0);
      }
    }
  }
  lVar13 = (param_2 * 9 + param_3) * 4;
  *(float *)(*(long *)*param_1 + lVar13) = fVar16 + *(float *)(*(long *)*param_1 + lVar13);
  return;
}


// ==== 01495e88  FUN_01495e88  size=3244

void FUN_01495e88(long *param_1,long param_2,long param_3,long param_4,long param_5,ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  undefined2 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 uVar35;
  ulong local_100;
  float local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined2 local_98;
  char local_96;
  undefined2 local_90;
  char local_8e;
  float *local_88;
  undefined8 *puStack_80;
  float *local_78;
  undefined1 auStack_68 [8];
  
  uVar35 = *(undefined4 *)(param_1[4] + 8);
  uVar26 = *(undefined4 *)(param_1[4] + 0xc);
  if ((*(char *)param_1[5] == '\0') || ((param_6 & 1) != 0)) {
    local_90 = 0;
    local_8e = '\0';
    local_98 = 0;
    local_96 = '\0';
    *(undefined1 *)param_1[0xc] = 0;
    cVar5 = *(char *)param_1[6];
  }
  else {
    if (*(char *)param_1[0xc] == '\0') {
      plVar12 = (long *)param_1[3];
      puVar19 = (undefined8 *)param_1[10];
      uVar2 = plVar12[2];
      uVar1 = plVar12[3] + *(long *)(param_2 + 0x18);
      uVar25 = 0;
      if (uVar2 != 0) {
        uVar25 = uVar1 / uVar2;
      }
      uVar13 = *(undefined8 *)(*plVar12 + (uVar1 - uVar25 * uVar2) * 0x28);
      *puVar19 = uVar13;
      puVar19[1] = uVar13;
      puVar19[2] = uVar13;
      plVar12 = (long *)param_1[3];
      puVar19 = (undefined8 *)param_1[0xb];
      uVar2 = plVar12[2];
      uVar1 = plVar12[3] + *(long *)(param_2 + 0x20);
      uVar25 = 0;
      if (uVar2 != 0) {
        uVar25 = uVar1 / uVar2;
      }
      uVar13 = *(undefined8 *)(*plVar12 + (uVar1 - uVar25 * uVar2) * 0x28);
      *puVar19 = uVar13;
      puVar19[1] = uVar13;
      puVar19[2] = uVar13;
      puVar19 = (undefined8 *)param_1[10];
      puVar20 = (undefined8 *)param_1[8];
      *puVar20 = *puVar19;
      puVar20[1] = puVar19[1];
      puVar20[2] = puVar19[2];
      puVar19 = (undefined8 *)param_1[0xb];
      puVar20 = (undefined8 *)param_1[9];
      *puVar20 = *puVar19;
      puVar20[1] = puVar19[1];
      puVar20[2] = puVar19[2];
      lVar22 = *(long *)param_1[8];
      lVar23 = *(long *)param_1[9];
      lVar21 = (long)(*(float *)(param_1[1] + 0xe8) * 1e+09);
      lVar14 = *(long *)param_1[0x14] + lVar21;
      lVar21 = *(long *)param_1[0xf] + lVar21;
      lVar24 = lVar14;
      if (lVar14 <= lVar22) {
        lVar24 = lVar22;
      }
      lVar9 = lVar21;
      if (lVar23 <= lVar21) {
        lVar9 = lVar23;
      }
      iVar16 = (int)(((float)(lVar9 - lVar24) / 1e+09) / *(float *)(param_1[1] + 0x110));
      iVar18 = 1;
      if (lVar21 < lVar23) {
        iVar18 = 2;
      }
      if (iVar16 < 2) {
        iVar16 = 1;
      }
      *(float *)param_1[0x10] = (float)(iVar16 * (iVar18 << (lVar22 < lVar14)));
      lVar22 = *(long *)(param_1[8] + 8);
      lVar23 = *(long *)(param_1[9] + 8);
      lVar21 = (long)(*(float *)(param_1[1] + 0xe8) * 1e+09);
      lVar14 = *(long *)param_1[0x14] + lVar21;
      lVar21 = *(long *)param_1[0xf] + lVar21;
      lVar24 = lVar14;
      if (lVar14 <= lVar22) {
        lVar24 = lVar22;
      }
      lVar9 = lVar21;
      if (lVar23 <= lVar21) {
        lVar9 = lVar23;
      }
      iVar17 = (int)(((float)(lVar9 - lVar24) / 1e+09) / *(float *)(param_1[1] + 0x110));
      iVar16 = 1;
      iVar18 = iVar16;
      if (lVar21 < lVar23) {
        iVar18 = 2;
      }
      if (iVar17 < 2) {
        iVar17 = 1;
      }
      *(float *)(param_1[0x10] + 4) = (float)(iVar17 * (iVar18 << (lVar22 < lVar14)));
      lVar22 = *(long *)(param_1[8] + 0x10);
      lVar23 = *(long *)(param_1[9] + 0x10);
      lVar21 = (long)(*(float *)(param_1[1] + 0xe8) * 1e+09);
      lVar14 = *(long *)param_1[0x14] + lVar21;
      lVar21 = *(long *)param_1[0xf] + lVar21;
      lVar24 = lVar14;
      if (lVar14 <= lVar22) {
        lVar24 = lVar22;
      }
      lVar9 = lVar21;
      if (lVar23 <= lVar21) {
        lVar9 = lVar23;
      }
      iVar18 = (int)(((float)(lVar9 - lVar24) / 1e+09) / *(float *)(param_1[1] + 0x110));
      if (lVar21 < lVar23) {
        iVar16 = 2;
      }
      if (iVar18 < 2) {
        iVar18 = 1;
      }
      *(float *)(param_1[0x10] + 8) = (float)(iVar18 * (iVar16 << (lVar22 < lVar14)));
      puVar3 = (undefined4 *)param_1[0x10];
      puVar4 = (undefined4 *)param_1[0x11];
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      *(undefined1 *)param_1[0xc] = 1;
    }
    local_90 = 0x101;
    local_8e = '\x01';
    local_98 = 0x101;
    local_96 = '\x01';
    cVar5 = *(char *)param_1[6];
  }
  if (cVar5 != '\0') {
    plVar12 = (long *)param_1[3];
    lVar14 = 0;
    uVar25 = plVar12[2];
    uVar1 = plVar12[3] + *(long *)(param_3 + 0x18);
    uVar2 = *(long *)(param_3 + 0x20) + plVar12[3];
    uVar6 = 0;
    if (uVar25 != 0) {
      uVar6 = uVar1 / uVar25;
    }
    uVar7 = 0;
    if (uVar25 != 0) {
      uVar7 = uVar2 / uVar25;
    }
    lVar21 = *plVar12 + (uVar1 - uVar6 * uVar25) * 0x28;
    lVar24 = *plVar12 + (uVar2 - uVar7 * uVar25) * 0x28;
    uVar13 = *(undefined8 *)(lVar21 + 8);
    uVar30 = *(undefined8 *)(lVar24 + 8);
    fVar27 = ABS((float)uVar13);
    fVar28 = ABS((float)((ulong)uVar13 >> 0x20));
    local_100 = CONCAT44(fVar28,fVar27);
    fVar29 = ABS((float)uVar30);
    fVar31 = ABS((float)((ulong)uVar30 >> 0x20));
    local_100 = local_100 ^
                (local_100 ^ CONCAT44(fVar31,fVar29)) &
                CONCAT44(-(uint)(fVar28 < fVar31),-(uint)(fVar27 < fVar29));
    fVar27 = *(float *)(param_1[1] + 0x114);
    fVar28 = ABS(*(float *)(lVar21 + 0x10));
    local_f8 = ABS(*(float *)(lVar24 + 0x10));
    if (local_f8 <= fVar28) {
      local_f8 = fVar28;
    }
    lVar21 = param_1[0xd];
    if ((float)local_100 < fVar27) goto LAB_01496468;
    do {
      if (*(char *)(lVar21 + lVar14) == '\0') {
        plVar12 = (long *)param_1[3];
        iVar18 = (int)*(undefined8 *)(param_3 + 0x18);
        if (iVar18 == -1) {
          bVar8 = true;
          iVar18 = -1;
        }
        else {
          uVar1 = plVar12[2];
          lVar21 = (long)iVar18;
          do {
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = (ulong)(plVar12[3] + lVar21) / uVar1;
            }
            fVar28 = ABS(*(float *)(*plVar12 + ((plVar12[3] + lVar21) - uVar2 * uVar1) * 0x28 +
                                    lVar14 * 4 + 8));
          } while ((fVar27 <= fVar28) && (lVar21 = lVar21 + -1, lVar21 != -1));
          iVar18 = (int)lVar21;
          bVar8 = fVar27 <= fVar28;
        }
        lVar24 = param_1[8];
        lVar22 = param_1[9];
        lVar9 = (long)(*(float *)(param_1[4] + 0x18) * 1e+09);
        lVar21 = (long)(*(float *)(param_1[1] + 0x110) * 1e+09);
        lVar10 = (long)(int)plVar12[1];
        lVar23 = (long)*(int *)(param_3 + 0x20);
LAB_0149628c:
        do {
          lVar11 = lVar23;
          if (lVar11 != lVar10) {
            uVar1 = plVar12[2];
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = (ulong)(plVar12[3] + lVar11) / uVar1;
            }
            if (fVar27 <= ABS(*(float *)(*plVar12 + ((plVar12[3] + lVar11) - uVar2 * uVar1) * 0x28 +
                                         lVar14 * 4 + 8))) {
              lVar23 = lVar11 + 1;
              goto LAB_0149628c;
            }
          }
          if ((int)plVar12[1] + -1 <= lVar11) break;
          uVar2 = plVar12[2];
          uVar1 = plVar12[3] + lVar11 + 1;
          uVar25 = 0;
          if (uVar2 != 0) {
            uVar25 = uVar1 / uVar2;
          }
          lVar23 = lVar11 + 1;
        } while (fVar27 <= ABS(*(float *)(*plVar12 + (uVar1 - uVar25 * uVar2) * 0x28 + lVar14 * 4 +
                                         8)));
        if (bVar8) {
          uVar1 = plVar12[2];
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)plVar12[3] / uVar1;
          }
          *(long *)(lVar24 + lVar14 * 8) =
               *(long *)(*plVar12 + (plVar12[3] - uVar2 * uVar1) * 0x28) - lVar9;
          if (lVar11 == lVar10) goto LAB_01496394;
LAB_0149632c:
          lVar23 = lVar14 * 8;
          uVar2 = plVar12[2];
          uVar1 = plVar12[3] + (long)(int)lVar11;
          uVar25 = 0;
          if (uVar2 != 0) {
            uVar25 = uVar1 / uVar2;
          }
          lVar9 = *(long *)(*plVar12 + (uVar1 - uVar25 * uVar2) * 0x28) - lVar21;
          *(long *)(lVar22 + lVar23) = lVar9;
          lVar21 = *(long *)(lVar24 + lVar23) + lVar21;
          if (lVar21 <= lVar9) {
            lVar21 = lVar9;
          }
          *(long *)(lVar22 + lVar23) = lVar21;
        }
        else {
          uVar1 = plVar12[2];
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)(plVar12[3] + (long)iVar18) / uVar1;
          }
          *(undefined8 *)(lVar24 + lVar14 * 8) =
               *(undefined8 *)(*plVar12 + ((plVar12[3] + (long)iVar18) - uVar2 * uVar1) * 0x28);
          if (lVar11 != lVar10) goto LAB_0149632c;
LAB_01496394:
          uVar1 = plVar12[2];
          uVar25 = (plVar12[1] + plVar12[3]) - 1;
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = uVar25 / uVar1;
          }
          *(long *)(lVar22 + lVar14 * 8) =
               *(long *)(*plVar12 + (uVar25 - uVar2 * uVar1) * 0x28) + lVar9;
        }
        lVar23 = *(long *)(param_1[8] + lVar14 * 8);
        lVar9 = *(long *)(param_1[9] + lVar14 * 8);
        lVar24 = (long)(*(float *)(param_1[1] + 0xe4) * 1e+09);
        lVar21 = *(long *)param_1[0x14] + lVar24;
        lVar24 = *(long *)param_1[0xf] + lVar24;
        lVar22 = lVar21;
        if (lVar21 <= lVar23) {
          lVar22 = lVar23;
        }
        lVar10 = lVar24;
        if (lVar9 <= lVar24) {
          lVar10 = lVar9;
        }
        iVar16 = (int)(((float)(lVar10 - lVar22) / 1e+09) / *(float *)(param_1[1] + 0x110));
        iVar18 = 1;
        if (lVar24 < lVar9) {
          iVar18 = 2;
        }
        if (iVar16 < 2) {
          iVar16 = 1;
        }
        *(float *)(param_1[0x11] + lVar14 * 4) = (float)(iVar16 * (iVar18 << (lVar23 < lVar21)));
        *(undefined1 *)(param_1[0xd] + lVar14) = 1;
      }
      *(undefined1 *)((long)&local_90 + lVar14) = 1;
      uVar26 = *(undefined4 *)(param_1[4] + 0x14);
      while( true ) {
        lVar14 = lVar14 + 1;
        if (lVar14 == 3) goto LAB_014964bc;
        lVar21 = param_1[0xd];
        if (fVar27 <= *(float *)((long)&local_100 + lVar14 * 4)) break;
LAB_01496468:
        *(undefined1 *)(lVar21 + lVar14) = 0;
      }
    } while( true );
  }
  puVar15 = (undefined2 *)param_1[0xd];
  *puVar15 = 0;
  *(undefined1 *)(puVar15 + 1) = 0;
LAB_014964bc:
  if (*(char *)param_1[7] != '\0') {
    plVar12 = (long *)param_1[3];
    lVar14 = 0;
    uVar25 = plVar12[2];
    uVar1 = plVar12[3] + *(long *)(param_2 + 0x18);
    uVar2 = *(long *)(param_2 + 0x20) + plVar12[3];
    uVar6 = 0;
    if (uVar25 != 0) {
      uVar6 = uVar1 / uVar25;
    }
    uVar7 = 0;
    if (uVar25 != 0) {
      uVar7 = uVar2 / uVar25;
    }
    lVar21 = *plVar12 + (uVar1 - uVar6 * uVar25) * 0x28;
    lVar24 = *plVar12 + (uVar2 - uVar7 * uVar25) * 0x28;
    uVar13 = *(undefined8 *)(lVar21 + 0x14);
    uVar30 = *(undefined8 *)(lVar24 + 0x14);
    fVar27 = ABS((float)uVar13);
    fVar28 = ABS((float)((ulong)uVar13 >> 0x20));
    local_100 = CONCAT44(fVar28,fVar27);
    fVar29 = ABS((float)uVar30);
    fVar31 = ABS((float)((ulong)uVar30 >> 0x20));
    local_100 = local_100 ^
                (local_100 ^ CONCAT44(fVar31,fVar29)) &
                CONCAT44(-(uint)(fVar28 < fVar31),-(uint)(fVar27 < fVar29));
    fVar27 = *(float *)(param_1[1] + 0x118);
    fVar28 = ABS(*(float *)(lVar21 + 0x1c));
    local_f8 = ABS(*(float *)(lVar24 + 0x1c));
    if (local_f8 <= fVar28) {
      local_f8 = fVar28;
    }
    lVar21 = param_1[0xe];
    if ((float)local_100 < fVar27) goto LAB_014967e4;
    do {
      if (*(char *)(lVar21 + lVar14) == '\0') {
        plVar12 = (long *)param_1[3];
        iVar18 = (int)*(undefined8 *)(param_2 + 0x18);
        if (iVar18 == -1) {
          bVar8 = true;
          iVar18 = -1;
        }
        else {
          uVar1 = plVar12[2];
          lVar21 = (long)iVar18;
          do {
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = (ulong)(plVar12[3] + lVar21) / uVar1;
            }
            fVar28 = ABS(*(float *)(*plVar12 + ((plVar12[3] + lVar21) - uVar2 * uVar1) * 0x28 +
                                    lVar14 * 4 + 0x14));
          } while ((fVar27 <= fVar28) && (lVar21 = lVar21 + -1, lVar21 != -1));
          iVar18 = (int)lVar21;
          bVar8 = fVar27 <= fVar28;
        }
        lVar24 = param_1[10];
        lVar22 = param_1[0xb];
        lVar9 = (long)(*(float *)(param_1[4] + 0x18) * 1e+09);
        lVar21 = (long)(*(float *)(param_1[1] + 0x110) * 1e+09);
        lVar10 = (long)(int)plVar12[1];
        lVar23 = (long)*(int *)(param_2 + 0x20);
LAB_0149660c:
        do {
          lVar11 = lVar23;
          if (lVar11 != lVar10) {
            uVar1 = plVar12[2];
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = (ulong)(plVar12[3] + lVar11) / uVar1;
            }
            if (fVar27 <= ABS(*(float *)(*plVar12 + ((plVar12[3] + lVar11) - uVar2 * uVar1) * 0x28 +
                                         lVar14 * 4 + 0x14))) {
              lVar23 = lVar11 + 1;
              goto LAB_0149660c;
            }
          }
          if ((int)plVar12[1] + -1 <= lVar11) break;
          uVar2 = plVar12[2];
          uVar1 = plVar12[3] + lVar11 + 1;
          uVar25 = 0;
          if (uVar2 != 0) {
            uVar25 = uVar1 / uVar2;
          }
          lVar23 = lVar11 + 1;
        } while (fVar27 <= ABS(*(float *)(*plVar12 + (uVar1 - uVar25 * uVar2) * 0x28 + lVar14 * 4 +
                                         0x14)));
        if (bVar8) {
          uVar1 = plVar12[2];
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)plVar12[3] / uVar1;
          }
          *(long *)(lVar24 + lVar14 * 8) =
               *(long *)(*plVar12 + (plVar12[3] - uVar2 * uVar1) * 0x28) - lVar9;
          if (lVar11 == lVar10) goto LAB_01496714;
LAB_014966ac:
          lVar23 = lVar14 * 8;
          uVar2 = plVar12[2];
          uVar1 = plVar12[3] + (long)(int)lVar11;
          uVar25 = 0;
          if (uVar2 != 0) {
            uVar25 = uVar1 / uVar2;
          }
          lVar9 = *(long *)(*plVar12 + (uVar1 - uVar25 * uVar2) * 0x28) - lVar21;
          *(long *)(lVar22 + lVar23) = lVar9;
          lVar21 = *(long *)(lVar24 + lVar23) + lVar21;
          if (lVar21 <= lVar9) {
            lVar21 = lVar9;
          }
          *(long *)(lVar22 + lVar23) = lVar21;
        }
        else {
          uVar1 = plVar12[2];
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)(plVar12[3] + (long)iVar18) / uVar1;
          }
          *(undefined8 *)(lVar24 + lVar14 * 8) =
               *(undefined8 *)(*plVar12 + ((plVar12[3] + (long)iVar18) - uVar2 * uVar1) * 0x28);
          if (lVar11 != lVar10) goto LAB_014966ac;
LAB_01496714:
          uVar1 = plVar12[2];
          uVar25 = (plVar12[1] + plVar12[3]) - 1;
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = uVar25 / uVar1;
          }
          *(long *)(lVar22 + lVar14 * 8) =
               *(long *)(*plVar12 + (uVar25 - uVar2 * uVar1) * 0x28) + lVar9;
        }
        lVar23 = *(long *)(param_1[10] + lVar14 * 8);
        lVar9 = *(long *)(param_1[0xb] + lVar14 * 8);
        lVar24 = (long)(*(float *)(param_1[1] + 0xe8) * 1e+09);
        lVar21 = *(long *)param_1[0x14] + lVar24;
        lVar24 = *(long *)param_1[0xf] + lVar24;
        lVar22 = lVar21;
        if (lVar21 <= lVar23) {
          lVar22 = lVar23;
        }
        lVar10 = lVar24;
        if (lVar9 <= lVar24) {
          lVar10 = lVar9;
        }
        iVar16 = (int)(((float)(lVar10 - lVar22) / 1e+09) / *(float *)(param_1[1] + 0x110));
        iVar18 = 1;
        if (lVar24 < lVar9) {
          iVar18 = 2;
        }
        if (iVar16 < 2) {
          iVar16 = 1;
        }
        *(float *)(param_1[0x10] + lVar14 * 4) = (float)(iVar16 * (iVar18 << (lVar23 < lVar21)));
        *(undefined1 *)(param_1[0xe] + lVar14) = 1;
      }
      *(undefined1 *)((long)&local_98 + lVar14) = 1;
      uVar35 = *(undefined4 *)(param_1[4] + 0x10);
      while( true ) {
        lVar14 = lVar14 + 1;
        if (lVar14 == 3) goto LAB_01496814;
        lVar21 = param_1[0xe];
        if (fVar27 <= *(float *)((long)&local_100 + lVar14 * 4)) break;
LAB_014967e4:
        *(undefined1 *)(lVar21 + lVar14) = 0;
      }
    } while( true );
  }
  puVar15 = (undefined2 *)param_1[0xe];
  *puVar15 = 0;
  *(undefined1 *)(puVar15 + 1) = 0;
LAB_01496814:
  if ((((char)local_90 == '\0') && (local_90._1_1_ == '\0')) && (local_8e == '\0')) {
    lVar14 = param_1[1];
    lVar21 = param_1[2];
    *(undefined4 *)(lVar21 + 0x2f8) = *(undefined4 *)(lVar14 + 0x2f8);
    *(undefined4 *)(lVar21 + 0x2fc) = *(undefined4 *)(lVar14 + 0x2fc);
    *(undefined4 *)(lVar21 + 0x300) = *(undefined4 *)(lVar14 + 0x300);
    if ((char)local_98 != '\0') goto LAB_014968f8;
LAB_0149688c:
    if ((local_98._1_1_ != '\0') || (local_96 != '\0')) goto LAB_014968f8;
    lVar14 = param_1[1];
    lVar21 = param_1[2];
    *(undefined4 *)(lVar21 + 0x304) = *(undefined4 *)(lVar14 + 0x304);
    *(undefined4 *)(lVar21 + 0x308) = *(undefined4 *)(lVar14 + 0x308);
    *(undefined4 *)(lVar21 + 0x30c) = *(undefined4 *)(lVar14 + 0x30c);
    cVar5 = *(char *)param_1[0x12];
  }
  else {
    FUN_01496b34(&local_100,*(float *)(param_1[1] + 0x114) * *(float *)(param_1[4] + 0x1c),uVar26,
                 param_5,param_1[8],param_1[9],param_1[0x11],&local_90,param_1[1] + 0x2f8);
    lVar14 = param_1[2];
    *(ulong *)(lVar14 + 0x2f8) = local_100;
    *(float *)(lVar14 + 0x300) = local_f8;
    if ((char)local_98 == '\0') goto LAB_0149688c;
LAB_014968f8:
    FUN_01496b34(&local_100,*(float *)(param_1[1] + 0x118) * *(float *)(param_1[4] + 0x1c),uVar35,
                 param_5,param_1[10],param_1[0xb],param_1[0x10],&local_98,param_1[1] + 0x304);
    lVar14 = param_1[2];
    *(ulong *)(lVar14 + 0x304) = local_100;
    *(float *)(lVar14 + 0x30c) = local_f8;
    cVar5 = *(char *)param_1[0x12];
  }
  fVar27 = (float)(param_5 - param_4) / 1e+09;
  if (cVar5 != '\0') {
    fVar29 = ABS((float)*(undefined8 *)(param_3 + 0xc));
    fVar31 = ABS((float)((ulong)*(undefined8 *)(param_3 + 0xc) >> 0x20));
    fVar32 = ABS(*(float *)(param_3 + 0x14));
    fVar28 = fVar32;
    if (fVar32 <= fVar31) {
      fVar28 = fVar31;
    }
    if (fVar28 <= fVar29) {
      fVar28 = fVar29;
    }
    if (*(float *)(param_1[4] + 0x24) < fVar28) {
      fVar33 = *(float *)(param_1[4] + 0x28);
      lVar14 = param_1[2];
      bVar8 = true;
      fVar28 = fVar29 * fVar33 * fVar27;
      fVar31 = fVar31 * fVar33 * fVar27;
      fVar29 = fVar27 * fVar33 * fVar32;
      *(ulong *)(lVar14 + 0x2f8) =
           CONCAT44((float)((ulong)*(undefined8 *)(lVar14 + 0x2f8) >> 0x20) + fVar31 * fVar31,
                    (float)*(undefined8 *)(lVar14 + 0x2f8) + fVar28 * fVar28);
      *(float *)(lVar14 + 0x300) = fVar29 + fVar29 * *(float *)(lVar14 + 0x300);
      *(int *)param_1[0x13] = *(int *)param_1[0x13] + 1;
      goto LAB_014969d4;
    }
  }
  bVar8 = false;
LAB_014969d4:
  FUN_01497378(*param_1,param_1[2],param_3,param_2,0,0,0);
  if (bVar8) {
    local_a0 = fVar27 * fVar27 * fVar27 * (*(float *)(param_1[4] + 0x28) + 1.0) * 0.25;
    fVar27 = ABS((float)*(undefined8 *)(param_3 + 0xc)) * local_a0;
    fVar28 = ABS((float)((ulong)*(undefined8 *)(param_3 + 0xc) >> 0x20)) * local_a0;
    local_a0 = local_a0 * ABS(*(float *)(param_3 + 0x14));
    local_a8 = CONCAT44(fVar28 * fVar28,fVar27 * fVar27);
    local_a0 = local_a0 * local_a0;
    lVar14 = *param_1;
    fVar28 = *(float *)(lVar14 + 0x10);
    fVar29 = *(float *)(lVar14 + 0x14);
    fVar31 = *(float *)(lVar14 + 0x18);
    fVar32 = *(float *)(lVar14 + 0x1c);
    uStack_e0 = 6;
    local_e8 = 6;
    local_88 = &local_d0;
    fVar33 = fVar29 + fVar29;
    fVar34 = fVar31 + fVar31;
    fStack_bc = (fVar28 + fVar28) * fVar32;
    fVar27 = fVar28 * (fVar28 + fVar28);
    local_d8 = 9;
    puStack_80 = &local_a8;
    fStack_c4 = fVar28 * fVar33 - fVar34 * fVar32;
    fStack_cc = fVar28 * fVar33 + fVar34 * fVar32;
    local_b8 = fVar28 * fVar34 + fVar33 * fVar32;
    local_c8 = fVar28 * fVar34 - fVar33 * fVar32;
    fStack_b4 = fVar29 * fVar34 - fStack_bc;
    fStack_bc = fVar29 * fVar34 + fStack_bc;
    local_f0 = lVar14 + 0x3e0;
    local_100 = lVar14 + 0x4d0;
    local_d0 = 1.0 - (fVar29 * fVar33 + fVar31 * fVar34);
    local_c0 = 1.0 - (fVar27 + fVar31 * fVar34);
    local_b0 = 1.0 - (fVar27 + fVar29 * fVar33);
    local_78 = local_88;
    FUN_01496cf8(&local_100,&local_88,auStack_68);
  }
  return;
}


// ==== 01496b34  FUN_01496b34  size=452

void FUN_01496b34(float *param_1,float param_2,float param_3,long param_4,long *param_5,
                 long *param_6,float *param_7,char *param_8,float *param_9)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  long local_8;
  
  local_8 = param_4;
  param_2 = param_2 / 3.0;
  if (*param_8 == '\0') {
    *param_1 = *param_9;
    cVar3 = param_8[1];
  }
  else {
    plVar1 = param_6;
    if (param_4 <= *param_6) {
      plVar1 = &local_8;
    }
    plVar2 = param_5;
    if (*param_5 <= param_4) {
      plVar2 = plVar1;
    }
    fVar7 = ((float)(*param_6 - *plVar2) / 1e+09) * ((float)(*plVar2 - *param_5) / 1e+09) * param_3
            * 0.5;
    fVar6 = param_2;
    if (fVar7 <= param_2) {
      fVar6 = fVar7;
    }
    *param_1 = *param_7 + *param_9 * fVar6 * *param_7 * fVar6;
    cVar3 = param_8[1];
  }
  if (cVar3 == '\0') {
    param_1[1] = param_9[1];
    cVar3 = param_8[2];
  }
  else {
    lVar4 = param_5[1];
    lVar5 = param_6[1];
    plVar1 = param_6 + 1;
    if (param_4 <= lVar5) {
      plVar1 = &local_8;
    }
    plVar2 = param_5 + 1;
    if (lVar4 <= param_4) {
      plVar2 = plVar1;
    }
    fVar7 = ((float)(lVar5 - *plVar2) / 1e+09) * ((float)(*plVar2 - lVar4) / 1e+09) * param_3 * 0.5;
    fVar6 = param_2;
    if (fVar7 <= param_2) {
      fVar6 = fVar7;
    }
    param_1[1] = param_7[1] + param_9[1] * fVar6 * param_7[1] * fVar6;
    cVar3 = param_8[2];
  }
  if (cVar3 != '\0') {
    lVar4 = param_5[2];
    lVar5 = param_6[2];
    plVar1 = param_6 + 2;
    if (param_4 <= lVar5) {
      plVar1 = &local_8;
    }
    plVar2 = param_5 + 2;
    if (lVar4 <= param_4) {
      plVar2 = plVar1;
    }
    fVar6 = ((float)(lVar5 - *plVar2) / 1e+09) * ((float)(*plVar2 - lVar4) / 1e+09) * param_3 * 0.5;
    if (fVar6 <= param_2) {
      param_2 = fVar6;
    }
    param_1[2] = param_7[2] + param_9[2] * param_2 * param_7[2] * param_2;
    return;
  }
  param_1[2] = param_9[2];
  return;
}


// ==== 01496cf8  FUN_01496cf8  size=580

void FUN_01496cf8(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar3 = *pfVar1 * *pfVar2;
  fVar4 = pfVar1[1] * *pfVar2;
  fVar5 = pfVar1[2] * *pfVar2;
  fVar6 = pfVar1[3] * pfVar2[1];
  fVar7 = pfVar1[4] * pfVar2[1];
  fVar8 = pfVar1[5] * pfVar2[1];
  fVar9 = pfVar1[6] * pfVar2[2];
  fVar10 = pfVar1[7] * pfVar2[2];
  fVar11 = pfVar1[8] * pfVar2[2];
  pfVar2 = (float *)param_2[2];
  pfVar1 = (float *)*param_1;
  *pfVar1 = *pfVar1 + fVar3 + *pfVar2 * (fVar6 + pfVar2[3] * fVar9 * pfVar2[6]);
  pfVar1[1] = pfVar1[1] + fVar4 + *pfVar2 * (fVar7 + pfVar2[3] * fVar10 * pfVar2[6]);
  pfVar1[2] = pfVar1[2] + fVar5 + *pfVar2 * (fVar8 + pfVar2[3] * fVar11 * pfVar2[6]);
  pfVar1[9] = pfVar1[9] + fVar3 + pfVar2[1] * (fVar6 + pfVar2[4] * fVar9 * pfVar2[7]);
  pfVar1[10] = pfVar1[10] + fVar4 + pfVar2[1] * (fVar7 + pfVar2[4] * fVar10 * pfVar2[7]);
  pfVar1[0xb] = pfVar1[0xb] + fVar5 + pfVar2[1] * (fVar8 + pfVar2[4] * fVar11 * pfVar2[7]);
  pfVar1[0x12] = pfVar1[0x12] + fVar3 + pfVar2[2] * (fVar6 + pfVar2[5] * fVar9 * pfVar2[8]);
  pfVar1[0x13] = pfVar1[0x13] + fVar4 + pfVar2[2] * (fVar7 + pfVar2[5] * fVar10 * pfVar2[8]);
  pfVar1[0x14] = pfVar1[0x14] + fVar5 + pfVar2[2] * (fVar8 + pfVar2[5] * fVar11 * pfVar2[8]);
  return;
}


// ==== 01496f3c  FUN_01496f3c  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01496f3c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 *local_120;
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
  local_120 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01997390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01496fcc to 01496ff7 has its CatchHandler @ 0149703c */
  local_158 = param_8;
  local_150 = param_7;
  local_140 = param_1;
  local_130 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0xfaa3,&local_150,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 0149705c  FUN_0149705c  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0149705c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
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
  puStack_120 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 014970d8 to 01497103 has its CatchHandler @ 01497148 */
  local_138 = param_6;
  uStack_130 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf3,&uStack_130,0);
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


// ==== 01497168  FUN_01497168  size=528

void FUN_01497168(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 )

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a4;
  float local_9c;
  long local_98;
  long lStack_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_7c;
  float local_74;
  long local_70;
  long lStack_68;
  
  lVar1 = (long)(*(float *)(param_3 + 0x110) * 1e+09) + 1;
  lVar2 = lVar1 + ((long)(*(float *)(param_3 + 0xe8) * 1e+09) + param_2) * 2;
  if (lVar2 < 0) {
    lVar2 = lVar2 + 1;
  }
  auVar17 = FUN_016ec2ac(param_1,lVar2 >> 1);
  plVar8 = auVar17._8_8_;
  lStack_68 = auVar17._0_8_;
  uVar5 = plVar8[2];
  local_70 = lStack_68 + -1;
  uVar3 = plVar8[3] + lStack_68;
  uVar4 = plVar8[3] + local_70;
  uVar6 = 0;
  if (uVar5 != 0) {
    uVar6 = uVar3 / uVar5;
  }
  uVar7 = 0;
  if (uVar5 != 0) {
    uVar7 = uVar4 / uVar5;
  }
  plVar9 = (long *)(*plVar8 + (uVar3 - uVar6 * uVar5) * 0x28);
  plVar8 = (long *)(*plVar8 + (uVar4 - uVar7 * uVar5) * 0x28);
  fVar14 = 1e+09 / (float)(*plVar9 - *plVar8);
  fVar10 = (float)*(undefined8 *)((long)plVar8 + 0x14);
  fVar12 = (float)*(undefined8 *)((long)plVar9 + 0x14);
  fVar11 = (float)((ulong)*(undefined8 *)((long)plVar8 + 0x14) >> 0x20);
  fVar13 = (float)((ulong)*(undefined8 *)((long)plVar9 + 0x14) >> 0x20);
  fVar16 = ((float)((lVar2 >> 1) - *plVar8) / 1e+09) * fVar14;
  local_74 = fVar14 * (*(float *)((long)plVar9 + 0x1c) - *(float *)((long)plVar8 + 0x1c));
  fVar15 = 1.0 - fVar16;
  local_80 = *(float *)((long)plVar8 + 0x1c) + fVar15 * fVar16 * *(float *)((long)plVar9 + 0x1c);
  local_88 = CONCAT44(fVar11 * fVar15 + fVar13 * fVar16,fVar10 * fVar15 + fVar12 * fVar16);
  local_7c = CONCAT44((fVar13 - fVar11) * fVar14,(fVar12 - fVar10) * fVar14);
  lVar1 = lVar1 + ((long)(*(float *)(param_3 + 0xe4) * 1e+09) + param_2) * 2;
  if (lVar1 < 0) {
    lVar1 = lVar1 + 1;
  }
  auVar17 = FUN_016ec2ac(param_1,lVar1 >> 1);
  plVar8 = auVar17._8_8_;
  lStack_90 = auVar17._0_8_;
  uVar5 = plVar8[2];
  local_98 = lStack_90 + -1;
  uVar3 = plVar8[3] + lStack_90;
  uVar4 = plVar8[3] + local_98;
  uVar6 = 0;
  if (uVar5 != 0) {
    uVar6 = uVar3 / uVar5;
  }
  uVar7 = 0;
  if (uVar5 != 0) {
    uVar7 = uVar4 / uVar5;
  }
  plVar9 = (long *)(*plVar8 + (uVar3 - uVar6 * uVar5) * 0x28);
  plVar8 = (long *)(*plVar8 + (uVar4 - uVar7 * uVar5) * 0x28);
  fVar14 = 1e+09 / (float)(*plVar9 - *plVar8);
  fVar10 = (float)plVar8[1];
  fVar12 = (float)plVar9[1];
  fVar11 = (float)((ulong)plVar8[1] >> 0x20);
  fVar13 = (float)((ulong)plVar9[1] >> 0x20);
  fVar15 = ((float)((lVar1 >> 1) - *plVar8) / 1e+09) * fVar14;
  local_9c = fVar14 * (*(float *)(plVar9 + 2) - *(float *)(plVar8 + 2));
  fVar16 = 1.0 - fVar15;
  local_a8 = *(float *)(plVar8 + 2) + fVar16 * fVar15 * *(float *)(plVar9 + 2);
  local_b0 = CONCAT44(fVar11 * fVar16 + fVar13 * fVar15,fVar10 * fVar16 + fVar12 * fVar15);
  local_a4 = CONCAT44((fVar13 - fVar11) * fVar14,(fVar12 - fVar10) * fVar14);
  FUN_00d08ed0(param_3,&local_88,&local_b0,param_4,param_5);
  return;
}


