// module-slam part 207 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0117599c  FUN_0117599c  [none]
//   0117774c  FUN_0117774c  [none]
//   013ebe14  FUN_013ebe14  [none]
//   013ec6c8  FUN_013ec6c8  [none]
//   013ecc68  FUN_013ecc68  [none]
//   013ecdb0  FUN_013ecdb0  [none]
//   013ed1a0  FUN_013ed1a0  [none]
//   013ed624  FUN_013ed624  [none]
//   013ed8fc  FUN_013ed8fc  [none]
//   013eda54  FUN_013eda54  [none]
//   013edcd4  FUN_013edcd4  [none]
//   013edef0  FUN_013edef0  [none]
//   013ee268  FUN_013ee268  [none]
//   013ee3cc  FUN_013ee3cc  [none]
//   013ee484  FUN_013ee484  [none]
//   013ee658  FUN_013ee658  [none]
//   013ee7c0  FUN_013ee7c0  [none]
//   013eeb34  FUN_013eeb34  [none]
//   013eee68  FUN_013eee68  [none]
//   013ef250  FUN_013ef250  [none]
//   013ef370  FUN_013ef370  [none]
//   013ef478  FUN_013ef478  [none]
//   013ef610  FUN_013ef610  [none]
//   013ef9a0  FUN_013ef9a0  [none]
//   013f00f4  FUN_013f00f4  [none]
//   013f04ac  FUN_013f04ac  [none]
//   013f0634  FUN_013f0634  [none]
//   013f070c  FUN_013f070c  [none]

// ==== 0117599c  FUN_0117599c  size=5920

void FUN_0117599c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 char *param_5,char *param_6,char *param_7,char *param_8,uint param_9)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  ushort uVar5;
  long lVar6;
  undefined *puVar7;
  long *plVar8;
  bool bVar9;
  ushort uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined *puVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  long **pplVar20;
  long *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  long local_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  long **local_b0;
  undefined8 local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  cVar4 = *param_5;
  plVar2 = (long *)PTR_DAT_01999a68;
  if (cVar4 != '\0') {
    plVar2 = *(long **)(param_5 + 8);
  }
  plVar16 = (long *)PTR_DAT_01999a68;
  if ((*param_6 != '\0') && (plVar17 = *(long **)(param_6 + 8), plVar17 != (long *)PTR_DAT_01999a68)
     ) {
    FUN_0192a880(1,plVar17 + 1);
    plVar16 = plVar17;
  }
  plVar17 = (long *)PTR_DAT_01999a68;
  if ((*param_7 != '\0') && (plVar18 = *(long **)(param_7 + 8), plVar18 != (long *)PTR_DAT_01999a68)
     ) {
    FUN_0192a880(1,plVar18 + 1);
    plVar17 = plVar18;
  }
  puVar7 = PTR_DAT_01999a68;
  if ((*param_8 == '\0') || (plVar18 = *(long **)(param_8 + 8), plVar18 == (long *)PTR_DAT_01999a68)
     ) {
    local_b0 = (long **)*param_4;
    plVar18 = (long *)PTR_DAT_01999a68;
  }
  else {
    FUN_0192a880(1,plVar18 + 1);
    local_b0 = (long **)*param_4;
  }
  if (local_b0 != (long **)puVar7) {
    FUN_0192a880(1,local_b0 + 1);
  }
  local_a8 = plVar2;
  if (plVar2 != (long *)puVar7) {
    FUN_0192a880(1,plVar2 + 1);
  }
  local_a0 = plVar16;
  if (plVar16 != (long *)puVar7) {
    FUN_0192a880(1,plVar16 + 1);
  }
  local_98 = plVar17;
  if (plVar17 != (long *)puVar7) {
    FUN_0192a880(1,plVar17 + 1);
  }
  local_90 = plVar18;
  if (plVar18 != (long *)puVar7) {
    FUN_0192a880(1,plVar18 + 1);
  }
                    /* try { // try from 01175b14 to 01175b2f has its CatchHandler @ 011771a8 */
  FUN_01542758("batch_norm_cpu",&local_b0,5,0);
  if ((local_90 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar12 == 1)) {
    if (local_90[2] != 1) {
                    /* try { // try from 01175b70 to 01175b73 has its CatchHandler @ 01177174 */
      (**(code **)(*local_90 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_90 + 2);
      if (lVar12 != 1) goto LAB_01175ba0;
    }
    if (local_90 != (long *)0x0) {
      (**(code **)(*local_90 + 8))();
    }
  }
LAB_01175ba0:
  if ((local_98 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar12 == 1)) {
    if (local_98[2] != 1) {
                    /* try { // try from 01175be0 to 01175be3 has its CatchHandler @ 01177174 */
      (**(code **)(*local_98 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_98 + 2);
      if (lVar12 != 1) goto LAB_01175c10;
    }
    if (local_98 != (long *)0x0) {
      (**(code **)(*local_98 + 8))();
    }
  }
LAB_01175c10:
  if ((local_a0 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar12 == 1)) {
    if (local_a0[2] != 1) {
                    /* try { // try from 01175c50 to 01175c53 has its CatchHandler @ 01177174 */
      (**(code **)(*local_a0 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_a0 + 2);
      if (lVar12 != 1) goto LAB_01175c80;
    }
    if (local_a0 != (long *)0x0) {
      (**(code **)(*local_a0 + 8))();
    }
  }
LAB_01175c80:
  if ((local_a8 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar12 == 1)) {
    if (local_a8[2] != 1) {
                    /* try { // try from 01175cc0 to 01175cc3 has its CatchHandler @ 01177174 */
      (**(code **)(*local_a8 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_a8 + 2);
      if (lVar12 != 1) goto LAB_01175cf0;
    }
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
  }
LAB_01175cf0:
  if ((local_b0 != (long **)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar12 == 1)) {
    if (local_b0[2] != (long *)0x1) {
                    /* try { // try from 01175d30 to 01175d33 has its CatchHandler @ 01177174 */
      (*(code *)(*local_b0)[2])();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_b0 + 2);
      if (lVar12 != 1) goto LAB_01175d60;
    }
    if (local_b0 != (long **)0x0) {
      (*(code *)(*local_b0)[1])();
    }
  }
LAB_01175d60:
  plVar13 = (long *)*param_4;
  uVar10 = *(ushort *)((long)plVar13 + 0xb5);
  if ((uVar10 & 0xc00) != 0) {
                    /* try { // try from 01175ebc to 01175f5f has its CatchHandler @ 011770d8 */
    uVar19 = (**(code **)(*plVar13 + 0x18))(plVar13,0);
    if ((uVar19 & 1) != 0) goto LAB_01175db0;
    plVar13 = (long *)*param_4;
    uVar10 = *(ushort *)((long)plVar13 + 0xb5);
    if ((uVar10 & 0xc00) == 0) goto LAB_01175d98;
LAB_01175ee0:
    uVar19 = (**(code **)(*plVar13 + 0x18))(plVar13,2);
    if ((uVar19 & 1) != 0) goto LAB_01175db0;
    goto LAB_01175f64;
  }
  if ((uVar10 >> 0xc & 1) == 0) {
    if ((uVar10 & 1) != 0) goto LAB_01175db0;
LAB_01175d90:
    if ((uVar10 & 0xc00) != 0) goto LAB_01175ee0;
LAB_01175d98:
    if ((uVar10 >> 0xc & 1) == 0) {
      if ((uVar10 >> 3 & 1) != 0) goto LAB_01175db0;
    }
    else if (*(char *)(plVar13[5] + 0x81) != '\0') goto LAB_01175db0;
    goto LAB_01175f64;
  }
  if (*(char *)(plVar13[5] + 0x80) == '\0') goto LAB_01175d90;
LAB_01175db0:
  if (plVar2 != (long *)puVar7) {
    uVar10 = *(ushort *)((long)plVar2 + 0xb5);
    if ((uVar10 & 0xc00) != 0) {
      uVar19 = (**(code **)(*plVar2 + 0x18))(plVar2,0);
      if ((uVar19 & 1) == 0) goto LAB_01175f64;
      goto LAB_01175de4;
    }
    if ((uVar10 >> 0xc & 1) == 0) {
      if ((uVar10 & 1) != 0) goto LAB_01175de4;
    }
    else if (*(char *)(plVar2[5] + 0x80) != '\0') goto LAB_01175de4;
    goto LAB_01175f64;
  }
LAB_01175de4:
  if (plVar16 == (long *)puVar7) {
LAB_01175e18:
    uVar10 = *(ushort *)((long)plVar17 + 0xb5);
    if ((uVar10 & 0xc00) != 0) {
      uVar19 = (**(code **)(*plVar17 + 0x18))(plVar17,0);
      if ((uVar19 & 1) != 0) goto LAB_01175e44;
      goto LAB_01175f64;
    }
    if ((uVar10 >> 0xc & 1) != 0) {
      if (*(char *)(plVar17[5] + 0x80) != '\0') goto LAB_01175e44;
      goto LAB_01175f64;
    }
    if ((uVar10 & 1) == 0) goto LAB_01175f64;
LAB_01175e44:
    uVar10 = *(ushort *)((long)plVar18 + 0xb5);
    if ((uVar10 & 0xc00) != 0) {
      uVar19 = (**(code **)(*plVar18 + 0x18))(plVar18,0);
      if ((uVar19 & 1) != 0) goto LAB_01175e70;
      goto LAB_01175f64;
    }
    if ((uVar10 >> 0xc & 1) != 0) {
      if (*(char *)(plVar18[5] + 0x80) != '\0') goto LAB_01175e70;
      goto LAB_01175f64;
    }
    if ((uVar10 & 1) == 0) goto LAB_01175f64;
LAB_01175e70:
    plVar13 = (long *)*param_4;
    uVar10 = *(ushort *)((long)plVar13 + 0xb5);
    if ((uVar10 & 0xc00) == 0) {
      if ((uVar10 >> 0xc & 1) == 0) {
        uVar10 = uVar10 & 1;
      }
      else {
        uVar10 = (ushort)(*(char *)(plVar13[5] + 0x80) != '\0');
      }
    }
    else {
                    /* try { // try from 01177068 to 0117706f has its CatchHandler @ 011773f4 */
      uVar10 = (**(code **)(*plVar13 + 0x18))(plVar13,0);
    }
    uVar11 = 0;
    if ((uVar10 & 1) == 0) {
      uVar11 = 2;
    }
  }
  else {
    uVar10 = *(ushort *)((long)plVar16 + 0xb5);
    if ((uVar10 & 0xc00) != 0) {
      uVar19 = (**(code **)(*plVar16 + 0x18))(plVar16,0);
      if ((uVar19 & 1) == 0) goto LAB_01175f64;
      goto LAB_01175e18;
    }
    if ((uVar10 >> 0xc & 1) == 0) {
      if ((uVar10 & 1) != 0) goto LAB_01175e18;
    }
    else if (*(char *)(plVar16[5] + 0x80) != '\0') goto LAB_01175e18;
LAB_01175f64:
                    /* try { // try from 01175f64 to 01175f93 has its CatchHandler @ 011773f4 */
    uVar11 = FUN_0107e294(param_4,0);
  }
  FUN_01061e94(&local_b8,param_4,(ulong)(uVar11 & 0xff) << 0x28 | 0x8000000006ff00,0);
  local_c8 = (long *)puVar7;
  local_c0 = (long *)puVar7;
  if (plVar2 == (long *)puVar7) {
    if (plVar16 != (long *)puVar7) {
      uVar10 = *(ushort *)(plVar16 + 0x16);
      if (0x12 < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar10);
      }
      goto LAB_0117600c;
    }
    if (plVar17 != (long *)puVar7) {
      uVar10 = *(ushort *)(plVar17 + 0x16);
      if (0x12 < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar10);
      }
      goto LAB_0117600c;
    }
    if (plVar18 != (long *)puVar7) {
      uVar10 = *(ushort *)(plVar18 + 0x16);
      if (0x12 < uVar10) {
                    /* try { // try from 011770b0 to 011770b7 has its CatchHandler @ 011773fc */
                    /* WARNING: Subroutine does not return */
        FUN_018402e8(uVar10);
      }
      goto LAB_0117600c;
    }
LAB_01176018:
    bVar9 = false;
  }
  else {
    uVar10 = *(ushort *)(plVar2 + 0x16);
    if (0x12 < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01175fb0 to 01175ff3 has its CatchHandler @ 011773fc */
      FUN_018402e8();
    }
LAB_0117600c:
    if ((uVar10 & 0xff) == 0x12) goto LAB_01176018;
    uVar5 = *(ushort *)(*param_4 + 0xb0);
    if (0x12 < uVar5) {
                    /* try { // try from 01176eb8 to 01176ebf has its CatchHandler @ 011773fc */
                    /* WARNING: Subroutine does not return */
      FUN_018402e8(uVar5);
    }
    bVar9 = (uVar10 & 0xff) != (uVar5 & 0xff);
  }
  plVar13 = (long *)*param_4;
  if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
    lVar12 = plVar13[9];
  }
  else {
                    /* try { // try from 01176e80 to 01176e83 has its CatchHandler @ 011770d0 */
    lVar12 = (**(code **)(*plVar13 + 0x60))();
  }
  uVar19 = lVar12 - 1;
  pplVar20 = &local_a0;
  local_a8 = (long *)CONCAT44(5,(undefined4)local_a8);
  local_b0 = pplVar20;
  if (uVar19 < 6) {
    if (uVar19 != 0) {
      memset(&local_a0,0,lVar12 * 8 - 8);
      goto LAB_011760dc;
    }
    local_a8 = (long *)CONCAT44(5,(int)uVar19);
    local_a0 = (long *)0x0;
    if (!bVar9) goto LAB_011761e4;
LAB_01176124:
    if ((param_9 & 1) == 0) {
      local_d0 = 0;
                    /* try { // try from 01176164 to 0117618f has its CatchHandler @ 01177150 */
      uVar19 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_e8,&local_d0,1,uVar19 & 0xffffffff0000ffff | 0x8000000060000,0);
      plVar8 = local_c8;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c8 != (long *)puVar7;
      local_c8 = plVar13;
      if (bVar9) {
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar12 == 1) {
          if (plVar8[2] == 1) {
            if (plVar8 != (long *)0x0) {
LAB_011766c0:
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          else {
                    /* try { // try from 011766a0 to 011766a7 has its CatchHandler @ 01177114 */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
            if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_011766c0;
          }
        }
        if ((local_e8 != (long *)puVar7) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 == 1)) {
          if (local_e8[2] != 1) {
                    /* try { // try from 01176710 to 01176713 has its CatchHandler @ 011770f4 */
            (**(code **)(*local_e8 + 0x10))();
            lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
            if (lVar12 != 1) goto LAB_01176740;
          }
          if (local_e8 != (long *)0x0) {
            (**(code **)(*local_e8 + 8))();
          }
        }
      }
LAB_01176740:
      local_d0 = 0;
                    /* try { // try from 01176744 to 0117676f has its CatchHandler @ 01177144 */
      uVar19 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_e8,&local_d0,1,uVar19 & 0xfff7ffff0000ffff | 0x8000000060000,0);
      plVar8 = local_c0;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c0 != (long *)puVar7;
      local_c0 = plVar13;
      if (bVar9) {
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar12 == 1) {
          if (plVar8[2] == 1) {
            if (plVar8 != (long *)0x0) {
LAB_011769ec:
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          else {
                    /* try { // try from 011769cc to 011769d3 has its CatchHandler @ 01177104 */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
            if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_011769ec;
          }
        }
        if ((local_e8 != (long *)puVar7) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 == 1)) {
          if (local_e8[2] != 1) {
                    /* try { // try from 01176a3c to 01176a3f has its CatchHandler @ 011770e4 */
            (**(code **)(*local_e8 + 0x10))();
            goto LAB_01176ac0;
          }
          goto LAB_01176ad8;
        }
      }
    }
    else {
      plVar13 = (long *)*param_4;
      uVar10 = *(ushort *)((long)plVar13 + 0xb5);
      if ((uVar10 & 0xc00) != 0) {
                    /* try { // try from 01176ec8 to 01176efb has its CatchHandler @ 011770c4 */
        uVar19 = (**(code **)(*plVar13 + 0x18))(plVar13,0);
        if ((uVar19 & 1) != 0) goto LAB_011762c4;
        plVar13 = (long *)*param_4;
        uVar10 = *(ushort *)((long)plVar13 + 0xb5);
        if ((uVar10 & 0xc00) == 0) goto LAB_0117628c;
LAB_01176eec:
        uVar19 = (**(code **)(*plVar13 + 0x18))(plVar13,2);
        if ((uVar19 & 1) != 0) goto LAB_011762c4;
        goto LAB_01176f00;
      }
      if ((uVar10 >> 0xc & 1) == 0) {
        if ((uVar10 & 1) != 0) goto LAB_011762c4;
LAB_01176284:
        if ((uVar10 & 0xc00) != 0) goto LAB_01176eec;
LAB_0117628c:
        if ((uVar10 >> 0xc & 1) == 0) {
          if ((uVar10 >> 3 & 1) != 0) goto LAB_011762c4;
        }
        else if (*(char *)(plVar13[5] + 0x81) != '\0') goto LAB_011762c4;
LAB_01176f00:
                    /* try { // try from 01176f08 to 01176f1b has its CatchHandler @ 01177138 */
        FUN_0152a6e4(&local_e8,param_4,local_b0,(ulong)local_a8 & 0xffffffff,0,0x601);
      }
      else {
        if (*(char *)(plVar13[5] + 0x80) == '\0') goto LAB_01176284;
LAB_011762c4:
        plVar13 = (long *)*param_4;
        if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
          uVar19 = plVar13[9];
          if ((long)uVar19 < 2) {
                    /* try { // try from 01177020 to 0117702b has its CatchHandler @ 011770c8 */
            lVar12 = FUN_0183cf00(1,uVar19,0);
            if (5 < (ulong)plVar13[9]) goto LAB_01177038;
LAB_011762f0:
            plVar13 = plVar13 + 10;
          }
          else {
            lVar12 = 1;
            if (uVar19 < 6) goto LAB_011762f0;
LAB_01177038:
            plVar13 = (long *)plVar13[10];
          }
          local_d0 = plVar13[lVar12];
        }
        else {
                    /* try { // try from 01176ff8 to 01177003 has its CatchHandler @ 011770c8 */
          local_d0 = (**(code **)(*plVar13 + 0x30))(plVar13,1);
        }
                    /* try { // try from 011762fc to 0117631f has its CatchHandler @ 01177138 */
        uVar19 = FUN_00886ce0(param_4);
        FUN_00890cb8(&local_e8,&local_d0,1,uVar19 & 0xfff7ffff0000ffff | 0x8000000060000,0);
      }
      plVar8 = local_c8;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c8 != (long *)puVar7;
      local_c8 = plVar13;
      if (bVar9) {
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar12 == 1) {
          if (plVar8[2] == 1) {
            if (plVar8 != (long *)0x0) {
LAB_01176434:
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          else {
                    /* try { // try from 01176414 to 0117641b has its CatchHandler @ 0117711c */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
            if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_01176434;
          }
        }
        if ((local_e8 != (long *)puVar7) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 == 1)) {
          if (local_e8[2] != 1) {
                    /* try { // try from 01176484 to 01176487 has its CatchHandler @ 011770fc */
            (**(code **)(*local_e8 + 0x10))();
            lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
            if (lVar12 != 1) goto LAB_011764b4;
          }
          if (local_e8 != (long *)0x0) {
            (**(code **)(*local_e8 + 8))();
          }
        }
      }
LAB_011764b4:
      plVar13 = (long *)*param_4;
      if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
        uVar19 = plVar13[9];
        if ((long)uVar19 < 2) {
                    /* try { // try from 01176fb0 to 01176fbb has its CatchHandler @ 011770cc */
          lVar12 = FUN_0183cf00(1,uVar19,0);
          if (5 < (ulong)plVar13[9]) goto LAB_01176fc8;
LAB_011764e0:
          plVar13 = plVar13 + 10;
        }
        else {
          lVar12 = 1;
          if (uVar19 < 6) goto LAB_011764e0;
LAB_01176fc8:
          plVar13 = (long *)plVar13[10];
        }
        local_d0 = plVar13[lVar12];
      }
      else {
                    /* try { // try from 01176f88 to 01176f93 has its CatchHandler @ 011770cc */
        local_d0 = (**(code **)(*plVar13 + 0x30))(plVar13,1);
      }
                    /* try { // try from 011764ec to 0117650f has its CatchHandler @ 01177148 */
      uVar19 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_e8,&local_d0,1,uVar19 & 0xfff7ffff0000ffff | 0x8000000060000,0);
      plVar8 = local_c0;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c0 != (long *)puVar7;
      local_c0 = plVar13;
      if (bVar9) {
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar12 == 1) {
          if (plVar8[2] == 1) {
            if (plVar8 != (long *)0x0) {
LAB_011768ec:
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          else {
                    /* try { // try from 011768cc to 011768d3 has its CatchHandler @ 0117710c */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
            if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_011768ec;
          }
        }
        if ((local_e8 != (long *)puVar7) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 == 1)) {
          if (local_e8[2] != 1) {
                    /* try { // try from 0117693c to 0117693f has its CatchHandler @ 011770ec */
            (**(code **)(*local_e8 + 0x10))();
            goto LAB_01176ac0;
          }
          goto LAB_01176ad8;
        }
      }
    }
  }
  else {
    local_a8 = (long *)0x500000000;
                    /* try { // try from 01176088 to 0117609f has its CatchHandler @ 01177154 */
    FUN_0183510c(&local_b0,pplVar20,uVar19,8);
    memset(local_b0,0,lVar12 * 8 - 8);
    pplVar20 = local_b0;
LAB_011760dc:
    lVar3 = lVar12;
    if (lVar12 < 3) {
      lVar3 = 2;
    }
    local_a8 = (long *)CONCAT44(local_a8._4_4_,(int)uVar19);
    *pplVar20 = (long *)0x0;
    if (2 < lVar12) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 1;
        local_b0[lVar12 + 1] = (long *)(lVar12 + 2);
        lVar12 = lVar1;
      } while (lVar3 + -2 != lVar1);
    }
    if (bVar9) goto LAB_01176124;
LAB_011761e4:
    if ((param_9 & 1) == 0) {
      local_d0 = 0;
                    /* try { // try from 01176214 to 01176233 has its CatchHandler @ 0117714c */
      uVar14 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_e8,&local_d0,1,uVar14,0);
      plVar8 = local_c8;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c8 != (long *)puVar7;
      local_c8 = plVar13;
      if (bVar9) {
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar12 == 1) {
          if (plVar8[2] == 1) {
            if (plVar8 != (long *)0x0) {
LAB_011767dc:
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          else {
                    /* try { // try from 011767bc to 011767c3 has its CatchHandler @ 01177110 */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
            if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_011767dc;
          }
        }
        if ((local_e8 != (long *)puVar7) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 == 1)) {
          if (local_e8[2] != 1) {
                    /* try { // try from 0117682c to 0117682f has its CatchHandler @ 011770f0 */
            (**(code **)(*local_e8 + 0x10))();
            lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
            if (lVar12 != 1) goto LAB_0117685c;
          }
          if (local_e8 != (long *)0x0) {
            (**(code **)(*local_e8 + 8))();
          }
        }
      }
LAB_0117685c:
      local_d0 = 0;
                    /* try { // try from 01176860 to 0117687f has its CatchHandler @ 01177140 */
      uVar14 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_e8,&local_d0,1,uVar14,0);
      plVar8 = local_c0;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c0 == (long *)puVar7;
      local_c0 = plVar13;
      if (bVar9) goto LAB_01176aec;
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
      if (lVar12 == 1) {
        if (plVar8[2] == 1) {
          if (plVar8 != (long *)0x0) {
LAB_01176a6c:
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
        else {
                    /* try { // try from 01176a4c to 01176a53 has its CatchHandler @ 01177100 */
          (**(code **)(*plVar8 + 0x10))(plVar8);
          lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
          if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_01176a6c;
        }
      }
      if ((local_e8 == (long *)puVar7) ||
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 != 1)) goto LAB_01176aec;
      if (local_e8[2] != 1) {
                    /* try { // try from 01176abc to 01176abf has its CatchHandler @ 011770e0 */
        (**(code **)(*local_e8 + 0x10))();
        goto LAB_01176ac0;
      }
    }
    else {
      plVar13 = (long *)*param_4;
      uVar10 = *(ushort *)((long)plVar13 + 0xb5);
      if ((uVar10 & 0xc00) != 0) {
                    /* try { // try from 01176f28 to 01176f5b has its CatchHandler @ 011770c0 */
        uVar19 = (**(code **)(*plVar13 + 0x18))(plVar13,0);
        if ((uVar19 & 1) != 0) goto LAB_01176370;
        plVar13 = (long *)*param_4;
        uVar10 = *(ushort *)((long)plVar13 + 0xb5);
        if ((uVar10 & 0xc00) == 0) goto LAB_011762ac;
LAB_01176f4c:
        uVar19 = (**(code **)(*plVar13 + 0x18))(plVar13,2);
        if ((uVar19 & 1) != 0) goto LAB_01176370;
        goto LAB_01176f60;
      }
      if ((uVar10 >> 0xc & 1) == 0) {
        if ((uVar10 & 1) != 0) goto LAB_01176370;
LAB_011762a4:
        if ((uVar10 & 0xc00) != 0) goto LAB_01176f4c;
LAB_011762ac:
        if ((uVar10 >> 0xc & 1) == 0) {
          if ((uVar10 >> 3 & 1) != 0) goto LAB_01176370;
        }
        else if (*(char *)(plVar13[5] + 0x81) != '\0') goto LAB_01176370;
LAB_01176f60:
                    /* try { // try from 01176f68 to 01176f7b has its CatchHandler @ 0117713c */
        FUN_0152a6e4(&local_e8,param_4,local_b0,(ulong)local_a8 & 0xffffffff,0,0);
      }
      else {
        if (*(char *)(plVar13[5] + 0x80) == '\0') goto LAB_011762a4;
LAB_01176370:
        plVar13 = (long *)*param_4;
        if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
          uVar19 = plVar13[9];
          if ((long)uVar19 < 2) {
                    /* try { // try from 01177040 to 0117704b has its CatchHandler @ 0117713c */
            lVar12 = FUN_0183cf00(1,uVar19,0);
            if (5 < (ulong)plVar13[9]) goto LAB_01177058;
LAB_0117639c:
            plVar13 = plVar13 + 10;
          }
          else {
            lVar12 = 1;
            if (uVar19 < 6) goto LAB_0117639c;
LAB_01177058:
            plVar13 = (long *)plVar13[10];
          }
          local_d0 = plVar13[lVar12];
        }
        else {
                    /* try { // try from 01177010 to 0117701b has its CatchHandler @ 0117713c */
          local_d0 = (**(code **)(*plVar13 + 0x30))(plVar13,1);
        }
                    /* try { // try from 011763a8 to 011763c7 has its CatchHandler @ 0117713c */
        uVar14 = FUN_00886ce0(param_4);
        FUN_00890cb8(&local_e8,&local_d0,1,uVar14,0);
      }
      plVar8 = local_c8;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c8 != (long *)puVar7;
      local_c8 = plVar13;
      if (bVar9) {
        lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
        if (lVar12 == 1) {
          if (plVar8[2] == 1) {
            if (plVar8 != (long *)0x0) {
LAB_0117657c:
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          else {
                    /* try { // try from 0117655c to 01176563 has its CatchHandler @ 01177118 */
            (**(code **)(*plVar8 + 0x10))(plVar8);
            lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
            if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_0117657c;
          }
        }
        if ((local_e8 != (long *)puVar7) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 == 1)) {
          if (local_e8[2] != 1) {
                    /* try { // try from 011765cc to 011765cf has its CatchHandler @ 011770f8 */
            (**(code **)(*local_e8 + 0x10))();
            lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
            if (lVar12 != 1) goto LAB_011765fc;
          }
          if (local_e8 != (long *)0x0) {
            (**(code **)(*local_e8 + 8))();
          }
        }
      }
LAB_011765fc:
      plVar13 = (long *)*param_4;
      if ((*(ushort *)((long)plVar13 + 0xb5) >> 0xb & 1) == 0) {
        uVar19 = plVar13[9];
        if ((long)uVar19 < 2) {
                    /* try { // try from 01176fd0 to 01176fdb has its CatchHandler @ 01177170 */
          lVar12 = FUN_0183cf00(1,uVar19,0);
          if (5 < (ulong)plVar13[9]) goto LAB_01176fe8;
LAB_01176628:
          plVar13 = plVar13 + 10;
        }
        else {
          lVar12 = 1;
          if (uVar19 < 6) goto LAB_01176628;
LAB_01176fe8:
          plVar13 = (long *)plVar13[10];
        }
        local_d0 = plVar13[lVar12];
      }
      else {
                    /* try { // try from 01176fa0 to 01176fab has its CatchHandler @ 01177170 */
        local_d0 = (**(code **)(*plVar13 + 0x30))(plVar13,1);
      }
                    /* try { // try from 01176634 to 01176653 has its CatchHandler @ 01177170 */
      uVar14 = FUN_00886ce0(param_4);
      FUN_00890cb8(&local_e8,&local_d0,1,uVar14,0);
      plVar8 = local_c0;
      plVar13 = local_e8;
      local_e8 = (long *)puVar7;
      bVar9 = local_c0 == (long *)puVar7;
      local_c0 = plVar13;
      if (bVar9) goto LAB_01176aec;
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1);
      if (lVar12 == 1) {
        if (plVar8[2] == 1) {
          if (plVar8 != (long *)0x0) {
LAB_0117696c:
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
        else {
                    /* try { // try from 0117694c to 01176953 has its CatchHandler @ 01177108 */
          (**(code **)(*plVar8 + 0x10))(plVar8);
          lVar12 = FUN_0192a880(0xffffffffffffffff,plVar8 + 2);
          if ((plVar8 != (long *)0x0) && (lVar12 == 1)) goto LAB_0117696c;
        }
      }
      if ((local_e8 == (long *)puVar7) ||
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar12 != 1)) goto LAB_01176aec;
      if (local_e8[2] == 1) goto LAB_01176ad8;
                    /* try { // try from 011769bc to 011769bf has its CatchHandler @ 011770e8 */
      (**(code **)(*local_e8 + 0x10))();
LAB_01176ac0:
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
      if (lVar12 != 1) goto LAB_01176aec;
    }
LAB_01176ad8:
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
  }
LAB_01176aec:
                    /* try { // try from 01176aec to 01176b1f has its CatchHandler @ 01177178 */
  FUN_01173af8(&local_e8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 & 1,
               &local_b8,&local_c8,&local_c0);
  puVar15 = (undefined *)*local_e8;
  *param_1 = puVar15;
  if (puVar15 != puVar7) {
    FUN_0192a880(1,puVar15 + 8);
  }
  puVar15 = (undefined *)*local_e0;
  param_1[1] = puVar15;
  if (puVar15 != puVar7) {
    FUN_0192a880(1,puVar15 + 8);
  }
  puVar15 = (undefined *)*local_d8;
  param_1[2] = puVar15;
  if (puVar15 != puVar7) {
    FUN_0192a880(1,puVar15 + 8);
  }
  if (local_b0 != &local_a0) {
    free(local_b0);
  }
  if ((local_c8 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar12 == 1)) {
    if (local_c8[2] != 1) {
                    /* try { // try from 01176be0 to 01176be3 has its CatchHandler @ 01177134 */
      (**(code **)(*local_c8 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_c8 + 2);
      if (lVar12 != 1) goto LAB_01176c10;
    }
    if (local_c8 != (long *)0x0) {
      (**(code **)(*local_c8 + 8))();
    }
  }
LAB_01176c10:
  if ((local_c0 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar12 == 1)) {
    if (local_c0[2] != 1) {
                    /* try { // try from 01176c50 to 01176c53 has its CatchHandler @ 01177130 */
      (**(code **)(*local_c0 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
      if (lVar12 != 1) goto LAB_01176c80;
    }
    if (local_c0 != (long *)0x0) {
      (**(code **)(*local_c0 + 8))();
    }
  }
LAB_01176c80:
  if ((local_b8 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar12 == 1)) {
    if (local_b8[2] != 1) {
                    /* try { // try from 01176cc0 to 01176cc3 has its CatchHandler @ 0117712c */
      (**(code **)(*local_b8 + 0x10))();
      lVar12 = FUN_0192a880(0xffffffffffffffff,local_b8 + 2);
      if (lVar12 != 1) goto LAB_01176cf0;
    }
    if (local_b8 != (long *)0x0) {
      (**(code **)(*local_b8 + 8))();
    }
  }
LAB_01176cf0:
  if ((plVar18 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1), lVar12 == 1)) {
    if (plVar18[2] == 1) {
      if (plVar18 != (long *)0x0) {
LAB_01176d4c:
        (**(code **)(*plVar18 + 8))(plVar18);
      }
    }
    else {
                    /* try { // try from 01176d2c to 01176d33 has its CatchHandler @ 01177128 */
      (**(code **)(*plVar18 + 0x10))(plVar18);
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar18 + 2);
      if ((plVar18 != (long *)0x0) && (lVar12 == 1)) goto LAB_01176d4c;
    }
  }
  if ((plVar17 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar12 == 1)) {
    if (plVar17[2] == 1) {
      if (plVar17 != (long *)0x0) {
LAB_01176db8:
        (**(code **)(*plVar17 + 8))(plVar17);
      }
    }
    else {
                    /* try { // try from 01176d98 to 01176d9f has its CatchHandler @ 01177124 */
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar17 + 2);
      if ((plVar17 != (long *)0x0) && (lVar12 == 1)) goto LAB_01176db8;
    }
  }
  if ((plVar16 != (long *)puVar7) &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar12 == 1)) {
    if (plVar16[2] == 1) {
      if (plVar16 != (long *)0x0) {
LAB_01176e24:
        (**(code **)(*plVar16 + 8))(plVar16);
      }
    }
    else {
                    /* try { // try from 01176e04 to 01176e0b has its CatchHandler @ 01177120 */
      (**(code **)(*plVar16 + 0x10))(plVar16);
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar16 + 2);
      if ((plVar16 != (long *)0x0) && (lVar12 == 1)) goto LAB_01176e24;
    }
  }
  if ((plVar2 != (long *)puVar7 && cVar4 == '\0') &&
     (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar12 == 1)) {
    if (plVar2[2] == 1) {
      if (plVar2 == (long *)0x0) goto LAB_01176e44;
    }
    else {
                    /* try { // try from 0117707c to 01177083 has its CatchHandler @ 011770bc */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar12 = FUN_0192a880(0xffffffffffffffff,plVar2 + 2);
      if ((plVar2 == (long *)0x0) || (lVar12 != 1)) goto LAB_01176e44;
    }
    (**(code **)(*plVar2 + 8))(plVar2);
  }
LAB_01176e44:
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0117774c  FUN_0117774c  size=488

void FUN_0117774c(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_01999a68;
  if (((undefined *)param_1[3] != PTR_DAT_01999a68) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)param_1[3] + 8), lVar2 == 1)) {
    if (*(long *)(param_1[3] + 0x10) != 1) {
                    /* try { // try from 011777a0 to 011777a3 has its CatchHandler @ 01177940 */
      (**(code **)(*(long *)param_1[3] + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,param_1[3] + 0x10);
      if (lVar2 != 1) goto LAB_011777d0;
    }
    if ((long *)param_1[3] != (long *)0x0) {
      (**(code **)(*(long *)param_1[3] + 8))();
    }
  }
LAB_011777d0:
  if (((undefined *)param_1[2] != puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)param_1[2] + 8), lVar2 == 1)) {
    if (*(long *)(param_1[2] + 0x10) != 1) {
                    /* try { // try from 01177810 to 01177813 has its CatchHandler @ 0117793c */
      (**(code **)(*(long *)param_1[2] + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,param_1[2] + 0x10);
      if (lVar2 != 1) goto LAB_01177840;
    }
    if ((long *)param_1[2] != (long *)0x0) {
      (**(code **)(*(long *)param_1[2] + 8))();
    }
  }
LAB_01177840:
  if (((undefined *)param_1[1] != puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)param_1[1] + 8), lVar2 == 1)) {
    if (*(long *)(param_1[1] + 0x10) != 1) {
                    /* try { // try from 01177880 to 01177883 has its CatchHandler @ 01177938 */
      (**(code **)(*(long *)param_1[1] + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,param_1[1] + 0x10);
      if (lVar2 != 1) goto LAB_011778b0;
    }
    if ((long *)param_1[1] != (long *)0x0) {
      (**(code **)(*(long *)param_1[1] + 8))();
    }
  }
LAB_011778b0:
  if (((undefined *)*param_1 != puVar1) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,(undefined *)*param_1 + 8), lVar2 == 1)) {
    if (*(long *)(*param_1 + 0x10) != 1) {
                    /* try { // try from 011778f0 to 011778f3 has its CatchHandler @ 01177934 */
      (**(code **)(*(long *)*param_1 + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,*param_1 + 0x10);
      if (lVar2 != 1) {
        return;
      }
    }
    if ((long *)*param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01177924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)*param_1 + 8))();
      return;
    }
  }
  return;
}


// ==== 013ebe14  FUN_013ebe14  size=2228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013ebe14(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8,
                 uint param_9)

{
  undefined8 *__s;
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  long local_428 [2];
  long local_418;
  undefined8 uStack_410;
  undefined8 local_400;
  undefined4 local_3f8;
  undefined8 local_3f0;
  undefined4 local_3e8;
  long local_3e0;
  undefined8 uStack_3d8;
  long local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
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
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 local_2a0;
  undefined1 auStack_290 [416];
  float local_f0;
  float local_ec;
  float local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  uVar14 = _UNK_00415c78;
  uVar7 = _DAT_00415c70;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uStack_b8 = _UNK_00415c78;
  local_c0 = _DAT_00415c70;
  local_90 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  *param_1 = param_5;
  param_1[1] = param_6;
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = uVar14;
  param_1[2] = uVar7;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xc4480000;
  uVar12 = *(undefined4 *)(param_3 + 1);
  puVar11 = param_1 + 0xe;
  *puVar11 = *param_3;
  *(undefined4 *)(param_1 + 0xf) = uVar12;
  uVar7 = *(undefined8 *)((long)param_3 + 0xc);
  *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)((long)param_3 + 0x14);
  *(undefined8 *)((long)param_1 + 0x7c) = uVar7;
  uVar7 = param_3[3];
  __s = param_1 + 0x7c;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_3 + 4);
  param_1[0x11] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x24);
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)((long)param_3 + 0x2c);
  *(undefined8 *)((long)param_1 + 0x94) = uVar7;
  uVar16 = param_3[7];
  uVar10 = param_3[6];
  uVar14 = param_3[9];
  uVar7 = param_3[8];
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 10);
  param_1[0x15] = uVar16;
  param_1[0x14] = uVar10;
  param_1[0x17] = uVar14;
  param_1[0x16] = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x6c);
  uVar7 = *(undefined8 *)((long)param_3 + 100);
  uVar16 = *(undefined8 *)((long)param_3 + 0x5c);
  uVar10 = *(undefined8 *)((long)param_3 + 0x54);
  *(undefined4 *)((long)param_1 + 0xe4) = *(undefined4 *)((long)param_3 + 0x74);
  *(undefined8 *)((long)param_1 + 0xdc) = uVar14;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar7;
  *(undefined8 *)((long)param_1 + 0xcc) = uVar16;
  *(undefined8 *)((long)param_1 + 0xc4) = uVar10;
  uVar14 = param_3[0x12];
  uVar7 = param_3[0x11];
  uVar16 = param_3[0x10];
  uVar10 = param_3[0xf];
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_3 + 0x13);
  param_1[0x20] = uVar14;
  param_1[0x1f] = uVar7;
  param_1[0x1e] = uVar16;
  param_1[0x1d] = uVar10;
  uVar14 = *(undefined8 *)((long)param_3 + 0xa4);
  uVar7 = *(undefined8 *)((long)param_3 + 0x9c);
  *(undefined8 *)((long)param_1 + 0x11c) = *(undefined8 *)((long)param_3 + 0xac);
  *(undefined8 *)((long)param_1 + 0x114) = uVar14;
  *(undefined8 *)((long)param_1 + 0x10c) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0xbc);
  uVar7 = *(undefined8 *)((long)param_3 + 0xb4);
  *(undefined8 *)((long)param_1 + 0x134) = *(undefined8 *)((long)param_3 + 0xc4);
  *(undefined8 *)((long)param_1 + 300) = uVar14;
  *(undefined8 *)((long)param_1 + 0x124) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0xd4);
  uVar7 = *(undefined8 *)((long)param_3 + 0xcc);
  *(undefined8 *)((long)param_1 + 0x14c) = *(undefined8 *)((long)param_3 + 0xdc);
  *(undefined8 *)((long)param_1 + 0x144) = uVar14;
  *(undefined8 *)((long)param_1 + 0x13c) = uVar7;
  *(undefined8 *)((long)param_1 + 0x154) = *(undefined8 *)((long)param_3 + 0xe4);
  uVar7 = param_3[0x1e];
  param_1[0x2d] = param_3[0x1f];
  param_1[0x2c] = uVar7;
  uVar7 = param_3[0x20];
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_3 + 0x21);
  param_1[0x2e] = uVar7;
  uVar7 = param_3[0x22];
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_3 + 0x23);
  param_1[0x30] = uVar7;
  uVar7 = param_3[0x24];
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_3 + 0x25);
  param_1[0x32] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 300);
  *(undefined4 *)((long)param_1 + 0x1a4) = *(undefined4 *)((long)param_3 + 0x134);
  *(undefined8 *)((long)param_1 + 0x19c) = uVar7;
  uVar7 = param_3[0x27];
  *(undefined4 *)(param_1 + 0x36) = *(undefined4 *)(param_3 + 0x28);
  param_1[0x35] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x144);
  *(undefined4 *)((long)param_1 + 0x1bc) = *(undefined4 *)((long)param_3 + 0x14c);
  *(undefined8 *)((long)param_1 + 0x1b4) = uVar7;
  uVar7 = param_3[0x2a];
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_3 + 0x2b);
  param_1[0x38] = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x164);
  uVar7 = *(undefined8 *)((long)param_3 + 0x15c);
  *(undefined8 *)((long)param_1 + 0x1dc) = *(undefined8 *)((long)param_3 + 0x16c);
  *(undefined8 *)((long)param_1 + 0x1d4) = uVar14;
  *(undefined8 *)((long)param_1 + 0x1cc) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x17c);
  uVar7 = *(undefined8 *)((long)param_3 + 0x174);
  *(undefined8 *)((long)param_1 + 500) = *(undefined8 *)((long)param_3 + 0x184);
  *(undefined8 *)((long)param_1 + 0x1ec) = uVar14;
  *(undefined8 *)((long)param_1 + 0x1e4) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x194);
  uVar7 = *(undefined8 *)((long)param_3 + 0x18c);
  *(undefined8 *)((long)param_1 + 0x20c) = *(undefined8 *)((long)param_3 + 0x19c);
  *(undefined8 *)((long)param_1 + 0x204) = uVar14;
  *(undefined8 *)((long)param_1 + 0x1fc) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x1bc);
  uVar7 = *(undefined8 *)((long)param_3 + 0x1b4);
  uVar16 = *(undefined8 *)((long)param_3 + 0x1ac);
  uVar10 = *(undefined8 *)((long)param_3 + 0x1a4);
  *(undefined4 *)((long)param_1 + 0x234) = *(undefined4 *)((long)param_3 + 0x1c4);
  *(undefined8 *)((long)param_1 + 0x22c) = uVar14;
  *(undefined8 *)((long)param_1 + 0x224) = uVar7;
  *(undefined8 *)((long)param_1 + 0x21c) = uVar16;
  *(undefined8 *)((long)param_1 + 0x214) = uVar10;
  uVar7 = param_3[0x39];
  uVar10 = param_3[0x3b];
  param_1[0x48] = param_3[0x3a];
  param_1[0x47] = uVar7;
  uVar7 = param_3[0x3c];
  uVar14 = param_3[0x3d];
  param_1[0x49] = uVar10;
  param_1[0x4a] = uVar7;
  uVar12 = *(undefined4 *)(param_3 + 0x3e);
  param_1[0x4b] = uVar14;
  *(undefined4 *)(param_1 + 0x4c) = uVar12;
  uVar7 = *(undefined8 *)((long)param_3 + 500);
  *(undefined4 *)((long)param_1 + 0x26c) = *(undefined4 *)((long)param_3 + 0x1fc);
  *(undefined8 *)((long)param_1 + 0x264) = uVar7;
  uVar7 = param_3[0x40];
  *(undefined4 *)(param_1 + 0x4f) = *(undefined4 *)(param_3 + 0x41);
  param_1[0x4e] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x20c);
  *(undefined4 *)((long)param_1 + 0x284) = *(undefined4 *)((long)param_3 + 0x214);
  *(undefined8 *)((long)param_1 + 0x27c) = uVar7;
  uVar7 = param_3[0x43];
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_3 + 0x44);
  param_1[0x51] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x224);
  *(undefined4 *)((long)param_1 + 0x29c) = *(undefined4 *)((long)param_3 + 0x22c);
  *(undefined8 *)((long)param_1 + 0x294) = uVar7;
  uVar7 = param_3[0x46];
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_3 + 0x47);
  param_1[0x54] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x23c);
  *(undefined4 *)((long)param_1 + 0x2b4) = *(undefined4 *)((long)param_3 + 0x244);
  *(undefined8 *)((long)param_1 + 0x2ac) = uVar7;
  uVar7 = param_3[0x49];
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_3 + 0x4a);
  param_1[0x57] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x254);
  *(undefined4 *)((long)param_1 + 0x2cc) = *(undefined4 *)((long)param_3 + 0x25c);
  *(undefined8 *)((long)param_1 + 0x2c4) = uVar7;
  uVar7 = param_3[0x4c];
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_3 + 0x4d);
  param_1[0x5a] = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x274);
  uVar7 = *(undefined8 *)((long)param_3 + 0x26c);
  *(undefined8 *)((long)param_1 + 0x2ec) = *(undefined8 *)((long)param_3 + 0x27c);
  *(undefined8 *)((long)param_1 + 0x2e4) = uVar14;
  *(undefined8 *)((long)param_1 + 0x2dc) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x28c);
  uVar7 = *(undefined8 *)((long)param_3 + 0x284);
  *(undefined8 *)((long)param_1 + 0x304) = *(undefined8 *)((long)param_3 + 0x294);
  *(undefined8 *)((long)param_1 + 0x2fc) = uVar14;
  *(undefined8 *)((long)param_1 + 0x2f4) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 0x2a4);
  uVar7 = *(undefined8 *)((long)param_3 + 0x29c);
  *(undefined8 *)((long)param_1 + 0x31c) = *(undefined8 *)((long)param_3 + 0x2ac);
  *(undefined8 *)((long)param_1 + 0x314) = uVar14;
  *(undefined8 *)((long)param_1 + 0x30c) = uVar7;
  uVar14 = *(undefined8 *)((long)param_3 + 700);
  uVar7 = *(undefined8 *)((long)param_3 + 0x2b4);
  uVar16 = *(undefined8 *)((long)param_3 + 0x2cc);
  uVar10 = *(undefined8 *)((long)param_3 + 0x2c4);
  *(undefined4 *)((long)param_1 + 0x344) = *(undefined4 *)((long)param_3 + 0x2d4);
  *(undefined8 *)((long)param_1 + 0x32c) = uVar14;
  *(undefined8 *)((long)param_1 + 0x324) = uVar7;
  *(undefined8 *)((long)param_1 + 0x33c) = uVar16;
  *(undefined8 *)((long)param_1 + 0x334) = uVar10;
  uVar14 = param_3[0x5c];
  uVar7 = param_3[0x5b];
  param_1[0x6b] = param_3[0x5d];
  param_1[0x6a] = uVar14;
  param_1[0x69] = uVar7;
  param_1[0x6c] = param_3[0x5e];
  uVar7 = param_3[0x5f];
  *(undefined4 *)(param_1 + 0x6e) = *(undefined4 *)(param_3 + 0x60);
  param_1[0x6d] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x304);
  *(undefined4 *)((long)param_1 + 0x37c) = *(undefined4 *)((long)param_3 + 0x30c);
  *(undefined8 *)((long)param_1 + 0x374) = uVar7;
  uVar7 = param_3[0x62];
  *(undefined4 *)(param_1 + 0x71) = *(undefined4 *)(param_3 + 99);
  param_1[0x70] = uVar7;
  uVar7 = *(undefined8 *)((long)param_3 + 0x31c);
  *(undefined4 *)((long)param_1 + 0x394) = *(undefined4 *)((long)param_3 + 0x324);
  *(undefined8 *)((long)param_1 + 0x38c) = uVar7;
  uVar9 = *param_2;
  *(int *)(param_1 + 0x75) = (int)param_2[1];
  param_1[0x74] = uVar9;
  bVar4 = *(char *)((long)param_1 + 0x3a1) == '\0';
  iVar8 = 0;
  if (!bVar4) {
    iVar8 = 3;
  }
  bVar5 = (uVar9 & 0xff) == 0;
  *(uint *)((long)param_1 + 0x3ac) = -(uint)bVar4;
  iVar2 = iVar8;
  if (bVar5) {
    iVar2 = -1;
  }
  *(int *)(param_1 + 0x76) = iVar2;
  if (!bVar5) {
    iVar8 = iVar8 + 3;
  }
  bVar4 = *(char *)((long)param_1 + 0x3a3) == '\0';
  iVar2 = iVar8;
  if (bVar4) {
    iVar2 = -1;
  }
  *(int *)((long)param_1 + 0x3b4) = iVar2;
  if (!bVar4) {
    iVar8 = iVar8 + 3;
  }
  bVar4 = *(char *)((long)param_1 + 0x3a2) == '\0';
  iVar2 = iVar8;
  if (bVar4) {
    iVar2 = -1;
  }
  *(int *)(param_1 + 0x77) = iVar2;
  if (!bVar4) {
    iVar8 = iVar8 + 3;
  }
  bVar4 = *(char *)((long)param_1 + 0x3a4) == '\0';
  iVar2 = iVar8;
  if (bVar4) {
    iVar2 = -1;
  }
  *(int *)((long)param_1 + 0x3bc) = iVar2;
  if (!bVar4) {
    iVar8 = iVar8 + 6;
  }
  bVar4 = *(char *)((long)param_1 + 0x3a5) == '\0';
  iVar2 = iVar8;
  if (bVar4) {
    iVar2 = -1;
  }
  *(int *)(param_1 + 0x78) = iVar2;
  if (!bVar4) {
    iVar8 = iVar8 + 3;
  }
  bVar4 = *(char *)((long)param_1 + 0x3a6) == '\0';
  iVar2 = iVar8;
  if (bVar4) {
    iVar2 = -1;
  }
  *(int *)((long)param_1 + 0x3c4) = iVar2;
  if (!bVar4) {
    iVar8 = iVar8 + 9;
  }
  iVar2 = iVar8 + 6;
  if (*(char *)((long)param_1 + 0x3a7) == '\0') {
    iVar2 = iVar8;
    iVar8 = -1;
  }
  *(int *)(param_1 + 0x79) = iVar8;
  iVar8 = iVar2;
  if (*(char *)(param_1 + 0x75) == '\0') {
    iVar8 = -1;
  }
  *(int *)((long)param_1 + 0x3cc) = iVar8;
  if (*(char *)(param_1 + 0x75) != '\0') {
    iVar2 = iVar2 + 6;
  }
  bVar4 = *(char *)((long)param_1 + 0x3a9) == '\0';
  iVar8 = iVar2;
  if (bVar4) {
    iVar8 = -1;
  }
  *(int *)(param_1 + 0x7a) = iVar8;
  if (!bVar4) {
    iVar2 = iVar2 + 6;
  }
  iVar8 = iVar2;
  if (*(byte *)((long)param_1 + 0x3aa) == 0) {
    iVar8 = -1;
  }
  *(int *)((long)param_1 + 0x3d4) = iVar8;
  iVar2 = iVar2 + (uint)*(byte *)((long)param_1 + 0x3aa);
  iVar8 = iVar2 + (uint)*(byte *)((long)param_1 + 0x3ab);
  if (*(byte *)((long)param_1 + 0x3ab) == 0) {
    iVar2 = -1;
  }
  *(int *)((long)param_1 + 0x3dc) = iVar8;
  *(int *)(param_1 + 0x7b) = iVar2;
  memset(__s,0,0x84c);
  puVar6 = &local_a0;
  if ((*(char *)((long)param_2 + 0xb) == '\0') && (*(char *)((long)param_2 + 0x17) == '\0')) {
    puVar6 = (undefined8 *)0x0;
  }
  puVar1 = param_1 + 2;
  FUN_01431f08(&local_f0,puVar1,param_4,param_5,param_6,param_3,
               (long)(*(float *)(param_2 + 0x1c) * *(float *)(param_3 + 0x22) * 1e+09),puVar6,
               param_7);
  iVar8 = *(int *)((long)param_1 + 0x54);
  uStack_b8 = uStack_d8;
  local_c0 = local_e0;
  local_b0 = local_d0;
  iVar2 = *(int *)((long)param_2 + 0xe4);
  if ((char)param_2[0x20] == '\0') {
    bVar4 = false;
  }
  else {
    if (local_e8 <= local_ec) {
      local_e8 = local_ec;
    }
    if (local_e8 <= local_f0) {
      local_e8 = local_f0;
    }
    bVar4 = *(float *)((long)param_2 + 0x104) < local_e8;
  }
  if ((iVar8 < iVar2) && (bVar4 == false && *(char *)((long)param_1 + 0x59) == '\0')) {
    bVar5 = *(char *)(param_1 + 0xb) != '\0';
  }
  else {
    bVar5 = true;
  }
  FUN_013ec6c8(auStack_290,*(undefined4 *)(param_1 + 10),&local_c0,puVar1,param_1 + 4,
               (long)param_1 + 0x2c);
  if (bVar5) {
    FUN_0149410c(&local_3e0,iVar2 <= iVar8,*(undefined1 *)((long)param_1 + 0x59),
                 *(undefined1 *)(param_1 + 0xb),bVar4,param_2 + 0x1c,param_3,param_4,param_5,param_6
                );
    uVar14 = param_1[0x7d];
    lVar13 = param_1[0x7c];
    uVar17 = param_1[0x7f];
    lVar15 = param_1[0x7e];
    uVar24 = param_1[0x81];
    uVar23 = param_1[0x80];
    uVar26 = param_1[0x83];
    uVar25 = param_1[0x82];
    uVar28 = param_1[0x85];
    uVar27 = param_1[0x84];
    uVar30 = param_1[0x87];
    uVar29 = param_1[0x86];
    uVar32 = param_1[0x89];
    uVar31 = param_1[0x88];
    uVar34 = param_1[0x8b];
    uVar33 = param_1[0x8a];
    uVar36 = param_1[0x8d];
    uVar35 = param_1[0x8c];
    uVar38 = param_1[0x8f];
    uVar37 = param_1[0x8e];
    uVar40 = param_1[0x91];
    uVar39 = param_1[0x90];
    uVar42 = param_1[0x93];
    uVar41 = param_1[0x92];
    uVar44 = param_1[0x95];
    uVar43 = param_1[0x94];
    uVar46 = param_1[0x97];
    uVar45 = param_1[0x96];
    uVar48 = param_1[0x99];
    uVar47 = param_1[0x98];
    param_1[0x7d] = uStack_3d8;
    param_1[0x7c] = local_3e0;
    param_1[0x7f] = uStack_3c8;
    param_1[0x7e] = local_3d0;
    uVar20 = param_1[0x9b];
    uVar19 = param_1[0x9a];
    uVar10 = param_1[0x9d];
    uVar7 = param_1[0x9c];
    uVar18 = param_1[0x9f];
    uVar16 = param_1[0x9e];
    uVar22 = param_1[0xa1];
    uVar21 = param_1[0xa0];
    param_1[0x81] = uStack_3b8;
    param_1[0x80] = local_3c0;
    param_1[0x83] = uStack_3a8;
    param_1[0x82] = uStack_3b0;
    param_1[0x9d] = uStack_2d8;
    param_1[0x9c] = local_2e0;
    param_1[0x85] = uStack_398;
    param_1[0x84] = local_3a0;
    param_1[0x87] = uStack_388;
    param_1[0x86] = uStack_390;
    param_1[0x89] = uStack_378;
    param_1[0x88] = local_380;
    param_1[0x8b] = uStack_368;
    param_1[0x8a] = uStack_370;
    param_1[0x8d] = uStack_358;
    param_1[0x8c] = local_360;
    param_1[0x8f] = uStack_348;
    param_1[0x8e] = uStack_350;
    param_1[0x91] = uStack_338;
    param_1[0x90] = local_340;
    param_1[0x93] = uStack_328;
    param_1[0x92] = uStack_330;
    param_1[0x95] = uStack_318;
    param_1[0x94] = local_320;
    param_1[0x97] = uStack_308;
    param_1[0x96] = uStack_310;
    param_1[0x99] = uStack_2f8;
    param_1[0x98] = local_300;
    param_1[0x9b] = uStack_2e8;
    param_1[0x9a] = uStack_2f0;
    param_1[0x9f] = uStack_2c8;
    param_1[0x9e] = uStack_2d0;
    param_1[0xa1] = uStack_2b8;
    param_1[0xa0] = local_2c0;
    param_1[0xa3] = uStack_2a8;
    param_1[0xa2] = uStack_2b0;
    *(undefined4 *)(param_1 + 0xa4) = local_2a0;
    local_3e0 = lVar13;
    uStack_3d8 = uVar14;
    local_3d0 = lVar15;
    uStack_3c8 = uVar17;
    local_3c0 = uVar23;
    uStack_3b8 = uVar24;
    uStack_3b0 = uVar25;
    uStack_3a8 = uVar26;
    local_3a0 = uVar27;
    uStack_398 = uVar28;
    uStack_390 = uVar29;
    uStack_388 = uVar30;
    local_380 = uVar31;
    uStack_378 = uVar32;
    uStack_370 = uVar33;
    uStack_368 = uVar34;
    local_360 = uVar35;
    uStack_358 = uVar36;
    uStack_350 = uVar37;
    uStack_348 = uVar38;
    local_340 = uVar39;
    uStack_338 = uVar40;
    uStack_330 = uVar41;
    uStack_328 = uVar42;
    local_320 = uVar43;
    uStack_318 = uVar44;
    uStack_310 = uVar45;
    uStack_308 = uVar46;
    local_300 = uVar47;
    uStack_2f8 = uVar48;
    uStack_2f0 = uVar19;
    uStack_2e8 = uVar20;
    local_2e0 = uVar7;
    uStack_2d8 = uVar10;
    uStack_2d0 = uVar16;
    uStack_2c8 = uVar18;
    local_2c0 = uVar21;
    uStack_2b8 = uVar22;
  }
  else {
    FUN_013ecc68(puVar11,auStack_290,__s);
  }
  uVar12 = FUN_01492dc8(param_4);
  *(undefined4 *)(param_1 + 0xc) = uVar12;
  FUN_01497168(param_4,param_6,param_3,&local_3f0,&local_400);
  param_1[7] = local_3f0;
  *(undefined4 *)(param_1 + 8) = local_3e8;
  *(undefined8 *)((long)param_1 + 0x44) = local_400;
  *(undefined4 *)((long)param_1 + 0x4c) = local_3f8;
  FUN_01497168(param_4,param_5,param_3,&uStack_88,(long)&local_80 + 4);
  FUN_013ecdb0((long)param_2 + 0xc,param_2 + 3,param_3,&local_c0,auStack_290,puVar1,__s);
  if ((param_9 & 1) != 0) {
    local_418 = (long)*(int *)((long)param_1 + 0x3dc);
    local_428[0] = (long)param_1 + 0x524;
    uStack_410 = 0x32;
    FUN_013ed624(puVar11,(long)param_1 + 0x3ac,auStack_290,local_428);
    local_3e0 = local_428[0];
    uStack_3c8 = uStack_410;
    local_3d0 = local_418;
    FUN_013ee7c0(&local_a0,&uStack_88,(long)&local_80 + 4,(long)param_1 + 0x3ac,puVar1,&local_3e0);
  }
  if (param_8 != (undefined8 *)0x0) {
    param_8[1] = uStack_b8;
    *param_8 = local_c0;
    *(undefined4 *)(param_8 + 2) = local_b0;
    param_8[5] = uStack_98;
    param_8[4] = local_a0;
    param_8[7] = uStack_88;
    param_8[6] = local_90;
    param_8[9] = uStack_78;
    param_8[8] = local_80;
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 013ec6c8  FUN_013ec6c8  size=1440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013ec6c8(float *param_1,float param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  undefined8 **local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  float *local_218;
  undefined8 local_210;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined8 *local_200;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float local_1ec;
  undefined8 local_1e8;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [8];
  undefined8 uStack_1a8;
  undefined1 local_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 local_180 [16];
  undefined8 *local_170;
  undefined8 uStack_168;
  undefined8 **local_160;
  undefined8 local_158;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  undefined4 local_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  float local_c0;
  undefined4 local_b0;
  undefined2 local_ac;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  fVar27 = *(float *)(param_3 + 2);
  uVar22 = 0;
  fVar15 = 0.0;
  fVar17 = 0.0;
  param_2 = param_2 - fVar27;
  fVar13 = 0.0;
  fVar16 = 0.0;
  *param_1 = fVar27;
  param_1[1] = param_2;
  if (fVar27 != 0.0) {
    fVar23 = *(float *)(param_3 + 1);
    fVar13 = *(float *)((long)param_3 + 0xc);
    fVar17 = (float)*param_3;
    fVar21 = (float)((ulong)*param_3 >> 0x20);
    fVar16 = fVar17 * fVar17 + fVar23 + fVar23 * fVar21 * fVar21;
    if (9.9999994e-11 <= fVar16) {
      if (1e-05 <= ABS(fVar13)) {
        fVar14 = atanf(SQRT(fVar16) / fVar13);
        fVar14 = fVar14 + fVar14;
      }
      else if (fVar13 <= 0.0) {
        fVar14 = -3.1415927;
      }
      else {
        fVar14 = 3.1415927;
      }
      fVar14 = fVar14 / SQRT(fVar16);
    }
    else {
      fVar14 = 2.0 / fVar13 + (fVar16 * -0.6666667) / (fVar13 * fVar13 * fVar13);
    }
    fVar13 = (fVar17 * fVar14) / fVar27;
    fVar16 = (fVar21 * fVar14) / fVar27;
    fVar17 = (fVar23 * fVar14) / fVar27;
  }
  *(ulong *)(param_1 + 2) = CONCAT44(fVar16,fVar13);
  param_1[4] = fVar17;
  if (param_2 != 0.0) {
    fVar13 = -(float)*param_3;
    fVar16 = -(float)((ulong)*param_3 >> 0x20);
    fVar17 = -*(float *)(param_3 + 1);
    fVar15 = *(float *)((long)param_3 + 0xc);
    fVar20 = *(float *)(param_4 + 1);
    fVar19 = *(float *)((long)param_4 + 0xc);
    fVar14 = (float)((ulong)*param_4 >> 0x20);
    fVar21 = fVar13 * fVar13;
    fVar23 = fVar16 * fVar16;
    auVar6._4_4_ = fVar23;
    auVar6._0_4_ = fVar21;
    auVar6._8_4_ = fVar17 * fVar17;
    auVar6._12_4_ = fVar15 * fVar15;
    auVar7._4_4_ = fVar23;
    auVar7._0_4_ = fVar21;
    auVar7._8_4_ = fVar17 * fVar17;
    auVar7._12_4_ = fVar15 * fVar15;
    auVar25 = NEON_ext(auVar6,auVar7,8,1);
    fVar21 = SQRT(fVar21 + fVar23 + auVar25._0_4_ + auVar25._4_4_);
    fVar13 = fVar13 / fVar21;
    fVar16 = fVar16 / fVar21;
    fVar17 = fVar17 / fVar21;
    fVar15 = fVar15 / fVar21;
    auVar25._4_4_ = fVar16;
    auVar25._0_4_ = fVar13;
    auVar25._8_4_ = fVar17;
    auVar25._12_4_ = fVar15;
    auVar26._4_4_ = fVar16;
    auVar26._0_4_ = fVar13;
    auVar26._8_4_ = fVar17;
    auVar26._12_4_ = fVar15;
    auVar26 = NEON_ext(auVar25,auVar26,4,1);
    fVar23 = (float)*param_4;
    auVar2._4_4_ = fVar16;
    auVar2._0_4_ = fVar13;
    auVar2._8_4_ = fVar17;
    auVar2._12_4_ = fVar15;
    auVar3._4_4_ = fVar16;
    auVar3._0_4_ = fVar13;
    auVar3._8_4_ = fVar17;
    auVar3._12_4_ = fVar15;
    auVar25 = NEON_ext(auVar2,auVar3,8,1);
    fVar24 = (fVar23 * fVar15 + fVar19 * fVar13 + fVar20 * fVar16) - fVar14 * fVar17;
    dVar18 = (double)CONCAT44(fVar20 * fVar15 + auVar26._4_4_ * fVar19 + fVar14 * fVar13,
                              fVar14 * fVar15 + auVar26._0_4_ * fVar19 + fVar23 * auVar25._0_4_) -
             (double)CONCAT44(fVar23 * fVar16,fVar20 * fVar13);
    fVar21 = SUB84(dVar18,0);
    fVar15 = ((fVar19 * fVar15 - fVar23 * fVar13) - fVar14 * fVar16) - fVar20 * fVar17;
    fVar17 = (float)((ulong)dVar18 >> 0x20);
    fVar13 = fVar24 * fVar24;
    fVar16 = fVar21 * fVar21;
    auVar4._4_4_ = fVar16;
    auVar4._0_4_ = fVar13;
    auVar4._8_4_ = fVar17 * fVar17;
    auVar4._12_4_ = fVar15 * fVar15;
    auVar5._4_4_ = fVar16;
    auVar5._0_4_ = fVar13;
    auVar5._8_4_ = fVar17 * fVar17;
    auVar5._12_4_ = fVar15 * fVar15;
    auVar25 = NEON_ext(auVar4,auVar5,8,1);
    fVar13 = SQRT(fVar13 + fVar16 + auVar25._0_4_ + auVar25._4_4_);
    fVar24 = fVar24 / fVar13;
    fVar21 = fVar21 / fVar13;
    fVar17 = fVar17 / fVar13;
    fVar15 = fVar15 / fVar13;
    fVar13 = fVar24 * fVar24 + fVar17 * fVar17 + fVar21 * fVar21;
    if (9.9999994e-11 <= fVar13) {
      if (1e-05 <= ABS(fVar15)) {
        fVar16 = atanf(SQRT(fVar13) / fVar15);
        fVar16 = fVar16 + fVar16;
      }
      else if (fVar15 <= 0.0) {
        fVar16 = -3.1415927;
      }
      else {
        fVar16 = 3.1415927;
      }
      fVar16 = fVar16 / SQRT(fVar13);
    }
    else {
      fVar16 = 2.0 / fVar15 + (fVar13 * -0.6666667) / (fVar15 * fVar15 * fVar15);
    }
    uVar22 = CONCAT44((fVar21 * fVar16) / param_2,(fVar24 * fVar16) / param_2);
    fVar15 = (fVar17 * fVar16) / param_2;
  }
  *(undefined8 *)(param_1 + 5) = uVar22;
  param_1[7] = fVar15;
  local_200 = (undefined8 *)0x0;
  FUN_01737550(&local_170,fVar27,param_1 + 2,&local_200);
  pfVar12 = param_1 + 0xe;
  *(undefined8 *)(param_1 + 0x10) = uStack_168;
  *(undefined8 **)pfVar12 = local_170;
  *(undefined8 *)(param_1 + 0x14) = local_158;
  *(undefined8 ***)(param_1 + 0x12) = local_160;
  *(ulong *)(param_1 + 0x19) = CONCAT44(uStack_140,fStack_144);
  *(ulong *)(param_1 + 0x17) = CONCAT44(fStack_148,fStack_14c);
  param_1[0x16] = fStack_150;
  *(ulong *)(param_1 + 0x1d) = CONCAT44(fStack_130,fStack_134);
  *(ulong *)(param_1 + 0x1b) = CONCAT44(fStack_138,local_13c);
  auVar9._4_8_ = uStack_100;
  auVar9._0_4_ = local_104;
  auVar8._12_4_ = uStack_f8;
  auVar8._0_12_ = auVar9;
  param_1[0x1f] = local_12c;
  *(undefined8 *)(param_1 + 0x22) = uStack_120;
  *(undefined8 *)(param_1 + 0x20) = local_128;
  *(undefined8 *)(param_1 + 0x26) = uStack_110;
  *(undefined8 *)(param_1 + 0x24) = local_118;
  param_1[0x28] = local_108;
  *(long *)(param_1 + 0x2b) = auVar8._8_8_;
  *(long *)(param_1 + 0x29) = auVar9._0_8_;
  *(ulong *)(param_1 + 0x2f) = CONCAT44(uStack_e8,uStack_ec);
  *(ulong *)(param_1 + 0x2d) = CONCAT44(uStack_f0,local_f4);
  param_1[0x31] = local_e4;
  *(undefined8 *)(param_1 + 0x34) = uStack_d8;
  *(undefined8 *)(param_1 + 0x32) = local_e0;
  *(undefined8 *)(param_1 + 0x38) = uStack_c8;
  *(undefined8 *)(param_1 + 0x36) = uStack_d0;
  param_1[0x3a] = local_c0;
  local_200 = (undefined8 *)0x0;
  FUN_01737550(&local_170,param_1[1],param_1 + 5,&local_200);
  *(undefined8 *)(param_1 + 0x3d) = uStack_168;
  *(undefined8 **)(param_1 + 0x3b) = local_170;
  *(undefined8 *)(param_1 + 0x41) = local_158;
  *(undefined8 ***)(param_1 + 0x3f) = local_160;
  param_1[0x43] = fStack_150;
  local_210 = param_1 + 0x44;
  *(ulong *)(param_1 + 0x46) = CONCAT44(uStack_140,fStack_144);
  *(ulong *)local_210 = CONCAT44(fStack_148,fStack_14c);
  *(ulong *)(param_1 + 0x4a) = CONCAT44(fStack_130,fStack_134);
  *(ulong *)(param_1 + 0x48) = CONCAT44(fStack_138,local_13c);
  auVar11._4_8_ = uStack_100;
  auVar11._0_4_ = local_104;
  auVar10._12_4_ = uStack_f8;
  auVar10._0_12_ = auVar11;
  param_1[0x4c] = local_12c;
  *(undefined8 *)(param_1 + 0x4f) = uStack_120;
  *(undefined8 *)(param_1 + 0x4d) = local_128;
  *(undefined8 *)(param_1 + 0x53) = uStack_110;
  *(undefined8 *)(param_1 + 0x51) = local_118;
  param_1[0x55] = local_108;
  *(long *)(param_1 + 0x58) = auVar10._8_8_;
  *(long *)(param_1 + 0x56) = auVar11._0_8_;
  *(ulong *)(param_1 + 0x5c) = CONCAT44(uStack_e8,uStack_ec);
  *(ulong *)(param_1 + 0x5a) = CONCAT44(uStack_f0,local_f4);
  param_1[0x5e] = local_e4;
  *(undefined8 *)(param_1 + 0x61) = uStack_d8;
  *(undefined8 *)(param_1 + 0x5f) = local_e0;
  *(undefined8 *)(param_1 + 0x65) = uStack_c8;
  *(undefined8 *)(param_1 + 99) = uStack_d0;
  param_1[0x67] = local_c0;
  local_200 = *(undefined8 **)(param_1 + 0x17);
  local_170 = &uStack_1b8;
  fStack_150 = (float)_UNK_0040fbe8;
  fStack_14c = (float)((ulong)_UNK_0040fbe8 >> 0x20);
  local_158 = _DAT_0040fbe0;
  fStack_1f8 = param_1[0x19];
  local_1e0 = param_1[0x1c];
  local_1e8 = *(undefined8 *)(param_1 + 0x1a);
  local_1d0 = *(undefined8 *)(param_1 + 0x1d);
  local_1c8 = param_1[0x1f];
  fStack_148 = 8.40779e-45;
  fStack_144 = 0.0;
  local_230 = &local_170;
  local_218 = pfVar12;
  local_160 = &local_200;
  FUN_013ed8fc(&local_230,&local_218);
  fStack_1bc = param_1[1];
  fStack_1f4 = (float)*(undefined8 *)(param_1 + 0x20) +
               (float)*(undefined8 *)(param_1 + 0x17) * fStack_1bc;
  fStack_1f0 = (float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) +
               (float)((ulong)*(undefined8 *)(param_1 + 0x17) >> 0x20) * fStack_1bc;
  local_1ec = fStack_1bc + param_1[0x19] * param_1[0x22];
  fStack_1dc = (float)*(undefined8 *)(param_1 + 0x23) +
               (float)*(undefined8 *)(param_1 + 0x1a) * fStack_1bc;
  fStack_1d8 = (float)((ulong)*(undefined8 *)(param_1 + 0x23) >> 0x20) +
               (float)((ulong)*(undefined8 *)(param_1 + 0x1a) >> 0x20) * fStack_1bc;
  fStack_1d4 = fStack_1bc + param_1[0x1c] * param_1[0x25];
  local_1c4 = (float)*(undefined8 *)(param_1 + 0x26) +
              (float)*(undefined8 *)(param_1 + 0x1d) * fStack_1bc;
  fStack_1c0 = (float)((ulong)*(undefined8 *)(param_1 + 0x26) >> 0x20) +
               (float)((ulong)*(undefined8 *)(param_1 + 0x1d) >> 0x20) * fStack_1bc;
  fStack_1bc = fStack_1bc + param_1[0x1f] * param_1[0x28];
  local_170 = (undefined8 *)(auStack_1b0 + 4);
  fStack_150 = 4.2039e-45;
  fStack_14c = 0.0;
  local_158 = 3;
  fStack_148 = 8.40779e-45;
  fStack_144 = 0.0;
  local_230 = &local_170;
  local_218 = pfVar12;
  local_160 = &local_200;
  local_210 = param_1 + 0x4d;
  FUN_013ed8fc(&local_230,&local_218);
  local_218 = (float *)*param_5;
  uStack_168 = CONCAT44(fStack_1f4,fStack_1f8);
  local_160 = (undefined8 **)CONCAT44(local_1ec,fStack_1f0);
  local_210._0_4_ = *(undefined4 *)(param_5 + 1);
  local_210._4_4_ = (undefined4)*param_6;
  uStack_208 = (undefined4)((ulong)*param_6 >> 0x20);
  local_204 = *(undefined4 *)(param_6 + 1);
  local_170 = local_200;
  local_158 = local_1e8;
  fStack_148 = fStack_1d8;
  fStack_144 = fStack_1d4;
  fStack_150 = local_1e0;
  fStack_14c = fStack_1dc;
  fStack_138 = local_1c8;
  fStack_134 = local_1c4;
  uStack_140 = (undefined4)local_1d0;
  local_13c = (undefined4)((ulong)local_1d0 >> 0x20);
  local_128 = uStack_1b8;
  fStack_130 = fStack_1c0;
  local_12c = fStack_1bc;
  local_118 = uStack_1a8;
  uStack_120 = auStack_1b0;
  local_108 = local_1a0._8_4_;
  local_104 = local_1a0._12_4_;
  uStack_110 = local_1a0._0_8_;
  uStack_f8 = (undefined4)uStack_188;
  local_f4 = (undefined4)((ulong)uStack_188 >> 0x20);
  uStack_100 = uStack_190;
  local_b0 = 0;
  local_ac = 0;
  uStack_e8 = local_180._8_4_;
  local_e4 = local_180._12_4_;
  uStack_f0 = local_180._0_4_;
  uStack_ec = local_180._4_4_;
  FUN_00f8fe70(&local_170);
  FUN_013eda54(&local_170,&local_218,&local_230);
  *(undefined8 *)(param_1 + 10) = uStack_228;
  *(undefined8 ***)(param_1 + 8) = local_230;
  *(undefined8 *)(param_1 + 0xc) = local_220;
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013ecc68  FUN_013ecc68  size=328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013ecc68(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  undefined1 auStack_5f0 [328];
  undefined1 auStack_4a8 [328];
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  float local_348;
  float local_344;
  float fStack_340;
  float fStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined2 uStack_328;
  undefined6 local_326;
  undefined2 uStack_320;
  undefined2 uStack_31e;
  undefined6 uStack_31c;
  undefined1 *local_310 [2];
  undefined8 local_300;
  undefined1 *local_2f0 [2];
  undefined8 local_2e0;
  undefined1 auStack_2d0 [328];
  undefined1 auStack_188 [328];
  
  local_2f0[0] = auStack_188;
  local_2e0 = 9;
  FUN_016926e8(*param_2,param_2 + 2,param_2 + 8,param_1,local_2f0);
  local_310[0] = auStack_2d0;
  local_300 = 9;
  FUN_016926e8(param_2[1],param_2 + 5,param_2 + 0xb,param_1,local_310);
  uStack_338 = 0;
  uStack_328 = 0;
  uStack_330 = 0;
  uStack_358 = _UNK_00415c78;
  local_360 = _DAT_00415c70;
  uStack_31c = 0;
  local_326 = 0;
  uStack_320 = (undefined2)param_2[1];
  uStack_31e = (undefined2)((uint)param_2[1] >> 0x10);
  fVar2 = (float)param_2[0xd];
  fStack_33c = (float)param_2[0xb];
  fVar1 = (float)param_2[0xc];
  local_350 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x4a) >> 0x20) * fVar2 +
                       (float)((ulong)*(undefined8 *)(param_2 + 0x47) >> 0x20) * fVar1 +
                       (float)((ulong)*(undefined8 *)(param_2 + 0x44) >> 0x20) * fStack_33c,
                       (float)*(undefined8 *)(param_2 + 0x4a) * fVar2 +
                       (float)*(undefined8 *)(param_2 + 0x47) * fVar1 +
                       (float)*(undefined8 *)(param_2 + 0x44) * fStack_33c);
  local_348 = fStack_33c +
              (float)param_2[0x46] * (fVar1 + (float)param_2[0x49] * fVar2 * (float)param_2[0x4c]);
  local_344 = (float)*(undefined8 *)(param_2 + 0x53) * fVar2 +
              (float)*(undefined8 *)(param_2 + 0x50) * fVar1 +
              (float)*(undefined8 *)(param_2 + 0x4d) * fStack_33c;
  fStack_340 = (float)((ulong)*(undefined8 *)(param_2 + 0x53) >> 0x20) * fVar2 +
               (float)((ulong)*(undefined8 *)(param_2 + 0x50) >> 0x20) * fVar1 +
               (float)((ulong)*(undefined8 *)(param_2 + 0x4d) >> 0x20) * fStack_33c;
  fStack_33c = fStack_33c +
               (float)param_2[0x4f] * (fVar1 + (float)param_2[0x52] * fVar2 * (float)param_2[0x55]);
  FUN_013edcd4(param_2 + 0xe,param_2 + 0x3b,&local_360,auStack_188,auStack_2d0,param_3,auStack_4a8,
               auStack_5f0);
  return;
}


// ==== 013ecdb0  FUN_013ecdb0  size=1008

void FUN_013ecdb0(char *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined8 param_6,undefined1 **param_7)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 *local_1030;
  float *pfStack_1028;
  undefined1 *local_1020;
  float local_1018 [2];
  undefined8 auStack_1010 [24];
  ulong local_f50;
  undefined1 *local_f48 [2];
  ulong local_f38;
  ulong uStack_f30;
  undefined1 auStack_f20 [1800];
  long local_818;
  ulong local_810;
  int local_808;
  int local_804;
  int local_800;
  int local_7fc;
  int local_7f8;
  int local_7f4;
  int local_7f0;
  int local_7ec;
  int local_7e8;
  int local_7e4;
  int local_7e0;
  int local_7dc;
  uint local_7d8;
  undefined1 *local_7d0 [2];
  ulong local_7c0;
  ulong uStack_7b8;
  long local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  undefined1 **local_b0;
  ulong local_a8;
  undefined1 *local_a0;
  ulong local_98;
  ulong local_90;
  undefined1 ***local_88;
  undefined1 ***local_80;
  undefined1 ***local_78;
  undefined1 **local_70;
  undefined1 **local_68;
  ulong local_60;
  undefined1 **local_58;
  undefined1 *local_50;
  ulong local_48;
  undefined1 auStack_38 [8];
  
  local_808 = -(uint)(param_1[1] == '\0');
  iVar5 = 0;
  if (param_1[1] != '\0') {
    iVar5 = 3;
  }
  local_804 = iVar5;
  if (*param_1 == '\0') {
    local_804 = -1;
  }
  if (*param_1 != '\0') {
    iVar5 = iVar5 + 3;
  }
  local_800 = iVar5;
  if (param_1[3] == '\0') {
    local_800 = -1;
  }
  if (param_1[3] != '\0') {
    iVar5 = iVar5 + 3;
  }
  local_7fc = iVar5;
  if (param_1[2] == '\0') {
    local_7fc = -1;
  }
  if (param_1[2] != '\0') {
    iVar5 = iVar5 + 3;
  }
  local_7f8 = iVar5;
  if (param_1[4] == '\0') {
    local_7f8 = -1;
  }
  if (param_1[4] != '\0') {
    iVar5 = iVar5 + 6;
  }
  local_7f4 = iVar5;
  if (param_1[5] == '\0') {
    local_7f4 = -1;
  }
  if (param_1[5] != '\0') {
    iVar5 = iVar5 + 3;
  }
  local_7f0 = iVar5;
  if (param_1[6] == '\0') {
    local_7f0 = -1;
  }
  if (param_1[6] != '\0') {
    iVar5 = iVar5 + 9;
  }
  local_7ec = iVar5;
  if (param_1[7] == '\0') {
    local_7ec = -1;
  }
  if (param_1[7] != '\0') {
    iVar5 = iVar5 + 6;
  }
  local_7e8 = iVar5;
  if (param_1[8] == '\0') {
    local_7e8 = -1;
  }
  if (param_1[8] != '\0') {
    iVar5 = iVar5 + 6;
  }
  local_7e4 = iVar5;
  if (param_1[9] == '\0') {
    local_7e4 = -1;
  }
  if (param_1[9] != '\0') {
    iVar5 = iVar5 + 6;
  }
  local_7e0 = iVar5;
  if ((byte)param_1[10] == 0) {
    local_7e0 = -1;
  }
  iVar5 = iVar5 + (uint)(byte)param_1[10];
  local_7dc = iVar5;
  if ((byte)param_1[0xb] == 0) {
    local_7dc = -1;
  }
  local_7d8 = iVar5 + (uint)(byte)param_1[0xb];
  if (local_7d8 == 0) {
    return;
  }
  uVar12 = (ulong)local_7d8;
  local_f48[0] = auStack_f20;
  local_818 = 9;
  local_f38 = uVar12;
  uStack_f30 = uVar12;
  local_810 = uVar12;
  FUN_013ed624(param_3,&local_808,param_5,local_f48);
  local_7d0[0] = local_f48[0];
  uStack_7b8 = uStack_f30;
  local_7c0 = local_f38;
  FUN_013ee7c0(param_4 + 0x20,param_4 + 0x38,param_4 + 0x44,&local_808,param_6,local_7d0);
  local_f50 = uVar12;
  FUN_00fbf744(param_2,&local_808,local_1018);
  uVar2 = local_f50;
  uVar12 = (ulong)-((uint)local_1018 >> 2) & 2;
  if ((long)local_f50 <= (long)uVar12) {
    uVar12 = local_f50;
  }
  uVar8 = local_f50 - uVar12;
  uVar1 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar1 = uVar8;
  }
  if (0 < (long)uVar12) {
    if (uVar12 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar12 & 0xfffffffffffffff8;
      puVar6 = auStack_1010 + 1;
      uVar11 = uVar9;
      do {
        uVar11 = uVar11 - 8;
        fVar13 = (float)puVar6[-2];
        fVar14 = (float)((ulong)puVar6[-2] >> 0x20);
        fVar15 = (float)puVar6[-1];
        fVar16 = (float)((ulong)puVar6[-1] >> 0x20);
        fVar17 = (float)*puVar6;
        fVar18 = (float)((ulong)*puVar6 >> 0x20);
        fVar19 = (float)puVar6[1];
        fVar20 = (float)((ulong)puVar6[1] >> 0x20);
        puVar6[-1] = CONCAT44(fVar16 * fVar16,fVar15 * fVar15);
        puVar6[-2] = CONCAT44(fVar14 * fVar14,fVar13 * fVar13);
        puVar6[1] = CONCAT44(fVar20 * fVar20,fVar19 * fVar19);
        *puVar6 = CONCAT44(fVar18 * fVar18,fVar17 * fVar17);
        puVar6 = puVar6 + 4;
      } while (uVar11 != 0);
      if (uVar12 == uVar9) goto LAB_013ecffc;
    }
    lVar10 = uVar9 - uVar12;
    pfVar7 = local_1018 + uVar9;
    do {
      bVar3 = lVar10 != -1;
      lVar10 = lVar10 + 1;
      *pfVar7 = *pfVar7 * *pfVar7;
      pfVar7 = pfVar7 + 1;
    } while (bVar3);
  }
LAB_013ecffc:
  lVar10 = (uVar1 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar8) {
    pfVar7 = local_1018 + uVar12;
    uVar11 = uVar12;
    do {
      uVar11 = uVar11 + 4;
      fVar13 = (float)*(undefined8 *)pfVar7;
      fVar14 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
      fVar15 = (float)*(undefined8 *)(pfVar7 + 2);
      fVar16 = (float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20);
      *(ulong *)(pfVar7 + 2) = CONCAT44(fVar16 * fVar16,fVar15 * fVar15);
      *(ulong *)pfVar7 = CONCAT44(fVar14 * fVar14,fVar13 * fVar13);
      pfVar7 = pfVar7 + 4;
    } while ((long)uVar11 < lVar10);
  }
  if (lVar10 < (long)uVar2) {
    uVar8 = (long)uVar8 % 4;
    if (7 < uVar8) {
      uVar11 = uVar8 & 0xfffffffffffffff8;
      lVar10 = lVar10 + uVar11;
      puVar6 = (undefined8 *)((long)auStack_1010 + (uVar12 + (uVar1 & 0xfffffffffffffffc)) * 4 + 8);
      uVar12 = uVar11;
      do {
        uVar12 = uVar12 - 8;
        fVar13 = (float)puVar6[-2];
        fVar14 = (float)((ulong)puVar6[-2] >> 0x20);
        fVar15 = (float)puVar6[-1];
        fVar16 = (float)((ulong)puVar6[-1] >> 0x20);
        fVar17 = (float)*puVar6;
        fVar18 = (float)((ulong)*puVar6 >> 0x20);
        fVar19 = (float)puVar6[1];
        fVar20 = (float)((ulong)puVar6[1] >> 0x20);
        puVar6[-1] = CONCAT44(fVar16 * fVar16,fVar15 * fVar15);
        puVar6[-2] = CONCAT44(fVar14 * fVar14,fVar13 * fVar13);
        puVar6[1] = CONCAT44(fVar20 * fVar20,fVar19 * fVar19);
        *puVar6 = CONCAT44(fVar18 * fVar18,fVar17 * fVar17);
        puVar6 = puVar6 + 4;
      } while (uVar12 != 0);
      if (uVar8 == uVar11) goto LAB_013ed0a0;
    }
    lVar4 = uVar2 - lVar10;
    pfVar7 = local_1018 + lVar10;
    do {
      lVar4 = lVar4 + -1;
      *pfVar7 = *pfVar7 * *pfVar7;
      pfVar7 = pfVar7 + 1;
    } while (lVar4 != 0);
  }
LAB_013ed0a0:
  local_1030 = auStack_f20;
  pfStack_1028 = local_1018;
  local_1020 = local_1030;
  if (local_810 == 1) {
    uStack_c0 = 0;
    local_c8 = 0;
    local_48 = local_810;
    if (local_f50 != 0 || local_818 != 0) {
      local_c8 = local_818;
      uStack_c0 = local_f50;
    }
    local_78 = (undefined1 ***)auStack_38;
    local_60 = local_f50;
    local_88 = &local_68;
    local_80 = &local_58;
    local_70 = local_7d0;
    local_68 = local_7d0;
    local_58 = (undefined1 **)pfStack_1028;
    local_50 = local_1030;
    FUN_013ee484(&local_88);
    local_b8 = auStack_f20;
    local_a8 = uStack_c0;
    local_98 = local_810;
    local_90 = local_f50;
    local_b0 = local_7d0;
    local_a0 = local_b8;
    local_88 = &local_58;
    local_80 = (undefined1 ***)local_7d0;
    local_78 = &local_68;
    local_70 = param_7;
    local_58 = param_7;
    FUN_013ee3cc(&local_88);
  }
  else {
    local_7d0[0] = (undefined1 *)CONCAT44(local_7d0[0]._4_4_,0x3f800000);
    FUN_013ee268(param_7,&local_1030,&local_1020,local_7d0);
  }
  return;
}


// ==== 013ed1a0  FUN_013ed1a0  size=1156

void FUN_013ed1a0(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  undefined1 auVar28 [16];
  float fVar30;
  float local_2c0;
  float fStack_2bc;
  undefined8 local_2b8 [2];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_290 [416];
  undefined8 local_f0;
  float local_e8;
  undefined8 local_e0;
  float local_d8;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fVar9 = -(float)*param_3;
  fVar10 = -(float)((ulong)*param_3 >> 0x20);
  fVar12 = -*(float *)(param_3 + 1);
  fVar11 = *(float *)((long)param_3 + 0xc);
  fVar17 = *(float *)(param_3 + 5);
  fVar15 = *(float *)((long)param_3 + 0x2c);
  fVar8 = (float)((ulong)param_3[4] >> 0x20);
  fVar22 = fVar9 * fVar9;
  fVar23 = fVar10 * fVar10;
  auVar6._4_4_ = fVar23;
  auVar6._0_4_ = fVar22;
  auVar6._8_4_ = fVar12 * fVar12;
  auVar6._12_4_ = fVar11 * fVar11;
  auVar7._4_4_ = fVar23;
  auVar7._0_4_ = fVar22;
  auVar7._8_4_ = fVar12 * fVar12;
  auVar7._12_4_ = fVar11 * fVar11;
  auVar24 = NEON_ext(auVar6,auVar7,8,1);
  fVar22 = SQRT(fVar22 + fVar23 + auVar24._0_4_ + auVar24._4_4_);
  fVar9 = fVar9 / fVar22;
  fVar10 = fVar10 / fVar22;
  fVar12 = fVar12 / fVar22;
  fVar11 = fVar11 / fVar22;
  fVar22 = (float)param_3[4];
  auVar24._4_4_ = fVar10;
  auVar24._0_4_ = fVar9;
  auVar24._8_4_ = fVar12;
  auVar24._12_4_ = fVar11;
  auVar28._4_4_ = fVar10;
  auVar28._0_4_ = fVar9;
  auVar28._8_4_ = fVar12;
  auVar28._12_4_ = fVar11;
  auVar24 = NEON_ext(auVar24,auVar28,8,1);
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar12;
  auVar2._12_4_ = fVar11;
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar9;
  auVar3._8_4_ = fVar12;
  auVar3._12_4_ = fVar11;
  auVar28 = NEON_ext(auVar2,auVar3,4,1);
  fVar27 = auVar28._0_4_;
  fVar29 = auVar28._4_4_;
  fVar26 = auVar24._0_4_;
  fStack_c4 = ((fVar15 * fVar11 - fVar22 * fVar9) - fVar8 * fVar10) - fVar17 * fVar12;
  fVar23 = (fVar22 * fVar11 + fVar15 * fVar9 + fVar17 * fVar10) - fVar8 * fVar12;
  dVar19 = (double)CONCAT44(fVar17 * fVar11 + fVar29 * fVar15 + fVar8 * fVar9,
                            fVar8 * fVar11 + fVar27 * fVar15 + fVar22 * fVar26) -
           (double)CONCAT44(fVar22 * fVar10,fVar9 * fVar17);
  fVar17 = SUB84(dVar19,0);
  fVar14 = (float)((ulong)dVar19 >> 0x20);
  fVar12 = fVar23 * fVar23;
  fVar22 = fVar17 * fVar17;
  auVar4._4_4_ = fVar22;
  auVar4._0_4_ = fVar12;
  auVar4._8_4_ = fVar14 * fVar14;
  auVar4._12_4_ = fStack_c4 * fStack_c4;
  auVar5._4_4_ = fVar22;
  auVar5._0_4_ = fVar12;
  auVar5._8_4_ = fVar14 * fVar14;
  auVar5._12_4_ = fStack_c4 * fStack_c4;
  auVar24 = NEON_ext(auVar4,auVar5,8,1);
  fVar12 = SQRT(fVar12 + fVar22 + auVar24._0_4_ + auVar24._4_4_);
  fVar23 = fVar23 / fVar12;
  fVar17 = fVar17 / fVar12;
  fVar14 = fVar14 / fVar12;
  fStack_c4 = fStack_c4 / fVar12;
  fVar30 = *(float *)(param_2 + 0x40);
  fVar8 = (float)param_3[8];
  fVar13 = (float)((ulong)param_3[8] >> 0x20);
  fVar16 = (float)*param_4;
  fVar20 = (float)((ulong)*param_4 >> 0x20);
  fVar12 = ((float)*(undefined8 *)((long)param_3 + 0x4c) - fVar8) - fVar16 * fVar30;
  fVar22 = ((float)((ulong)*(undefined8 *)((long)param_3 + 0x4c) >> 0x20) - fVar13) -
           fVar20 * fVar30;
  fVar15 = (*(float *)((long)param_3 + 0x54) - *(float *)(param_3 + 9)) -
           *(float *)(param_4 + 1) * fVar30;
  fVar25 = fVar9 * fVar22 - fVar10 * fVar12;
  dVar19 = (double)CONCAT44(fVar29 * fVar12,fVar27 * fVar15) -
           (double)CONCAT44(fVar9 * fVar15,fVar26 * fVar22);
  fVar25 = fVar25 + fVar25;
  fVar18 = SUB84(dVar19,0);
  fVar21 = (float)((ulong)dVar19 >> 0x20);
  fVar18 = fVar18 + fVar18;
  fVar21 = fVar21 + fVar21;
  dVar19 = (double)CONCAT44(fVar29 * fVar18,fVar27 * fVar25) -
           (double)CONCAT44(fVar9 * fVar25,fVar26 * fVar21);
  local_d8 = fVar15 + fVar25 * fVar11 + (fVar9 * fVar21 - fVar10 * fVar18);
  local_e0 = CONCAT44(fVar22 + fVar21 * fVar11 + (float)((ulong)dVar19 >> 0x20),
                      fVar12 + fVar18 * fVar11 + SUB84(dVar19,0));
  fVar15 = (((float)param_3[6] - (float)param_3[2]) - fVar8 * fVar30) +
           fVar16 * -0.5 * fVar30 * fVar30;
  fVar13 = (((float)((ulong)param_3[6] >> 0x20) - (float)((ulong)param_3[2] >> 0x20)) -
           fVar13 * fVar30) + fVar20 * -0.5 * fVar30 * fVar30;
  fVar12 = fVar30 + fVar30 * *(float *)(param_4 + 1) * -0.5 *
                    ((*(float *)(param_3 + 7) - *(float *)(param_3 + 3)) -
                    *(float *)(param_3 + 9) * fVar30);
  fVar16 = fVar9 * fVar13 - fVar10 * fVar15;
  dVar19 = (double)CONCAT44(fVar29 * fVar15,fVar27 * fVar12) -
           (double)CONCAT44(fVar9 * fVar12,fVar26 * fVar13);
  fVar16 = fVar16 + fVar16;
  fVar22 = SUB84(dVar19,0);
  fVar8 = (float)((ulong)dVar19 >> 0x20);
  fVar22 = fVar22 + fVar22;
  fVar8 = fVar8 + fVar8;
  dVar19 = (double)CONCAT44(fVar29 * fVar22,fVar27 * fVar16) -
           (double)CONCAT44(fVar9 * fVar16,fVar26 * fVar8);
  local_e8 = fVar12 + fVar16 * fVar11 + (fVar9 * fVar8 - fVar10 * fVar22);
  local_f0 = CONCAT44(fVar13 + fVar8 * fVar11 + (float)((ulong)dVar19 >> 0x20),
                      fVar15 + fVar22 * fVar11 + SUB84(dVar19,0));
  local_d0 = fVar23;
  fStack_cc = fVar17;
  fStack_c8 = fVar14;
  if (param_5 == (undefined8 *)0x0) {
    fVar12 = fVar23 + fVar23 * (fVar17 * fVar17 + fVar14 * fVar14);
    if (9.9999994e-11 <= fVar12) {
      if (1e-05 <= ABS(fStack_c4)) {
        fVar22 = atanf(SQRT(fVar12) / fStack_c4);
        fVar22 = fVar22 + fVar22;
      }
      else if (fStack_c4 <= 0.0) {
        fVar22 = -3.1415927;
      }
      else {
        fVar22 = 3.1415927;
      }
      fVar22 = fVar22 / SQRT(fVar12);
    }
    else {
      fVar22 = 2.0 / fStack_c4 + (fVar12 * -0.6666667) / (fStack_c4 * fStack_c4 * fStack_c4);
    }
    fVar8 = fVar17 * fVar22 * 0.5;
    fVar9 = fVar14 * fVar22 * 0.5;
    fVar22 = fVar23 * fVar22 * 0.5;
    fVar12 = fVar22 + fVar22 * (fVar8 * fVar8 + fVar9 * fVar9);
    if (9.9999994e-11 <= fVar12) {
      sincosf(SQRT(fVar12) * 0.5,&fStack_2bc,&local_2c0);
      fStack_2bc = fStack_2bc / SQRT(fVar12);
    }
    else {
      fStack_2bc = fVar12 * fVar12 + (fVar12 + -0.010416667) * 0.00026041668;
      local_2c0 = fVar12 * fVar12 + (fVar12 + -0.125) * 0.0026041667;
    }
    local_80 = fVar30 * 0.5;
    uStack_88 = CONCAT44(local_2c0,fVar9 * fStack_2bc);
    local_90 = CONCAT44(fVar8 * fStack_2bc,fVar22 * fStack_2bc);
    FUN_013ec6c8(auStack_290,fVar30,&local_90,&local_d0,&local_e0,&local_f0);
    FUN_013ed624(param_1,param_1 + 0x33c,auStack_290,param_6);
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_013ed620;
  }
  else {
    uStack_88 = param_5[1];
    local_90 = *param_5;
    local_80 = *(float *)(param_5 + 2);
    FUN_013ec6c8(auStack_290,fVar30,&local_90,&local_d0,&local_e0,&local_f0);
    local_2b8[0] = *param_6;
    uStack_2a0 = param_6[3];
    local_2a8 = param_6[2];
    FUN_013ed624(param_1,param_1 + 0x33c,auStack_290,local_2b8);
    local_b8[0] = local_2b8[0];
    uStack_a0 = uStack_2a0;
    local_a8 = local_2a8;
    FUN_013ee7c0(param_5 + 4,param_5 + 7,(long)param_5 + 0x44,param_1 + 0x33c,param_2,local_b8);
    if (*(long *)(lVar1 + 0x28) != local_68) {
LAB_013ed620:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 013ed624  FUN_013ed624  size=728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013ed624(undefined8 param_1,uint *param_2,undefined4 *param_3,undefined8 *param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_1288 [2];
  ulong local_1278;
  undefined8 *puStack_1270;
  undefined8 local_1268;
  undefined8 uStack_1260;
  undefined8 local_1258;
  undefined1 auStack_1250 [328];
  undefined1 auStack_1108 [328];
  undefined8 local_fc0;
  undefined8 uStack_fb8;
  undefined8 local_fb0;
  float local_fa8;
  float local_fa4;
  float fStack_fa0;
  float fStack_f9c;
  undefined8 uStack_f98;
  undefined8 uStack_f90;
  undefined2 uStack_f88;
  undefined6 local_f86;
  undefined2 uStack_f80;
  undefined2 uStack_f7e;
  undefined6 uStack_f7c;
  undefined1 *local_f68;
  undefined8 local_f60;
  ulong local_f58;
  undefined8 local_f50;
  undefined1 *local_f40;
  undefined8 local_f38;
  ulong local_f30;
  undefined8 local_f28;
  undefined1 *local_f18 [2];
  ulong local_f08;
  undefined1 *local_f00;
  undefined8 local_ef8;
  undefined8 local_ef0;
  undefined8 local_ee8;
  undefined1 *local_ee0 [2];
  ulong local_ed0;
  undefined1 *local_ec8;
  undefined8 local_ec0;
  undefined8 local_eb8;
  undefined8 local_eb0;
  int local_ea8;
  uint local_ea4;
  uint local_ea0;
  uint local_e9c;
  uint local_e98;
  uint local_e94;
  uint local_e90;
  uint local_e8c;
  uint local_e88;
  uint local_e84;
  undefined8 local_e80;
  uint local_e78;
  undefined1 auStack_e70 [1800];
  undefined1 auStack_768 [1800];
  
  bVar2 = (~*param_2 >> 0x17 & 0x100) == 0;
  uVar3 = 0;
  if (!bVar2) {
    uVar3 = 3;
  }
  local_ea8 = -(uint)bVar2;
  uVar1 = uVar3 + 3;
  local_ea4 = uVar3;
  if ((int)param_2[1] < 0) {
    local_ea4 = 0xffffffff;
    uVar1 = uVar3;
  }
  uVar3 = uVar1 + 3;
  local_ea0 = uVar1;
  if ((~param_2[2] >> 7 & 0x1000000) == 0) {
    local_ea0 = 0xffffffff;
    uVar3 = uVar1;
  }
  uVar1 = uVar3 + 3;
  local_e9c = uVar3;
  if ((~param_2[3] >> 0xf & 0x10000) == 0) {
    local_e9c = 0xffffffff;
    uVar1 = uVar3;
  }
  uVar3 = uVar1 + 6;
  local_e98 = uVar1;
  if ((int)param_2[4] < 0) {
    local_e98 = 0xffffffff;
    uVar3 = uVar1;
  }
  uVar1 = uVar3 + 3;
  local_e94 = uVar3;
  if ((int)param_2[5] < 0) {
    local_e94 = 0xffffffff;
    uVar1 = uVar3;
  }
  uVar3 = uVar1 + 9;
  local_e90 = uVar1;
  if ((int)param_2[6] < 0) {
    local_e90 = 0xffffffff;
    uVar3 = uVar1;
  }
  uVar1 = uVar3 + 6;
  local_e8c = uVar3;
  if ((int)param_2[7] < 0) {
    local_e8c = 0xffffffff;
    uVar1 = uVar3;
  }
  local_e84 = uVar1 + 6;
  local_e88 = uVar1;
  if ((int)param_2[8] < 0) {
    local_e88 = 0xffffffff;
    local_e84 = uVar1;
  }
  local_e78 = local_e84 + 6;
  local_f40 = auStack_768;
  if ((int)param_2[9] < 0) {
    local_e78 = local_e84;
    local_e84 = 0xffffffff;
  }
  uVar4 = (ulong)local_e78;
  local_e80 = 0xffffffffffffffff;
  local_ec0 = 0;
  local_eb8 = 0;
  local_eb0 = 0x32;
  local_ef8 = 0;
  local_ef0 = 0;
  local_ee8 = 0x32;
  local_f38 = 9;
  local_f28 = 0x32;
  local_f30 = uVar4;
  local_f18[0] = auStack_e70;
  local_f08 = uVar4;
  local_f00 = auStack_e70;
  local_ee0[0] = local_f40;
  local_ed0 = uVar4;
  local_ec8 = local_f40;
  FUN_01690660(*param_3,param_3 + 2,param_3 + 8,param_1,&local_ea8,&local_f40);
  local_f60 = 9;
  local_f50 = 0x32;
  local_f68 = auStack_e70;
  local_f58 = uVar4;
  FUN_01690660(param_3[1],param_3 + 5,param_3 + 0xb,param_1,&local_ea8,&local_f68);
  uStack_f98 = 0;
  uStack_f88 = 0;
  uStack_f90 = 0;
  uStack_f7c = 0;
  local_f86 = 0;
  uStack_fb8 = _UNK_00415c78;
  local_fc0 = _DAT_00415c70;
  uStack_f80 = (undefined2)param_3[1];
  uStack_f7e = (undefined2)((uint)param_3[1] >> 0x10);
  fVar6 = (float)param_3[0xd];
  fStack_f9c = (float)param_3[0xb];
  fVar5 = (float)param_3[0xc];
  local_fb0 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x4a) >> 0x20) * fVar6 +
                       (float)((ulong)*(undefined8 *)(param_3 + 0x47) >> 0x20) * fVar5 +
                       (float)((ulong)*(undefined8 *)(param_3 + 0x44) >> 0x20) * fStack_f9c,
                       (float)*(undefined8 *)(param_3 + 0x4a) * fVar6 +
                       (float)*(undefined8 *)(param_3 + 0x47) * fVar5 +
                       (float)*(undefined8 *)(param_3 + 0x44) * fStack_f9c);
  local_fa8 = fStack_f9c +
              (float)param_3[0x46] * (fVar5 + (float)param_3[0x49] * fVar6 * (float)param_3[0x4c]);
  local_fa4 = (float)*(undefined8 *)(param_3 + 0x53) * fVar6 +
              (float)*(undefined8 *)(param_3 + 0x50) * fVar5 +
              (float)*(undefined8 *)(param_3 + 0x4d) * fStack_f9c;
  fStack_fa0 = (float)((ulong)*(undefined8 *)(param_3 + 0x53) >> 0x20) * fVar6 +
               (float)((ulong)*(undefined8 *)(param_3 + 0x50) >> 0x20) * fVar5 +
               (float)((ulong)*(undefined8 *)(param_3 + 0x4d) >> 0x20) * fStack_f9c;
  fStack_f9c = fStack_f9c +
               (float)param_3[0x4f] * (fVar5 + (float)param_3[0x52] * fVar6 * (float)param_3[0x55]);
  local_1288[0] = *param_4;
  local_1268 = 0;
  uStack_1260 = 0;
  local_1258 = param_4[3];
  local_1278 = uVar4;
  puStack_1270 = param_4;
  FUN_013eeb34(param_3 + 0xe,param_3 + 0x3b,&local_fc0,local_ee0,local_f18,local_1288,auStack_1108,
               auStack_1250);
  return;
}


// ==== 013ed8fc  FUN_013ed8fc  size=344

undefined8 FUN_013ed8fc(undefined8 *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  pfVar3 = *(float **)*param_1;
  *pfVar3 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  pfVar3[1] = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]);
  pfVar3[2] = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  pfVar3[6] = *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * pfVar2[5]);
  pfVar3[7] = pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * pfVar1[7] * pfVar2[5]);
  pfVar3[8] = pfVar1[2] + pfVar2[3] * (pfVar1[5] + pfVar2[4] * pfVar1[8] * pfVar2[5]);
  pfVar3[0xc] = *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[6] * pfVar2[8]);
  pfVar3[0xd] = pfVar1[1] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[7] * pfVar2[8]);
  pfVar3[0xe] = pfVar1[2] + pfVar2[6] * (pfVar1[5] + pfVar2[7] * pfVar1[8] * pfVar2[8]);
  return *param_1;
}


// ==== 013eda54  FUN_013eda54  size=640

void FUN_013eda54(float *param_1,float *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char local_8 [8];
  
  if (param_2 == param_3) {
    lVar1 = 0;
    local_8[4] = '\0';
    local_8[5] = '\0';
    local_8[0] = '\0';
    local_8[1] = '\0';
    local_8[2] = '\0';
    local_8[3] = '\0';
    while (lVar2 = lVar1, lVar1 < 6) {
      while (lVar1 = lVar2 + 1, local_8[lVar2] != '\0') {
        lVar2 = lVar1;
        if (lVar1 == 6) goto LAB_013edaa8;
      }
      local_8[lVar2] = '\x01';
      lVar3 = (long)(int)param_1[lVar2 + 0x24];
      if (lVar3 != lVar2) {
        fVar4 = param_2[lVar2];
        do {
          fVar5 = param_2[lVar3];
          param_2[lVar3] = fVar4;
          param_2[lVar2] = fVar5;
          local_8[lVar3] = '\x01';
          lVar3 = (long)(int)param_1[lVar3 + 0x24];
          fVar4 = fVar5;
        } while (lVar3 != lVar2);
      }
      if (4 < lVar2) break;
    }
  }
  else {
    param_3[(int)param_1[0x24]] = *param_2;
    param_3[(int)param_1[0x25]] = param_2[1];
    param_3[(int)param_1[0x26]] = param_2[2];
    param_3[(int)param_1[0x27]] = param_2[3];
    param_3[(int)param_1[0x28]] = param_2[4];
    param_3[(int)param_1[0x29]] = param_2[5];
  }
LAB_013edaa8:
  fVar4 = *param_3;
  fVar5 = param_3[1] - fVar4 * param_1[1];
  param_3[1] = fVar5;
  fVar6 = param_3[2] - (fVar4 + param_1[2] * fVar5 * param_1[8]);
  param_3[2] = fVar6;
  fVar7 = param_3[3] - (fVar4 + param_1[3] * (fVar5 + param_1[9] * fVar6 * param_1[0xf]));
  param_3[3] = fVar7;
  fVar8 = param_3[4] -
          (fVar4 + param_1[4] * fVar5 * param_1[10] + fVar6 + param_1[0x10] * fVar7 * param_1[0x16])
  ;
  param_3[4] = fVar8;
  fVar9 = param_3[5] -
          (fVar4 + param_1[5] * fVar5 * param_1[0xb] +
          fVar6 + param_1[0x11] * (fVar7 + param_1[0x17] * fVar8 * param_1[0x1d]));
  param_3[5] = fVar9;
  fVar9 = fVar9 / param_1[0x23];
  param_3[5] = fVar9;
  fVar8 = fVar8 - fVar9 * param_1[0x22];
  param_3[4] = fVar8;
  fVar8 = fVar8 / param_1[0x1c];
  param_3[4] = fVar8;
  fVar7 = fVar7 - (fVar8 + param_1[0x1b] * fVar9 * param_1[0x21]);
  param_3[3] = fVar7;
  fVar7 = fVar7 / param_1[0x15];
  param_3[3] = fVar7;
  fVar6 = fVar6 - (fVar7 + param_1[0x14] * (fVar8 + param_1[0x1a] * fVar9 * param_1[0x20]));
  param_3[2] = fVar6;
  fVar6 = fVar6 / param_1[0xe];
  param_3[2] = fVar6;
  fVar5 = fVar5 - (param_1[0xd] + fVar6 * fVar7 * param_1[0x13] +
                  fVar8 + param_1[0x19] * fVar9 * param_1[0x1f]);
  param_3[1] = fVar5;
  fVar5 = fVar5 / param_1[7];
  param_3[1] = fVar5;
  fVar4 = fVar4 - (param_1[6] + fVar5 * fVar6 * param_1[0xc] +
                  fVar7 + param_1[0x12] * (fVar8 + param_1[0x18] * fVar9 * param_1[0x1e]));
  *param_3 = fVar4;
  *param_3 = fVar4 / *param_1;
  return;
}


// ==== 013edcd4  FUN_013edcd4  size=540

void FUN_013edcd4(void)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 *in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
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
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined4 local_350;
  undefined1 *local_340;
  undefined1 *puStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined1 auStack_310 [336];
  undefined1 auStack_1c0 [344];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_013edef0();
  *(undefined4 *)(in_x5 + 0x28) = 0;
  in_x5[0x25] = 0;
  in_x5[0x24] = 0;
  in_x5[0x27] = 0;
  in_x5[0x26] = 0;
  in_x5[0x21] = 0;
  in_x5[0x20] = 0;
  in_x5[0x23] = 0;
  in_x5[0x22] = 0;
  in_x5[0x1d] = 0;
  in_x5[0x1c] = 0;
  in_x5[0x1f] = 0;
  in_x5[0x1e] = 0;
  in_x5[0x19] = 0;
  in_x5[0x18] = 0;
  in_x5[0x1b] = 0;
  in_x5[0x1a] = 0;
  in_x5[0x15] = 0;
  in_x5[0x14] = 0;
  in_x5[0x17] = 0;
  in_x5[0x16] = 0;
  in_x5[0x11] = 0;
  in_x5[0x10] = 0;
  in_x5[0x13] = 0;
  in_x5[0x12] = 0;
  in_x5[0xd] = 0;
  in_x5[0xc] = 0;
  in_x5[0xf] = 0;
  in_x5[0xe] = 0;
  in_x5[9] = 0;
  in_x5[8] = 0;
  in_x5[0xb] = 0;
  in_x5[10] = 0;
  in_x5[5] = 0;
  in_x5[4] = 0;
  in_x5[7] = 0;
  in_x5[6] = 0;
  in_x5[1] = 0;
  *in_x5 = 0;
  in_x5[3] = 0;
  in_x5[2] = 0;
  uStack_368 = 0;
  local_370 = 0;
  uStack_358 = 0;
  uStack_360 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  uStack_3c0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  uStack_400 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_418 = 0;
  uStack_420 = 0;
  uStack_448 = 0;
  local_450 = 0;
  uStack_438 = 0;
  uStack_440 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  uStack_460 = 0;
  uStack_488 = 0;
  local_490 = 0;
  uStack_478 = 0;
  uStack_480 = 0;
  uStack_328 = 9;
  local_330 = 9;
  local_350 = 0;
  local_320 = 9;
  local_340 = auStack_310;
  puStack_338 = auStack_1c0;
  FUN_00a35900(0x3f800000,9,9,9,in_x6,9,in_x3,9,&local_490,9,&local_340,0);
  uStack_328 = 9;
  local_330 = 9;
  local_320 = 9;
  local_340 = auStack_310;
  puStack_338 = auStack_1c0;
  FUN_00a36424(0x3f800000,9,9,9,&local_490,9,in_x6,9,in_x5,9,&local_340,0);
  uStack_368 = 0;
  local_370 = 0;
  uStack_358 = 0;
  uStack_360 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  uStack_3c0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  uStack_400 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_418 = 0;
  uStack_420 = 0;
  uStack_448 = 0;
  local_450 = 0;
  uStack_438 = 0;
  uStack_440 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  uStack_460 = 0;
  uStack_488 = 0;
  local_490 = 0;
  uStack_478 = 0;
  uStack_480 = 0;
  uStack_328 = 9;
  local_330 = 9;
  local_350 = 0;
  local_320 = 9;
  local_340 = auStack_310;
  puStack_338 = auStack_1c0;
  FUN_00a35900(0x3f800000,9,9,9,in_x7,9,in_x4,9,&local_490,9,&local_340,0);
  uStack_328 = 9;
  local_330 = 9;
  local_320 = 9;
  local_340 = auStack_310;
  puStack_338 = auStack_1c0;
  FUN_00a36424(0x3f800000,9,9,9,&local_490,9,in_x7,9,in_x5,9,&local_340,0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013edef0  FUN_013edef0  size=888

void FUN_013edef0(undefined4 *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 auStack_c0 [8];
  undefined4 **local_b8;
  undefined4 **ppuStack_b0;
  undefined1 *local_a8;
  undefined4 *puStack_a0;
  undefined4 *local_98;
  undefined4 *apuStack_90 [2];
  undefined4 *local_80;
  undefined4 *puStack_78;
  undefined4 *local_70;
  undefined8 uStack_68;
  
  *(undefined8 *)(param_4 + 3) = 0;
  *(undefined8 *)(param_4 + 1) = 0;
  *(undefined8 *)(param_4 + 0x4e) = 0;
  *(undefined8 *)(param_4 + 0x4c) = 0;
  *(undefined8 *)(param_4 + 0x3f) = 0;
  *(undefined8 *)(param_4 + 0x3d) = 0;
  *(undefined8 *)(param_4 + 0x3b) = 0;
  *(undefined8 *)(param_4 + 0x39) = 0;
  *(undefined8 *)(param_4 + 0x37) = 0;
  *(undefined8 *)(param_4 + 0x35) = 0;
  *(undefined8 *)(param_4 + 0x33) = 0;
  *(undefined8 *)(param_4 + 0x31) = 0;
  *(undefined8 *)(param_4 + 0x2f) = 0;
  *(undefined8 *)(param_4 + 0x2d) = 0;
  *(undefined8 *)(param_4 + 0x2b) = 0;
  *(undefined8 *)(param_4 + 0x29) = 0;
  *(undefined8 *)(param_4 + 0x27) = 0;
  *(undefined8 *)(param_4 + 0x25) = 0;
  *(undefined8 *)(param_4 + 0x23) = 0;
  *(undefined8 *)(param_4 + 0x21) = 0;
  *(undefined8 *)(param_4 + 0x1f) = 0;
  *(undefined8 *)(param_4 + 0x1d) = 0;
  *(undefined8 *)(param_4 + 0x1b) = 0;
  *(undefined8 *)(param_4 + 0x19) = 0;
  *(undefined8 *)(param_4 + 0x17) = 0;
  *(undefined8 *)(param_4 + 0x15) = 0;
  *(undefined8 *)(param_4 + 0x13) = 0;
  *(undefined8 *)(param_4 + 0x11) = 0;
  *(undefined8 *)(param_4 + 0xf) = 0;
  *(undefined8 *)(param_4 + 0xd) = 0;
  *(undefined8 *)(param_4 + 0xb) = 0;
  *(undefined8 *)(param_4 + 9) = 0;
  *(undefined8 *)(param_4 + 7) = 0;
  *(undefined8 *)(param_4 + 5) = 0;
  *(undefined8 *)(param_4 + 0x47) = 0;
  *(undefined8 *)(param_4 + 0x45) = 0;
  *(undefined8 *)(param_4 + 0x4b) = 0;
  *(undefined8 *)(param_4 + 0x49) = 0;
  *(undefined8 *)(param_4 + 0x43) = 0;
  *(undefined8 *)(param_4 + 0x41) = 0;
  *param_4 = 0x3f800000;
  param_4[10] = 0x3f800000;
  param_4[0x14] = 0x3f800000;
  param_4[0x1e] = 0x3f800000;
  param_4[0x28] = 0x3f800000;
  param_4[0x32] = 0x3f800000;
  param_4[0x3c] = 0x3f800000;
  param_4[0x46] = 0x3f800000;
  param_4[0x50] = 0x3f800000;
  pfVar1 = (float *)((ulong)local_110 | 4);
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  param_4[9] = param_2[3];
  param_4[10] = param_2[4];
  param_4[0xb] = param_2[5];
  param_4[0x12] = param_2[6];
  param_4[0x13] = param_2[7];
  param_4[0x14] = param_2[8];
  local_110[0] = 0;
  local_f8 = (float)*(undefined8 *)(param_3 + 0x14);
  fVar2 = (float)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
  *pfVar1 = fVar2;
  local_100 = 0;
  local_fc = *(float *)(param_3 + 0x10);
  local_108 = CONCAT44(-fVar2,-local_f8);
  local_f4 = -local_fc;
  local_f0 = 0;
  uStack_68 = 3;
  local_b8 = &local_98;
  ppuStack_b0 = apuStack_90;
  local_a8 = auStack_c0;
  puStack_a0 = &local_e8;
  local_98 = &local_e8;
  apuStack_90[0] = param_1;
  local_80 = local_110;
  puStack_78 = param_1;
  local_70 = local_110;
  FUN_00f72ddc(&local_b8);
  param_4[0x1b] = local_e8;
  param_4[0x1c] = local_dc;
  param_4[0x1d] = local_d0;
  param_4[0x24] = local_e4;
  param_4[0x25] = local_d8;
  param_4[0x26] = local_cc;
  param_4[0x2d] = local_e0;
  param_4[0x2e] = local_d4;
  param_4[0x2f] = local_c8;
  local_110[0] = 0;
  local_f8 = (float)*(undefined8 *)(param_3 + 0x20);
  fVar2 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
  *pfVar1 = fVar2;
  local_100 = 0;
  local_fc = *(float *)(param_3 + 0x1c);
  local_108 = CONCAT44(-fVar2,-local_f8);
  local_f0 = 0;
  local_f4 = -local_fc;
  uStack_68 = 3;
  local_b8 = &local_98;
  ppuStack_b0 = apuStack_90;
  local_a8 = auStack_c0;
  puStack_a0 = &local_e8;
  local_98 = &local_e8;
  apuStack_90[0] = param_1;
  local_80 = local_110;
  puStack_78 = param_1;
  local_70 = local_110;
  FUN_00f72ddc(&local_b8);
  param_4[0x36] = local_e8;
  param_4[0x37] = local_dc;
  param_4[0x38] = local_d0;
  param_4[0x3f] = local_e4;
  param_4[0x40] = local_d8;
  param_4[0x41] = local_cc;
  param_4[0x48] = local_e0;
  param_4[0x49] = local_d4;
  param_4[0x4a] = local_c8;
  fVar2 = *(float *)(param_3 + 0x40);
  fVar3 = fVar2 * 0.0;
  param_4[0x43] = fVar2;
  param_4[0x4d] = fVar2;
  param_4[0x39] = fVar2;
  param_4[0x3a] = fVar3;
  param_4[0x3b] = fVar3;
  param_4[0x42] = fVar3;
  param_4[0x44] = fVar3;
  param_4[0x4b] = fVar3;
  param_4[0x4c] = fVar3;
  *(undefined8 *)(param_5 + 3) = 0;
  *(undefined8 *)(param_5 + 1) = 0;
  *(undefined8 *)(param_5 + 0x4e) = 0;
  *(undefined8 *)(param_5 + 0x4c) = 0;
  *(undefined8 *)(param_5 + 0x3f) = 0;
  *(undefined8 *)(param_5 + 0x3d) = 0;
  *(undefined8 *)(param_5 + 0x3b) = 0;
  *(undefined8 *)(param_5 + 0x39) = 0;
  *(undefined8 *)(param_5 + 0x37) = 0;
  *(undefined8 *)(param_5 + 0x35) = 0;
  *(undefined8 *)(param_5 + 0x33) = 0;
  *(undefined8 *)(param_5 + 0x31) = 0;
  *(undefined8 *)(param_5 + 0x2f) = 0;
  *(undefined8 *)(param_5 + 0x2d) = 0;
  *(undefined8 *)(param_5 + 0x2b) = 0;
  *(undefined8 *)(param_5 + 0x29) = 0;
  *(undefined8 *)(param_5 + 0x27) = 0;
  *(undefined8 *)(param_5 + 0x25) = 0;
  *(undefined8 *)(param_5 + 0x23) = 0;
  *(undefined8 *)(param_5 + 0x21) = 0;
  *(undefined8 *)(param_5 + 0x1f) = 0;
  *(undefined8 *)(param_5 + 0x1d) = 0;
  *(undefined8 *)(param_5 + 0x1b) = 0;
  *(undefined8 *)(param_5 + 0x19) = 0;
  *(undefined8 *)(param_5 + 0x17) = 0;
  *(undefined8 *)(param_5 + 0x15) = 0;
  *(undefined8 *)(param_5 + 0x13) = 0;
  *(undefined8 *)(param_5 + 0x11) = 0;
  *(undefined8 *)(param_5 + 0xf) = 0;
  *(undefined8 *)(param_5 + 0xd) = 0;
  *(undefined8 *)(param_5 + 0xb) = 0;
  *(undefined8 *)(param_5 + 9) = 0;
  *(undefined8 *)(param_5 + 7) = 0;
  *(undefined8 *)(param_5 + 5) = 0;
  *(undefined8 *)(param_5 + 0x47) = 0;
  *(undefined8 *)(param_5 + 0x45) = 0;
  *(undefined8 *)(param_5 + 0x4b) = 0;
  *(undefined8 *)(param_5 + 0x49) = 0;
  *(undefined8 *)(param_5 + 0x43) = 0;
  *(undefined8 *)(param_5 + 0x41) = 0;
  *param_5 = 0x3f800000;
  param_5[10] = 0x3f800000;
  param_5[0x14] = 0x3f800000;
  param_5[0x1e] = 0x3f800000;
  param_5[0x28] = 0x3f800000;
  param_5[0x32] = 0x3f800000;
  param_5[0x3c] = 0x3f800000;
  param_5[0x46] = 0x3f800000;
  param_5[0x50] = 0x3f800000;
  param_5[0x1e] = *param_1;
  param_5[0x1f] = param_1[3];
  param_5[0x20] = param_1[6];
  param_5[0x27] = param_1[1];
  param_5[0x28] = param_1[4];
  param_5[0x29] = param_1[7];
  param_5[0x30] = param_1[2];
  param_5[0x31] = param_1[5];
  param_5[0x32] = param_1[8];
  param_5[0x3c] = *param_1;
  param_5[0x3d] = param_1[3];
  param_5[0x3e] = param_1[6];
  param_5[0x45] = param_1[1];
  param_5[0x46] = param_1[4];
  param_5[0x47] = param_1[7];
  param_5[0x4e] = param_1[2];
  param_5[0x4f] = param_1[5];
  param_5[0x50] = param_1[8];
  return;
}


// ==== 013ee268  FUN_013ee268  size=356

void FUN_013ee268(undefined8 param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_15e8 [1800];
  long local_ee0;
  long lStack_ed8;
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
  if (((*(long *)(lVar2 + 200) != 0) && (lVar3 = *param_2, *(long *)(lVar3 + 0x708) != 0)) &&
     (*(long *)(*param_3 + 0x708) != 0)) {
    local_ea8 = *(undefined8 *)(lVar3 + 0x710);
    local_ec0 = *(long *)(lVar2 + 200);
    if ((*(long *)(lVar3 + 0x708) != *(long *)(lVar3 + 0x708)) ||
       (local_ee0 = *(long *)(lVar3 + 0x708), lStack_ed8 = *(long *)(lVar2 + 200),
       *(long *)(lVar2 + 200) != local_ec0)) {
      local_ee0 = *(long *)(lVar3 + 0x708);
      lStack_ed8 = local_ec0;
    }
    local_ec8 = auStack_15e8;
    local_ea0 = &local_ec8;
    local_e98 = &local_eb8;
    local_e90 = auStack_ed0;
    local_eb8 = lVar2;
    local_eb0 = lVar3;
    puStack_e88 = local_ec8;
    FUN_013ee484(&local_ea0);
    local_ea0 = (undefined1 **)auStack_e70;
    local_e98 = (long *)auStack_760;
    lVar2 = *param_3;
    local_e80 = 0x32;
    puStack_e88 = (undefined1 *)0x9;
    local_e90 = (undefined1 *)0x9;
    FUN_00a35900(*param_4,*(undefined8 *)(*param_2 + 0x708),*(undefined8 *)(lVar2 + 0x708),
                 lStack_ed8,auStack_15e8,lStack_ed8,lVar2,*(undefined8 *)(lVar2 + 0x710),param_1,9,
                 &local_ea0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013ee3cc  FUN_013ee3cc  size=184

void FUN_013ee3cc(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    FUN_013ee658(param_1,lVar1,0);
    FUN_013ee658(param_1,lVar1,1);
    FUN_013ee658(param_1,lVar1,2);
    FUN_013ee658(param_1,lVar1,3);
    FUN_013ee658(param_1,lVar1,4);
    FUN_013ee658(param_1,lVar1,5);
    FUN_013ee658(param_1,lVar1,6);
    FUN_013ee658(param_1,lVar1,7);
    FUN_013ee658(param_1,lVar1,8);
    lVar1 = lVar1 + 1;
  } while (lVar1 != 9);
  return;
}


// ==== 013ee484  FUN_013ee484  size=468

void FUN_013ee484(long *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar9 = param_1[3];
  if ((uVar9 & 3) == 0) {
    lVar5 = *(long *)(uVar9 + 0x708);
    if (0 < lVar5) {
      uVar8 = *(ulong *)(uVar9 + 0x710);
      uVar9 = (ulong)-((uint)uVar9 >> 2) & 3;
      lVar7 = 0;
      lVar6 = 0;
      if ((long)uVar8 <= (long)uVar9) {
        uVar9 = uVar8;
      }
      do {
        if (0 < (long)uVar9) {
          uVar10 = 0;
          do {
            plVar1 = (long *)param_1[1];
            lVar2 = uVar10 * 4;
            lVar4 = uVar10 + lVar6 * plVar1[2];
            lVar11 = uVar10 + lVar6 * ((long *)*param_1)[1];
            uVar10 = uVar10 + 1;
            *(float *)(*(long *)*param_1 + lVar11 * 4) =
                 *(float *)(plVar1[1] + lVar4 * 4) * *(float *)(*plVar1 + lVar2);
          } while (uVar9 != uVar10);
        }
        uVar10 = uVar8 - uVar9 & 0xfffffffffffffffc;
        lVar2 = uVar10 + uVar9;
        if (0 < (long)uVar10) {
          lVar4 = uVar9 << 2;
          uVar10 = uVar9;
          do {
            plVar1 = (long *)param_1[1];
            uVar13 = ((undefined8 *)(*plVar1 + lVar4))[1];
            uVar12 = *(undefined8 *)(*plVar1 + lVar4);
            puVar3 = (undefined8 *)(plVar1[1] + lVar7 * plVar1[2] + lVar4);
            uVar15 = puVar3[1];
            uVar14 = *puVar3;
            lVar11 = uVar10 + lVar6 * ((long *)*param_1)[1];
            uVar10 = uVar10 + 4;
            lVar4 = lVar4 + 0x10;
            puVar3 = (undefined8 *)(*(long *)*param_1 + lVar11 * 4);
            puVar3[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar13 >> 0x20),
                                 (float)uVar15 * (float)uVar13);
            *puVar3 = CONCAT44((float)((ulong)uVar14 >> 0x20) * (float)((ulong)uVar12 >> 0x20),
                               (float)uVar14 * (float)uVar12);
          } while ((long)uVar10 < lVar2);
        }
        for (; lVar2 < (long)uVar8; lVar2 = lVar2 + 1) {
          plVar1 = (long *)param_1[1];
          *(float *)(*(long *)*param_1 + (lVar2 + lVar6 * ((long *)*param_1)[1]) * 4) =
               *(float *)(plVar1[1] + (lVar2 + lVar6 * plVar1[2]) * 4) *
               *(float *)(*plVar1 + lVar2 * 4);
        }
        uVar10 = (long)(uVar9 + ((ulong)(uint)-(int)uVar8 & 3)) % 4;
        lVar6 = lVar6 + 1;
        uVar9 = uVar8;
        if ((long)uVar10 <= (long)uVar8) {
          uVar9 = uVar10;
        }
        lVar7 = lVar7 + 4;
      } while (lVar6 != lVar5);
    }
  }
  else if (0 < *(long *)(uVar9 + 0x708)) {
    lVar5 = 0;
    do {
      if (0 < *(long *)(uVar9 + 0x710)) {
        lVar6 = 0;
        do {
          plVar1 = (long *)param_1[1];
          *(float *)(*(long *)*param_1 + (lVar6 + lVar5 * ((long *)*param_1)[1]) * 4) =
               *(float *)(plVar1[1] + (lVar6 + lVar5 * plVar1[2]) * 4) *
               *(float *)(*plVar1 + lVar6 * 4);
          uVar9 = param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < *(long *)(uVar9 + 0x710));
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(long *)(uVar9 + 0x708));
  }
  return;
}


// ==== 013ee658  FUN_013ee658  size=360

void FUN_013ee658(undefined8 *param_1,long param_2,long param_3)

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
  lVar10 = *(long *)(lVar13 + 0x718);
  uVar12 = *(ulong *)(lVar10 + 0x710);
  if (uVar12 == 0) {
    fVar16 = 0.0;
  }
  else {
    lVar5 = uVar12 * param_2;
    lVar7 = *(long *)(lVar13 + 0x710) * param_3;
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
        pfVar9 = (float *)(lVar13 + (uVar14 + *(long *)(lVar13 + 0x710) * param_3) * 4);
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


// ==== 013ee7c0  FUN_013ee7c0  size=884

void FUN_013ee7c0(float *param_1,float *param_2,float *param_3,long param_4,float *param_5,
                 long *param_6)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  long lVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (-1 < (int)*(uint *)(param_4 + 0x28)) {
    fVar11 = param_2[1];
    fVar10 = param_2[2];
    fVar6 = -(float)*(undefined8 *)param_5;
    fVar7 = -(float)((ulong)*(undefined8 *)param_5 >> 0x20);
    fVar9 = -param_5[2];
    fVar8 = param_5[3];
    fVar12 = *param_2;
    fVar13 = fVar6 * fVar6;
    fVar14 = fVar7 * fVar7;
    auVar15._4_4_ = fVar14;
    auVar15._0_4_ = fVar13;
    auVar15._8_4_ = fVar9 * fVar9;
    auVar15._12_4_ = fVar8 * fVar8;
    auVar2._4_4_ = fVar14;
    auVar2._0_4_ = fVar13;
    auVar2._8_4_ = fVar9 * fVar9;
    auVar2._12_4_ = fVar8 * fVar8;
    auVar15 = NEON_ext(auVar15,auVar2,8,1);
    fVar13 = SQRT(fVar13 + fVar14 + auVar15._0_4_ + auVar15._4_4_);
    fVar6 = fVar6 / fVar13;
    fVar7 = fVar7 / fVar13;
    fVar9 = fVar9 / fVar13;
    fVar8 = fVar8 / fVar13;
    fVar16 = fVar11 * fVar6 - fVar12 * fVar7;
    fVar13 = fVar10 * fVar7 - fVar11 * fVar9;
    fVar14 = fVar12 * fVar9 - fVar10 * fVar6;
    fVar16 = fVar16 + fVar16;
    fVar13 = fVar13 + fVar13;
    fVar14 = fVar14 + fVar14;
    lVar3 = (ulong)*(uint *)(param_4 + 0x28) * 4;
    pfVar4 = (float *)(*param_6 + lVar3);
    lVar5 = param_6[3];
    *pfVar4 = param_5[10] - (fVar12 + fVar13 * fVar8 + (fVar16 * fVar7 - fVar14 * fVar9));
    pfVar4[lVar5] = param_5[0xb] - (fVar11 + fVar14 * fVar8 + (fVar13 * fVar9 - fVar16 * fVar6));
    pfVar4[lVar5 * 2] = param_5[0xc] - ((fVar14 * fVar6 - fVar13 * fVar7) + fVar10 + fVar16 * fVar8)
    ;
    fVar17 = param_5[5];
    fVar13 = param_5[6];
    fVar19 = param_2[1];
    fVar14 = param_2[2];
    fVar7 = param_5[0xe];
    fVar6 = param_5[0xf];
    fVar10 = *param_5;
    fVar8 = param_5[1];
    fVar11 = param_5[2];
    fVar12 = param_5[3];
    fVar21 = *param_2;
    fVar9 = param_5[0xd];
    fVar18 = param_5[4];
    fVar20 = fVar8 * fVar6 - fVar11 * fVar7;
    fVar22 = fVar11 * fVar9 - fVar6 * fVar10;
    fVar16 = fVar7 * fVar10 - fVar8 * fVar9;
    fVar22 = fVar22 + fVar22;
    fVar20 = fVar20 + fVar20;
    fVar16 = fVar16 + fVar16;
    lVar5 = param_6[3];
    pfVar4 = (float *)(*param_6 + lVar3 + lVar5 * 0xc);
    *pfVar4 = ((fVar12 + fVar20 * fVar9 + (fVar8 * fVar16 - fVar11 * fVar22)) - *param_3) -
              (fVar19 * fVar13 - fVar14 * fVar17);
    pfVar4[lVar5] =
         ((fVar12 + fVar22 * fVar7 + (fVar11 * fVar20 - fVar10 * fVar16)) - param_3[1]) -
         (fVar14 * fVar18 - fVar13 * fVar21);
    pfVar4[lVar5 * 2] =
         (((fVar10 * fVar22 - fVar8 * fVar20) + fVar12 + fVar16 * fVar6) - param_3[2]) -
         (fVar17 * fVar21 - fVar19 * fVar18);
    fVar9 = param_5[8];
    fVar6 = param_5[9];
    fVar10 = param_2[1];
    fVar7 = param_2[2];
    fVar11 = *param_2;
    fVar12 = param_5[0x10];
    lVar5 = param_6[3];
    pfVar4 = (float *)(*param_6 + lVar3 + lVar5 * 0x18);
    fVar8 = param_5[7];
    *pfVar4 = (param_5[4] - (fVar10 * fVar6 - fVar7 * fVar9)) - *param_3 * fVar12;
    pfVar4[lVar5] = (param_5[5] - (fVar7 * fVar8 - fVar6 * fVar11)) - param_3[1] * fVar12;
    pfVar4[lVar5 * 2] = (param_5[6] - (fVar9 * fVar11 - fVar10 * fVar8)) - param_3[2] * fVar12;
  }
  if (-1 < (int)*(uint *)(param_4 + 0x2c)) {
    lVar5 = param_6[3];
    lVar3 = (ulong)*(uint *)(param_4 + 0x2c) * 4;
    puVar1 = (undefined4 *)(*param_6 + lVar3);
    *puVar1 = 0;
    puVar1[lVar5] = 0;
    puVar1[lVar5 * 2] = 0;
    fVar9 = param_5[0xe];
    fVar6 = param_5[0xf];
    fVar11 = *param_5;
    fVar10 = param_5[1];
    fVar7 = param_5[2];
    fVar8 = param_5[0xd];
    fVar12 = param_5[3];
    fVar14 = fVar7 * fVar8 - fVar6 * fVar11;
    fVar13 = fVar10 * fVar6 - fVar7 * fVar9;
    fVar16 = fVar9 * fVar11 - fVar10 * fVar8;
    fVar14 = fVar14 + fVar14;
    fVar13 = fVar13 + fVar13;
    fVar16 = fVar16 + fVar16;
    lVar5 = param_6[3];
    pfVar4 = (float *)(*param_6 + lVar3 + lVar5 * 0xc);
    *pfVar4 = ((fVar12 + fVar13 * fVar8 + (fVar10 * fVar16 - fVar7 * fVar14)) - *param_3) - *param_1
    ;
    pfVar4[lVar5] =
         ((fVar12 + fVar14 * fVar9 + (fVar7 * fVar13 - fVar11 * fVar16)) - param_3[1]) - param_1[1];
    pfVar4[lVar5 * 2] =
         (((fVar11 * fVar14 - fVar10 * fVar13) + fVar12 + fVar16 * fVar6) - param_3[2]) - param_1[2]
    ;
    fVar6 = param_5[0x10];
    lVar5 = param_6[3];
    pfVar4 = (float *)(*param_6 + lVar3 + lVar5 * 0x18);
    *pfVar4 = (param_5[4] - *param_3 * fVar6) - param_1[3];
    pfVar4[lVar5] = (param_5[5] - param_3[1] * fVar6) - param_1[4];
    pfVar4[lVar5 * 2] = (param_5[6] - param_3[2] * fVar6) - param_1[5];
  }
  return;
}


// ==== 013eeb34  FUN_013eeb34  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013eeb34(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long *param_4,
                 long *param_5,long *param_6,long param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 **local_1b8;
  long *plStack_1b0;
  long *local_1a8;
  long *plStack_1a0;
  long local_190;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  long local_158;
  long local_150;
  long lStack_148;
  long local_140;
  undefined1 auStack_130 [8];
  long *local_128;
  long *plStack_120;
  undefined1 *local_118;
  undefined8 **local_110;
  undefined8 *local_108 [2];
  long local_f8;
  undefined8 *local_f0;
  long lStack_e8;
  long local_e0;
  undefined8 *local_d8;
  long lStack_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long local_78;
  undefined8 local_68;
  
  FUN_013edef0();
  lStack_148 = param_4[4];
  local_150 = param_4[3];
  local_140 = param_4[5];
  local_d8 = (undefined8 *)param_4[2];
  lStack_e8 = *param_4;
  local_1b8 = (undefined8 **)*param_6;
  local_1a8 = (long *)param_6[2];
  lStack_a0 = param_4[6];
  lStack_170 = param_6[6];
  local_178 = param_6[5];
  lStack_180 = param_6[4];
  local_188 = param_6[3];
  lStack_90 = 0;
  local_110 = &local_1b8;
  local_168 = 0;
  uStack_160 = 0;
  local_98 = 0;
  local_68 = 3;
  plStack_1a0 = (long *)local_1b8;
  local_190 = (long)local_1a8;
  local_158 = lStack_170;
  local_128 = (long *)local_108;
  plStack_120 = (long *)&local_f0;
  local_118 = auStack_130;
  local_108[0] = local_1b8;
  local_f8 = lStack_170;
  local_f0 = param_2;
  lStack_d0 = lStack_e8;
  local_c0 = (long)local_d8;
  lStack_b8 = local_150;
  lStack_b0 = lStack_148;
  local_a8 = local_140;
  local_88 = lStack_a0;
  local_80 = (long)param_2;
  local_78 = lStack_e8;
  FUN_013eee68(&local_128);
  uVar2 = _UNK_00414db8;
  uVar1 = _DAT_00414db0;
  local_f0 = (undefined8 *)(param_7 + 0x6c);
  lStack_d0 = _UNK_00414db8;
  local_d8 = (undefined8 *)_DAT_00414db0;
  local_c0 = *param_4;
  local_c8 = 9;
  lStack_b0 = param_4[2];
  lStack_90 = param_4[6];
  local_98 = param_4[5];
  lStack_a0 = param_4[4];
  local_a8 = param_4[3];
  plStack_1a0 = (long *)*param_6;
  local_1a8 = (long *)param_6[2];
  local_1b8 = (undefined8 **)((long)plStack_1a0 + param_6[6] * 0xc);
  lStack_170 = param_6[6];
  local_178 = param_6[5];
  lStack_180 = param_6[4];
  local_188 = param_6[3];
  uStack_160 = _UNK_00414db8;
  local_168 = _DAT_00414db0;
  local_190 = (long)local_1a8;
  local_158 = lStack_170;
  local_e0 = param_7;
  FUN_013ef370(&local_1b8,&local_f0,&local_c0);
  local_128 = (long *)*param_6;
  local_e0 = param_6[2];
  local_108[0] = (undefined8 *)*param_5;
  local_118 = (undefined1 *)param_6[6];
  lStack_b0 = param_6[5];
  lStack_b8 = param_6[4];
  local_c0 = param_6[3];
  local_1a8 = &local_150;
  lStack_a0 = 0;
  local_98 = 0;
  local_1b8 = &local_128;
  plStack_1b0 = (long *)local_108;
  plStack_1a0 = (long *)&local_f0;
  local_f0 = local_128;
  local_d8 = local_128;
  local_c8 = local_e0;
  local_a8 = (long)local_118;
  lStack_90 = (long)local_118;
  FUN_013f00f4(&local_1b8);
  local_140 = param_5[5];
  lStack_a0 = param_5[6];
  lStack_148 = param_5[4];
  local_150 = param_5[3];
  local_d8 = (undefined8 *)param_5[2];
  lStack_d0 = *param_5;
  plStack_1a0 = (long *)*param_6;
  local_1a8 = (long *)param_6[2];
  lStack_e8 = lStack_d0 + lStack_a0 * 0xc;
  local_1b8 = (undefined8 **)((long)plStack_1a0 + param_6[6] * 0xc);
  lStack_170 = param_6[6];
  local_178 = param_6[5];
  lStack_180 = param_6[4];
  local_188 = param_6[3];
  lStack_90 = uVar2;
  local_98 = uVar1;
  uStack_160 = uVar2;
  local_168 = uVar1;
  local_68 = 3;
  local_190 = (long)local_1a8;
  local_158 = lStack_170;
  local_128 = (long *)local_108;
  plStack_120 = (long *)&local_f0;
  local_118 = auStack_130;
  local_110 = &local_1b8;
  local_108[0] = local_1b8;
  local_f8 = lStack_170;
  local_f0 = param_1;
  local_c0 = (long)local_d8;
  lStack_b8 = local_150;
  lStack_b0 = lStack_148;
  local_a8 = local_140;
  local_88 = lStack_a0;
  local_80 = (long)param_1;
  local_78 = lStack_e8;
  FUN_013f04ac(&local_128);
  local_140 = param_5[5];
  lStack_a0 = param_5[6];
  lStack_148 = param_5[4];
  local_150 = param_5[3];
  local_d8 = (undefined8 *)param_5[2];
  lStack_d0 = *param_5;
  plStack_1a0 = (long *)*param_6;
  local_1a8 = (long *)param_6[2];
  lStack_e8 = lStack_d0 + lStack_a0 * 0x18;
  local_1b8 = (undefined8 **)((long)plStack_1a0 + param_6[6] * 0x18);
  lStack_170 = param_6[6];
  local_178 = param_6[5];
  lStack_180 = param_6[4];
  local_188 = param_6[3];
  uStack_160 = _UNK_00414ea8;
  local_168 = _DAT_00414ea0;
  lStack_90 = _UNK_00414ea8;
  local_98 = _DAT_00414ea0;
  local_68 = 3;
  local_190 = (long)local_1a8;
  local_158 = lStack_170;
  local_128 = (long *)local_108;
  plStack_120 = (long *)&local_f0;
  local_118 = auStack_130;
  local_110 = &local_1b8;
  local_108[0] = local_1b8;
  local_f8 = lStack_170;
  local_f0 = param_1;
  local_c0 = (long)local_d8;
  lStack_b8 = local_150;
  lStack_b0 = lStack_148;
  local_a8 = local_140;
  local_88 = lStack_a0;
  local_80 = (long)param_1;
  local_78 = lStack_e8;
  FUN_013f04ac(&local_128);
  return;
}


// ==== 013eee68  FUN_013eee68  size=1000

void FUN_013eee68(long *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  
  puVar6 = (ulong *)param_1[3];
  if ((*puVar6 & 3) != 0) {
    FUN_013ef250();
    return;
  }
  uVar8 = puVar6[0xc];
  uVar7 = puVar6[2];
  uVar9 = (ulong)-((uint)*puVar6 >> 2) & 3;
  if ((long)uVar7 <= (long)uVar9) {
    uVar9 = uVar7;
  }
  uVar10 = uVar7 - uVar9 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    uVar11 = 0;
    do {
      lVar16 = uVar11 * 4;
      uVar11 = uVar11 + 1;
      pfVar3 = *(float **)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar16);
      *(float *)(*(long *)*param_1 + lVar16) =
           *pfVar3 + *pfVar1 * (pfVar3[1] + pfVar1[0x32] * pfVar3[2] * pfVar1[100]);
    } while (uVar9 != uVar11);
  }
  lVar16 = uVar10 + uVar9;
  if (0 < (long)uVar10) {
    lVar12 = uVar9 << 2;
    uVar10 = uVar9;
    do {
      uVar10 = uVar10 + 4;
      pfVar1 = *(float **)(param_1[1] + 0x70);
      lVar14 = *(long *)*param_1;
      fVar18 = *pfVar1;
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar12);
      uVar17 = *puVar2;
      uVar21 = puVar2[0x19];
      fVar20 = pfVar1[1];
      fVar22 = pfVar1[2];
      uVar19 = puVar2[0x32];
      ((undefined8 *)(lVar14 + lVar12))[1] =
           CONCAT44(fVar18 * (float)((ulong)puVar2[1] >> 0x20) +
                    (float)((ulong)puVar2[0x1a] >> 0x20) * fVar20 +
                    (float)((ulong)puVar2[0x33] >> 0x20) * fVar22,
                    fVar18 * (float)puVar2[1] + (float)puVar2[0x1a] * fVar20 +
                    (float)puVar2[0x33] * fVar22);
      *(undefined8 *)(lVar14 + lVar12) =
           CONCAT44(fVar18 * (float)((ulong)uVar17 >> 0x20) +
                    (float)((ulong)uVar21 >> 0x20) * fVar20 +
                    (float)((ulong)uVar19 >> 0x20) * fVar22,
                    fVar18 * (float)uVar17 + (float)uVar21 * fVar20 + (float)uVar19 * fVar22);
      lVar12 = lVar12 + 0x10;
    } while ((long)uVar10 < lVar16);
  }
  uVar8 = (ulong)(uint)-(int)uVar8 & 3;
  if (lVar16 < (long)uVar7) {
    lVar12 = ((uVar7 - uVar9) * 4 & 0xfffffffffffffff0) + uVar9 * 4 + 200;
    do {
      lVar15 = lVar16 * 4;
      lVar16 = lVar16 + 1;
      pfVar3 = *(float **)param_1[1];
      lVar14 = ((long *)param_1[1])[1];
      pfVar1 = (float *)(lVar14 + lVar12);
      lVar12 = lVar12 + 4;
      *(float *)(*(long *)*param_1 + lVar15) =
           *pfVar3 + pfVar1[-0x32] *
                     (pfVar3[1] + *pfVar1 * pfVar3[2] * *(float *)(lVar14 + lVar15 + 400));
    } while (lVar16 < (long)uVar7);
  }
  uVar10 = (long)(uVar9 + uVar8) % 4;
  uVar9 = uVar7;
  if ((long)uVar10 <= (long)uVar7) {
    uVar9 = uVar10;
  }
  uVar10 = uVar7 - uVar9 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    uVar11 = 0;
    do {
      lVar12 = *(long *)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + uVar11 * 4);
      lVar16 = uVar11 + ((long *)*param_1)[2];
      uVar11 = uVar11 + 1;
      *(float *)(*(long *)*param_1 + lVar16 * 4) =
           *(float *)(lVar12 + 0xc) +
           *pfVar1 * (*(float *)(lVar12 + 0x10) +
                     pfVar1[0x32] * *(float *)(lVar12 + 0x14) * pfVar1[100]);
    } while (uVar9 != uVar11);
  }
  lVar16 = uVar10 + uVar9;
  if (0 < (long)uVar10) {
    lVar12 = uVar9 << 2;
    uVar10 = uVar9;
    do {
      lVar15 = *(long *)(param_1[1] + 0x70);
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar12);
      uVar17 = *puVar2;
      fVar18 = *(float *)(lVar15 + 0xc);
      fVar22 = *(float *)(lVar15 + 0x10);
      uVar21 = puVar2[0x19];
      lVar14 = uVar10 + ((long *)*param_1)[2];
      uVar10 = uVar10 + 4;
      fVar20 = *(float *)(lVar15 + 0x14);
      uVar19 = puVar2[0x32];
      lVar12 = lVar12 + 0x10;
      puVar5 = (undefined8 *)(*(long *)*param_1 + lVar14 * 4);
      puVar5[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar18 +
                           (float)((ulong)puVar2[0x1a] >> 0x20) * fVar22 +
                           (float)((ulong)puVar2[0x33] >> 0x20) * fVar20,
                           (float)puVar2[1] * fVar18 + (float)puVar2[0x1a] * fVar22 +
                           (float)puVar2[0x33] * fVar20);
      *puVar5 = CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar18 +
                         (float)((ulong)uVar21 >> 0x20) * fVar22 +
                         (float)((ulong)uVar19 >> 0x20) * fVar20,
                         (float)uVar17 * fVar18 + (float)uVar21 * fVar22 + (float)uVar19 * fVar20);
    } while ((long)uVar10 < lVar16);
  }
  if (lVar16 < (long)uVar7) {
    lVar12 = ((uVar7 - uVar9) * 4 & 0xfffffffffffffff0) + uVar9 * 4 + 200;
    do {
      lVar4 = *(long *)param_1[1];
      lVar13 = ((long *)param_1[1])[1];
      lVar14 = lVar16 * 4;
      pfVar1 = (float *)(lVar13 + lVar12);
      lVar15 = lVar16 + ((long *)*param_1)[2];
      lVar16 = lVar16 + 1;
      lVar12 = lVar12 + 4;
      *(float *)(*(long *)*param_1 + lVar15 * 4) =
           *(float *)(lVar4 + 0xc) +
           pfVar1[-0x32] *
           (*(float *)(lVar4 + 0x10) +
           *pfVar1 * *(float *)(lVar4 + 0x14) * *(float *)(lVar13 + lVar14 + 400));
    } while (lVar16 < (long)uVar7);
  }
  uVar8 = (long)(uVar9 + uVar8) % 4;
  uVar9 = uVar7;
  if ((long)uVar8 <= (long)uVar7) {
    uVar9 = uVar8;
  }
  uVar8 = uVar7 - uVar9 & 0xfffffffffffffffc;
  if (0 < (long)uVar9) {
    uVar10 = 0;
    do {
      lVar12 = uVar10 * 4;
      uVar10 = uVar10 + 1;
      lVar16 = *(long *)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar12);
      *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + lVar12) =
           *(float *)(lVar16 + 0x18) +
           *pfVar1 * (*(float *)(lVar16 + 0x1c) +
                     pfVar1[0x32] * *(float *)(lVar16 + 0x20) * pfVar1[100]);
    } while (uVar9 != uVar10);
  }
  if (0 < (long)uVar8) {
    lVar16 = uVar9 << 2;
    uVar10 = uVar9;
    do {
      uVar10 = uVar10 + 4;
      lVar12 = *(long *)(param_1[1] + 0x70);
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar16);
      uVar17 = *puVar2;
      fVar18 = *(float *)(lVar12 + 0x18);
      fVar22 = *(float *)(lVar12 + 0x1c);
      uVar21 = puVar2[0x19];
      fVar20 = *(float *)(lVar12 + 0x20);
      uVar19 = puVar2[0x32];
      puVar5 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + lVar16);
      puVar5[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar18 +
                           (float)((ulong)puVar2[0x1a] >> 0x20) * fVar22 +
                           (float)((ulong)puVar2[0x33] >> 0x20) * fVar20,
                           (float)puVar2[1] * fVar18 + (float)puVar2[0x1a] * fVar22 +
                           (float)puVar2[0x33] * fVar20);
      *puVar5 = CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar18 +
                         (float)((ulong)uVar21 >> 0x20) * fVar22 +
                         (float)((ulong)uVar19 >> 0x20) * fVar20,
                         (float)uVar17 * fVar18 + (float)uVar21 * fVar22 + (float)uVar19 * fVar20);
      lVar16 = lVar16 + 0x10;
    } while ((long)uVar10 < (long)(uVar8 + uVar9));
  }
  if ((long)(uVar8 + uVar9) < (long)uVar7) {
    lVar16 = uVar9 + uVar8 + 100;
    lVar12 = ((uVar7 - uVar9) * 4 & 0xfffffffffffffff0) + uVar9 * 4;
    do {
      lVar13 = lVar16 + -99;
      lVar14 = *(long *)param_1[1];
      lVar15 = ((long *)param_1[1])[1];
      pfVar1 = (float *)(lVar15 + lVar12);
      lVar4 = lVar16 * 4;
      lVar16 = lVar16 + 1;
      *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + lVar12) =
           *(float *)(lVar14 + 0x18) +
           *pfVar1 * (*(float *)(lVar14 + 0x1c) +
                     pfVar1[0x32] * *(float *)(lVar14 + 0x20) * *(float *)(lVar15 + lVar4));
      lVar12 = lVar12 + 4;
    } while (lVar13 < (long)uVar7);
  }
  return;
}


// ==== 013ef250  FUN_013ef250  size=288

void FUN_013ef250(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (0 < *(long *)(param_1[3] + 0x10)) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      pfVar2 = *(float **)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar4);
      *(float *)(*(long *)*param_1 + lVar4) =
           *pfVar2 + *pfVar1 * (pfVar2[1] + pfVar1[0x32] * pfVar2[2] * pfVar1[100]);
    } while (lVar3 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar3 = 0;
      do {
        lVar4 = *(long *)param_1[1];
        pfVar1 = (float *)(((long *)param_1[1])[1] + lVar3 * 4);
        *(float *)(*(long *)*param_1 + (lVar3 + ((long *)*param_1)[2]) * 4) =
             *(float *)(lVar4 + 0xc) +
             *pfVar1 * (*(float *)(lVar4 + 0x10) +
                       pfVar1[0x32] * *(float *)(lVar4 + 0x14) * pfVar1[100]);
        lVar3 = lVar3 + 1;
      } while (lVar3 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar3 = 0;
        do {
          lVar5 = lVar3 * 4;
          lVar3 = lVar3 + 1;
          lVar4 = *(long *)param_1[1];
          pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
          *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + lVar5) =
               *(float *)(lVar4 + 0x18) +
               *pfVar1 * (*(float *)(lVar4 + 0x1c) +
                         pfVar1[0x32] * *(float *)(lVar4 + 0x20) * pfVar1[100]);
        } while (lVar3 < *(long *)(param_1[3] + 0x10));
      }
    }
  }
  return;
}


// ==== 013ef370  FUN_013ef370  size=264

void FUN_013ef370(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined1 auStack_130 [8];
  undefined8 *local_128;
  undefined8 *puStack_120;
  undefined1 *local_118;
  undefined8 *local_110;
  undefined8 auStack_108 [2];
  undefined8 local_f8;
  undefined8 local_f0;
  long local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  ulong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((long)param_1[2] < 5) {
    uStack_d8 = param_2[3];
    local_e0 = param_2[2];
    uStack_c8 = param_2[5];
    uStack_d0 = param_2[4];
    puStack_120 = &local_f0;
    local_f0 = *param_2;
    local_c0 = *param_3;
    local_b0 = param_3[2];
    uStack_a0 = param_3[4];
    local_a8 = param_3[3];
    uStack_90 = param_3[6];
    local_98 = param_3[5];
    local_68 = 9;
    auStack_108[0] = *param_1;
    local_128 = auStack_108;
    local_f8 = param_1[0xc];
    local_118 = auStack_130;
    local_110 = param_1;
    local_88 = local_f0;
    local_78 = local_c0;
    local_58 = local_e0;
    uStack_50 = uStack_d8;
    local_48 = uStack_d0;
    uStack_40 = uStack_c8;
    FUN_013ef610(&local_128);
  }
  else {
    local_e0 = local_e0 & 0xffffffff00000000;
    local_e8 = param_1[2];
    FUN_013ef9a0(param_1,&local_f0,auStack_60);
    local_f0 = CONCAT44(local_f0._4_4_,0x3f800000);
    FUN_013ef478(param_1,param_2,param_3,&local_f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013ef478  FUN_013ef478  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013ef478(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (param_3[2] != 0) {
    local_78 = param_1[2];
    if (local_78 == 1) {
      puVar1 = (undefined4 *)*param_3;
      local_40 = *param_2;
      uStack_38 = param_2[5];
      local_50 = &local_88;
      local_88 = CONCAT44(puVar1[0x32],*puVar1);
      local_80 = CONCAT44(puVar1[0x96],puVar1[100]);
      local_78 = CONCAT44(puVar1[0xfa],puVar1[200]);
      local_70 = CONCAT44(puVar1[0x15e],puVar1[300]);
      uStack_48 = 1;
      lStack_68 = CONCAT44(lStack_68._4_4_,puVar1[400]);
      FUN_00a3510c(*param_4,6,9,&local_40,&local_50,*param_1,param_1[0xc]);
    }
    else {
      uVar2 = *param_4;
      local_88 = 0;
      local_80 = 0;
      lStack_68 = _UNK_00415428;
      local_70 = _DAT_00415420;
      FUN_00c67744(&lStack_68,&local_78,&local_70,1);
      local_60 = lStack_68 * local_78;
      lStack_58 = local_70 * lStack_68;
                    /* try { // try from 013ef584 to 013ef59b has its CatchHandler @ 013ef5d4 */
      FUN_00a36424(uVar2,param_3[2],6,9,*param_3,param_3[6],*param_2,param_2[5],*param_1,
                   param_1[0xc],&local_88,0);
      if (local_88 != 0) {
        free(*(void **)(local_88 + -8));
      }
      if (local_80 != 0) {
        free(*(void **)(local_80 + -8));
      }
    }
  }
  return;
}


// ==== 013ef610  FUN_013ef610  size=912

void FUN_013ef610(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  puVar11 = (ulong *)param_1[3];
  if ((*puVar11 & 3) == 0) {
    uVar7 = puVar11[0xc];
    uVar10 = puVar11[2];
    uVar13 = (ulong)-((uint)*puVar11 >> 2) & 3;
    lVar8 = 0;
    if ((long)uVar10 <= (long)uVar13) {
      uVar13 = uVar10;
    }
    do {
      if (0 < (long)uVar13) {
        uVar14 = 0;
        do {
          plVar4 = (long *)param_1[1];
          pfVar1 = (float *)(plVar4[6] + uVar14 * 4);
          pfVar2 = (float *)(*plVar4 + plVar4[5] * lVar8 * 4);
          lVar9 = uVar14 + lVar8 * ((long *)*param_1)[2];
          uVar14 = uVar14 + 1;
          *(float *)(*(long *)*param_1 + lVar9 * 4) =
               *pfVar2 + *pfVar1 * pfVar2[1] * pfVar1[0x32] +
               pfVar2[2] + pfVar1[100] * pfVar2[3] * pfVar1[0x96] +
               pfVar2[4] + pfVar1[200] * pfVar2[5] * pfVar1[0xfa] +
               pfVar2[6] + pfVar1[300] * (pfVar2[7] + pfVar1[0x15e] * pfVar2[8] * pfVar1[400]);
        } while (uVar13 != uVar14);
      }
      uVar14 = uVar10 - uVar13 & 0xfffffffffffffffc;
      lVar9 = uVar14 + uVar13;
      if (0 < (long)uVar14) {
        lVar6 = lVar8 * 9;
        lVar12 = uVar13 << 2;
        uVar14 = uVar13;
        do {
          lVar15 = *(long *)(param_1[1] + 0x68);
          fVar16 = *(float *)(lVar15 + lVar8 * 0x24);
          puVar3 = (undefined8 *)(*(long *)(param_1[1] + 0x78) + lVar12);
          uVar20 = *puVar3;
          fVar22 = *(float *)(lVar15 + (lVar6 + 1) * 4);
          uVar27 = puVar3[0x19];
          fVar31 = *(float *)(lVar15 + (lVar6 + 2) * 4);
          uVar21 = puVar3[0x32];
          fVar23 = *(float *)(lVar15 + (lVar6 + 3) * 4);
          uVar28 = puVar3[0x4b];
          fVar17 = *(float *)(lVar15 + (lVar6 + 4) * 4);
          uVar32 = puVar3[100];
          fVar24 = *(float *)(lVar15 + (lVar6 + 5) * 4);
          uVar29 = puVar3[0x7d];
          fVar18 = *(float *)(lVar15 + (lVar6 + 6) * 4);
          uVar33 = puVar3[0x96];
          fVar25 = *(float *)(lVar15 + (lVar6 + 7) * 4);
          uVar30 = puVar3[0xaf];
          fVar19 = *(float *)(lVar15 + (lVar6 + 8) * 4);
          lVar15 = uVar14 + lVar8 * ((long *)*param_1)[2];
          uVar26 = puVar3[200];
          uVar14 = uVar14 + 4;
          lVar12 = lVar12 + 0x10;
          puVar5 = (undefined8 *)(*(long *)*param_1 + lVar15 * 4);
          puVar5[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar16 +
                               (float)((ulong)puVar3[0x1a] >> 0x20) * fVar22 +
                               (float)((ulong)puVar3[0x33] >> 0x20) * fVar31 +
                               (float)((ulong)puVar3[0x4c] >> 0x20) * fVar23 +
                               (float)((ulong)puVar3[0x65] >> 0x20) * fVar17 +
                               (float)((ulong)puVar3[0x7e] >> 0x20) * fVar24 +
                               (float)((ulong)puVar3[0x97] >> 0x20) * fVar18 +
                               (float)((ulong)puVar3[0xb0] >> 0x20) * fVar25 +
                               (float)((ulong)puVar3[0xc9] >> 0x20) * fVar19,
                               (float)puVar3[1] * fVar16 + (float)puVar3[0x1a] * fVar22 +
                               (float)puVar3[0x33] * fVar31 + (float)puVar3[0x4c] * fVar23 +
                               (float)puVar3[0x65] * fVar17 + (float)puVar3[0x7e] * fVar24 +
                               (float)puVar3[0x97] * fVar18 + (float)puVar3[0xb0] * fVar25 +
                               (float)puVar3[0xc9] * fVar19);
          *puVar5 = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar16 +
                             (float)((ulong)uVar27 >> 0x20) * fVar22 +
                             (float)((ulong)uVar21 >> 0x20) * fVar31 +
                             (float)((ulong)uVar28 >> 0x20) * fVar23 +
                             (float)((ulong)uVar32 >> 0x20) * fVar17 +
                             (float)((ulong)uVar29 >> 0x20) * fVar24 +
                             (float)((ulong)uVar33 >> 0x20) * fVar18 +
                             (float)((ulong)uVar30 >> 0x20) * fVar25 +
                             (float)((ulong)uVar26 >> 0x20) * fVar19,
                             (float)uVar20 * fVar16 + (float)uVar27 * fVar22 +
                             (float)uVar21 * fVar31 + (float)uVar28 * fVar23 +
                             (float)uVar32 * fVar17 + (float)uVar29 * fVar24 +
                             (float)uVar33 * fVar18 + (float)uVar30 * fVar25 +
                             (float)uVar26 * fVar19);
        } while ((long)uVar14 < lVar9);
      }
      for (; lVar9 < (long)uVar10; lVar9 = lVar9 + 1) {
        plVar4 = (long *)param_1[1];
        pfVar1 = (float *)(plVar4[6] + lVar9 * 4);
        pfVar2 = (float *)(*plVar4 + plVar4[5] * lVar8 * 4);
        *(float *)(*(long *)*param_1 + (lVar9 + lVar8 * ((long *)*param_1)[2]) * 4) =
             *pfVar2 + *pfVar1 * pfVar2[1] * pfVar1[0x32] +
             pfVar2[2] + pfVar1[100] * pfVar2[3] * pfVar1[0x96] +
             pfVar2[4] + pfVar1[200] * pfVar2[5] * pfVar1[0xfa] +
             pfVar2[6] + pfVar1[300] * (pfVar2[7] + pfVar1[0x15e] * pfVar2[8] * pfVar1[400]);
      }
      uVar14 = (long)(uVar13 + ((ulong)(uint)-(int)uVar7 & 3)) % 4;
      lVar8 = lVar8 + 1;
      uVar13 = uVar10;
      if ((long)uVar14 <= (long)uVar10) {
        uVar13 = uVar14;
      }
    } while (lVar8 != 6);
  }
  else {
    lVar8 = 0;
    do {
      if (0 < (long)puVar11[2]) {
        lVar9 = 0;
        do {
          plVar4 = (long *)param_1[1];
          pfVar1 = (float *)(plVar4[6] + lVar9 * 4);
          pfVar2 = (float *)(*plVar4 + plVar4[5] * lVar8 * 4);
          lVar12 = lVar9 + lVar8 * ((long *)*param_1)[2];
          lVar9 = lVar9 + 1;
          *(float *)(*(long *)*param_1 + lVar12 * 4) =
               *pfVar2 + *pfVar1 * pfVar2[1] * pfVar1[0x32] +
               pfVar2[2] + pfVar1[100] * pfVar2[3] * pfVar1[0x96] +
               pfVar2[4] + pfVar1[200] * pfVar2[5] * pfVar1[0xfa] +
               pfVar2[6] + pfVar1[300] * (pfVar2[7] + pfVar1[0x15e] * pfVar2[8] * pfVar1[400]);
          puVar11 = (ulong *)param_1[3];
        } while (lVar9 < (long)puVar11[2]);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 6);
  }
  return;
}


// ==== 013ef9a0  FUN_013ef9a0  size=1876

void FUN_013ef9a0(ulong *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  
  uVar2 = *param_1;
  uVar13 = *(undefined4 *)(param_2 + 0x10);
  uVar3 = param_1[0xc];
  uVar4 = param_1[2];
  if ((uVar2 & 3) != 0) {
    if ((long)uVar4 < 1) {
      return;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar2 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar2 + uVar3 * 4 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar2 + uVar3 * 8 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar2 + uVar3 * 0xc + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar2 + uVar3 * 0x10 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)param_1[2]);
    if ((long)param_1[2] < 1) {
      return;
    }
    lVar5 = 0;
    do {
      *(undefined4 *)(uVar2 + uVar3 * 0x14 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)param_1[2]);
    return;
  }
  uVar8 = (ulong)-((uint)uVar2 >> 2) & 3;
  if ((long)uVar4 <= (long)uVar8) {
    uVar8 = uVar4;
  }
  uVar9 = uVar4 - uVar8 & 0xfffffffffffffffc;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar8 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar2 + 0x10);
      uVar6 = uVar11;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar6 = uVar6 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar6 != 0);
      if (uVar8 == uVar11) goto LAB_013efb08;
    }
    lVar5 = uVar11 - uVar8;
    puVar10 = (undefined4 *)(uVar2 + uVar11 * 4);
    do {
      bVar1 = lVar5 != -1;
      lVar5 = lVar5 + 1;
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (bVar1);
  }
LAB_013efb08:
  lVar5 = uVar9 + uVar8;
  if (0 < (long)uVar9) {
    puVar7 = (undefined8 *)(uVar2 + uVar8 * 4);
    uVar6 = uVar8;
    do {
      uVar6 = uVar6 + 4;
      puVar7[1] = CONCAT44(uVar13,uVar13);
      *puVar7 = CONCAT44(uVar13,uVar13);
      puVar7 = puVar7 + 2;
    } while ((long)uVar6 < lVar5);
  }
  uVar6 = (ulong)(uint)-(int)uVar3 & 3;
  if (lVar5 < (long)uVar4) {
    uVar11 = (uVar4 - uVar8) - uVar9;
    if (7 < uVar11) {
      uVar12 = uVar11 & 0xfffffffffffffff8;
      lVar5 = lVar5 + uVar12;
      puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar9) * 4 + 0x10);
      uVar9 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar11 == uVar12) goto LAB_013efb8c;
    }
    do {
      *(undefined4 *)(uVar2 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar4);
  }
LAB_013efb8c:
  uVar9 = (long)(uVar8 + uVar6) % 4;
  uVar8 = uVar4;
  if ((long)uVar9 <= (long)uVar4) {
    uVar8 = uVar9;
  }
  uVar9 = uVar4 - uVar8 & 0xfffffffffffffffc;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar8 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar2 + uVar3 * 4 + 0x10);
      uVar11 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      if (uVar8 == uVar12) goto LAB_013efc10;
    }
    lVar5 = uVar8 - uVar12;
    puVar10 = (undefined4 *)(uVar2 + (uVar12 + uVar3) * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (lVar5 != 0);
  }
LAB_013efc10:
  lVar5 = uVar9 + uVar8;
  if (0 < (long)uVar9) {
    puVar7 = (undefined8 *)(uVar2 + (uVar3 + uVar8) * 4);
    uVar11 = uVar8;
    do {
      uVar11 = uVar11 + 4;
      puVar7[1] = CONCAT44(uVar13,uVar13);
      *puVar7 = CONCAT44(uVar13,uVar13);
      puVar7 = puVar7 + 2;
    } while ((long)uVar11 < lVar5);
  }
  if (lVar5 < (long)uVar4) {
    uVar11 = (uVar4 - uVar8) - uVar9;
    if (7 < uVar11) {
      uVar12 = uVar11 & 0xfffffffffffffff8;
      lVar5 = lVar5 + uVar12;
      puVar7 = (undefined8 *)(uVar2 + (uVar3 + uVar8 + uVar9) * 4 + 0x10);
      uVar9 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar11 == uVar12) goto LAB_013efc98;
    }
    do {
      *(undefined4 *)(uVar2 + uVar3 * 4 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar4);
  }
LAB_013efc98:
  uVar9 = (long)(uVar8 + uVar6) % 4;
  uVar8 = uVar4;
  if ((long)uVar9 <= (long)uVar4) {
    uVar8 = uVar9;
  }
  uVar9 = uVar4 - uVar8 & 0xfffffffffffffffc;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar8 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar2 + uVar3 * 8 + 0x10);
      uVar11 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      if (uVar8 == uVar12) goto LAB_013efd1c;
    }
    lVar5 = uVar8 - uVar12;
    puVar10 = (undefined4 *)(uVar2 + (uVar12 + uVar3 * 2) * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (lVar5 != 0);
  }
LAB_013efd1c:
  lVar5 = uVar9 + uVar8;
  if (0 < (long)uVar9) {
    puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar3 * 2) * 4);
    uVar11 = uVar8;
    do {
      uVar11 = uVar11 + 4;
      puVar7[1] = CONCAT44(uVar13,uVar13);
      *puVar7 = CONCAT44(uVar13,uVar13);
      puVar7 = puVar7 + 2;
    } while ((long)uVar11 < lVar5);
  }
  if (lVar5 < (long)uVar4) {
    uVar11 = (uVar4 - uVar8) - uVar9;
    if (7 < uVar11) {
      uVar12 = uVar11 & 0xfffffffffffffff8;
      lVar5 = lVar5 + uVar12;
      puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar9 + uVar3 * 2) * 4 + 0x10);
      uVar9 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar11 == uVar12) goto LAB_013efda4;
    }
    do {
      *(undefined4 *)(uVar2 + uVar3 * 8 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar4);
  }
LAB_013efda4:
  uVar9 = (long)(uVar8 + uVar6) % 4;
  uVar8 = uVar4;
  if ((long)uVar9 <= (long)uVar4) {
    uVar8 = uVar9;
  }
  uVar9 = uVar4 - uVar8 & 0xfffffffffffffffc;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar8 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar2 + uVar3 * 0xc + 0x10);
      uVar11 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      if (uVar8 == uVar12) goto LAB_013efe30;
    }
    lVar5 = uVar8 - uVar12;
    puVar10 = (undefined4 *)(uVar2 + (uVar12 + uVar3 * 3) * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (lVar5 != 0);
  }
LAB_013efe30:
  lVar5 = uVar9 + uVar8;
  if (0 < (long)uVar9) {
    puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar3 * 3) * 4);
    uVar11 = uVar8;
    do {
      uVar11 = uVar11 + 4;
      puVar7[1] = CONCAT44(uVar13,uVar13);
      *puVar7 = CONCAT44(uVar13,uVar13);
      puVar7 = puVar7 + 2;
    } while ((long)uVar11 < lVar5);
  }
  if (lVar5 < (long)uVar4) {
    uVar11 = (uVar4 - uVar8) - uVar9;
    if (7 < uVar11) {
      uVar12 = uVar11 & 0xfffffffffffffff8;
      lVar5 = lVar5 + uVar12;
      puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar9 + uVar3 * 3) * 4 + 0x10);
      uVar9 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar11 == uVar12) goto LAB_013efec4;
    }
    do {
      *(undefined4 *)(uVar2 + uVar3 * 0xc + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar4);
  }
LAB_013efec4:
  uVar9 = (long)(uVar8 + uVar6) % 4;
  uVar8 = uVar4;
  if ((long)uVar9 <= (long)uVar4) {
    uVar8 = uVar9;
  }
  uVar9 = uVar4 - uVar8 & 0xfffffffffffffffc;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar8 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar2 + uVar3 * 0x10 + 0x10);
      uVar11 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      if (uVar8 == uVar12) goto LAB_013eff48;
    }
    lVar5 = uVar8 - uVar12;
    puVar10 = (undefined4 *)(uVar2 + (uVar12 + uVar3 * 4) * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (lVar5 != 0);
  }
LAB_013eff48:
  lVar5 = uVar9 + uVar8;
  if (0 < (long)uVar9) {
    puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar3 * 4) * 4);
    uVar11 = uVar8;
    do {
      uVar11 = uVar11 + 4;
      puVar7[1] = CONCAT44(uVar13,uVar13);
      *puVar7 = CONCAT44(uVar13,uVar13);
      puVar7 = puVar7 + 2;
    } while ((long)uVar11 < lVar5);
  }
  if (lVar5 < (long)uVar4) {
    uVar11 = (uVar4 - uVar8) - uVar9;
    if (7 < uVar11) {
      uVar12 = uVar11 & 0xfffffffffffffff8;
      lVar5 = lVar5 + uVar12;
      puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar3 * 4 + uVar9) * 4 + 0x10);
      uVar9 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar11 == uVar12) goto LAB_013effd0;
    }
    do {
      *(undefined4 *)(uVar2 + uVar3 * 0x10 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar4);
  }
LAB_013effd0:
  uVar9 = (long)(uVar8 + uVar6) % 4;
  uVar8 = uVar4;
  if ((long)uVar9 <= (long)uVar4) {
    uVar8 = uVar9;
  }
  uVar9 = uVar4 - uVar8 & 0xfffffffffffffffc;
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar8 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(uVar2 + uVar3 * 0x14 + 0x10);
      uVar6 = uVar11;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar6 = uVar6 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar6 != 0);
      if (uVar8 == uVar11) goto LAB_013f005c;
    }
    lVar5 = uVar8 - uVar11;
    puVar10 = (undefined4 *)(uVar2 + (uVar11 + uVar3 * 5) * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar10 = uVar13;
      puVar10 = puVar10 + 1;
    } while (lVar5 != 0);
  }
LAB_013f005c:
  lVar5 = uVar9 + uVar8;
  if (0 < (long)uVar9) {
    puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar3 * 5) * 4);
    uVar6 = uVar8;
    do {
      uVar6 = uVar6 + 4;
      puVar7[1] = CONCAT44(uVar13,uVar13);
      *puVar7 = CONCAT44(uVar13,uVar13);
      puVar7 = puVar7 + 2;
    } while ((long)uVar6 < lVar5);
  }
  if (lVar5 < (long)uVar4) {
    uVar6 = (uVar4 - uVar8) - uVar9;
    if (7 < uVar6) {
      uVar11 = uVar6 & 0xfffffffffffffff8;
      lVar5 = lVar5 + uVar11;
      puVar7 = (undefined8 *)(uVar2 + (uVar8 + uVar3 * 5 + uVar9) * 4 + 0x10);
      uVar8 = uVar11;
      do {
        puVar7[-1] = CONCAT44(uVar13,uVar13);
        puVar7[-2] = CONCAT44(uVar13,uVar13);
        puVar7[1] = CONCAT44(uVar13,uVar13);
        *puVar7 = CONCAT44(uVar13,uVar13);
        uVar8 = uVar8 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar8 != 0);
      if (uVar6 == uVar11) {
        return;
      }
    }
    do {
      *(undefined4 *)(uVar2 + uVar3 * 0x14 + lVar5 * 4) = uVar13;
      lVar5 = lVar5 + 1;
    } while (lVar5 < (long)uVar4);
  }
  return;
}


// ==== 013f00f4  FUN_013f00f4  size=952

void FUN_013f00f4(long *param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar2 = (ulong *)param_1[3];
  if ((*puVar2 & 3) == 0) {
    uVar6 = puVar2[0xc];
    uVar4 = puVar2[2];
    uVar9 = (ulong)-((uint)*puVar2 >> 2) & 3;
    if ((long)uVar4 <= (long)uVar9) {
      uVar9 = uVar4;
    }
    uVar10 = uVar4 - uVar9 & 0xfffffffffffffffc;
    if (0 < (long)uVar9) {
      uVar11 = 0;
      do {
        lVar3 = uVar11 * 4;
        uVar11 = uVar11 + 1;
        *(float *)(*(long *)*param_1 + lVar3) =
             *(float *)(*(long *)param_1[1] + lVar3) + *(float *)(*(long *)*param_1 + lVar3);
      } while (uVar9 != uVar11);
    }
    lVar3 = uVar10 + uVar9;
    if (0 < (long)uVar10) {
      lVar7 = uVar9 << 2;
      uVar10 = uVar9;
      do {
        uVar10 = uVar10 + 4;
        uVar13 = ((undefined8 *)(*(long *)param_1[1] + lVar7))[1];
        uVar12 = *(undefined8 *)(*(long *)param_1[1] + lVar7);
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar7);
        uVar15 = puVar1[1];
        uVar14 = *puVar1;
        puVar1 = (undefined8 *)(*(long *)*param_1 + lVar7);
        puVar1[1] = CONCAT44((float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar15 >> 0x20),
                             (float)uVar13 + (float)uVar15);
        *puVar1 = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar14 >> 0x20),
                           (float)uVar12 + (float)uVar14);
        lVar7 = lVar7 + 0x10;
      } while ((long)uVar10 < lVar3);
    }
    uVar6 = (ulong)(uint)-(int)uVar6 & 3;
    for (; lVar3 < (long)uVar4; lVar3 = lVar3 + 1) {
      lVar7 = lVar3 * 4;
      *(float *)(*(long *)*param_1 + lVar7) =
           *(float *)(*(long *)param_1[1] + lVar7) + *(float *)(*(long *)*param_1 + lVar7);
    }
    uVar10 = (long)(uVar9 + uVar6) % 4;
    uVar9 = uVar4;
    if ((long)uVar10 <= (long)uVar4) {
      uVar9 = uVar10;
    }
    uVar10 = uVar4 - uVar9 & 0xfffffffffffffffc;
    if (0 < (long)uVar9) {
      uVar11 = 0;
      do {
        lVar7 = *(long *)*param_1;
        lVar3 = uVar11 * 4;
        lVar5 = (uVar11 + ((long *)*param_1)[2]) * 4;
        uVar11 = uVar11 + 1;
        *(float *)(lVar7 + lVar5) =
             *(float *)(*(long *)param_1[1] + lVar3 + 200) + *(float *)(lVar7 + lVar5);
      } while (uVar9 != uVar11);
    }
    lVar3 = uVar10 + uVar9;
    if (0 < (long)uVar10) {
      lVar7 = uVar9 * 4 + 200;
      uVar10 = uVar9;
      do {
        lVar5 = *(long *)*param_1;
        uVar13 = ((undefined8 *)(*(long *)param_1[1] + lVar7))[1];
        uVar12 = *(undefined8 *)(*(long *)param_1[1] + lVar7);
        lVar8 = (uVar10 + ((long *)*param_1)[2]) * 4;
        puVar1 = (undefined8 *)(lVar5 + lVar8);
        uVar15 = puVar1[1];
        uVar14 = *puVar1;
        uVar10 = uVar10 + 4;
        lVar7 = lVar7 + 0x10;
        puVar1 = (undefined8 *)(lVar5 + lVar8);
        puVar1[1] = CONCAT44((float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar15 >> 0x20),
                             (float)uVar13 + (float)uVar15);
        *puVar1 = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar14 >> 0x20),
                           (float)uVar12 + (float)uVar14);
      } while ((long)uVar10 < lVar3);
    }
    for (; lVar3 < (long)uVar4; lVar3 = lVar3 + 1) {
      lVar7 = *(long *)*param_1;
      lVar5 = (lVar3 + ((long *)*param_1)[2]) * 4;
      *(float *)(lVar7 + lVar5) =
           *(float *)(*(long *)param_1[1] + lVar3 * 4 + 200) + *(float *)(lVar7 + lVar5);
    }
    uVar6 = (long)(uVar9 + uVar6) % 4;
    uVar9 = uVar4;
    if ((long)uVar6 <= (long)uVar4) {
      uVar9 = uVar6;
    }
    uVar6 = uVar4 - uVar9 & 0xfffffffffffffffc;
    if (0 < (long)uVar9) {
      uVar10 = 0;
      do {
        lVar7 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
        *(float *)(lVar3 + lVar7) =
             *(float *)(*(long *)param_1[1] + lVar7 + 400) + *(float *)(lVar3 + lVar7);
      } while (uVar9 != uVar10);
    }
    lVar3 = uVar6 + uVar9;
    if (0 < (long)uVar6) {
      lVar7 = uVar9 << 2;
      do {
        uVar9 = uVar9 + 4;
        lVar5 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
        uVar13 = *(undefined8 *)(*(long *)param_1[1] + lVar7 + 0x198);
        uVar12 = *(undefined8 *)(*(long *)param_1[1] + lVar7 + 400);
        puVar1 = (undefined8 *)(lVar5 + lVar7);
        uVar15 = puVar1[1];
        uVar14 = *puVar1;
        puVar1 = (undefined8 *)(lVar5 + lVar7);
        puVar1[1] = CONCAT44((float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar15 >> 0x20),
                             (float)uVar13 + (float)uVar15);
        *puVar1 = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar14 >> 0x20),
                           (float)uVar12 + (float)uVar14);
        lVar7 = lVar7 + 0x10;
      } while ((long)uVar9 < lVar3);
    }
    for (; lVar3 < (long)uVar4; lVar3 = lVar3 + 1) {
      lVar5 = lVar3 * 4;
      lVar7 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
      *(float *)(lVar7 + lVar5) =
           *(float *)(*(long *)param_1[1] + lVar5 + 400) + *(float *)(lVar7 + lVar5);
    }
  }
  else if (0 < (long)puVar2[2]) {
    lVar3 = 0;
    do {
      lVar7 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      *(float *)(*(long *)*param_1 + lVar7) =
           *(float *)(*(long *)param_1[1] + lVar7) + *(float *)(*(long *)*param_1 + lVar7);
    } while (lVar3 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar3 = 0;
      do {
        lVar5 = *(long *)*param_1;
        lVar7 = lVar3 * 4;
        lVar8 = (lVar3 + ((long *)*param_1)[2]) * 4;
        lVar3 = lVar3 + 1;
        *(float *)(lVar5 + lVar8) =
             *(float *)(*(long *)param_1[1] + lVar7 + 200) + *(float *)(lVar5 + lVar8);
      } while (lVar3 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar3 = 0;
        do {
          lVar7 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
          lVar5 = lVar3 * 4;
          lVar3 = lVar3 + 1;
          *(float *)(lVar7 + lVar5) =
               *(float *)(*(long *)param_1[1] + lVar5 + 400) + *(float *)(lVar7 + lVar5);
        } while (lVar3 < *(long *)(param_1[3] + 0x10));
      }
    }
  }
  return;
}


// ==== 013f04ac  FUN_013f04ac  size=328

void FUN_013f04ac(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (0 < *(long *)(param_1[3] + 0x10)) {
    lVar3 = 0;
    do {
      lVar6 = lVar3 * 4;
      lVar3 = lVar3 + 1;
      pfVar2 = *(float **)param_1[1];
      pfVar1 = (float *)(((long *)param_1[1])[1] + lVar6);
      *(float *)(*(long *)*param_1 + lVar6) =
           *(float *)(*(long *)*param_1 + lVar6) +
           *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[0x32] * pfVar2[6] * pfVar1[100]);
    } while (lVar3 < *(long *)(param_1[3] + 0x10));
    if (0 < *(long *)(param_1[3] + 0x10)) {
      lVar3 = 0;
      do {
        lVar6 = *(long *)param_1[1];
        lVar4 = *(long *)*param_1;
        pfVar1 = (float *)(((long *)param_1[1])[1] + lVar3 * 4);
        lVar5 = (lVar3 + ((long *)*param_1)[2]) * 4;
        *(float *)(lVar4 + lVar5) =
             *(float *)(lVar4 + lVar5) +
             *(float *)(lVar6 + 4) +
             *pfVar1 * (*(float *)(lVar6 + 0x10) +
                       pfVar1[0x32] * *(float *)(lVar6 + 0x1c) * pfVar1[100]);
        lVar3 = lVar3 + 1;
      } while (lVar3 < *(long *)(param_1[3] + 0x10));
      if (0 < *(long *)(param_1[3] + 0x10)) {
        lVar3 = 0;
        do {
          lVar4 = *(long *)param_1[1];
          lVar6 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
          lVar5 = lVar3 * 4;
          pfVar1 = (float *)(((long *)param_1[1])[1] + lVar5);
          *(float *)(lVar6 + lVar5) =
               *(float *)(lVar6 + lVar5) +
               *(float *)(lVar4 + 8) +
               *pfVar1 * (*(float *)(lVar4 + 0x14) +
                         pfVar1[0x32] * *(float *)(lVar4 + 0x20) * pfVar1[100]);
          lVar3 = lVar3 + 1;
        } while (lVar3 < *(long *)(param_1[3] + 0x10));
      }
    }
  }
  return;
}


// ==== 013f0634  FUN_013f0634  size=216

void FUN_013f0634(undefined8 *param_1,long param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_2 + 8);
  if (*(char *)(lVar5 + 8) == '\0') {
    lVar6 = *(long *)(param_2 + 0x10);
    *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + 1;
    plVar3 = (long *)FUN_016f102c(lVar5,0x48,8);
    *(long **)(lVar5 + 0x18) = plVar3;
    puVar1 = PTR_DAT_019a4e58;
    *plVar3 = lVar5;
    plVar3[1] = 1;
    plVar4 = plVar3 + 2;
    *plVar4 = (long)(puVar1 + 0x10);
    lVar5 = *param_3;
    plVar3[4] = param_3[1];
    plVar3[3] = lVar5;
    puVar1 = PTR_DAT_019a4e60;
    lVar5 = param_4[1];
    plVar3[5] = *param_4;
    puVar2 = PTR_FUN_019a4e68;
    *(int *)(plVar3 + 6) = (int)lVar5;
    *plVar4 = (long)(puVar1 + 0x10);
    plVar3[7] = lVar6;
    plVar3[8] = param_5;
    *param_1 = plVar4;
    param_1[1] = 0;
    param_1[2] = puVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 013f070c  FUN_013f070c  size=64

void FUN_013f070c(long *param_1,long param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = (long)(PTR_DAT_019a4e58 + 0x10);
  puVar1 = PTR_DAT_019a4e60;
  lVar3 = *param_3;
  param_1[2] = param_3[1];
  param_1[1] = lVar3;
  lVar3 = param_4[1];
  lVar2 = *param_4;
  *param_1 = (long)(puVar1 + 0x10);
  *(int *)(param_1 + 4) = (int)lVar3;
  param_1[3] = lVar2;
  param_1[5] = param_2;
  param_1[6] = param_5;
  return;
}


