// module-hand part 40 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0164ac0c  FUN_0164ac0c  [none]
//   0164b5f0  FUN_0164b5f0  [none]
//   0164b6f8  FUN_0164b6f8  [none]
//   0164bbc0  FUN_0164bbc0  [none]
//   0164c278  FUN_0164c278  [none]
//   0164c380  FUN_0164c380  [none]
//   0164c4d4  FUN_0164c4d4  [none]
//   0164c8d8  FUN_0164c8d8  [none]
//   0164cc50  FUN_0164cc50  [none]
//   0164cc98  FUN_0164cc98  [none]
//   0164d61c  FUN_0164d61c  [none]
//   0164dcf4  FUN_0164dcf4  [none]
//   0164ddec  FUN_0164ddec  [none]
//   0164e770  FUN_0164e770  [none]
//   0164ee48  FUN_0164ee48  [none]
//   0164ef40  FUN_0164ef40  [none]
//   0164f8c4  FUN_0164f8c4  [none]
//   0164ff9c  FUN_0164ff9c  [none]
//   01650094  FUN_01650094  [none]
//   0165018c  FUN_0165018c  [none]
//   0165038c  FUN_0165038c  [none]
//   016504b0  FUN_016504b0  [none]
//   016506b0  FUN_016506b0  [none]
//   016507d4  FUN_016507d4  [none]
//   01650a60  FUN_01650a60  [none]
//   01650aac  FUN_01650aac  [none]
//   01651034  FUN_01651034  [none]
//   0165152c  FUN_0165152c  [none]
//   01651730  FUN_01651730  [none]
//   01651a34  FUN_01651a34  [none]
//   01651a3c  FUN_01651a3c  [none]
//   01651b54  FUN_01651b54  [none]
//   0165214c  FUN_0165214c  [none]
//   01652438  FUN_01652438  [none]
//   0165254c  FUN_0165254c  [none]
//   01652594  FUN_01652594  [none]
//   01652cbc  FUN_01652cbc  [none]
//   0165312c  FUN_0165312c  [none]
//   01653224  FUN_01653224  [none]
//   016536d0  FUN_016536d0  [none]
//   016537c8  FUN_016537c8  [none]
//   01653ce4  FUN_01653ce4  [none]
//   01653ddc  FUN_01653ddc  [none]
//   01654200  FUN_01654200  [none]
//   016546c4  FUN_016546c4  [none]
//   01654710  FUN_01654710  [none]
//   01654954  FUN_01654954  [none]
//   01655360  FUN_01655360  [none]
//   016553ec  FUN_016553ec  [none]

// ==== 0164ac0c  FUN_0164ac0c  size=1696

void FUN_0164ac0c(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  void *local_1d0;
  void *apvStack_1c8 [3];
  void *apvStack_1b0 [3];
  void *apvStack_198 [3];
  void *local_180;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  undefined8 local_150;
  void **local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*param_3 == 0) ||
     (lVar4 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar4 == 0)) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0164b240 to 0164b24f has its CatchHandler @ 0164b408 */
    FUN_00e4f018(auStack_130,"nn.JoinTable expected table input; got %s");
                    /* try { // try from 0164b254 to 0164b25f has its CatchHandler @ 0164b360 */
    FUN_016405a8(&local_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164b278 to 0164b28b has its CatchHandler @ 0164b334 */
    local_148 = &local_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 0164b290 to 0164b2b7 has its CatchHandler @ 0164b2c0 */
    FUN_01911438(uVar8,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar10 = (long *)param_3[1];
  if (plVar10 != (long *)0x0) {
    FUN_0192a820(1,plVar10 + 1);
  }
  puVar3 = PTR_DAT_019a71d8;
  puVar1 = PTR_PTR_019a71d0;
  local_160 = (void *)0x0;
  local_158 = (void *)0x0;
  local_150 = 0;
  local_180 = (void *)0x0;
  lVar5 = *(long *)(lVar4 + 8);
  if (*(long *)(lVar4 + 0x10) != lVar5) {
    do {
      plVar7 = (long *)(lVar5 + (long)local_180 * 0x10);
      lVar5 = *plVar7;
      plVar7 = (long *)plVar7[1];
      if (plVar7 != (long *)0x0) {
        FUN_0192a820(1,plVar7 + 1);
      }
      if ((lVar5 == 0) || (lVar5 = FUN_019224f4(lVar5,puVar1,puVar3,0), lVar5 == 0)) {
        plVar11 = (long *)0x0;
        lVar5 = 0;
        if (plVar7 == (long *)0x0) goto LAB_0164ae64;
LAB_0164ad28:
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
        if (lVar6 == 0) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
      }
      else {
        if (plVar7 != (long *)0x0) {
          FUN_0192a820(1,plVar7 + 1);
          plVar11 = plVar7;
          goto LAB_0164ad28;
        }
        plVar11 = (long *)0x0;
      }
      if (lVar5 == 0) {
LAB_0164ae64:
        uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0164ae74 to 0164ae83 has its CatchHandler @ 0164b530 */
        FUN_00e4f018(auStack_130,"nn.Concat child module %d should have tensor output; got %s");
        local_148 = &local_180;
        puStack_140 = PTR_FUN_019a72c8;
        local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 0164aea0 to 0164aeab has its CatchHandler @ 0164b508 */
        uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 0164aeb0 to 0164aebf has its CatchHandler @ 0164b4d4 */
        FUN_016405a8(apvStack_198,0);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164aed8 to 0164aeeb has its CatchHandler @ 0164b494 */
        local_148 = apvStack_198;
        FUN_00e5557c(uVar9,&local_148);
        FUN_00e4f280(&local_178);
                    /* try { // try from 0164aef0 to 0164af17 has its CatchHandler @ 0164b41c */
        FUN_01911438(uVar8,&local_178);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (local_180 == (void *)0x0) {
        if (&local_160 != (void **)(lVar5 + 8)) {
                    /* try { // try from 0164ae0c to 0164ae13 has its CatchHandler @ 0164b4d8 */
          FUN_006e18bc(&local_160,*(undefined8 *)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x10));
        }
        if ((ulong)((long)local_158 - (long)local_160 >> 2) < 2) {
          uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0164b18c to 0164b19b has its CatchHandler @ 0164b4c0 */
          FUN_00e4f018(auStack_130,
                       "nn.Concat child %d output size must be at least outputDim; got (%s)");
          local_148 = &local_180;
          puStack_140 = PTR_FUN_019a72c8;
          local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 0164b1b8 to 0164b1c3 has its CatchHandler @ 0164b458 */
          uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 0164b1c8 to 0164b1d7 has its CatchHandler @ 0164b3a4 */
          FUN_016407d4(apvStack_198,&local_160);
          puStack_140 = PTR_FUN_019a1fd8;
          local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164b1f0 to 0164b203 has its CatchHandler @ 0164b378 */
          local_148 = apvStack_198;
          FUN_00e5557c(uVar9,&local_148);
          FUN_00e4f280(&local_178);
                    /* try { // try from 0164b208 to 0164b22f has its CatchHandler @ 0164b2f8 */
          FUN_01911438(uVar8,&local_178);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
        }
      }
      else {
                    /* try { // try from 0164ad60 to 0164ad67 has its CatchHandler @ 0164b524 */
        FUN_00854be8(&local_178,lVar5 + 8);
        if ((long)local_170 - (long)local_178 != (long)local_158 - (long)local_160) {
          uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0164b0b0 to 0164b0bf has its CatchHandler @ 0164b4dc */
          FUN_00e4f018(auStack_130,
                       "nn.Concat mismatch between child %d output size (%s) and concatenated output size (%s)"
                      );
          local_148 = &local_180;
          puStack_140 = PTR_FUN_019a72c8;
          local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 0164b0dc to 0164b0e7 has its CatchHandler @ 0164b4bc */
          uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 0164b0ec to 0164b0fb has its CatchHandler @ 0164b454 */
          FUN_016407d4(apvStack_1b0,&local_178);
          puVar3 = PTR_FUN_019a1fe0;
          puVar1 = PTR_FUN_019a1fd8;
          puStack_140 = PTR_FUN_019a1fd8;
          local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164b114 to 0164b11f has its CatchHandler @ 0164b3a0 */
          local_148 = apvStack_1b0;
          uVar9 = FUN_00e5557c(uVar9,&local_148);
                    /* try { // try from 0164b124 to 0164b133 has its CatchHandler @ 0164b35c */
          FUN_016407d4(apvStack_1c8,&local_160);
          puStack_140 = puVar1;
          local_138 = puVar3;
                    /* try { // try from 0164b13c to 0164b14f has its CatchHandler @ 0164b330 */
          local_148 = apvStack_1c8;
          FUN_00e5557c(uVar9,&local_148);
          FUN_00e4f280(apvStack_198);
                    /* try { // try from 0164b154 to 0164b17b has its CatchHandler @ 0164b2bc */
          FUN_01911438(uVar8,apvStack_198);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1d0 = (void *)0x0;
        if (local_158 != local_160) {
          do {
            if (local_1d0 == (void *)0x1) {
              *(int *)((long)local_160 + 4) =
                   *(int *)((long)local_160 + 4) + *(int *)((long)local_178 + 4);
            }
            else if (*(int *)((long)local_160 + (long)local_1d0 * 4) !=
                     *(int *)((long)local_178 + (long)local_1d0 * 4)) {
              uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0164afd4 to 0164afe3 has its CatchHandler @ 0164b5d8 */
              FUN_00e4f018(auStack_130,
                           "nn.Concat mismatch between child %d output size (%s) and concatenated output size (%s) on non-concat dimension"
                          );
              puStack_140 = PTR_FUN_019a72c8;
              local_138 = PTR_FUN_019a72d0;
                    /* try { // try from 0164b000 to 0164b00b has its CatchHandler @ 0164b544 */
              local_148 = &local_1d0;
              uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 0164b010 to 0164b01f has its CatchHandler @ 0164b52c */
              FUN_016407d4(apvStack_1b0,&local_178);
              puVar3 = PTR_FUN_019a1fe0;
              puVar1 = PTR_FUN_019a1fd8;
              puStack_140 = PTR_FUN_019a1fd8;
              local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164b038 to 0164b043 has its CatchHandler @ 0164b4e0 */
              local_148 = apvStack_1b0;
              uVar9 = FUN_00e5557c(uVar9,&local_148);
                    /* try { // try from 0164b048 to 0164b057 has its CatchHandler @ 0164b4d0 */
              FUN_016407d4(apvStack_1c8,&local_160);
              puStack_140 = puVar1;
              local_138 = puVar3;
                    /* try { // try from 0164b060 to 0164b073 has its CatchHandler @ 0164b470 */
              local_148 = apvStack_1c8;
              FUN_00e5557c(uVar9,&local_148);
              FUN_00e4f280(apvStack_198);
                    /* try { // try from 0164b078 to 0164b09f has its CatchHandler @ 0164b3a8 */
              FUN_01911438(uVar8,apvStack_198);
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
            }
            local_1d0 = (void *)((long)local_1d0 + 1);
          } while (local_1d0 < (void *)((long)local_158 - (long)local_160 >> 2));
        }
        if (local_178 != (void *)0x0) {
          local_170 = local_178;
          free(local_178);
        }
      }
      if ((plVar11 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar5 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      local_180 = (void *)((long)local_180 + 1);
      lVar5 = *(long *)(lVar4 + 8);
    } while (local_180 < (void *)(*(long *)(lVar4 + 0x10) - lVar5 >> 4));
  }
                    /* try { // try from 0164af1c to 0164af23 has its CatchHandler @ 0164b400 */
  plVar7 = (long *)FUN_0068b3fc(0x38);
  plVar7[2] = 0;
  puVar1 = PTR_DAT_019a7270 + 0x10;
  *plVar7 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar7[1] = 0;
  plVar7[3] = (long)puVar1;
                    /* try { // try from 0164af50 to 0164af57 has its CatchHandler @ 0164b3e8 */
  FUN_00854be8(plVar7 + 4,&local_160);
  *param_1 = plVar7 + 3;
  param_1[1] = plVar7;
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if ((plVar10 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar4 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0164b5f0  FUN_0164b5f0  size=232

long * FUN_0164b5f0(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  plVar4 = (long *)FUN_0068b3fc(0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *plVar4 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = plVar4 + 2;
  *plVar7 = 0;
  plVar4[1] = (long)plVar7;
  plVar4[3] = 0;
  plVar8 = *(long **)(param_1 + 8);
  while (puVar2 = PTR_DAT_019a7308, plVar8 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0164b654 to 0164b663 has its CatchHandler @ 0164b6d8 */
    FUN_00d112c8(plVar4 + 1,plVar7,plVar8 + 4,plVar8 + 4);
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar3 = *(long **)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar6);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  *(undefined4 *)(plVar4 + 4) = uVar1;
  *plVar4 = (long)(puVar2 + 0x10);
  return plVar4;
}


// ==== 0164b6f8  FUN_0164b6f8  size=868

void FUN_0164b6f8(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *local_a0;
  long local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  long *local_78;
  long local_70;
  long *local_68;
  
  plVar10 = (long *)*param_3;
  if ((plVar10 == (long *)0x0) ||
     (lVar5 = FUN_019224f4(plVar10,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar5 == 0)) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0164ba38 to 0164ba43 has its CatchHandler @ 0164ba64 */
    FUN_019114c0(uVar8,"nn.SplitTable expected tensor input!");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar9 = (long *)param_3[1];
  if (plVar9 != (long *)0x0) {
    FUN_0192a820(1,plVar9 + 1);
    plVar10 = (long *)*param_3;
  }
                    /* try { // try from 0164b770 to 0164b77f has its CatchHandler @ 0164baac */
  (**(code **)(*plVar10 + 0x18))(auStack_80,plVar10);
                    /* try { // try from 0164b788 to 0164b797 has its CatchHandler @ 0164ba78 */
  (**(code **)(*param_2 + 0x18))(&local_70,param_2,auStack_80);
  if (local_70 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = FUN_019224f4(local_70,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0);
    local_a0 = local_68;
    if ((lVar6 != 0) && (local_68 != (long *)0x0)) {
      FUN_0192a820(1,local_68 + 1);
      plVar10 = local_68;
      goto joined_r0x0164b7f4;
    }
  }
  local_a0 = (long *)0x0;
  plVar10 = local_68;
joined_r0x0164b7f4:
  local_68 = plVar10;
  if ((plVar10 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  if ((local_78 != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar7 == 0)) {
    (**(code **)(*local_78 + 0x10))(local_78);
    FUN_01910a4c(local_78);
  }
                    /* try { // try from 0164b850 to 0164b857 has its CatchHandler @ 0164ba5c */
  plVar10 = (long *)FUN_0068b3fc(0x38);
  plVar10[2] = 0;
  puVar1 = PTR_DAT_019a7240 + 0x10;
  puVar2 = PTR_DAT_019a7248 + 0x10;
  plVar10[1] = 0;
  *plVar10 = (long)puVar1;
  plVar10[3] = (long)puVar2;
  plVar10[4] = 0;
  plVar10[5] = 0;
  plVar10[6] = 0;
  if (*(long *)(lVar6 + 0x10) != *(long *)(lVar6 + 8)) {
    uVar11 = 0;
    do {
                    /* try { // try from 0164b8c8 to 0164b8db has its CatchHandler @ 0164bb1c */
      FUN_01643894(&local_70,lVar5,(int)param_2[4] + -1,uVar11 & 0xffffffff,param_4);
      lVar7 = local_70;
      local_90 = local_70;
      local_88 = local_68;
      if (local_68 != (long *)0x0) {
        FUN_0192a820(1,local_68 + 1);
      }
      plVar3 = (long *)plVar10[5];
      if (plVar3 == (long *)plVar10[6]) {
                    /* try { // try from 0164b928 to 0164b933 has its CatchHandler @ 0164bab4 */
        FUN_0079533c(plVar10 + 4,&local_90);
      }
      else {
        *plVar3 = lVar7;
        plVar3[1] = (long)local_88;
        if (local_88 != (long *)0x0) {
          FUN_0192a820(1,local_88 + 1);
        }
        plVar10[5] = (long)(plVar3 + 2);
      }
      plVar4 = local_88;
      plVar3 = local_68;
      if ((local_88 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), plVar3 = local_68, lVar7 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
        plVar3 = local_68;
      }
      local_68 = plVar3;
      if ((plVar3 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar7 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)(*(long *)(lVar6 + 0x10) - *(long *)(lVar6 + 8) >> 4));
  }
  *param_1 = plVar10 + 3;
  param_1[1] = plVar10;
  if ((local_a0 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar5 == 0)) {
    (**(code **)(*local_a0 + 0x10))(local_a0);
    FUN_01910a4c(local_a0);
  }
  if ((plVar9 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  return;
}


// ==== 0164bbc0  FUN_0164bbc0  size=1164

void FUN_0164bbc0(undefined8 *param_1,long param_2,long *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 *__s;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined4 *__ptr;
  ulong uVar16;
  uint uVar17;
  long *plVar18;
  long *local_1a0;
  long *local_198;
  int aiStack_190 [6];
  int aiStack_178 [6];
  undefined4 *local_160;
  long local_158;
  int *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined4 *local_130;
  undefined4 *local_128;
  undefined4 *local_120;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((*param_3 == 0) ||
     (lVar7 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0), lVar7 == 0)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164bf18 to 0164bf27 has its CatchHandler @ 0164c16c */
    FUN_00e4f018(&local_130,"nn.SplitTable expected tensor input; got %s");
                    /* try { // try from 0164bf2c to 0164bf37 has its CatchHandler @ 0164c13c */
    FUN_016405a8(aiStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164bf50 to 0164bf63 has its CatchHandler @ 0164c104 */
    local_148 = aiStack_178;
    FUN_00e5557c(&local_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 0164bf68 to 0164bf8f has its CatchHandler @ 0164c0b4 */
    FUN_01911438(uVar10,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar18 = (long *)param_3[1];
  if (plVar18 != (long *)0x0) {
    FUN_0192a820(1,plVar18 + 1);
  }
                    /* try { // try from 0164bc34 to 0164bc3b has its CatchHandler @ 0164c160 */
  FUN_00854be8(&local_160,lVar7 + 8);
  __ptr = local_160;
  piVar14 = (int *)(param_2 + 0x20);
  iVar12 = *piVar14;
  uVar16 = (ulong)iVar12;
  if ((iVar12 < 1) || (uVar13 = local_158 - (long)local_160 >> 2, uVar13 < uVar16)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164bfa4 to 0164bfb3 has its CatchHandler @ 0164c12c */
    FUN_00e4f018(&local_130,"nn.SplitTable split dimension %d must be within inputDim; got (%s)");
    puStack_140 = PTR_FUN_019a7310;
    local_138 = PTR_FUN_019a7318;
                    /* try { // try from 0164bfcc to 0164bfd7 has its CatchHandler @ 0164c0ec */
    local_148 = piVar14;
    uVar11 = FUN_00e5557c(&local_130,&local_148);
                    /* try { // try from 0164bfdc to 0164bfeb has its CatchHandler @ 0164c0b0 */
    FUN_016407d4(aiStack_190,&local_160);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164c004 to 0164c017 has its CatchHandler @ 0164c088 */
    local_148 = aiStack_190;
    FUN_00e5557c(uVar11,&local_148);
    FUN_00e4f280(aiStack_178);
                    /* try { // try from 0164c01c to 0164c043 has its CatchHandler @ 0164c050 */
    FUN_01911438(uVar10,aiStack_178);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar5 = uVar13 - 1;
  local_130 = (undefined4 *)0x0;
  local_128 = (undefined4 *)0x0;
  local_120 = (undefined4 *)0x0;
  if (uVar5 == 0) {
    __s = (undefined4 *)0x0;
    if (iVar12 < 2) goto LAB_0164bcac;
LAB_0164beac:
    *__s = *__ptr;
    iVar12 = *piVar14;
    if (2 < iVar12) {
      lVar7 = 1;
      do {
        lVar3 = lVar7 + 1;
        local_130[lVar7] = local_160[lVar7];
        iVar12 = *piVar14;
        lVar7 = lVar3;
      } while (lVar3 < (long)iVar12 + -1);
    }
    uVar16 = (ulong)iVar12;
    __ptr = local_160;
    if (uVar16 < (ulong)(local_158 - (long)local_160 >> 2)) {
LAB_0164bcb4:
      do {
        uVar13 = uVar16 + 1;
        local_130[uVar16 - 1] = __ptr[uVar16];
        __ptr = local_160;
        uVar16 = uVar13;
      } while (uVar13 < (ulong)(local_158 - (long)local_160 >> 2));
    }
  }
  else {
    if (uVar5 >> 0x3e != 0) {
                    /* try { // try from 0164c044 to 0164c04b has its CatchHandler @ 0164c180 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_130);
    }
                    /* try { // try from 0164bc78 to 0164bc7f has its CatchHandler @ 0164c180 */
    __s = (undefined4 *)FUN_0068b3fc(uVar5 * 4);
    local_120 = __s + uVar5;
    local_130 = __s;
    memset(__s,0,uVar5 * 4);
    local_128 = __s + uVar5;
    if (1 < iVar12) goto LAB_0164beac;
LAB_0164bcac:
    if (uVar16 < uVar13) goto LAB_0164bcb4;
  }
                    /* try { // try from 0164bcdc to 0164bce7 has its CatchHandler @ 0164c154 */
  plVar8 = (long *)FUN_0068b3fc(0x38);
  plVar8[2] = 0;
  puVar2 = PTR_DAT_019a71f8;
  puVar1 = PTR_DAT_019a71f0 + 0x10;
  plVar8[1] = 0;
  *plVar8 = (long)puVar1;
  plVar8[3] = (long)(puVar2 + 0x10);
  plVar8[4] = 0;
  plVar8[5] = 0;
  plVar8[6] = 0;
  if (__ptr[(long)*piVar14 + -1] != 0) {
    uVar17 = 0;
    puVar1 = PTR_DAT_019a71e8 + 0x10;
    puVar2 = PTR_DAT_019a7270 + 0x10;
    do {
                    /* try { // try from 0164bd78 to 0164bd7f has its CatchHandler @ 0164c1d4 */
      plVar9 = (long *)FUN_0068b3fc(0x38);
      plVar9[1] = 0;
      plVar9[2] = 0;
      *plVar9 = (long)puVar1;
      plVar15 = plVar9 + 3;
      *plVar15 = (long)puVar2;
                    /* try { // try from 0164bd94 to 0164bd9b has its CatchHandler @ 0164c1dc */
      FUN_00854be8(plVar9 + 4,&local_130);
      puVar4 = (undefined8 *)plVar8[5];
      local_1a0 = plVar15;
      local_198 = plVar9;
      if (puVar4 == (undefined8 *)plVar8[6]) {
                    /* try { // try from 0164bdd4 to 0164bddf has its CatchHandler @ 0164c19c */
        FUN_0079533c(plVar8 + 4,&local_1a0);
      }
      else {
        *puVar4 = plVar15;
        puVar4[1] = plVar9;
        if (plVar9 != (long *)0x0) {
          FUN_0192a820(1,plVar9 + 1);
        }
        plVar8[5] = (long)(puVar4 + 2);
      }
      plVar9 = local_198;
      if ((local_198 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_198 + 1), lVar7 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      uVar17 = uVar17 + 1;
      __ptr = local_160;
    } while (uVar17 < (uint)local_160[(long)*piVar14 + -1]);
  }
  *param_1 = plVar8 + 3;
  param_1[1] = plVar8;
  if (local_130 != (undefined4 *)0x0) {
    local_128 = local_130;
    free(local_130);
    __ptr = local_160;
    if (local_160 == (undefined4 *)0x0) goto LAB_0164be44;
  }
  free(__ptr);
LAB_0164be44:
  if ((plVar18 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar7 == 0)
     ) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_01910a4c(plVar18);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0164c278  FUN_0164c278  size=232

long * FUN_0164c278(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  plVar4 = (long *)FUN_0068b3fc(0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *plVar4 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = plVar4 + 2;
  *plVar7 = 0;
  plVar4[1] = (long)plVar7;
  plVar4[3] = 0;
  plVar8 = *(long **)(param_1 + 8);
  while (puVar2 = PTR_DAT_019a7320, plVar8 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0164c2dc to 0164c2eb has its CatchHandler @ 0164c360 */
    FUN_00d112c8(plVar4 + 1,plVar7,plVar8 + 4,plVar8 + 4);
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar3 = *(long **)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar6);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  *(undefined4 *)(plVar4 + 4) = uVar1;
  *plVar4 = (long)(puVar2 + 0x10);
  return plVar4;
}


// ==== 0164c380  FUN_0164c380  size=276

void FUN_0164c380(long *param_1,int param_2,long *param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar6 = param_1 + 2;
  *plVar6 = 0;
  param_1[1] = (long)plVar6;
  param_1[3] = 0;
  plVar7 = (long *)*param_3;
  puVar1 = PTR_DAT_019a7328;
  while (PTR_DAT_019a7328 = puVar1, plVar7 != param_3 + 1) {
                    /* try { // try from 0164c40c to 0164c41b has its CatchHandler @ 0164c4bc */
    FUN_00d112c8(param_1 + 1,plVar6,plVar7 + 4,plVar7 + 4);
    plVar4 = (long *)plVar7[1];
    puVar1 = PTR_DAT_019a7328;
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar4 = plVar7 + 2;
      bVar2 = (long *)*(long *)*plVar4 != plVar7;
      plVar7 = (long *)*plVar4;
      if (bVar2) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar7 = (long *)*plVar4;
        } while (*plVar7 != lVar5);
      }
    }
    else {
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  *(int *)(param_1 + 4) = param_2;
  *param_1 = (long)(puVar1 + 0x10);
  if (0 < param_2) {
    return;
  }
  uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 0164c470 to 0164c47b has its CatchHandler @ 0164c49c */
  FUN_019114c0(uVar3,"nn.SelectTable expects index > 0");
                    /* try { // try from 0164c47c to 0164c493 has its CatchHandler @ 0164c494 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0164c4d4  FUN_0164c4d4  size=592

void FUN_0164c4d4(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 local_168 [2];
  int aiStack_158 [6];
  undefined1 auStack_140 [24];
  int *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined1 auStack_110 [200];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((*param_3 == 0) ||
     (plVar3 = (long *)FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7238,0),
     plVar3 == (long *)0x0)) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 0164c5d4 to 0164c5e3 has its CatchHandler @ 0164c8c4 */
    FUN_00e4f018(auStack_110,"nn.SelectTable expected table input; got %s");
                    /* try { // try from 0164c5f0 to 0164c5f7 has its CatchHandler @ 0164c8a8 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_168);
                    /* try { // try from 0164c5fc to 0164c607 has its CatchHandler @ 0164c830 */
    FUN_016405a8(aiStack_158,local_168[0]);
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164c620 to 0164c633 has its CatchHandler @ 0164c7f4 */
    local_128 = aiStack_158;
    FUN_00e5557c(auStack_110,&local_128);
    FUN_00e4f280(auStack_140);
                    /* try { // try from 0164c638 to 0164c65f has its CatchHandler @ 0164c7bc */
    FUN_01911438(uVar5,auStack_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar8 = (long *)param_3[1];
  if (plVar8 != (long *)0x0) {
    FUN_0192a820(1,plVar8 + 1);
  }
  uVar7 = (long)*(int *)(param_2 + 0x20) - 1;
  if (uVar7 < (ulong)(plVar3[2] - plVar3[1] >> 4)) {
    puVar1 = (undefined8 *)(plVar3[1] + uVar7 * 0x10);
    lVar4 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = lVar4;
    if (lVar4 != 0) {
      FUN_0192a820(1,lVar4 + 8);
    }
    if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 0164c670 to 0164c67f has its CatchHandler @ 0164c86c */
  FUN_00e4f018(auStack_110,"nn.SelectTable can\'t select item %d from table %s");
  puStack_120 = PTR_FUN_019a7310;
  local_118 = PTR_FUN_019a7318;
                    /* try { // try from 0164c698 to 0164c6a3 has its CatchHandler @ 0164c818 */
  local_128 = (int *)(param_2 + 0x20);
  uVar6 = FUN_00e5557c(auStack_110,&local_128);
                    /* try { // try from 0164c6b0 to 0164c6bb has its CatchHandler @ 0164c7f0 */
  (**(code **)(*plVar3 + 0x18))(local_168,plVar3);
                    /* try { // try from 0164c6c0 to 0164c6cb has its CatchHandler @ 0164c780 */
  FUN_016405a8(aiStack_158,local_168[0]);
  puStack_120 = PTR_FUN_019a1fd8;
  local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164c6e4 to 0164c6f7 has its CatchHandler @ 0164c75c */
  local_128 = aiStack_158;
  FUN_00e5557c(uVar6,&local_128);
  FUN_00e4f280(auStack_140);
                    /* try { // try from 0164c6fc to 0164c723 has its CatchHandler @ 0164c728 */
  FUN_01911438(uVar5,auStack_140);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0164c8d8  FUN_0164c8d8  size=552

void FUN_0164c8d8(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  int aiStack_158 [6];
  undefined1 auStack_140 [24];
  int *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined1 auStack_110 [200];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((*param_3 == 0) ||
     (lVar3 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar3 == 0)) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0164c9d4 to 0164c9e3 has its CatchHandler @ 0164cc3c */
    FUN_00e4f018(auStack_110,"nn.SelectTable expected table input; got %s");
                    /* try { // try from 0164c9e8 to 0164c9f3 has its CatchHandler @ 0164cc20 */
    FUN_016405a8(aiStack_158,*param_3);
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164ca0c to 0164ca1f has its CatchHandler @ 0164cbbc */
    local_128 = aiStack_158;
    FUN_00e5557c(auStack_110,&local_128);
    FUN_00e4f280(auStack_140);
                    /* try { // try from 0164ca24 to 0164ca4b has its CatchHandler @ 0164cb6c */
    FUN_01911438(uVar4,auStack_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar7 = (long *)param_3[1];
  if (plVar7 != (long *)0x0) {
    FUN_0192a820(1,plVar7 + 1);
  }
  uVar6 = (long)*(int *)(param_2 + 0x20) - 1;
  if (uVar6 < (ulong)(*(long *)(lVar3 + 0x10) - *(long *)(lVar3 + 8) >> 4)) {
    puVar1 = (undefined8 *)(*(long *)(lVar3 + 8) + uVar6 * 0x10);
    lVar3 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = lVar3;
    if (lVar3 != 0) {
      FUN_0192a820(1,lVar3 + 8);
    }
    if ((plVar7 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0164ca60 to 0164ca6f has its CatchHandler @ 0164cbe4 */
  FUN_00e4f018(auStack_110,"nn.SelectTable can\'t select item %d from table %s");
  puStack_120 = PTR_FUN_019a7310;
  local_118 = PTR_FUN_019a7318;
                    /* try { // try from 0164ca88 to 0164ca93 has its CatchHandler @ 0164cba4 */
  local_128 = (int *)(param_2 + 0x20);
  uVar5 = FUN_00e5557c(auStack_110,&local_128);
                    /* try { // try from 0164ca9c to 0164caa7 has its CatchHandler @ 0164cb68 */
  FUN_016405a8(aiStack_158,*param_3);
  puStack_120 = PTR_FUN_019a1fd8;
  local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164cac0 to 0164cad3 has its CatchHandler @ 0164cb40 */
  local_128 = aiStack_158;
  FUN_00e5557c(uVar5,&local_128);
  FUN_00e4f280(auStack_140);
                    /* try { // try from 0164cad8 to 0164caff has its CatchHandler @ 0164cb04 */
  FUN_01911438(uVar4,auStack_140);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0164cc50  FUN_0164cc50  size=52

undefined8 FUN_0164cc50(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x28);
                    /* try { // try from 0164cc70 to 0164cc73 has its CatchHandler @ 0164cc84 */
  FUN_0164c380(uVar1,*(undefined4 *)(param_1 + 0x20),param_1 + 8);
  return uVar1;
}


// ==== 0164cc98  FUN_0164cc98  size=1624

/* WARNING: Removing unreachable block (ram,0x0164cee8) */

void FUN_0164cc98(long *param_1,undefined8 param_2,long *param_3,undefined1 *param_4)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  undefined8 *puVar21;
  int *piVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long *plVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar38;
  undefined8 uVar37;
  int iVar39;
  int iVar41;
  undefined8 uVar40;
  void *local_1a0;
  void *local_198;
  undefined8 local_188 [2];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [24];
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  long local_130;
  long *local_128;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((*param_3 == 0) ||
     (lVar10 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar10 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164d238 to 0164d247 has its CatchHandler @ 0164d3c8 */
    FUN_00e4f018(&local_130,"nn.CAddTable expected table input; got %s");
                    /* try { // try from 0164d254 to 0164d25b has its CatchHandler @ 0164d3b0 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164d260 to 0164d26b has its CatchHandler @ 0164d354 */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164d284 to 0164d297 has its CatchHandler @ 0164d330 */
    local_148 = auStack_178;
    FUN_00e5557c(&local_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 0164d29c to 0164d2c3 has its CatchHandler @ 0164d2fc */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar26 = (long *)param_3[1];
  if (plVar26 != (long *)0x0) {
    FUN_0192a820(1,plVar26 + 1);
  }
  puVar8 = PTR_DAT_019a7230;
  puVar7 = PTR_PTR_019a7228;
  lVar11 = *(long *)(lVar10 + 8);
  if (*(long *)(lVar10 + 0x10) == lVar11) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164d2d4 to 0164d2df has its CatchHandler @ 0164d39c */
    FUN_019114c0(uVar13,"nn.CAddTable received an empty table as input");
                    /* try { // try from 0164d2e0 to 0164d2f7 has its CatchHandler @ 0164d390 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar28 = 0;
  plVar27 = (long *)0x0;
  lVar30 = 0;
  do {
    plVar1 = (long *)(lVar11 + uVar28 * 0x10);
    lVar11 = *plVar1;
    plVar1 = (long *)plVar1[1];
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
    if ((lVar11 == 0) || (lVar11 = FUN_019224f4(lVar11,puVar7,puVar8,0), lVar11 == 0)) {
      plVar29 = (long *)0x0;
      lVar11 = 0;
      if (plVar1 == (long *)0x0) goto LAB_0164d18c;
LAB_0164cdb4:
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1);
      if (lVar12 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
    }
    else {
      if (plVar1 != (long *)0x0) {
        FUN_0192a820(1,plVar1 + 1);
        plVar29 = plVar1;
        goto LAB_0164cdb4;
      }
      plVar29 = (long *)0x0;
    }
    if (lVar11 == 0) {
LAB_0164d18c:
      uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164d198 to 0164d1a7 has its CatchHandler @ 0164d4ec */
      FUN_00e4f018(&local_130,"nn.CAddTable expects a table of tensors as input; got %s");
                    /* try { // try from 0164d1b8 to 0164d1bf has its CatchHandler @ 0164d4a0 */
      (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164d1c4 to 0164d1cf has its CatchHandler @ 0164d434 */
      FUN_016405a8(auStack_178,local_188[0]);
      puStack_140 = PTR_FUN_019a1fd8;
      local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164d1e8 to 0164d1fb has its CatchHandler @ 0164d410 */
      local_148 = auStack_178;
      FUN_00e5557c(&local_130,&local_148);
      FUN_00e4f280(auStack_160);
                    /* try { // try from 0164d200 to 0164d227 has its CatchHandler @ 0164d3dc */
      FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar28 == 0) {
                    /* try { // try from 0164ce64 to 0164ce6b has its CatchHandler @ 0164d470 */
      FUN_00854be8(&local_1a0,lVar11 + 8);
                    /* try { // try from 0164ce70 to 0164ce83 has its CatchHandler @ 0164d484 */
      local_148 = param_4;
      FUN_0166a22c(&local_130,auStack_160,&local_1a0,&local_148);
      plVar9 = local_128;
      lVar30 = local_130;
      local_130 = 0;
      local_128 = (long *)0x0;
      plVar1 = local_128;
      if ((plVar27 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), plVar1 = local_128, lVar12 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
        FUN_01910a4c(plVar27);
        plVar1 = local_128;
      }
      local_128 = plVar1;
      if ((plVar1 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar12 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      if (local_1a0 != (void *)0x0) {
        local_198 = local_1a0;
        free(local_1a0);
      }
                    /* try { // try from 0164d03c to 0164d047 has its CatchHandler @ 0164d478 */
      FUN_016427bc(lVar30,lVar11);
      plVar27 = plVar9;
    }
    else {
      piVar2 = *(int **)(lVar11 + 8);
      piVar3 = *(int **)(lVar11 + 0x10);
      piVar14 = *(int **)(lVar30 + 8);
      uVar15 = (long)piVar3 - (long)piVar2;
      if (uVar15 != *(long *)(lVar30 + 0x10) - (long)piVar14) {
LAB_0164d0e8:
        uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164d0f4 to 0164d103 has its CatchHandler @ 0164d580 */
        FUN_00e4f018(&local_130,"nn.CAddTable expects a table of _matched_ tensors as input; got %s"
                    );
                    /* try { // try from 0164d114 to 0164d11b has its CatchHandler @ 0164d564 */
        (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164d120 to 0164d12b has its CatchHandler @ 0164d528 */
        FUN_016405a8(auStack_178,local_188[0]);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164d144 to 0164d157 has its CatchHandler @ 0164d504 */
        local_148 = auStack_178;
        FUN_00e5557c(&local_130,&local_148);
        FUN_00e4f280(auStack_160);
                    /* try { // try from 0164d15c to 0164d183 has its CatchHandler @ 0164d4b8 */
        FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      uVar16 = (long)piVar2 - (long)piVar3;
      piVar22 = piVar2;
      if (uVar16 != 0) {
        do {
          if (*piVar22 != *piVar14) goto LAB_0164d0e8;
          piVar22 = piVar22 + 1;
          piVar14 = piVar14 + 1;
        } while (piVar3 != piVar22);
      }
      if (uVar15 == 0) {
        uVar15 = 1;
        uVar18 = *(ulong *)(lVar30 + 0x20);
        uVar16 = *(ulong *)(lVar11 + 0x20);
LAB_0164cf90:
        uVar23 = 0;
      }
      else {
        uVar18 = uVar15;
        if ((long)uVar15 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        uVar23 = uVar16;
        if ((long)uVar16 <= (long)uVar15) {
          uVar23 = uVar15;
        }
        uVar23 = uVar18 * (uVar23 >> 2);
        if (uVar23 < 8) {
          uVar20 = 0;
          uVar32 = 1;
LAB_0164cf34:
          if ((long)uVar16 <= (long)uVar15) {
            uVar16 = uVar15;
          }
          lVar12 = uVar18 * (uVar16 >> 2) - uVar20;
          piVar14 = piVar2 + uVar20;
          do {
            lVar12 = lVar12 + -1;
            uVar32 = *piVar14 * uVar32;
            piVar14 = piVar14 + 1;
          } while (lVar12 != 0);
        }
        else {
          uVar20 = uVar23 & 0xfffffffffffffff8;
          piVar14 = piVar2 + 4;
          iVar31 = 1;
          iVar33 = 1;
          iVar34 = 1;
          iVar35 = 1;
          iVar36 = 1;
          iVar38 = 1;
          iVar39 = 1;
          iVar41 = 1;
          uVar25 = uVar20;
          do {
            piVar3 = piVar14 + -4;
            piVar22 = piVar14 + -2;
            piVar6 = piVar14 + 2;
            uVar13 = *(undefined8 *)piVar14;
            uVar25 = uVar25 - 8;
            piVar14 = piVar14 + 8;
            iVar31 = (int)*(undefined8 *)piVar3 * iVar31;
            iVar33 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) * iVar33;
            iVar34 = (int)*(undefined8 *)piVar22 * iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)piVar22 >> 0x20) * iVar35;
            iVar36 = (int)uVar13 * iVar36;
            iVar38 = (int)((ulong)uVar13 >> 0x20) * iVar38;
            iVar39 = (int)*(undefined8 *)piVar6 * iVar39;
            iVar41 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar41;
          } while (uVar25 != 0);
          uVar32 = iVar36 * iVar31 * iVar39 * iVar34 * iVar38 * iVar33 * iVar41 * iVar35;
          if (uVar23 - uVar20 != 0) goto LAB_0164cf34;
        }
        if (uVar32 == 0) goto LAB_0164d04c;
        uVar15 = (ulong)uVar32;
        uVar18 = *(ulong *)(lVar30 + 0x20);
        uVar16 = *(ulong *)(lVar11 + 0x20);
        if ((uVar15 < 8) || ((uVar18 < uVar16 + uVar15 * 4 && (uVar16 < uVar18 + uVar15 * 4))))
        goto LAB_0164cf90;
        uVar23 = uVar15 & 0xfffffff8;
        puVar21 = (undefined8 *)(uVar16 + 0x10);
        puVar24 = (undefined8 *)(uVar18 + 0x10);
        uVar25 = uVar23;
        do {
          puVar5 = puVar21 + -1;
          uVar13 = puVar21[-2];
          uVar40 = puVar21[1];
          uVar37 = *puVar21;
          puVar21 = puVar21 + 4;
          uVar25 = uVar25 - 8;
          puVar24[-1] = CONCAT44((float)((ulong)*puVar5 >> 0x20) +
                                 (float)((ulong)puVar24[-1] >> 0x20),
                                 (float)*puVar5 + (float)puVar24[-1]);
          puVar24[-2] = CONCAT44((float)((ulong)uVar13 >> 0x20) +
                                 (float)((ulong)puVar24[-2] >> 0x20),
                                 (float)uVar13 + (float)puVar24[-2]);
          puVar24[1] = CONCAT44((float)((ulong)uVar40 >> 0x20) + (float)((ulong)puVar24[1] >> 0x20),
                                (float)uVar40 + (float)puVar24[1]);
          *puVar24 = CONCAT44((float)((ulong)uVar37 >> 0x20) + (float)((ulong)*puVar24 >> 0x20),
                              (float)uVar37 + (float)*puVar24);
          puVar24 = puVar24 + 4;
        } while (uVar25 != 0);
        if (uVar15 == uVar23) goto LAB_0164d04c;
      }
      lVar11 = uVar15 - uVar23;
      pfVar17 = (float *)(uVar16 + uVar23 * 4);
      pfVar19 = (float *)(uVar18 + uVar23 * 4);
      do {
        lVar11 = lVar11 + -1;
        *pfVar19 = *pfVar17 + *pfVar19;
        pfVar17 = pfVar17 + 1;
        pfVar19 = pfVar19 + 1;
      } while (lVar11 != 0);
    }
LAB_0164d04c:
    if ((plVar29 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar11 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    lVar11 = *(long *)(lVar10 + 8);
    uVar28 = uVar28 + 1;
    if ((ulong)(*(long *)(lVar10 + 0x10) - lVar11 >> 4) <= uVar28) {
      *param_1 = lVar30;
      param_1[1] = (long)plVar27;
      if ((plVar26 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar26 + 1), lVar10 == 0)) {
        (**(code **)(*plVar26 + 0x10))(plVar26);
        FUN_01910a4c(plVar26);
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 0164d61c  FUN_0164d61c  size=1116

void FUN_0164d61c(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  int *local_160;
  int *local_158;
  undefined8 local_150;
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar6 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar6 == 0)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164d9d4 to 0164d9e3 has its CatchHandler @ 0164db40 */
    FUN_00e4f018(auStack_130,"nn.CAddTable expected table input; got %s");
                    /* try { // try from 0164d9e8 to 0164d9f3 has its CatchHandler @ 0164db04 */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164da0c to 0164da1f has its CatchHandler @ 0164dabc */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 0164da24 to 0164da4b has its CatchHandler @ 0164da84 */
    FUN_01911438(uVar10,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar11 = (long *)param_3[1];
  if (plVar11 != (long *)0x0) {
    FUN_0192a820(1,plVar11 + 1);
  }
  puVar5 = PTR_DAT_019a71d8;
  puVar1 = PTR_PTR_019a71d0;
  if (*(long *)(lVar6 + 0x10) == *(long *)(lVar6 + 8)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164da5c to 0164da67 has its CatchHandler @ 0164daf0 */
    FUN_019114c0(uVar10,"nn.CAddTable received an empty table as input");
                    /* try { // try from 0164da68 to 0164da7f has its CatchHandler @ 0164dae4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_160 = (int *)0x0;
  local_158 = (int *)0x0;
  local_150 = 0;
  lVar7 = *(long *)(lVar6 + 8);
  if (*(long *)(lVar6 + 0x10) != lVar7) {
    uVar12 = 0;
    do {
      plVar9 = (long *)(lVar7 + uVar12 * 0x10);
      lVar7 = *plVar9;
      plVar9 = (long *)plVar9[1];
      if (plVar9 != (long *)0x0) {
        FUN_0192a820(1,plVar9 + 1);
      }
      if ((lVar7 == 0) || (lVar7 = FUN_019224f4(lVar7,puVar1,puVar5,0), lVar7 == 0)) {
        plVar13 = (long *)0x0;
        lVar7 = 0;
        if (plVar9 == (long *)0x0) goto LAB_0164d804;
LAB_0164d73c:
        lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1);
        if (lVar8 == 0) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      }
      else {
        if (plVar9 != (long *)0x0) {
          FUN_0192a820(1,plVar9 + 1);
          plVar13 = plVar9;
          goto LAB_0164d73c;
        }
        plVar13 = (long *)0x0;
      }
      if (lVar7 == 0) {
LAB_0164d804:
        uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164d810 to 0164d81f has its CatchHandler @ 0164dbd8 */
        FUN_00e4f018(auStack_130,"nn.CAddTable expects a table of tensors as input; got %s");
                    /* try { // try from 0164d824 to 0164d82f has its CatchHandler @ 0164dbc0 */
        FUN_016405a8(auStack_190,*param_3);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164d848 to 0164d85b has its CatchHandler @ 0164db98 */
        local_148 = auStack_190;
        FUN_00e5557c(auStack_130,&local_148);
        FUN_00e4f280(auStack_178);
                    /* try { // try from 0164d860 to 0164d887 has its CatchHandler @ 0164db54 */
        FUN_01911438(uVar10,auStack_178);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (uVar12 == 0) {
        if (&local_160 != (int **)(lVar7 + 8)) {
                    /* try { // try from 0164d7c0 to 0164d7c7 has its CatchHandler @ 0164db8c */
          FUN_006e18bc(&local_160,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
        }
      }
      else {
        piVar2 = *(int **)(lVar7 + 8);
        piVar4 = local_160;
        if ((long)*(int **)(lVar7 + 0x10) - (long)piVar2 != (long)local_158 - (long)local_160) {
LAB_0164d940:
          uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164d94c to 0164d95b has its CatchHandler @ 0164dc70 */
          FUN_00e4f018(auStack_130,
                       "nn.CAddTable expects a table of _matched_ tensors as input; got %s");
                    /* try { // try from 0164d960 to 0164d96b has its CatchHandler @ 0164dc54 */
          FUN_016405a8(auStack_190,*param_3);
          puStack_140 = PTR_FUN_019a1fd8;
          local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164d984 to 0164d997 has its CatchHandler @ 0164dc28 */
          local_148 = auStack_190;
          FUN_00e5557c(auStack_130,&local_148);
          FUN_00e4f280(auStack_178);
                    /* try { // try from 0164d99c to 0164d9c3 has its CatchHandler @ 0164dbec */
          FUN_01911438(uVar10,auStack_178);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        for (; piVar2 != *(int **)(lVar7 + 0x10); piVar2 = piVar2 + 1) {
          if (*piVar2 != *piVar4) goto LAB_0164d940;
          piVar4 = piVar4 + 1;
        }
      }
      if ((plVar13 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar7 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_01910a4c(plVar13);
      }
      lVar7 = *(long *)(lVar6 + 8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)(*(long *)(lVar6 + 0x10) - lVar7 >> 4));
  }
                    /* try { // try from 0164d88c to 0164d893 has its CatchHandler @ 0164db34 */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar1 = PTR_DAT_019a7270 + 0x10;
  *plVar9 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar9[1] = 0;
  plVar9[3] = (long)puVar1;
                    /* try { // try from 0164d8c0 to 0164d8cb has its CatchHandler @ 0164db1c */
  FUN_00854be8(plVar9 + 4,&local_160);
  *param_1 = plVar9 + 3;
  param_1[1] = plVar9;
  if (local_160 != (int *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if ((plVar11 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0164dcf4  FUN_0164dcf4  size=216

long * FUN_0164dcf4(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0164dd50 to 0164dd5f has its CatchHandler @ 0164ddcc */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7330 + 0x10);
  return plVar2;
}


// ==== 0164ddec  FUN_0164ddec  size=1624

/* WARNING: Removing unreachable block (ram,0x0164e03c) */

void FUN_0164ddec(long *param_1,undefined8 param_2,long *param_3,undefined1 *param_4)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  undefined8 *puVar21;
  int *piVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long *plVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar38;
  undefined8 uVar37;
  int iVar39;
  int iVar41;
  undefined8 uVar40;
  void *local_1a0;
  void *local_198;
  undefined8 local_188 [2];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [24];
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  long local_130;
  long *local_128;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((*param_3 == 0) ||
     (lVar10 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar10 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164e38c to 0164e39b has its CatchHandler @ 0164e51c */
    FUN_00e4f018(&local_130,"nn.CSubTable expected table input; got %s");
                    /* try { // try from 0164e3a8 to 0164e3af has its CatchHandler @ 0164e504 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164e3b4 to 0164e3bf has its CatchHandler @ 0164e4a8 */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164e3d8 to 0164e3eb has its CatchHandler @ 0164e484 */
    local_148 = auStack_178;
    FUN_00e5557c(&local_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 0164e3f0 to 0164e417 has its CatchHandler @ 0164e450 */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar26 = (long *)param_3[1];
  if (plVar26 != (long *)0x0) {
    FUN_0192a820(1,plVar26 + 1);
  }
  puVar8 = PTR_DAT_019a7230;
  puVar7 = PTR_PTR_019a7228;
  lVar11 = *(long *)(lVar10 + 8);
  if (*(long *)(lVar10 + 0x10) == lVar11) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164e428 to 0164e433 has its CatchHandler @ 0164e4f0 */
    FUN_019114c0(uVar13,"nn.CSubTable received an empty table as input");
                    /* try { // try from 0164e434 to 0164e44b has its CatchHandler @ 0164e4e4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar28 = 0;
  plVar27 = (long *)0x0;
  lVar30 = 0;
  do {
    plVar1 = (long *)(lVar11 + uVar28 * 0x10);
    lVar11 = *plVar1;
    plVar1 = (long *)plVar1[1];
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
    if ((lVar11 == 0) || (lVar11 = FUN_019224f4(lVar11,puVar7,puVar8,0), lVar11 == 0)) {
      plVar29 = (long *)0x0;
      lVar11 = 0;
      if (plVar1 == (long *)0x0) goto LAB_0164e2e0;
LAB_0164df08:
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1);
      if (lVar12 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
    }
    else {
      if (plVar1 != (long *)0x0) {
        FUN_0192a820(1,plVar1 + 1);
        plVar29 = plVar1;
        goto LAB_0164df08;
      }
      plVar29 = (long *)0x0;
    }
    if (lVar11 == 0) {
LAB_0164e2e0:
      uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164e2ec to 0164e2fb has its CatchHandler @ 0164e640 */
      FUN_00e4f018(&local_130,"nn.CSubTable expects a table of tensors as input; got %s");
                    /* try { // try from 0164e30c to 0164e313 has its CatchHandler @ 0164e5f4 */
      (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164e318 to 0164e323 has its CatchHandler @ 0164e588 */
      FUN_016405a8(auStack_178,local_188[0]);
      puStack_140 = PTR_FUN_019a1fd8;
      local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164e33c to 0164e34f has its CatchHandler @ 0164e564 */
      local_148 = auStack_178;
      FUN_00e5557c(&local_130,&local_148);
      FUN_00e4f280(auStack_160);
                    /* try { // try from 0164e354 to 0164e37b has its CatchHandler @ 0164e530 */
      FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar28 == 0) {
                    /* try { // try from 0164dfb8 to 0164dfbf has its CatchHandler @ 0164e5c4 */
      FUN_00854be8(&local_1a0,lVar11 + 8);
                    /* try { // try from 0164dfc4 to 0164dfd7 has its CatchHandler @ 0164e5d8 */
      local_148 = param_4;
      FUN_0166a22c(&local_130,auStack_160,&local_1a0,&local_148);
      plVar9 = local_128;
      lVar30 = local_130;
      local_130 = 0;
      local_128 = (long *)0x0;
      plVar1 = local_128;
      if ((plVar27 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), plVar1 = local_128, lVar12 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
        FUN_01910a4c(plVar27);
        plVar1 = local_128;
      }
      local_128 = plVar1;
      if ((plVar1 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar12 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      if (local_1a0 != (void *)0x0) {
        local_198 = local_1a0;
        free(local_1a0);
      }
                    /* try { // try from 0164e190 to 0164e19b has its CatchHandler @ 0164e5cc */
      FUN_016427bc(lVar30,lVar11);
      plVar27 = plVar9;
    }
    else {
      piVar2 = *(int **)(lVar11 + 8);
      piVar3 = *(int **)(lVar11 + 0x10);
      piVar14 = *(int **)(lVar30 + 8);
      uVar15 = (long)piVar3 - (long)piVar2;
      if (uVar15 != *(long *)(lVar30 + 0x10) - (long)piVar14) {
LAB_0164e23c:
        uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164e248 to 0164e257 has its CatchHandler @ 0164e6d4 */
        FUN_00e4f018(&local_130,"nn.CSubTable expects a table of _matched_ tensors as input; got %s"
                    );
                    /* try { // try from 0164e268 to 0164e26f has its CatchHandler @ 0164e6b8 */
        (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164e274 to 0164e27f has its CatchHandler @ 0164e67c */
        FUN_016405a8(auStack_178,local_188[0]);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164e298 to 0164e2ab has its CatchHandler @ 0164e658 */
        local_148 = auStack_178;
        FUN_00e5557c(&local_130,&local_148);
        FUN_00e4f280(auStack_160);
                    /* try { // try from 0164e2b0 to 0164e2d7 has its CatchHandler @ 0164e60c */
        FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      uVar16 = (long)piVar2 - (long)piVar3;
      piVar22 = piVar2;
      if (uVar16 != 0) {
        do {
          if (*piVar22 != *piVar14) goto LAB_0164e23c;
          piVar22 = piVar22 + 1;
          piVar14 = piVar14 + 1;
        } while (piVar3 != piVar22);
      }
      if (uVar15 == 0) {
        uVar15 = 1;
        uVar18 = *(ulong *)(lVar30 + 0x20);
        uVar16 = *(ulong *)(lVar11 + 0x20);
LAB_0164e0e4:
        uVar23 = 0;
      }
      else {
        uVar18 = uVar15;
        if ((long)uVar15 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        uVar23 = uVar16;
        if ((long)uVar16 <= (long)uVar15) {
          uVar23 = uVar15;
        }
        uVar23 = uVar18 * (uVar23 >> 2);
        if (uVar23 < 8) {
          uVar20 = 0;
          uVar32 = 1;
LAB_0164e088:
          if ((long)uVar16 <= (long)uVar15) {
            uVar16 = uVar15;
          }
          lVar12 = uVar18 * (uVar16 >> 2) - uVar20;
          piVar14 = piVar2 + uVar20;
          do {
            lVar12 = lVar12 + -1;
            uVar32 = *piVar14 * uVar32;
            piVar14 = piVar14 + 1;
          } while (lVar12 != 0);
        }
        else {
          uVar20 = uVar23 & 0xfffffffffffffff8;
          piVar14 = piVar2 + 4;
          iVar31 = 1;
          iVar33 = 1;
          iVar34 = 1;
          iVar35 = 1;
          iVar36 = 1;
          iVar38 = 1;
          iVar39 = 1;
          iVar41 = 1;
          uVar25 = uVar20;
          do {
            piVar3 = piVar14 + -4;
            piVar22 = piVar14 + -2;
            piVar6 = piVar14 + 2;
            uVar13 = *(undefined8 *)piVar14;
            uVar25 = uVar25 - 8;
            piVar14 = piVar14 + 8;
            iVar31 = (int)*(undefined8 *)piVar3 * iVar31;
            iVar33 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) * iVar33;
            iVar34 = (int)*(undefined8 *)piVar22 * iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)piVar22 >> 0x20) * iVar35;
            iVar36 = (int)uVar13 * iVar36;
            iVar38 = (int)((ulong)uVar13 >> 0x20) * iVar38;
            iVar39 = (int)*(undefined8 *)piVar6 * iVar39;
            iVar41 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar41;
          } while (uVar25 != 0);
          uVar32 = iVar36 * iVar31 * iVar39 * iVar34 * iVar38 * iVar33 * iVar41 * iVar35;
          if (uVar23 - uVar20 != 0) goto LAB_0164e088;
        }
        if (uVar32 == 0) goto LAB_0164e1a0;
        uVar15 = (ulong)uVar32;
        uVar18 = *(ulong *)(lVar30 + 0x20);
        uVar16 = *(ulong *)(lVar11 + 0x20);
        if ((uVar15 < 8) || ((uVar18 < uVar16 + uVar15 * 4 && (uVar16 < uVar18 + uVar15 * 4))))
        goto LAB_0164e0e4;
        uVar23 = uVar15 & 0xfffffff8;
        puVar21 = (undefined8 *)(uVar16 + 0x10);
        puVar24 = (undefined8 *)(uVar18 + 0x10);
        uVar25 = uVar23;
        do {
          puVar5 = puVar21 + -1;
          uVar13 = puVar21[-2];
          uVar40 = puVar21[1];
          uVar37 = *puVar21;
          puVar21 = puVar21 + 4;
          uVar25 = uVar25 - 8;
          puVar24[-1] = CONCAT44((float)((ulong)puVar24[-1] >> 0x20) -
                                 (float)((ulong)*puVar5 >> 0x20),(float)puVar24[-1] - (float)*puVar5
                                );
          puVar24[-2] = CONCAT44((float)((ulong)puVar24[-2] >> 0x20) -
                                 (float)((ulong)uVar13 >> 0x20),(float)puVar24[-2] - (float)uVar13);
          puVar24[1] = CONCAT44((float)((ulong)puVar24[1] >> 0x20) - (float)((ulong)uVar40 >> 0x20),
                                (float)puVar24[1] - (float)uVar40);
          *puVar24 = CONCAT44((float)((ulong)*puVar24 >> 0x20) - (float)((ulong)uVar37 >> 0x20),
                              (float)*puVar24 - (float)uVar37);
          puVar24 = puVar24 + 4;
        } while (uVar25 != 0);
        if (uVar15 == uVar23) goto LAB_0164e1a0;
      }
      lVar11 = uVar15 - uVar23;
      pfVar17 = (float *)(uVar16 + uVar23 * 4);
      pfVar19 = (float *)(uVar18 + uVar23 * 4);
      do {
        lVar11 = lVar11 + -1;
        *pfVar19 = *pfVar19 - *pfVar17;
        pfVar17 = pfVar17 + 1;
        pfVar19 = pfVar19 + 1;
      } while (lVar11 != 0);
    }
LAB_0164e1a0:
    if ((plVar29 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar11 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    lVar11 = *(long *)(lVar10 + 8);
    uVar28 = uVar28 + 1;
    if ((ulong)(*(long *)(lVar10 + 0x10) - lVar11 >> 4) <= uVar28) {
      *param_1 = lVar30;
      param_1[1] = (long)plVar27;
      if ((plVar26 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar26 + 1), lVar10 == 0)) {
        (**(code **)(*plVar26 + 0x10))(plVar26);
        FUN_01910a4c(plVar26);
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 0164e770  FUN_0164e770  size=1116

void FUN_0164e770(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  int *local_160;
  int *local_158;
  undefined8 local_150;
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar6 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar6 == 0)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164eb28 to 0164eb37 has its CatchHandler @ 0164ec94 */
    FUN_00e4f018(auStack_130,"nn.CSubTable expected table input; got %s");
                    /* try { // try from 0164eb3c to 0164eb47 has its CatchHandler @ 0164ec58 */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164eb60 to 0164eb73 has its CatchHandler @ 0164ec10 */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 0164eb78 to 0164eb9f has its CatchHandler @ 0164ebd8 */
    FUN_01911438(uVar10,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar11 = (long *)param_3[1];
  if (plVar11 != (long *)0x0) {
    FUN_0192a820(1,plVar11 + 1);
  }
  puVar5 = PTR_DAT_019a71d8;
  puVar1 = PTR_PTR_019a71d0;
  if (*(long *)(lVar6 + 0x10) == *(long *)(lVar6 + 8)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164ebb0 to 0164ebbb has its CatchHandler @ 0164ec44 */
    FUN_019114c0(uVar10,"nn.CSubTable received an empty table as input");
                    /* try { // try from 0164ebbc to 0164ebd3 has its CatchHandler @ 0164ec38 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_160 = (int *)0x0;
  local_158 = (int *)0x0;
  local_150 = 0;
  lVar7 = *(long *)(lVar6 + 8);
  if (*(long *)(lVar6 + 0x10) != lVar7) {
    uVar12 = 0;
    do {
      plVar9 = (long *)(lVar7 + uVar12 * 0x10);
      lVar7 = *plVar9;
      plVar9 = (long *)plVar9[1];
      if (plVar9 != (long *)0x0) {
        FUN_0192a820(1,plVar9 + 1);
      }
      if ((lVar7 == 0) || (lVar7 = FUN_019224f4(lVar7,puVar1,puVar5,0), lVar7 == 0)) {
        plVar13 = (long *)0x0;
        lVar7 = 0;
        if (plVar9 == (long *)0x0) goto LAB_0164e958;
LAB_0164e890:
        lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1);
        if (lVar8 == 0) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      }
      else {
        if (plVar9 != (long *)0x0) {
          FUN_0192a820(1,plVar9 + 1);
          plVar13 = plVar9;
          goto LAB_0164e890;
        }
        plVar13 = (long *)0x0;
      }
      if (lVar7 == 0) {
LAB_0164e958:
        uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164e964 to 0164e973 has its CatchHandler @ 0164ed2c */
        FUN_00e4f018(auStack_130,"nn.CSubTable expects a table of tensors as input; got %s");
                    /* try { // try from 0164e978 to 0164e983 has its CatchHandler @ 0164ed14 */
        FUN_016405a8(auStack_190,*param_3);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164e99c to 0164e9af has its CatchHandler @ 0164ecec */
        local_148 = auStack_190;
        FUN_00e5557c(auStack_130,&local_148);
        FUN_00e4f280(auStack_178);
                    /* try { // try from 0164e9b4 to 0164e9db has its CatchHandler @ 0164eca8 */
        FUN_01911438(uVar10,auStack_178);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (uVar12 == 0) {
        if (&local_160 != (int **)(lVar7 + 8)) {
                    /* try { // try from 0164e914 to 0164e91b has its CatchHandler @ 0164ece0 */
          FUN_006e18bc(&local_160,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
        }
      }
      else {
        piVar2 = *(int **)(lVar7 + 8);
        piVar4 = local_160;
        if ((long)*(int **)(lVar7 + 0x10) - (long)piVar2 != (long)local_158 - (long)local_160) {
LAB_0164ea94:
          uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164eaa0 to 0164eaaf has its CatchHandler @ 0164edc4 */
          FUN_00e4f018(auStack_130,
                       "nn.CSubTable expects a table of _matched_ tensors as input; got %s");
                    /* try { // try from 0164eab4 to 0164eabf has its CatchHandler @ 0164eda8 */
          FUN_016405a8(auStack_190,*param_3);
          puStack_140 = PTR_FUN_019a1fd8;
          local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164ead8 to 0164eaeb has its CatchHandler @ 0164ed7c */
          local_148 = auStack_190;
          FUN_00e5557c(auStack_130,&local_148);
          FUN_00e4f280(auStack_178);
                    /* try { // try from 0164eaf0 to 0164eb17 has its CatchHandler @ 0164ed40 */
          FUN_01911438(uVar10,auStack_178);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        for (; piVar2 != *(int **)(lVar7 + 0x10); piVar2 = piVar2 + 1) {
          if (*piVar2 != *piVar4) goto LAB_0164ea94;
          piVar4 = piVar4 + 1;
        }
      }
      if ((plVar13 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar7 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_01910a4c(plVar13);
      }
      lVar7 = *(long *)(lVar6 + 8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)(*(long *)(lVar6 + 0x10) - lVar7 >> 4));
  }
                    /* try { // try from 0164e9e0 to 0164e9e7 has its CatchHandler @ 0164ec88 */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar1 = PTR_DAT_019a7270 + 0x10;
  *plVar9 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar9[1] = 0;
  plVar9[3] = (long)puVar1;
                    /* try { // try from 0164ea14 to 0164ea1f has its CatchHandler @ 0164ec70 */
  FUN_00854be8(plVar9 + 4,&local_160);
  *param_1 = plVar9 + 3;
  param_1[1] = plVar9;
  if (local_160 != (int *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if ((plVar11 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0164ee48  FUN_0164ee48  size=216

long * FUN_0164ee48(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0164eea4 to 0164eeb3 has its CatchHandler @ 0164ef20 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7338 + 0x10);
  return plVar2;
}


// ==== 0164ef40  FUN_0164ef40  size=1624

/* WARNING: Removing unreachable block (ram,0x0164f190) */

void FUN_0164ef40(long *param_1,undefined8 param_2,long *param_3,undefined1 *param_4)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  float *pfVar19;
  ulong uVar20;
  undefined8 *puVar21;
  int *piVar22;
  ulong uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long *plVar26;
  long *plVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar38;
  undefined8 uVar37;
  int iVar39;
  int iVar41;
  undefined8 uVar40;
  void *local_1a0;
  void *local_198;
  undefined8 local_188 [2];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [24];
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  long local_130;
  long *local_128;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((*param_3 == 0) ||
     (lVar10 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar10 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164f4e0 to 0164f4ef has its CatchHandler @ 0164f670 */
    FUN_00e4f018(&local_130,"nn.CMulTable expected table input; got %s");
                    /* try { // try from 0164f4fc to 0164f503 has its CatchHandler @ 0164f658 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164f508 to 0164f513 has its CatchHandler @ 0164f5fc */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164f52c to 0164f53f has its CatchHandler @ 0164f5d8 */
    local_148 = auStack_178;
    FUN_00e5557c(&local_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 0164f544 to 0164f56b has its CatchHandler @ 0164f5a4 */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar26 = (long *)param_3[1];
  if (plVar26 != (long *)0x0) {
    FUN_0192a820(1,plVar26 + 1);
  }
  puVar8 = PTR_DAT_019a7230;
  puVar7 = PTR_PTR_019a7228;
  lVar11 = *(long *)(lVar10 + 8);
  if (*(long *)(lVar10 + 0x10) == lVar11) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164f57c to 0164f587 has its CatchHandler @ 0164f644 */
    FUN_019114c0(uVar13,"nn.CMulTable received an empty table as input");
                    /* try { // try from 0164f588 to 0164f59f has its CatchHandler @ 0164f638 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar28 = 0;
  plVar27 = (long *)0x0;
  lVar30 = 0;
  do {
    plVar1 = (long *)(lVar11 + uVar28 * 0x10);
    lVar11 = *plVar1;
    plVar1 = (long *)plVar1[1];
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
    if ((lVar11 == 0) || (lVar11 = FUN_019224f4(lVar11,puVar7,puVar8,0), lVar11 == 0)) {
      plVar29 = (long *)0x0;
      lVar11 = 0;
      if (plVar1 == (long *)0x0) goto LAB_0164f434;
LAB_0164f05c:
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1);
      if (lVar12 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
    }
    else {
      if (plVar1 != (long *)0x0) {
        FUN_0192a820(1,plVar1 + 1);
        plVar29 = plVar1;
        goto LAB_0164f05c;
      }
      plVar29 = (long *)0x0;
    }
    if (lVar11 == 0) {
LAB_0164f434:
      uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164f440 to 0164f44f has its CatchHandler @ 0164f794 */
      FUN_00e4f018(&local_130,"nn.CMulTable expects a table of tensors as input; got %s");
                    /* try { // try from 0164f460 to 0164f467 has its CatchHandler @ 0164f748 */
      (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164f46c to 0164f477 has its CatchHandler @ 0164f6dc */
      FUN_016405a8(auStack_178,local_188[0]);
      puStack_140 = PTR_FUN_019a1fd8;
      local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164f490 to 0164f4a3 has its CatchHandler @ 0164f6b8 */
      local_148 = auStack_178;
      FUN_00e5557c(&local_130,&local_148);
      FUN_00e4f280(auStack_160);
                    /* try { // try from 0164f4a8 to 0164f4cf has its CatchHandler @ 0164f684 */
      FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar28 == 0) {
                    /* try { // try from 0164f10c to 0164f113 has its CatchHandler @ 0164f718 */
      FUN_00854be8(&local_1a0,lVar11 + 8);
                    /* try { // try from 0164f118 to 0164f12b has its CatchHandler @ 0164f72c */
      local_148 = param_4;
      FUN_0166a22c(&local_130,auStack_160,&local_1a0,&local_148);
      plVar9 = local_128;
      lVar30 = local_130;
      local_130 = 0;
      local_128 = (long *)0x0;
      plVar1 = local_128;
      if ((plVar27 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar27 + 1), plVar1 = local_128, lVar12 == 0)) {
        (**(code **)(*plVar27 + 0x10))(plVar27);
        FUN_01910a4c(plVar27);
        plVar1 = local_128;
      }
      local_128 = plVar1;
      if ((plVar1 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar12 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      if (local_1a0 != (void *)0x0) {
        local_198 = local_1a0;
        free(local_1a0);
      }
                    /* try { // try from 0164f2e4 to 0164f2ef has its CatchHandler @ 0164f720 */
      FUN_016427bc(lVar30,lVar11);
      plVar27 = plVar9;
    }
    else {
      piVar2 = *(int **)(lVar11 + 8);
      piVar3 = *(int **)(lVar11 + 0x10);
      piVar14 = *(int **)(lVar30 + 8);
      uVar15 = (long)piVar3 - (long)piVar2;
      if (uVar15 != *(long *)(lVar30 + 0x10) - (long)piVar14) {
LAB_0164f390:
        uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0164f39c to 0164f3ab has its CatchHandler @ 0164f828 */
        FUN_00e4f018(&local_130,"nn.CMulTable expects a table of _matched_ tensors as input; got %s"
                    );
                    /* try { // try from 0164f3bc to 0164f3c3 has its CatchHandler @ 0164f80c */
        (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 0164f3c8 to 0164f3d3 has its CatchHandler @ 0164f7d0 */
        FUN_016405a8(auStack_178,local_188[0]);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164f3ec to 0164f3ff has its CatchHandler @ 0164f7ac */
        local_148 = auStack_178;
        FUN_00e5557c(&local_130,&local_148);
        FUN_00e4f280(auStack_160);
                    /* try { // try from 0164f404 to 0164f42b has its CatchHandler @ 0164f760 */
        FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      uVar16 = (long)piVar2 - (long)piVar3;
      piVar22 = piVar2;
      if (uVar16 != 0) {
        do {
          if (*piVar22 != *piVar14) goto LAB_0164f390;
          piVar22 = piVar22 + 1;
          piVar14 = piVar14 + 1;
        } while (piVar3 != piVar22);
      }
      if (uVar15 == 0) {
        uVar15 = 1;
        uVar18 = *(ulong *)(lVar30 + 0x20);
        uVar16 = *(ulong *)(lVar11 + 0x20);
LAB_0164f238:
        uVar23 = 0;
      }
      else {
        uVar18 = uVar15;
        if ((long)uVar15 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        uVar23 = uVar16;
        if ((long)uVar16 <= (long)uVar15) {
          uVar23 = uVar15;
        }
        uVar23 = uVar18 * (uVar23 >> 2);
        if (uVar23 < 8) {
          uVar20 = 0;
          uVar32 = 1;
LAB_0164f1dc:
          if ((long)uVar16 <= (long)uVar15) {
            uVar16 = uVar15;
          }
          lVar12 = uVar18 * (uVar16 >> 2) - uVar20;
          piVar14 = piVar2 + uVar20;
          do {
            lVar12 = lVar12 + -1;
            uVar32 = *piVar14 * uVar32;
            piVar14 = piVar14 + 1;
          } while (lVar12 != 0);
        }
        else {
          uVar20 = uVar23 & 0xfffffffffffffff8;
          piVar14 = piVar2 + 4;
          iVar31 = 1;
          iVar33 = 1;
          iVar34 = 1;
          iVar35 = 1;
          iVar36 = 1;
          iVar38 = 1;
          iVar39 = 1;
          iVar41 = 1;
          uVar25 = uVar20;
          do {
            piVar3 = piVar14 + -4;
            piVar22 = piVar14 + -2;
            piVar6 = piVar14 + 2;
            uVar13 = *(undefined8 *)piVar14;
            uVar25 = uVar25 - 8;
            piVar14 = piVar14 + 8;
            iVar31 = (int)*(undefined8 *)piVar3 * iVar31;
            iVar33 = (int)((ulong)*(undefined8 *)piVar3 >> 0x20) * iVar33;
            iVar34 = (int)*(undefined8 *)piVar22 * iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)piVar22 >> 0x20) * iVar35;
            iVar36 = (int)uVar13 * iVar36;
            iVar38 = (int)((ulong)uVar13 >> 0x20) * iVar38;
            iVar39 = (int)*(undefined8 *)piVar6 * iVar39;
            iVar41 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar41;
          } while (uVar25 != 0);
          uVar32 = iVar36 * iVar31 * iVar39 * iVar34 * iVar38 * iVar33 * iVar41 * iVar35;
          if (uVar23 - uVar20 != 0) goto LAB_0164f1dc;
        }
        if (uVar32 == 0) goto LAB_0164f2f4;
        uVar15 = (ulong)uVar32;
        uVar18 = *(ulong *)(lVar30 + 0x20);
        uVar16 = *(ulong *)(lVar11 + 0x20);
        if ((uVar15 < 8) || ((uVar18 < uVar16 + uVar15 * 4 && (uVar16 < uVar18 + uVar15 * 4))))
        goto LAB_0164f238;
        uVar23 = uVar15 & 0xfffffff8;
        puVar21 = (undefined8 *)(uVar16 + 0x10);
        puVar24 = (undefined8 *)(uVar18 + 0x10);
        uVar25 = uVar23;
        do {
          puVar5 = puVar21 + -1;
          uVar13 = puVar21[-2];
          uVar40 = puVar21[1];
          uVar37 = *puVar21;
          puVar21 = puVar21 + 4;
          uVar25 = uVar25 - 8;
          puVar24[-1] = CONCAT44((float)((ulong)*puVar5 >> 0x20) *
                                 (float)((ulong)puVar24[-1] >> 0x20),
                                 (float)*puVar5 * (float)puVar24[-1]);
          puVar24[-2] = CONCAT44((float)((ulong)uVar13 >> 0x20) *
                                 (float)((ulong)puVar24[-2] >> 0x20),
                                 (float)uVar13 * (float)puVar24[-2]);
          puVar24[1] = CONCAT44((float)((ulong)uVar40 >> 0x20) * (float)((ulong)puVar24[1] >> 0x20),
                                (float)uVar40 * (float)puVar24[1]);
          *puVar24 = CONCAT44((float)((ulong)uVar37 >> 0x20) * (float)((ulong)*puVar24 >> 0x20),
                              (float)uVar37 * (float)*puVar24);
          puVar24 = puVar24 + 4;
        } while (uVar25 != 0);
        if (uVar15 == uVar23) goto LAB_0164f2f4;
      }
      lVar11 = uVar15 - uVar23;
      pfVar17 = (float *)(uVar16 + uVar23 * 4);
      pfVar19 = (float *)(uVar18 + uVar23 * 4);
      do {
        lVar11 = lVar11 + -1;
        *pfVar19 = *pfVar17 * *pfVar19;
        pfVar17 = pfVar17 + 1;
        pfVar19 = pfVar19 + 1;
      } while (lVar11 != 0);
    }
LAB_0164f2f4:
    if ((plVar29 != (long *)0x0) &&
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar29 + 1), lVar11 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      FUN_01910a4c(plVar29);
    }
    lVar11 = *(long *)(lVar10 + 8);
    uVar28 = uVar28 + 1;
    if ((ulong)(*(long *)(lVar10 + 0x10) - lVar11 >> 4) <= uVar28) {
      *param_1 = lVar30;
      param_1[1] = (long)plVar27;
      if ((plVar26 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar26 + 1), lVar10 == 0)) {
        (**(code **)(*plVar26 + 0x10))(plVar26);
        FUN_01910a4c(plVar26);
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 0164f8c4  FUN_0164f8c4  size=1116

void FUN_0164f8c4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  int *local_160;
  int *local_158;
  undefined8 local_150;
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar6 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar6 == 0)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164fc7c to 0164fc8b has its CatchHandler @ 0164fde8 */
    FUN_00e4f018(auStack_130,"nn.CMulTable expected table input; got %s");
                    /* try { // try from 0164fc90 to 0164fc9b has its CatchHandler @ 0164fdac */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164fcb4 to 0164fcc7 has its CatchHandler @ 0164fd64 */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 0164fccc to 0164fcf3 has its CatchHandler @ 0164fd2c */
    FUN_01911438(uVar10,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar11 = (long *)param_3[1];
  if (plVar11 != (long *)0x0) {
    FUN_0192a820(1,plVar11 + 1);
  }
  puVar5 = PTR_DAT_019a71d8;
  puVar1 = PTR_PTR_019a71d0;
  if (*(long *)(lVar6 + 0x10) == *(long *)(lVar6 + 8)) {
    uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164fd04 to 0164fd0f has its CatchHandler @ 0164fd98 */
    FUN_019114c0(uVar10,"nn.CMulTable received an empty table as input");
                    /* try { // try from 0164fd10 to 0164fd27 has its CatchHandler @ 0164fd8c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_160 = (int *)0x0;
  local_158 = (int *)0x0;
  local_150 = 0;
  lVar7 = *(long *)(lVar6 + 8);
  if (*(long *)(lVar6 + 0x10) != lVar7) {
    uVar12 = 0;
    do {
      plVar9 = (long *)(lVar7 + uVar12 * 0x10);
      lVar7 = *plVar9;
      plVar9 = (long *)plVar9[1];
      if (plVar9 != (long *)0x0) {
        FUN_0192a820(1,plVar9 + 1);
      }
      if ((lVar7 == 0) || (lVar7 = FUN_019224f4(lVar7,puVar1,puVar5,0), lVar7 == 0)) {
        plVar13 = (long *)0x0;
        lVar7 = 0;
        if (plVar9 == (long *)0x0) goto LAB_0164faac;
LAB_0164f9e4:
        lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1);
        if (lVar8 == 0) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      }
      else {
        if (plVar9 != (long *)0x0) {
          FUN_0192a820(1,plVar9 + 1);
          plVar13 = plVar9;
          goto LAB_0164f9e4;
        }
        plVar13 = (long *)0x0;
      }
      if (lVar7 == 0) {
LAB_0164faac:
        uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164fab8 to 0164fac7 has its CatchHandler @ 0164fe80 */
        FUN_00e4f018(auStack_130,"nn.CMulTable expects a table of tensors as input; got %s");
                    /* try { // try from 0164facc to 0164fad7 has its CatchHandler @ 0164fe68 */
        FUN_016405a8(auStack_190,*param_3);
        puStack_140 = PTR_FUN_019a1fd8;
        local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164faf0 to 0164fb03 has its CatchHandler @ 0164fe40 */
        local_148 = auStack_190;
        FUN_00e5557c(auStack_130,&local_148);
        FUN_00e4f280(auStack_178);
                    /* try { // try from 0164fb08 to 0164fb2f has its CatchHandler @ 0164fdfc */
        FUN_01911438(uVar10,auStack_178);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      if (uVar12 == 0) {
        if (&local_160 != (int **)(lVar7 + 8)) {
                    /* try { // try from 0164fa68 to 0164fa6f has its CatchHandler @ 0164fe34 */
          FUN_006e18bc(&local_160,*(undefined8 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
        }
      }
      else {
        piVar2 = *(int **)(lVar7 + 8);
        piVar4 = local_160;
        if ((long)*(int **)(lVar7 + 0x10) - (long)piVar2 != (long)local_158 - (long)local_160) {
LAB_0164fbe8:
          uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 0164fbf4 to 0164fc03 has its CatchHandler @ 0164ff18 */
          FUN_00e4f018(auStack_130,
                       "nn.CMulTable expects a table of _matched_ tensors as input; got %s");
                    /* try { // try from 0164fc08 to 0164fc13 has its CatchHandler @ 0164fefc */
          FUN_016405a8(auStack_190,*param_3);
          puStack_140 = PTR_FUN_019a1fd8;
          local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0164fc2c to 0164fc3f has its CatchHandler @ 0164fed0 */
          local_148 = auStack_190;
          FUN_00e5557c(auStack_130,&local_148);
          FUN_00e4f280(auStack_178);
                    /* try { // try from 0164fc44 to 0164fc6b has its CatchHandler @ 0164fe94 */
          FUN_01911438(uVar10,auStack_178);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        for (; piVar2 != *(int **)(lVar7 + 0x10); piVar2 = piVar2 + 1) {
          if (*piVar2 != *piVar4) goto LAB_0164fbe8;
          piVar4 = piVar4 + 1;
        }
      }
      if ((plVar13 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar7 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_01910a4c(plVar13);
      }
      lVar7 = *(long *)(lVar6 + 8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)(*(long *)(lVar6 + 0x10) - lVar7 >> 4));
  }
                    /* try { // try from 0164fb34 to 0164fb3b has its CatchHandler @ 0164fddc */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar1 = PTR_DAT_019a7270 + 0x10;
  *plVar9 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar9[1] = 0;
  plVar9[3] = (long)puVar1;
                    /* try { // try from 0164fb68 to 0164fb73 has its CatchHandler @ 0164fdc4 */
  FUN_00854be8(plVar9 + 4,&local_160);
  *param_1 = plVar9 + 3;
  param_1[1] = plVar9;
  if (local_160 != (int *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if ((plVar11 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_01910a4c(plVar11);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0164ff9c  FUN_0164ff9c  size=216

long * FUN_0164ff9c(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0164fff8 to 01650007 has its CatchHandler @ 01650074 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7340 + 0x10);
  return plVar2;
}


// ==== 01650094  FUN_01650094  size=216

long * FUN_01650094(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 016500f0 to 016500ff has its CatchHandler @ 0165016c */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7348 + 0x10);
  return plVar2;
}


// ==== 0165018c  FUN_0165018c  size=396

void FUN_0165018c(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_60;
  long *plStack_58;
  long local_50;
  long *local_48;
  
  lVar3 = *param_1;
  if ((lVar3 == 0) || (lVar2 = FUN_019224f4(lVar3,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar2 == 0))
  {
    local_48 = (long *)param_1[1];
    local_50 = lVar3;
    if (local_48 != (long *)0x0) {
      FUN_0192a820(1,local_48 + 1);
    }
    plVar4 = *(long **)(param_2 + 0x10);
    if (plVar4 == *(long **)(param_2 + 0x18)) {
                    /* try { // try from 016502c8 to 016502cf has its CatchHandler @ 01650318 */
      FUN_0079533c(param_2 + 8,&local_50);
      plVar4 = local_48;
    }
    else {
      *plVar4 = lVar3;
      plVar4[1] = (long)local_48;
      if (local_48 != (long *)0x0) {
        FUN_0192a820(1,local_48 + 1);
      }
      *(long **)(param_2 + 0x10) = plVar4 + 2;
      plVar4 = local_48;
    }
  }
  else {
    plVar4 = (long *)param_1[1];
    if (plVar4 != (long *)0x0) {
      FUN_0192a820(1,plVar4 + 1);
    }
    lVar3 = *(long *)(lVar2 + 8);
    if (*(long *)(lVar2 + 0x10) != lVar3) {
      lVar5 = 0;
      uVar6 = 0;
      do {
        local_60 = *(undefined8 *)(lVar3 + lVar5);
        plVar1 = (long *)((undefined8 *)(lVar3 + lVar5))[1];
        plStack_58 = plVar1;
        if (plVar1 != (long *)0x0) {
          FUN_0192a820(1,plVar1 + 1);
        }
                    /* try { // try from 01650234 to 0165023f has its CatchHandler @ 01650328 */
        FUN_0165018c(&local_60,param_2);
        if ((plVar1 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        lVar3 = *(long *)(lVar2 + 8);
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0x10;
      } while (uVar6 < (ulong)(*(long *)(lVar2 + 0x10) - lVar3 >> 4));
    }
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  return;
}


// ==== 0165038c  FUN_0165038c  size=196

void FUN_0165038c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_40;
  long *plStack_38;
  
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar3 = PTR_DAT_019a7248;
  puVar1 = PTR_DAT_019a7240 + 0x10;
  plVar4[1] = 0;
  *plVar4 = (long)puVar1;
  plVar6 = plVar4 + 3;
  *plVar6 = (long)(puVar3 + 0x10);
  plVar4[5] = 0;
  plVar4[6] = 0;
  plVar4[4] = 0;
  local_40 = *param_3;
  plVar2 = (long *)param_3[1];
  plStack_38 = plVar2;
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
                    /* try { // try from 01650400 to 0165040b has its CatchHandler @ 01650450 */
  FUN_0165018c(&local_40,plVar6);
  if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  *param_1 = plVar6;
  param_1[1] = plVar4;
  return;
}


// ==== 016504b0  FUN_016504b0  size=396

void FUN_016504b0(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_60;
  long *plStack_58;
  long local_50;
  long *local_48;
  
  lVar3 = *param_1;
  if ((lVar3 == 0) || (lVar2 = FUN_019224f4(lVar3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar2 == 0))
  {
    local_48 = (long *)param_1[1];
    local_50 = lVar3;
    if (local_48 != (long *)0x0) {
      FUN_0192a820(1,local_48 + 1);
    }
    plVar4 = *(long **)(param_2 + 0x10);
    if (plVar4 == *(long **)(param_2 + 0x18)) {
                    /* try { // try from 016505ec to 016505f3 has its CatchHandler @ 0165063c */
      FUN_0079533c(param_2 + 8,&local_50);
      plVar4 = local_48;
    }
    else {
      *plVar4 = lVar3;
      plVar4[1] = (long)local_48;
      if (local_48 != (long *)0x0) {
        FUN_0192a820(1,local_48 + 1);
      }
      *(long **)(param_2 + 0x10) = plVar4 + 2;
      plVar4 = local_48;
    }
  }
  else {
    plVar4 = (long *)param_1[1];
    if (plVar4 != (long *)0x0) {
      FUN_0192a820(1,plVar4 + 1);
    }
    lVar3 = *(long *)(lVar2 + 8);
    if (*(long *)(lVar2 + 0x10) != lVar3) {
      lVar5 = 0;
      uVar6 = 0;
      do {
        local_60 = *(undefined8 *)(lVar3 + lVar5);
        plVar1 = (long *)((undefined8 *)(lVar3 + lVar5))[1];
        plStack_58 = plVar1;
        if (plVar1 != (long *)0x0) {
          FUN_0192a820(1,plVar1 + 1);
        }
                    /* try { // try from 01650558 to 01650563 has its CatchHandler @ 0165064c */
        FUN_016504b0(&local_60,param_2);
        if ((plVar1 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          FUN_01910a4c(plVar1);
        }
        lVar3 = *(long *)(lVar2 + 8);
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0x10;
      } while (uVar6 < (ulong)(*(long *)(lVar2 + 0x10) - lVar3 >> 4));
    }
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  return;
}


// ==== 016506b0  FUN_016506b0  size=196

void FUN_016506b0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_40;
  long *plStack_38;
  
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar3 = PTR_DAT_019a71f8;
  puVar1 = PTR_DAT_019a71f0 + 0x10;
  plVar4[1] = 0;
  *plVar4 = (long)puVar1;
  plVar6 = plVar4 + 3;
  *plVar6 = (long)(puVar3 + 0x10);
  plVar4[5] = 0;
  plVar4[6] = 0;
  plVar4[4] = 0;
  local_40 = *param_3;
  plVar2 = (long *)param_3[1];
  plStack_38 = plVar2;
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
                    /* try { // try from 01650724 to 0165072f has its CatchHandler @ 01650774 */
  FUN_016504b0(&local_40,plVar6);
  if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  *param_1 = plVar6;
  param_1[1] = plVar4;
  return;
}


// ==== 016507d4  FUN_016507d4  size=532

void FUN_016507d4(long *param_1,int param_2,int param_3,long *param_4)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auStack_158 [24];
  int local_140;
  int iStack_13c;
  int *local_138;
  undefined *puStack_130;
  undefined *local_128;
  undefined1 auStack_120 [200];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = param_1 + 2;
  *plVar7 = 0;
  param_1[1] = (long)plVar7;
  param_1[3] = 0;
  plVar8 = (long *)*param_4;
  puVar2 = PTR_DAT_019a7350;
  iStack_13c = param_2;
  local_140 = param_3;
  while (PTR_DAT_019a7350 = puVar2, plVar8 != param_4 + 1) {
                    /* try { // try from 01650848 to 01650857 has its CatchHandler @ 01650a48 */
    FUN_00d112c8(param_1 + 1,plVar7,plVar8 + 4,plVar8 + 4);
    plVar5 = (long *)plVar8[1];
    puVar2 = PTR_DAT_019a7350;
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar3 = (long *)*(long *)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar6);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  *(int *)(param_1 + 4) = iStack_13c + -1;
  *(int *)((long)param_1 + 0x24) = local_140;
  *param_1 = (long)(puVar2 + 0x10);
  if (iStack_13c < 1) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01650900 to 0165090f has its CatchHandler @ 01650a28 */
    FUN_00e4f018(auStack_120,"nn.NarrowTable expects offset >= 1; got %d");
    local_138 = &iStack_13c;
    puStack_130 = PTR_FUN_019a7310;
    local_128 = PTR_FUN_019a7318;
                    /* try { // try from 0165092c to 0165093f has its CatchHandler @ 01650a0c */
    FUN_00e5557c(auStack_120,&local_138);
    FUN_00e4f280(auStack_158);
                    /* try { // try from 01650944 to 0165096b has its CatchHandler @ 016509f0 */
    FUN_01911438(uVar4,auStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_140 < 0) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0165097c to 0165098b has its CatchHandler @ 01650a24 */
    FUN_00e4f018(auStack_120,"nn.NarrowTable expects length >= 1; got %d");
    local_138 = &local_140;
    puStack_130 = PTR_FUN_019a7310;
    local_128 = PTR_FUN_019a7318;
                    /* try { // try from 016509a8 to 016509bb has its CatchHandler @ 01650a08 */
    FUN_00e5557c(auStack_120,&local_138);
    FUN_00e4f280(auStack_158);
                    /* try { // try from 016509c0 to 016509e7 has its CatchHandler @ 016509ec */
    FUN_01911438(uVar4,auStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01650a60  FUN_01650a60  size=56

undefined8 FUN_01650a60(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x28);
                    /* try { // try from 01650a84 to 01650a87 has its CatchHandler @ 01650a98 */
  FUN_016507d4(uVar1,*(int *)(param_1 + 0x20) + 1,*(undefined4 *)(param_1 + 0x24),param_1 + 8);
  return uVar1;
}


// ==== 01650aac  FUN_01650aac  size=864

void FUN_01650aac(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 local_198;
  long *local_190;
  undefined8 local_188 [2];
  uint auStack_178 [6];
  undefined1 auStack_160 [24];
  uint *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((*param_3 == 0) ||
     (lVar8 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7238,0), lVar8 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 01650cac to 01650cbb has its CatchHandler @ 01650f84 */
    FUN_00e4f018(auStack_130,"nn.NarrowTable expects table input; got %s");
                    /* try { // try from 01650cc8 to 01650ccf has its CatchHandler @ 01650f64 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 01650cd4 to 01650cdf has its CatchHandler @ 01650f18 */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01650cf8 to 01650d0b has its CatchHandler @ 01650edc */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 01650d10 to 01650d37 has its CatchHandler @ 01650ea8 */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar12 = (long *)param_3[1];
  if (plVar12 != (long *)0x0) {
    FUN_0192a820(1,plVar12 + 1);
  }
  uVar4 = *(uint *)(param_2 + 0x20);
  uVar5 = *(uint *)(param_2 + 0x24);
  if ((uVar5 != 0) &&
     ((ulong)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 4) < (ulong)(uVar5 + uVar4))) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 01650d48 to 01650d57 has its CatchHandler @ 01650f54 */
    FUN_00e4f018(auStack_130,
                 "nn.NarrowTable offset + length too large for table size; offset is %d and length is %d but got input %s"
                );
    puVar3 = PTR_FUN_019a1ff0;
    puVar2 = PTR_FUN_019a1fe8;
    puStack_140 = PTR_FUN_019a1fe8;
    local_138 = PTR_FUN_019a1ff0;
                    /* try { // try from 01650d70 to 01650d8b has its CatchHandler @ 01650f00 */
    local_148 = (uint *)(param_2 + 0x20);
    uVar11 = FUN_00e5557c(auStack_130,&local_148);
    puStack_140 = puVar2;
    local_138 = puVar3;
    local_148 = (uint *)(param_2 + 0x24);
    uVar11 = FUN_00e5557c(uVar11,&local_148);
                    /* try { // try from 01650d9c to 01650da3 has its CatchHandler @ 01650ea4 */
    (**(code **)(*(long *)*param_3 + 0x18))(local_188);
                    /* try { // try from 01650da8 to 01650db3 has its CatchHandler @ 01650e68 */
    FUN_016405a8(auStack_178,local_188[0]);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01650dcc to 01650ddf has its CatchHandler @ 01650e44 */
    local_148 = auStack_178;
    FUN_00e5557c(uVar11,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 01650de4 to 01650e0b has its CatchHandler @ 01650e10 */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01650b48 to 01650b4f has its CatchHandler @ 01650f7c */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar2 = PTR_DAT_019a7240 + 0x10;
  puVar3 = PTR_DAT_019a7248 + 0x10;
  plVar9[1] = 0;
  *plVar9 = (long)puVar2;
  plVar9[3] = (long)puVar3;
  plVar9[4] = 0;
  plVar9[5] = 0;
  plVar9[6] = 0;
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    puVar1 = (undefined8 *)(*(long *)(lVar8 + 8) + (ulong)uVar4 * 0x10);
    uVar13 = *puVar1;
    local_190 = (long *)puVar1[1];
    local_198 = uVar13;
    if (local_190 != (long *)0x0) {
      FUN_0192a820(1,local_190 + 1);
    }
    puVar1 = (undefined8 *)plVar9[5];
    if (puVar1 == (undefined8 *)plVar9[6]) {
                    /* try { // try from 01650c60 to 01650c6b has its CatchHandler @ 01650f98 */
      FUN_0079533c(plVar9 + 4,&local_198);
    }
    else {
      *puVar1 = uVar13;
      puVar1[1] = local_190;
      if (local_190 != (long *)0x0) {
        FUN_0192a820(1,local_190 + 1);
      }
      plVar9[5] = (long)(puVar1 + 2);
    }
    plVar7 = local_190;
    if ((local_190 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_190 + 1), lVar10 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    uVar4 = uVar4 + 1;
  }
  *param_1 = plVar9 + 3;
  param_1[1] = plVar9;
  if ((plVar12 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01651034  FUN_01651034  size=824

void FUN_01651034(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 local_188;
  long *local_180;
  uint auStack_178 [6];
  undefined1 auStack_160 [24];
  uint *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((*param_3 == 0) ||
     (lVar8 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71e0,0), lVar8 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 01651234 to 01651243 has its CatchHandler @ 0165147c */
    FUN_00e4f018(auStack_130,"nn.NarrowTable expects table input; got %s");
                    /* try { // try from 01651248 to 01651253 has its CatchHandler @ 0165145c */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0165126c to 0165127f has its CatchHandler @ 01651434 */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 01651284 to 016512ab has its CatchHandler @ 016513d4 */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar12 = (long *)param_3[1];
  if (plVar12 != (long *)0x0) {
    FUN_0192a820(1,plVar12 + 1);
  }
  uVar4 = *(uint *)(param_2 + 0x20);
  uVar5 = *(uint *)(param_2 + 0x24);
  if ((uVar5 != 0) &&
     ((ulong)(*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) >> 4) < (ulong)(uVar5 + uVar4))) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 016512bc to 016512cb has its CatchHandler @ 01651424 */
    FUN_00e4f018(auStack_130,
                 "nn.NarrowTable offset + length too large for table size; offset is %d and length is %d but got input %s"
                );
    puVar3 = PTR_FUN_019a1ff0;
    puVar2 = PTR_FUN_019a1fe8;
    puStack_140 = PTR_FUN_019a1fe8;
    local_138 = PTR_FUN_019a1ff0;
                    /* try { // try from 016512e4 to 016512ff has its CatchHandler @ 0165140c */
    local_148 = (uint *)(param_2 + 0x20);
    uVar11 = FUN_00e5557c(auStack_130,&local_148);
    puStack_140 = puVar2;
    local_138 = puVar3;
    local_148 = (uint *)(param_2 + 0x24);
    uVar11 = FUN_00e5557c(uVar11,&local_148);
                    /* try { // try from 01651308 to 01651313 has its CatchHandler @ 016513d0 */
    FUN_016405a8(auStack_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 0165132c to 0165133f has its CatchHandler @ 016513a8 */
    local_148 = auStack_178;
    FUN_00e5557c(uVar11,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 01651344 to 0165136b has its CatchHandler @ 01651370 */
    FUN_01911438(uVar13,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 016510d0 to 016510d7 has its CatchHandler @ 01651474 */
  plVar9 = (long *)FUN_0068b3fc(0x38);
  plVar9[2] = 0;
  puVar2 = PTR_DAT_019a71f0 + 0x10;
  puVar3 = PTR_DAT_019a71f8 + 0x10;
  plVar9[1] = 0;
  *plVar9 = (long)puVar2;
  plVar9[3] = (long)puVar3;
  plVar9[4] = 0;
  plVar9[5] = 0;
  plVar9[6] = 0;
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    puVar1 = (undefined8 *)(*(long *)(lVar8 + 8) + (ulong)uVar4 * 0x10);
    uVar13 = *puVar1;
    local_180 = (long *)puVar1[1];
    local_188 = uVar13;
    if (local_180 != (long *)0x0) {
      FUN_0192a820(1,local_180 + 1);
    }
    puVar1 = (undefined8 *)plVar9[5];
    if (puVar1 == (undefined8 *)plVar9[6]) {
                    /* try { // try from 016511e8 to 016511f3 has its CatchHandler @ 01651490 */
      FUN_0079533c(plVar9 + 4,&local_188);
    }
    else {
      *puVar1 = uVar13;
      puVar1[1] = local_180;
      if (local_180 != (long *)0x0) {
        FUN_0192a820(1,local_180 + 1);
      }
      plVar9[5] = (long)(puVar1 + 2);
    }
    plVar7 = local_180;
    if ((local_180 != (long *)0x0) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_180 + 1), lVar10 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    uVar4 = uVar4 + 1;
  }
  *param_1 = plVar9 + 3;
  param_1[1] = plVar9;
  if ((plVar12 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0165152c  FUN_0165152c  size=332

void FUN_0165152c(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  void *local_80;
  void *local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  void *local_58;
  void *local_50;
  undefined8 local_40;
  undefined1 auStack_38 [8];
  
  if ((*param_3 != 0) &&
     (lVar1 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar1 != 0)) {
    plVar3 = (long *)param_3[1];
    if (plVar3 != (long *)0x0) {
      FUN_0192a820(1,plVar3 + 1);
    }
                    /* try { // try from 01651594 to 0165159f has its CatchHandler @ 016516f8 */
    (**(code **)(*param_2 + 0x48))(&local_58,param_2,lVar1 + 8);
                    /* try { // try from 016515a0 to 016515ab has its CatchHandler @ 016516e0 */
    FUN_00854be8(&local_80,&local_58);
                    /* try { // try from 016515b0 to 016515c3 has its CatchHandler @ 016516c4 */
    local_40 = param_4;
    FUN_0166a22c(&local_68,auStack_38,&local_80,&local_40);
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
                    /* try { // try from 016515e0 to 016515ef has its CatchHandler @ 0165168c */
    (**(code **)(*param_2 + 0x40))(param_2,lVar1,local_68,param_4);
    *param_1 = local_68;
    param_1[1] = uStack_60;
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    return;
  }
  uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 01651654 to 0165165f has its CatchHandler @ 01651678 */
  FUN_019114c0(uVar2,"NNTensorModule expected tensor input!");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01651730  FUN_01651730  size=480

void FUN_01651730(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined1 auStack_170 [24];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [24];
  undefined1 *local_128;
  undefined *puStack_120;
  undefined *local_118;
  void *local_110;
  void *local_108;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((*param_3 == 0) ||
     (lVar4 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0), lVar4 == 0)) {
    uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 01651864 to 01651873 has its CatchHandler @ 01651a20 */
    FUN_00e4f018(&local_110,"NNTensorModule %s expects tensor input; got %s");
                    /* try { // try from 0165187c to 0165188b has its CatchHandler @ 016519a0 */
    (**(code **)(*param_2 + 0x30))(auStack_158,param_2);
    puVar3 = PTR_FUN_019a1fe0;
    puVar1 = PTR_FUN_019a1fd8;
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 016518a4 to 016518af has its CatchHandler @ 01651978 */
    local_128 = auStack_158;
    uVar7 = FUN_00e5557c(&local_110,&local_128);
                    /* try { // try from 016518b8 to 016518c3 has its CatchHandler @ 01651974 */
    FUN_016405a8(auStack_170,*param_3);
    puStack_120 = puVar1;
    local_118 = puVar3;
                    /* try { // try from 016518cc to 016518df has its CatchHandler @ 01651950 */
    local_128 = auStack_170;
    FUN_00e5557c(uVar7,&local_128);
    FUN_00e4f280(auStack_140);
                    /* try { // try from 016518e4 to 0165190b has its CatchHandler @ 01651910 */
    FUN_01911438(uVar6,auStack_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar8 = (long *)param_3[1];
  if (plVar8 != (long *)0x0) {
    FUN_0192a820(1,plVar8 + 1);
  }
                    /* try { // try from 016517a4 to 016517af has its CatchHandler @ 016519e8 */
  (**(code **)(*param_2 + 0x48))(&local_110,param_2,lVar4 + 8);
                    /* try { // try from 016517b0 to 016517b7 has its CatchHandler @ 016519d0 */
  plVar5 = (long *)FUN_0068b3fc(0x38);
  plVar5[2] = 0;
  puVar1 = PTR_DAT_019a7270 + 0x10;
  *plVar5 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar5[1] = 0;
  plVar5[3] = (long)puVar1;
                    /* try { // try from 016517e4 to 016517eb has its CatchHandler @ 016519b8 */
  FUN_00854be8(plVar5 + 4,&local_110);
  *param_1 = plVar5 + 3;
  param_1[1] = plVar5;
  if (local_110 != (void *)0x0) {
    local_108 = local_110;
    free(local_110);
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01651a34  FUN_01651a34  size=8

void FUN_01651a34(undefined8 param_1)

{
  FUN_00854be8(param_1);
  return;
}


// ==== 01651a3c  FUN_01651a3c  size=248

long * FUN_01651a3c(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  plVar4 = (long *)FUN_0068b3fc(0x30);
  lVar9 = *(long *)(param_1 + 0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *plVar4 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar7 = plVar4 + 2;
  *plVar7 = 0;
  plVar4[1] = (long)plVar7;
  plVar4[3] = 0;
  plVar8 = *(long **)(param_1 + 8);
  while (puVar2 = PTR_DAT_019a7358, plVar8 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01651aa8 to 01651ab7 has its CatchHandler @ 01651b34 */
    FUN_00d112c8(plVar4 + 1,plVar7,plVar8 + 4,plVar8 + 4);
    plVar5 = (long *)plVar8[1];
    if ((long *)plVar8[1] == (long *)0x0) {
      plVar5 = plVar8 + 2;
      bVar3 = *(long **)*plVar5 != plVar8;
      plVar8 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar8 = (long *)*plVar5;
        } while (*plVar8 != lVar6);
      }
    }
    else {
      do {
        plVar8 = plVar5;
        plVar5 = (long *)*plVar8;
      } while ((long *)*plVar8 != (long *)0x0);
    }
  }
  plVar4[4] = lVar9;
  *(undefined4 *)(plVar4 + 5) = uVar1;
  *plVar4 = (long)(puVar2 + 0x10);
  return plVar4;
}


// ==== 01651b54  FUN_01651b54  size=1064

void FUN_01651b54(undefined8 *param_1,long param_2,long *param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  int *piVar10;
  int *piVar11;
  int aiStack_170 [6];
  int aiStack_158 [6];
  void *local_140;
  void *local_138;
  int *local_128;
  undefined *puStack_120;
  undefined *local_118;
  void *local_110;
  void *local_108;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar5 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0), lVar5 == 0)) {
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01651ce4 to 01651cf3 has its CatchHandler @ 01652138 */
    FUN_00e4f018(&local_110,"nn.View expects a tensor as input; got %s");
                    /* try { // try from 01651cf8 to 01651d03 has its CatchHandler @ 0165209c */
    FUN_016405a8(aiStack_158,*param_3);
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 01651d1c to 01651d2f has its CatchHandler @ 0165205c */
    local_128 = aiStack_158;
    FUN_00e5557c(&local_110,&local_128);
    FUN_00e4f280(&local_140);
                    /* try { // try from 01651d34 to 01651d5b has its CatchHandler @ 01652004 */
    FUN_01911438(uVar7,&local_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar9 = (long *)param_3[1];
  if (plVar9 != (long *)0x0) {
    FUN_0192a820(1,plVar9 + 1);
  }
                    /* try { // try from 01651bc0 to 01651bc7 has its CatchHandler @ 01652100 */
  FUN_00854be8(&local_140,lVar5 + 8);
  piVar11 = (int *)(param_2 + 0x20);
  if ((ulong)(long)*piVar11 < (ulong)((long)local_138 - (long)local_140 >> 2)) {
    local_128 = (int *)(param_2 + 0x24);
    iVar2 = *(int *)((long)local_140 + (long)*piVar11 * 4);
    if (iVar2 <= *local_128) {
      uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01651e20 to 01651e2f has its CatchHandler @ 01652088 */
      FUN_00e4f018(&local_110,
                   "nn.Narrow layer index exceeds tensor size; (index is %d but input tensor is %s")
      ;
      puStack_120 = PTR_FUN_019a7310;
      local_118 = PTR_FUN_019a7318;
                    /* try { // try from 01651e48 to 01651e53 has its CatchHandler @ 0165203c */
      uVar8 = FUN_00e5557c(&local_110,&local_128);
                    /* try { // try from 01651e58 to 01651e67 has its CatchHandler @ 01651ffc */
      FUN_016407d4(aiStack_170,&local_140);
      puStack_120 = PTR_FUN_019a1fd8;
      local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 01651e80 to 01651e93 has its CatchHandler @ 01651fd0 */
      local_128 = aiStack_170;
      FUN_00e5557c(uVar8,&local_128);
      FUN_00e4f280(aiStack_158);
                    /* try { // try from 01651e98 to 01651ebf has its CatchHandler @ 01651f8c */
      FUN_01911438(uVar7,aiStack_158);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    piVar10 = (int *)(param_2 + 0x28);
    if (*piVar10 + *local_128 <= iVar2) {
                    /* try { // try from 01651c04 to 01651c0f has its CatchHandler @ 016520e8 */
      FUN_00854be8(&local_110,&local_140);
      *(int *)((long)local_110 + (long)*piVar11 * 4) = *piVar10;
                    /* try { // try from 01651c20 to 01651c27 has its CatchHandler @ 016520d0 */
      plVar6 = (long *)FUN_0068b3fc(0x38);
      plVar6[2] = 0;
      puVar1 = PTR_DAT_019a7270 + 0x10;
      *plVar6 = (long)(PTR_DAT_019a71e8 + 0x10);
      plVar6[1] = 0;
      plVar6[3] = (long)puVar1;
                    /* try { // try from 01651c54 to 01651c5b has its CatchHandler @ 016520b4 */
      FUN_00854be8(plVar6 + 4,&local_110);
      *param_1 = plVar6 + 3;
      param_1[1] = plVar6;
      if (local_110 != (void *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
      if (local_140 != (void *)0x0) {
        local_138 = local_140;
        free(local_140);
      }
      if ((plVar9 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01651ed4 to 01651ee3 has its CatchHandler @ 01652084 */
    FUN_00e4f018(&local_110,
                 "nn.Narrow layer index+length exceeds tensor size; (index is %d and length is %d but input tensor is %s"
                );
    puVar4 = PTR_FUN_019a7318;
    puVar1 = PTR_FUN_019a7310;
    puStack_120 = PTR_FUN_019a7310;
    local_118 = PTR_FUN_019a7318;
                    /* try { // try from 01651efc to 01651f17 has its CatchHandler @ 01652044 */
    uVar8 = FUN_00e5557c(&local_110,&local_128);
    puStack_120 = puVar1;
    local_118 = puVar4;
    local_128 = piVar10;
    uVar8 = FUN_00e5557c(uVar8,&local_128);
                    /* try { // try from 01651f1c to 01651f2b has its CatchHandler @ 01651fcc */
    FUN_016407d4(aiStack_170,&local_140);
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 01651f44 to 01651f57 has its CatchHandler @ 01651fc8 */
    local_128 = aiStack_170;
    FUN_00e5557c(uVar8,&local_128);
    FUN_00e4f280(aiStack_158);
                    /* try { // try from 01651f5c to 01651f83 has its CatchHandler @ 01651f88 */
    FUN_01911438(uVar7,aiStack_158);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01651d6c to 01651d7b has its CatchHandler @ 0165208c */
  FUN_00e4f018(&local_110,"nn.Narrow layer dimension %d exceeds input tensor dims %s");
  puStack_120 = PTR_FUN_019a7310;
  local_118 = PTR_FUN_019a7318;
                    /* try { // try from 01651d94 to 01651d9f has its CatchHandler @ 01652040 */
  local_128 = piVar11;
  uVar8 = FUN_00e5557c(&local_110,&local_128);
                    /* try { // try from 01651da4 to 01651db3 has its CatchHandler @ 01652000 */
  FUN_016407d4(aiStack_170,&local_140);
  puStack_120 = PTR_FUN_019a1fd8;
  local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 01651dcc to 01651ddf has its CatchHandler @ 01651fd4 */
  local_128 = aiStack_170;
  FUN_00e5557c(uVar8,&local_128);
  FUN_00e4f280(aiStack_158);
                    /* try { // try from 01651de4 to 01651e0b has its CatchHandler @ 01651f90 */
  FUN_01911438(uVar7,aiStack_158);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0165214c  FUN_0165214c  size=428

void FUN_0165214c(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [24];
  undefined1 *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_3 == 0) ||
     (lVar4 = FUN_019224f4(*param_3,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar4 == 0)) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01652238 to 01652247 has its CatchHandler @ 01652424 */
    FUN_00e4f018(&local_110,"nn.View expects a tensor as input; got %s");
                    /* try { // try from 01652248 to 0165224f has its CatchHandler @ 016523d4 */
    plVar6 = (long *)FUN_0068b3fc(0x38);
    plVar6[2] = 0;
    puVar1 = PTR_DAT_019a71e8 + 0x10;
    puVar2 = PTR_DAT_019a7270 + 0x10;
    plVar6[1] = 0;
    *plVar6 = (long)puVar1;
    plVar6[3] = (long)puVar2;
                    /* try { // try from 01652284 to 0165228b has its CatchHandler @ 016523ac */
    FUN_00854be8(plVar6 + 4,8);
                    /* try { // try from 0165228c to 0165229b has its CatchHandler @ 0165236c */
    FUN_016405a8(auStack_158,plVar6 + 3);
    puStack_120 = PTR_FUN_019a1fd8;
    local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 016522b4 to 016522c7 has its CatchHandler @ 01652340 */
    local_128 = auStack_158;
    FUN_00e5557c(&local_110,&local_128);
    FUN_00e4f280(auStack_140);
                    /* try { // try from 016522cc to 016522f3 has its CatchHandler @ 016522f8 */
    FUN_01911438(uVar5,auStack_140);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar6 = (long *)param_3[1];
  if (plVar6 != (long *)0x0) {
    FUN_0192a820(1,plVar6 + 1);
  }
                    /* try { // try from 016521c0 to 016521cf has its CatchHandler @ 016523ec */
  FUN_01643104(&local_110,lVar4,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
               (long)*(int *)(param_2 + 0x28),param_4);
  *param_1 = local_110;
  param_1[1] = uStack_108;
  if ((plVar6 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01652438  FUN_01652438  size=228

void FUN_01652438(long *param_1,undefined8 param_2,long *param_3)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar4 = param_1 + 2;
  *plVar4 = 0;
  param_1[1] = (long)plVar4;
  param_1[3] = 0;
  plVar5 = (long *)*param_3;
  while (plVar5 != param_3 + 1) {
                    /* try { // try from 016524c4 to 016524d3 has its CatchHandler @ 01652534 */
    FUN_00d112c8(param_1 + 1,plVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = (long *)*(long *)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  *param_1 = (long)(PTR_DAT_019a7360 + 0x10);
                    /* try { // try from 01652498 to 0165249f has its CatchHandler @ 0165251c */
  FUN_0071175c(param_1 + 4,param_2);
  return;
}


// ==== 0165254c  FUN_0165254c  size=52

undefined8 FUN_0165254c(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x38);
                    /* try { // try from 0165256c to 0165256f has its CatchHandler @ 01652580 */
  FUN_01652438(uVar1,param_1 + 0x20,param_1 + 8);
  return uVar1;
}


// ==== 01652594  FUN_01652594  size=1324

void FUN_01652594(undefined8 *param_1,long param_2,long *param_3)

{
  uint *puVar1;
  undefined *puVar2;
  uint *puVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  undefined *puVar9;
  long lVar10;
  uint *puVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  uint *puVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 auStack_1c0 [3];
  undefined8 auStack_1a8 [3];
  undefined1 auStack_190 [24];
  uint *local_178;
  uint *local_170;
  uint *local_168;
  uint *local_160;
  uint *local_158;
  uint **local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((*param_3 == 0) ||
     (lVar10 = FUN_019224f4(*param_3,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0), lVar10 == 0)) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 01652994 to 016529a3 has its CatchHandler @ 01652c20 */
    FUN_00e4f018(auStack_130,"nn.View expects a tensor as input; got %s");
                    /* try { // try from 016529a8 to 016529b3 has its CatchHandler @ 01652bdc */
    FUN_016405a8(&local_178,*param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 016529cc to 016529df has its CatchHandler @ 01652bb0 */
    local_148 = &local_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(&local_160);
                    /* try { // try from 016529e4 to 01652a0b has its CatchHandler @ 01652b58 */
    FUN_01911438(uVar13,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar23 = (long *)param_3[1];
  if (plVar23 != (long *)0x0) {
    FUN_0192a820(1,plVar23 + 1);
  }
                    /* try { // try from 01652608 to 0165260f has its CatchHandler @ 01652c18 */
  FUN_00854be8(&local_160,lVar10 + 8);
  puVar16 = local_160;
  lVar10 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x28);
  uVar26 = *local_160;
  uVar19 = (lVar4 - lVar10 >> 2) + 1;
  local_178 = (uint *)0x0;
  local_170 = (uint *)0x0;
  local_168 = (uint *)0x0;
  if (uVar19 >> 0x3e != 0) {
                    /* try { // try from 01652a10 to 01652a17 has its CatchHandler @ 01652c34 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_178);
  }
                    /* try { // try from 0165263c to 01652643 has its CatchHandler @ 01652c34 */
  puVar11 = (uint *)FUN_0068b3fc(uVar19 * 4);
  local_168 = puVar11 + uVar19;
  puVar3 = puVar11 + uVar19;
  local_178 = puVar11;
  memset(puVar11,0,uVar19 * 4);
  *puVar11 = uVar26;
  local_170 = puVar3;
  if (lVar4 == lVar10) {
    iVar27 = -1;
    uVar17 = 1;
    uVar19 = (long)local_158 - (long)puVar16;
    iVar25 = -1;
    if (uVar19 == 0) goto LAB_0165273c;
LAB_016526f0:
    uVar15 = (long)puVar16 - (long)local_158;
    uVar20 = uVar19;
    if ((long)uVar19 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    uVar18 = uVar15;
    if ((long)uVar15 <= (long)uVar19) {
      uVar18 = uVar19;
    }
    uVar18 = uVar20 * (uVar18 >> 2);
    if (uVar18 < 8) {
      uVar21 = 0;
      uVar24 = 1;
    }
    else {
      uVar21 = uVar18 & 0xfffffffffffffff8;
      puVar11 = puVar16 + 4;
      iVar25 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar34 = 1;
      iVar33 = 1;
      uVar22 = uVar21;
      do {
        puVar1 = puVar11 + -4;
        puVar7 = puVar11 + -2;
        puVar8 = puVar11 + 2;
        uVar13 = *(undefined8 *)puVar11;
        uVar22 = uVar22 - 8;
        puVar11 = puVar11 + 8;
        iVar25 = (int)*(undefined8 *)puVar1 * iVar25;
        iVar28 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar28;
        iVar29 = (int)*(undefined8 *)puVar7 * iVar29;
        iVar30 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar30;
        iVar31 = (int)uVar13 * iVar31;
        iVar32 = (int)((ulong)uVar13 >> 0x20) * iVar32;
        iVar34 = (int)*(undefined8 *)puVar8 * iVar34;
        iVar33 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar33;
      } while (uVar22 != 0);
      uVar24 = iVar31 * iVar25 * iVar34 * iVar29 * iVar32 * iVar28 * iVar33 * iVar30;
      if (uVar18 - uVar21 == 0) goto LAB_016527b4;
    }
    if ((long)uVar15 <= (long)uVar19) {
      uVar15 = uVar19;
    }
    lVar10 = uVar20 * (uVar15 >> 2) - uVar21;
    puVar16 = puVar16 + uVar21;
    do {
      lVar10 = lVar10 + -1;
      uVar24 = *puVar16 * uVar24;
      puVar16 = puVar16 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar15 = 0xffffffff;
    uVar17 = 1;
    uVar19 = 0;
    do {
      while (iVar27 = (int)uVar15, uVar24 = *(uint *)(lVar10 + uVar19 * 4), (int)uVar24 < 0) {
        if (iVar27 != -1) {
          uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 0165295c to 01652967 has its CatchHandler @ 01652c5c */
          FUN_019114c0(uVar13,"NNView: found more than one free dimension.");
                    /* try { // try from 01652968 to 0165297f has its CatchHandler @ 01652c4c */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        uVar20 = uVar19 + 1;
        local_178[uVar20] = 1;
        uVar15 = uVar19 & 0xffffffff;
        iVar27 = (int)uVar19;
        lVar10 = *(long *)(param_2 + 0x20);
        uVar19 = uVar20;
        if ((ulong)(*(long *)(param_2 + 0x28) - lVar10 >> 2) <= uVar20) goto LAB_016526e4;
      }
      uVar20 = uVar19 + 1;
      local_178[uVar20] = uVar24;
      lVar10 = *(long *)(param_2 + 0x20);
      uVar17 = *(int *)(lVar10 + uVar19 * 4) * uVar17;
      uVar19 = uVar20;
    } while (uVar20 < (ulong)(*(long *)(param_2 + 0x28) - lVar10 >> 2));
LAB_016526e4:
    uVar19 = (long)local_158 - (long)local_160;
    puVar16 = local_160;
    iVar25 = iVar27;
    if (uVar19 != 0) goto LAB_016526f0;
LAB_0165273c:
    iVar27 = iVar25;
    uVar24 = 1;
  }
LAB_016527b4:
  if (iVar27 != -1) {
    uVar5 = 0;
    if (uVar17 != 0) {
      uVar5 = uVar24 / uVar17;
    }
    uVar17 = 0;
    if (uVar26 != 0) {
      uVar17 = uVar5 / uVar26;
    }
    local_178[iVar27 + 1] = uVar17;
  }
  uVar19 = (long)puVar3 - (long)local_178;
  if (uVar19 == 0) {
    uVar26 = 1;
  }
  else {
    uVar15 = uVar19;
    if ((long)uVar19 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    uVar20 = (long)local_178 - (long)puVar3;
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    uVar18 = uVar20;
    if ((long)uVar20 <= (long)uVar19) {
      uVar18 = uVar19;
    }
    uVar18 = uVar15 * (uVar18 >> 2);
    if (uVar18 < 8) {
      uVar21 = 0;
      uVar26 = 1;
    }
    else {
      uVar21 = uVar18 & 0xfffffffffffffff8;
      puVar16 = local_178 + 4;
      iVar25 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar34 = 1;
      uVar22 = uVar21;
      do {
        puVar3 = puVar16 + -4;
        puVar11 = puVar16 + -2;
        puVar1 = puVar16 + 2;
        uVar13 = *(undefined8 *)puVar16;
        uVar22 = uVar22 - 8;
        puVar16 = puVar16 + 8;
        iVar25 = (int)*(undefined8 *)puVar3 * iVar25;
        iVar27 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar27;
        iVar28 = (int)*(undefined8 *)puVar11 * iVar28;
        iVar29 = (int)((ulong)*(undefined8 *)puVar11 >> 0x20) * iVar29;
        iVar30 = (int)uVar13 * iVar30;
        iVar31 = (int)((ulong)uVar13 >> 0x20) * iVar31;
        iVar32 = (int)*(undefined8 *)puVar1 * iVar32;
        iVar34 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar34;
      } while (uVar22 != 0);
      uVar26 = iVar30 * iVar25 * iVar32 * iVar28 * iVar31 * iVar27 * iVar34 * iVar29;
      if (uVar18 - uVar21 == 0) goto LAB_0165288c;
    }
    if ((long)uVar20 <= (long)uVar19) {
      uVar20 = uVar19;
    }
    lVar10 = uVar15 * (uVar20 >> 2) - uVar21;
    puVar16 = local_178 + uVar21;
    do {
      lVar10 = lVar10 + -1;
      uVar26 = *puVar16 * uVar26;
      puVar16 = puVar16 + 1;
    } while (lVar10 != 0);
  }
LAB_0165288c:
  if (uVar26 != uVar24) {
    uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 01652a24 to 01652a33 has its CatchHandler @ 01652bd8 */
    FUN_00e4f018(auStack_130,"nn.View size mismatch between input %s and output %s");
                    /* try { // try from 01652a34 to 01652a43 has its CatchHandler @ 01652b90 */
    FUN_016407d4(auStack_1a8,&local_160);
    puVar9 = PTR_FUN_019a1fe0;
    puVar2 = PTR_FUN_019a1fd8;
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01652a5c to 01652a67 has its CatchHandler @ 01652b30 */
    local_148 = (uint **)auStack_1a8;
    uVar14 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01652a6c to 01652a7b has its CatchHandler @ 01652b2c */
    FUN_016407d4(auStack_1c0,&local_178);
    puStack_140 = puVar2;
    local_138 = puVar9;
                    /* try { // try from 01652a84 to 01652a97 has its CatchHandler @ 01652b08 */
    local_148 = (uint **)auStack_1c0;
    FUN_00e5557c(uVar14,&local_148);
    FUN_00e4f280(auStack_190);
                    /* try { // try from 01652a9c to 01652ac3 has its CatchHandler @ 01652ac8 */
    FUN_01911438(uVar13,auStack_190);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 01652894 to 0165289b has its CatchHandler @ 01652c14 */
  plVar12 = (long *)FUN_0068b3fc(0x38);
  plVar12[2] = 0;
  puVar2 = PTR_DAT_019a7270 + 0x10;
  *plVar12 = (long)(PTR_DAT_019a71e8 + 0x10);
  plVar12[1] = 0;
  plVar12[3] = (long)puVar2;
                    /* try { // try from 016528c8 to 016528cf has its CatchHandler @ 01652bf4 */
  FUN_00854be8(plVar12 + 4,&local_178);
  *param_1 = plVar12 + 3;
  param_1[1] = plVar12;
  if (local_178 != (uint *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (local_160 != (uint *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if ((plVar23 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar23 + 1), lVar10 == 0)) {
    (**(code **)(*plVar23 + 0x10))(plVar23);
    FUN_01910a4c(plVar23);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01652cbc  FUN_01652cbc  size=712

void FUN_01652cbc(long *param_1,long *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auStack_178 [8];
  long *local_170;
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 *local_138;
  undefined *puStack_130;
  undefined *local_128;
  long local_120;
  long *local_118;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar10 = (long *)*param_3;
  if ((plVar10 == (long *)0x0) ||
     (lVar5 = FUN_019224f4(plVar10,PTR_PTR_019a7228,PTR_DAT_019a7230,0), lVar5 == 0)) {
    uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01652ec4 to 01652ed3 has its CatchHandler @ 01653118 */
    FUN_00e4f018(&local_120,"nn.View expects a tensor as input; got %s");
                    /* try { // try from 01652ed4 to 01652edb has its CatchHandler @ 01653060 */
    plVar10 = (long *)FUN_0068b3fc(0x38);
    plVar10[2] = 0;
    puVar1 = PTR_DAT_019a71e8 + 0x10;
    puVar2 = PTR_DAT_019a7270 + 0x10;
    plVar10[1] = 0;
    *plVar10 = (long)puVar1;
    plVar10[3] = (long)puVar2;
                    /* try { // try from 01652f10 to 01652f17 has its CatchHandler @ 01653038 */
    FUN_00854be8(plVar10 + 4,8);
                    /* try { // try from 01652f18 to 01652f27 has its CatchHandler @ 01652ff8 */
    FUN_016405a8(auStack_168,plVar10 + 3);
    puStack_130 = PTR_FUN_019a1fd8;
    local_128 = PTR_FUN_019a1fe0;
                    /* try { // try from 01652f40 to 01652f53 has its CatchHandler @ 01652fcc */
    local_138 = auStack_168;
    FUN_00e5557c(&local_120,&local_138);
    FUN_00e4f280(auStack_150);
                    /* try { // try from 01652f58 to 01652f7f has its CatchHandler @ 01652f84 */
    FUN_01911438(uVar8,auStack_150);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar9 = (long *)param_3[1];
  if (plVar9 != (long *)0x0) {
    FUN_0192a820(1,plVar9 + 1);
    plVar10 = (long *)*param_3;
  }
                    /* try { // try from 01652d38 to 01652d43 has its CatchHandler @ 016530e0 */
  (**(code **)(*plVar10 + 0x18))(auStack_178,plVar10);
                    /* try { // try from 01652d4c to 01652d5b has its CatchHandler @ 016530a8 */
  (**(code **)(*param_2 + 0x18))(&local_120,param_2,auStack_178);
  if (local_120 == 0) {
    lVar6 = 0;
    plVar10 = (long *)0x0;
    plVar4 = local_118;
  }
  else {
    lVar6 = FUN_019224f4(local_120,PTR_PTR_019a71d0,PTR_DAT_019a71d8,0);
    plVar10 = local_118;
    plVar4 = local_118;
    if (lVar6 == 0) {
      plVar10 = (long *)0x0;
    }
    else if (local_118 != (long *)0x0) {
      FUN_0192a820(1,local_118 + 1);
      plVar4 = local_118;
    }
  }
  local_118 = plVar4;
  if ((plVar4 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if ((local_170 != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar7 == 0)) {
    (**(code **)(*local_170 + 0x10))(local_170);
    FUN_01910a4c(local_170);
  }
                    /* try { // try from 01652e20 to 01652e2b has its CatchHandler @ 01653078 */
  FUN_01643608(&local_120,lVar5,lVar6 + 8);
  *param_1 = local_120;
  param_1[1] = (long)local_118;
  if ((plVar10 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar5 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_01910a4c(plVar10);
  }
  if ((plVar9 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0165312c  FUN_0165312c  size=216

long * FUN_0165312c(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01653188 to 01653197 has its CatchHandler @ 01653204 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7368 + 0x10);
  return plVar2;
}


// ==== 01653224  FUN_01653224  size=1004

/* WARNING: Removing unreachable block (ram,0x01653424) */

void FUN_01653224(undefined8 param_1,long param_2,long param_3)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 auVar28 [16];
  undefined1 auVar33 [16];
  undefined1 auStack_170 [24];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [24];
  undefined1 *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined1 auStack_110 [200];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar11 = *(long *)(param_2 + 8);
  uVar10 = *(long *)(param_2 + 0x10) - lVar11;
  if (uVar10 == 0) {
    iVar21 = 1;
  }
  else {
    uVar13 = uVar10;
    if ((long)uVar10 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    uVar17 = lVar11 - *(long *)(param_2 + 0x10);
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar19 = uVar17;
    if ((long)uVar17 <= (long)uVar10) {
      uVar19 = uVar10;
    }
    uVar19 = uVar13 * (uVar19 >> 2);
    if (uVar19 < 8) {
      uVar20 = 0;
      iVar21 = 1;
    }
    else {
      uVar20 = uVar19 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(lVar11 + 0x10);
      iVar21 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar32 = 1;
      iVar26 = 1;
      iVar29 = 1;
      iVar30 = 1;
      uVar9 = uVar20;
      do {
        auVar33 = *(undefined1 (*) [16])(puVar6 + -2);
        puVar3 = puVar6 + 1;
        uVar7 = *puVar6;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
        iVar21 = auVar33._0_4_ * iVar21;
        iVar23 = auVar33._4_4_ * iVar23;
        iVar24 = auVar33._8_4_ * iVar24;
        iVar25 = auVar33._12_4_ * iVar25;
        iVar26 = (int)uVar7 * iVar26;
        iVar29 = (int)((ulong)uVar7 >> 0x20) * iVar29;
        iVar30 = (int)*puVar3 * iVar30;
        iVar32 = (int)((ulong)*puVar3 >> 0x20) * iVar32;
      } while (uVar9 != 0);
      iVar21 = iVar26 * iVar21 * iVar30 * iVar24 * iVar29 * iVar23 * iVar32 * iVar25;
      if (uVar19 - uVar20 == 0) goto LAB_01653308;
    }
    if ((long)uVar17 <= (long)uVar10) {
      uVar17 = uVar10;
    }
    lVar15 = uVar13 * (uVar17 >> 2) - uVar20;
    piVar12 = (int *)(lVar11 + uVar20 * 4);
    do {
      lVar15 = lVar15 + -1;
      iVar21 = *piVar12 * iVar21;
      piVar12 = piVar12 + 1;
    } while (lVar15 != 0);
  }
LAB_01653308:
  lVar11 = *(long *)(param_3 + 8);
  uVar10 = *(long *)(param_3 + 0x10) - lVar11;
  if (uVar10 == 0) {
    if (iVar21 != 1) goto LAB_01653560;
LAB_01653410:
    uVar10 = 1;
    uVar13 = *(ulong *)(param_2 + 0x20);
    uVar17 = *(ulong *)(param_3 + 0x20);
LAB_016534cc:
    uVar19 = 0;
  }
  else {
    uVar13 = uVar10;
    if ((long)uVar10 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    uVar17 = lVar11 - *(long *)(param_3 + 0x10);
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar19 = uVar17;
    if ((long)uVar17 <= (long)uVar10) {
      uVar19 = uVar10;
    }
    uVar19 = uVar13 * (uVar19 >> 2);
    if (uVar19 < 8) {
      uVar20 = 0;
      iVar23 = 1;
LAB_016533a8:
      uVar19 = uVar17;
      if ((long)uVar17 <= (long)uVar10) {
        uVar19 = uVar10;
      }
      lVar15 = uVar13 * (uVar19 >> 2) - uVar20;
      piVar12 = (int *)(lVar11 + uVar20 * 4);
      do {
        lVar15 = lVar15 + -1;
        iVar23 = *piVar12 * iVar23;
        piVar12 = piVar12 + 1;
      } while (lVar15 != 0);
    }
    else {
      uVar20 = uVar19 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(lVar11 + 0x10);
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar31 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar32 = 1;
      uVar9 = uVar20;
      do {
        auVar33 = *(undefined1 (*) [16])(puVar6 + -2);
        puVar3 = puVar6 + 1;
        uVar7 = *puVar6;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
        iVar23 = auVar33._0_4_ * iVar23;
        iVar24 = auVar33._4_4_ * iVar24;
        iVar25 = auVar33._8_4_ * iVar25;
        iVar26 = auVar33._12_4_ * iVar26;
        iVar29 = (int)uVar7 * iVar29;
        iVar30 = (int)((ulong)uVar7 >> 0x20) * iVar30;
        iVar32 = (int)*puVar3 * iVar32;
        iVar31 = (int)((ulong)*puVar3 >> 0x20) * iVar31;
      } while (uVar9 != 0);
      iVar23 = iVar29 * iVar23 * iVar32 * iVar25 * iVar30 * iVar24 * iVar31 * iVar26;
      if (uVar19 - uVar20 != 0) goto LAB_016533a8;
    }
    if (iVar23 != iVar21) {
LAB_01653560:
      uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 0165356c to 0165357b has its CatchHandler @ 016536bc */
      FUN_00e4f018(auStack_110,"NNReLU: input size %s does not match output size %s");
                    /* try { // try from 0165357c to 0165358b has its CatchHandler @ 016536a0 */
      FUN_016407d4(auStack_158,(long *)(param_2 + 8));
      puVar5 = PTR_FUN_019a1fe0;
      puVar4 = PTR_FUN_019a1fd8;
      puStack_120 = PTR_FUN_019a1fd8;
      local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 016535a4 to 016535af has its CatchHandler @ 01653678 */
      local_128 = auStack_158;
      uVar8 = FUN_00e5557c(auStack_110,&local_128);
                    /* try { // try from 016535b4 to 016535c3 has its CatchHandler @ 01653674 */
      FUN_016407d4(auStack_170,(long *)(param_3 + 8));
      puStack_120 = puVar4;
      local_118 = puVar5;
                    /* try { // try from 016535cc to 016535df has its CatchHandler @ 01653650 */
      local_128 = auStack_170;
      FUN_00e5557c(uVar8,&local_128);
      FUN_00e4f280(auStack_140);
                    /* try { // try from 016535e4 to 0165360b has its CatchHandler @ 01653610 */
      FUN_01911438(uVar7,auStack_140);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar10 == 0) goto LAB_01653410;
    uVar13 = uVar10;
    if ((long)uVar10 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar19 = uVar17;
    if ((long)uVar17 <= (long)uVar10) {
      uVar19 = uVar10;
    }
    uVar19 = uVar13 * (uVar19 >> 2);
    if (uVar19 < 8) {
      uVar20 = 0;
      uVar22 = 1;
LAB_01653470:
      if ((long)uVar17 <= (long)uVar10) {
        uVar17 = uVar10;
      }
      lVar15 = uVar13 * (uVar17 >> 2) - uVar20;
      piVar12 = (int *)(lVar11 + uVar20 * 4);
      do {
        lVar15 = lVar15 + -1;
        uVar22 = *piVar12 * uVar22;
        piVar12 = piVar12 + 1;
      } while (lVar15 != 0);
    }
    else {
      uVar20 = uVar19 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(lVar11 + 0x10);
      iVar21 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar32 = 1;
      iVar26 = 1;
      iVar29 = 1;
      iVar30 = 1;
      uVar9 = uVar20;
      do {
        auVar33 = *(undefined1 (*) [16])(puVar6 + -2);
        puVar3 = puVar6 + 1;
        uVar7 = *puVar6;
        uVar9 = uVar9 - 8;
        puVar6 = puVar6 + 4;
        iVar21 = auVar33._0_4_ * iVar21;
        iVar23 = auVar33._4_4_ * iVar23;
        iVar24 = auVar33._8_4_ * iVar24;
        iVar25 = auVar33._12_4_ * iVar25;
        iVar26 = (int)uVar7 * iVar26;
        iVar29 = (int)((ulong)uVar7 >> 0x20) * iVar29;
        iVar30 = (int)*puVar3 * iVar30;
        iVar32 = (int)((ulong)*puVar3 >> 0x20) * iVar32;
      } while (uVar9 != 0);
      uVar22 = iVar26 * iVar21 * iVar30 * iVar24 * iVar29 * iVar23 * iVar32 * iVar25;
      if (uVar19 - uVar20 != 0) goto LAB_01653470;
    }
    if (uVar22 == 0) goto LAB_016534f8;
    uVar10 = (ulong)uVar22;
    uVar13 = *(ulong *)(param_2 + 0x20);
    uVar17 = *(ulong *)(param_3 + 0x20);
    if ((uVar10 < 8) || ((uVar17 < uVar13 + uVar10 * 4 && (uVar13 < uVar17 + uVar10 * 4))))
    goto LAB_016534cc;
    uVar19 = uVar10 & 0xfffffff8;
    pauVar18 = (undefined1 (*) [16])(uVar13 + 0x10);
    puVar6 = (undefined8 *)(uVar17 + 0x10);
    uVar9 = uVar19;
    do {
      pauVar1 = pauVar18 + -1;
      auVar33 = *pauVar18;
      pauVar18 = pauVar18 + 2;
      uVar9 = uVar9 - 8;
      auVar28 = NEON_fmaxnm(*pauVar1,ZEXT816(0),4);
      auVar33 = NEON_fmaxnm(auVar33,ZEXT816(0),4);
      puVar6[-1] = auVar28._8_8_;
      puVar6[-2] = auVar28._0_8_;
      puVar6[1] = auVar33._8_8_;
      *puVar6 = auVar33._0_8_;
      puVar6 = puVar6 + 4;
    } while (uVar9 != 0);
    if (uVar10 == uVar19) goto LAB_016534f8;
  }
  lVar11 = uVar10 - uVar19;
  pfVar14 = (float *)(uVar13 + uVar19 * 4);
  pfVar16 = (float *)(uVar17 + uVar19 * 4);
  do {
    fVar27 = *pfVar14;
    lVar11 = lVar11 + -1;
    if (fVar27 <= 0.0) {
      fVar27 = 0.0;
    }
    *pfVar16 = fVar27;
    pfVar14 = pfVar14 + 1;
    pfVar16 = pfVar16 + 1;
  } while (lVar11 != 0);
LAB_016534f8:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016536d0  FUN_016536d0  size=216

long * FUN_016536d0(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 0165372c to 0165373b has its CatchHandler @ 016537a8 */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7370 + 0x10);
  return plVar2;
}


// ==== 016537c8  FUN_016537c8  size=1116

/* WARNING: Removing unreachable block (ram,0x016539d0) */

void FUN_016537c8(undefined8 param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  float *pfVar18;
  float *pfVar19;
  ulong uVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float afStack_178 [6];
  undefined1 auStack_160 [24];
  float *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar10 = *(long *)(param_2 + 8);
  uVar17 = *(long *)(param_2 + 0x10) - lVar10;
  if (uVar17 == 0) {
    iVar23 = 1;
  }
  else {
    uVar20 = uVar17;
    if ((long)uVar17 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar13 = lVar10 - *(long *)(param_2 + 0x10);
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    uVar14 = uVar13;
    if ((long)uVar13 <= (long)uVar17) {
      uVar14 = uVar17;
    }
    uVar14 = uVar20 * (uVar14 >> 2);
    if (uVar14 < 8) {
      uVar15 = 0;
      iVar23 = 1;
    }
    else {
      uVar15 = uVar14 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(lVar10 + 0x10);
      iVar33 = 1;
      iVar23 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar34 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar38 = 1;
      uVar7 = uVar15;
      do {
        puVar1 = puVar16 + -2;
        puVar3 = puVar16 + -1;
        puVar4 = puVar16 + 1;
        uVar8 = *puVar16;
        uVar7 = uVar7 - 8;
        puVar16 = puVar16 + 4;
        iVar23 = (int)*puVar1 * iVar23;
        iVar31 = (int)((ulong)*puVar1 >> 0x20) * iVar31;
        iVar32 = (int)*puVar3 * iVar32;
        iVar33 = (int)((ulong)*puVar3 >> 0x20) * iVar33;
        iVar34 = (int)uVar8 * iVar34;
        iVar35 = (int)((ulong)uVar8 >> 0x20) * iVar35;
        iVar36 = (int)*puVar4 * iVar36;
        iVar38 = (int)((ulong)*puVar4 >> 0x20) * iVar38;
      } while (uVar7 != 0);
      iVar23 = iVar34 * iVar23 * iVar36 * iVar32 * iVar35 * iVar31 * iVar38 * iVar33;
      if (uVar14 - uVar15 == 0) goto LAB_016538b4;
    }
    if ((long)uVar13 <= (long)uVar17) {
      uVar13 = uVar17;
    }
    lVar12 = uVar20 * (uVar13 >> 2) - uVar15;
    piVar11 = (int *)(lVar10 + uVar15 * 4);
    do {
      lVar12 = lVar12 + -1;
      iVar23 = *piVar11 * iVar23;
      piVar11 = piVar11 + 1;
    } while (lVar12 != 0);
  }
LAB_016538b4:
  lVar10 = *(long *)(param_3 + 8);
  uVar17 = *(long *)(param_3 + 0x10) - lVar10;
  if (uVar17 == 0) {
    if (iVar23 != 1) goto LAB_01653b70;
LAB_016539bc:
    uVar17 = 1;
    pfVar18 = *(float **)(param_2 + 0x20);
    pfVar19 = *(float **)(param_3 + 0x20);
LAB_01653a78:
    uVar20 = 0;
  }
  else {
    uVar20 = uVar17;
    if ((long)uVar17 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar13 = lVar10 - *(long *)(param_3 + 0x10);
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    uVar14 = uVar13;
    if ((long)uVar13 <= (long)uVar17) {
      uVar14 = uVar17;
    }
    uVar14 = uVar20 * (uVar14 >> 2);
    if (uVar14 < 8) {
      uVar15 = 0;
      iVar31 = 1;
LAB_01653954:
      uVar14 = uVar13;
      if ((long)uVar13 <= (long)uVar17) {
        uVar14 = uVar17;
      }
      lVar12 = uVar20 * (uVar14 >> 2) - uVar15;
      piVar11 = (int *)(lVar10 + uVar15 * 4);
      do {
        lVar12 = lVar12 + -1;
        iVar31 = *piVar11 * iVar31;
        piVar11 = piVar11 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar15 = uVar14 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(lVar10 + 0x10);
      iVar34 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar38 = 1;
      iVar37 = 1;
      uVar7 = uVar15;
      do {
        puVar1 = puVar16 + -2;
        puVar3 = puVar16 + -1;
        puVar4 = puVar16 + 1;
        uVar8 = *puVar16;
        uVar7 = uVar7 - 8;
        puVar16 = puVar16 + 4;
        iVar31 = (int)*puVar1 * iVar31;
        iVar32 = (int)((ulong)*puVar1 >> 0x20) * iVar32;
        iVar33 = (int)*puVar3 * iVar33;
        iVar34 = (int)((ulong)*puVar3 >> 0x20) * iVar34;
        iVar35 = (int)uVar8 * iVar35;
        iVar36 = (int)((ulong)uVar8 >> 0x20) * iVar36;
        iVar38 = (int)*puVar4 * iVar38;
        iVar37 = (int)((ulong)*puVar4 >> 0x20) * iVar37;
      } while (uVar7 != 0);
      iVar31 = iVar35 * iVar31 * iVar38 * iVar33 * iVar36 * iVar32 * iVar37 * iVar34;
      if (uVar14 - uVar15 != 0) goto LAB_01653954;
    }
    if (iVar31 != iVar23) {
LAB_01653b70:
      uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 01653b80 to 01653b8f has its CatchHandler @ 01653cd0 */
      FUN_00e4f018(auStack_130,"NNSigmoid: input size %s does not match output size %s");
                    /* try { // try from 01653b90 to 01653b9f has its CatchHandler @ 01653cb4 */
      FUN_016407d4(afStack_178,(long *)(param_2 + 8));
      puVar6 = PTR_FUN_019a1fe0;
      puVar5 = PTR_FUN_019a1fd8;
      puStack_140 = PTR_FUN_019a1fd8;
      local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01653bb8 to 01653bc3 has its CatchHandler @ 01653c8c */
      local_148 = afStack_178;
      uVar9 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 01653bc8 to 01653bd7 has its CatchHandler @ 01653c88 */
      FUN_016407d4(&fStack_190,(long *)(param_3 + 8));
      puStack_140 = puVar5;
      local_138 = puVar6;
                    /* try { // try from 01653be0 to 01653bf3 has its CatchHandler @ 01653c64 */
      local_148 = &fStack_190;
      FUN_00e5557c(uVar9,&local_148);
      FUN_00e4f280(auStack_160);
                    /* try { // try from 01653bf8 to 01653c1f has its CatchHandler @ 01653c24 */
      FUN_01911438(uVar8,auStack_160);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar17 == 0) goto LAB_016539bc;
    uVar20 = uVar17;
    if ((long)uVar17 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    uVar14 = uVar13;
    if ((long)uVar13 <= (long)uVar17) {
      uVar14 = uVar17;
    }
    uVar14 = uVar20 * (uVar14 >> 2);
    if (uVar14 < 8) {
      uVar15 = 0;
      uVar24 = 1;
LAB_01653a1c:
      if ((long)uVar13 <= (long)uVar17) {
        uVar13 = uVar17;
      }
      lVar12 = uVar20 * (uVar13 >> 2) - uVar15;
      piVar11 = (int *)(lVar10 + uVar15 * 4);
      do {
        lVar12 = lVar12 + -1;
        uVar24 = *piVar11 * uVar24;
        piVar11 = piVar11 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar15 = uVar14 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)(lVar10 + 0x10);
      iVar33 = 1;
      iVar23 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar34 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar38 = 1;
      uVar7 = uVar15;
      do {
        puVar1 = puVar16 + -2;
        puVar3 = puVar16 + -1;
        puVar4 = puVar16 + 1;
        uVar8 = *puVar16;
        uVar7 = uVar7 - 8;
        puVar16 = puVar16 + 4;
        iVar23 = (int)*puVar1 * iVar23;
        iVar31 = (int)((ulong)*puVar1 >> 0x20) * iVar31;
        iVar32 = (int)*puVar3 * iVar32;
        iVar33 = (int)((ulong)*puVar3 >> 0x20) * iVar33;
        iVar34 = (int)uVar8 * iVar34;
        iVar35 = (int)((ulong)uVar8 >> 0x20) * iVar35;
        iVar36 = (int)*puVar4 * iVar36;
        iVar38 = (int)((ulong)*puVar4 >> 0x20) * iVar38;
      } while (uVar7 != 0);
      uVar24 = iVar34 * iVar23 * iVar36 * iVar32 * iVar35 * iVar31 * iVar38 * iVar33;
      if (uVar14 - uVar15 != 0) goto LAB_01653a1c;
    }
    if (uVar24 == 0) goto LAB_01653ab0;
    uVar17 = (ulong)uVar24;
    pfVar18 = *(float **)(param_2 + 0x20);
    pfVar19 = *(float **)(param_3 + 0x20);
    if ((uVar17 < 4) || ((pfVar19 < pfVar18 + uVar17 && (pfVar18 < pfVar19 + uVar17))))
    goto LAB_01653a78;
    uVar20 = uVar17 & 0xfffffffc;
    auVar29 = NEON_fmov(0x3f800000,4);
    uVar13 = uVar20;
    pfVar21 = pfVar19;
    pfVar22 = pfVar18;
    do {
      fVar25 = *pfVar22;
      fStack_190 = -pfVar22[2];
      fStack_18c = -pfVar22[3];
      fVar26 = expf(-pfVar22[1]);
      fVar25 = expf(-fVar25);
      fVar27 = expf(fStack_198);
      fVar28 = expf(fStack_194);
      uVar13 = uVar13 - 4;
      auVar30._0_8_ =
           CONCAT44(auVar29._4_4_ / (fVar26 + auVar29._4_4_),
                    auVar29._0_4_ / (fVar25 + auVar29._0_4_));
      auVar30._8_4_ = auVar29._8_4_ / (fVar27 + auVar29._8_4_);
      auVar30._12_4_ = auVar29._12_4_ / (fVar28 + auVar29._12_4_);
      *(long *)(pfVar21 + 2) = auVar30._8_8_;
      *(undefined8 *)pfVar21 = auVar30._0_8_;
      pfVar21 = pfVar21 + 4;
      pfVar22 = pfVar22 + 4;
    } while (uVar13 != 0);
    if (uVar17 == uVar20) goto LAB_01653ab0;
  }
  lVar10 = uVar17 - uVar20;
  pfVar18 = pfVar18 + uVar20;
  pfVar19 = pfVar19 + uVar20;
  do {
    fVar25 = expf(-*pfVar18);
    lVar10 = lVar10 + -1;
    *pfVar19 = 1.0 / (fVar25 + 1.0);
    pfVar18 = pfVar18 + 1;
    pfVar19 = pfVar19 + 1;
  } while (lVar10 != 0);
LAB_01653ab0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01653ce4  FUN_01653ce4  size=216

long * FUN_01653ce4(long param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x20);
  *plVar2 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar5 = plVar2 + 2;
  *plVar5 = 0;
  plVar2[1] = (long)plVar5;
  plVar2[3] = 0;
  plVar6 = *(long **)(param_1 + 8);
  while (plVar6 != (long *)(param_1 + 0x10)) {
                    /* try { // try from 01653d40 to 01653d4f has its CatchHandler @ 01653dbc */
    FUN_00d112c8(plVar2 + 1,plVar5,plVar6 + 4,plVar6 + 4);
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = *(long **)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar4 = *plVar3;
          plVar3 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  *plVar2 = (long)(PTR_DAT_019a7378 + 0x10);
  return plVar2;
}


// ==== 01653ddc  FUN_01653ddc  size=868

void FUN_01653ddc(undefined8 param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  uint uVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auStack_170 [24];
  undefined1 auStack_158 [24];
  undefined1 auStack_140 [24];
  undefined1 *local_128;
  undefined *puStack_120;
  undefined *local_118;
  undefined1 auStack_110 [200];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar11 = *(long *)(param_2 + 8);
  uVar18 = *(long *)(param_2 + 0x10) - lVar11;
  if (uVar18 == 0) {
    iVar21 = 1;
  }
  else {
    uVar2 = uVar18;
    if ((long)uVar18 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar14 = lVar11 - *(long *)(param_2 + 0x10);
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar15 = uVar14;
    if ((long)uVar14 <= (long)uVar18) {
      uVar15 = uVar18;
    }
    uVar15 = uVar2 * (uVar15 >> 2);
    if (uVar15 < 8) {
      uVar16 = 0;
      iVar21 = 1;
    }
    else {
      uVar16 = uVar15 & 0xfffffffffffffff8;
      puVar17 = (undefined8 *)(lVar11 + 0x10);
      iVar21 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar31 = 1;
      uVar8 = uVar16;
      do {
        puVar1 = puVar17 + -2;
        puVar4 = puVar17 + -1;
        puVar5 = puVar17 + 1;
        uVar9 = *puVar17;
        uVar8 = uVar8 - 8;
        puVar17 = puVar17 + 4;
        iVar21 = (int)*puVar1 * iVar21;
        iVar24 = (int)((ulong)*puVar1 >> 0x20) * iVar24;
        iVar25 = (int)*puVar4 * iVar25;
        iVar26 = (int)((ulong)*puVar4 >> 0x20) * iVar26;
        iVar27 = (int)uVar9 * iVar27;
        iVar28 = (int)((ulong)uVar9 >> 0x20) * iVar28;
        iVar29 = (int)*puVar5 * iVar29;
        iVar31 = (int)((ulong)*puVar5 >> 0x20) * iVar31;
      } while (uVar8 != 0);
      iVar21 = iVar27 * iVar21 * iVar29 * iVar25 * iVar28 * iVar24 * iVar31 * iVar26;
      if (uVar15 - uVar16 == 0) goto LAB_01653ec0;
    }
    if ((long)uVar14 <= (long)uVar18) {
      uVar14 = uVar18;
    }
    lVar13 = uVar2 * (uVar14 >> 2) - uVar16;
    piVar12 = (int *)(lVar11 + uVar16 * 4);
    do {
      lVar13 = lVar13 + -1;
      iVar21 = *piVar12 * iVar21;
      piVar12 = piVar12 + 1;
    } while (lVar13 != 0);
  }
LAB_01653ec0:
  lVar11 = *(long *)(param_3 + 8);
  uVar18 = *(long *)(param_3 + 0x10) - lVar11;
  if (uVar18 == 0) {
    if (iVar21 != 1) goto LAB_0165408c;
LAB_01653fc8:
    uVar18 = 1;
  }
  else {
    uVar2 = uVar18;
    if ((long)uVar18 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar14 = lVar11 - *(long *)(param_3 + 0x10);
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar15 = uVar14;
    if ((long)uVar14 <= (long)uVar18) {
      uVar15 = uVar18;
    }
    uVar15 = uVar2 * (uVar15 >> 2);
    if (uVar15 < 8) {
      uVar16 = 0;
      iVar24 = 1;
LAB_01653f60:
      uVar15 = uVar14;
      if ((long)uVar14 <= (long)uVar18) {
        uVar15 = uVar18;
      }
      lVar13 = uVar2 * (uVar15 >> 2) - uVar16;
      piVar12 = (int *)(lVar11 + uVar16 * 4);
      do {
        lVar13 = lVar13 + -1;
        iVar24 = *piVar12 * iVar24;
        piVar12 = piVar12 + 1;
      } while (lVar13 != 0);
    }
    else {
      uVar16 = uVar15 & 0xfffffffffffffff8;
      puVar17 = (undefined8 *)(lVar11 + 0x10);
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar31 = 1;
      iVar30 = 1;
      uVar8 = uVar16;
      do {
        puVar1 = puVar17 + -2;
        puVar4 = puVar17 + -1;
        puVar5 = puVar17 + 1;
        uVar9 = *puVar17;
        uVar8 = uVar8 - 8;
        puVar17 = puVar17 + 4;
        iVar24 = (int)*puVar1 * iVar24;
        iVar25 = (int)((ulong)*puVar1 >> 0x20) * iVar25;
        iVar26 = (int)*puVar4 * iVar26;
        iVar27 = (int)((ulong)*puVar4 >> 0x20) * iVar27;
        iVar28 = (int)uVar9 * iVar28;
        iVar29 = (int)((ulong)uVar9 >> 0x20) * iVar29;
        iVar31 = (int)*puVar5 * iVar31;
        iVar30 = (int)((ulong)*puVar5 >> 0x20) * iVar30;
      } while (uVar8 != 0);
      iVar24 = iVar28 * iVar24 * iVar31 * iVar26 * iVar29 * iVar25 * iVar30 * iVar27;
      if (uVar15 - uVar16 != 0) goto LAB_01653f60;
    }
    if (iVar24 != iVar21) {
LAB_0165408c:
      uVar9 = FUN_01920e78(0x10);
                    /* try { // try from 0165409c to 016540ab has its CatchHandler @ 016541ec */
      FUN_00e4f018(auStack_110,"NNTanh: input size %s does not match output size %s");
                    /* try { // try from 016540ac to 016540bb has its CatchHandler @ 016541d0 */
      FUN_016407d4(auStack_158,(long *)(param_2 + 8));
      puVar7 = PTR_FUN_019a1fe0;
      puVar6 = PTR_FUN_019a1fd8;
      puStack_120 = PTR_FUN_019a1fd8;
      local_118 = PTR_FUN_019a1fe0;
                    /* try { // try from 016540d4 to 016540df has its CatchHandler @ 016541a8 */
      local_128 = auStack_158;
      uVar10 = FUN_00e5557c(auStack_110,&local_128);
                    /* try { // try from 016540e4 to 016540f3 has its CatchHandler @ 016541a4 */
      FUN_016407d4(auStack_170,(long *)(param_3 + 8));
      puStack_120 = puVar6;
      local_118 = puVar7;
                    /* try { // try from 016540fc to 0165410f has its CatchHandler @ 01654180 */
      local_128 = auStack_170;
      FUN_00e5557c(uVar10,&local_128);
      FUN_00e4f280(auStack_140);
                    /* try { // try from 01654114 to 0165413b has its CatchHandler @ 01654140 */
      FUN_01911438(uVar9,auStack_140);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if (uVar18 == 0) goto LAB_01653fc8;
    uVar2 = uVar18;
    if ((long)uVar18 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar15 = uVar14;
    if ((long)uVar14 <= (long)uVar18) {
      uVar15 = uVar18;
    }
    uVar15 = uVar2 * (uVar15 >> 2);
    if (uVar15 < 8) {
      uVar16 = 0;
      uVar22 = 1;
LAB_01654018:
      if ((long)uVar14 <= (long)uVar18) {
        uVar14 = uVar18;
      }
      lVar13 = uVar2 * (uVar14 >> 2) - uVar16;
      piVar12 = (int *)(lVar11 + uVar16 * 4);
      do {
        lVar13 = lVar13 + -1;
        uVar22 = *piVar12 * uVar22;
        piVar12 = piVar12 + 1;
      } while (lVar13 != 0);
    }
    else {
      uVar16 = uVar15 & 0xfffffffffffffff8;
      puVar17 = (undefined8 *)(lVar11 + 0x10);
      iVar21 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar31 = 1;
      uVar8 = uVar16;
      do {
        puVar1 = puVar17 + -2;
        puVar4 = puVar17 + -1;
        puVar5 = puVar17 + 1;
        uVar9 = *puVar17;
        uVar8 = uVar8 - 8;
        puVar17 = puVar17 + 4;
        iVar21 = (int)*puVar1 * iVar21;
        iVar24 = (int)((ulong)*puVar1 >> 0x20) * iVar24;
        iVar25 = (int)*puVar4 * iVar25;
        iVar26 = (int)((ulong)*puVar4 >> 0x20) * iVar26;
        iVar27 = (int)uVar9 * iVar27;
        iVar28 = (int)((ulong)uVar9 >> 0x20) * iVar28;
        iVar29 = (int)*puVar5 * iVar29;
        iVar31 = (int)((ulong)*puVar5 >> 0x20) * iVar31;
      } while (uVar8 != 0);
      uVar22 = iVar27 * iVar21 * iVar29 * iVar25 * iVar28 * iVar24 * iVar31 * iVar26;
      if (uVar15 - uVar16 != 0) goto LAB_01654018;
    }
    if (uVar22 == 0) goto LAB_01654064;
    uVar18 = (ulong)uVar22;
  }
  pfVar19 = *(float **)(param_2 + 0x20);
  pfVar20 = *(float **)(param_3 + 0x20);
  do {
    fVar23 = tanhf(*pfVar19);
    uVar18 = uVar18 - 1;
    *pfVar20 = fVar23;
    pfVar19 = pfVar19 + 1;
    pfVar20 = pfVar20 + 1;
  } while (uVar18 != 0);
LAB_01654064:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01654200  FUN_01654200  size=876

void FUN_01654200(long *param_1,undefined8 *param_2,ulong *param_3,long *param_4)

{
  double *pdVar1;
  undefined *puVar2;
  double *pdVar3;
  double dVar4;
  bool bVar5;
  void *pvVar6;
  undefined8 uVar7;
  void *__dest;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  double *pdVar16;
  ulong uVar17;
  long *plVar18;
  long *plVar19;
  double dVar20;
  undefined8 *local_78 [2];
  ulong local_68;
  ulong local_60;
  
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar18 = param_1 + 2;
  *plVar18 = 0;
  param_1[1] = (long)plVar18;
  param_1[3] = 0;
  plVar19 = (long *)*param_4;
  while (plVar19 != param_4 + 1) {
                    /* try { // try from 016542d8 to 016542e7 has its CatchHandler @ 016546ac */
    FUN_00d112c8(param_1 + 1,plVar18,plVar19 + 4,plVar19 + 4);
    plVar11 = (long *)plVar19[1];
    if ((long *)plVar19[1] == (long *)0x0) {
      plVar11 = plVar19 + 2;
      bVar5 = (long *)*(long *)*plVar11 != plVar19;
      plVar19 = (long *)*plVar11;
      if (bVar5) {
        do {
          lVar14 = *plVar11;
          plVar11 = (long *)(lVar14 + 0x10);
          plVar19 = (long *)*plVar11;
        } while (*plVar19 != lVar14);
      }
    }
    else {
      do {
        plVar19 = plVar11;
        plVar11 = (long *)*plVar19;
      } while ((long *)*plVar19 != (long *)0x0);
    }
  }
  *param_1 = (long)(PTR_DAT_019a7380 + 0x10);
  uVar10 = param_2[2] * param_2[1];
  if (uVar10 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar10 >> 0x3d != 0) {
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01654554 to 0165456b has its CatchHandler @ 01654694 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar6 = malloc(uVar10 * 8 + 0x10);
    if (pvVar6 == (void *)0x0) {
LAB_016542a0:
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 016542b0 to 016542c7 has its CatchHandler @ 01654694 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    __dest = (void *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
    *(void **)((long)__dest - 8) = pvVar6;
    if (__dest == (void *)0x0) goto LAB_016542a0;
  }
  param_1[4] = (long)__dest;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  if (param_2[2] * param_2[1] != 0) {
    memcpy(__dest,(void *)*param_2,param_2[2] * param_2[1] * 8);
  }
                    /* try { // try from 01654364 to 0165436f has its CatchHandler @ 016545a8 */
  FUN_00ab305c(param_1 + 7,param_3);
  puVar2 = PTR_DAT_019a7250 + 0x10;
  param_1[9] = (long)puVar2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
                    /* try { // try from 0165438c to 01654393 has its CatchHandler @ 01654598 */
  puVar8 = (undefined4 *)FUN_0068b3fc(4);
  param_1[10] = (long)puVar8;
  param_1[0xc] = (long)(puVar8 + 1);
  *puVar8 = 0;
  param_1[0xf] = (long)puVar2;
  param_1[0xb] = (long)(puVar8 + 1);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
                    /* try { // try from 016543bc to 016543c3 has its CatchHandler @ 01654590 */
  puVar8 = (undefined4 *)FUN_0068b3fc(4);
  param_1[0x12] = (long)(puVar8 + 1);
  param_1[0x13] = 0;
  *puVar8 = 0;
  param_1[0x10] = (long)puVar8;
  param_1[0x11] = (long)(puVar8 + 1);
  param_1[0x14] = 0;
                    /* try { // try from 016543dc to 016543e7 has its CatchHandler @ 01654588 */
  local_78[0] = param_2;
  FUN_0166c710(&local_68,local_78);
                    /* try { // try from 016543e8 to 016543f3 has its CatchHandler @ 01654584 */
  FUN_01642658(param_1 + 9,&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 - 8));
  }
  local_68 = 0;
  local_60 = 0;
                    /* try { // try from 0165440c to 0165443b has its CatchHandler @ 016545b8 */
  FUN_00971460(&local_68,param_3[1],param_3[1],1);
  uVar10 = *param_3;
  uVar9 = param_3[1];
  if (local_60 != uVar9) {
    FUN_00971460(&local_68,uVar9,uVar9,1);
    uVar9 = local_60;
  }
  if (0 < (long)uVar9) {
    if ((uVar9 < 4) || ((local_68 < uVar10 + uVar9 * 8 && (uVar10 < local_68 + uVar9 * 4)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar9 & 0xfffffffffffffffc;
      puVar15 = (undefined8 *)(local_68 + 8);
      pdVar16 = (double *)(uVar10 + 0x10);
      uVar17 = uVar13;
      do {
        pdVar1 = pdVar16 + -2;
        pdVar3 = pdVar16 + -1;
        dVar20 = pdVar16[1];
        dVar4 = *pdVar16;
        uVar17 = uVar17 - 4;
        pdVar16 = pdVar16 + 4;
        puVar15[-1] = CONCAT44((float)*pdVar3,(float)*pdVar1);
        *puVar15 = CONCAT44((float)dVar20,(float)dVar4);
        puVar15 = puVar15 + 2;
      } while (uVar17 != 0);
      if (uVar9 == uVar13) goto LAB_01654490;
    }
    lVar14 = uVar9 - uVar13;
    pfVar12 = (float *)(local_68 + uVar13 * 4);
    pdVar16 = (double *)(uVar10 + uVar13 * 8);
    do {
      lVar14 = lVar14 + -1;
      *pfVar12 = (float)*pdVar16;
      pfVar12 = pfVar12 + 1;
      pdVar16 = pdVar16 + 1;
    } while (lVar14 != 0);
  }
LAB_01654490:
                    /* try { // try from 01654490 to 0165449b has its CatchHandler @ 01654580 */
  FUN_01642180(param_1 + 0xf,&local_68);
  if (local_68 != 0) {
    free(*(void **)(local_68 - 8));
  }
  if (param_3[1] == param_2[1]) {
    return;
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01654520 to 0165452b has its CatchHandler @ 01654570 */
  FUN_019114c0(uVar7,"NNLinear expects bias nrow to match matrix nrow");
                    /* try { // try from 0165452c to 01654543 has its CatchHandler @ 0165456c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016546c4  FUN_016546c4  size=56

undefined8 FUN_016546c4(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0xa8);
                    /* try { // try from 016546e8 to 016546eb has its CatchHandler @ 016546fc */
  FUN_01654200(uVar1,param_1 + 0x20,param_1 + 0x38,param_1 + 8);
  return uVar1;
}


// ==== 01654710  FUN_01654710  size=416

void FUN_01654710(undefined8 *param_1,long param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  undefined1 *local_118;
  undefined *puStack_110;
  undefined *local_108;
  undefined1 auStack_100 [200];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  puVar1 = (uint *)*param_3;
  if (param_3[1] - (long)puVar1 != 8) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 016547b0 to 016547bf has its CatchHandler @ 01654940 */
    FUN_00e4f018(auStack_100,"NNLinear expects 2-dimension input; got %s");
                    /* try { // try from 016547c0 to 016547cf has its CatchHandler @ 01654920 */
    FUN_016407d4(auStack_148,param_3);
    puStack_110 = PTR_FUN_019a1fd8;
    local_108 = PTR_FUN_019a1fe0;
                    /* try { // try from 016547e8 to 016547fb has its CatchHandler @ 016548f4 */
    local_118 = auStack_148;
    FUN_00e5557c(auStack_100,&local_118);
    FUN_00e4f280(auStack_130);
                    /* try { // try from 01654800 to 01654827 has its CatchHandler @ 016548b8 */
    FUN_01911438(uVar5,auStack_130);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (puVar1[1] == *(uint *)(param_2 + 0x30)) {
    lVar6 = *(long *)(param_2 + 0x28);
    uVar2 = *puVar1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar4 = (ulong *)FUN_0068b3fc(8);
    param_1[1] = puVar4 + 1;
    param_1[2] = puVar4 + 1;
    *puVar4 = (ulong)uVar2 | lVar6 << 0x20;
    *param_1 = puVar4;
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01654838 to 01654847 has its CatchHandler @ 0165493c */
  FUN_00e4f018(auStack_100,"NNLinear expects input dimension to match matrix ncol; got %s");
                    /* try { // try from 01654848 to 01654857 has its CatchHandler @ 0165491c */
  FUN_016407d4(auStack_148,param_3);
  puStack_110 = PTR_FUN_019a1fd8;
  local_108 = PTR_FUN_019a1fe0;
                    /* try { // try from 01654870 to 01654883 has its CatchHandler @ 016548f0 */
  local_118 = auStack_148;
  FUN_00e5557c(auStack_100,&local_118);
  FUN_00e4f280(auStack_130);
                    /* try { // try from 01654888 to 016548af has its CatchHandler @ 016548b4 */
  FUN_01911438(uVar5,auStack_130);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 01654954  FUN_01654954  size=852

void FUN_01654954(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  void **local_1c8;
  undefined *puStack_1c0;
  undefined *local_1b8;
  void **local_1b0;
  long lStack_1a8;
  undefined8 local_198;
  undefined8 auStack_190 [3];
  void *local_178;
  undefined8 uStack_170;
  void *local_160;
  void *local_158;
  uint *local_148;
  uint *local_140;
  undefined8 local_130;
  ulong uStack_128;
  ulong local_120;
  long local_110;
  ulong uStack_108;
  long local_f8;
  long lStack_f0;
  long local_e0;
  long local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00854be8(&local_148,param_2 + 8);
  if ((long)local_140 - (long)local_148 != 8) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01654b24 to 01654b33 has its CatchHandler @ 01654dc0 */
    FUN_00e4f018(&local_130,"NNLinear expects 2-dimension input; got %s");
                    /* try { // try from 01654b34 to 01654b43 has its CatchHandler @ 01654d94 */
    FUN_016407d4(&local_178,&local_148);
    puStack_1c0 = PTR_FUN_019a1fd8;
    local_1b8 = PTR_FUN_019a1fe0;
                    /* try { // try from 01654b5c to 01654b6f has its CatchHandler @ 01654d50 */
    local_1c8 = &local_178;
    FUN_00e5557c(&local_130,&local_1c8);
    FUN_00e4f280(&local_160);
                    /* try { // try from 01654b74 to 01654b9b has its CatchHandler @ 01654cec */
    FUN_01911438(uVar4,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar9 = *(ulong *)(param_1 + 0x30);
  if (uVar9 != local_148[1]) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01654bac to 01654bbb has its CatchHandler @ 01654dbc */
    FUN_00e4f018(&local_130,"NNLinear expects input dimension to match matrix ncol; got %s");
                    /* try { // try from 01654bbc to 01654bcb has its CatchHandler @ 01654d90 */
    FUN_016407d4(&local_178,&local_148);
    puStack_1c0 = PTR_FUN_019a1fd8;
    local_1b8 = PTR_FUN_019a1fe0;
                    /* try { // try from 01654be4 to 01654bf7 has its CatchHandler @ 01654d4c */
    local_1c8 = &local_178;
    FUN_00e5557c(&local_130,&local_1c8);
    FUN_00e4f280(&local_160);
                    /* try { // try from 01654bfc to 01654c23 has its CatchHandler @ 01654ce8 */
    FUN_01911438(uVar4,&local_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar10 = *(ulong *)(param_1 + 0x28);
                    /* try { // try from 016549bc to 016549c3 has its CatchHandler @ 01654dd4 */
  FUN_00854be8(&local_160,param_3 + 8);
  if (uVar10 != *(uint *)((long)local_160 + 4)) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 01654c34 to 01654c43 has its CatchHandler @ 01654dac */
    FUN_00e4f018(&local_130,"NNLinear expects output dimension to match matrix nrow; got %s");
                    /* try { // try from 01654c44 to 01654c53 has its CatchHandler @ 01654d78 */
    FUN_016407d4(auStack_190,&local_160);
    puStack_1c0 = PTR_FUN_019a1fd8;
    local_1b8 = PTR_FUN_019a1fe0;
                    /* try { // try from 01654c6c to 01654c7f has its CatchHandler @ 01654d24 */
    local_1c8 = (void **)auStack_190;
    FUN_00e5557c(&local_130,&local_1c8);
    FUN_00e4f280(&local_178);
                    /* try { // try from 01654c84 to 01654cab has its CatchHandler @ 01654cb0 */
    FUN_01911438(uVar4,&local_178);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar1 = *local_148;
  local_178 = (void *)0x0;
  uStack_170 = 0;
  lVar3 = uVar10 * (long)(int)uVar1;
                    /* try { // try from 016549e8 to 016549fb has its CatchHandler @ 01654dd0 */
  FUN_00971460(&local_178,lVar3,lVar3,1);
  if (0 < (int)uVar1) {
    lVar7 = *(long *)(param_2 + 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    uVar4 = *(undefined8 *)(param_1 + 0x98);
    lVar11 = 0;
    lVar12 = 0;
    lVar13 = 0;
    lVar14 = uVar9 * (long)(int)uVar1;
    uVar6 = (ulong)uVar1;
    lVar8 = lVar7;
    do {
      local_1b0 = &local_178;
      local_1c8 = (void **)((long)local_178 + lVar12);
      local_198 = uStack_170;
                    /* try { // try from 01654a70 to 01654a7f has its CatchHandler @ 01654ddc */
      puStack_1c0 = (undefined *)uVar10;
      lStack_1a8 = lVar13;
      local_130 = uVar5;
      uStack_128 = uVar10;
      local_120 = uVar9;
      local_110 = lVar8;
      uStack_108 = uVar9;
      local_f8 = lVar7;
      lStack_f0 = lVar14;
      local_e0 = lVar11;
      local_d0 = lVar14;
      uStack_c8 = uVar4;
      local_c0 = uVar10;
      FUN_0166c860(&local_1c8,&local_130,auStack_190);
      lVar13 = lVar13 + uVar10;
      lVar12 = lVar12 + uVar10 * 4;
      lVar11 = lVar11 + uVar9;
      uVar6 = uVar6 - 1;
      lVar8 = lVar8 + uVar9 * 4;
    } while (uVar6 != 0);
  }
  if (lVar3 != 0) {
    memmove(*(void **)(param_3 + 0x20),local_178,lVar3 * 4);
  }
  if (local_178 != (void *)0x0) {
    free(*(void **)((long)local_178 + -8));
  }
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    free(local_160);
  }
  if (local_148 != (uint *)0x0) {
    local_140 = local_148;
    free(local_148);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01655360  FUN_01655360  size=120

undefined8 FUN_01655360(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0x158);
                    /* try { // try from 016553ac to 016553c3 has its CatchHandler @ 016553d8 */
  FUN_01654e18(uVar1,param_1 + 0x20,param_1 + 0x78,*(undefined4 *)(param_1 + 0x130),
               *(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x138),
               *(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 0x140),
               *(undefined4 *)(param_1 + 0x144),*(undefined4 *)(param_1 + 0x148),
               *(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150),param_1 + 8);
  return uVar1;
}


// ==== 016553ec  FUN_016553ec  size=560

void FUN_016553ec(undefined8 *param_1,long param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [24];
  undefined1 *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  puVar13 = (undefined4 *)*param_3;
  if (param_3[1] - (long)puVar13 != 0x10) {
    uVar14 = FUN_01920e78(0x10);
                    /* try { // try from 016554ec to 016554fb has its CatchHandler @ 016556b0 */
    FUN_00e4f018(auStack_130,"NNSpatialConvolution expects 4-dimension input; got %s");
                    /* try { // try from 016554fc to 0165550b has its CatchHandler @ 01655690 */
    FUN_016407d4(auStack_178,param_3);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01655524 to 01655537 has its CatchHandler @ 01655664 */
    local_148 = auStack_178;
    FUN_00e5557c(auStack_130,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 0165553c to 01655563 has its CatchHandler @ 01655624 */
    FUN_01911438(uVar14,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar14,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (puVar13[1] == *(int *)(param_2 + 0x130)) {
    uVar3 = *puVar13;
    iVar1 = puVar13[2];
    iVar2 = puVar13[3];
    iVar4 = *(int *)(param_2 + 0x148);
    iVar5 = *(int *)(param_2 + 0x138);
    uVar6 = *(uint *)(param_2 + 0x140);
    iVar7 = *(int *)(param_2 + 0x14c);
    iVar8 = *(int *)(param_2 + 0x13c);
    uVar9 = *(uint *)(param_2 + 0x144);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar13 = (undefined4 *)FUN_0068b3fc(0x10);
    param_1[1] = puVar13 + 4;
    param_1[2] = puVar13 + 4;
    *param_1 = puVar13;
    uVar10 = *(undefined4 *)(param_2 + 0x134);
    uVar11 = 0;
    if (uVar9 != 0) {
      uVar11 = (uint)((iVar1 + iVar7 * 2) - iVar8) / uVar9;
    }
    uVar9 = 0;
    if (uVar6 != 0) {
      uVar9 = (uint)((iVar2 + iVar4 * 2) - iVar5) / uVar6;
    }
    puVar13[2] = uVar11 + 1;
    puVar13[3] = uVar9 + 1;
    *puVar13 = uVar3;
    puVar13[1] = uVar10;
    if (*(long *)(lVar12 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar14 = FUN_01920e78(0x10);
                    /* try { // try from 01655578 to 01655587 has its CatchHandler @ 016556ac */
  FUN_00e4f018(auStack_130,
               "NNSpatialConvolution expects match between input planes and inputDims(2); nInputPlanes is %d but input dims is %s"
              );
  local_148 = (undefined1 *)(param_2 + 0x130);
  puStack_140 = PTR_FUN_019a1fe8;
  local_138 = PTR_FUN_019a1ff0;
                    /* try { // try from 016555a4 to 016555af has its CatchHandler @ 0165568c */
  uVar15 = FUN_00e5557c(auStack_130,&local_148);
                    /* try { // try from 016555b4 to 016555c3 has its CatchHandler @ 01655660 */
  FUN_016407d4(auStack_178,param_3);
  puStack_140 = PTR_FUN_019a1fd8;
  local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 016555dc to 016555ef has its CatchHandler @ 0165565c */
  local_148 = auStack_178;
  FUN_00e5557c(uVar15,&local_148);
  FUN_00e4f280(auStack_160);
                    /* try { // try from 016555f4 to 0165561b has its CatchHandler @ 01655620 */
  FUN_01911438(uVar14,auStack_160);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar14,PTR_PTR_01998008,PTR_FUN_01998010);
}


