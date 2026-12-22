// module-bolt-dsp part 15 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0184cef0  FUN_0184cef0  [none]
//   0184cfec  FUN_0184cfec  [none]
//   0184d358  FUN_0184d358  [none]
//   0184f334  FUN_0184f334  [none]
//   0184fba4  FUN_0184fba4  [none]
//   0184fbac  FUN_0184fbac  [none]
//   018b07d4  FUN_018b07d4  [none]
//   018b0898  FUN_018b0898  [none]
//   018b08b0  FUN_018b08b0  [none]
//   018b08c4  FUN_018b08c4  [none]
//   018f9aa0  FUN_018f9aa0  [none]
//   018fbf00  FUN_018fbf00  [none]
//   008acfc8  std::abs  [tag]

// ==== 0184cef0  FUN_0184cef0  size=192

undefined1  [16] FUN_0184cef0(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0184cfec(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 0184cf3c to 0184cf47 has its CatchHandler @ 0184cfd8 */
    FUN_01849ec8(puVar4 + 4,param_4);
                    /* try { // try from 0184cf50 to 0184cf53 has its CatchHandler @ 0184cfb0 */
    FUN_0184a4f4(puVar4 + 6,param_4 + 0x10);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 0184cfec  FUN_0184cfec  size=868

long * FUN_0184cfec(undefined8 *param_1,long *param_2,long *param_3,long *param_4,
                   undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  void *__s2;
  byte local_78;
  char local_77 [8];
  undefined7 uStack_6f;
  char cStack_68;
  undefined2 uStack_67;
  undefined1 uStack_65;
  undefined4 uStack_64;
  
  if (param_1 + 1 == param_2) {
LAB_0184d0b4:
    plVar10 = (long *)*param_2;
    plVar7 = param_2;
    if ((long *)*param_1 == param_2) {
LAB_0184d168:
      if (plVar10 == (long *)0x0) {
        *param_3 = (long)param_2;
      }
      else {
        *param_3 = (long)plVar7;
        param_2 = plVar7 + 1;
      }
      return param_2;
    }
    plVar5 = plVar10;
    if (plVar10 == (long *)0x0) {
      plVar7 = param_2 + 2;
      if (*(long **)*plVar7 == param_2) {
        do {
          lVar9 = *plVar7;
          plVar7 = (long *)(lVar9 + 0x10);
        } while (*(long *)*plVar7 == lVar9);
      }
      plVar7 = (long *)*plVar7;
      pvVar11 = (void *)plVar7[4];
      uVar2 = *(uint *)(plVar7 + 5);
    }
    else {
      do {
        plVar7 = plVar5;
        plVar5 = (long *)plVar7[1];
      } while ((long *)plVar7[1] != (long *)0x0);
      pvVar11 = (void *)plVar7[4];
      uVar2 = *(uint *)(plVar7 + 5);
    }
    if (pvVar11 == (void *)0x0) {
      if (*(uint *)(param_5 + 1) <= uVar2) {
LAB_0184d254:
        plVar7 = (long *)FUN_0184d358(param_1,param_3,param_5);
        return plVar7;
      }
      goto LAB_0184d168;
    }
    if ((void *)*param_5 != (void *)0x0) {
      uVar2 = uVar2 >> 2;
      uVar3 = *(uint *)(param_5 + 1) >> 2;
      uVar1 = uVar3;
      if (uVar2 <= uVar3) {
        uVar1 = uVar2;
      }
      iVar6 = memcmp(pvVar11,(void *)*param_5,(ulong)uVar1);
      if ((-1 < iVar6) && ((uVar3 <= uVar2 || (iVar6 != 0)))) goto LAB_0184d254;
      goto LAB_0184d168;
    }
LAB_0184d2ac:
    local_78 = 0x24;
    uStack_67 = 0x6465;
    uStack_6f = (undefined7)s_assert_json_failed_003a93f7._8_8_;
    cStack_68 = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
    local_77[0] = s_assert_json_failed_003a93f7[0];
    local_77[1] = s_assert_json_failed_003a93f7[1];
    local_77[2] = s_assert_json_failed_003a93f7[2];
    local_77[3] = s_assert_json_failed_003a93f7[3];
    local_77[4] = s_assert_json_failed_003a93f7[4];
    local_77[5] = s_assert_json_failed_003a93f7[5];
    local_77[6] = s_assert_json_failed_003a93f7[6];
    local_77[7] = s_assert_json_failed_003a93f7[7];
    uStack_65 = 0;
                    /* try { // try from 0184d2d0 to 0184d2d7 has its CatchHandler @ 0184d338 */
    FUN_01849e48(&local_78);
  }
  else {
    pvVar11 = (void *)*param_5;
    uVar2 = *(uint *)(param_5 + 1);
    if (pvVar11 != (void *)0x0) {
      __s2 = (void *)param_2[4];
      if (__s2 != (void *)0x0) {
        uVar3 = uVar2 >> 2;
        uVar4 = *(uint *)(param_2 + 5) >> 2;
        uVar1 = uVar4;
        if (uVar3 <= uVar4) {
          uVar1 = uVar3;
        }
        iVar6 = memcmp(pvVar11,__s2,(ulong)uVar1);
        if ((-1 < iVar6) && ((uVar4 <= uVar3 || (iVar6 != 0)))) {
          uVar1 = uVar3;
          if (uVar4 <= uVar3) {
            uVar1 = uVar4;
          }
          iVar6 = memcmp(__s2,pvVar11,(ulong)uVar1);
          if ((-1 < iVar6) && ((uVar3 <= uVar4 || (iVar6 != 0)))) {
LAB_0184d194:
            *param_3 = (long)param_2;
            *param_4 = (long)param_2;
            return param_4;
          }
LAB_0184d090:
          plVar7 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar7 = param_2 + 2;
            plVar10 = (long *)*plVar7;
            if ((long *)*plVar10 != param_2) {
              do {
                lVar9 = *plVar7;
                plVar7 = (long *)(lVar9 + 0x10);
                plVar10 = (long *)*plVar7;
              } while (*plVar10 != lVar9);
            }
          }
          else {
            do {
              plVar10 = plVar7;
              plVar7 = (long *)*plVar10;
            } while ((long *)*plVar10 != (long *)0x0);
          }
          if (plVar10 == param_1 + 1) {
LAB_0184d20c:
            if (param_2[1] != 0) {
              *param_3 = (long)plVar10;
              return plVar10;
            }
            *param_3 = (long)param_2;
            return param_2 + 1;
          }
          if (pvVar11 != (void *)0x0) {
            if ((void *)plVar10[4] != (void *)0x0) {
              uVar2 = uVar2 >> 2;
              uVar3 = *(uint *)(plVar10 + 5) >> 2;
              uVar1 = uVar3;
              if (uVar2 <= uVar3) {
                uVar1 = uVar2;
              }
              iVar6 = memcmp(pvVar11,(void *)plVar10[4],(ulong)uVar1);
              if ((iVar6 < 0) || ((uVar2 < uVar3 && (iVar6 == 0)))) goto LAB_0184d20c;
              goto LAB_0184d254;
            }
            goto LAB_0184d304;
          }
          if (uVar2 < *(uint *)(plVar10 + 5)) goto LAB_0184d20c;
          goto LAB_0184d254;
        }
        goto LAB_0184d0b4;
      }
      local_78 = 0x24;
      uStack_67 = 0x6465;
      uStack_6f = (undefined7)s_assert_json_failed_003a93f7._8_8_;
      cStack_68 = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
      local_77 = (char  [8])s_assert_json_failed_003a93f7._0_8_;
      uStack_65 = 0;
                    /* try { // try from 0184d2a4 to 0184d2ab has its CatchHandler @ 0184d33c */
      FUN_01849e48(&local_78);
      goto LAB_0184d2ac;
    }
    if (uVar2 < *(uint *)(param_2 + 5)) goto LAB_0184d0b4;
    if (param_2[4] == 0) {
      if (uVar2 <= *(uint *)(param_2 + 5)) goto LAB_0184d194;
      goto LAB_0184d090;
    }
  }
  local_78 = 0x24;
  uStack_67 = 0x6465;
  uStack_6f = (undefined7)s_assert_json_failed_003a93f7._8_8_;
  cStack_68 = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
  local_77[0] = s_assert_json_failed_003a93f7[0];
  local_77[1] = s_assert_json_failed_003a93f7[1];
  local_77[2] = s_assert_json_failed_003a93f7[2];
  local_77[3] = s_assert_json_failed_003a93f7[3];
  local_77[4] = s_assert_json_failed_003a93f7[4];
  local_77[5] = s_assert_json_failed_003a93f7[5];
  local_77[6] = s_assert_json_failed_003a93f7[6];
  local_77[7] = s_assert_json_failed_003a93f7[7];
  uStack_65 = 0;
                    /* try { // try from 0184d2fc to 0184d303 has its CatchHandler @ 0184d334 */
  FUN_01849e48(&local_78);
LAB_0184d304:
  local_78 = 0x24;
  uStack_67 = 0x6465;
  uStack_6f = (undefined7)s_assert_json_failed_003a93f7._8_8_;
  cStack_68 = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
  local_77[0] = s_assert_json_failed_003a93f7[0];
  local_77[1] = s_assert_json_failed_003a93f7[1];
  local_77[2] = s_assert_json_failed_003a93f7[2];
  local_77[3] = s_assert_json_failed_003a93f7[3];
  local_77[4] = s_assert_json_failed_003a93f7[4];
  local_77[5] = s_assert_json_failed_003a93f7[5];
  local_77[6] = s_assert_json_failed_003a93f7[6];
  local_77[7] = s_assert_json_failed_003a93f7[7];
  uStack_65 = 0;
                    /* try { // try from 0184d328 to 0184d32f has its CatchHandler @ 0184d330 */
  uVar8 = FUN_01849e48(&local_78);
                    /* catch() { ... } // from try @ 0184d328 with catch @ 0184d330 */
                    /* catch() { ... } // from try @ 0184d2a4 with catch @ 0184d33c */
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68))));
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar8);
}


// ==== 0184d358  FUN_0184d358  size=432

long * FUN_0184d358(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  void *__s1;
  void *__s2;
  byte local_68;
  char local_67 [8];
  undefined7 uStack_5f;
  char cStack_58;
  undefined2 uStack_57;
  undefined1 uStack_55;
  undefined4 uStack_54;
  
  plVar8 = (long *)(param_1 + 8);
  plVar6 = (long *)*plVar8;
  if (plVar6 == (long *)0x0) {
    *param_2 = plVar8;
    return plVar8;
  }
  __s1 = (void *)*param_3;
  uVar2 = *(uint *)(param_3 + 1);
  if (__s1 == (void *)0x0) {
    do {
      while (plVar7 = plVar6, uVar2 < *(uint *)(plVar7 + 5)) {
        plVar6 = (long *)*plVar7;
        plVar8 = plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
LAB_0184d46c:
          *param_2 = plVar7;
          return plVar7;
        }
      }
      if (plVar7[4] != 0) goto LAB_0184d4bc;
      if (uVar2 <= *(uint *)(plVar7 + 5)) goto LAB_0184d458;
      plVar8 = plVar7 + 1;
      plVar6 = (long *)*plVar8;
      if ((long *)*plVar8 == (long *)0x0) {
LAB_0184d458:
        *param_2 = plVar7;
        return plVar8;
      }
    } while( true );
  }
  __s2 = (void *)plVar6[4];
  if (__s2 != (void *)0x0) {
    uVar2 = uVar2 >> 2;
    plVar7 = plVar6;
    do {
      uVar3 = *(uint *)(plVar7 + 5) >> 2;
      uVar1 = uVar3;
      if (uVar2 <= uVar3) {
        uVar1 = uVar2;
      }
      iVar4 = memcmp(__s1,__s2,(ulong)uVar1);
      if ((iVar4 < 0) || ((uVar2 < uVar3 && (iVar4 == 0)))) {
        plVar6 = (long *)*plVar7;
        plVar8 = plVar7;
        if (plVar6 == (long *)0x0) goto LAB_0184d46c;
      }
      else {
        uVar1 = uVar2;
        if (uVar3 <= uVar2) {
          uVar1 = uVar3;
        }
        iVar4 = memcmp(__s2,__s1,(ulong)uVar1);
        if ((-1 < iVar4) && (uVar2 <= uVar3 || iVar4 != 0)) goto LAB_0184d458;
        plVar8 = plVar7 + 1;
        plVar6 = (long *)*plVar8;
        if (plVar6 == (long *)0x0) goto LAB_0184d458;
      }
      __s2 = (void *)plVar6[4];
      plVar7 = plVar6;
    } while (__s2 != (void *)0x0);
  }
  local_68 = 0x24;
  uStack_57 = 0x6465;
  uStack_5f = (undefined7)s_assert_json_failed_003a93f7._8_8_;
  cStack_58 = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
  local_67[0] = s_assert_json_failed_003a93f7[0];
  local_67[1] = s_assert_json_failed_003a93f7[1];
  local_67[2] = s_assert_json_failed_003a93f7[2];
  local_67[3] = s_assert_json_failed_003a93f7[3];
  local_67[4] = s_assert_json_failed_003a93f7[4];
  local_67[5] = s_assert_json_failed_003a93f7[5];
  local_67[6] = s_assert_json_failed_003a93f7[6];
  local_67[7] = s_assert_json_failed_003a93f7[7];
  uStack_55 = 0;
                    /* try { // try from 0184d4b4 to 0184d4bb has its CatchHandler @ 0184d4ec */
  FUN_01849e48(&local_68);
LAB_0184d4bc:
  local_68 = 0x24;
  uStack_57 = 0x6465;
  uStack_5f = (undefined7)s_assert_json_failed_003a93f7._8_8_;
  cStack_58 = SUB81(s_assert_json_failed_003a93f7._8_8_,7);
  local_67[0] = s_assert_json_failed_003a93f7[0];
  local_67[1] = s_assert_json_failed_003a93f7[1];
  local_67[2] = s_assert_json_failed_003a93f7[2];
  local_67[3] = s_assert_json_failed_003a93f7[3];
  local_67[4] = s_assert_json_failed_003a93f7[4];
  local_67[5] = s_assert_json_failed_003a93f7[5];
  local_67[6] = s_assert_json_failed_003a93f7[6];
  local_67[7] = s_assert_json_failed_003a93f7[7];
  uStack_55 = 0;
                    /* try { // try from 0184d4e0 to 0184d4e7 has its CatchHandler @ 0184d4e8 */
  uVar5 = FUN_01849e48(&local_68);
                    /* catch() { ... } // from try @ 0184d4e0 with catch @ 0184d4e8 */
                    /* catch() { ... } // from try @ 0184d4b4 with catch @ 0184d4ec */
  if ((local_68 & 1) != 0) {
    free((void *)CONCAT44(uStack_54,CONCAT13(uStack_55,CONCAT21(uStack_57,cStack_58))));
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar5);
}


// ==== 0184f334  FUN_0184f334  size=60

void FUN_0184f334(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a9b30 + 0x10);
  FUN_01849fcc(param_1 + 1,0);
                    /* try { // try from 0184f35c to 0184f363 has its CatchHandler @ 0184f370 */
  FUN_0184f384(param_1 + 1);
  return;
}


// ==== 0184fba4  FUN_0184fba4  size=8

void FUN_0184fba4(long param_1)

{
  FUN_0184c7ac(param_1 + 8);
  return;
}


// ==== 0184fbac  FUN_0184fbac  size=356

/* WARNING: Type propagation algorithm not settling */

void FUN_0184fbac(undefined8 param_1,long *param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  undefined *local_168 [9];
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined *local_f8 [3];
  undefined8 uStack_e0;
  undefined4 auStack_d8 [30];
  
  puVar4 = PTR_PTR_01997f68;
  puVar3 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_168[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  ppuVar2 = local_168 + 1;
  local_f8[0] = puVar1;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar6 = *(long *)(local_168[0] + -0x18);
                    /* try { // try from 0184fc14 to 0184fc1f has its CatchHandler @ 0184fd20 */
  FUN_018f68dc((long)local_168 + lVar6,ppuVar2);
  local_168[0] = puVar3 + 0x18;
  *(undefined8 *)((long)&uStack_e0 + lVar6) = 0;
  *(undefined4 *)((long)auStack_d8 + lVar6) = 0xffffffff;
  local_f8[0] = puVar1;
                    /* try { // try from 0184fc38 to 0184fc3f has its CatchHandler @ 0184fd18 */
  FUN_018f6ed4(ppuVar2);
  puVar1 = PTR_DAT_01997938;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (void *)0x0;
  local_168[1] = PTR_DAT_01997938 + 0x10;
  local_100 = 0x10;
                    /* try { // try from 0184fc68 to 0184fc6f has its CatchHandler @ 0184fd10 */
  plVar5 = (long *)(**(code **)(*param_2 + 0x10))(param_2);
                    /* try { // try from 0184fc7c to 0184fc93 has its CatchHandler @ 0184fd28 */
  (**(code **)(*plVar5 + 0x10))(plVar5,param_3,local_168);
  FUN_018fa158(param_1,ppuVar2);
  (**(code **)(*plVar5 + 8))(plVar5);
  local_168[0] = *(undefined **)puVar4;
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(puVar4 + 0x18);
  local_168[1] = puVar1 + 0x10;
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  FUN_018f6ec0(ppuVar2);
  FUN_0068f824(local_168,puVar4 + 8);
  thunk_FUN_018f67a0(local_f8);
  return;
}


// ==== 018b07d4  FUN_018b07d4  size=196

undefined1  [16] FUN_018b07d4(long *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  uVar1 = (**(code **)(*param_1 + 0x30))();
  if ((param_2 & param_2 - 1) == 0) {
    if (param_2 < 0x11) {
      param_2 = 0x10;
    }
    if (uVar1 <= param_2) {
      uVar1 = param_2;
    }
    lVar2 = (**(code **)(*param_1 + 0x38))(param_1);
    uVar3 = uVar1 + param_3 & -uVar1;
    lVar2 = (**(code **)(*param_1 + 0x20))(param_1,uVar3 + uVar1 + lVar2);
    if (lVar2 != 0) {
      uVar1 = uVar1 + lVar2 & -uVar1;
      *(long *)(uVar1 - 8) = lVar2;
      lVar2 = (**(code **)(*param_1 + 0x38))(param_1);
      lVar2 = lVar2 + uVar3;
      if (lVar2 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      goto LAB_018b0884;
    }
  }
  else {
    lVar2 = 0;
  }
  uVar1 = 0;
LAB_018b0884:
  auVar4._8_8_ = uVar1;
  auVar4._0_8_ = lVar2;
  return auVar4;
}


// ==== 018b0898  FUN_018b0898  size=24

void FUN_018b0898(long *param_1,long param_2)

{
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x018b08a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))(param_1,*(undefined8 *)(param_2 + -8));
    return;
  }
  return;
}


// ==== 018b08b0  FUN_018b08b0  size=20

void * FUN_018b08b0(undefined8 param_1,size_t param_2)

{
  void *pvVar1;
  
  if (param_2 != 0) {
    pvVar1 = malloc(param_2);
    return pvVar1;
  }
  return (void *)0x0;
}


// ==== 018b08c4  FUN_018b08c4  size=8

void FUN_018b08c4(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}


// ==== 018f9aa0  FUN_018f9aa0  size=312

long * FUN_018f9aa0(long *param_1,long *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 local_40;
  long *local_38;
  char local_30 [16];
  
                    /* try { // try from 018f9ab4 to 018f9abf has its CatchHandler @ 018f9bdc */
  FUN_018f8914(local_30,param_1);
  if (local_30[0] != '\0') {
    if (param_2 == (long *)0x0) {
      lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 018f9b98 to 018f9b9b has its CatchHandler @ 018f9c3c */
      FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 1);
    }
    else {
      local_40 = 0;
      lVar6 = 0;
      plVar5 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      local_38 = param_2;
                    /* try { // try from 018f9ae4 to 018f9b7b has its CatchHandler @ 018f9c10 */
      while (uVar4 = FUN_018fbf00(&local_38,&local_40), (uVar4 & 1) == 0) {
        if ((undefined1 *)local_38[3] == (undefined1 *)local_38[4]) {
          uVar2 = (**(code **)(*local_38 + 0x48))();
        }
        else {
          uVar2 = *(undefined1 *)local_38[3];
        }
        if (plVar5 == (long *)0x0) goto LAB_018f9ba4;
        puVar1 = (undefined1 *)plVar5[6];
        if (puVar1 == (undefined1 *)plVar5[7]) {
          iVar3 = (**(code **)(*plVar5 + 0x68))(plVar5,uVar2);
          if (iVar3 == -1) break;
        }
        else {
          plVar5[6] = (long)(puVar1 + 1);
          *puVar1 = uVar2;
        }
        if (local_38[3] == local_38[4]) {
          (**(code **)(*local_38 + 0x50))();
        }
        else {
          local_38[3] = local_38[3] + 1;
        }
        lVar6 = lVar6 + -1;
      }
      if (lVar6 == 0) {
LAB_018f9ba4:
        lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 018f9bb8 to 018f9bbb has its CatchHandler @ 018f9bd8 */
        FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 4);
      }
    }
  }
  FUN_018f8954(local_30);
  return param_1;
}


// ==== 018fbf00  FUN_018fbf00  size=164

bool FUN_018fbf00(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = (long *)*param_1;
  if ((plVar3 != (long *)0x0) && (plVar3[3] == plVar3[4])) {
    iVar1 = (**(code **)(*plVar3 + 0x48))(plVar3);
    if (iVar1 == -1) {
      plVar3 = (long *)0x0;
      *param_1 = 0;
    }
    else {
      plVar3 = (long *)*param_1;
    }
  }
  plVar2 = (long *)*param_2;
  if ((plVar2 != (long *)0x0) && (plVar2[3] == plVar2[4])) {
    iVar1 = (**(code **)(*plVar2 + 0x48))();
    if (iVar1 == -1) {
      plVar2 = (long *)0x0;
      *param_2 = 0;
    }
    else {
      plVar2 = (long *)*param_2;
    }
  }
  return (plVar3 != (long *)0x0) != (plVar2 == (long *)0x0);
}


// ==== 008acfc8  FUN_008acfc8  size=7848

/* WARNING: Type propagation algorithm not settling */

void FUN_008acfc8(timespec *param_1,void *param_2,long *param_3,long *param_4)

{
  timespec *ptVar1;
  ushort uVar2;
  long lVar3;
  double dVar4;
  undefined *puVar5;
  long *plVar6;
  ulong *puVar7;
  long *plVar8;
  __time_t _Var9;
  __time_t _Var10;
  float fVar11;
  bool bVar12;
  char cVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  void *pvVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong *puVar25;
  long **pplVar26;
  undefined8 uVar27;
  long extraout_x1;
  ulong uVar28;
  timespec *ptVar29;
  size_t sVar30;
  long *plVar31;
  long lVar32;
  undefined *puVar33;
  undefined1 *puVar34;
  long lVar35;
  char *pcVar36;
  ulong uVar37;
  void *pvVar38;
  undefined8 *puVar39;
  ulong *puVar40;
  long lVar41;
  void *pvVar42;
  long *unaff_x29;
  double dVar43;
  double dVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  long *local_260;
  ulong local_258;
  void *local_250;
  undefined1 auStack_248 [24];
  char *local_230;
  char *pcStack_228;
  undefined4 local_220;
  ulong local_218;
  ulong local_210;
  void *local_208;
  undefined1 local_200 [4];
  byte local_1fc [4];
  long *local_1f8;
  undefined8 local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  long *local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong *local_1b0;
  ulong *puStack_1a8;
  ulong *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  undefined8 local_170;
  timespec *ptStack_168;
  void *local_160;
  undefined8 local_158;
  long local_150;
  undefined8 uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  timespec local_130;
  long **local_120;
  char *local_118;
  undefined8 *local_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0 [4];
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  FUN_01910b30();
  if ((int)param_3[1] != 5) {
                    /* try { // try from 008ae160 to 008ae17f has its CatchHandler @ 008af38c */
                    /* WARNING: Subroutine does not return */
    FUN_01832fac("toInt",
                 "buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue.h"
                 ,0x25b,
                 "isInt() INTERNAL ASSERT FAILED at \"buck-out/gen/9c195425/xplat/caffe2/aten_header#header-mode-symlink-tree-with-header-map,headers/ATen/core/ivalue.h\""
                );
  }
  ptVar29 = param_1;
  if (*param_3 == 0) {
    unaff_x29 = (long *)((long)param_2 + 0x18);
    if ((long *)*unaff_x29 == (long *)0x0) {
      local_130.tv_sec = CONCAT26(local_130.tv_sec._6_2_,0x4c4c554e08);
                    /* try { // try from 008ae9c4 to 008ae9fb has its CatchHandler @ 008af034 */
      FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,(ulong)&local_130 | 1,4,
                   "model_",6,"BoltNN model was not initialized",0x20);
LAB_008ae9fc:
      if ((long *)*unaff_x29 != (long *)0x0) {
        auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
        puVar34 = auVar47._8_8_;
        if ((undefined1 *)0xffffffffffffffef < puVar34) {
                    /* try { // try from 008aeae8 to 008aeaef has its CatchHandler @ 008aeee4 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_130);
        }
        if (&DAT_00000016 < puVar34) goto LAB_008aec04;
        pplVar26 = (long **)((ulong)&local_130 | 1);
        local_130.tv_sec = CONCAT71(local_130.tv_sec._1_7_,(char)(auVar47._8_4_ << 1));
        if (puVar34 != (undefined1 *)0x0) goto LAB_008aec24;
        goto LAB_008aec34;
      }
      uVar37 = 8;
      puVar34 = (undefined1 *)0x4c4c554e;
      pplVar26 = &local_1d0;
      local_130.tv_sec = CONCAT26(local_130.tv_sec._6_2_,0x4c4c554e08);
      goto LAB_008aec44;
    }
    lVar18 = *(long *)(*param_4 + 0x18);
    lVar41 = *(long *)(*param_4 + 0x20);
    lVar17 = (**(code **)(*(long *)*unaff_x29 + 0x20))();
    if (lVar17 != lVar41 - lVar18 >> 4) goto LAB_008ae9fc;
    lVar18 = (**(code **)(*(long *)*unaff_x29 + 0x20))();
    puVar5 = PTR_DAT_01999a68;
    dVar4 = DAT_004184e0;
    if (lVar18 != 0) {
      uVar37 = 0;
      ptVar29 = &local_130;
      do {
        lVar18 = *(long *)(*param_4 + 0x18);
        if ((ulong)(*(long *)(*param_4 + 0x20) - lVar18 >> 4) <= uVar37) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008ae360 to 008ae363 has its CatchHandler @ 008af238 */
          FUN_01914bb8();
        }
        local_260 = (long *)(lVar18 + uVar37 * 0x10);
        uVar14 = *(uint *)(local_260 + 1);
        local_258 = CONCAT44(local_258._4_4_,uVar14);
        if (uVar14 != 1) {
          local_260 = (long *)*local_260;
          if (uVar14 < 0x19) {
LAB_008ad134:
            if ((1 << (ulong)(uVar14 & 0x1f) & 0x1f67ed4U) == 0) goto LAB_008ad164;
            if ((local_260 != (long *)puVar5) && (local_260 != (long *)0x0)) {
              FUN_0192a880(1,local_260 + 1);
              uVar14 = (uint)local_258;
              goto LAB_008ad164;
            }
          }
          else {
LAB_008ad164:
            if (uVar14 == 1) goto LAB_008ad16c;
          }
          if ((long *)*unaff_x29 == (long *)0x0) {
            local_130.tv_sec = CONCAT35(local_130.tv_sec._5_3_,0x4c4c554e08);
            puVar34 = (undefined1 *)((ulong)&local_130 | 5);
          }
          else {
            auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
            puVar34 = auVar47._8_8_;
            if ((undefined1 *)0xffffffffffffffef < puVar34) {
                    /* try { // try from 008ae3a0 to 008ae3a7 has its CatchHandler @ 008af20c */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_130);
            }
            if (&DAT_00000016 < puVar34) {
                    /* try { // try from 008ae570 to 008ae577 has its CatchHandler @ 008af20c */
              pplVar26 = (long **)FUN_0068b3fc((ulong)(puVar34 + 0x10) & 0xfffffffffffffff0);
              local_130.tv_sec = (ulong)(puVar34 + 0x10) & 0xfffffffffffffff0 | 1;
              local_130.tv_nsec = (long)puVar34;
              local_120 = pplVar26;
LAB_008ae588:
              memcpy(pplVar26,auVar47._0_8_,(size_t)puVar34);
            }
            else {
              pplVar26 = (long **)((ulong)&local_130 | 1);
              local_130.tv_sec = CONCAT71(local_130.tv_sec._1_7_,(char)(auVar47._8_4_ << 1));
              if (puVar34 != (undefined1 *)0x0) goto LAB_008ae588;
            }
            puVar34 = (undefined1 *)((long)pplVar26 + (long)puVar34);
          }
          *puVar34 = 0;
                    /* try { // try from 008ae5a0 to 008ae5ab has its CatchHandler @ 008af218 */
          FUN_019131c0(&local_1d0,uVar37 & 0xffffffff);
                    /* try { // try from 008ae5ac to 008ae5bf has its CatchHandler @ 008af1c0 */
          puVar25 = (ulong *)FUN_019120fc(&local_1d0,0,"BoltNN model got non-tensor for input ");
          local_1a0 = (ulong *)puVar25[2];
          puStack_1a8 = (ulong *)puVar25[1];
          local_1b0 = (ulong *)*puVar25;
          puVar25[1] = 0;
          puVar25[2] = 0;
          *puVar25 = 0;
                    /* try { // try from 008ae5d8 to 008ae5e7 has its CatchHandler @ 008af0ac */
          puVar25 = (ulong *)FUN_01912694(&local_1b0,": ");
          local_180 = (void *)puVar25[2];
          uStack_188 = puVar25[1];
          local_190 = *puVar25;
          puVar25[1] = 0;
          puVar25[2] = 0;
          *puVar25 = 0;
                    /* try { // try from 008ae600 to 008ae60f has its CatchHandler @ 008af048 */
          FUN_00887fc8(&local_1f0,&local_260);
          uVar37 = (ulong)((byte)local_1f0 >> 1);
          pvVar38 = (void *)((ulong)&local_1f0 | 1);
          if (((byte)local_1f0 & 1) != 0) {
            uVar37 = uStack_1e8;
            pvVar38 = local_1e0;
          }
                    /* try { // try from 008ae62c to 008ae633 has its CatchHandler @ 008aefc4 */
          puVar24 = (undefined8 *)FUN_01911f28(&local_190,pvVar38,uVar37);
          ptStack_168 = (timespec *)puVar24[1];
          local_170 = (long *)*puVar24;
          local_160 = (void *)puVar24[2];
          puVar24[1] = 0;
          puVar24[2] = 0;
          *puVar24 = 0;
          bVar12 = (local_130.tv_sec & 1U) != 0;
          pplVar26 = (long **)((ulong)&local_130 | 1);
          if (bVar12) {
            pplVar26 = local_120;
          }
          puVar34 = (undefined1 *)((ulong)local_130.tv_sec >> 1 & 0x7f);
          if (bVar12) {
            puVar34 = (undefined1 *)local_130.tv_nsec;
          }
          ptVar29 = (timespec *)((ulong)local_170 >> 1 & 0x7f);
          pvVar38 = (void *)((ulong)&local_170 | 1);
          if (((ulong)local_170 & 1) != 0) {
            ptVar29 = ptStack_168;
            pvVar38 = local_160;
          }
                    /* try { // try from 008ae68c to 008ae6b7 has its CatchHandler @ 008aef78 */
          auVar45 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pplVar26,
                                 puVar34,"torchIValue.isTensor()",0x16,pvVar38,ptVar29);
LAB_008ae6b8:
          if (&DAT_00000016 < auVar45._8_8_) {
LAB_008ae868:
            uVar37 = (ulong)(auVar45._8_8_ + 1) & 0xfffffffffffffff0;
                    /* try { // try from 008ae870 to 008ae877 has its CatchHandler @ 008af0fc */
            pvVar38 = (void *)FUN_0068b3fc(uVar37);
            local_170 = (long *)(uVar37 | 1);
            ptStack_168 = auVar45._8_8_;
            local_160 = pvVar38;
LAB_008ae888:
            memcpy(pvVar38,auVar45._0_8_,auVar45._8_8_);
          }
          else {
            pvVar38 = (void *)((ulong)&local_170 | 1);
            local_170 = (long *)CONCAT71(local_170._1_7_,(char)(auVar45._8_4_ << 1));
            if (auVar45._8_8_ != (undefined1 *)0x0) goto LAB_008ae888;
          }
          ptVar29 = auVar45._8_8_;
          param_2 = auVar45._0_8_;
          *(undefined1 *)((long)pvVar38 + (long)ptVar29) = 0;
          uVar37 = (ulong)local_170 & 0xff;
LAB_008ae8a4:
          auVar46._8_8_ = ptVar29;
          auVar46._0_8_ = param_2;
          ptVar29 = ptStack_168;
          pvVar38 = local_160;
          if ((uVar37 & 1) == 0) {
            ptVar29 = (timespec *)(uVar37 >> 1);
            pvVar38 = (void *)((long)&local_170 + 1);
          }
                    /* try { // try from 008ae8b8 to 008ae8ef has its CatchHandler @ 008af200 */
          FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar38,ptVar29,
                       "torchTensor.q_zero_point() == boltTensorDef.zeroPoint",0x35,
                       "BoltNN quantized input tensor has incorrect zero point",0x36);
LAB_008ae8f0:
          uVar37 = (ulong)(auVar46._8_8_ + 1) & 0xfffffffffffffff0;
                    /* try { // try from 008ae8f8 to 008ae8ff has its CatchHandler @ 008af0f8 */
          pvVar38 = (void *)FUN_0068b3fc(uVar37);
          local_170 = (long *)(uVar37 | 1);
          ptStack_168 = auVar46._8_8_;
          local_160 = pvVar38;
LAB_008ae910:
          memcpy(pvVar38,auVar46._0_8_,auVar46._8_8_);
LAB_008ae920:
          ptVar29 = auVar46._8_8_;
          param_2 = auVar46._0_8_;
          *(undefined1 *)((long)pvVar38 + (long)ptVar29) = 0;
          uVar37 = (ulong)local_170 & 0xff;
LAB_008ae92c:
          ptVar1 = ptStack_168;
          pvVar38 = local_160;
          if ((uVar37 & 1) == 0) {
            ptVar1 = (timespec *)(uVar37 >> 1);
            pvVar38 = (void *)((long)&local_170 + 1);
          }
                    /* try { // try from 008ae940 to 008ae977 has its CatchHandler @ 008af1fc */
          FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar38,ptVar1,
                       "std::abs( (torchTensor.q_scale() - boltTensorDef.scale) / (torchTensor.q_scale() + boltTensorDef.scale)) < kQuantScaleRelTol"
                       ,0x7c,"BoltNN quantized input scale has incorrect scale",0x30);
          goto LAB_008ae978;
        }
        local_260 = (long *)*local_260;
        if (local_260 != (long *)puVar5) {
          FUN_0192a880(1,local_260 + 1);
          uVar14 = (uint)local_258;
          if ((uint)local_258 < 0x19) goto LAB_008ad134;
          goto LAB_008ad164;
        }
LAB_008ad16c:
        uVar2 = *(ushort *)((long)local_260 + 0xb5);
        if ((uVar2 & 0xc00) == 0) {
          if ((uVar2 >> 0xc & 1) != 0) {
            if (*(char *)(local_260[5] + 0x80) != '\0') goto joined_r0x008ad1d8;
            goto LAB_008ad1e0;
          }
          if ((uVar2 & 1) == 0) goto LAB_008ad1e0;
joined_r0x008ad1d8:
          local_130.tv_sec = (__time_t)local_260;
          if (local_260 != (long *)puVar5) {
            FUN_0192a880(1,local_260 + 1);
          }
        }
        else {
                    /* try { // try from 008ad1c0 to 008ad1ef has its CatchHandler @ 008af204 */
          uVar19 = (**(code **)(*local_260 + 0x18))(local_260,0);
          if ((uVar19 & 1) != 0) goto joined_r0x008ad1d8;
LAB_008ad1e0:
          FUN_0153bc10(&local_130,&local_260,0);
        }
        local_1f8 = (long *)local_130.tv_sec;
        (**(code **)(*(long *)*unaff_x29 + 0x20))();
        plVar31 = (long *)(extraout_x1 + uVar37 * 0xa0);
        local_130.tv_nsec = plVar31[1];
        local_130.tv_sec = *plVar31;
        local_118 = (char *)plVar31[3];
        local_120 = (long **)plVar31[2];
        uStack_e8 = plVar31[9];
        local_f0 = plVar31[8];
        local_e0[1] = plVar31[0xb];
        local_e0[0] = plVar31[10];
        uStack_108 = plVar31[5];
        local_110 = (undefined8 *)plVar31[4];
        uStack_f8 = plVar31[7];
        uStack_100 = plVar31[6];
        uStack_a8 = plVar31[0x11];
        local_b0 = plVar31[0x10];
        local_98 = plVar31[0x13];
        uStack_a0 = plVar31[0x12];
        local_e0[3] = plVar31[0xd];
        local_e0[2] = plVar31[0xc];
        uStack_b8 = plVar31[0xf];
        uStack_c0 = plVar31[0xe];
        if ((*(ushort *)((long)local_1f8 + 0xb5) >> 0xb & 1) == 0) {
          uVar19 = local_1f8[9];
        }
        else {
                    /* try { // try from 008ad5ac to 008ad5bf has its CatchHandler @ 008aee70 */
          uVar19 = (**(code **)(*local_1f8 + 0x60))();
        }
        if (uVar19 != uStack_e8) {
LAB_008ae2e8:
          if ((long *)*unaff_x29 == (long *)0x0) {
            uVar37 = 8;
            local_170 = (long *)CONCAT26(local_170._6_2_,0x4c4c554e08);
          }
          else {
            auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
            ptVar29 = auVar47._8_8_;
            if ((timespec *)0xffffffffffffffef < ptVar29) {
                    /* try { // try from 008ae358 to 008ae35f has its CatchHandler @ 008af230 */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_170);
            }
            if ((timespec *)&DAT_00000016 < ptVar29) {
                    /* try { // try from 008ae4b0 to 008ae4b7 has its CatchHandler @ 008af230 */
              pvVar38 = (void *)FUN_0068b3fc((ulong)(ptVar29 + 1) & 0xfffffffffffffff0);
              local_170 = (long *)((ulong)(ptVar29 + 1) & 0xfffffffffffffff0 | 1);
              ptStack_168 = ptVar29;
              local_160 = pvVar38;
LAB_008ae4c8:
              memcpy(pvVar38,auVar47._0_8_,(size_t)ptVar29);
            }
            else {
              pvVar38 = (void *)((ulong)&local_170 | 1);
              local_170 = (long *)CONCAT71(local_170._1_7_,(char)(auVar47._8_4_ << 1));
              if (ptVar29 != (timespec *)0x0) goto LAB_008ae4c8;
            }
            *(undefined1 *)((long)pvVar38 + (long)ptVar29) = 0;
            uVar37 = (ulong)local_170 & 0xff;
          }
          ptVar29 = ptStack_168;
          pvVar38 = local_160;
          if ((uVar37 & 1) == 0) {
            ptVar29 = (timespec *)(uVar37 >> 1);
            pvVar38 = (void *)((long)&local_170 + 1);
          }
                    /* try { // try from 008ae4f8 to 008ae52f has its CatchHandler @ 008af2c4 */
          auVar47 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar38,
                                 ptVar29,
                                 "torchTensor.dim() == boltTensorDef.nDims && torchTensor.dim() <= boltTensorDef.kMaxDims"
                                 ,0x57,"Tensor has incorrect number of dimensions",0x29);
LAB_008ae530:
          ptVar29 = auVar47._8_8_;
          param_2 = auVar47._0_8_;
          if ((timespec *)&DAT_00000016 < ptVar29) {
                    /* try { // try from 008ae710 to 008ae717 has its CatchHandler @ 008af1e0 */
            pvVar38 = (void *)FUN_0068b3fc((ulong)(ptVar29 + 1) & 0xfffffffffffffff0);
            local_170 = (long *)((ulong)(ptVar29 + 1) & 0xfffffffffffffff0 | 1);
            ptStack_168 = ptVar29;
            local_160 = pvVar38;
LAB_008ae728:
            memcpy(pvVar38,param_2,(size_t)ptVar29);
          }
          else {
            pvVar38 = (void *)((ulong)&local_170 | 1);
            local_170 = (long *)CONCAT71(local_170._1_7_,(char)(auVar47._8_4_ << 1));
            if (ptVar29 != (timespec *)0x0) goto LAB_008ae728;
          }
          *(undefined1 *)((long)pvVar38 + (long)ptVar29) = 0;
          uVar14 = (uint)*(ushort *)(local_1f8 + 0x16);
LAB_008ae744:
          auVar45._8_8_ = ptVar29;
          auVar45._0_8_ = param_2;
          if (uVar14 < 0x13) {
            local_200[0] = (undefined1)uVar14;
                    /* try { // try from 008ae750 to 008ae75b has its CatchHandler @ 008af1e8 */
            FUN_008b2c20(&local_1f0,local_200);
                    /* try { // try from 008ae75c to 008ae76f has its CatchHandler @ 008af0d8 */
            puVar24 = (undefined8 *)
                      FUN_019120fc(&local_1f0,0,"BoltNN model got incorrect scalar type, got ");
            local_1c0 = (void *)puVar24[2];
            uStack_1c8 = puVar24[1];
            local_1d0 = (long *)*puVar24;
            puVar24[1] = 0;
            puVar24[2] = 0;
            *puVar24 = 0;
                    /* try { // try from 008ae788 to 008ae797 has its CatchHandler @ 008af070 */
            puVar25 = (ulong *)FUN_01912694(&local_1d0," expected ");
            local_1a0 = (ulong *)puVar25[2];
            puStack_1a8 = (ulong *)puVar25[1];
            local_1b0 = (ulong *)*puVar25;
            puVar25[1] = 0;
            puVar25[2] = 0;
            *puVar25 = 0;
                    /* try { // try from 008ae7b0 to 008ae7bf has its CatchHandler @ 008aefec */
            FUN_008b2c20(&local_218,local_1fc);
            uVar37 = (ulong)((byte)local_218 >> 1);
            pvVar38 = (void *)((ulong)&local_218 | 1);
            if (((byte)local_218 & 1) != 0) {
              uVar37 = local_210;
              pvVar38 = local_208;
            }
                    /* try { // try from 008ae7dc to 008ae7e3 has its CatchHandler @ 008aef44 */
            puVar25 = (ulong *)FUN_01911f28(&local_1b0,pvVar38,uVar37);
            uStack_188 = puVar25[1];
            local_190 = *puVar25;
            local_180 = (void *)puVar25[2];
            puVar25[1] = 0;
            puVar25[2] = 0;
            *puVar25 = 0;
            bVar12 = ((ulong)local_170 & 1) != 0;
            pvVar38 = (void *)((ulong)&local_170 | 1);
            if (bVar12) {
              pvVar38 = local_160;
            }
            ptVar29 = (timespec *)((ulong)local_170 >> 1 & 0x7f);
            if (bVar12) {
              ptVar29 = ptStack_168;
            }
            uVar37 = local_190 >> 1 & 0x7f;
            pvVar42 = (void *)((ulong)&local_190 | 1);
            if ((local_190 & 1) != 0) {
              uVar37 = uStack_188;
              pvVar42 = local_180;
            }
                    /* try { // try from 008ae83c to 008ae867 has its CatchHandler @ 008aeef8 */
            FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar38,ptVar29,
                         "torchTensor.scalar_type() == torchType",0x26,pvVar42,uVar37);
            goto LAB_008ae868;
          }
          goto LAB_008aee64;
        }
        if ((*(ushort *)((long)local_1f8 + 0xb5) >> 0xb & 1) == 0) {
          uVar19 = local_1f8[9];
        }
        else {
          uVar19 = (**(code **)(*local_1f8 + 0x60))();
        }
        if (8 < uVar19) goto LAB_008ae2e8;
                    /* try { // try from 008ad27c to 008ad2df has its CatchHandler @ 008af2dc */
        local_1fc[0] = FUN_008af4c4(param_2,&local_130);
        uVar14 = (uint)*(ushort *)(local_1f8 + 0x16);
        if (0x12 < uVar14) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008ae128 to 008ae12b has its CatchHandler @ 008af394 */
          FUN_018402e8();
        }
        if (local_1fc[0] != (byte)*(ushort *)(local_1f8 + 0x16)) {
          plVar31 = (long *)*unaff_x29;
          if (plVar31 != (long *)0x0) {
            auVar47 = (**(code **)(*plVar31 + 0x18))(plVar31);
            if (0xffffffffffffffef < auVar47._8_8_) {
                    /* try { // try from 008ae440 to 008ae447 has its CatchHandler @ 008af1e0 */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_170);
            }
            goto LAB_008ae530;
          }
          local_170 = (long *)CONCAT26(local_170._6_2_,0x4c4c554e08);
          goto LAB_008ae744;
        }
        if (uStack_a0._4_1_ != '\0') {
          lVar18 = FUN_0152c084(&local_1f8);
          if (lVar18 != local_98._4_4_) {
            if ((long *)*unaff_x29 != (long *)0x0) {
              auVar45 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
              if (0xffffffffffffffef < auVar45._8_8_) {
                    /* try { // try from 008ae484 to 008ae48b has its CatchHandler @ 008af0fc */
                    /* WARNING: Subroutine does not return */
                FUN_0191156c(&local_170);
              }
              goto LAB_008ae6b8;
            }
            uVar37 = 8;
            local_170 = (long *)CONCAT26(local_170._6_2_,0x4c4c554e08);
            goto LAB_008ae8a4;
          }
          dVar43 = (double)FUN_01530b1c(&local_1f8);
          fVar11 = (float)local_98;
          dVar44 = (double)FUN_01530b1c(&local_1f8);
          if (ABS((dVar43 - (double)fVar11) / (dVar44 + (double)(float)local_98)) < dVar4)
          goto LAB_008ad304;
          if ((long *)*unaff_x29 != (long *)0x0) {
            auVar46 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
            puVar34 = auVar46._8_8_;
            if ((undefined1 *)0xffffffffffffffef < puVar34) {
                    /* try { // try from 008ae4a0 to 008ae4a7 has its CatchHandler @ 008af0f8 */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_170);
            }
            if (&DAT_00000016 < puVar34) goto LAB_008ae8f0;
            pvVar38 = (void *)((ulong)&local_170 | 1);
            local_170 = (long *)CONCAT71(local_170._1_7_,(char)(auVar46._8_4_ << 1));
            if (puVar34 != (undefined1 *)0x0) goto LAB_008ae910;
            goto LAB_008ae920;
          }
          uVar37 = 8;
          local_170 = (long *)CONCAT26(local_170._6_2_,0x4c4c554e08);
          goto LAB_008ae92c;
        }
LAB_008ad304:
        uVar19 = 0;
        while( true ) {
          if ((*(ushort *)((long)local_1f8 + 0xb5) >> 0xb & 1) == 0) {
            lVar18 = local_1f8[9];
          }
          else {
                    /* try { // try from 008ad3cc to 008ad42f has its CatchHandler @ 008af068 */
            lVar18 = (**(code **)(*local_1f8 + 0x60))();
          }
          plVar31 = local_1f8;
          if (lVar18 <= (long)uVar19) break;
          if ((*(ushort *)((long)local_1f8 + 0xb5) >> 0xb & 1) == 0) {
            uVar28 = local_1f8[9];
            if (((long)(uVar19 + uVar28) < 0 == SBORROW8(uVar19,-uVar28)) &&
               ((long)uVar19 < (long)uVar28)) {
              uVar20 = uVar19;
              if (5 < uVar28) goto LAB_008ad41c;
LAB_008ad360:
              plVar31 = plVar31 + 10;
            }
            else {
              uVar20 = FUN_0183cf00(uVar19,uVar28,0);
              if ((ulong)plVar31[9] < 6) goto LAB_008ad360;
LAB_008ad41c:
              plVar31 = (long *)plVar31[10];
            }
            uVar28 = plVar31[uVar20];
          }
          else {
            uVar28 = (**(code **)(*local_1f8 + 0x30))(local_1f8,uVar19);
          }
          plVar31 = local_1f8;
          if (local_e0[uVar19] < uVar28) {
            if ((long *)*unaff_x29 == (long *)0x0) {
              local_190 = CONCAT35(local_190._5_3_,0x4c4c554e08);
              puVar34 = (undefined1 *)((ulong)&local_190 | 5);
            }
            else {
              auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
              uVar28 = auVar47._8_8_;
              if (0xffffffffffffffef < uVar28) {
                    /* try { // try from 008ae194 to 008ae1d3 has its CatchHandler @ 008af2e0 */
                    /* WARNING: Subroutine does not return */
                FUN_0191156c(&local_190);
              }
              if (uVar28 < 0x17) {
                pvVar38 = (void *)((ulong)&local_190 | 1);
                local_190 = CONCAT71(local_190._1_7_,(char)(auVar47._8_4_ << 1));
                if (uVar28 != 0) goto LAB_008ae1e4;
              }
              else {
                uVar20 = uVar28 + 0x10 & 0xfffffffffffffff0;
                pvVar38 = (void *)FUN_0068b3fc(uVar20);
                local_190 = uVar20 | 1;
                uStack_188 = uVar28;
                local_180 = pvVar38;
LAB_008ae1e4:
                memcpy(pvVar38,auVar47._0_8_,uVar28);
              }
              puVar34 = (undefined1 *)((long)pvVar38 + uVar28);
            }
            plVar31 = local_1f8;
            *puVar34 = 0;
            uVar28 = uVar19 & 0xffffffff;
            if ((*(ushort *)((long)local_1f8 + 0xb5) >> 0xb & 1) == 0) {
              uVar20 = local_1f8[9];
              if (((long)(uVar28 + uVar20) < 0 == SBORROW8(uVar28,-uVar20)) &&
                 ((long)uVar28 < (long)uVar20)) {
                if (5 < uVar20) goto LAB_008aeb74;
LAB_008ae234:
                plVar31 = plVar31 + 10;
              }
              else {
                uVar28 = FUN_0183cf00(uVar28,uVar20,0);
                if ((ulong)plVar31[9] < 6) goto LAB_008ae234;
LAB_008aeb74:
                plVar31 = (long *)plVar31[10];
              }
              local_150 = plVar31[uVar28];
            }
            else {
                    /* try { // try from 008aeb48 to 008aeb63 has its CatchHandler @ 008af374 */
              local_150 = (**(code **)(*local_1f8 + 0x30))(local_1f8,uVar28);
            }
            local_140 = local_e0[uVar19];
            local_170 = (long *)(uVar37 & 0xffffffff);
            local_160 = (void *)(uVar19 & 0xffffffff);
            ptStack_168 = (timespec *)0x0;
            local_158 = 0;
            uStack_148 = 0;
            uStack_138 = 0;
                    /* try { // try from 008ae260 to 008ae27f has its CatchHandler @ 008af374 */
            FUN_018808a0(&local_1b0,
                         "Input {} to BoltNN model has dimension {} with size {} which is greater than the size {} provided at conversion time"
                         ,0x74,0x4311,&local_170);
            bVar12 = (local_190 & 1) != 0;
            pvVar38 = (void *)((ulong)&local_190 | 1);
            if (bVar12) {
              pvVar38 = local_180;
            }
            uVar37 = local_190 >> 1 & 0x7f;
            if (bVar12) {
              uVar37 = uStack_188;
            }
            puVar25 = (ulong *)((ulong)local_1b0 >> 1 & 0x7f);
            puVar40 = (ulong *)((ulong)&local_1b0 | 1);
            if (((ulong)local_1b0 & 1) != 0) {
              puVar25 = puStack_1a8;
              puVar40 = local_1a0;
            }
                    /* try { // try from 008ae2bc to 008ae2e7 has its CatchHandler @ 008af35c */
            FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pvVar38,uVar37,
                         "torchTensor.size(j) <= boltTensorDef.shape[j]",0x2d,puVar40,puVar25);
            goto LAB_008ae2e8;
          }
          if ((*(ushort *)((long)local_1f8 + 0xb5) >> 0xb & 1) == 0) {
            uVar28 = local_1f8[9];
            if (((long)(uVar19 + uVar28) < 0 == SBORROW8(uVar19,-uVar28)) &&
               ((long)uVar19 < (long)uVar28)) {
              uVar20 = uVar19;
              if (5 < uVar28) goto LAB_008ad43c;
LAB_008ad3b0:
              plVar31 = plVar31 + 10;
            }
            else {
              uVar20 = FUN_0183cf00(uVar19,uVar28,0);
              if ((ulong)plVar31[9] < 6) goto LAB_008ad3b0;
LAB_008ad43c:
              plVar31 = (long *)plVar31[10];
            }
            uVar28 = plVar31[uVar20];
          }
          else {
            uVar28 = (**(code **)(*local_1f8 + 0x30))(local_1f8,uVar19);
          }
          local_e0[uVar19] = uVar28;
          uVar19 = uVar19 + 1;
        }
        lVar18 = *(long *)((long)param_2 + 0x28);
        plVar31 = (long *)(lVar18 + uVar37 * 0xb8);
        plVar31[1] = local_130.tv_nsec;
        *plVar31 = local_130.tv_sec;
        plVar31[3] = (long)local_118;
        plVar31[2] = (long)local_120;
        plVar31[9] = uStack_e8;
        plVar31[8] = local_f0;
        plVar31[0xb] = local_e0[1];
        plVar31[10] = local_e0[0];
        plVar31[5] = uStack_108;
        plVar31[4] = (long)local_110;
        plVar31[7] = uStack_f8;
        plVar31[6] = uStack_100;
        plVar31[0x11] = uStack_a8;
        plVar31[0x10] = local_b0;
        plVar31[0x13] = local_98;
        plVar31[0x12] = uStack_a0;
        plVar31[0xd] = local_e0[3];
        plVar31[0xc] = local_e0[2];
        plVar31[0xf] = uStack_b8;
        plVar31[0xe] = uStack_c0;
                    /* try { // try from 008ad478 to 008ad47f has its CatchHandler @ 008af234 */
        pvVar38 = (void *)FUN_008af850(&local_1f8);
        puVar24 = (undefined8 *)(lVar18 + uVar37 * 0xb8 + 0xb0);
        if ((pvVar38 != (void *)*puVar24) && (sVar30 = FUN_01849348(&local_130), sVar30 != 0)) {
          memmove((void *)*puVar24,pvVar38,sVar30);
        }
        if ((local_1f8 != (long *)puVar5) &&
           (lVar18 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 1), lVar18 == 1)) {
          if (local_1f8[2] != 1) {
                    /* try { // try from 008ad4f0 to 008ad4f3 has its CatchHandler @ 008af0d0 */
            (**(code **)(*local_1f8 + 0x10))();
            lVar18 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 2);
            if (lVar18 != 1) goto LAB_008ad520;
          }
          if (local_1f8 != (long *)0x0) {
            (**(code **)(*local_1f8 + 8))();
          }
        }
LAB_008ad520:
        plVar31 = local_260;
        if ((((uint)local_258 < 0x19) &&
            ((((1 << (ulong)((uint)local_258 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)local_258 == 1))
             && (local_260 != (long *)puVar5)))) &&
           (lVar18 = FUN_0192a880(0xffffffffffffffff,local_260 + 1), lVar18 == 1)) {
          if (plVar31[2] == 1) {
            if (plVar31 != (long *)0x0) goto LAB_008ad0a0;
          }
          else {
                    /* try { // try from 008ad574 to 008ad57b has its CatchHandler @ 008af0cc */
            (**(code **)(*plVar31 + 0x10))(plVar31);
            lVar18 = FUN_0192a880(0xffffffffffffffff,plVar31 + 2);
            if ((plVar31 != (long *)0x0) && (lVar18 == 1)) {
LAB_008ad0a0:
              (**(code **)(*plVar31 + 8))(plVar31);
            }
          }
        }
        uVar37 = uVar37 + 1;
        uVar19 = (**(code **)(*(long *)*unaff_x29 + 0x20))();
      } while (uVar37 < uVar19);
    }
                    /* try { // try from 008ad5c4 to 008ad5c7 has its CatchHandler @ 008af02c */
    lVar18 = FUN_01079728();
    if (lVar18 != 0) {
      (**(code **)(*(long *)*unaff_x29 + 0x68))(&local_130);
    }
    local_130.tv_sec = 0;
    local_130.tv_nsec = 0;
                    /* try { // try from 008ad5e8 to 008ad5f3 has its CatchHandler @ 008af024 */
    uVar14 = clock_gettime(0,&local_130);
    lVar17 = local_130.tv_nsec;
    _Var9 = local_130.tv_sec;
    plVar31 = (long *)(ulong)uVar14;
    lVar41 = *(long *)((long)param_2 + 0x28);
    lVar32 = *(long *)((long)param_2 + 0x30) - lVar41;
    if ((lVar32 == -0xb8) ||
       ((plVar31 = *(long **)((long)param_2 + 0x18), lVar41 == 0 && (lVar32 != 0)))) {
LAB_008ae12c:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4(plVar31);
    }
    lVar35 = *(long *)((long)param_2 + 0x48) - *(long *)((long)param_2 + 0x40);
    if ((lVar35 == -0xb8) || ((*(long *)((long)param_2 + 0x40) == 0 && (lVar35 != 0))))
    goto LAB_008ae12c;
    (**(code **)(*plVar31 + 0x50))
              (&local_190,plVar31,(lVar32 >> 3) * -0x2c8590b21642c859,lVar41,
               (lVar35 >> 3) * -0x2c8590b21642c859);
    local_130.tv_sec = 0;
    local_130.tv_nsec = 0;
                    /* try { // try from 008ad670 to 008ad67b has its CatchHandler @ 008af01c */
    clock_gettime(0,&local_130);
    lVar41 = local_130.tv_nsec;
    _Var10 = local_130.tv_sec;
    if ((int)local_190 == 0) {
                    /* try { // try from 008ad69c to 008ad6ab has its CatchHandler @ 008af090 */
      plVar31 = (long *)FUN_0157a2d8();
      plVar21 = (long *)FUN_0068b3fc(0x40);
      puVar33 = PTR_DAT_0199a2d0;
      lVar32 = *plVar31;
      lVar35 = plVar31[1];
      if (lVar35 == 0) {
        plVar21[3] = 0;
        plVar21[4] = 0;
        plVar21[5] = 0;
        plVar21[6] = lVar32;
        plVar21[7] = 0;
      }
      else {
        FUN_0192a820(1,lVar35 + 8);
        puVar33 = PTR_DAT_0199a2d0;
        plVar21[3] = 0;
        plVar21[4] = 0;
        plVar21[5] = 0;
        plVar21[6] = lVar32;
        plVar21[7] = lVar35;
      }
      *plVar21 = (long)(puVar33 + 0x10);
      plVar21[1] = 1;
      plVar21[2] = 1;
      local_1b0 = (ulong *)0x0;
      puStack_1a8 = (ulong *)0x0;
      local_1a0 = (ulong *)0x0;
      local_1f8 = plVar21;
                    /* try { // try from 008ad710 to 008ad717 has its CatchHandler @ 008af018 */
      local_1b0 = (ulong *)FUN_0068b3fc(0x40);
      local_1a0 = local_1b0 + 8;
      puStack_1a8 = local_1b0;
      lVar32 = (**(code **)(*(long *)*unaff_x29 + 0x28))();
      if (lVar32 != 0) {
        uVar37 = 0;
        do {
          lVar32 = *(long *)((long)param_2 + 0x40);
          puVar40 = (ulong *)(lVar32 + uVar37 * 0xb8);
          local_130.tv_nsec = puVar40[1];
          local_130.tv_sec = *puVar40;
          local_118 = (char *)puVar40[3];
          local_120 = (long **)puVar40[2];
          uVar19 = puVar40[9];
          local_f0 = puVar40[8];
          local_e0[1] = puVar40[0xb];
          local_e0[0] = puVar40[10];
          uStack_108 = puVar40[5];
          local_110 = (undefined8 *)puVar40[4];
          uStack_f8 = puVar40[7];
          uStack_100 = puVar40[6];
          uStack_a8 = puVar40[0x11];
          local_b0 = puVar40[0x10];
          local_98 = puVar40[0x13];
          uStack_a0 = puVar40[0x12];
          local_e0[3] = puVar40[0xd];
          local_e0[2] = puVar40[0xc];
          uStack_b8 = puVar40[0xf];
          uStack_c0 = puVar40[0xe];
          puStack_1a8 = local_1b0;
          puVar25 = local_e0;
          uStack_e8 = uVar19;
          if (uVar19 != 0) {
            while( true ) {
              uVar19 = uVar19 - 1;
              local_170 = (long *)*puVar25;
              if (puStack_1a8 < local_1a0) {
                *puStack_1a8 = (ulong)local_170;
                puStack_1a8 = puStack_1a8 + 1;
              }
              else {
                    /* try { // try from 008ad7d8 to 008ad7e3 has its CatchHandler @ 008af2e4 */
                FUN_0069c6e4(&local_1b0,&local_170);
              }
              if (uVar19 == 0) break;
              puVar25 = puVar25 + 1;
            }
          }
          puVar7 = puStack_1a8;
          puVar25 = local_1b0;
          local_170 = (long *)puVar5;
          if ((*(long *)((long)param_2 + 0x70) == *(long *)((long)param_2 + 0x78)) ||
             (uStack_a0._4_1_ != '\0')) {
            if (uStack_a0._4_1_ == '\0') {
                    /* try { // try from 008ad928 to 008ad957 has its CatchHandler @ 008af1f8 */
              uVar15 = FUN_008af4c4(param_2,&local_130);
              plVar21 = (long *)((ulong)plVar21 & 0xffffffffffff0000);
              FUN_014da0b0(&local_1d0,puVar25,(long)puVar7 - (long)puVar25 >> 3,uVar15,0,plVar21);
              plVar8 = local_170;
              plVar6 = local_1d0;
              local_1d0 = (long *)puVar5;
              bVar12 = local_170 != (long *)puVar5;
              local_170 = plVar6;
              if (bVar12) {
                lVar35 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
                if (lVar35 == 1) {
                  if (plVar8[2] == 1) {
                    if (plVar8 != (long *)0x0) {
LAB_008adaf0:
                      (**(code **)(*plVar8 + 8))(plVar8);
                    }
                  }
                  else {
                    /* try { // try from 008adad0 to 008adad7 has its CatchHandler @ 008aef6c */
                    (**(code **)(*plVar8 + 0x10))(plVar8);
                    lVar35 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
                    if ((plVar8 != (long *)0x0) && (lVar35 == 1)) goto LAB_008adaf0;
                  }
                }
                if ((local_1d0 != (long *)puVar5) &&
                   (lVar35 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar35 == 1)) {
                  if (local_1d0[2] != 1) {
                    /* try { // try from 008adb40 to 008adb43 has its CatchHandler @ 008aeef4 */
                    (**(code **)(*local_1d0 + 0x10))();
                    goto LAB_008adb44;
                  }
                  goto LAB_008adb5c;
                }
              }
            }
            else {
              plVar31 = (long *)((ulong)plVar31 & 0xffffffffffff0000 | 1);
                    /* try { // try from 008ad8c8 to 008ad8df has its CatchHandler @ 008af1e4 */
              FUN_008afa40(&local_1d0,(double)(float)local_98,local_1b0,
                           (long)puStack_1a8 - (long)local_1b0 >> 3,0x80000000dff00,
                           (long)local_98._4_4_,plVar31);
              plVar8 = local_170;
              plVar6 = local_1d0;
              local_1d0 = (long *)puVar5;
              bVar12 = local_170 != (long *)puVar5;
              local_170 = plVar6;
              if (bVar12) {
                lVar35 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
                if (lVar35 == 1) {
                  if (plVar8[2] == 1) {
                    if (plVar8 != (long *)0x0) {
LAB_008ada70:
                      (**(code **)(*plVar8 + 8))(plVar8);
                    }
                  }
                  else {
                    /* try { // try from 008ada50 to 008ada57 has its CatchHandler @ 008af014 */
                    (**(code **)(*plVar8 + 0x10))(plVar8);
                    lVar35 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
                    if ((plVar8 != (long *)0x0) && (lVar35 == 1)) goto LAB_008ada70;
                  }
                }
                if ((local_1d0 != (long *)puVar5) &&
                   (lVar35 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar35 == 1)) {
                  if (local_1d0[2] != 1) {
                    /* try { // try from 008adac0 to 008adac3 has its CatchHandler @ 008aef70 */
                    (**(code **)(*local_1d0 + 0x10))();
LAB_008adb44:
                    lVar35 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 2);
                    if (lVar35 != 1) goto LAB_008adb70;
                  }
LAB_008adb5c:
                  if (local_1d0 != (long *)0x0) {
                    (**(code **)(*local_1d0 + 8))();
                  }
                }
              }
            }
LAB_008adb70:
            pvVar42 = *(void **)(lVar32 + uVar37 * 0xb8 + 0xb0);
            sVar30 = FUN_01849348(puVar40);
                    /* try { // try from 008adb84 to 008adb8b has its CatchHandler @ 008af214 */
            pvVar38 = (void *)FUN_008af850(&local_170);
            if (sVar30 != 0) {
              memmove(pvVar38,pvVar42,sVar30);
            }
          }
          else {
            uVar27 = *(undefined8 *)(*(long *)((long)param_2 + 0x70) + uVar37 * 0x10 + 8);
                    /* try { // try from 008ad81c to 008ad85f has its CatchHandler @ 008af240 */
            cVar13 = FUN_008af4c4(param_2,&local_130);
            uVar19 = local_1f0;
            local_1f0._7_1_ = SUB81(uVar19,7);
            local_1f0._0_6_ = (uint6)CONCAT22((short)cVar13,0xff00);
            local_1f0._0_7_ = CONCAT16(8,(uint6)local_1f0);
            FUN_00869e44(&local_1d0,uVar27,puVar25,(long)puVar7 - (long)puVar25 >> 3,&local_1f0);
            plVar8 = local_170;
            plVar6 = local_1d0;
            local_1d0 = (long *)puVar5;
            bVar12 = local_170 != (long *)puVar5;
            local_170 = plVar6;
            if (bVar12) {
              lVar32 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
              if (lVar32 == 1) {
                if (plVar8[2] == 1) {
                  if (plVar8 != (long *)0x0) {
LAB_008ad9c4:
                    (**(code **)(*plVar8 + 8))(plVar8);
                  }
                }
                else {
                    /* try { // try from 008ad9a4 to 008ad9ab has its CatchHandler @ 008af06c */
                  (**(code **)(*plVar8 + 0x10))(plVar8);
                  lVar32 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
                  if ((plVar8 != (long *)0x0) && (lVar32 == 1)) goto LAB_008ad9c4;
                }
              }
              if ((local_1d0 != (long *)puVar5) &&
                 (lVar32 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar32 == 1)) {
                if (local_1d0[2] != 1) {
                    /* try { // try from 008ada14 to 008ada17 has its CatchHandler @ 008af010 */
                  (**(code **)(*local_1d0 + 0x10))();
                  lVar32 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 2);
                  if (lVar32 != 1) goto LAB_008adb9c;
                }
                if (local_1d0 != (long *)0x0) {
                  (**(code **)(*local_1d0 + 8))();
                }
              }
            }
          }
LAB_008adb9c:
                    /* try { // try from 008adb9c to 008adba7 has its CatchHandler @ 008af244 */
          FUN_008afbf8(&local_1f8,&local_170);
          if ((local_170 != (long *)puVar5) &&
             (lVar32 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar32 == 1)) {
            if (local_170[2] != 1) {
                    /* try { // try from 008adbe8 to 008adbeb has its CatchHandler @ 008af0d4 */
              (**(code **)(*local_170 + 0x10))();
              lVar32 = FUN_0192a880(0xffffffffffffffff,local_170 + 2);
              if (lVar32 != 1) goto LAB_008ad750;
            }
            if (local_170 != (long *)0x0) {
              (**(code **)(*local_170 + 8))();
            }
          }
LAB_008ad750:
          uVar37 = uVar37 + 1;
          uVar19 = (**(code **)(*(long *)*unaff_x29 + 0x28))();
        } while (uVar37 < uVar19);
      }
      if (lVar18 == 0) goto LAB_008adff8;
      (**(code **)(*(long *)*unaff_x29 + 0x60))(&local_130);
      auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
      ptVar29 = auVar47._8_8_;
      if ((timespec *)0xffffffffffffffef < ptVar29) {
                    /* try { // try from 008aeab0 to 008aeab7 has its CatchHandler @ 008af00c */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_170);
      }
      if ((timespec *)&DAT_00000016 < ptVar29) {
                    /* try { // try from 008adc84 to 008adc8b has its CatchHandler @ 008af00c */
        pvVar38 = (void *)FUN_0068b3fc((ulong)(ptVar29 + 1) & 0xfffffffffffffff0);
        local_170 = (long *)((ulong)(ptVar29 + 1) & 0xfffffffffffffff0 | 1);
        ptStack_168 = ptVar29;
        local_160 = pvVar38;
LAB_008adc9c:
        memcpy(pvVar38,auVar47._0_8_,(size_t)ptVar29);
      }
      else {
        pvVar38 = (void *)((ulong)&local_170 | 1);
        local_170 = (long *)CONCAT71(local_170._1_7_,(char)(auVar47._8_4_ << 1));
        if (ptVar29 != (timespec *)0x0) goto LAB_008adc9c;
      }
      lVar17 = (lVar17 + _Var9 * 1000000000) / 1000;
      *(undefined1 *)((long)pvVar38 + (long)ptVar29) = 0;
      local_1d0 = (long *)0x6e6e746c6f620c;
                    /* try { // try from 008add20 to 008add37 has its CatchHandler @ 008aef74 */
      FUN_01079710(lVar18,lVar17,(long)(lVar41 + _Var10 * 1000000000) / 1000,0xffffffffffffffff,
                   &local_170,&local_1d0);
      if (((ulong)local_1d0 & 1) == 0) {
        if (((ulong)local_170 & 1) != 0) goto LAB_008add64;
LAB_008add48:
        puVar24 = local_110;
      }
      else {
        free(local_1c0);
        if (((ulong)local_170 & 1) == 0) goto LAB_008add48;
LAB_008add64:
        free(local_160);
        puVar24 = local_110;
      }
      local_110 = puVar24;
      if (((int)local_130.tv_sec == 0) && (local_118 != (char *)0x0)) {
        pvVar38 = (void *)((ulong)&local_260 | 1);
        puVar39 = puVar24 + (long)local_118 * 9;
        do {
          uVar37 = puVar24[1];
          if (0xffffffffffffffef < uVar37) {
                    /* try { // try from 008ae558 to 008ae55f has its CatchHandler @ 008af1bc */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_218);
          }
          pvVar42 = (void *)*puVar24;
          if (uVar37 < 0x17) {
            local_218 = CONCAT71(local_218._1_7_,(char)((int)uVar37 << 1));
            pvVar22 = (void *)((ulong)&local_218 | 1);
            if (uVar37 != 0) goto LAB_008ade04;
          }
          else {
            uVar19 = uVar37 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008addec to 008addf3 has its CatchHandler @ 008af098 */
            pvVar22 = (void *)FUN_0068b3fc(uVar19);
            local_218 = uVar19 | 1;
            local_210 = uVar37;
            local_208 = pvVar22;
LAB_008ade04:
            memcpy(pvVar22,pvVar42,uVar37);
          }
          *(undefined1 *)((long)pvVar22 + uVar37) = 0;
                    /* try { // try from 008ade18 to 008ade27 has its CatchHandler @ 008af100 */
          puVar25 = (ulong *)FUN_01912694(&local_218," (");
          local_1e0 = (void *)puVar25[2];
          uStack_1e8 = puVar25[1];
          local_1f0 = *puVar25;
          puVar25[1] = 0;
          puVar25[2] = 0;
          *puVar25 = 0;
          uVar37 = puVar24[3];
          if (0xffffffffffffffef < uVar37) {
                    /* try { // try from 008ae560 to 008ae567 has its CatchHandler @ 008af194 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_260);
          }
          pvVar42 = (void *)puVar24[2];
          if (uVar37 < 0x17) {
            local_260 = (long *)CONCAT71(local_260._1_7_,(char)((int)uVar37 << 1));
            pvVar22 = pvVar38;
            if (uVar37 != 0) goto LAB_008ade8c;
          }
          else {
            uVar19 = uVar37 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008ade74 to 008ade7b has its CatchHandler @ 008af09c */
            pvVar22 = (void *)FUN_0068b3fc(uVar19);
            local_260 = (long *)(uVar19 | 1);
            local_258 = uVar37;
            local_250 = pvVar22;
LAB_008ade8c:
            memcpy(pvVar22,pvVar42,uVar37);
          }
          *(undefined1 *)((long)pvVar22 + uVar37) = 0;
          uVar37 = (ulong)local_260 >> 1 & 0x7f;
          pvVar42 = pvVar38;
          if (((ulong)local_260 & 1) != 0) {
            uVar37 = local_258;
            pvVar42 = local_250;
          }
                    /* try { // try from 008adeb8 to 008adebf has its CatchHandler @ 008af110 */
          puVar25 = (ulong *)FUN_01911f28(&local_1f0,pvVar42,uVar37);
          local_1c0 = (void *)puVar25[2];
          uStack_1c8 = puVar25[1];
          local_1d0 = (long *)*puVar25;
          puVar25[1] = 0;
          puVar25[2] = 0;
          *puVar25 = 0;
                    /* try { // try from 008aded8 to 008adee7 has its CatchHandler @ 008af130 */
          puVar23 = (undefined8 *)FUN_01912694(&local_1d0,") ");
          local_160 = (void *)puVar23[2];
          ptStack_168 = (timespec *)puVar23[1];
          local_170 = (long *)*puVar23;
          puVar23[1] = 0;
          puVar23[2] = 0;
          *puVar23 = 0;
          if (((ulong)local_1d0 & 1) != 0) {
            free(local_1c0);
          }
          if (((ulong)local_260 & 1) != 0) {
            free(local_250);
          }
          if ((local_1f0 & 1) != 0) {
            free(local_1e0);
          }
          if ((local_218 & 1) != 0) {
            free(local_208);
          }
          lVar41 = puVar24[6];
          uVar27 = puVar24[7];
          local_1d0 = (long *)CONCAT71(local_1d0._1_7_,0xc);
          *(undefined2 *)((undefined4 *)((ulong)&local_1d0 | 1) + 1) = 0x6e6e;
          *(undefined4 *)((ulong)&local_1d0 | 1) = 0x746c6f62;
          local_1d0 = (long *)((ulong)local_1d0 & 0xffffffffffffff);
                    /* try { // try from 008adf50 to 008adf63 has its CatchHandler @ 008af16c */
          FUN_01079710(lVar18,lVar17,lVar41 + lVar17,uVar27,&local_170,&local_1d0);
          if (((ulong)local_1d0 & 1) != 0) {
            free(local_1c0);
          }
          lVar41 = puVar24[6];
          if (((ulong)local_170 & 1) != 0) {
            free(local_160);
          }
          puVar24 = puVar24 + 9;
          lVar17 = lVar17 + lVar41 + 1;
        } while (puVar24 != puVar39);
      }
      (**(code **)(*(long *)*unaff_x29 + 0x70))(&local_170);
      if ((int)local_170 == 0) {
                    /* try { // try from 008adfe0 to 008adff7 has its CatchHandler @ 008aeedc */
        FUN_010796f4(lVar18,0,local_158,local_158,local_158,0xff00);
      }
LAB_008adff8:
      if (((*unaff_x29 != 0) &&
          (lVar18 = FUN_019224f4(*unaff_x29,PTR_DAT_0199a2d8,PTR_DAT_0199a2e0,0), lVar18 != 0)) &&
         (iVar16 = FUN_008e00cc(), 1 < iVar16)) {
        (**(code **)(*(long *)*unaff_x29 + 0x78))(&local_130);
        if ((int)local_130.tv_sec == 0) {
          printf("%.*s",(ulong)local_110 & 0xffffffff,local_118);
        }
      }
      param_1->tv_sec = (__time_t)local_1f8;
      if (local_1f8 != (long *)0x0) {
        FUN_0192a880(1,local_1f8 + 1);
      }
      if (local_1b0 != (ulong *)0x0) {
        puStack_1a8 = local_1b0;
        free(local_1b0);
      }
      if ((((local_1f8 != (long *)0x0) &&
           (lVar18 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 1), lVar18 == 1)) &&
          ((local_1f8[2] == 1 ||
           (lVar18 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 2), lVar18 == 1)))) &&
         (plVar31 = local_1f8, local_1f8 != (long *)0x0)) {
        FUN_008b2f34(local_1f8);
        free(plVar31);
      }
      FUN_01910b6c((long)param_2 + 0x88);
      if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* try { // try from 008aea28 to 008aea2f has its CatchHandler @ 008aef64 */
    FUN_019131c0(&local_130);
                    /* try { // try from 008aea30 to 008aea43 has its CatchHandler @ 008aeee0 */
    puVar24 = (undefined8 *)FUN_019120fc(&local_130,0,"BoltNN model failed to run with error ");
    local_160 = (void *)puVar24[2];
    ptStack_168 = (timespec *)puVar24[1];
    local_170 = (long *)*puVar24;
    puVar24[1] = 0;
    puVar24[2] = 0;
    *puVar24 = 0;
    if ((local_130.tv_sec & 1U) != 0) {
      free(local_120);
    }
    if ((PTR_PTR_0199a2a0[0x10] & 0xf) != 0) {
      (**(code **)(*(long *)*unaff_x29 + 0x78))(&local_130);
      pcVar36 = local_118;
      if ((int)local_130.tv_sec != 0) goto LAB_008aec8c;
      sVar30 = strlen(local_118);
      goto LAB_008aec94;
    }
  }
  else {
LAB_008ae978:
    auVar47._8_8_ = ptVar29;
    auVar47._0_8_ = param_2;
    if (*(long **)((long)param_2 + 0x18) == (long *)0x0) {
      uVar37 = 8;
      local_130.tv_sec = CONCAT26(local_130.tv_sec._6_2_,0x4c4c554e08);
      puVar34 = (undefined1 *)0x4c4c554e;
      pplVar26 = &local_1d0;
    }
    else {
      auVar47 = (**(code **)(**(long **)((long)param_2 + 0x18) + 0x18))();
      puVar34 = auVar47._8_8_;
      if ((undefined1 *)0xffffffffffffffef < puVar34) {
                    /* try { // try from 008aeacc to 008aead3 has its CatchHandler @ 008aeeec */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_130);
      }
      if (&DAT_00000016 < puVar34) {
                    /* try { // try from 008aeb84 to 008aeb8b has its CatchHandler @ 008aeeec */
        pplVar26 = (long **)FUN_0068b3fc((ulong)(puVar34 + 0x10) & 0xfffffffffffffff0);
        local_130.tv_sec = (ulong)(puVar34 + 0x10) & 0xfffffffffffffff0 | 1;
        local_130.tv_nsec = (long)puVar34;
        local_120 = pplVar26;
LAB_008aeb9c:
        memcpy(pplVar26,auVar47._0_8_,(size_t)puVar34);
      }
      else {
        pplVar26 = (long **)((ulong)&local_130 | 1);
        local_130.tv_sec = CONCAT71(local_130.tv_sec._1_7_,(char)(auVar47._8_4_ << 1));
        if (puVar34 != (undefined1 *)0x0) goto LAB_008aeb9c;
      }
      *(undefined1 *)((long)pplVar26 + (long)puVar34) = 0;
      uVar37 = local_130.tv_sec & 0xff;
      puVar34 = (undefined1 *)local_130.tv_nsec;
      pplVar26 = local_120;
    }
    if ((uVar37 & 1) == 0) {
      pplVar26 = (long **)((long)&local_130.tv_sec + 1);
      puVar34 = (undefined1 *)(uVar37 >> 1);
    }
                    /* try { // try from 008aebcc to 008aec03 has its CatchHandler @ 008aefe8 */
    FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pplVar26,puVar34,
                 "handle.toInt() == 0",0x13,"Unexpected model handle",0x17);
LAB_008aec04:
    uVar37 = (ulong)(auVar47._8_8_ + 0x10) & 0xfffffffffffffff0;
                    /* try { // try from 008aec0c to 008aec13 has its CatchHandler @ 008aeee4 */
    pplVar26 = (long **)FUN_0068b3fc(uVar37);
    local_130.tv_sec = uVar37 | 1;
    local_130.tv_nsec = (long)auVar47._8_8_;
    local_120 = pplVar26;
LAB_008aec24:
    puVar34 = auVar47._8_8_;
    memcpy(pplVar26,auVar47._0_8_,(size_t)puVar34);
LAB_008aec34:
    *(undefined1 *)((long)pplVar26 + (long)puVar34) = 0;
    uVar37 = local_130.tv_sec & 0xff;
    puVar34 = (undefined1 *)local_130.tv_nsec;
    pplVar26 = local_120;
LAB_008aec44:
    if ((uVar37 & 1) == 0) {
      pplVar26 = (long **)((long)&local_130.tv_sec + 1);
      puVar34 = (undefined1 *)(uVar37 >> 1);
    }
                    /* try { // try from 008aec54 to 008aec8b has its CatchHandler @ 008aefe4 */
    FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pplVar26,puVar34,
                 "inputs.size() == model_->inputDefs().size()",0x2b,
                 "BoltNN model got wrong number of inputs",0x27);
LAB_008aec8c:
    pcVar36 = (char *)0x0;
    sVar30 = 0;
LAB_008aec94:
    ptVar29 = (timespec *)((ulong)local_170 >> 1 & 0x7f);
    pvVar38 = (void *)((ulong)&local_170 | 1);
    if (((ulong)local_170 & 1) != 0) {
      ptVar29 = ptStack_168;
      pvVar38 = local_160;
    }
                    /* try { // try from 008aecb4 to 008aecd3 has its CatchHandler @ 008aeeb0 */
    FUN_006df068(PTR_PTR_0199a2a0,1,"{}\n{}",5,pvVar38,ptVar29,pcVar36,sVar30);
  }
  auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x88))();
  if ((auVar47 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
    uVar27 = FUN_01920e78(0xa0);
    local_230 = "execute";
    pcStack_228 = "arvr/projects/bolt/bolt/nn/TorchDelegate.cpp";
    local_220 = 0x10a;
                    /* try { // try from 008aed44 to 008aed4f has its CatchHandler @ 008aeea0 */
    FUN_01911874(auStack_248,&local_170);
                    /* try { // try from 008aed54 to 008aed83 has its CatchHandler @ 008aee7c */
    FUN_008af940(uVar27,&local_230,auStack_248,auVar47._0_8_);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar27,PTR_PTR_0199a2e8,PTR_FUN_0199a2f0);
  }
  if ((long *)*unaff_x29 == (long *)0x0) {
    uVar37 = 8;
    local_130.tv_sec = CONCAT26(local_130.tv_sec._6_2_,0x4c4c554e08);
    goto LAB_008aee04;
  }
  auVar47 = (**(code **)(*(long *)*unaff_x29 + 0x18))();
  puVar34 = auVar47._8_8_;
  if ((undefined1 *)0xffffffffffffffef < puVar34) {
                    /* try { // try from 008aed98 to 008aedd7 has its CatchHandler @ 008aee74 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_130);
  }
  if (&DAT_00000016 < puVar34) {
    pplVar26 = (long **)FUN_0068b3fc((ulong)(puVar34 + 0x10) & 0xfffffffffffffff0);
    local_130.tv_sec = (ulong)(puVar34 + 0x10) & 0xfffffffffffffff0 | 1;
    local_130.tv_nsec = (long)puVar34;
    local_120 = pplVar26;
LAB_008aede8:
    memcpy(pplVar26,auVar47._0_8_,(size_t)puVar34);
  }
  else {
    pplVar26 = (long **)((ulong)&local_130 | 1);
    local_130.tv_sec = CONCAT71(local_130.tv_sec._1_7_,(char)(auVar47._8_4_ << 1));
    if (puVar34 != (undefined1 *)0x0) goto LAB_008aede8;
  }
  *(undefined1 *)((long)pplVar26 + (long)puVar34) = 0;
  uVar37 = local_130.tv_sec & 0xff;
LAB_008aee04:
  puVar34 = (undefined1 *)local_130.tv_nsec;
  pplVar26 = local_120;
  if ((uVar37 & 1) == 0) {
    puVar34 = (undefined1 *)(uVar37 >> 1);
    pplVar26 = (long **)((long)&local_130.tv_sec + 1);
  }
  ptVar29 = (timespec *)((ulong)local_170 >> 1 & 0x7f);
  pvVar38 = (void *)((ulong)&local_170 | 1);
  if (((ulong)local_170 & 1) != 0) {
    ptVar29 = ptStack_168;
    pvVar38 = local_160;
  }
                    /* try { // try from 008aee38 to 008aee63 has its CatchHandler @ 008aeeb8 */
  uVar14 = FUN_008b33b8(0,"Fatal error","boltlib: {}: {} check failed, {}",0x20,pplVar26,puVar34,
                        "false",5,pvVar38,ptVar29);
LAB_008aee64:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008aee68 to 008aee6b has its CatchHandler @ 008af1e8 */
  FUN_018402e8(uVar14);
}


