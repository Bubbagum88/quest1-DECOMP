// module-slam part 149 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00dd0138  FUN_00dd0138  [none]
//   00dd0400  FUN_00dd0400  [none]
//   00dd05a0  FUN_00dd05a0  [none]
//   00dd0844  FUN_00dd0844  [none]
//   00dd0940  FUN_00dd0940  [none]
//   00dd0964  FUN_00dd0964  [none]
//   00dd0978  FUN_00dd0978  [none]
//   00dd0984  FUN_00dd0984  [none]
//   00dd09cc  FUN_00dd09cc  [none]
//   00dd09d8  FUN_00dd09d8  [none]
//   00dd0af8  FUN_00dd0af8  [none]
//   00dd0cb0  FUN_00dd0cb0  [none]
//   00dd1094  FUN_00dd1094  [none]
//   00dd10b8  FUN_00dd10b8  [none]
//   00dd10cc  FUN_00dd10cc  [none]
//   00dd1108  FUN_00dd1108  [none]
//   00dd1150  FUN_00dd1150  [none]
//   00dd13f8  FUN_00dd13f8  [none]
//   00dd15ec  FUN_00dd15ec  [none]
//   00dd196c  FUN_00dd196c  [none]
//   00dd1c98  FUN_00dd1c98  [none]
//   00dd2010  FUN_00dd2010  [none]
//   00dd234c  FUN_00dd234c  [none]
//   00dd25c4  FUN_00dd25c4  [none]
//   00dd297c  FUN_00dd297c  [none]
//   00dd2f1c  FUN_00dd2f1c  [none]
//   00dd3294  FUN_00dd3294  [none]
//   00dd34d8  FUN_00dd34d8  [none]
//   00dd3848  FUN_00dd3848  [none]
//   00dd3988  FUN_00dd3988  [none]
//   00dd39ac  FUN_00dd39ac  [none]
//   00dd39c0  FUN_00dd39c0  [none]
//   00dd39c8  FUN_00dd39c8  [none]
//   00dd3a10  FUN_00dd3a10  [none]
//   00dd3a1c  FUN_00dd3a1c  [none]
//   00dd3b4c  FUN_00dd3b4c  [none]
//   00dd3edc  FUN_00dd3edc  [none]
//   00dd4738  FUN_00dd4738  [none]
//   00dd475c  FUN_00dd475c  [none]
//   00dd4770  FUN_00dd4770  [none]
//   00dd477c  FUN_00dd477c  [none]
//   00dd47c4  FUN_00dd47c4  [none]
//   00dd47d0  FUN_00dd47d0  [none]
//   00dd494c  FUN_00dd494c  [none]
//   00dd4a40  FUN_00dd4a40  [none]
//   00dd4d64  FUN_00dd4d64  [none]
//   00dd4e68  FUN_00dd4e68  [none]
//   00dd5038  FUN_00dd5038  [none]
//   00dd5220  FUN_00dd5220  [none]
//   00dd5314  FUN_00dd5314  [none]
//   00dd5660  FUN_00dd5660  [none]
//   00dd5758  FUN_00dd5758  [none]
//   00dd5810  FUN_00dd5810  [none]
//   00dd5914  FUN_00dd5914  [none]
//   00dd5938  FUN_00dd5938  [none]
//   00dd594c  FUN_00dd594c  [none]
//   00dd5958  FUN_00dd5958  [none]
//   00dd59a0  FUN_00dd59a0  [none]
//   00dd59ac  FUN_00dd59ac  [none]
//   00dd5af8  FUN_00dd5af8  [none]
//   00dd5bec  FUN_00dd5bec  [none]
//   00dd5dfc  FUN_00dd5dfc  [none]
//   00dd6bbc  FUN_00dd6bbc  [none]
//   00dd6d28  FUN_00dd6d28  [none]
//   00dd706c  FUN_00dd706c  [none]
//   00dd7154  FUN_00dd7154  [none]
//   00dd73b0  FUN_00dd73b0  [none]
//   00dd7684  FUN_00dd7684  [none]
//   00dd7880  FUN_00dd7880  [none]
//   00dd7b84  FUN_00dd7b84  [none]
//   00dd7cc0  FUN_00dd7cc0  [none]
//   00dd7d7c  FUN_00dd7d7c  [none]
//   00dd7eac  FUN_00dd7eac  [none]
//   00dd7fe8  FUN_00dd7fe8  [none]
//   00dd81c0  FUN_00dd81c0  [none]
//   00dd848c  FUN_00dd848c  [none]
//   00dd8580  FUN_00dd8580  [none]

// ==== 00dd0138  FUN_00dd0138  size=580

void FUN_00dd0138(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x90);
    plVar5[0x10] = 0;
    plVar5[0x11] = 0;
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a1938;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00dd0228 to 00dd022f has its CatchHandler @ 00dd03ac */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a1940;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dd0270 to 00dd0287 has its CatchHandler @ 00dd037c */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dd02e8 to 00dd02ff has its CatchHandler @ 00dd03cc */
    uVar3 = FUN_00dd0400(lVar4);
    FUN_00dd05a0(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d47114(&local_60,param_1,local_50);
    plVar5 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00dd0400  FUN_00dd0400  size=416

undefined4 FUN_00dd0400(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a1a88 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1a88), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1a90 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a1a88);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a1a90;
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
      uVar4 = uVar5 - 1 & uVar3;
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
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00dd0538:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00dd0538;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1a90,PTR_DAT_019a1a90,&local_14);
  return local_14;
}


// ==== 00dd05a0  FUN_00dd05a0  size=608

void FUN_00dd05a0(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_170 [13];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long *local_80;
  long local_78 [3];
  float local_5c;
  long local_58 [3];
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  local_58[0] = 0;
  local_58[1] = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dd05f0 to 00dd0647 has its CatchHandler @ 00dd0804 */
  FUN_00d47314(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),local_58 + 2,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),(ulong)(local_58 + 2) | 4,4);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_108 = (long *)((ulong)local_108._4_4_ << 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_108,4);
  FUN_0070568c(local_58,(long)(int)local_108,1);
  if (0 < (int)local_108) {
    lVar4 = 0;
    lVar5 = 0;
    do {
                    /* try { // try from 00dd066c to 00dd0673 has its CatchHandler @ 00dd0808 */
      FUN_00d4791c(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),local_58[0] + lVar4,8);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (lVar5 < (int)local_108);
  }
                    /* try { // try from 00dd0694 to 00dd06bb has its CatchHandler @ 00dd0804 */
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_5c,4);
  local_108 = local_78;
  FUN_00dd0844(&local_108,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  local_170[0] = local_58[0];
                    /* try { // try from 00dd06dc to 00dd06eb has its CatchHandler @ 00dd0800 */
  FUN_00dcb264((double)local_5c,&local_108,
               (ulong)local_58[2] >> 0x10 & 0xffff0000 | local_58[2] & 0xffffU,local_170,local_78);
  plVar1 = local_80;
  local_108 = (long *)(PTR_DAT_019a1938 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uStack_f8;
  *(undefined8 *)(param_2 + 8) = local_100;
  *(undefined8 *)(param_2 + 0x20) = uStack_e8;
  *(undefined8 *)(param_2 + 0x18) = local_f0;
  *(undefined8 *)(param_2 + 0x30) = uStack_d8;
  *(undefined8 *)(param_2 + 0x28) = local_e0;
  *(undefined8 *)(param_2 + 0x40) = uStack_c8;
  *(undefined8 *)(param_2 + 0x38) = local_d0;
  *(undefined8 *)(param_2 + 0x50) = uStack_b8;
  *(undefined8 *)(param_2 + 0x48) = local_c0;
  *(undefined8 *)(param_2 + 0x60) = uStack_a8;
  *(undefined8 *)(param_2 + 0x58) = local_b0;
  *(undefined8 *)(param_2 + 0x70) = uStack_98;
  *(undefined8 *)(param_2 + 0x68) = local_a0;
  *(undefined8 *)(param_2 + 0x78) = local_90;
  if (local_80 != (long *)0x0) {
    FUN_0192a820(1,local_80 + 1);
  }
  plVar2 = *(long **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = local_88;
  *(long **)(param_2 + 0x88) = plVar1;
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_108 = (long *)(PTR_DAT_019a1948 + 0x10);
  if ((local_80 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar3 == 0)) {
    (**(code **)(*local_80 + 0x10))(local_80);
    FUN_01910a4c(local_80);
  }
  if (local_78[0] != 0) {
    free(*(void **)(local_78[0] + -8));
  }
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
  return;
}


// ==== 00dd0844  FUN_00dd0844  size=252

void FUN_00dd0844(undefined8 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int unaff_w24;
  long lVar6;
  undefined8 local_38;
  
  local_38 = 0;
  FUN_00d47314(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),(long)&local_38 + 4,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_38,4);
  FUN_0070f3e4(*param_1,(long)unaff_w24,(long)(int)local_38);
  if ((0 < local_38._4_4_) && (uVar2 = local_38 & 0xffffffff, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_38._4_4_;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 8;
          FUN_00d47314(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),lVar1,4);
          FUN_00d47314(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),lVar1 + 4,4);
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)uVar2);
        iVar3 = local_38._4_4_;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00dd0940  FUN_00dd0940  size=36

void FUN_00dd0940(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1a70 + 0x10);
  return;
}


// ==== 00dd0964  FUN_00dd0964  size=20

void FUN_00dd0964(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1a70 + 0x10);
  return;
}


// ==== 00dd0978  FUN_00dd0978  size=12

void FUN_00dd0978(long param_1,undefined8 *param_2)

{
  FUN_00dd09d8(param_1 + 8,*param_2);
  return;
}


// ==== 00dd0984  FUN_00dd0984  size=72

long FUN_00dd0984(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1a98) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1a98),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dd09cc  FUN_00dd09cc  size=12

undefined * FUN_00dd09cc(void)

{
  return PTR_PTR_019a1aa0;
}


// ==== 00dd09d8  FUN_00dd09d8  size=188

void FUN_00dd09d8(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
                    /* try { // try from 00dd0a18 to 00dd0a1b has its CatchHandler @ 00dd0a98 */
  FUN_00dd0af8(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_30);
  plVar1 = local_28;
  local_28 = (long *)0x0;
                    /* try { // try from 00dd0a24 to 00dd0a2b has its CatchHandler @ 00dd0a94 */
  uVar2 = FUN_00dcb894(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    plVar4 = (long *)plVar1[0x11];
    *plVar1 = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(plVar1);
  }
  return;
}


// ==== 00dd0af8  FUN_00dd0af8  size=356

void FUN_00dd0af8(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *__ptr;
  long lVar4;
  char local_24 [4];
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_24,1);
  if (local_24[0] == '\0') {
    __ptr = *(long **)*param_2;
    *(undefined8 *)*param_2 = 0;
    if (__ptr == (long *)0x0) {
      return;
    }
    plVar3 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x90);
    plVar3[0x10] = 0;
    plVar3[0x11] = 0;
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    puVar1 = PTR_DAT_019a1938;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dd0b84 to 00dd0b9b has its CatchHandler @ 00dd0c5c */
    uVar2 = FUN_00dd0400(lVar4);
    FUN_00dd05a0(*(undefined8 *)(lVar4 + 0x20),plVar3,uVar2);
    __ptr = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
    if (__ptr == (long *)0x0) {
      return;
    }
    plVar3 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  free(__ptr);
  return;
}


// ==== 00dd0cb0  FUN_00dd0cb0  size=788

void FUN_00dd0cb0(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f4f0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f4e8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f4e8), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f500,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4e8);
  }
  __s2 = PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dd0f50;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception43Fisheye62CameraMo_019a18c8);
      if (iVar4 == 0) goto LAB_00dd0f50;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1aa8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dd0d9c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dd0d9c;
  }
  local_120[0] = PTR_DAT_019a1ab0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dd0dec:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dd0dec;
  }
  local_120[0] = PTR_PTR_019a18e0;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dd0e38 to 00dd0e3b has its CatchHandler @ 00dd0fc8 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00dd0e7c to 00dd0e7f has its CatchHandler @ 00dd0fc4 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dd0e80 to 00dd0e97 has its CatchHandler @ 00dd0fcc */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dd0ec0:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dd0ec0;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dd0ef0:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dd0ef0;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dd0f20:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dd0f20;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dd0f50;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dd0f50:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dd1094  FUN_00dd1094  size=36

void FUN_00dd1094(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1aa8 + 0x10);
  return;
}


// ==== 00dd10b8  FUN_00dd10b8  size=20

void FUN_00dd10b8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1aa8 + 0x10);
  return;
}


// ==== 00dd10cc  FUN_00dd10cc  size=60

void FUN_00dd10cc(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dd115c(uVar1);
  uVar2 = FUN_00dc39a4(uVar2,param_4);
  FUN_00dd13f8(uVar1,uVar2);
  return;
}


// ==== 00dd1108  FUN_00dd1108  size=72

long FUN_00dd1108(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1ab8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1ab8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dd1150  FUN_00dd1150  size=12

undefined * FUN_00dd1150(void)

{
  return PTR_PTR_019a1ac0;
}


// ==== 00dd13f8  FUN_00dd13f8  size=392

void FUN_00dd13f8(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  local_30 = param_2;
                    /* try { // try from 00dd147c to 00dd149f has its CatchHandler @ 00dd1580 */
  FUN_00d48b2c(uVar7);
  FUN_00dd15ec(uVar7);
  FUN_00dd196c(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar4 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  plVar3 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00dd15ec  FUN_00dd15ec  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd15ec(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x90);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1ac8;
  uStack_48 = _UNK_00411548;
  local_50 = _DAT_00411540;
  *(undefined1 *)(local_40 + 0x10) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x40);
  uVar21 = *(undefined8 *)(puVar4 + 0x58);
  uVar20 = *(undefined8 *)(puVar4 + 0x50);
  uVar25 = *(undefined8 *)(puVar4 + 0x68);
  uVar24 = *(undefined8 *)(puVar4 + 0x60);
  uVar19 = *(undefined8 *)(puVar4 + 0x78);
  uVar18 = *(undefined8 *)(puVar4 + 0x70);
  local_40[9] = *(undefined8 *)(puVar4 + 0x48);
  local_40[8] = uVar22;
  local_40[0xb] = uVar21;
  local_40[10] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[0xd] = uVar25;
  local_40[0xc] = uVar24;
  local_40[0xf] = uVar19;
  local_40[0xe] = uVar18;
  uVar25 = *(undefined8 *)(puVar4 + 0x28);
  uVar24 = *(undefined8 *)(puVar4 + 0x20);
  uVar19 = *(undefined8 *)(puVar4 + 0x38);
  uVar18 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
  local_40[5] = uVar25;
  local_40[4] = uVar24;
  local_40[7] = uVar19;
  local_40[6] = uVar18;
                    /* try { // try from 00dd1654 to 00dd165f has its CatchHandler @ 00dd1950 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00dd16ec to 00dd17f3 has its CatchHandler @ 00dd193c */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dd1780;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dd1760:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00dd190c:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00dd1760;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00dd1760;
      goto LAB_00dd190c;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dd1780:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dd196c  FUN_00dd196c  size=752

void FUN_00dd196c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long local_68;
  long *local_60;
  uint local_54;
  long local_50;
  uint local_48;
  long local_38;
  
  plVar9 = (long *)*param_2;
  lVar4 = *plVar9;
  local_60 = (long *)plVar9[1];
  local_68 = lVar4;
  if (local_60 != (long *)0x0) {
    FUN_0192a820(1,local_60 + 1);
  }
  local_38 = lVar4;
  if (lVar4 == 0) {
    uVar10 = 0;
    plVar1 = local_60;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00dd19f0 to 00dd1a43 has its CatchHandler @ 00dd1c5c */
      FUN_0079533c(param_1 + 0x78,&local_68);
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)local_60;
      if (local_60 != (long *)0x0) {
        FUN_0192a820(1,local_60 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_38);
    if (lVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar10 + 1;
      local_50 = local_38;
      local_48 = uVar10;
      FUN_00d39de8(param_1 + 0x50,&local_50,&local_50);
      uVar10 = uVar10 | 0x80000000;
      plVar1 = local_60;
    }
    else {
      uVar10 = *(uint *)(lVar4 + 0x18);
      plVar1 = local_60;
    }
  }
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "id";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar8 = *(undefined8 *)(lVar4 + 0x20);
  local_54 = uVar10;
  FUN_00d48b2c(uVar8);
  FUN_00d48f14(uVar8);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_54);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
  if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if ((int)local_54 < 0) {
    lVar7 = *plVar9;
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar8 = *(undefined8 *)(lVar4 + 0x20);
    FUN_00d48b2c(uVar8);
    FUN_00dd1c98(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00dd234c();
    FUN_00dd2010(uVar8,lVar7,uVar3);
    lVar5 = *(long *)(lVar4 + 0x20);
    lVar7 = *(long *)(lVar5 + 0x101a8);
    lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
    lVar4 = 0;
    if (lVar2 != 0) {
      lVar4 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
    if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
      *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
    }
  }
  return;
}


// ==== 00dd1c98  FUN_00dd1c98  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd1c98(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar4 = PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
  uStack_48 = _UNK_00412bb8;
  local_50 = _DAT_00412bb0;
  *(undefined1 *)((long)local_40 + 0x3e) = 0;
  uVar24 = *(undefined8 *)(puVar4 + 0x18);
  uVar23 = *(undefined8 *)(puVar4 + 0x10);
  uVar19 = *(undefined8 *)(puVar4 + 0x28);
  uVar18 = *(undefined8 *)(puVar4 + 0x20);
  uVar20 = *(undefined8 *)(puVar4 + 0x2e);
  uVar22 = *(undefined8 *)(puVar4 + 8);
  uVar21 = *(undefined8 *)puVar4;
  *(undefined8 *)((long)local_40 + 0x36) = *(undefined8 *)(puVar4 + 0x36);
  *(undefined8 *)((long)local_40 + 0x2e) = uVar20;
  local_40[3] = uVar24;
  local_40[2] = uVar23;
  local_40[5] = uVar19;
  local_40[4] = uVar18;
  local_40[1] = uVar22;
  *local_40 = uVar21;
                    /* try { // try from 00dd1cf8 to 00dd1d03 has its CatchHandler @ 00dd1ff4 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00dd1d90 to 00dd1e97 has its CatchHandler @ 00dd1fe0 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dd1e24;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dd1e04:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00dd1fb0:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00dd1e04;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00dd1e04;
      goto LAB_00dd1fb0;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dd1e24:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dd2010  FUN_00dd2010  size=796

void FUN_00dd2010(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 local_4c;
  long local_48;
  ulong local_40;
  int local_38;
  int iStack_34;
  int *local_28;
  
  local_48 = 0;
  local_40 = 0;
  local_38 = (int)(short)*(int *)(param_2 + 0x18);
  iStack_34 = *(int *)(param_2 + 0x18) >> 0x10;
                    /* try { // try from 00dd203c to 00dd2077 has its CatchHandler @ 00dd232c */
  FUN_0070568c(&local_48,0xb,1);
  if (local_40 == 0xb) {
    uVar7 = 10;
    uVar6 = 0xb;
LAB_00dd2090:
    lVar9 = 0;
    lVar10 = 0;
    do {
      puVar4 = (undefined8 *)(param_2 + 0x28 + lVar9);
      uVar13 = *puVar4;
      lVar10 = lVar10 + 2;
      ((undefined8 *)(local_48 + lVar9))[1] = puVar4[1];
      *(undefined8 *)(local_48 + lVar9) = uVar13;
      lVar9 = lVar9 + 0x10;
    } while (lVar10 < (long)uVar7);
  }
  else {
    FUN_0070568c(&local_48,0xb,1);
    uVar7 = local_40;
    if ((long)local_40 < 0) {
      uVar7 = local_40 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    uVar6 = local_40;
    if (1 < (long)local_40) goto LAB_00dd2090;
  }
  uVar1 = uVar6 - uVar7;
  if (uVar1 != 0 && (long)uVar7 <= (long)uVar6) {
    if (3 < uVar1) {
      lVar10 = uVar7 * 8;
      if ((uVar6 * 8 + param_2 + 0x28 <= (ulong)(local_48 + lVar10)) ||
         (local_48 + uVar6 * 8 <= lVar10 + param_2 + 0x28U)) {
        uVar11 = uVar1 & 0xfffffffffffffffc;
        uVar7 = uVar7 + uVar11;
        puVar4 = (undefined8 *)(lVar10 + local_48 + 0x10);
        puVar8 = (undefined8 *)(lVar10 + param_2 + 0x38);
        uVar12 = uVar11;
        do {
          puVar3 = puVar8 + -1;
          uVar13 = puVar8[-2];
          uVar16 = puVar8[1];
          uVar15 = *puVar8;
          uVar12 = uVar12 - 4;
          puVar8 = puVar8 + 4;
          puVar4[-1] = *puVar3;
          puVar4[-2] = uVar13;
          puVar4[1] = uVar16;
          *puVar4 = uVar15;
          puVar4 = puVar4 + 4;
        } while (uVar12 != 0);
        if (uVar1 == uVar11) goto LAB_00dd2150;
      }
    }
    lVar10 = uVar6 - uVar7;
    puVar4 = (undefined8 *)(local_48 + uVar7 * 8);
    puVar8 = (undefined8 *)(uVar7 * 8 + param_2 + 0x28);
    do {
      lVar10 = lVar10 + -1;
      *puVar4 = *puVar8;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar10 != 0);
  }
LAB_00dd2150:
  lVar14 = *(long *)(param_2 + 0x80);
  local_4c = *(undefined4 *)(lVar14 + 0x20);
  lVar10 = *(long *)(param_1 + 0x20);
  uVar13 = *(undefined8 *)(lVar10 + 0x20);
                    /* try { // try from 00dd2164 to 00dd22a7 has its CatchHandler @ 00dd2330 */
  FUN_00d48b2c(uVar13);
  FUN_00d4b2d0(uVar13);
  local_28 = &local_38;
  FUN_00d4b640(&local_28,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  lVar5 = *(long *)(lVar10 + 0x20);
  lVar9 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar10 = 0;
  if (lVar2 != 0) {
    lVar10 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar9 + -1;
  if (0x153 < (lVar10 - (lVar9 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  FUN_00dc02a8(*(undefined8 *)(param_1 + 0x20),&local_48);
  lVar10 = *(long *)(param_1 + 0x20);
  uVar13 = *(undefined8 *)(lVar10 + 0x20);
  FUN_00d48b2c(uVar13);
  FUN_00dd25c4(uVar13);
  FUN_00dd297c(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20),&local_4c);
  lVar5 = *(long *)(lVar10 + 0x20);
  lVar9 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar10 = 0;
  if (lVar2 != 0) {
    lVar10 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar9 + -1;
  if (0x153 < (lVar10 - (lVar9 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  lVar10 = *(long *)(param_1 + 0x20);
  uVar13 = *(undefined8 *)(lVar10 + 0x20);
  FUN_00d48b2c(uVar13);
  FUN_00dd2f1c(uVar13);
  FUN_00dd3294(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20),lVar14 + 8);
  lVar5 = *(long *)(lVar10 + 0x20);
  lVar9 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar10 = 0;
  if (lVar2 != 0) {
    lVar10 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar9 + -1;
  if (0x153 < (lVar10 - (lVar9 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if (local_48 != 0) {
    free(*(void **)(local_48 + -8));
  }
  return;
}


// ==== 00dd234c  FUN_00dd234c  size=604

undefined4 FUN_00dd234c(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a1ad0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a1ad0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a1ad8 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a1ad0);
  }
  puVar4 = PTR_DAT_019a1ad8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1ad8,PTR_DAT_019a1ad8);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar3 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar4;
  local_2c = 0;
                    /* try { // try from 00dd23c0 to 00dd23d7 has its CatchHandler @ 00dd25a8 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00dd2440 to 00dd245f has its CatchHandler @ 00dd25ac */
    FUN_00d48b2c(uVar10);
    FUN_00d48f14(uVar10);
    FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_30);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar2 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar2 != 0) {
      lVar7 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
  }
  uVar5 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar5;
}


// ==== 00dd25c4  FUN_00dd25c4  size=904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd25c4(long param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  void *pvVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  pcVar13 = *(char **)(PTR_PTR_01999a98 + 8);
  __n = strlen(pcVar13);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00dd2648;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar14 = (void *)FUN_0068b3fc(uVar15);
    local_48 = uVar15 | 1;
    local_40 = __n;
    local_38 = pvVar14;
LAB_00dd2648:
    memcpy(pvVar14,pcVar13,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
                    /* try { // try from 00dd265c to 00dd2667 has its CatchHandler @ 00dd2960 */
  FUN_00d38420(local_60,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  pvVar14 = (void *)((ulong)local_60 | 1);
  uVar15 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    pvVar14 = local_50;
    uVar15 = local_58;
  }
  uVar16 = uVar15 + 1;
  if (uVar15 == 0xffffffffffffffff) {
    uVar16 = 0;
    do {
      pcVar13 = (char *)((long)pvVar14 + uVar16);
      uVar16 = uVar16 + 1;
    } while (*pcVar13 != '\0');
  }
  puVar6 = *(undefined8 **)(param_1 + 0x168);
  uVar15 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar6 < (undefined8 *)(uVar15 + uVar16)) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    lVar10 = uVar16 + 0x16;
    if (uVar16 < 0x10001) {
      lVar10 = 0x10016;
    }
    if (pcVar3 == (code *)0x0) {
      lVar2 = thunk_FUN_0068b3fc(lVar10);
    }
    else {
                    /* try { // try from 00dd26f4 to 00dd27fb has its CatchHandler @ 00dd294c */
      lVar2 = (*pcVar3)(lVar10);
    }
    puVar6 = (undefined8 *)(lVar2 + ((ulong)(uint)-(int)lVar2 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar6 = (undefined8 *)(lVar2 + lVar10);
    uVar15 = (long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7);
    *(long *)(param_1 + 0x158) = lVar2;
    *(undefined8 **)(param_1 + 0x168) = puVar6;
  }
  lVar10 = uVar15 + uVar16;
  *(long *)(param_1 + 0x160) = lVar10;
  if ((pvVar14 == (void *)0x0) || (uVar16 == 0)) goto LAB_00dd2788;
  if ((uVar16 < 8) || ((uVar15 < (long)pvVar14 + uVar16 && (pvVar14 < (void *)(uVar15 + uVar16)))))
  {
    uVar4 = 0;
LAB_00dd2768:
    lVar10 = uVar16 - uVar4;
    puVar5 = (undefined1 *)((long)pvVar14 + uVar4);
    puVar12 = (undefined1 *)(uVar15 + uVar4);
    do {
      lVar10 = lVar10 + -1;
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar10 != 0);
  }
  else if (uVar16 < 0x20) {
    uVar9 = 0;
LAB_00dd2914:
    uVar4 = uVar16 & 0xfffffffffffffff8;
    lVar10 = uVar9 - uVar4;
    puVar6 = (undefined8 *)((long)pvVar14 + uVar9);
    puVar11 = (undefined8 *)(uVar15 + uVar9);
    do {
      lVar10 = lVar10 + 8;
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
    if (uVar16 != uVar4) goto LAB_00dd2768;
  }
  else {
    uVar4 = uVar16 & 0xffffffffffffffe0;
    puVar6 = (undefined8 *)((long)pvVar14 + 0x10);
    puVar11 = (undefined8 *)(uVar15 + 0x10);
    uVar9 = uVar4;
    do {
      puVar1 = puVar6 + -1;
      uVar17 = puVar6[-2];
      uVar19 = puVar6[1];
      uVar18 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar9 = uVar9 - 0x20;
      puVar11[-1] = *puVar1;
      puVar11[-2] = uVar17;
      puVar11[1] = uVar19;
      *puVar11 = uVar18;
      puVar11 = puVar11 + 4;
    } while (uVar9 != 0);
    if (uVar16 != uVar4) {
      uVar9 = uVar4;
      if ((uVar16 & 0x18) == 0) goto LAB_00dd2768;
      goto LAB_00dd2914;
    }
  }
  lVar10 = *(long *)(param_1 + 0x160);
  puVar6 = *(undefined8 **)(param_1 + 0x168);
LAB_00dd2788:
  uVar16 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar16 / 0xaa) * 8) +
                   (uVar16 % 0xaa) * 0x18);
  puVar11 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
  if (puVar6 < puVar11 + 7) {
    pcVar3 = *(code **)(param_1 + 0x10170);
    if (pcVar3 == (code *)0x0) {
      lVar10 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar10 = (*pcVar3)(0x10016);
    }
    puVar6 = (undefined8 *)(lVar10 + ((ulong)(uint)-(int)lVar10 & 7));
    puVar11 = puVar6 + 1;
    *puVar6 = *(undefined8 *)(param_1 + 0x158);
    puVar11 = (undefined8 *)((long)puVar11 + ((ulong)(uint)-(int)puVar11 & 7));
    *(long *)(param_1 + 0x158) = lVar10;
    *(long *)(param_1 + 0x168) = lVar10 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar17 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar11 + 7;
  puVar11[4] = 0;
  *puVar11 = "type";
  puVar11[2] = uVar18;
  puVar11[1] = uVar17;
  if (uVar15 != 0) {
    lVar10 = 0;
    do {
      lVar7 = lVar10;
      lVar10 = lVar7 + 1;
    } while (*(char *)(uVar15 + lVar7) != '\0');
    puVar11[1] = uVar15;
    puVar11[3] = lVar7;
  }
  plVar8 = (long *)(lVar2 + 0x40);
  if (*plVar8 == 0) {
    puVar11[5] = 0;
  }
  else {
    puVar11[5] = *(undefined8 *)(lVar2 + 0x48);
    plVar8 = (long *)(*(long *)(lVar2 + 0x48) + 0x30);
  }
  *plVar8 = (long)puVar11;
  *(undefined8 **)(lVar2 + 0x48) = puVar11;
  puVar11[4] = lVar2;
  puVar11[6] = 0;
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00dd297c  FUN_00dd297c  size=1380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd297c(long param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  long *plVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  long extraout_x1;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  byte bVar13;
  undefined8 *puVar14;
  long lVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_48 [8];
  ulong local_40;
  byte *local_38;
  
  plVar11 = (long *)(param_1 + 0x101b0);
  FUN_018f6838((long)plVar11 + *(long *)(*plVar11 + -0x18),0);
  FUN_018f8914(local_48,plVar11);
                    /* try { // try from 00dd29e8 to 00dd29f7 has its CatchHandler @ 00dd2ee8 */
  if (((*(byte *)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x20) & 5) == 0) &&
     (plVar3 = *(long **)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x28),
     (**(code **)(*plVar3 + 0x20))(plVar3,0,0,0x10), extraout_x1 == -1)) {
    lVar15 = (long)plVar11 + *(long *)(*plVar11 + -0x18);
                    /* try { // try from 00dd2a14 to 00dd2a17 has its CatchHandler @ 00dd2ee0 */
    FUN_018f6838(lVar15,*(uint *)(lVar15 + 0x20) | 4);
  }
  FUN_018f8954(local_48);
  uVar4 = FUN_018f94a8(*param_2,plVar11);
  FUN_018f9c4c(uVar4,0);
  FUN_018fa158(local_48,param_1 + 0x101b8);
  pbVar18 = (byte *)((ulong)local_48 | 1);
  pbVar19 = pbVar18;
  if ((local_48[0] & 1) != 0) {
    pbVar19 = local_38;
  }
  sVar5 = strlen((char *)pbVar19);
                    /* try { // try from 00dd2a68 to 00dd2a73 has its CatchHandler @ 00dd2f00 */
  FUN_01912708(local_48,sVar5,0);
  uVar7 = (ulong)local_48[0];
  puVar1 = (undefined8 *)(param_1 + 0x10170);
  if ((local_48[0] & 1) == 0) {
    uVar17 = (ulong)(local_48[0] >> 1);
    if (local_48[0] >> 1 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *pbVar18;
joined_r0x00dd2ab8:
      if ((0x20 < bVar13) || ((1L << ((ulong)bVar13 & 0x3f) & 0x100002600U) == 0)) {
        bVar13 = local_48[0] & 1;
        pbVar19 = pbVar18;
        if ((local_48[0] & 1) != 0) {
          pbVar19 = local_38;
        }
        if ((0x20 < pbVar19[uVar17 - 1]) ||
           ((1L << ((ulong)pbVar19[uVar17 - 1] & 0x3f) & 0x100002600U) == 0)) goto LAB_00dd2c30;
      }
      uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
      lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                        (uVar7 % 0xaa) * 0x18);
      puVar8 = (undefined8 *)
               (*(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
      if (*(undefined8 **)(param_1 + 0x168) < puVar8 + 7) {
        if ((code *)*puVar1 == (code *)0x0) {
          lVar6 = thunk_FUN_0068b3fc(0x10016);
        }
        else {
                    /* try { // try from 00dd2b30 to 00dd2b93 has its CatchHandler @ 00dd2ee4 */
          lVar6 = (*(code *)*puVar1)(0x10016);
        }
        puVar14 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
        puVar8 = puVar14 + 1;
        *puVar14 = *(undefined8 *)(param_1 + 0x158);
        puVar8 = (undefined8 *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
        *(long *)(param_1 + 0x158) = lVar6;
        *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
      }
      uVar20 = _UNK_0040f4c8;
      uVar4 = _DAT_0040f4c0;
      *(undefined8 **)(param_1 + 0x160) = puVar8 + 7;
      puVar8[4] = 0;
      *puVar8 = "xml:space";
      puVar8[1] = "preserve";
      puVar8[3] = uVar20;
      puVar8[2] = uVar4;
      plVar11 = (long *)(lVar15 + 0x40);
      if (*plVar11 == 0) {
        puVar8[5] = 0;
      }
      else {
        puVar8[5] = *(undefined8 *)(lVar15 + 0x48);
        plVar11 = (long *)(*(long *)(lVar15 + 0x48) + 0x30);
      }
      *plVar11 = (long)puVar8;
      *(undefined8 **)(lVar15 + 0x48) = puVar8;
      puVar8[4] = lVar15;
      puVar8[6] = 0;
      uVar7 = (ulong)local_48[0];
      bVar13 = local_48[0] & 1;
    }
  }
  else {
    if (local_40 != 0) {
      bVar13 = *local_38;
      uVar17 = local_40;
      goto joined_r0x00dd2ab8;
    }
    bVar13 = 1;
  }
LAB_00dd2c30:
  uVar7 = uVar7 >> 1;
  if (bVar13 != 0) {
    pbVar18 = local_38;
    uVar7 = local_40;
  }
  uVar17 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pbVar19 = pbVar18 + uVar17;
      uVar17 = uVar17 + 1;
    } while (*pbVar19 != 0);
  }
  pbVar9 = *(byte **)(param_1 + 0x168);
  pbVar19 = (byte *)(*(long *)(param_1 + 0x160) +
                    ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7));
  if (pbVar9 < pbVar19 + uVar17) {
    lVar15 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar15 = 0x10016;
    }
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(lVar15);
    }
    else {
                    /* try { // try from 00dd2c94 to 00dd2d9b has its CatchHandler @ 00dd2efc */
      lVar6 = (*(code *)*puVar1)(lVar15);
    }
    puVar8 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar14 = puVar8 + 1;
    *puVar8 = *(undefined8 *)(param_1 + 0x158);
    pbVar9 = (byte *)(lVar6 + lVar15);
    pbVar19 = (byte *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(byte **)(param_1 + 0x168) = pbVar9;
  }
  pbVar16 = pbVar19 + uVar17;
  *(byte **)(param_1 + 0x160) = pbVar16;
  if ((pbVar18 == (byte *)0x0) || (uVar17 == 0)) goto LAB_00dd2d28;
  if ((uVar17 < 8) || ((pbVar19 < pbVar18 + uVar17 && (pbVar18 < pbVar19 + uVar17)))) {
    uVar7 = 0;
LAB_00dd2d08:
    lVar15 = uVar17 - uVar7;
    pbVar18 = pbVar18 + uVar7;
    pbVar9 = pbVar19 + uVar7;
    do {
      lVar15 = lVar15 + -1;
      *pbVar9 = *pbVar18;
      pbVar18 = pbVar18 + 1;
      pbVar9 = pbVar9 + 1;
    } while (lVar15 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00dd2eb0:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar15 = uVar12 - uVar7;
    pbVar9 = pbVar18 + uVar12;
    pbVar16 = pbVar19 + uVar12;
    do {
      lVar15 = lVar15 + 8;
      *(undefined8 *)pbVar16 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 8;
      pbVar16 = pbVar16 + 8;
    } while (lVar15 != 0);
    if (uVar17 != uVar7) goto LAB_00dd2d08;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    pbVar9 = pbVar18 + 0x10;
    pbVar16 = pbVar19 + 0x10;
    uVar12 = uVar7;
    do {
      pbVar2 = pbVar9 + -8;
      uVar4 = *(undefined8 *)(pbVar9 + -0x10);
      uVar21 = *(undefined8 *)(pbVar9 + 8);
      uVar20 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 0x20;
      uVar12 = uVar12 - 0x20;
      *(undefined8 *)(pbVar16 + -8) = *(undefined8 *)pbVar2;
      *(undefined8 *)(pbVar16 + -0x10) = uVar4;
      *(undefined8 *)(pbVar16 + 8) = uVar21;
      *(undefined8 *)pbVar16 = uVar20;
      pbVar16 = pbVar16 + 0x20;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00dd2d08;
      goto LAB_00dd2eb0;
    }
  }
  pbVar16 = *(byte **)(param_1 + 0x160);
  pbVar9 = *(byte **)(param_1 + 0x168);
LAB_00dd2d28:
  uVar7 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar15 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar7 / 0xaa) * 8) +
                    (uVar7 % 0xaa) * 0x18);
  pbVar16 = pbVar16 + ((ulong)(uint)-(int)pbVar16 & 7);
  if (pbVar9 < pbVar16 + 0x60) {
    if ((code *)*puVar1 == (code *)0x0) {
      lVar6 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar6 = (*(code *)*puVar1)(0x10016);
    }
    puVar1 = (undefined8 *)(lVar6 + ((ulong)(uint)-(int)lVar6 & 7));
    puVar8 = puVar1 + 1;
    *puVar1 = *(undefined8 *)(param_1 + 0x158);
    pbVar16 = (byte *)((long)puVar8 + ((ulong)(uint)-(int)puVar8 & 7));
    *(long *)(param_1 + 0x158) = lVar6;
    *(long *)(param_1 + 0x168) = lVar6 + 0x10016;
  }
  *(byte **)(param_1 + 0x160) = pbVar16 + 0x60;
  pbVar16[0x20] = 0;
  pbVar16[0x21] = 0;
  pbVar16[0x22] = 0;
  pbVar16[0x23] = 0;
  pbVar16[0x24] = 0;
  pbVar16[0x25] = 0;
  pbVar16[0x26] = 0;
  pbVar16[0x27] = 0;
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  pbVar16[8] = 0;
  pbVar16[9] = 0;
  pbVar16[10] = 0;
  pbVar16[0xb] = 0;
  pbVar16[0xc] = 0;
  pbVar16[0xd] = 0;
  pbVar16[0xe] = 0;
  pbVar16[0xf] = 0;
  pbVar16[0x28] = 2;
  pbVar16[0x29] = 0;
  pbVar16[0x2a] = 0;
  pbVar16[0x2b] = 0;
  pbVar16[0x30] = 0;
  pbVar16[0x31] = 0;
  pbVar16[0x32] = 0;
  pbVar16[0x33] = 0;
  pbVar16[0x34] = 0;
  pbVar16[0x35] = 0;
  pbVar16[0x36] = 0;
  pbVar16[0x37] = 0;
  pbVar16[0x40] = 0;
  pbVar16[0x41] = 0;
  pbVar16[0x42] = 0;
  pbVar16[0x43] = 0;
  pbVar16[0x44] = 0;
  pbVar16[0x45] = 0;
  pbVar16[0x46] = 0;
  pbVar16[0x47] = 0;
  if (pbVar19 != (byte *)0x0) {
    lVar6 = 0;
    do {
      lVar10 = lVar6;
      lVar6 = lVar10 + 1;
    } while (pbVar19[lVar10] != 0);
    *(byte **)(pbVar16 + 8) = pbVar19;
    *(long *)(pbVar16 + 0x18) = lVar10;
  }
  plVar11 = (long *)(lVar15 + 0x30);
  if (*plVar11 == 0) {
    pbVar16[0x50] = 0;
    pbVar16[0x51] = 0;
    pbVar16[0x52] = 0;
    pbVar16[0x53] = 0;
    pbVar16[0x54] = 0;
    pbVar16[0x55] = 0;
    pbVar16[0x56] = 0;
    pbVar16[0x57] = 0;
  }
  else {
    *(undefined8 *)(pbVar16 + 0x50) = *(undefined8 *)(lVar15 + 0x38);
    plVar11 = (long *)(*(long *)(lVar15 + 0x38) + 0x58);
  }
  *plVar11 = (long)pbVar16;
  *(byte **)(lVar15 + 0x38) = pbVar16;
  *(long *)(pbVar16 + 0x20) = lVar15;
  pbVar16[0x58] = 0;
  pbVar16[0x59] = 0;
  pbVar16[0x5a] = 0;
  pbVar16[0x5b] = 0;
  pbVar16[0x5c] = 0;
  pbVar16[0x5d] = 0;
  pbVar16[0x5e] = 0;
  pbVar16[0x5f] = 0;
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00dd2f1c  FUN_00dd2f1c  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd2f1c(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x50);
  puVar4 = PTR_s_N5Eigen6MatrixINS0_IfLi2ELi1ELi0_019a1ae0;
  uStack_48 = _UNK_0040f018;
  local_50 = _DAT_0040f010;
  *(undefined1 *)((long)local_40 + 0x45) = 0;
  uVar21 = *(undefined8 *)puVar4;
  uVar23 = *(undefined8 *)(puVar4 + 0x18);
  uVar22 = *(undefined8 *)(puVar4 + 0x10);
  uVar25 = *(undefined8 *)(puVar4 + 0x28);
  uVar24 = *(undefined8 *)(puVar4 + 0x20);
  uVar20 = *(undefined8 *)(puVar4 + 0x38);
  uVar19 = *(undefined8 *)(puVar4 + 0x30);
  uVar6 = *(undefined8 *)(puVar4 + 0x3d);
  local_40[1] = *(undefined8 *)(puVar4 + 8);
  *local_40 = uVar21;
  local_40[3] = uVar23;
  local_40[2] = uVar22;
  local_40[5] = uVar25;
  local_40[4] = uVar24;
  local_40[7] = uVar20;
  local_40[6] = uVar19;
  *(undefined8 *)((long)local_40 + 0x3d) = uVar6;
                    /* try { // try from 00dd2f7c to 00dd2f87 has its CatchHandler @ 00dd3278 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00dd3014 to 00dd311b has its CatchHandler @ 00dd3264 */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00dd30a8;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00dd3088:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00dd3234:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00dd3088;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00dd3088;
      goto LAB_00dd3234;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00dd30a8:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dd3294  FUN_00dd3294  size=580

void FUN_00dd3294(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint local_60;
  int local_5c;
  long local_58;
  
  local_60 = (uint)param_2[2];
  local_5c = (int)param_2[1];
  lVar7 = *(long *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(lVar7 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4b780(uVar6);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_5c);
  lVar2 = *(long *)(lVar7 + 0x20);
  lVar8 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar7 = 0;
  if (lVar1 != 0) {
    lVar7 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar8 + -1;
  if (0x153 < (lVar7 - (lVar8 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  lVar7 = *(long *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(lVar7 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4b780(uVar6);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_60);
  lVar2 = *(long *)(lVar7 + 0x20);
  lVar8 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar7 = 0;
  if (lVar1 != 0) {
    lVar7 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar8 + -1;
  if (0x153 < (lVar7 - (lVar8 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  if ((0 < local_5c) && (uVar3 = (ulong)local_60, 0 < (int)local_60)) {
    lVar7 = 0;
    iVar5 = local_5c;
    do {
      if (0 < (int)uVar3) {
        lVar8 = 0;
        do {
          lVar9 = *(long *)(param_1 + 0x20);
          lVar1 = *param_2;
          lVar2 = param_2[1];
          uVar6 = *(undefined8 *)(lVar9 + 0x20);
          FUN_00d48b2c(uVar6);
          FUN_00dd34d8(uVar6);
          local_58 = lVar1 + (lVar7 + lVar2 * lVar8) * 8;
          FUN_00dd3848(&local_58,*(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20));
          lVar4 = *(long *)(lVar9 + 0x20);
          lVar2 = *(long *)(lVar4 + 0x101a8);
          lVar9 = *(long *)(lVar4 + 0x10190) - *(long *)(lVar4 + 0x10188);
          lVar1 = 0;
          if (lVar9 != 0) {
            lVar1 = (lVar9 >> 3) * 0xaa + -1;
          }
          *(long *)(lVar4 + 0x101a8) = lVar2 + -1;
          if (0x153 < (lVar1 - (lVar2 + *(long *)(lVar4 + 0x101a0))) + 1U) {
            free(*(void **)(*(long *)(lVar4 + 0x10190) + -8));
            *(long *)(lVar4 + 0x10190) = *(long *)(lVar4 + 0x10190) + -8;
          }
          uVar3 = (ulong)(int)local_60;
          lVar8 = lVar8 + 1;
          iVar5 = local_5c;
        } while (lVar8 < (long)uVar3);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar5);
  }
  return;
}


// ==== 00dd34d8  FUN_00dd34d8  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd34d8(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar21 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIfLi2ELi1ELi0ELi2E_019a1ae8 + 8);
  uVar20 = *(undefined8 *)PTR_s_N5Eigen6MatrixIfLi2ELi1ELi0ELi2E_019a1ae8;
  uVar19 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIfLi2ELi1ELi0ELi2E_019a1ae8 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIfLi2ELi1ELi0ELi2E_019a1ae8 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIfLi2ELi1ELi0ELi2E_019a1ae8 + 0x1e);
  uStack_48 = _UNK_00411138;
  local_50 = _DAT_00411130;
  *(undefined1 *)((long)local_40 + 0x26) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  *(undefined8 *)((long)local_40 + 0x1e) = uVar5;
                    /* try { // try from 00dd3530 to 00dd353b has its CatchHandler @ 00dd382c */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00dd35c8 to 00dd36cf has its CatchHandler @ 00dd3818 */
      lVar4 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar4 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dd365c;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dd363c:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00dd37e8:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00dd363c;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar5 = puVar9[-2];
      uVar19 = puVar9[1];
      uVar18 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar5;
      puVar14[1] = uVar19;
      *puVar14 = uVar18;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00dd363c;
      goto LAB_00dd37e8;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dd365c:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar5 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar18;
  puVar14[1] = uVar5;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar4 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar11 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar4 + 0x48) = puVar14;
  puVar14[4] = lVar4;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dd3848  FUN_00dd3848  size=320

void FUN_00dd3848(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00dd25c4(uVar4);
  FUN_00dd297c(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),lVar3);
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar3 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar5 + -1;
  if (0x153 < (lVar3 - (lVar5 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00dd25c4(uVar4);
  FUN_00dd297c(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),lVar3 + 4);
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar3 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar5 + -1;
  if (0x153 < (lVar3 - (lVar5 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  return;
}


// ==== 00dd3988  FUN_00dd3988  size=36

void FUN_00dd3988(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1ab0 + 0x10);
  return;
}


// ==== 00dd39ac  FUN_00dd39ac  size=20

void FUN_00dd39ac(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1ab0 + 0x10);
  return;
}


// ==== 00dd39c0  FUN_00dd39c0  size=8

void FUN_00dd39c0(long param_1)

{
  FUN_00dd3a1c(param_1 + 8);
  return;
}


// ==== 00dd39c8  FUN_00dd39c8  size=72

long FUN_00dd39c8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1af0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1af0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dd3a10  FUN_00dd3a10  size=12

undefined * FUN_00dd3a10(void)

{
  return PTR_PTR_019a1af8;
}


// ==== 00dd3a1c  FUN_00dd3a1c  size=304

void FUN_00dd3a1c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_40;
  undefined8 local_38;
  
  lVar5 = *param_2;
  uVar6 = *param_3;
  FUN_00dd115c(lVar5);
  local_38 = FUN_00dc39a4(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00dd3b4c(uVar6);
  FUN_00dd3edc(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00dd3b4c  FUN_00dd3b4c  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd3b4c(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1b00;
  uStack_48 = _UNK_00414988;
  local_50 = _DAT_00414980;
  *(undefined1 *)((long)local_40 + 0x9e) = 0;
  uVar22 = *(undefined8 *)(puVar4 + 0x60);
  uVar21 = *(undefined8 *)(puVar4 + 0x78);
  uVar20 = *(undefined8 *)(puVar4 + 0x70);
  uVar25 = *(undefined8 *)(puVar4 + 0x96);
  uVar24 = *(undefined8 *)(puVar4 + 0x8e);
  uVar19 = *(undefined8 *)(puVar4 + 0x88);
  uVar18 = *(undefined8 *)(puVar4 + 0x80);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar22;
  local_40[0xf] = uVar21;
  local_40[0xe] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[0x11] = uVar19;
  local_40[0x10] = uVar18;
  *(undefined8 *)((long)local_40 + 0x96) = uVar25;
  *(undefined8 *)((long)local_40 + 0x8e) = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x48);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar19 = *(undefined8 *)(puVar4 + 0x58);
  uVar18 = *(undefined8 *)(puVar4 + 0x50);
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 8);
  uVar22 = *(undefined8 *)puVar4;
  uVar21 = *(undefined8 *)(puVar4 + 0x18);
  uVar20 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = uVar25;
  local_40[8] = uVar24;
  local_40[0xb] = uVar19;
  local_40[10] = uVar18;
  local_40[1] = uVar23;
  *local_40 = uVar22;
  local_40[3] = uVar21;
  local_40[2] = uVar20;
                    /* try { // try from 00dd3bc4 to 00dd3bcf has its CatchHandler @ 00dd3ec0 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00dd3c5c to 00dd3d63 has its CatchHandler @ 00dd3eac */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dd3cf0;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dd3cd0:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00dd3e7c:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00dd3cd0;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00dd3cd0;
      goto LAB_00dd3e7c;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dd3cf0:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dd3edc  FUN_00dd3edc  size=608

void FUN_00dd3edc(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  plVar7 = (long *)*param_2;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *plVar7;
  uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
            0x10) = "valid";
  lVar2 = *(long *)(lVar2 + 0x20);
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4d6b0(uVar6);
  uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
  if (lVar8 == 0) {
    local_38 = 0;
    FUN_00d49640(uVar6,&local_38);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  else {
    local_34 = 1;
    FUN_00d49640(uVar6,&local_34);
    lVar3 = *(long *)(lVar2 + 0x20);
    lVar8 = *(long *)(lVar3 + 0x101a8);
    lVar4 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
    lVar2 = 0;
    if (lVar4 != 0) {
      lVar2 = (lVar4 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar3 + 0x101a8) = lVar8 + -1;
    if (0x153 < (lVar2 - (lVar8 + *(long *)(lVar3 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
      *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
    }
    lVar8 = *plVar7;
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar2 = *(long *)(lVar2 + 0x20);
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
    FUN_00d48b2c(uVar6);
    FUN_00dd1c98(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00dd234c();
    FUN_00dd2010(uVar6,lVar8,uVar1);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  if (0x153 < lVar2 + 1U) {
    free(*(void **)(lVar8 + -8));
    plVar7[1] = plVar7[1] + -8;
  }
  return;
}


// ==== 00dd4738  FUN_00dd4738  size=36

void FUN_00dd4738(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1b08 + 0x10);
  return;
}


// ==== 00dd475c  FUN_00dd475c  size=20

void FUN_00dd475c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1b08 + 0x10);
  return;
}


// ==== 00dd4770  FUN_00dd4770  size=12

void FUN_00dd4770(long param_1,undefined8 *param_2)

{
  FUN_00dd47d0(param_1 + 8,*param_2);
  return;
}


// ==== 00dd477c  FUN_00dd477c  size=72

long FUN_00dd477c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1b18) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1b18),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dd47c4  FUN_00dd47c4  size=12

undefined * FUN_00dd47c4(void)

{
  return PTR_PTR_019a1b20;
}


// ==== 00dd47d0  FUN_00dd47d0  size=316

void FUN_00dd47d0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00dd483c to 00dd483f has its CatchHandler @ 00dd4910 */
  FUN_00dd494c(lVar3,&local_38);
                    /* try { // try from 00dd4840 to 00dd484f has its CatchHandler @ 00dd490c */
  FUN_00dc4f40(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar5 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00dd494c  FUN_00dd494c  size=244

void FUN_00dd494c(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00dd4a40(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dd4a40  FUN_00dd4a40  size=668

void FUN_00dd4a40(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "id";
  FUN_00d4f044(lVar3,&local_50);
  if ((int)local_50 < 0) {
    plVar4 = (long *)FUN_0068b3fc(0x90);
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    plVar4[0xf] = 0;
    plVar4[0xe] = 0;
    puVar1 = PTR_DAT_019a1938;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00dd4b60 to 00dd4b67 has its CatchHandler @ 00dd4d40 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a1940;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dd4ba8 to 00dd4bbf has its CatchHandler @ 00dd4ce4 */
    lVar3 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar5 + 1);
    plVar7 = *(long **)(lVar3 + 0x20);
    *(long **)(lVar3 + 0x18) = plVar4;
    *(long **)(lVar3 + 0x20) = plVar5;
    if ((plVar7 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 != 0)
       ) {
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
               (uVar6 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00dd4c58 to 00dd4c5f has its CatchHandler @ 00dd4cdc */
    FUN_00dd4d64(lVar3,plVar4);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar4;
    param_2[1] = plVar5;
  }
  else {
    FUN_00d4ee44(&local_60,param_1,local_50);
    plVar4 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar5 = (long *)*param_2;
    plVar7 = (long *)plVar5[1];
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)plVar4;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar3 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00dd4d64  FUN_00dd4d64  size=260

void FUN_00dd4d64(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar10 = *(long *)(param_1 + 0x20);
  uVar4 = FUN_00dd4e68(lVar10);
  FUN_00dd5038(*(undefined8 *)(lVar10 + 0x20),param_2,uVar4);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar2 = *(long *)(lVar5 + 0x10190);
  lVar3 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar2 + -1;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar10 - (lVar2 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar10 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar10 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar10 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*(long *)(lVar10 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dd4e68  FUN_00dd4e68  size=464

undefined4 FUN_00dd4e68(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a1b28 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1b28), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1b30 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a1b28);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a1b30;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar8 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0xa0) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar4) {
            if (plVar7[2] == uVar4) {
LAB_00dd4fd0:
              return (int)plVar7[3];
            }
          }
          else if ((plVar7[1] & uVar6 - 1) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar4) {
            if (plVar7[2] == uVar4) goto LAB_00dd4fd0;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar1 * uVar6;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "cereal_class_version";
  FUN_00d4f044(lVar3,&local_14);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1b30,PTR_DAT_019a1b30,&local_14);
  return local_14;
}


// ==== 00dd5038  FUN_00dd5038  size=424

void FUN_00dd5038(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long local_160 [13];
  undefined *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  long *local_70;
  long local_68 [3];
  float local_4c;
  long local_48 [3];
  
  FUN_00ce9510(0,0,param_3,"Fisheye62CameraModelSpecific");
  local_48[0] = 0;
  local_48[1] = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
                    /* try { // try from 00dd5074 to 00dd509f has its CatchHandler @ 00dd51e4 */
  FUN_00dc2b18(*(undefined8 *)(param_1 + 0x20),local_48 + 2);
  FUN_00dc2c1c(*(undefined8 *)(param_1 + 0x20),local_48);
  FUN_00dd5220(*(undefined8 *)(param_1 + 0x20),&local_4c);
  FUN_00dd5660(*(undefined8 *)(param_1 + 0x20),local_68);
  local_160[0] = local_48[0];
                    /* try { // try from 00dd50c0 to 00dd50cf has its CatchHandler @ 00dd51e0 */
  FUN_00dcb264((double)local_4c,&local_f8,
               (ulong)local_48[2] >> 0x10 & 0xffff0000 | local_48[2] & 0xffffU,local_160,local_68);
  plVar1 = local_70;
  local_f8 = PTR_DAT_019a1938 + 0x10;
  *(undefined8 *)(param_2 + 0x10) = uStack_e8;
  *(undefined8 *)(param_2 + 8) = local_f0;
  *(undefined8 *)(param_2 + 0x20) = uStack_d8;
  *(undefined8 *)(param_2 + 0x18) = local_e0;
  *(undefined8 *)(param_2 + 0x30) = uStack_c8;
  *(undefined8 *)(param_2 + 0x28) = local_d0;
  *(undefined8 *)(param_2 + 0x40) = uStack_b8;
  *(undefined8 *)(param_2 + 0x38) = local_c0;
  *(undefined8 *)(param_2 + 0x50) = uStack_a8;
  *(undefined8 *)(param_2 + 0x48) = local_b0;
  *(undefined8 *)(param_2 + 0x60) = uStack_98;
  *(undefined8 *)(param_2 + 0x58) = local_a0;
  *(undefined8 *)(param_2 + 0x70) = uStack_88;
  *(undefined8 *)(param_2 + 0x68) = local_90;
  *(undefined8 *)(param_2 + 0x78) = local_80;
  if (local_70 != (long *)0x0) {
    FUN_0192a820(1,local_70 + 1);
  }
  plVar3 = *(long **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = local_78;
  *(long **)(param_2 + 0x88) = plVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  local_f8 = PTR_DAT_019a1948 + 0x10;
  if ((local_70 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar2 == 0)) {
    (**(code **)(*local_70 + 0x10))(local_70);
    FUN_01910a4c(local_70);
  }
  if (local_68[0] != 0) {
    free(*(void **)(local_68[0] + -8));
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return;
}


// ==== 00dd5220  FUN_00dd5220  size=244

void FUN_00dd5220(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00dd5314(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dd5314  FUN_00dd5314  size=272

void FUN_00dd5314(long param_1,undefined4 *param_2)

{
  char *__s;
  size_t __n;
  ulong uVar1;
  char *pcVar2;
  void *__dest;
  undefined4 uVar3;
  ulong local_160;
  size_t local_158;
  void *local_150;
  
  uVar1 = (*(long *)(param_1 + 0x10190) + *(long *)(param_1 + 0x10188)) - 1;
  pcVar2 = *(char **)(*(long *)(*(long *)(*(long *)(param_1 + 0x10170) +
                                         (uVar1 >> 4 & 0xffffffffffffff8)) + (uVar1 & 0x7f) * 0x20)
                     + 8);
  __s = PTR_DAT_019a03e8;
  if (pcVar2 != (char *)0x0) {
    __s = pcVar2;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00dd541c to 00dd5423 has its CatchHandler @ 00dd5440 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_160);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00dd53dc;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00dd53b4 to 00dd53bb has its CatchHandler @ 00dd5440 */
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_160 = uVar1 | 1;
    local_158 = __n;
    local_150 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00dd53dc:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00dd53e0 to 00dd53eb has its CatchHandler @ 00dd5424 */
  uVar3 = FUN_01913028(&local_160,0);
  *param_2 = uVar3;
  if ((local_160 & 1) != 0) {
    free(local_150);
  }
  return;
}


// ==== 00dd5660  FUN_00dd5660  size=248

void FUN_00dd5660(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_18;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  local_18 = param_2;
  FUN_00dd5758(&local_18,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20));
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dd5758  FUN_00dd5758  size=184

void FUN_00dd5758(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int unaff_w22;
  long lVar4;
  undefined8 local_28;
  
  local_28 = 0;
  FUN_00d4f6c8(param_2,(long)&local_28 + 4);
  FUN_00d4f6c8(param_2,&local_28);
  FUN_0070f3e4(*param_1,(long)unaff_w22,(long)(int)local_28);
  if ((0 < local_28._4_4_) && (uVar1 = local_28 & 0xffffffff, 0 < (int)local_28)) {
    lVar3 = 0;
    iVar2 = local_28._4_4_;
    do {
      if (0 < (int)uVar1) {
        lVar4 = 0;
        do {
          FUN_00dd5810(param_2,*(long *)*param_1 + (lVar3 + ((long *)*param_1)[1] * lVar4) * 8);
          uVar1 = (ulong)(int)local_28;
          lVar4 = lVar4 + 1;
        } while (lVar4 < (long)uVar1);
        iVar2 = local_28._4_4_;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}


// ==== 00dd5810  FUN_00dd5810  size=260

void FUN_00dd5810(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00dd5220(uVar10,param_2);
  FUN_00dd5220(uVar10,param_2 + 4);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dd5914  FUN_00dd5914  size=36

void FUN_00dd5914(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1b10 + 0x10);
  return;
}


// ==== 00dd5938  FUN_00dd5938  size=20

void FUN_00dd5938(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1b10 + 0x10);
  return;
}


// ==== 00dd594c  FUN_00dd594c  size=12

void FUN_00dd594c(long param_1,undefined8 *param_2)

{
  FUN_00dd59ac(param_1 + 8,*param_2);
  return;
}


// ==== 00dd5958  FUN_00dd5958  size=72

long FUN_00dd5958(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1b38) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1b38),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dd59a0  FUN_00dd59a0  size=12

undefined * FUN_00dd59a0(void)

{
  return PTR_PTR_019a1b40;
}


// ==== 00dd59ac  FUN_00dd59ac  size=232

void FUN_00dd59ac(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
  lVar2 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00dd5a18 to 00dd5a1b has its CatchHandler @ 00dd5a98 */
  FUN_00dd5af8(lVar2,&local_30);
  plVar1 = local_28;
  local_28 = (long *)0x0;
                    /* try { // try from 00dd5a24 to 00dd5a2b has its CatchHandler @ 00dd5a94 */
  uVar3 = FUN_00dcb894(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar3;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    plVar5 = (long *)plVar1[0x11];
    *plVar1 = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    free(plVar1);
  }
  return;
}


// ==== 00dd5af8  FUN_00dd5af8  size=244

void FUN_00dd5af8(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00dd5bec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dd5bec  FUN_00dd5bec  size=444

void FUN_00dd5bec(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *__ptr;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    __ptr = *(long **)*param_2;
    *(undefined8 *)*param_2 = 0;
    if (__ptr == (long *)0x0) {
      return;
    }
    plVar3 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x90);
    plVar3[0x10] = 0;
    plVar3[0x11] = 0;
    puVar1 = PTR_DAT_019a1938;
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
               (uVar4 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00dd5ce0 to 00dd5ce7 has its CatchHandler @ 00dd5da8 */
    FUN_00dd4d64(lVar2,plVar3);
    __ptr = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
    if (__ptr == (long *)0x0) {
      return;
    }
    plVar3 = (long *)__ptr[0x11];
    *__ptr = (long)(PTR_DAT_019a1948 + 0x10);
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
  }
  free(__ptr);
  return;
}


// ==== 00dd5dfc  FUN_00dd5dfc  size=2940

void FUN_00dd5dfc(long *param_1)

{
  long **pplVar1;
  ulong uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  void *pvVar20;
  char *pcVar21;
  void *pvVar22;
  undefined8 *puVar23;
  long *plVar24;
  long **pplVar25;
  ulong uVar26;
  long *plVar27;
  undefined1 auVar28 [16];
  long *local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *local_140;
  void *pvStack_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long local_118;
  void *local_110;
  undefined8 uStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  void *local_e0;
  void *pvStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  void *local_88;
  long lStack_80;
  long local_78;
  long *local_68;
  
  local_68 = (long *)PTR_PTR_019a0170;
  *param_1 = (long)(PTR_DAT_019a1b48 + 0x10);
  if (((*PTR_DAT_019a1b50 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_019a1b50), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a1b58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1b50);
  }
  FUN_01910b30(PTR_DAT_019a1b58);
  puVar4 = PTR_DAT_0199eb70;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), puVar5 = PTR_DAT_0199eb78, iVar9 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  puVar6 = PTR_DAT_019a0150;
  puVar5 = PTR_DAT_0199eb78;
  local_a0 = (long *)PTR_DAT_019a0150;
  puStack_90 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
                    /* try { // try from 00dd5e88 to 00dd5e9f has its CatchHandler @ 00dd69b8 */
  lVar10 = FUN_00dd6d28(PTR_DAT_0199eb78,&local_a0,&local_a0);
  puVar23 = puStack_98;
  puVar12 = (undefined8 *)local_88;
  while (puVar12 != (undefined8 *)0x0) {
    pvVar11 = (void *)puVar12[3];
    pvVar20 = (void *)*puVar12;
    puStack_98 = puVar23;
    if (pvVar11 != (void *)0x0) {
      puVar12[4] = pvVar11;
      free(pvVar11);
    }
    free(puVar12);
    puVar23 = puStack_98;
    puVar12 = (undefined8 *)pvVar20;
  }
  puStack_98 = (undefined8 *)0x0;
  if (puVar23 != (undefined8 *)0x0) {
    free(puVar23);
  }
  local_e0 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_a0 = local_68;
                    /* try { // try from 00dd5ed4 to 00dd5edb has its CatchHandler @ 00dd69a4 */
  FUN_00dd6bbc(&puStack_98,&local_e0);
                    /* try { // try from 00dd5ee0 to 00dd5eeb has its CatchHandler @ 00dd6988 */
  lVar10 = FUN_00dd73b0(lVar10 + 0x18,&local_a0,&local_a0);
  if (puStack_98 != (undefined8 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  if (local_e0 != (void *)0x0) {
    pvStack_d8 = local_e0;
    free(local_e0);
  }
  puVar23 = *(undefined8 **)(lVar10 + 0x20);
  local_a0 = param_1;
  if (puVar23 < *(undefined8 **)(lVar10 + 0x28)) {
    *puVar23 = param_1;
    *(undefined8 **)(lVar10 + 0x20) = puVar23 + 1;
  }
  else {
                    /* try { // try from 00dd5f58 to 00dd5f5f has its CatchHandler @ 00dd6978 */
    FUN_0069c6e4(lVar10 + 0x18,&local_a0);
  }
  if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199eb70), iVar9 != 0)) {
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = 0;
    *(undefined8 *)(puVar5 + 0x38) = 0;
    *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
                    /* try { // try from 00dd5f68 to 00dd5f6f has its CatchHandler @ 00dd6980 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar12[4] = local_68;
  puVar12[5] = puVar6;
  puVar15 = (undefined8 *)(puVar5 + 0x30);
  puVar23 = puVar15;
  if ((undefined8 *)*puVar15 != (undefined8 *)0x0) {
    pcVar21 = (char *)local_68[1];
    puVar16 = (undefined8 *)*puVar15;
    do {
      while (puVar15 = puVar16, iVar9 = strcmp(pcVar21,*(char **)(puVar15[4] + 8)), -1 < iVar9) {
        puVar16 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
          puVar23 = puVar15 + 1;
          goto LAB_00dd5fd4;
        }
      }
      puVar23 = puVar15;
      puVar16 = (undefined8 *)*puVar15;
    } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
  }
LAB_00dd5fd4:
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = puVar15;
  *puVar23 = puVar12;
  if (**(long **)(puVar5 + 0x28) != 0) {
    *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
    puVar12 = (undefined8 *)*puVar23;
  }
  FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar12);
  local_b8 = (long *)0x0;
  local_b0 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_88 = (void *)0x0;
  puStack_90 = (undefined8 *)0x0;
  local_78 = 0;
  lStack_80 = 0;
  puStack_98 = (undefined8 *)0x0;
  local_a0 = (long *)0x0;
  pvStack_d8 = (void *)0x0;
  local_e0 = (void *)0x0;
  uStack_c8 = 0;
  local_d0 = (undefined8 *)0x0;
  *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
  local_c0 = 0x3f800000;
                    /* try { // try from 00dd602c to 00dd6087 has its CatchHandler @ 00dd69fc */
  FUN_00dd7684(&local_a0);
  *(undefined **)
   (*(long *)((long)puStack_98 + ((ulong)(lStack_80 + local_78) >> 6 & 0x3fffffffffffff8)) +
   (lStack_80 + local_78 & 0x1ffU) * 8) = puVar6;
  local_78 = local_78 + 1;
  if (local_b0 < local_a8) {
    *local_b0 = (long)local_68;
    local_b0 = local_b0 + 1;
  }
  else {
    FUN_0069c6e4(&local_b8,&local_68);
  }
  pvVar11 = local_e0;
  puVar23 = local_d0;
  if (local_78 != 0) {
    do {
      local_f0 = 0x3f800000;
      lVar19 = local_78 + -1;
      lVar10 = local_78 + lStack_80;
      uStack_108 = 0;
      local_110 = (void *)0x0;
      uStack_f8 = 0;
      local_100 = (undefined8 *)0x0;
      lVar13 = 0;
      if ((long)puStack_90 - (long)puStack_98 != 0) {
        lVar13 = ((long)puStack_90 - (long)puStack_98) * 0x40 + -1;
      }
      local_118 = *(long *)(*(long *)((long)puStack_98 +
                                     ((ulong)(lStack_80 + lVar19) >> 6 & 0x3fffffffffffff8)) +
                           (lStack_80 + lVar19 & 0x1ffU) * 8);
      local_78 = lVar19;
      if (0x3ff < (lVar13 - lVar10) + 1U) {
        free((void *)puStack_90[-1]);
        puStack_90 = puStack_90 + -1;
      }
      local_160 = &local_118;
                    /* try { // try from 00dd6124 to 00dd613b has its CatchHandler @ 00dd6a0c */
      lVar10 = FUN_00dd7880(puVar5,&local_118,&DAT_00466da8,&local_160,&local_140);
      plVar24 = *(long **)(lVar10 + 0x28);
      puVar23 = local_100;
      if (plVar24 != (long *)0x0) {
LAB_00dd6270:
        local_120 = plVar24[2];
        uVar26 = (long)local_b0 - (long)local_b8;
        if (uVar26 != 0) {
          pcVar21 = *(char **)(local_120 + 8);
          uVar17 = uVar26;
          if ((long)uVar26 < 0) {
            uVar17 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar17) {
            uVar17 = 1;
          }
          uVar2 = (long)local_b8 - (long)local_b0;
          if ((long)local_b8 - (long)local_b0 <= (long)uVar26) {
            uVar2 = uVar26;
          }
          uVar17 = uVar17 * (uVar2 >> 3);
          if (uVar17 < 2) {
            uVar17 = 1;
          }
          lVar10 = -uVar17;
          plVar18 = local_b8;
          do {
            if ((*(char **)(*plVar18 + 8) == pcVar21) ||
               (iVar9 = strcmp(*(char **)(*plVar18 + 8),pcVar21), iVar9 == 0)) {
                    /* try { // try from 00dd62e4 to 00dd62ef has its CatchHandler @ 00dd6a14 */
              lVar10 = FUN_00d39b0c(puVar5,&local_120);
              if (lVar10 != 0) {
                if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
                  *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
                  *(undefined8 *)(puVar5 + 8) = 0;
                  *(undefined8 *)puVar5 = 0;
                  *(undefined8 *)(puVar5 + 0x18) = 0;
                  *(undefined8 *)(puVar5 + 0x10) = 0;
                  *(undefined8 *)(puVar5 + 0x30) = 0;
                  *(undefined8 *)(puVar5 + 0x38) = 0;
                  *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
                  __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
                  FUN_01921464(puVar4);
                }
                    /* try { // try from 00dd62fc to 00dd6317 has its CatchHandler @ 00dd6a18 */
                lVar10 = FUN_00d39b0c(puVar5,&local_118);
                if ((lVar10 == 0) || (lVar10 = FUN_00d39b0c(lVar10 + 0x18,&local_120), lVar10 == 0))
                {
                  pplVar25 = &local_160;
                  lVar10 = -1;
                }
                else {
                  pplVar25 = (long **)(lVar10 + 0x18);
                  lVar10 = *(long *)(lVar10 + 0x20) - (long)*pplVar25 >> 3;
                }
                local_160 = &local_120;
                    /* try { // try from 00dd6344 to 00dd635b has its CatchHandler @ 00dd6a10 */
                lVar13 = FUN_00dd7880(puVar5,&local_120,&DAT_00466da8,&local_160,&local_140);
                plVar18 = *(long **)(lVar13 + 0x28);
                if (plVar18 != (long *)0x0) {
                  goto LAB_00dd6374;
                }
              }
              break;
            }
            bVar8 = lVar10 != -1;
            lVar10 = lVar10 + 1;
            plVar18 = plVar18 + 1;
          } while (bVar8);
        }
        goto LAB_00dd6268;
      }
joined_r0x00dd6148:
      for (; puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
                    /* try { // try from 00dd618c to 00dd6197 has its CatchHandler @ 00dd6a1c */
        lVar10 = FUN_00dd7b84(puVar5,puVar23 + 2);
        plVar24 = puVar23 + 3;
                    /* try { // try from 00dd61a4 to 00dd61d7 has its CatchHandler @ 00dd6a5c */
        local_160 = plVar24;
        lVar10 = FUN_00dd81c0(lVar10 + 0x18,plVar24,&DAT_00466da8,&local_160,&local_140);
        if ((undefined8 *)(lVar10 + 0x18) != puVar23 + 4) {
          FUN_006e1e38((undefined8 *)(lVar10 + 0x18),puVar23[4],puVar23[5]);
        }
        puVar15 = (undefined8 *)FUN_0068b3fc(0x30);
        lVar10 = *plVar24;
        puVar15[4] = lVar10;
        puVar15[5] = puVar23[2];
        puVar16 = (undefined8 *)(puVar5 + 0x30);
        puVar12 = puVar16;
        if ((undefined8 *)*puVar16 != (undefined8 *)0x0) {
          pcVar21 = *(char **)(lVar10 + 8);
          puVar7 = (undefined8 *)*puVar16;
          do {
            while (puVar16 = puVar7, iVar9 = strcmp(pcVar21,*(char **)(puVar16[4] + 8)), -1 < iVar9)
            {
              puVar7 = (undefined8 *)puVar16[1];
              if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) {
                puVar12 = puVar16 + 1;
                goto LAB_00dd6244;
              }
            }
            puVar12 = puVar16;
            puVar7 = (undefined8 *)*puVar16;
          } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
        }
LAB_00dd6244:
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = puVar16;
        *puVar12 = puVar15;
        if (**(long **)(puVar5 + 0x28) != 0) {
          *(long *)(puVar5 + 0x28) = **(long **)(puVar5 + 0x28);
          puVar15 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(puVar5 + 0x30),puVar15);
        *(long *)(puVar5 + 0x38) = *(long *)(puVar5 + 0x38) + 1;
      }
      if (local_b0 < local_a8) {
        *local_b0 = local_118;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00dd6644 to 00dd664f has its CatchHandler @ 00dd6a04 */
        FUN_0069c6e4(&local_b8,&local_118);
      }
                    /* try { // try from 00dd6650 to 00dd665b has its CatchHandler @ 00dd6a08 */
      auVar28 = FUN_00dd848c(puVar5 + 0x28,&local_118);
      plVar24 = auVar28._0_8_;
      while (pvVar11 = local_110, puVar23 = local_100, plVar24 != auVar28._8_8_) {
        local_160 = (long *)plVar24[5];
                    /* try { // try from 00dd667c to 00dd66f7 has its CatchHandler @ 00dd6a20 */
        lVar10 = FUN_00d39b0c(&local_e0,&local_160);
        if (lVar10 == 0) {
          uVar26 = 0;
          if ((long)puStack_90 - (long)puStack_98 != 0) {
            uVar26 = ((long)puStack_90 - (long)puStack_98) * 0x40 - 1;
          }
          uVar17 = local_78 + lStack_80;
          if (uVar26 == uVar17) {
            FUN_00dd7684(&local_a0);
            uVar17 = lStack_80 + local_78;
          }
          *(long **)(*(long *)((long)puStack_98 + (uVar17 >> 6 & 0x3fffffffffffff8)) +
                    (uVar17 & 0x1ff) * 8) = local_160;
          local_78 = local_78 + 1;
          FUN_00dd8580(&local_e0,&local_160,&local_160);
        }
        plVar18 = (long *)plVar24[1];
        if ((long *)plVar24[1] == (long *)0x0) {
          plVar18 = plVar24 + 2;
          bVar8 = *(long **)*plVar18 != plVar24;
          plVar24 = (long *)*plVar18;
          if (bVar8) {
            do {
              lVar10 = *plVar18;
              plVar18 = (long *)(lVar10 + 0x10);
              plVar24 = (long *)*plVar18;
            } while (*plVar24 != lVar10);
          }
        }
        else {
          do {
            plVar24 = plVar18;
            plVar18 = (long *)*plVar24;
          } while ((long *)*plVar24 != (long *)0x0);
        }
      }
      while (puVar23 != (undefined8 *)0x0) {
        pvVar20 = (void *)puVar23[4];
        pvVar22 = (void *)*puVar23;
        local_110 = pvVar11;
        if (pvVar20 != (void *)0x0) {
          puVar23[5] = pvVar20;
          free(pvVar20);
        }
        free(puVar23);
        pvVar11 = local_110;
        puVar23 = (undefined8 *)pvVar22;
      }
      local_110 = (void *)0x0;
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      pvVar11 = local_e0;
      puVar23 = local_d0;
    } while (local_78 != 0);
  }
  while (puVar23 != (undefined8 *)0x0) {
    pvVar20 = (void *)*puVar23;
    local_e0 = pvVar11;
    free(puVar23);
    pvVar11 = local_e0;
    puVar23 = (undefined8 *)pvVar20;
  }
  local_e0 = (void *)0x0;
  if (pvVar11 != (void *)0x0) {
    free(pvVar11);
  }
  if (local_b8 != (long *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  local_78 = 0;
  lVar10 = (long)puStack_90 - (long)puStack_98;
  puVar23 = puStack_90;
  while (uVar26 = lVar10 >> 3, puStack_90 = puVar23, 2 < uVar26) {
    free((void *)*puStack_98);
    puStack_98 = puStack_98 + 1;
    puVar23 = puStack_90;
    lVar10 = (long)puStack_90 - (long)puStack_98;
  }
  if (uVar26 == 1) {
    lStack_80 = 0x100;
  }
  else if (uVar26 == 2) {
    lStack_80 = 0x200;
  }
  puVar12 = puStack_98;
  if (puStack_98 != puVar23) {
    do {
      puVar15 = puVar12 + 1;
      free((void *)*puVar12);
      puVar12 = puVar15;
    } while (puVar23 != puVar15);
    if ((long)puStack_90 - (long)puStack_98 != 0) {
      puStack_90 = puStack_90 +
                   (((long)puStack_90 - (long)puStack_98) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_a0 != (long *)0x0) {
    free(local_a0);
  }
  FUN_01910b6c(PTR_DAT_019a1b58);
  return;
LAB_00dd6374:
  do {
    local_128 = (long *)plVar18[2];
    if (((*puVar4 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dd6384 to 00dd639f has its CatchHandler @ 00dd6a8c */
    lVar13 = FUN_00d39b0c(puVar5,&local_118);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      uVar26 = 0xffffffffffffffff;
      bVar3 = *puVar4;
    }
    else {
      uVar26 = *(long *)(lVar13 + 0x20) - *(long *)(lVar13 + 0x18) >> 3;
      bVar3 = *puVar4;
    }
    if (((bVar3 & 1) == 0) && (iVar9 = FUN_0192134c(puVar4), iVar9 != 0)) {
      *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)puVar5 = 0;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      *(undefined8 *)(puVar5 + 0x30) = 0;
      *(undefined8 *)(puVar5 + 0x38) = 0;
      *(undefined **)(puVar5 + 0x28) = puVar5 + 0x30;
      __cxa_atexit(PTR_FUN_0199eb88,puVar5,&PTR_LOOP_0192cc20);
      FUN_01921464(puVar4);
    }
                    /* try { // try from 00dd63c8 to 00dd63e3 has its CatchHandler @ 00dd6a88 */
    lVar13 = FUN_00d39b0c(puVar5,&local_120);
    if ((lVar13 == 0) || (lVar13 = FUN_00d39b0c(lVar13 + 0x18,&local_128), lVar13 == 0)) {
      pplVar1 = &local_160;
    }
    else {
      pplVar1 = (long **)(lVar13 + 0x18);
    }
    if (lVar10 + 1U < uVar26) {
                    /* try { // try from 00dd6404 to 00dd640f has its CatchHandler @ 00dd6a64 */
      FUN_00dd6bbc(&local_140,pplVar25);
                    /* try { // try from 00dd6418 to 00dd641f has its CatchHandler @ 00dd6a68 */
      FUN_008539e0(&local_140,pvStack_138,*pplVar1,pplVar1[1]);
                    /* try { // try from 00dd6420 to 00dd642b has its CatchHandler @ 00dd6a60 */
      plVar14 = (long *)FUN_00dd7b84(&local_110,&local_118);
      if (plVar14 == (long *)0x0) {
LAB_00dd64c0:
        if (plVar14 == (long *)0x0) goto LAB_00dd64ac;
LAB_00dd64c8:
        if (lVar10 + 1U < (ulong)(plVar14[5] - plVar14[4] >> 3)) {
          iVar9 = 1;
          goto LAB_00dd64dc;
        }
      }
      else {
        plVar27 = (long *)*plVar14;
        if (plVar27 != (long *)0x0) {
          pcVar21 = *(char **)(local_118 + 8);
          do {
            if ((*(char **)(plVar27[2] + 8) != pcVar21) &&
               (iVar9 = strcmp(*(char **)(plVar27[2] + 8),pcVar21), iVar9 != 0)) break;
            plVar27 = (long *)*plVar27;
          } while (plVar27 != (long *)0x0);
        }
        if (plVar27 == plVar14) goto LAB_00dd64c0;
        pcVar21 = (char *)local_128[1];
        do {
          if ((*(char **)(plVar14[3] + 8) == pcVar21) ||
             (iVar9 = strcmp(*(char **)(plVar14[3] + 8),pcVar21), iVar9 == 0)) goto LAB_00dd64c8;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != plVar27);
        plVar14 = plVar27;
        if (plVar27 != (long *)0x0) goto LAB_00dd64c8;
LAB_00dd64ac:
        iVar9 = (int)plVar14;
        plVar14 = (long *)0x0;
LAB_00dd64dc:
        local_148 = local_130;
        pvStack_150 = pvStack_138;
        local_158 = local_140;
        local_140 = (void *)0x0;
        pvStack_138 = (void *)0x0;
        local_130 = 0;
        local_160 = local_128;
                    /* try { // try from 00dd64f8 to 00dd652f has its CatchHandler @ 00dd6a24 */
        lVar13 = FUN_00dd7cc0(&local_110,plVar14,&local_118,&local_160);
        if ((iVar9 != 0) &&
           (*(long **)(lVar13 + 0x18) = local_160, (long **)(lVar13 + 0x18) != &local_160)) {
          FUN_006e1e38(lVar13 + 0x20,local_158,pvStack_150);
        }
        if (local_158 != (void *)0x0) {
          pvStack_150 = local_158;
          free(local_158);
        }
      }
      if (local_140 != (void *)0x0) {
        pvStack_138 = local_140;
        free(local_140);
      }
    }
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00dd6268:
  plVar24 = (long *)*plVar24;
  puVar23 = local_100;
  if (plVar24 == (long *)0x0) goto joined_r0x00dd6148;
  goto LAB_00dd6270;
}


// ==== 00dd6bbc  FUN_00dd6bbc  size=132

void FUN_00dd6bbc(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00dd6c38 to 00dd6c3f has its CatchHandler @ 00dd6c40 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00dd6be8 to 00dd6bef has its CatchHandler @ 00dd6c40 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00dd6d28  FUN_00dd6d28  size=752

undefined1  [16] FUN_00dd6d28(long *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  byte *__s2;
  ulong uVar14;
  ulong unaff_x25;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar14 = 0x1505;
  pbVar7 = __s2;
  do {
    uVar6 = uVar14;
    bVar1 = *pbVar7;
    uVar14 = uVar6 * 0x21 ^ (ulong)bVar1;
    pbVar7 = pbVar7 + 1;
  } while ((ulong)bVar1 != 0);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar4,1);
    uVar8 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar15) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = uVar14 - 1 & uVar6;
      plVar13 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar13 != (long *)0x0) {
LAB_00dd6dcc:
        do {
          plVar13 = (long *)*plVar13;
          if ((plVar13 == (long *)0x0) ||
             ((plVar13[1] != uVar6 && ((plVar13[1] & uVar14 - 1) != unaff_x25)))) goto LAB_00dd6e64;
        } while ((*(byte **)(plVar13[2] + 8) != __s2) &&
                (iVar3 = strcmp((char *)*(byte **)(plVar13[2] + 8),(char *)__s2), iVar3 != 0));
LAB_00dd6e0c:
        uVar4 = 0;
        goto LAB_00dd6ffc;
      }
    }
    else {
      unaff_x25 = uVar6;
      if (uVar14 <= uVar6) {
        uVar11 = 0;
        if (uVar14 != 0) {
          uVar11 = uVar6 / uVar14;
        }
        unaff_x25 = uVar6 - uVar11 * uVar14;
      }
      plVar13 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar13 != (long *)0x0) {
        if (1 < uVar8) {
          do {
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) goto LAB_00dd6e64;
            uVar8 = plVar13[1];
            if (uVar8 != uVar6) {
              if (uVar14 <= uVar8) {
                uVar11 = 0;
                if (uVar14 != 0) {
                  uVar11 = uVar8 / uVar14;
                }
                uVar8 = uVar8 - uVar11 * uVar14;
              }
              if (uVar8 != unaff_x25) goto LAB_00dd6e64;
            }
            if (*(byte **)(plVar13[2] + 8) == __s2) goto LAB_00dd6e0c;
            iVar3 = strcmp((char *)*(byte **)(plVar13[2] + 8),(char *)__s2);
            uVar4 = 0;
          } while (iVar3 != 0);
          goto LAB_00dd6ffc;
        }
        goto LAB_00dd6dcc;
      }
    }
  }
LAB_00dd6e64:
  plVar13 = (long *)FUN_0068b3fc(0x40);
  lVar9 = param_3[1];
  plVar13[2] = *param_3;
  plVar13[3] = lVar9;
  uVar8 = param_3[2];
  plVar13[4] = uVar8;
  param_3[1] = 0;
  param_3[2] = 0;
  lVar10 = param_3[3];
  plVar13[5] = lVar10;
  lVar12 = param_3[4];
  plVar13[6] = lVar12;
  *(int *)(plVar13 + 7) = (int)param_3[5];
  if (lVar12 != 0) {
    uVar11 = *(ulong *)(lVar10 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar11 = uVar11 & uVar8 - 1;
    }
    else if (uVar8 <= uVar11) {
      uVar2 = 0;
      if (uVar8 != 0) {
        uVar2 = uVar11 / uVar8;
      }
      uVar11 = uVar11 - uVar2 * uVar8;
    }
    *(long **)(lVar9 + uVar11 * 8) = plVar13 + 5;
    param_3[3] = 0;
    param_3[4] = 0;
  }
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar14) {
      uVar8 = uVar14;
    }
                    /* try { // try from 00dd6f40 to 00dd6f47 has its CatchHandler @ 00dd7018 */
    FUN_00dd706c(param_1,uVar8);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = uVar14 - 1 & uVar6;
      lVar9 = *param_1;
      plVar5 = *(long **)(lVar9 + unaff_x25 * 8);
      goto joined_r0x00dd6fb0;
    }
    if (uVar6 < uVar14) {
      lVar9 = *param_1;
      plVar5 = *(long **)(lVar9 + uVar6 * 8);
      unaff_x25 = uVar6;
      goto joined_r0x00dd6fb0;
    }
    uVar8 = 0;
    if (uVar14 != 0) {
      uVar8 = uVar6 / uVar14;
    }
    unaff_x25 = uVar6 - uVar8 * uVar14;
    lVar9 = *param_1;
    plVar5 = *(long **)(lVar9 + unaff_x25 * 8);
    if (plVar5 == (long *)0x0) goto LAB_00dd6f68;
LAB_00dd6f08:
    *plVar13 = *plVar5;
LAB_00dd6fe8:
    *plVar5 = (long)plVar13;
  }
  else {
    lVar9 = *param_1;
    plVar5 = *(long **)(lVar9 + unaff_x25 * 8);
joined_r0x00dd6fb0:
    if (plVar5 != (long *)0x0) goto LAB_00dd6f08;
LAB_00dd6f68:
    plVar5 = param_1 + 2;
    *plVar13 = *plVar5;
    *plVar5 = (long)plVar13;
    *(long **)(lVar9 + unaff_x25 * 8) = plVar5;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar8 = 0;
        if (uVar14 != 0) {
          uVar8 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar8 * uVar14;
      }
      plVar5 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00dd6fe8;
    }
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00dd6ffc:
  auVar16._8_8_ = uVar4;
  auVar16._0_8_ = plVar13;
  return auVar16;
}


// ==== 00dd706c  FUN_00dd706c  size=232

void FUN_00dd706c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_00dd7154(param_1);
    return;
  }
  FUN_00dd7154(param_1,param_2);
  return;
}


// ==== 00dd7154  FUN_00dd7154  size=604

void FUN_00dd7154(long *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  
  if (param_2 == 0) {
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(param_2 << 3);
    pvVar4 = (void *)*param_1;
    *param_1 = lVar3;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    uVar5 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
    puVar7 = (undefined8 *)param_1[2];
    if (puVar7 != (undefined8 *)0x0) {
      uVar5 = puVar7[1];
      uVar14 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar13 = NEON_uaddlv(uVar14,1);
      uVar9 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
      if (uVar9 < 2) {
        uVar5 = uVar5 & param_2 - 1;
      }
      else if (param_2 <= uVar5) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar5 / param_2;
        }
        uVar5 = uVar5 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
      puVar8 = (undefined8 *)*puVar7;
      if (puVar8 != (undefined8 *)0x0) {
        if (uVar9 < 2) {
          do {
            uVar9 = puVar8[1] & param_2 - 1;
            if (uVar9 != uVar5) {
              if (*(long *)(*param_1 + uVar9 * 8) == 0) {
                *(undefined8 **)(*param_1 + uVar9 * 8) = puVar7;
                uVar5 = uVar9;
              }
              else {
                puVar10 = (undefined8 *)*puVar8;
                puVar12 = puVar8;
                if (puVar10 != (undefined8 *)0x0) {
                  pcVar6 = *(char **)(puVar8[2] + 8);
                  do {
                    puVar11 = puVar10;
                    if ((pcVar6 != *(char **)(puVar11[2] + 8)) &&
                       (iVar2 = strcmp(pcVar6,*(char **)(puVar11[2] + 8)), puVar10 = puVar11,
                       iVar2 != 0)) break;
                    puVar10 = (undefined8 *)*puVar11;
                    puVar12 = puVar11;
                  } while (puVar10 != (undefined8 *)0x0);
                }
                *puVar7 = puVar10;
                *puVar12 = **(undefined8 **)(*param_1 + uVar9 * 8);
                **(undefined8 **)(*param_1 + uVar9 * 8) = puVar8;
                puVar8 = puVar7;
              }
            }
            puVar10 = (undefined8 *)*puVar8;
            puVar7 = puVar8;
            puVar8 = puVar10;
          } while (puVar10 != (undefined8 *)0x0);
        }
        else {
          do {
            uVar9 = puVar8[1];
            if (param_2 <= uVar9) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar9 / param_2;
              }
              uVar9 = uVar9 - uVar1 * param_2;
            }
            if (uVar9 != uVar5) {
              if (*(long *)(*param_1 + uVar9 * 8) == 0) {
                *(undefined8 **)(*param_1 + uVar9 * 8) = puVar7;
                uVar5 = uVar9;
              }
              else {
                puVar10 = (undefined8 *)*puVar8;
                puVar12 = puVar8;
                if (puVar10 != (undefined8 *)0x0) {
                  pcVar6 = *(char **)(puVar8[2] + 8);
                  do {
                    puVar11 = puVar10;
                    if ((pcVar6 != *(char **)(puVar11[2] + 8)) &&
                       (iVar2 = strcmp(pcVar6,*(char **)(puVar11[2] + 8)), puVar10 = puVar11,
                       iVar2 != 0)) break;
                    puVar10 = (undefined8 *)*puVar11;
                    puVar12 = puVar11;
                  } while (puVar10 != (undefined8 *)0x0);
                }
                *puVar7 = puVar10;
                *puVar12 = **(undefined8 **)(*param_1 + uVar9 * 8);
                **(undefined8 **)(*param_1 + uVar9 * 8) = puVar8;
                puVar8 = puVar7;
              }
            }
            puVar10 = (undefined8 *)*puVar8;
            puVar7 = puVar8;
            puVar8 = puVar10;
          } while (puVar10 != (undefined8 *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 00dd73b0  FUN_00dd73b0  size=684

undefined1  [16] FUN_00dd73b0(long *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  long *plVar10;
  byte *__s2;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  undefined1 auVar13 [16];
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar11 = 0x1505;
  pbVar8 = __s2;
  do {
    uVar7 = uVar11;
    bVar1 = *pbVar8;
    uVar11 = uVar7 * 0x21 ^ (ulong)bVar1;
    pbVar8 = pbVar8 + 1;
  } while ((ulong)bVar1 != 0);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = uVar11 - 1 & uVar7;
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
LAB_00dd7454:
        do {
          plVar10 = (long *)*plVar10;
          if ((plVar10 == (long *)0x0) ||
             ((plVar10[1] != uVar7 && ((plVar10[1] & uVar11 - 1) != unaff_x25)))) goto LAB_00dd74ec;
        } while ((*(byte **)(plVar10[2] + 8) != __s2) &&
                (iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2), iVar3 != 0));
LAB_00dd7494:
        uVar4 = 0;
        goto LAB_00dd7640;
      }
    }
    else {
      unaff_x25 = uVar7;
      if (uVar11 <= uVar7) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar7 / uVar11;
        }
        unaff_x25 = uVar7 - uVar2 * uVar11;
      }
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
        if (1 < uVar9) {
          do {
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)0x0) goto LAB_00dd74ec;
            uVar9 = plVar10[1];
            if (uVar9 != uVar7) {
              if (uVar11 <= uVar9) {
                uVar2 = 0;
                if (uVar11 != 0) {
                  uVar2 = uVar9 / uVar11;
                }
                uVar9 = uVar9 - uVar2 * uVar11;
              }
              if (uVar9 != unaff_x25) goto LAB_00dd74ec;
            }
            if (*(byte **)(plVar10[2] + 8) == __s2) goto LAB_00dd7494;
            iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2);
            uVar4 = 0;
          } while (iVar3 != 0);
          goto LAB_00dd7640;
        }
        goto LAB_00dd7454;
      }
    }
  }
LAB_00dd74ec:
  plVar10 = (long *)FUN_0068b3fc(0x30);
  lVar5 = *param_3;
  plVar10[1] = uVar7;
  plVar10[2] = lVar5;
  lVar5 = param_3[1];
  plVar10[4] = param_3[2];
  plVar10[3] = lVar5;
  plVar10[5] = param_3[3];
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  *plVar10 = 0;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
                    /* try { // try from 00dd7584 to 00dd758b has its CatchHandler @ 00dd765c */
    FUN_00dd706c(param_1,uVar9);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = uVar11 - 1 & uVar7;
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00dd75f4;
    }
    if (uVar7 < uVar11) {
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x00dd75f4;
    }
    uVar9 = 0;
    if (uVar11 != 0) {
      uVar9 = uVar7 / uVar11;
    }
    unaff_x25 = uVar7 - uVar9 * uVar11;
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar6 == (long *)0x0) goto LAB_00dd75ac;
LAB_00dd754c:
    *plVar10 = *plVar6;
LAB_00dd762c:
    *plVar6 = (long)plVar10;
  }
  else {
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00dd75f4:
    if (plVar6 != (long *)0x0) goto LAB_00dd754c;
LAB_00dd75ac:
    plVar6 = param_1 + 2;
    *plVar10 = *plVar6;
    *plVar6 = (long)plVar10;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar6;
    if (*plVar10 != 0) {
      uVar7 = *(ulong *)(*plVar10 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar7 = uVar7 & uVar11 - 1;
      }
      else if (uVar11 <= uVar7) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar7 / uVar11;
        }
        uVar7 = uVar7 - uVar9 * uVar11;
      }
      plVar6 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00dd762c;
    }
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00dd7640:
  auVar13._8_8_ = uVar4;
  auVar13._0_8_ = plVar10;
  return auVar13;
}


// ==== 00dd7684  FUN_00dd7684  size=416

void FUN_00dd7684(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00dd7758 to 00dd775f has its CatchHandler @ 00dd7834 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00dd7768 to 00dd7773 has its CatchHandler @ 00dd7824 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00dd7790 to 00dd779b has its CatchHandler @ 00dd7838 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00dd7880  FUN_00dd7880  size=688

undefined1  [16] FUN_00dd7880(long *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  long *plVar10;
  byte *__s2;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  undefined1 auVar13 [16];
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar11 = 0x1505;
  pbVar8 = __s2;
  do {
    uVar7 = uVar11;
    bVar1 = *pbVar8;
    uVar11 = uVar7 * 0x21 ^ (ulong)bVar1;
    pbVar8 = pbVar8 + 1;
  } while ((ulong)bVar1 != 0);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = uVar11 - 1 & uVar7;
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
LAB_00dd7924:
        do {
          plVar10 = (long *)*plVar10;
          if ((plVar10 == (long *)0x0) ||
             ((plVar10[1] != uVar7 && ((plVar10[1] & uVar11 - 1) != unaff_x25)))) goto LAB_00dd79bc;
        } while ((*(byte **)(plVar10[2] + 8) != __s2) &&
                (iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2), iVar3 != 0));
LAB_00dd7964:
        uVar4 = 0;
        goto LAB_00dd7b14;
      }
    }
    else {
      unaff_x25 = uVar7;
      if (uVar11 <= uVar7) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar7 / uVar11;
        }
        unaff_x25 = uVar7 - uVar2 * uVar11;
      }
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
        if (1 < uVar9) {
          do {
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)0x0) goto LAB_00dd79bc;
            uVar9 = plVar10[1];
            if (uVar9 != uVar7) {
              if (uVar11 <= uVar9) {
                uVar2 = 0;
                if (uVar11 != 0) {
                  uVar2 = uVar9 / uVar11;
                }
                uVar9 = uVar9 - uVar2 * uVar11;
              }
              if (uVar9 != unaff_x25) goto LAB_00dd79bc;
            }
            if (*(byte **)(plVar10[2] + 8) == __s2) goto LAB_00dd7964;
            iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2);
            uVar4 = 0;
          } while (iVar3 != 0);
          goto LAB_00dd7b14;
        }
        goto LAB_00dd7924;
      }
    }
  }
LAB_00dd79bc:
  plVar10 = (long *)FUN_0068b3fc(0x40);
  lVar5 = *(long *)*param_4;
  plVar10[6] = 0;
  plVar10[5] = 0;
  plVar10[1] = uVar7;
  plVar10[2] = lVar5;
  plVar10[4] = 0;
  plVar10[3] = 0;
  *(undefined4 *)(plVar10 + 7) = 0x3f800000;
  *plVar10 = 0;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
                    /* try { // try from 00dd7a58 to 00dd7a5f has its CatchHandler @ 00dd7b30 */
    FUN_00dd706c(param_1,uVar9);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = uVar11 - 1 & uVar7;
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00dd7ac8;
    }
    if (uVar7 < uVar11) {
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x00dd7ac8;
    }
    uVar9 = 0;
    if (uVar11 != 0) {
      uVar9 = uVar7 / uVar11;
    }
    unaff_x25 = uVar7 - uVar9 * uVar11;
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar6 == (long *)0x0) goto LAB_00dd7a80;
LAB_00dd7a20:
    *plVar10 = *plVar6;
LAB_00dd7b00:
    *plVar6 = (long)plVar10;
  }
  else {
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00dd7ac8:
    if (plVar6 != (long *)0x0) goto LAB_00dd7a20;
LAB_00dd7a80:
    plVar6 = param_1 + 2;
    *plVar10 = *plVar6;
    *plVar6 = (long)plVar10;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar6;
    if (*plVar10 != 0) {
      uVar7 = *(ulong *)(*plVar10 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar7 = uVar7 & uVar11 - 1;
      }
      else if (uVar11 <= uVar7) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar7 / uVar11;
        }
        uVar7 = uVar7 - uVar9 * uVar11;
      }
      plVar6 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00dd7b00;
    }
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00dd7b14:
  auVar13._8_8_ = uVar4;
  auVar13._0_8_ = plVar10;
  return auVar13;
}


// ==== 00dd7b84  FUN_00dd7b84  size=316

long * FUN_00dd7b84(long *param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  long *plVar7;
  byte *__s2;
  ulong uVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar9 = 0x1505;
  pbVar6 = __s2;
  do {
    uVar4 = uVar9;
    bVar1 = *pbVar6;
    uVar9 = uVar4 * 0x21 ^ (ulong)bVar1;
    pbVar6 = pbVar6 + 1;
  } while ((ulong)bVar1 != 0);
  uVar9 = param_1[1];
  if (uVar9 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      uVar8 = uVar9 - 1 & uVar4;
    }
    else {
      uVar8 = uVar4;
      if (uVar9 <= uVar4) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar4 / uVar9;
        }
        uVar8 = uVar4 - uVar8 * uVar9;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar8 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      if (1 < uVar5) {
        do {
          uVar5 = plVar7[1];
          if (uVar5 == uVar4) {
            if (*(byte **)(plVar7[2] + 8) == __s2) {
              return plVar7;
            }
            iVar3 = strcmp((char *)*(byte **)(plVar7[2] + 8),(char *)__s2);
            if (iVar3 == 0) {
              return plVar7;
            }
          }
          else {
            if (uVar9 <= uVar5) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar5 / uVar9;
              }
              uVar5 = uVar5 - uVar2 * uVar9;
            }
            if (uVar5 != uVar8) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar4) {
          if (*(byte **)(plVar7[2] + 8) == __s2) {
            return plVar7;
          }
          iVar3 = strcmp((char *)*(byte **)(plVar7[2] + 8),(char *)__s2);
          if (iVar3 == 0) {
            return plVar7;
          }
        }
        else if ((plVar7[1] & uVar9 - 1) != uVar8) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00dd7cc0  FUN_00dd7cc0  size=140

void FUN_00dd7cc0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  ulong uVar5;
  
  puVar3 = (undefined8 *)FUN_0068b3fc(0x38);
  puVar3[2] = *param_3;
  puVar3[3] = *param_4;
                    /* try { // try from 00dd7cfc to 00dd7d07 has its CatchHandler @ 00dd7d68 */
  FUN_00dd6bbc(puVar3 + 4,param_4 + 1);
  pbVar4 = *(byte **)(puVar3[2] + 8);
  uVar2 = 0x1505;
  do {
    uVar5 = uVar2;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    uVar2 = uVar5 * 0x21 ^ (ulong)bVar1;
  } while ((ulong)bVar1 != 0);
  *puVar3 = 0;
  puVar3[1] = uVar5;
                    /* try { // try from 00dd7d2c to 00dd7d3b has its CatchHandler @ 00dd7d4c */
  FUN_00dd7d7c(param_1,param_2,puVar3);
  return;
}


// ==== 00dd7d7c  FUN_00dd7d7c  size=304

long * FUN_00dd7d7c(long *param_1,undefined8 *param_2,long *param_3)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  
  if (param_2 != (undefined8 *)0x0) {
    if ((*(char **)(param_2[2] + 8) == *(char **)(param_3[2] + 8)) ||
       (iVar2 = strcmp(*(char **)(param_2[2] + 8),*(char **)(param_3[2] + 8)), iVar2 == 0)) {
      uVar4 = param_2[1];
      param_3[1] = uVar4;
      uVar5 = param_1[1];
      if ((uVar5 == 0) || (*(float *)(param_1 + 4) * (float)uVar5 < (float)(param_1[3] + 1))) {
        uVar5 = (ulong)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
        uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
        if (uVar4 <= uVar5) {
          uVar4 = uVar5;
        }
        FUN_00dd706c(param_1,uVar4);
        uVar5 = param_1[1];
        uVar4 = param_3[1];
        uVar8 = uVar5 - 1;
        uVar1 = uVar5 & uVar8;
      }
      else {
        uVar8 = uVar5 - 1;
        uVar1 = uVar5 & uVar8;
      }
      if (uVar1 == 0) {
        uVar4 = uVar8 & uVar4;
      }
      else if (uVar5 <= uVar4) {
        uVar1 = 0;
        if (uVar5 != 0) {
          uVar1 = uVar4 / uVar5;
        }
        uVar4 = uVar4 - uVar1 * uVar5;
      }
      puVar7 = *(undefined8 **)(*param_1 + uVar4 * 8);
      do {
        puVar6 = puVar7;
        puVar7 = (undefined8 *)*puVar6;
      } while (puVar7 != param_2);
      *param_3 = (long)param_2;
      *puVar6 = param_3;
      param_1[3] = param_1[3] + 1;
      return param_3;
    }
  }
  plVar3 = (long *)FUN_00dd7eac(param_1,param_3);
  return plVar3;
}


// ==== 00dd7eac  FUN_00dd7eac  size=316

long FUN_00dd7eac(long *param_1,long *param_2)

{
  byte bVar1;
  long *plVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  pbVar3 = *(byte **)(param_2[2] + 8);
  uVar4 = 0x1505;
  do {
    uVar5 = uVar4;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    uVar4 = uVar5 * 0x21 ^ (ulong)bVar1;
  } while ((ulong)bVar1 != 0);
  param_2[1] = uVar5;
  plVar2 = (long *)FUN_00dd7fe8(param_1);
  uVar4 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar4 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar4)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar5 = uVar4 - 1 & uVar5;
  }
  else if (uVar4 <= uVar5) {
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar5 / uVar4;
    }
    uVar5 = uVar5 - uVar7 * uVar4;
  }
  if (plVar2 == (long *)0x0) {
    plVar2 = param_1 + 2;
    *param_2 = *plVar2;
    *plVar2 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar2;
    if (*param_2 != 0) {
      uVar5 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar5 = uVar5 & uVar4 - 1;
      }
      else if (uVar4 <= uVar5) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar5 / uVar4;
        }
        uVar5 = uVar5 - uVar6 * uVar4;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_2;
    }
  }
  else {
    *param_2 = *plVar2;
    *plVar2 = (long)param_2;
    if (*param_2 != 0) {
      uVar7 = *(ulong *)(*param_2 + 8);
      if (uVar6 < 2) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar7 / uVar4;
        }
        uVar7 = uVar7 - uVar6 * uVar4;
      }
      if (uVar7 != uVar5) {
        *(long **)(*param_1 + uVar7 * 8) = param_2;
      }
    }
  }
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00dd7fe8  FUN_00dd7fe8  size=472

long * FUN_00dd7fe8(long *param_1,ulong param_2,long *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  byte bVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  
  uVar10 = param_1[1];
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    FUN_00dd706c(param_1,uVar6);
    uVar10 = param_1[1];
  }
  uVar14 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar10)))))
                                     )));
  uVar13 = NEON_uaddlv(uVar14,1);
  uVar6 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
  if (uVar6 < 2) {
    uVar9 = uVar10 - 1 & param_2;
  }
  else {
    uVar9 = param_2;
    if (uVar10 <= param_2) {
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = param_2 / uVar10;
      }
      uVar9 = param_2 - uVar9 * uVar10;
    }
  }
  plVar8 = *(long **)(*param_1 + uVar9 * 8);
  if (plVar8 == (long *)0x0) {
    plVar7 = (long *)0x0;
  }
  else {
    lVar11 = *param_3;
    if (uVar6 < 2) {
      bVar12 = 0;
      do {
        plVar7 = plVar8;
        plVar8 = (long *)*plVar7;
        if (plVar8 == (long *)0x0) {
          return plVar7;
        }
        if ((plVar8[1] & uVar10 - 1) != uVar9) {
          return plVar7;
        }
        if (plVar8[1] == param_2) {
          pcVar4 = *(char **)(lVar11 + 8);
          if (*(char **)(plVar8[2] + 8) == pcVar4) {
            bVar2 = true;
          }
          else {
            iVar3 = strcmp(*(char **)(plVar8[2] + 8),pcVar4);
            bVar2 = iVar3 == 0;
          }
        }
        else {
          bVar2 = false;
        }
        bVar1 = (bool)(bVar12 & (bVar2 ^ 1U));
        bVar12 = bVar12 | bVar2;
      } while (!bVar1);
    }
    else {
      bVar12 = 0;
      do {
        plVar7 = plVar8;
        plVar8 = (long *)*plVar7;
        if (plVar8 == (long *)0x0) {
          return plVar7;
        }
        uVar5 = plVar8[1];
        uVar6 = uVar5;
        if (uVar10 <= uVar5) {
          uVar6 = 0;
          if (uVar10 != 0) {
            uVar6 = uVar5 / uVar10;
          }
          uVar6 = uVar5 - uVar6 * uVar10;
        }
        if (uVar6 != uVar9) {
          return plVar7;
        }
        if (uVar5 == param_2) {
          pcVar4 = *(char **)(lVar11 + 8);
          if (*(char **)(plVar8[2] + 8) == pcVar4) {
            bVar2 = true;
          }
          else {
            iVar3 = strcmp(*(char **)(plVar8[2] + 8),pcVar4);
            bVar2 = iVar3 == 0;
          }
        }
        else {
          bVar2 = false;
        }
        bVar1 = (bool)(bVar12 & (bVar2 ^ 1U));
        bVar12 = bVar12 | bVar2;
      } while (!bVar1);
    }
  }
  return plVar7;
}


// ==== 00dd81c0  FUN_00dd81c0  size=676

undefined1  [16] FUN_00dd81c0(long *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  long *plVar10;
  byte *__s2;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  undefined1 auVar13 [16];
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar11 = 0x1505;
  pbVar8 = __s2;
  do {
    uVar7 = uVar11;
    bVar1 = *pbVar8;
    uVar11 = uVar7 * 0x21 ^ (ulong)bVar1;
    pbVar8 = pbVar8 + 1;
  } while ((ulong)bVar1 != 0);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = uVar11 - 1 & uVar7;
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
LAB_00dd8264:
        do {
          plVar10 = (long *)*plVar10;
          if ((plVar10 == (long *)0x0) ||
             ((plVar10[1] != uVar7 && ((plVar10[1] & uVar11 - 1) != unaff_x25)))) goto LAB_00dd82fc;
        } while ((*(byte **)(plVar10[2] + 8) != __s2) &&
                (iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2), iVar3 != 0));
LAB_00dd82a4:
        uVar4 = 0;
        goto LAB_00dd8448;
      }
    }
    else {
      unaff_x25 = uVar7;
      if (uVar11 <= uVar7) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar7 / uVar11;
        }
        unaff_x25 = uVar7 - uVar2 * uVar11;
      }
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
        if (1 < uVar9) {
          do {
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)0x0) goto LAB_00dd82fc;
            uVar9 = plVar10[1];
            if (uVar9 != uVar7) {
              if (uVar11 <= uVar9) {
                uVar2 = 0;
                if (uVar11 != 0) {
                  uVar2 = uVar9 / uVar11;
                }
                uVar9 = uVar9 - uVar2 * uVar11;
              }
              if (uVar9 != unaff_x25) goto LAB_00dd82fc;
            }
            if (*(byte **)(plVar10[2] + 8) == __s2) goto LAB_00dd82a4;
            iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2);
            uVar4 = 0;
          } while (iVar3 != 0);
          goto LAB_00dd8448;
        }
        goto LAB_00dd8264;
      }
    }
  }
LAB_00dd82fc:
  plVar10 = (long *)FUN_0068b3fc(0x30);
  lVar5 = *(long *)*param_4;
  plVar10[4] = 0;
  plVar10[5] = 0;
  plVar10[1] = uVar7;
  plVar10[2] = lVar5;
  plVar10[3] = 0;
  *plVar10 = 0;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
                    /* try { // try from 00dd838c to 00dd8393 has its CatchHandler @ 00dd8464 */
    FUN_00dd706c(param_1,uVar9);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = uVar11 - 1 & uVar7;
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00dd83fc;
    }
    if (uVar7 < uVar11) {
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x00dd83fc;
    }
    uVar9 = 0;
    if (uVar11 != 0) {
      uVar9 = uVar7 / uVar11;
    }
    unaff_x25 = uVar7 - uVar9 * uVar11;
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar6 == (long *)0x0) goto LAB_00dd83b4;
LAB_00dd8354:
    *plVar10 = *plVar6;
LAB_00dd8434:
    *plVar6 = (long)plVar10;
  }
  else {
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00dd83fc:
    if (plVar6 != (long *)0x0) goto LAB_00dd8354;
LAB_00dd83b4:
    plVar6 = param_1 + 2;
    *plVar10 = *plVar6;
    *plVar6 = (long)plVar10;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar6;
    if (*plVar10 != 0) {
      uVar7 = *(ulong *)(*plVar10 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar7 = uVar7 & uVar11 - 1;
      }
      else if (uVar11 <= uVar7) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar7 / uVar11;
        }
        uVar7 = uVar7 - uVar9 * uVar11;
      }
      plVar6 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00dd8434;
    }
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00dd8448:
  auVar13._8_8_ = uVar4;
  auVar13._0_8_ = plVar10;
  return auVar13;
}


// ==== 00dd848c  FUN_00dd848c  size=244

undefined1  [16] FUN_00dd848c(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  char *__s1;
  char *__s2;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  plVar4 = (long *)(param_1 + 8);
  plVar6 = plVar4;
  if ((long *)*plVar4 != (long *)0x0) {
    __s1 = *(char **)(*param_2 + 8);
    plVar5 = plVar4;
    plVar7 = (long *)*plVar4;
    do {
      while( true ) {
        plVar4 = plVar7;
        __s2 = *(char **)(plVar4[4] + 8);
        iVar2 = strcmp(__s1,__s2);
        plVar6 = plVar4;
        if (iVar2 < 0) break;
        iVar2 = strcmp(__s2,__s1);
        if (-1 < iVar2) {
          plVar7 = (long *)*plVar4;
          if (plVar7 == (long *)0x0) {
            plVar7 = (long *)plVar4[1];
          }
          else {
            do {
              uVar3 = strcmp(*(char **)(plVar7[4] + 8),__s1);
              if (-1 < (int)uVar3) {
                plVar6 = plVar7;
              }
              plVar7 = (long *)plVar7[uVar3 >> 0x1f];
            } while (plVar7 != (long *)0x0);
            plVar7 = (long *)plVar4[1];
          }
          for (; plVar4 = plVar5, plVar7 != (long *)0x0; plVar7 = (long *)plVar7[~uVar3 >> 0x1f]) {
            uVar3 = strcmp(__s1,*(char **)(plVar7[4] + 8));
            plVar4 = plVar7;
            if (-1 < (int)uVar3) {
              plVar4 = plVar5;
            }
            plVar5 = plVar4;
          }
          goto LAB_00dd84f4;
        }
        plVar1 = plVar4 + 1;
        plVar4 = plVar5;
        plVar6 = plVar5;
        plVar7 = (long *)*plVar1;
        if ((long *)*plVar1 == (long *)0x0) goto LAB_00dd84f4;
      }
      plVar5 = plVar4;
      plVar7 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_00dd84f4:
  auVar8._8_8_ = plVar4;
  auVar8._0_8_ = plVar6;
  return auVar8;
}


// ==== 00dd8580  FUN_00dd8580  size=660

undefined1  [16] FUN_00dd8580(long *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  long *plVar10;
  byte *__s2;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  undefined1 auVar13 [16];
  
  __s2 = *(byte **)(*param_2 + 8);
  uVar11 = 0x1505;
  pbVar8 = __s2;
  do {
    uVar7 = uVar11;
    bVar1 = *pbVar8;
    uVar11 = uVar7 * 0x21 ^ (ulong)bVar1;
    pbVar8 = pbVar8 + 1;
  } while ((ulong)bVar1 != 0);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = uVar11 - 1 & uVar7;
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
LAB_00dd8624:
        do {
          plVar10 = (long *)*plVar10;
          if ((plVar10 == (long *)0x0) ||
             ((plVar10[1] != uVar7 && ((plVar10[1] & uVar11 - 1) != unaff_x25)))) goto LAB_00dd86bc;
        } while ((*(byte **)(plVar10[2] + 8) != __s2) &&
                (iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2), iVar3 != 0));
LAB_00dd8664:
        uVar4 = 0;
        goto LAB_00dd87f8;
      }
    }
    else {
      unaff_x25 = uVar7;
      if (uVar11 <= uVar7) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar7 / uVar11;
        }
        unaff_x25 = uVar7 - uVar2 * uVar11;
      }
      plVar10 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar10 != (long *)0x0) {
        if (1 < uVar9) {
          do {
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)0x0) goto LAB_00dd86bc;
            uVar9 = plVar10[1];
            if (uVar9 != uVar7) {
              if (uVar11 <= uVar9) {
                uVar2 = 0;
                if (uVar11 != 0) {
                  uVar2 = uVar9 / uVar11;
                }
                uVar9 = uVar9 - uVar2 * uVar11;
              }
              if (uVar9 != unaff_x25) goto LAB_00dd86bc;
            }
            if (*(byte **)(plVar10[2] + 8) == __s2) goto LAB_00dd8664;
            iVar3 = strcmp((char *)*(byte **)(plVar10[2] + 8),(char *)__s2);
            uVar4 = 0;
          } while (iVar3 != 0);
          goto LAB_00dd87f8;
        }
        goto LAB_00dd8624;
      }
    }
  }
LAB_00dd86bc:
  plVar10 = (long *)FUN_0068b3fc(0x18);
  lVar5 = *param_3;
  *plVar10 = 0;
  plVar10[1] = uVar7;
  plVar10[2] = lVar5;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
                    /* try { // try from 00dd873c to 00dd8743 has its CatchHandler @ 00dd8814 */
    FUN_00dd706c(param_1,uVar9);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x25 = uVar11 - 1 & uVar7;
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00dd87ac;
    }
    if (uVar7 < uVar11) {
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x00dd87ac;
    }
    uVar9 = 0;
    if (uVar11 != 0) {
      uVar9 = uVar7 / uVar11;
    }
    unaff_x25 = uVar7 - uVar9 * uVar11;
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar6 == (long *)0x0) goto LAB_00dd8764;
LAB_00dd8704:
    *plVar10 = *plVar6;
LAB_00dd87e4:
    *plVar6 = (long)plVar10;
  }
  else {
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00dd87ac:
    if (plVar6 != (long *)0x0) goto LAB_00dd8704;
LAB_00dd8764:
    plVar6 = param_1 + 2;
    *plVar10 = *plVar6;
    *plVar6 = (long)plVar10;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar6;
    if (*plVar10 != 0) {
      uVar7 = *(ulong *)(*plVar10 + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar7 = uVar7 & uVar11 - 1;
      }
      else if (uVar11 <= uVar7) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar7 / uVar11;
        }
        uVar7 = uVar7 - uVar9 * uVar11;
      }
      plVar6 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00dd87e4;
    }
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00dd87f8:
  auVar13._8_8_ = uVar4;
  auVar13._0_8_ = plVar10;
  return auVar13;
}


