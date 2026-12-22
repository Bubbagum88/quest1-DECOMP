// module-slam part 29 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0083eea0  FUN_0083eea0  [none]
//   0083fa40  FUN_0083fa40  [none]
//   00840398  FUN_00840398  [none]
//   008411ac  FUN_008411ac  [none]
//   0084147c  FUN_0084147c  [none]
//   00841520  FUN_00841520  [none]
//   008426a4  FUN_008426a4  [none]
//   00842d44  FUN_00842d44  [none]
//   00843260  FUN_00843260  [none]
//   00843390  FUN_00843390  [none]
//   00843724  FUN_00843724  [none]
//   00843898  FUN_00843898  [none]
//   0084395c  FUN_0084395c  [none]
//   00844098  FUN_00844098  [none]
//   008443f4  FUN_008443f4  [none]
//   00844500  FUN_00844500  [none]
//   00844944  FUN_00844944  [none]
//   00844c90  FUN_00844c90  [none]
//   00844fdc  FUN_00844fdc  [none]
//   00845028  FUN_00845028  [none]
//   00845074  FUN_00845074  [none]
//   0084508c  FUN_0084508c  [none]
//   00845294  FUN_00845294  [none]
//   008452d0  FUN_008452d0  [none]
//   008452f4  FUN_008452f4  [none]
//   0084532c  FUN_0084532c  [none]
//   0084534c  FUN_0084534c  [none]
//   00845414  FUN_00845414  [none]
//   008456d0  FUN_008456d0  [none]
//   00845774  FUN_00845774  [none]
//   00845964  FUN_00845964  [none]
//   00845a78  FUN_00845a78  [none]
//   00845b98  FUN_00845b98  [none]
//   00845e20  FUN_00845e20  [none]
//   00845f08  FUN_00845f08  [none]
//   0084611c  FUN_0084611c  [none]
//   00846240  FUN_00846240  [none]
//   00846348  FUN_00846348  [none]
//   0084645c  FUN_0084645c  [none]
//   008466f8  FUN_008466f8  [none]
//   00846900  FUN_00846900  [none]
//   00846b08  FUN_00846b08  [none]
//   00846bac  FUN_00846bac  [none]

// ==== 0083eea0  FUN_0083eea0  size=2632

/* WARNING: Type propagation algorithm not settling */

void FUN_0083eea0(long param_1,long *param_2)

{
  long *******ppppppplVar1;
  long *******ppppppplVar2;
  long lVar3;
  int *piVar4;
  void *__ptr;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  void *__ptr_00;
  ulong uVar10;
  long *plVar11;
  code *pcVar12;
  long *****ppppplVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  int *piVar23;
  long *plVar24;
  long lVar25;
  undefined8 *puVar26;
  int *piVar27;
  undefined *puVar28;
  undefined1 auVar29 [16];
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  int *local_1a8;
  int *local_1a0;
  int *local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  void *local_f0;
  undefined4 local_e8;
  char local_e0;
  undefined7 uStack_df;
  long alStack_d0 [4];
  long *local_b0;
  long *******local_a0;
  long *******local_98;
  long local_90;
  char *pcStack_88;
  long *******local_80;
  long lStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_1a8 = (int *)0x0;
  local_1a0 = (int *)0x0;
  local_198 = (int *)0x0;
  uVar7 = *(uint *)(param_1 + 0x13c);
  if (uVar7 != 0) {
                    /* try { // try from 0083eee4 to 0083eee7 has its CatchHandler @ 0083f8fc */
    local_1a0 = (int *)FUN_0068b3fc((ulong)uVar7 << 3);
    local_198 = local_1a0 + (ulong)uVar7 * 2;
  }
  for (plVar11 = *(long **)(param_1 + 0xe8); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
    plVar11[4] = plVar11[3];
  }
  local_1a8 = local_1a0;
                    /* try { // try from 0083ef10 to 0083ef63 has its CatchHandler @ 0083f900 */
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 0x160));
  plVar11 = *(long **)(param_1 + 400);
  uVar18 = *(undefined8 *)(param_1 + 0x160);
  if (plVar11 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x170) == plVar11) {
    local_120[0] = &local_140;
    (**(code **)(*plVar11 + 0x18))(plVar11,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar11 + 0x10))();
  }
  FUN_0084534c(&local_f0,uVar5,uVar18,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar12 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_0083efa4:
    (*pcVar12)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar12 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_0083efa4;
  }
  local_130 = CONCAT71(uStack_df,local_e0);
  local_140 = (uint)local_f0;
  uStack_13c = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = local_e8;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 0083efe0 to 0083f00b has its CatchHandler @ 0083f8f4 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  lVar25 = CONCAT71(uStack_df,local_e0);
  uVar5 = *(undefined4 *)(lVar25 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *******)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = (long *******)&local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 0083f034 to 0083f05f has its CatchHandler @ 0083f8f0 */
    local_80 = (long *******)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_0084534c(local_190,uVar5,lVar25,&local_a0);
  if (&local_a0 == (long ********)local_80) {
    ppppplVar13 = (*local_80)[4];
LAB_0083f0a0:
    (*(code *)ppppplVar13)();
  }
  else if (local_80 != (long *******)0x0) {
    ppppplVar13 = (*local_80)[5];
    goto LAB_0083f0a0;
  }
  plVar11 = (long *)(param_1 + 0x100);
  puVar28 = PTR_PTR_01999b50;
  if (local_140 != local_190[0]) {
    do {
      local_1b0 = CONCAT44(local_138,uStack_13c);
      local_1b8 = 0xffffffffffffffff;
                    /* try { // try from 0083f110 to 0083f13b has its CatchHandler @ 0083f960 */
      iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
      lVar25 = *(long *)(param_1 + 0x1a0);
      piVar23 = (int *)(lVar25 + (long)iVar6 * 0x80);
      uVar10 = (**(code **)(*param_2 + 0x30))(param_2,piVar23);
      uVar7 = (uint)uVar10;
      if (((((int)uVar7 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar7)) ||
          ((*(ulong *)(param_2[4] + (ulong)(uVar7 >> 6) * 8) >> (uVar10 & 0x3f) & 1) == 0)) ||
         (*(int *)(param_2[8] + (long)*piVar23 * 4) != *(int *)(lVar25 + (long)iVar6 * 0x80 + 4))) {
        if ((puVar28[0x10] & 0xf) != 0) {
          uVar5 = local_1b0._4_4_;
          lVar9 = (long)(int)local_1b0;
                    /* try { // try from 0083f294 to 0083f2cf has its CatchHandler @ 0083f954 */
          iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
          lVar25 = *(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80;
          FUN_00846348(puVar28,1,
                       "Anchor {}-{} (uuid: {}) was not in the map. It may have been deleted outside of the anchor manager. The anchor will now be removed from the anchor manager too."
                       ,0x9f,lVar9,uVar5,*(undefined8 *)(lVar25 + 8),*(undefined8 *)(lVar25 + 0x10))
          ;
        }
                    /* try { // try from 0083f2d8 to 0083f2e3 has its CatchHandler @ 0083f94c */
        iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
        *(undefined1 *)(*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80 + 0x71) = 0;
                    /* try { // try from 0083f2fc to 0083f307 has its CatchHandler @ 0083f948 */
        iVar6 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar11,&local_1b0);
        *(undefined1 *)(*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80 + 0x70) = 0;
      }
      else {
                    /* try { // try from 0083f184 to 0083f1ab has its CatchHandler @ 0083f918 */
        iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
        iVar6 = (**(code **)(*param_2 + 0x30))
                          (param_2,*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80);
        lVar25 = param_2[0x14];
                    /* try { // try from 0083f1bc to 0083f1c7 has its CatchHandler @ 0083f910 */
        iVar8 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
        lVar22 = (long)iVar6;
        plVar21 = (long *)(lVar25 + lVar22 * 0xd0);
        lVar25 = *(long *)(param_1 + 0x1a0) + (long)iVar8 * 0x80;
        ppppppplVar1 = (long *******)*plVar21;
        lVar9 = plVar21[1];
        ppppppplVar2 = *(long ********)(lVar25 + 8);
        lVar25 = *(long *)(lVar25 + 0x10);
        if ((ppppppplVar1 != ppppppplVar2) || (lVar9 != lVar25)) {
          local_a0 = (long *******)0x3d152e;
          pcStack_88 = 
          "perception::convert<struct perception::mapper::MapperAnchorTag>( anchorSharedMemoryState_[anchorSharedMemoryStateHandle].uuid())"
          ;
                    /* try { // try from 0083f890 to 0083f8ab has its CatchHandler @ 0083f978 */
          local_98 = ppppppplVar1;
          local_90 = lVar9;
          local_80 = ppppppplVar2;
          lStack_78 = lVar25;
          FUN_00845414("slice.uid() == perception::convert<struct perception::mapper::MapperAnchorTag>( anchorSharedMemoryState_[anchorSharedMemoryStateHandle].uuid())"
                       ,&local_a0,"The uuid in the anchor cache did not match the uuid in the map.",
                       0x3f);
          goto LAB_0083f8ac;
        }
                    /* try { // try from 0083f1fc to 0083f207 has its CatchHandler @ 0083f90c */
        iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
        *(undefined1 *)(param_2[0x14] + lVar22 * 0xd0 + 0xc0) =
             *(undefined1 *)(*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80 + 0x70);
                    /* try { // try from 0083f230 to 0083f23b has its CatchHandler @ 0083f908 */
        iVar6 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))(plVar11,&local_1b0);
        *(undefined1 *)(param_2[0x14] + lVar22 * 0xd0 + 0xc1) =
             *(undefined1 *)(*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80 + 0x71);
                    /* try { // try from 0083f268 to 0083f273 has its CatchHandler @ 0083f904 */
        FUN_00cba174(param_2,param_2[0x14] + lVar22 * 0xd0 + 0x80,&local_1b8);
      }
                    /* try { // try from 0083f320 to 0083f32b has its CatchHandler @ 0083f950 */
      iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0);
                    /* try { // try from 0083f348 to 0083f353 has its CatchHandler @ 0083f91c */
      if ((*(char *)(*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80 + 0x70) == '\0') &&
         (iVar6 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_1b0), piVar23 = local_1a0,
         piVar4 = local_1a8,
         *(char *)(*(long *)(param_1 + 0x1a0) + (long)iVar6 * 0x80 + 0x71) == '\0')) {
        iVar6 = (int)local_1b0;
        if (((int)local_1b0 == *(int *)(param_1 + 0x1c0)) &&
           (local_1b0._4_4_ == *(int *)(param_1 + 0x1c4))) goto LAB_0083f368;
        if (local_1a0 == local_198) {
          uVar20 = (long)local_1a0 - (long)local_1a8 >> 3;
          uVar10 = uVar20 + 1;
          if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 0083f8d0 to 0083f8e3 has its CatchHandler @ 0083f8f8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1a8);
          }
          uVar14 = (long)local_1a0 - (long)local_1a8 >> 2;
          if (uVar10 <= uVar14) {
            uVar10 = uVar14;
          }
          if (0xffffffffffffffe < uVar20) {
            uVar10 = 0x1fffffffffffffff;
          }
          if (uVar10 == 0) {
            lVar25 = 0;
          }
          else {
            if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 0083f5e0 to 0083f5e3 has its CatchHandler @ 0083f8ec */
            lVar25 = FUN_0068b3fc(uVar10 << 3);
          }
          local_1a0 = (int *)(lVar25 + uVar20 * 8);
          *local_1a0 = iVar6;
          local_1a0[1] = local_1b0._4_4_;
          piVar17 = local_1a0;
          puVar28 = PTR_PTR_01999b50;
          piVar27 = piVar23;
          while (PTR_PTR_01999b50 = puVar28, piVar23 != piVar4) {
            piVar23 = piVar23 + -2;
            piVar17 = piVar17 + -2;
            *(undefined8 *)piVar17 = *(undefined8 *)piVar23;
            piVar23[0] = -1;
            piVar23[1] = -1;
            puVar28 = PTR_PTR_01999b50;
            piVar27 = local_1a8;
          }
          local_198 = (int *)(lVar25 + uVar10 * 8);
          local_1a0 = local_1a0 + 2;
          local_1a8 = piVar17;
          if (piVar27 == (int *)0x0) goto LAB_0083f53c;
LAB_0083f538:
          puVar28 = PTR_PTR_01999b50;
          free(piVar27);
        }
        else {
          *local_1a0 = (int)local_1b0;
          local_1a0[1] = local_1b0._4_4_;
          local_1a0 = local_1a0 + 2;
        }
      }
      else {
LAB_0083f368:
        if ((int)local_1b8 != -1) {
          local_a0 = (long *******)0x0;
          local_98 = (long *******)0x0;
          local_90 = 0;
                    /* try { // try from 0083f37c to 0083f38f has its CatchHandler @ 0083f92c */
          auVar29 = FUN_0084645c(param_1 + 0xd8,&local_1b8,&local_1b8,&local_a0);
          lVar25 = auVar29._0_8_;
          if (local_a0 != (long *******)0x0) {
            local_98 = local_a0;
            free(local_a0);
          }
          if ((auVar29 & (undefined1  [16])0xff) != (undefined1  [16])0x0) {
            iVar6 = *(int *)(param_1 + 0xc);
            puVar26 = *(undefined8 **)(lVar25 + 0x18);
            uVar10 = (long)iVar6 + 1;
            if ((ulong)(*(long *)(lVar25 + 0x28) - (long)puVar26 >> 3) < uVar10) {
              if (iVar6 == -2 || iVar6 + 2 < 0 != SCARRY4(iVar6,2)) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              puVar19 = *(undefined8 **)(lVar25 + 0x20);
                    /* try { // try from 0083f3dc to 0083f49b has its CatchHandler @ 0083f914 */
              lVar9 = FUN_0068b3fc(uVar10 * 8);
              puVar28 = PTR_PTR_01999b50;
              puVar16 = (undefined8 *)(lVar9 + ((long)puVar19 - (long)puVar26));
              puVar15 = puVar16;
              if ((long)puVar19 - (long)puVar26 != 0) {
                do {
                  puVar19 = puVar19 + -1;
                  puVar15 = puVar15 + -1;
                  *puVar15 = *puVar19;
                  *puVar19 = 0xffffffffffffffff;
                } while (puVar26 != puVar19);
                puVar26 = *(undefined8 **)(lVar25 + 0x18);
              }
              *(undefined8 **)(lVar25 + 0x18) = puVar15;
              *(undefined8 **)(lVar25 + 0x20) = puVar16;
              *(ulong *)(lVar25 + 0x28) = lVar9 + uVar10 * 8;
              if (puVar26 != (undefined8 *)0x0) {
                free(puVar26);
              }
            }
          }
          piVar27 = *(int **)(lVar25 + 0x20);
          if (piVar27 == *(int **)(lVar25 + 0x28)) {
            puVar26 = (undefined8 *)(lVar25 + 0x18);
            piVar23 = (int *)*puVar26;
            uVar20 = (long)piVar27 - (long)piVar23 >> 3;
            uVar10 = uVar20 + 1;
            if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 0083f8b0 to 0083f8cf has its CatchHandler @ 0083f928 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar26);
            }
            uVar14 = (long)piVar27 - (long)piVar23 >> 2;
            if (uVar10 <= uVar14) {
              uVar10 = uVar14;
            }
            if (0xffffffffffffffe < uVar20) {
              uVar10 = 0x1fffffffffffffff;
            }
            if (uVar10 == 0) {
              lVar9 = 0;
            }
            else {
              if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar9 = FUN_0068b3fc(uVar10 << 3);
            }
            puVar16 = (undefined8 *)(lVar9 + uVar20 * 8);
            puVar15 = puVar16 + 1;
            *puVar16 = local_1b0;
            if (piVar27 != piVar23) {
              do {
                piVar27 = piVar27 + -2;
                puVar16 = puVar16 + -1;
                *puVar16 = *(undefined8 *)piVar27;
                piVar27[0] = -1;
                piVar27[1] = -1;
              } while (piVar23 != piVar27);
              piVar27 = (int *)*puVar26;
            }
            *(undefined8 **)(lVar25 + 0x18) = puVar16;
            *(undefined8 **)(lVar25 + 0x20) = puVar15;
            *(ulong *)(lVar25 + 0x28) = lVar9 + uVar10 * 8;
            puVar28 = PTR_PTR_01999b50;
            if (piVar27 != (int *)0x0) goto LAB_0083f538;
          }
          else {
            *(undefined8 *)piVar27 = local_1b0;
            *(int **)(lVar25 + 0x20) = piVar27 + 2;
          }
        }
      }
LAB_0083f53c:
                    /* try { // try from 0083f544 to 0083f583 has its CatchHandler @ 0083f95c */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1b0 = CONCAT44(local_1b0._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
LAB_0083f8ac:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0083f8ac to 0083f8af has its CatchHandler @ 0083f924 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1b0);
        uStack_13c = SUB84(local_a0,0);
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar12 = *(code **)(*local_150 + 0x20);
LAB_0083f650:
    (*pcVar12)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar12 = *(code **)(*local_150 + 0x28);
    goto LAB_0083f650;
  }
  if (local_120 == local_100) {
    pcVar12 = *(code **)(*local_100 + 8);
LAB_0083f680:
    (*pcVar12)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar12 = *(code **)(*local_100 + 10);
    goto LAB_0083f680;
  }
  if (alStack_d0 == local_b0) {
    pcVar12 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_0083f6b4;
    pcVar12 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar12)();
LAB_0083f6b4:
  plVar21 = (long *)*(long *)(param_1 + 0xe8);
  while (plVar21 != (long *)0x0) {
    while( true ) {
      plVar24 = plVar21 + 3;
      if (*plVar24 == plVar21[4]) break;
      iVar6 = *(int *)(param_1 + 0xc);
      uVar10 = plVar21[4] - *plVar24;
      if ((ulong)(long)iVar6 < (ulong)((long)uVar10 >> 3)) {
        local_1c0 = *(undefined8 *)(param_1 + 0x1c0);
                    /* try { // try from 0083f6f4 to 0083f707 has its CatchHandler @ 0083f920 */
        FUN_00b1a860(param_2,plVar11,&local_1c0,plVar24);
        uVar7 = (int)(uVar10 >> 3) - iVar6;
        if (0 < (int)uVar7) {
          lVar25 = 0;
          do {
                    /* try { // try from 0083f72c to 0083f733 has its CatchHandler @ 0083f968 */
            FUN_007d6424(&local_1a8,*plVar24 + lVar25);
            lVar25 = lVar25 + 8;
          } while ((ulong)uVar7 * 8 - lVar25 != 0);
        }
      }
      plVar21 = (long *)*plVar21;
      if (plVar21 == (long *)0x0) goto LAB_0083f78c;
    }
    plVar24 = (long *)*plVar21;
    FUN_00752240(&local_f0,param_1 + 0xd8,plVar21);
    __ptr = local_f0;
    local_f0 = (void *)0x0;
    plVar21 = plVar24;
    if (__ptr != (void *)0x0) {
      if ((local_e0 != '\0') && (__ptr_00 = *(void **)((long)__ptr + 0x18), __ptr_00 != (void *)0x0)
         ) {
        *(void **)((long)__ptr + 0x20) = __ptr_00;
        free(__ptr_00);
      }
      free(__ptr);
    }
  }
LAB_0083f78c:
  piVar23 = local_1a8;
  piVar4 = local_1a0;
  if ((2 < (*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf)) && (local_1a8 != local_1a0)) {
                    /* try { // try from 0083f7b8 to 0083f7d3 has its CatchHandler @ 0083f8e8 */
    FUN_0069c7cc(PTR_PTR_01999b50,3,"Deleting {} anchors",0x13,
                 (long)local_1a0 - (long)local_1a8 >> 3);
    piVar23 = local_1a8;
    piVar4 = local_1a0;
  }
  for (; piVar27 = local_1a0, piVar23 != local_1a0; piVar23 = piVar23 + 2) {
    local_1a0 = piVar4;
                    /* try { // try from 0083f7e8 to 0083f80f has its CatchHandler @ 0083f964 */
    uVar10 = (**(code **)(*plVar11 + 0x30))(plVar11,piVar23);
    local_1c8 = *(undefined8 *)
                 (*(long *)(param_1 + 0x1a0) +
                 (-(uVar10 >> 0x1f & 1) & 0xffffff8000000000 | (uVar10 & 0xffffffff) << 7));
    FUN_008411ac(uVar10,&local_1c8,param_2);
                    /* try { // try from 0083f810 to 0083f81b has its CatchHandler @ 0083f958 */
    FUN_0083de94(param_1,piVar23);
    piVar4 = local_1a0;
    local_1a0 = piVar27;
  }
  local_1a0 = piVar4;
                    /* try { // try from 0083f828 to 0083f82f has its CatchHandler @ 0083f8fc */
  FUN_00b1ae94(param_2);
  if (local_1a8 != (int *)0x0) {
    local_1a0 = local_1a8;
    free(local_1a8);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0083fa40  FUN_0083fa40  size=2128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083fa40(undefined1 *param_1,long param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  int *piVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  bool bVar8;
  undefined *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  ulong uVar16;
  int *piVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 uVar23;
  undefined8 uVar24;
  undefined2 uVar25;
  undefined8 local_3a8;
  undefined8 local_3a0;
  int local_398;
  int iStack_394;
  undefined8 local_390;
  int local_388;
  int local_384;
  undefined8 local_380;
  ushort local_378 [4];
  ulong local_370;
  void *local_368;
  undefined *local_360;
  long *local_358;
  long local_350;
  undefined8 uStack_348;
  long alStack_340 [4];
  long *local_320;
  uint local_140 [8];
  long alStack_120 [4];
  long *local_100;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  long local_e0;
  uint *local_d0 [4];
  uint **local_b0;
  long local_a0;
  undefined8 uStack_98;
  long *local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_378[0] = 0;
                    /* try { // try from 0083fa7c to 0083facf has its CatchHandler @ 008402d8 */
  uVar10 = FUN_016deb68(*(undefined8 *)(param_2 + 0x160));
  plVar13 = *(long **)(param_2 + 400);
  uVar24 = *(undefined8 *)(param_2 + 0x160);
  if (plVar13 == (long *)0x0) {
    local_d0[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x170) == plVar13) {
    local_d0[0] = &local_f0;
    (**(code **)(*plVar13 + 0x18))(plVar13,&local_f0);
  }
  else {
    local_d0[0] = (uint *)(**(code **)(*plVar13 + 0x10))();
  }
  FUN_0084534c(&local_360,uVar10,uVar24,&local_f0);
  if (&local_f0 == local_d0[0]) {
    pcVar15 = *(code **)(*(long *)local_d0[0] + 0x20);
LAB_0083fb0c:
    (*pcVar15)();
  }
  else if (local_d0[0] != (uint *)0x0) {
    pcVar15 = *(code **)(*(long *)local_d0[0] + 0x28);
    goto LAB_0083fb0c;
  }
  local_f0 = (uint)local_360;
  uStack_ec = (undefined4)((ulong)local_360 >> 0x20);
  local_e8 = local_358._0_4_;
  local_e0 = local_350;
  if (local_320 == (long *)0x0) {
    local_b0 = (uint **)0x0;
  }
  else if (alStack_340 == local_320) {
    local_b0 = local_d0;
    (**(code **)(*local_320 + 0x18))();
  }
  else {
                    /* try { // try from 0083fb48 to 0083fb73 has its CatchHandler @ 008402d0 */
    local_b0 = (uint **)(**(code **)(*local_320 + 0x10))();
  }
  lVar2 = local_350;
  uVar10 = *(undefined4 *)(local_350 + 0x34);
  if (local_320 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_340 == local_320) {
    local_80 = &local_a0;
    (**(code **)(*local_320 + 0x18))(local_320,&local_a0);
  }
  else {
                    /* try { // try from 0083fb9c to 0083fbc7 has its CatchHandler @ 008402cc */
    local_80 = (long *)(**(code **)(*local_320 + 0x10))();
  }
  FUN_0084534c(local_140,uVar10,lVar2,&local_a0);
  if (&local_a0 == local_80) {
    pcVar15 = *(code **)(*local_80 + 0x20);
LAB_0083fc04:
    (*pcVar15)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar15 = *(code **)(*local_80 + 0x28);
    goto LAB_0083fc04;
  }
  plVar13 = (long *)(param_2 + 0x100);
  if (local_f0 != local_140[0]) {
    plVar1 = (long *)(param_2 + 0x100);
LAB_0083fc44:
    local_380 = CONCAT44(local_e8,uStack_ec);
                    /* try { // try from 0083fc54 to 0083fc5f has its CatchHandler @ 008402e8 */
    uVar14 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_380);
    uVar11 = (uint)uVar14;
    if (((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_2 + 0x13c))) &&
       ((*(ulong *)(*(long *)(param_2 + 0x120) + (ulong)(uVar11 >> 6) * 8) >> (uVar14 & 0x3f) & 1)
        != 0)) {
      if (*(int *)(*(long *)(param_2 + 0x140) + (long)(int)local_380 * 4) != local_380._4_4_)
      goto LAB_0084003c;
                    /* try { // try from 0083fca4 to 0083fcaf has its CatchHandler @ 008402a8 */
      iVar12 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_380);
      lVar2 = *(long *)(param_2 + 0x1a0) + (long)iVar12 * 0x80;
      uStack_98 = *(undefined8 *)(lVar2 + 0x10);
      local_a0 = *(long *)(lVar2 + 8);
                    /* try { // try from 0083fcc4 to 0083fcd3 has its CatchHandler @ 008402e4 */
      FUN_00cb7eb8(&local_388,param_3,&local_a0);
                    /* try { // try from 0083fcdc to 0083fce7 has its CatchHandler @ 008402a4 */
      uVar14 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_380);
      if ((local_388 ==
           *(int *)(*(long *)(param_2 + 0x1a0) +
                   (-(uVar14 >> 0x1f & 1) & 0xffffff8000000000 | (uVar14 & 0xffffffff) << 7))) &&
         (local_384 == *(int *)(*(long *)(param_2 + 0x1a0) + (long)(int)uVar14 * 0x80 + 4))) {
        local_398 = local_388;
        iStack_394 = local_384;
        local_390 = local_380;
                    /* try { // try from 0083fd2c to 0083fdab has its CatchHandler @ 008402e4 */
        iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_390);
        cVar4 = *(char *)(*(long *)(param_2 + 0x1a0) + (long)iVar12 * 0x80 + 0x71);
        iVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_398);
        if (cVar4 == *(char *)(param_3[0x14] + (long)iVar12 * 0xd0 + 0xc1)) {
          iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_390);
          cVar4 = *(char *)(*(long *)(param_2 + 0x1a0) + (long)iVar12 * 0x80 + 0x70);
          iVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_398);
          if (cVar4 == *(char *)(param_3[0x14] + (long)iVar12 * 0xd0 + 0xc0)) {
                    /* try { // try from 0083fdcc to 0083fdd7 has its CatchHandler @ 008402a0 */
            iVar12 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_380);
            uVar14 = *(ulong *)(param_2 + 0xb8);
            if (uVar14 != 0) {
              uVar24 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar14 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar14
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar14 >> 8)),
                                                              POPCOUNT((char)uVar14))))))));
              lVar2 = *(long *)(param_2 + 0x1a0) + (long)iVar12 * 0x80;
              uVar16 = *(ulong *)(lVar2 + 8);
              uVar21 = *(ulong *)(lVar2 + 0x10);
              uVar25 = NEON_uaddlv(uVar24,1);
              uVar22 = CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar25) & 0xffffffff;
              uVar18 = uVar21 ^ uVar16;
              if (uVar22 < 2) {
                uVar19 = uVar14 - 1 & uVar18;
              }
              else {
                uVar19 = uVar18;
                if (uVar14 <= uVar18) {
                  uVar19 = 0;
                  if (uVar14 != 0) {
                    uVar19 = uVar18 / uVar14;
                  }
                  uVar19 = uVar18 - uVar19 * uVar14;
                }
              }
              plVar20 = *(long **)(*(long *)(param_2 + 0xb0) + uVar19 * 8);
              if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0))
              {
                if (1 < uVar22) {
                  do {
                    uVar22 = plVar20[1];
                    if (uVar18 == uVar22) {
                      if ((plVar20[2] == uVar16) && (plVar20[3] == uVar21)) goto LAB_0083fed4;
                    }
                    else {
                      if (uVar14 <= uVar22) {
                        uVar5 = 0;
                        if (uVar14 != 0) {
                          uVar5 = uVar22 / uVar14;
                        }
                        uVar22 = uVar22 - uVar5 * uVar14;
                      }
                      if (uVar22 != uVar19) goto LAB_00840090;
                    }
                    plVar20 = (long *)*plVar20;
                    if (plVar20 == (long *)0x0) goto LAB_00840090;
                  } while( true );
                }
                do {
                  if (uVar18 == plVar20[1]) {
                    if ((plVar20[2] == uVar16) && (plVar20[3] == uVar21)) goto LAB_0083fed4;
                  }
                  else if ((plVar20[1] & uVar14 - 1) != uVar19) break;
                  plVar20 = (long *)*plVar20;
                  if (plVar20 == (long *)0x0) break;
                } while( true );
              }
            }
LAB_00840090:
                    /* try { // try from 00840090 to 0084009f has its CatchHandler @ 0084029c */
            FUN_01912490(local_378,"inconsistent anchorUuidToAnchorSharedMemoryStateHandleMap_");
            goto LAB_008400a0;
          }
        }
        FUN_01912490(local_378,"mismatch anchor state");
      }
      else {
                    /* try { // try from 0084024c to 0084026f has its CatchHandler @ 0084029c */
        FUN_01912490(local_378,"inconsistent anchor handle");
      }
      goto LAB_008400a0;
    }
    goto LAB_0084003c;
  }
LAB_0083fc1c:
  bVar8 = false;
  uVar23 = 1;
LAB_008400a8:
  if (alStack_120 == local_100) {
    pcVar15 = *(code **)(*local_100 + 0x20);
LAB_008400d4:
    (*pcVar15)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar15 = *(code **)(*local_100 + 0x28);
    goto LAB_008400d4;
  }
  if (local_d0 == local_b0) {
    pcVar15 = *(code **)(*local_b0 + 8);
LAB_00840104:
    (*pcVar15)();
  }
  else if (local_b0 != (uint **)0x0) {
    pcVar15 = *(code **)(*local_b0 + 10);
    goto LAB_00840104;
  }
  if (alStack_340 == local_320) {
    pcVar15 = *(code **)(*local_320 + 0x20);
  }
  else {
    if (local_320 == (long *)0x0) goto LAB_00840138;
    pcVar15 = *(code **)(*local_320 + 0x28);
  }
  (*pcVar15)();
LAB_00840138:
  puVar9 = PTR_DAT_01997380;
  if (bVar8) {
    local_360 = PTR_DAT_01997380 + 0x10;
    uStack_348 = _UNK_00416128;
    local_350 = _DAT_00416120;
    local_3a8 = *(undefined8 *)(param_2 + 0x1c0);
                    /* try { // try from 00840168 to 0084017b has its CatchHandler @ 008402ac */
    local_358 = alStack_340;
    FUN_00b1b838(param_3,plVar13,&local_3a8,&local_360);
    if ((PTR_PTR_01999b50[0x10] & 0xf) != 0) {
      uVar14 = (ulong)((byte)local_378[0] >> 1);
      pvVar7 = (void *)((ulong)local_378 | 1);
      if ((local_378[0] & 1) != 0) {
        uVar14 = local_370;
        pvVar7 = local_368;
      }
                    /* try { // try from 008401b4 to 008401cf has its CatchHandler @ 00840298 */
      FUN_006df068(PTR_PTR_01999b50,1,"{}\n{}",5,pvVar7,uVar14,local_358,local_350);
    }
    local_360 = puVar9 + 0x10;
    if (local_358 != alStack_340) {
      free(local_358);
    }
  }
  *param_1 = uVar23;
                    /* try { // try from 008401ec to 008401f7 has its CatchHandler @ 008402d4 */
  FUN_01911874(param_1 + 8,local_378);
  if ((local_378[0] & 1) != 0) {
    free(local_368);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0083fed4:
  local_3a0 = 0xffffffffffffffff;
                    /* try { // try from 0083fee4 to 0083ff0b has its CatchHandler @ 00840294 */
  iVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_388);
  FUN_00cba174(param_3,param_3[0x14] + (long)iVar12 * 0xd0 + 0x80,&local_3a0);
  uVar14 = *(ulong *)(param_2 + 0xe0);
  if (uVar14 != 0) {
    uVar16 = (ulong)(int)local_3a0;
    uVar24 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar14 
                                                  >> 8)),POPCOUNT((char)uVar14))))))));
    uVar25 = NEON_uaddlv(uVar24,1);
    uVar21 = CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar25) & 0xffffffff;
    if (uVar21 < 2) {
      uVar18 = uVar14 - 1 & uVar16;
    }
    else {
      uVar18 = uVar16;
      if (uVar14 <= uVar16) {
        uVar18 = 0;
        if (uVar14 != 0) {
          uVar18 = uVar16 / uVar14;
        }
        uVar18 = uVar16 - uVar18 * uVar14;
      }
    }
    plVar20 = *(long **)(*(long *)(param_2 + 0xd8) + uVar18 * 8);
    if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
      if (1 < uVar21) {
        do {
          uVar21 = plVar20[1];
          if (uVar21 == uVar16) {
            if (((int)plVar20[2] == (int)local_3a0) &&
               (*(int *)((long)plVar20 + 0x14) == local_3a0._4_4_)) goto LAB_0083fffc;
          }
          else {
            if (uVar14 <= uVar21) {
              uVar22 = 0;
              if (uVar14 != 0) {
                uVar22 = uVar21 / uVar14;
              }
              uVar21 = uVar21 - uVar22 * uVar14;
            }
            if (uVar21 != uVar18) goto LAB_00840238;
          }
          plVar20 = (long *)*plVar20;
          if (plVar20 == (long *)0x0) goto LAB_00840238;
        } while( true );
      }
      do {
        if (plVar20[1] == uVar16) {
          if (((int)plVar20[2] == (int)local_3a0) &&
             (*(int *)((long)plVar20 + 0x14) == local_3a0._4_4_)) goto LAB_0083fffc;
        }
        else if ((plVar20[1] & uVar14 - 1) != uVar18) break;
        plVar20 = (long *)*plVar20;
        if (plVar20 == (long *)0x0) break;
      } while( true );
    }
  }
LAB_00840238:
                    /* try { // try from 00840238 to 00840247 has its CatchHandler @ 00840290 */
  FUN_01912490(local_378,
               "inconsistent rootNodeToAnchorSharedMemoryStateHandlesMap_: invalid rootNode");
  goto LAB_008400a0;
LAB_0083fffc:
  piVar17 = (int *)plVar20[3];
  piVar3 = (int *)plVar20[4];
  if (piVar17 != piVar3) {
    while ((*piVar17 != (int)local_380 || (piVar17[1] != local_380._4_4_))) {
      piVar17 = piVar17 + 2;
      if (piVar3 == piVar17) goto LAB_00840274;
    }
  }
  if (piVar17 != piVar3) {
LAB_0084003c:
                    /* try { // try from 00840044 to 0084007f has its CatchHandler @ 008402ec */
    local_f0 = FUN_016debec(local_e0,local_f0);
    if (local_f0 < *(uint *)(local_e0 + 0x34)) {
      local_380 = CONCAT44(local_380._4_4_,local_f0);
      if (local_b0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00840288 to 0084028b has its CatchHandler @ 008402e0 */
        FUN_0069f780();
      }
      (**(code **)(*local_b0 + 0xc))(&local_a0,local_b0,&local_380);
      uStack_ec = (undefined4)local_a0;
      local_e8 = (undefined4)((ulong)local_a0 >> 0x20);
    }
    if (local_f0 == local_140[0]) goto LAB_0083fc1c;
    goto LAB_0083fc44;
  }
LAB_00840274:
                    /* try { // try from 00840274 to 00840283 has its CatchHandler @ 00840290 */
  FUN_01912490(local_378,
               "inconsistent rootNodeToAnchorSharedMemoryStateHandlesMap_: invalid AnchorSharedMemoryStateHandle"
              );
LAB_008400a0:
  uVar23 = 0;
  bVar8 = true;
  goto LAB_008400a8;
}


// ==== 00840398  FUN_00840398  size=3388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00840398(long param_1,long *param_2,undefined8 *param_3)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  code *pcVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined2 uVar19;
  long local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  uint local_184;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  int iStack_12c;
  int local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  int local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined8 local_90;
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (param_2[1] == param_2[2]) {
    local_198 = *param_3;
    FUN_00cc2404(&local_190,param_2,&local_198);
    uVar9 = (**(code **)(*param_2 + 0x30))(param_2,&local_190);
    uVar6 = (uint)uVar9;
    if ((((int)uVar6 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar6)) ||
       ((*(ulong *)(param_2[4] + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1) == 0)) {
LAB_00840480:
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019b9728 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019b9728), iVar7 != 0)) {
          DAT_019b97a0 = 0;
          DAT_019b9798 = _UNK_0040ef08;
          DAT_019b9790 = _DAT_0040ef00;
          FUN_01921464(&DAT_019b9728);
        }
        lVar8 = FUN_018f5418();
        lVar18 = DAT_019b9790;
        if ((lVar8 < DAT_019b9790) ||
           (lVar8 = FUN_0192a4f0(DAT_019b9790,DAT_019b9798 + lVar8), lVar8 != lVar18)) {
          FUN_0192a790(1,&DAT_019b97a0);
        }
        else {
          uVar5 = FUN_0192a640(0,&DAT_019b97a0);
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Cannot find the least important anchor in map",0x33
                       ,"vegaanchormanager.ensure_free_slot_for_anchor",0x2d,uVar5);
        }
      }
      uVar9 = FUN_018047fc();
      if ((uVar9 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Cannot find the least important anchor in map",0x2d);
      }
      uVar5 = FUN_016deb68(param_2[0xc]);
      plVar10 = (long *)param_2[0x12];
      lVar18 = param_2[0xc];
      if (plVar10 == (long *)0x0) {
        local_110[0] = (uint *)0x0;
      }
      else if (param_2 + 0xe == plVar10) {
        local_110[0] = &local_130;
        (**(code **)(*plVar10 + 0x18))(plVar10,&local_130);
      }
      else {
        local_110[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
      }
      FUN_007da144(local_e0,uVar5,lVar18,&local_130);
      if (&local_130 == local_110[0]) {
        pcVar11 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_0084097c:
        (*pcVar11)();
      }
      else if (local_110[0] != (uint *)0x0) {
        pcVar11 = *(code **)(*(long *)local_110[0] + 0x28);
        goto LAB_0084097c;
      }
      local_130 = local_e0._0_4_;
      iStack_12c = local_e0._4_4_;
      local_128 = local_d8;
      local_120 = local_d0;
      if (local_a0 == (long *)0x0) {
        local_f0 = (uint **)0x0;
      }
      else if (alStack_c0 == local_a0) {
        local_f0 = local_110;
        (**(code **)(*local_a0 + 0x18))();
      }
      else {
                    /* try { // try from 008409b8 to 008409e3 has its CatchHandler @ 008410e4 */
        local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
      }
      lVar18 = local_d0;
      uVar5 = *(undefined4 *)(local_d0 + 0x34);
      if (local_a0 == (long *)0x0) {
        local_70 = (long *)0x0;
      }
      else if (alStack_c0 == local_a0) {
        local_70 = &local_90;
        (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
      }
      else {
                    /* try { // try from 00840a0c to 00840a37 has its CatchHandler @ 008410e0 */
        local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
      }
      FUN_007da144(local_180,uVar5,lVar18,&local_90);
      if (&local_90 == local_70) {
        pcVar11 = *(code **)(*local_70 + 0x20);
LAB_00840a74:
        (*pcVar11)();
      }
      else if (local_70 != (long *)0x0) {
        pcVar11 = *(code **)(*local_70 + 0x28);
        goto LAB_00840a74;
      }
      if (local_130 != local_180[0]) {
        do {
          local_90 = CONCAT44(local_128,iStack_12c);
                    /* try { // try from 00840aac to 00840ab7 has its CatchHandler @ 008410fc */
          iVar7 = (**(code **)(*param_2 + 0x30))(param_2,&local_90);
          if (*(char *)(param_2[0x14] + (long)iVar7 * 0xd0 + 0xc2) == '\0') {
            local_190 = local_90;
            break;
          }
                    /* try { // try from 00840ad4 to 00840b0f has its CatchHandler @ 00841108 */
          local_130 = FUN_016debec(local_120,local_130);
          if (local_130 < *(uint *)(local_120 + 0x34)) {
            local_184 = local_130;
            if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00841030 to 00841033 has its CatchHandler @ 008410f8 */
              FUN_0069f780();
            }
            (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_184);
            iStack_12c = (int)local_90;
            local_128 = (int)((ulong)local_90 >> 0x20);
          }
        } while (local_130 != local_180[0]);
      }
      if (alStack_160 == local_140) {
        pcVar11 = *(code **)(*local_140 + 0x20);
LAB_00840b54:
        (*pcVar11)();
      }
      else if (local_140 != (long *)0x0) {
        pcVar11 = *(code **)(*local_140 + 0x28);
        goto LAB_00840b54;
      }
      if (local_110 == local_f0) {
        pcVar11 = *(code **)(*local_f0 + 8);
LAB_00840b84:
        (*pcVar11)();
      }
      else if (local_f0 != (uint **)0x0) {
        pcVar11 = *(code **)(*local_f0 + 10);
        goto LAB_00840b84;
      }
      if (alStack_c0 == local_a0) {
        pcVar11 = *(code **)(*local_a0 + 0x20);
      }
      else {
        if (local_a0 == (long *)0x0) goto LAB_00840bb8;
        pcVar11 = *(code **)(*local_a0 + 0x28);
      }
      (*pcVar11)();
    }
    else if (*(int *)(param_2[8] + (long)(int)local_190 * 4) != local_190._4_4_) goto LAB_00840480;
LAB_00840bb8:
    uVar17 = (**(code **)(*param_2 + 0x30))(param_2,&local_190);
    puVar12 = (ulong *)(param_2[0x14] + (long)(int)uVar17 * 0xd0);
    uVar9 = *puVar12;
    uVar2 = puVar12[1];
    if ((PTR_PTR_01999b50[0x10] & 0xe) != 0) {
      uVar17 = FUN_0077ab20(PTR_PTR_01999b50,2,"Forced to remove anchor {} due to no capacity.",0x2e
                            ,uVar9,uVar2);
    }
    local_1a0 = local_190;
    FUN_008411ac(uVar17,&local_1a0,param_2);
    FUN_00b1ae94(param_2);
    uVar15 = *(ulong *)(param_1 + 0xb8);
    if (uVar15 != 0) {
      uVar17 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar15
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar15)
                                                                             )))))));
      uVar19 = NEON_uaddlv(uVar17,1);
      uVar16 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar19) & 0xffffffff;
      uVar13 = uVar2 ^ uVar9;
      if (uVar16 < 2) {
        uVar14 = uVar15 - 1 & uVar13;
      }
      else {
        uVar14 = uVar13;
        if (uVar15 <= uVar13) {
          uVar14 = 0;
          if (uVar15 != 0) {
            uVar14 = uVar13 / uVar15;
          }
          uVar14 = uVar13 - uVar14 * uVar15;
        }
      }
      plVar10 = *(long **)(*(long *)(param_1 + 0xb0) + uVar14 * 8);
      if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
        if (uVar16 < 2) {
          do {
            if (plVar10[1] == uVar13) {
              if ((plVar10[2] == uVar9) && (plVar10[3] == uVar2)) goto LAB_00840d1c;
            }
            else if ((plVar10[1] & uVar15 - 1) != uVar14) break;
            plVar10 = (long *)*plVar10;
          } while (plVar10 != (long *)0x0);
        }
        else {
          do {
            uVar16 = plVar10[1];
            if (uVar16 == uVar13) {
              if ((plVar10[2] == uVar9) && (plVar10[3] == uVar2)) goto LAB_00840d1c;
            }
            else {
              if (uVar15 <= uVar16) {
                uVar3 = 0;
                if (uVar15 != 0) {
                  uVar3 = uVar16 / uVar15;
                }
                uVar16 = uVar16 - uVar3 * uVar15;
              }
              if (uVar16 != uVar14) break;
            }
            plVar10 = (long *)*plVar10;
          } while (plVar10 != (long *)0x0);
        }
      }
    }
  }
  goto LAB_008403d0;
LAB_00840d1c:
  FUN_0083de94(param_1,plVar10 + 4);
LAB_008403d0:
  if (*(long *)(param_1 + 0x108) != *(long *)(param_1 + 0x110)) goto LAB_00841000;
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 0x160));
  plVar10 = *(long **)(param_1 + 400);
  uVar17 = *(undefined8 *)(param_1 + 0x160);
  if (plVar10 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x170) == plVar10) {
    local_110[0] = &local_130;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_0084534c(local_e0,uVar5,uVar17,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar11 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_008405d4:
    (*pcVar11)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_008405d4;
  }
  local_130 = local_e0._0_4_;
  iStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00840610 to 0084063b has its CatchHandler @ 008410ec */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  lVar18 = local_d0;
  uVar5 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = &local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
  }
  else {
                    /* try { // try from 00840664 to 0084068f has its CatchHandler @ 008410e8 */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_0084534c(local_180,uVar5,lVar18,&local_90);
  if (&local_90 == local_70) {
    pcVar11 = *(code **)(*local_70 + 0x20);
LAB_008406cc:
    (*pcVar11)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar11 = *(code **)(*local_70 + 0x28);
    goto LAB_008406cc;
  }
  if (local_130 != local_180[0]) {
    do {
      local_90 = CONCAT44(local_128,iStack_12c);
                    /* try { // try from 00840728 to 00840753 has its CatchHandler @ 00841110 */
      iVar7 = (**(code **)(*(long *)(param_1 + 0x100) + 0x30))((long *)(param_1 + 0x100),&local_90);
      lVar18 = *(long *)(param_1 + 0x1a0);
      piVar1 = (int *)(lVar18 + (long)iVar7 * 0x80);
      uVar9 = (**(code **)(*param_2 + 0x30))(param_2,piVar1);
      uVar6 = (uint)uVar9;
      if ((((((int)uVar6 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar6)) ||
           ((*(ulong *)(param_2[4] + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1) == 0)) ||
          (*(int *)(param_2[8] + (long)*piVar1 * 4) != *(int *)(lVar18 + (long)iVar7 * 0x80 + 4)))
         && (((int)local_90 != *(int *)(param_1 + 0x1c0) ||
             (local_90._4_4_ != *(int *)(param_1 + 0x1c4))))) {
                    /* try { // try from 008407b4 to 008407bf has its CatchHandler @ 00841104 */
        FUN_0083de94(param_1,&local_90);
      }
                    /* try { // try from 008407c8 to 00840803 has its CatchHandler @ 0084110c */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_190 = CONCAT44(local_190._4_4_,local_130);
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0084102c to 0084102f has its CatchHandler @ 00841100 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_190);
        iStack_12c = (int)local_90;
        local_128 = (int)((ulong)local_90 >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar11 = *(code **)(*local_140 + 0x20);
LAB_0084081c:
    (*pcVar11)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar11 = *(code **)(*local_140 + 0x28);
    goto LAB_0084081c;
  }
  if (local_110 == local_f0) {
    pcVar11 = *(code **)(*local_f0 + 8);
LAB_0084084c:
    (*pcVar11)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_f0 + 10);
    goto LAB_0084084c;
  }
  if (alStack_c0 == local_a0) {
    pcVar11 = *(code **)(*local_a0 + 0x20);
LAB_0084087c:
    (*pcVar11)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar11 = *(code **)(*local_a0 + 0x28);
    goto LAB_0084087c;
  }
  if (*(long *)(param_1 + 0x108) != *(long *)(param_1 + 0x110)) goto LAB_00841000;
  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
    if (((DAT_019b9730 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019b9730), iVar7 != 0)) {
      DAT_019b97c0 = 0;
      DAT_019b97b8 = _UNK_0040ef08;
      DAT_019b97b0 = _DAT_0040ef00;
      FUN_01921464(&DAT_019b9730);
    }
    lVar8 = FUN_018f5418();
    lVar18 = DAT_019b97b0;
    if ((lVar8 < DAT_019b97b0) ||
       (lVar8 = FUN_0192a4f0(DAT_019b97b0,DAT_019b97b8 + lVar8), lVar8 != lVar18)) {
      FUN_0192a790(1,&DAT_019b97c0);
    }
    else {
      uVar5 = FUN_0192a640(0,&DAT_019b97c0);
      FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Cannot find invalid anchor cache handles to free up",
                   0x39,"vegaanchormanager.ensure_free_slot_for_anchor",0x2d,uVar5);
    }
  }
  uVar9 = FUN_018047fc();
  if ((uVar9 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Cannot find invalid anchor cache handles to free up",0x33);
  }
  uVar5 = FUN_016deb68(*(undefined8 *)(param_1 + 0x160));
  plVar10 = *(long **)(param_1 + 400);
  uVar17 = *(undefined8 *)(param_1 + 0x160);
  if (plVar10 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x170) == plVar10) {
    local_110[0] = &local_130;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_0084534c(local_e0,uVar5,uVar17,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar11 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00840de0:
    (*pcVar11)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar11 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00840de0;
  }
  local_130 = local_e0._0_4_;
  iStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00840e1c to 00840e47 has its CatchHandler @ 008410dc */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar5 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = &local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
  }
  else {
                    /* try { // try from 00840e70 to 00840e9b has its CatchHandler @ 008410d8 */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_0084534c(local_180,uVar5,local_d0,&local_90);
  if (&local_90 == local_70) {
    pcVar11 = *(code **)(*local_70 + 0x20);
LAB_00840ed8:
    (*pcVar11)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar11 = *(code **)(*local_70 + 0x28);
    goto LAB_00840ed8;
  }
  while (local_130 != local_180[0]) {
    local_90 = CONCAT44(local_128,iStack_12c);
    if ((iStack_12c != *(int *)(param_1 + 0x1c0)) || (local_128 != *(int *)(param_1 + 0x1c4))) {
                    /* try { // try from 00840f64 to 00840f6f has its CatchHandler @ 008410d4 */
      FUN_0083de94(param_1,&local_90);
      break;
    }
                    /* try { // try from 00840f14 to 00840f53 has its CatchHandler @ 008410f4 */
    local_130 = FUN_016debec(local_120,local_130);
    if (local_130 < *(uint *)(local_120 + 0x34)) {
      local_190 = CONCAT44(local_190._4_4_,local_130);
      if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00841034 to 00841037 has its CatchHandler @ 008410f0 */
        FUN_0069f780();
      }
      (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_190);
      iStack_12c = (int)local_90;
      local_128 = (int)((ulong)local_90 >> 0x20);
    }
  }
  if (alStack_160 == local_140) {
    pcVar11 = *(code **)(*local_140 + 0x20);
LAB_00840f9c:
    (*pcVar11)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar11 = *(code **)(*local_140 + 0x28);
    goto LAB_00840f9c;
  }
  if (local_110 == local_f0) {
    pcVar11 = *(code **)(*local_f0 + 8);
LAB_00840fcc:
    (*pcVar11)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar11 = *(code **)(*local_f0 + 10);
    goto LAB_00840fcc;
  }
  if (alStack_c0 == local_a0) {
    pcVar11 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00841000;
    pcVar11 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar11)();
LAB_00841000:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008411ac  FUN_008411ac  size=700

void FUN_008411ac(undefined8 param_1,int *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  char *pcVar11;
  undefined8 local_68;
  undefined *local_60;
  long lStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar7 = (**(code **)(*param_3 + 0x30))(param_3);
  uVar4 = (uint)uVar7;
  if (((((int)uVar4 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar4)) ||
      ((*(ulong *)(param_3[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0)) ||
     (*(int *)(param_3[8] + (long)*param_2 * 4) != param_2[1])) {
    uVar8 = 0;
  }
  else {
    iVar5 = (**(code **)(*param_3 + 0x30))(param_3,param_2);
    local_68 = *(undefined8 *)(param_3[0x14] + (long)iVar5 * 0xd0 + 0x80);
    uVar7 = (**(code **)(param_3[0x3c] + 0x30))(param_3 + 0x3c,&local_68);
    uVar4 = (uint)uVar7;
    if (((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_3 + 0x21c))) &&
       (((*(ulong *)(param_3[0x40] + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0 &&
        (*(int *)(param_3[0x44] + (long)(int)local_68 * 4) == local_68._4_4_)))) {
      plVar2 = param_3 + 0x3c;
      iVar5 = (**(code **)(param_3[0x3c] + 0x30))(plVar2,&local_68);
      if (*(char *)(param_3[0x52] + (long)iVar5 * 0x150 + 0xe8) != '\0') {
        iVar5 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_68);
        if (*(char *)(param_3[0x52] + (long)iVar5 * 0x150 + 0xe8) == '\0') {
          FUN_0191138c(&local_60,
                       "Attempted to access the value of an uninitialized optional object.");
          local_60 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0084145c to 00841463 has its CatchHandler @ 00841468 */
          uVar8 = FUN_006be334(&local_60);
          goto LAB_00841464;
        }
        lVar9 = param_3[0x52] + (long)iVar5 * 0x150;
        lVar1 = *(long *)(lVar9 + 0xf0);
        lVar9 = *(long *)(lVar9 + 0xf8);
        iVar5 = (**(code **)(*param_3 + 0x30))(param_3,param_2);
        plVar10 = (long *)(param_3[0x14] + (long)iVar5 * 0xd0);
        if ((lVar1 == *plVar10) && (lVar9 == plVar10[1])) {
          iVar5 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_68);
          pcVar11 = (char *)(param_3[0x52] + (long)iVar5 * 0x150 + 0xe8);
          if (*pcVar11 != '\0') {
            *pcVar11 = '\0';
          }
        }
      }
    }
    iVar5 = (**(code **)(*param_3 + 0x30))(param_3,param_2);
    plVar2 = (long *)(param_3[0x14] + (long)iVar5 * 0xd0);
    lStack_58 = plVar2[1];
    local_60 = (undefined *)*plVar2;
    uVar7 = (**(code **)(*param_3 + 0x30))(param_3,param_2);
    uVar4 = (uint)uVar7;
    if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_3 + 0x3c))) &&
        ((*(ulong *)(param_3[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)) &&
       (*(int *)(param_3[8] + (long)*param_2 * 4) == param_2[1])) {
      uVar6 = (**(code **)(*param_3 + 0x30))(param_3,param_2);
      (**(code **)(*param_3 + 0x18))(param_3,uVar6);
    }
    FUN_007da20c(param_3 + 0x14b,&local_60);
    uVar8 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_00841464:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 0084147c  FUN_0084147c  size=144

void FUN_0084147c(undefined8 *param_1)

{
  long lVar1;
  undefined *local_80 [2];
  char local_70 [32];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00841520(local_70);
  if (local_70[0] == '\0') {
    FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
    local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00841500 to 00841507 has its CatchHandler @ 0084150c */
    FUN_006be334(local_80);
  }
  else {
    param_1[1] = uStack_48;
    *param_1 = local_50;
    *(undefined4 *)(param_1 + 3) = local_38;
    param_1[2] = local_40;
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00841520  FUN_00841520  size=4288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00841520(undefined8 *param_1,long param_2,long *param_3,long *param_4,int *param_5)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  ulong *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  undefined2 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  float fVar57;
  undefined1 auVar56 [16];
  float fVar58;
  undefined8 local_120;
  undefined8 local_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  ulong local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  FUN_01910b30(param_2 + 0xd88);
  local_d0 = 0xffffffffffffffff;
                    /* try { // try from 00841574 to 00841583 has its CatchHandler @ 00842688 */
  FUN_00cba174(param_3,param_5,&local_d0);
                    /* try { // try from 00841590 to 0084159b has its CatchHandler @ 00842684 */
  iVar16 = (**(code **)(param_3[0x56] + 0x30))(param_3 + 0x56,&local_d0);
  plVar22 = (long *)(param_3[0x6c] + (long)iVar16 * 0xc0);
  if ((*plVar22 == *param_4) && (plVar22[1] == param_4[1])) {
                    /* try { // try from 008415cc to 0084163f has its CatchHandler @ 0084268c */
    FUN_00b1a400(&local_e8,param_3,param_4);
    uVar20 = (**(code **)(param_3[0x3c] + 0x30))(param_3 + 0x3c,param_5);
    uVar17 = (uint)uVar20;
    if (((((int)uVar17 < 0) || (*(uint *)((long)param_3 + 0x21c) <= uVar17)) ||
        ((*(ulong *)(param_3[0x40] + (ulong)(uVar17 >> 6) * 8) >> (uVar20 & 0x3f) & 1) == 0)) ||
       (*(int *)(param_3[0x44] + (long)*param_5 * 4) != param_5[1])) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019b9740 & 1) == 0) && (iVar16 = FUN_0192134c(&DAT_019b9740), iVar16 != 0)) {
          DAT_019b9800 = 0;
          DAT_019b97f8 = _UNK_0040ef08;
          DAT_019b97f0 = _DAT_0040ef00;
          FUN_01921464(&DAT_019b9740);
        }
        lVar21 = FUN_018f5418();
        lVar29 = DAT_019b97f0;
        if ((lVar21 < DAT_019b97f0) ||
           (lVar21 = FUN_0192a4f0(DAT_019b97f0,DAT_019b97f8 + lVar21), lVar21 != lVar29)) {
          FUN_0192a790(1,&DAT_019b9800);
        }
        else {
          uVar19 = FUN_0192a640(0,&DAT_019b9800);
                    /* try { // try from 00841898 to 008418bf has its CatchHandler @ 00842674 */
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}keyrig handle is invalid",0x1e,
                       "vegaanchormanager.get_rel_pose_to_world_origin",0x2e,uVar19);
        }
      }
                    /* try { // try from 00841908 to 0084196f has its CatchHandler @ 0084268c */
      uVar20 = FUN_018047fc();
      if ((uVar20 & 1) != 0) {
                    /* try { // try from 00842478 to 00842493 has its CatchHandler @ 0084267c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","keyrig handle is invalid",0x18);
      }
    }
    else {
      uVar20 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
      uVar17 = (uint)uVar20;
      if ((((int)uVar17 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar17)) ||
         ((*(ulong *)(param_3[4] + (ulong)(uVar17 >> 6) * 8) >> (uVar20 & 0x3f) & 1) == 0)) {
LAB_0084167c:
        local_f0 = *(undefined8 *)param_5;
                    /* try { // try from 00841684 to 00841693 has its CatchHandler @ 00842670 */
        FUN_00b1b2f0(&local_d0,param_3,&local_f0);
        local_e8 = local_d0;
                    /* try { // try from 008416a4 to 008416af has its CatchHandler @ 0084268c */
        uVar20 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
        uVar17 = (uint)uVar20;
        if (((-1 < (int)uVar17) && (uVar17 < *(uint *)((long)param_3 + 0x3c))) &&
           ((*(ulong *)(param_3[4] + (ulong)(uVar17 >> 6) * 8) >> (uVar20 & 0x3f) & 1) != 0)) {
          if (*(int *)(param_3[8] + (long)(int)local_e8 * 4) == local_e8._4_4_) {
                    /* try { // try from 008416f4 to 008416ff has its CatchHandler @ 0084263c */
            iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
            *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc0) = 1;
                    /* try { // try from 0084171c to 00841727 has its CatchHandler @ 00842638 */
            iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
            *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc2) = 1;
            local_e0 = (undefined *)0xffffffffffffffff;
                    /* try { // try from 00841744 to 0084174f has its CatchHandler @ 00842634 */
            iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
            uVar15 = local_e8;
            puVar14 = PTR_PTR_01999b50;
            uVar27 = *(ulong *)(param_2 + 0xb8);
            puVar23 = (ulong *)(param_3[0x14] + (long)iVar16 * 0xd0);
            uVar20 = *puVar23;
            uVar2 = puVar23[1];
            if (uVar27 != 0) {
              uVar43 = CONCAT17(POPCOUNT((char)(uVar27 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar27 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar27 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar27 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar27 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar27
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar27 >> 8)),
                                                              POPCOUNT((char)uVar27))))))));
              uVar30 = NEON_uaddlv(uVar43,1);
              uVar28 = CONCAT62((int6)((ulong)uVar43 >> 0x10),uVar30) & 0xffffffff;
              uVar24 = uVar2 ^ uVar20;
              if (uVar28 < 2) {
                uVar26 = uVar27 - 1 & uVar24;
              }
              else {
                uVar26 = uVar24;
                if (uVar27 <= uVar24) {
                  uVar26 = 0;
                  if (uVar27 != 0) {
                    uVar26 = uVar24 / uVar27;
                  }
                  uVar26 = uVar24 - uVar26 * uVar27;
                }
              }
              plVar22 = *(long **)(*(long *)(param_2 + 0xb0) + uVar26 * 8);
              if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0))
              {
                if (uVar28 < 2) {
                  do {
                    if (plVar22[1] == uVar24) {
                      if ((plVar22[2] == uVar20) && (plVar22[3] == uVar2)) goto LAB_00841f00;
                    }
                    else if ((plVar22[1] & uVar27 - 1) != uVar26) break;
                    plVar22 = (long *)*plVar22;
                  } while (plVar22 != (long *)0x0);
                }
                else {
                  do {
                    uVar28 = plVar22[1];
                    if (uVar28 == uVar24) {
                      if ((plVar22[2] == uVar20) && (plVar22[3] == uVar2)) goto LAB_00841f00;
                    }
                    else {
                      if (uVar27 <= uVar28) {
                        uVar5 = 0;
                        if (uVar27 != 0) {
                          uVar5 = uVar28 / uVar27;
                        }
                        uVar28 = uVar28 - uVar5 * uVar27;
                      }
                      if (uVar28 != uVar26) break;
                    }
                    plVar22 = (long *)*plVar22;
                  } while (plVar22 != (long *)0x0);
                }
              }
            }
            local_98 = 0;
            local_90 = 0;
            uStack_88 = 0;
            local_80 = 0;
            uStack_108 = 0;
            local_100 = 0;
            local_110 = 0;
                    /* try { // try from 0084204c to 00842057 has its CatchHandler @ 00842630 */
            iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
            uVar3 = *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc0);
                    /* try { // try from 00842070 to 00842177 has its CatchHandler @ 00842690 */
            iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
            if (*(long *)(param_2 + 0x108) == *(long *)(param_2 + 0x110)) {
                    /* try { // try from 0084245c to 00842477 has its CatchHandler @ 00842690 */
                    /* WARNING: Subroutine does not return */
              FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
                           *(undefined4 *)(param_2 + 0x13c));
            }
            uVar17 = *(uint *)(*(long *)(param_2 + 0x110) + -4);
            iVar18 = 0x40;
            if ((ulong)(uVar17 + 1) == *(long *)(param_2 + 0x118) - *(long *)(param_2 + 0x108) >> 2)
            {
              iVar18 = 0x40 - *(int *)(param_2 + 0x138);
            }
            uVar24 = *(ulong *)(*(long *)(param_2 + 0x120) + (ulong)uVar17 * 8);
            uVar4 = *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc1);
            uVar27 = ~uVar24;
            uVar27 = (uVar27 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar27 & 0x5555555555555555) << 1;
            uVar27 = (uVar27 & 0xcccccccccccccccc) >> 2 | (uVar27 & 0x3333333333333333) << 2;
            uVar27 = (uVar27 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar27 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar27 = (uVar27 & 0xff00ff00ff00ff00) >> 8 | (uVar27 & 0xff00ff00ff00ff) << 8;
            uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
            uVar27 = LZCOUNT(uVar27 >> 0x20 | uVar27 << 0x20);
            uVar24 = 1L << (uVar27 & 0x3f) | uVar24;
            uVar43 = CONCAT17(POPCOUNT((char)(uVar24 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar24 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar24 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar24 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar24 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar24 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar24 >> 8)),POPCOUNT((char)uVar24))))))));
            uVar30 = NEON_uaddlv(uVar43,1);
            *(ulong *)(*(long *)(param_2 + 0x120) + (ulong)uVar17 * 8) = uVar24;
            if (iVar18 == (int)CONCAT62((int6)((ulong)uVar43 >> 0x10),uVar30)) {
              *(long *)(param_2 + 0x110) = *(long *)(param_2 + 0x110) + -4;
            }
            uVar17 = (int)uVar27 + uVar17 * 0x40;
            puVar23 = (ulong *)(*(long *)(param_2 + 0x1a0) + (ulong)uVar17 * 0x80);
            *puVar23 = uVar15;
            puVar23[1] = uVar20;
            puVar23[2] = uVar2;
            puVar23[4] = 0xffffffffffffffff;
            puVar23[7] = uStack_88;
            puVar23[6] = local_90;
            puVar23[8] = local_80;
            puVar23[9] = 0x3ff0000000000000;
            *(undefined1 *)(puVar23 + 0xe) = uVar3;
            *(undefined1 *)((long)puVar23 + 0x71) = uVar4;
            puVar23[0xc] = local_100;
            puVar23[0xb] = uStack_108;
            puVar23[10] = local_110;
            uVar19 = *(undefined4 *)(*(long *)(param_2 + 0x140) + (long)(int)uVar17 * 4);
            if (uVar17 != 0xffffffff) {
              local_c0 = CONCAT44(uVar19,uVar17);
              local_d0 = uVar20;
              uStack_c8 = uVar2;
              FUN_00845b98(param_2 + 0xb0,&local_d0,&local_d0);
            }
            local_e0 = (undefined *)CONCAT44(uVar19,uVar17);
            goto LAB_0084217c;
          }
        }
        local_118 = *(undefined8 *)param_5;
        FUN_00840398(param_2,param_3,&local_118);
        local_c0 = 0;
        local_b8 = 0.0;
        uStack_c8 = _UNK_00415c78;
        local_d0 = _DAT_00415c70;
                    /* try { // try from 00841984 to 0084199b has its CatchHandler @ 00842668 */
        FUN_008426a4(&local_e0,param_2,param_5,param_3,&local_d0);
        plVar22 = (long *)(param_2 + 0x100);
                    /* try { // try from 008419a8 to 008419b3 has its CatchHandler @ 00842664 */
        iVar16 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar22,&local_e0);
        local_e8 = *(ulong *)(*(long *)(param_2 + 0x1a0) + (long)iVar16 * 0x80);
                    /* try { // try from 008419d8 to 008419e3 has its CatchHandler @ 00842660 */
        iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
        *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc2) = 1;
                    /* try { // try from 00841a00 to 00841a0b has its CatchHandler @ 0084265c */
        iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
        *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc0) = 1;
                    /* try { // try from 00841a24 to 00841a2f has its CatchHandler @ 00842658 */
        iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
        *(undefined1 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0xc1) = 0;
                    /* try { // try from 00841a48 to 00841a53 has its CatchHandler @ 00842654 */
        iVar16 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_e0);
        *(undefined1 *)(*(long *)(param_2 + 0x1a0) + (long)iVar16 * 0x80 + 0x70) = 1;
        if (2 < (*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf)) {
                    /* try { // try from 00841a88 to 00841ac7 has its CatchHandler @ 00842650 */
          iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
          puVar25 = (undefined8 *)(param_3[0x14] + (long)iVar16 * 0xd0);
          FUN_00845a78(PTR_PTR_01999b50,3,"Placing new World Origin Anchor Uid {} in Context {}",
                       0x34,*puVar25,puVar25[1],*param_4,param_4[1]);
        }
      }
      else if (*(int *)(param_3[8] + (long)(int)local_e8 * 4) != local_e8._4_4_) goto LAB_0084167c;
LAB_00841ac8:
                    /* try { // try from 00841ad0 to 00841adb has its CatchHandler @ 0084268c */
      uVar20 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
      uVar17 = (uint)uVar20;
      if (((-1 < (int)uVar17) && (uVar17 < *(uint *)((long)param_3 + 0x3c))) &&
         ((*(ulong *)(param_3[4] + (ulong)(uVar17 >> 6) * 8) >> (uVar20 & 0x3f) & 1) != 0)) {
        if (*(int *)(param_3[8] + (long)(int)local_e8 * 4) == local_e8._4_4_) {
                    /* try { // try from 00841b20 to 00841b2b has its CatchHandler @ 00842644 */
          iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
          lVar29 = param_3[0x14];
          local_e0 = *(undefined **)(lVar29 + (long)iVar16 * 0xd0 + 0x80);
          local_120 = *(undefined8 *)param_5;
                    /* try { // try from 00841b4c to 00841b5f has its CatchHandler @ 00842640 */
          FUN_00cbb388(&local_d0,param_3,&local_e0,&local_120);
          if ((char)local_d0 == '\0') {
            if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
              if (((DAT_019b9760 & 1) == 0) && (iVar16 = FUN_0192134c(&DAT_019b9760), iVar16 != 0))
              {
                DAT_019b9880 = 0;
                DAT_019b9878 = _UNK_0040ef08;
                DAT_019b9870 = _DAT_0040ef00;
                FUN_01921464(&DAT_019b9760);
              }
              lVar21 = FUN_018f5418();
              lVar29 = DAT_019b9870;
              if ((lVar21 < DAT_019b9870) ||
                 (lVar21 = FUN_0192a4f0(DAT_019b9870,DAT_019b9878 + lVar21), lVar21 != lVar29)) {
                FUN_0192a790(1,&DAT_019b9880);
              }
              else {
                uVar19 = FUN_0192a640(0,&DAT_019b9880);
                    /* try { // try from 00841e64 to 00841e8b has its CatchHandler @ 008425f0 */
                FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}T_anchorKeyrig_keyrig empty",0x21,
                             "vegaanchormanager.get_rel_pose_to_world_origin",0x2e,uVar19);
              }
            }
                    /* try { // try from 00842368 to 0084236b has its CatchHandler @ 00842624 */
            uVar20 = FUN_018047fc();
            if ((uVar20 & 1) != 0) {
                    /* try { // try from 00842370 to 0084238b has its CatchHandler @ 00842620 */
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(0,"Fatal error","T_anchorKeyrig_keyrig empty",0x1b);
            }
            goto LAB_00841910;
          }
                    /* try { // try from 00841b70 to 00841b7b has its CatchHandler @ 00842628 */
          iVar18 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
          if ((char)local_d0 != '\0') {
            lVar29 = lVar29 + (long)iVar16 * 0xd0;
            fVar34 = -(float)*(undefined8 *)(lVar29 + 0x60);
            fVar36 = -(float)((ulong)*(undefined8 *)(lVar29 + 0x60) >> 0x20);
            fVar38 = -*(float *)(lVar29 + 0x68);
            fVar37 = *(float *)(lVar29 + 0x6c);
            fVar52 = fVar34 * fVar34;
            fVar53 = fVar36 * fVar36;
            auVar12._4_4_ = fVar53;
            auVar12._0_4_ = fVar52;
            auVar12._8_4_ = fVar38 * fVar38;
            auVar12._12_4_ = fVar37 * fVar37;
            auVar13._4_4_ = fVar53;
            auVar13._0_4_ = fVar52;
            auVar13._8_4_ = fVar38 * fVar38;
            auVar13._12_4_ = fVar37 * fVar37;
            auVar56 = NEON_ext(auVar12,auVar13,8,1);
            fVar52 = SQRT(fVar52 + fVar53 + auVar56._0_4_ + auVar56._4_4_);
            fVar34 = fVar34 / fVar52;
            fVar36 = fVar36 / fVar52;
            fVar38 = fVar38 / fVar52;
            fVar37 = fVar37 / fVar52;
            fVar53 = (float)local_c0;
            fVar35 = (float)((ulong)local_c0 >> 0x20);
            fVar58 = ((fVar37 * fStack_b4 - fVar34 * fVar53) - fVar36 * fVar35) - local_b8 * fVar38;
            auVar56._4_4_ = fVar36;
            auVar56._0_4_ = fVar34;
            auVar56._8_4_ = fVar38;
            auVar56._12_4_ = fVar37;
            auVar7._4_4_ = fVar36;
            auVar7._0_4_ = fVar34;
            auVar7._8_4_ = fVar38;
            auVar7._12_4_ = fVar37;
            auVar56 = NEON_ext(auVar56,auVar7,4,1);
            fVar41 = *(float *)(lVar29 + 0x70);
            fVar52 = (float)local_b0;
            fVar33 = (float)((ulong)local_b0 >> 0x20);
            fVar31 = auVar56._0_4_;
            fVar32 = auVar56._4_4_;
            auVar8._4_4_ = fVar36;
            auVar8._0_4_ = fVar34;
            auVar8._8_4_ = fVar38;
            auVar8._12_4_ = fVar37;
            auVar9._4_4_ = fVar36;
            auVar9._0_4_ = fVar34;
            auVar9._8_4_ = fVar38;
            auVar9._12_4_ = fVar37;
            auVar56 = NEON_ext(auVar8,auVar9,8,1);
            fVar45 = auVar56._0_4_;
            dVar49 = (double)CONCAT44(fVar32 * fVar52,fVar31 * local_a8) -
                     (double)CONCAT44(fVar34 * local_a8,fVar45 * fVar33);
            dVar55 = (double)CONCAT44(fVar35 * fVar37 + fVar36 * fStack_b4 + fVar32 * fVar53,
                                      fVar53 * fVar37 + fVar34 * fStack_b4 + fVar31 * local_b8) -
                     (double)CONCAT44(fVar34 * local_b8,fVar45 * fVar35);
            fVar40 = (float)((ulong)*(undefined8 *)(lVar29 + 0x74) >> 0x20);
            fVar46 = fVar34 * fVar33 - fVar36 * fVar52;
            fVar47 = SUB84(dVar49,0);
            fVar50 = (float)((ulong)dVar49 >> 0x20);
            fVar47 = fVar47 + fVar47;
            fVar50 = fVar50 + fVar50;
            fVar53 = (fVar38 + fStack_b4 * fVar37 * local_b8 + fVar34 * fVar35) - fVar36 * fVar53;
            fVar39 = (float)*(undefined8 *)(lVar29 + 0x74);
            fVar46 = fVar46 + fVar46;
            dVar49 = (double)CONCAT44(fVar40 * fVar34,fVar39 * fVar45) -
                     (double)CONCAT44(fVar41 * fVar32,fVar40 * fVar31);
            fVar42 = fVar41 * fVar36 - fVar39 * fVar34;
            fVar48 = SUB84(dVar49,0);
            fVar48 = fVar48 + fVar48;
            fVar51 = (float)((ulong)dVar49 >> 0x20);
            fVar51 = fVar51 + fVar51;
            fVar42 = fVar42 + fVar42;
            dVar49 = (double)CONCAT44(fVar32 * fVar47,fVar31 * fVar46) -
                     (double)CONCAT44(fVar34 * fVar46,fVar45 * fVar50);
            fVar54 = SUB84(dVar55,0);
            fVar35 = fVar54 * fVar54;
            fVar57 = (float)((ulong)dVar55 >> 0x20);
            fVar38 = fVar57 * fVar57;
            dVar55 = (double)CONCAT44(fVar32 * fVar48,fVar31 * fVar42) -
                     (double)CONCAT44(fVar34 * fVar42,fVar45 * fVar51);
            auVar10._4_4_ = fVar38;
            auVar10._0_4_ = fVar35;
            auVar10._8_4_ = fVar53 * fVar53;
            auVar10._12_4_ = fVar58 * fVar58;
            auVar11._4_4_ = fVar38;
            auVar11._0_4_ = fVar35;
            auVar11._8_4_ = fVar53 * fVar53;
            auVar11._12_4_ = fVar58 * fVar58;
            auVar56 = NEON_ext(auVar10,auVar11,8,1);
            puVar25 = (undefined8 *)(param_3[0x14] + (long)iVar18 * 0xd0);
            uVar44 = puVar25[1];
            uVar43 = *puVar25;
            param_1[6] = CONCAT44(-fVar39 + fVar51 * fVar37 + (float)((ulong)dVar55 >> 0x20) +
                                  fVar33 + fVar50 * fVar37 + (float)((ulong)dVar49 >> 0x20),
                                  -fVar41 + fVar48 * fVar37 + SUB84(dVar55,0) +
                                  fVar52 + fVar47 * fVar37 + SUB84(dVar49,0));
            fVar52 = SQRT(fVar35 + fVar38 + auVar56._0_4_ + auVar56._4_4_);
            *(float *)(param_1 + 7) =
                 (fVar34 * fVar51 - fVar36 * fVar48) + (fVar37 * fVar42 - fVar40) +
                 (fVar34 * fVar50 - fVar36 * fVar47) + fVar37 + fVar46 * local_a8;
            param_1[3] = uVar44;
            param_1[2] = uVar43;
            param_1[5] = CONCAT44(fVar58 / fVar52,fVar53 / fVar52);
            param_1[4] = CONCAT44(fVar57 / fVar52,fVar54 / fVar52);
            *(undefined1 *)param_1 = 1;
            goto LAB_0084191c;
          }
                    /* try { // try from 00842524 to 00842533 has its CatchHandler @ 0084261c */
          FUN_0191138c(&local_e0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00842544 to 0084254b has its CatchHandler @ 0084260c */
          FUN_006be334(&local_e0);
          goto LAB_0084254c;
        }
      }
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019b9758 & 1) == 0) && (iVar16 = FUN_0192134c(&DAT_019b9758), iVar16 != 0)) {
          DAT_019b9860 = 0;
          DAT_019b9858 = _UNK_0040ef08;
          DAT_019b9850 = _DAT_0040ef00;
          FUN_01921464(&DAT_019b9758);
        }
        lVar21 = FUN_018f5418();
        lVar29 = DAT_019b9850;
        if ((lVar21 < DAT_019b9850) ||
           (lVar21 = FUN_0192a4f0(DAT_019b9850,DAT_019b9858 + lVar21), lVar21 != lVar29)) {
          FUN_0192a790(1,&DAT_019b9860);
        }
        else {
          uVar19 = FUN_0192a640(0,&DAT_019b9860);
                    /* try { // try from 00841d98 to 00841dbf has its CatchHandler @ 00842648 */
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}worldOriginHandle is invalid",0x22,
                       "vegaanchormanager.get_rel_pose_to_world_origin",0x2e,uVar19);
        }
      }
                    /* try { // try from 00841dd4 to 00841dd7 has its CatchHandler @ 0084268c */
      uVar20 = FUN_018047fc();
      if ((uVar20 & 1) != 0) {
                    /* try { // try from 00841ddc to 00841df7 has its CatchHandler @ 0084266c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","worldOriginHandle is invalid",0x1c);
      }
    }
  }
  else {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019b9738 & 1) == 0) && (iVar16 = FUN_0192134c(&DAT_019b9738), iVar16 != 0)) {
        DAT_019b97e0 = 0;
        DAT_019b97d8 = _UNK_0040ef08;
        DAT_019b97d0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019b9738);
      }
      lVar21 = FUN_018f5418();
      lVar29 = DAT_019b97d0;
      if ((lVar21 < DAT_019b97d0) ||
         (lVar21 = FUN_0192a4f0(DAT_019b97d0,DAT_019b97d8 + lVar21), lVar21 != lVar29)) {
        FUN_0192a790(1,&DAT_019b97e0);
      }
      else {
        uVar19 = FUN_0192a640(0,&DAT_019b97e0);
                    /* try { // try from 00841800 to 00841827 has its CatchHandler @ 00842678 */
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}keyrig\'s root node is not the input root node",0x33,
                     "vegaanchormanager.get_rel_pose_to_world_origin",0x2e,uVar19);
      }
    }
                    /* try { // try from 008418d4 to 008418d7 has its CatchHandler @ 00842688 */
    uVar20 = FUN_018047fc();
    if ((uVar20 & 1) != 0) {
                    /* try { // try from 008418dc to 008418f7 has its CatchHandler @ 00842680 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","keyrig\'s root node is not the input root node",0x2d);
    }
  }
  goto LAB_00841910;
LAB_00841f00:
  if ((PTR_PTR_01999b50[0x10] & 0xe) != 0) {
                    /* try { // try from 00841f1c to 00841f53 has its CatchHandler @ 00842600 */
    iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
    puVar25 = (undefined8 *)(param_3[0x14] + (long)iVar16 * 0xd0);
    FUN_007367c0(PTR_PTR_01999b50,2,
                 "Re-use anchor uid {} as WorldOriginAnchor, which already exists in anchorUuidToAnchorSharedMemoryStateHandleMap_!"
                 ,0x71,*puVar25,puVar25[1]);
  }
  local_e0 = (undefined *)plVar22[4];
  plVar22 = (long *)(param_2 + 0x100);
                    /* try { // try from 00841f68 to 00841f73 has its CatchHandler @ 008425fc */
  iVar16 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar22,&local_e0);
  if (*(char *)(*(long *)(param_2 + 0x1a0) + (long)iVar16 * 0x80 + 0x70) == '\0') {
    if ((puVar14[0x10] & 0xe) != 0) {
                    /* try { // try from 00841f9c to 00841fb7 has its CatchHandler @ 008425e4 */
      FUN_006e0b30(PTR_PTR_01999b50,2,
                   "Force registering a non-registered AnchorSharedMemoryStateHandle {}-{}",0x46,
                   (long)(int)local_e0,local_e0._4_4_);
    }
                    /* try { // try from 00841fc0 to 00841fcb has its CatchHandler @ 008425e8 */
    iVar16 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_e0);
    *(undefined1 *)(*(long *)(param_2 + 0x1a0) + (long)iVar16 * 0x80 + 0x70) = 1;
  }
LAB_0084217c:
  plVar22 = (long *)(param_2 + 0x100);
                    /* try { // try from 00842188 to 00842193 has its CatchHandler @ 0084264c */
  uVar20 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar22,&local_e0);
  uVar17 = (uint)uVar20;
  if (((-1 < (int)uVar17) && (uVar17 < *(uint *)(param_2 + 0x13c))) &&
     ((*(ulong *)(*(long *)(param_2 + 0x120) + (ulong)(uVar17 >> 6) * 8) >> (uVar20 & 0x3f) & 1) !=
      0)) {
    if (*(int *)(*(long *)(param_2 + 0x140) + (long)(int)local_e0 * 4) == local_e0._4_4_) {
                    /* try { // try from 008421d8 to 008421e3 has its CatchHandler @ 00842604 */
      iVar16 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_e0);
      if (*(char *)(*(long *)(param_2 + 0x1a0) + (long)iVar16 * 0x80 + 0x70) != '\0') {
                    /* try { // try from 00842200 to 0084220b has its CatchHandler @ 008425f8 */
        iVar16 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_e0);
        puVar1 = (undefined4 *)(*(long *)(param_2 + 0x1a0) + (long)iVar16 * 0x80);
        *puVar1 = (int)local_e8;
        puVar1[1] = local_e8._4_4_;
        if (2 < (*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf)) {
                    /* try { // try from 00842248 to 00842287 has its CatchHandler @ 008425f4 */
          iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_e8);
          puVar25 = (undefined8 *)(param_3[0x14] + (long)iVar16 * 0xd0);
          FUN_00845a78(PTR_PTR_01999b50,3,
                       "Use existing Anchor Uid {} as World Origin Anchor in Context {}",0x3f,
                       *puVar25,puVar25[1],*param_4,param_4[1]);
        }
        goto LAB_00841ac8;
      }
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019b9750 & 1) == 0) && (iVar16 = FUN_0192134c(&DAT_019b9750), iVar16 != 0)) {
          DAT_019b9840 = 0;
          DAT_019b9838 = _UNK_0040ef08;
          DAT_019b9830 = _DAT_0040ef00;
          FUN_01921464(&DAT_019b9750);
        }
        lVar21 = FUN_018f5418();
        lVar29 = DAT_019b9830;
        if ((lVar21 < DAT_019b9830) ||
           (lVar21 = FUN_0192a4f0(DAT_019b9830,DAT_019b9838 + lVar21), lVar21 != lVar29)) {
          FUN_0192a790(1,&DAT_019b9840);
        }
        else {
          uVar19 = FUN_0192a640(0,&DAT_019b9840);
                    /* try { // try from 008423f8 to 0084241f has its CatchHandler @ 008425e0 */
          FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}anchor not registered",0x1b,
                       "vegaanchormanager.get_rel_pose_to_world_origin",0x2e,uVar19);
        }
      }
                    /* try { // try from 00842434 to 00842437 has its CatchHandler @ 0084264c */
      uVar20 = FUN_018047fc();
      if ((uVar20 & 1) != 0) {
                    /* try { // try from 0084243c to 00842457 has its CatchHandler @ 008425ec */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","anchor not registered",0x15);
      }
      goto LAB_00841910;
    }
  }
  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
    if ((DAT_019b9748 & 1) == 0) {
LAB_0084254c:
      iVar16 = FUN_0192134c(&DAT_019b9748);
      if (iVar16 != 0) {
        DAT_019b9820 = 0;
        DAT_019b9818 = _UNK_0040ef08;
        DAT_019b9810 = _DAT_0040ef00;
        FUN_01921464(&DAT_019b9748);
      }
    }
    lVar21 = FUN_018f5418();
    lVar29 = DAT_019b9810;
    if ((lVar21 < DAT_019b9810) ||
       (lVar21 = FUN_0192a4f0(DAT_019b9810,DAT_019b9818 + lVar21), lVar21 != lVar29)) {
      FUN_0192a790(1,&DAT_019b9820);
    }
    else {
      uVar19 = FUN_0192a640(0,&DAT_019b9820);
                    /* try { // try from 008422f8 to 0084231f has its CatchHandler @ 00842608 */
      FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}AnchorSharedMemoryStateHandle is invalid",0x2e,
                   "vegaanchormanager.get_rel_pose_to_world_origin",0x2e,uVar19);
    }
  }
                    /* try { // try from 00842334 to 00842337 has its CatchHandler @ 0084264c */
  uVar20 = FUN_018047fc();
  if ((uVar20 & 1) != 0) {
                    /* try { // try from 0084233c to 00842357 has its CatchHandler @ 0084262c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","AnchorSharedMemoryStateHandle is invalid",0x28);
  }
LAB_00841910:
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_0084191c:
  FUN_01910b6c(param_2 + 0xd88);
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008426a4  FUN_008426a4  size=1604

void FUN_008426a4(undefined8 *param_1,long param_2,int *param_3,long param_4,undefined8 *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  undefined2 uVar19;
  undefined1 auVar20 [16];
  byte local_168 [8];
  ulong local_160;
  void *local_158;
  byte local_150 [8];
  ulong local_148;
  void *local_140;
  byte local_138;
  undefined7 uStack_137;
  ulong local_130;
  void *local_128;
  undefined1 local_120 [16];
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  uint local_f8;
  int iStack_f4;
  undefined1 local_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar14 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))(param_4 + 0x1e0);
  uVar12 = (uint)uVar14;
  if (((((int)uVar12 < 0) || (*(uint *)(param_4 + 0x21c) <= uVar12)) ||
      ((*(ulong *)(*(long *)(param_4 + 0x200) + (ulong)(uVar12 >> 6) * 8) >> (uVar14 & 0x3f) & 1) ==
       0)) || (*(int *)(*(long *)(param_4 + 0x220) + (long)*param_3 * 4) != param_3[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map.isValid(attachedKeyRig)","Cannot attach anchor to invalid key rig.",0x28);
  }
  auVar20 = FUN_00732564(param_2 + 0x368);
  local_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_110 = 0;
  if (*(long *)(param_2 + 0x108) == *(long *)(param_2 + 0x110)) {
                    /* WARNING: Subroutine does not return */
    FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,
                 *(undefined4 *)(param_2 + 0x13c));
  }
  uVar12 = *(uint *)(*(long *)(param_2 + 0x110) + -4);
  iVar13 = 0x40;
  if ((ulong)(uVar12 + 1) == *(long *)(param_2 + 0x118) - *(long *)(param_2 + 0x108) >> 2) {
    iVar13 = 0x40 - *(int *)(param_2 + 0x138);
  }
  uVar18 = *(ulong *)(*(long *)(param_2 + 0x120) + (ulong)uVar12 * 8);
  uVar14 = ~uVar18;
  uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
  uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
  uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
  uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
  uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
  uVar18 = 1L << (uVar14 & 0x3f) | uVar18;
  uVar15 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar18 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar18 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar18)))))
                                     )));
  uVar19 = NEON_uaddlv(uVar15,1);
  *(ulong *)(*(long *)(param_2 + 0x120) + (ulong)uVar12 * 8) = uVar18;
  if (iVar13 == (int)CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar19)) {
    *(long *)(param_2 + 0x110) = *(long *)(param_2 + 0x110) + -4;
  }
  local_f8 = (int)uVar14 + uVar12 * 0x40;
  puVar4 = (undefined8 *)(*(long *)(param_2 + 0x1a0) + (ulong)local_f8 * 0x80);
  *puVar4 = 0xffffffffffffffff;
  *(undefined1 (*) [16])(puVar4 + 1) = auVar20;
  puVar4[4] = 0xffffffffffffffff;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0x3ff0000000000000;
  *(undefined2 *)(puVar4 + 0xe) = 0;
  puVar4[0xc] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  iStack_f4 = *(int *)(*(long *)(param_2 + 0x140) + (long)(int)local_f8 * 4);
  if (local_f8 != 0xffffffff) {
    local_e0 = (void *)CONCAT44(iStack_f4,local_f8);
    local_f0 = auVar20;
    FUN_00845b98(param_2 + 0xb0,local_f0,local_f0);
    if (local_f8 != 0xffffffff) {
      plVar1 = (long *)(param_4 + 0x1e0);
      local_120 = auVar20;
      iVar13 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))(plVar1,param_3);
      local_c0 = *(undefined8 *)param_3;
      puVar7 = (ulong *)(*(long *)(param_4 + 0x290) + (long)iVar13 * 0x150);
      local_f0._8_8_ = puVar7[1];
      local_f0._0_8_ = *puVar7;
      uStack_d8 = param_5[1];
      local_e0 = (void *)*param_5;
      local_d0 = param_5[2];
      uStack_c8 = *(undefined4 *)(param_5 + 3);
      FUN_00843260(&local_138,param_4,local_120,local_f0);
      uVar15 = CONCAT71(uStack_137,local_138);
      if ((PTR_PTR_01999b50[0x10] & 0xe) != 0) {
        iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
        if (*(char *)(*(long *)(param_4 + 0x290) + (long)iVar13 * 0x150 + 0xe8) != '\0') {
          iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
          if (*(char *)(*(long *)(param_4 + 0x290) + (long)iVar13 * 0x150 + 0xe8) == '\0') {
            FUN_0191138c(local_f0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_f0._0_8_ = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00842c94 to 00842c9b has its CatchHandler @ 00842d00 */
            uVar15 = FUN_006be334(local_f0);
                    /* catch() { ... } // from try @ 00842a44 with catch @ 00842c9c */
            if ((local_168[0] & 1) != 0) {
              free(local_158);
            }
            if ((local_150[0] & 1) != 0) {
              free(local_140);
            }
            if ((local_138 & 1) != 0) {
              free(local_128);
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar15);
            }
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar15);
          }
          FUN_007369a0(local_f0,*(long *)(param_4 + 0x290) + (long)iVar13 * 0x150 + 0xf0);
                    /* try { // try from 00842938 to 0084294f has its CatchHandler @ 00842ce4 */
          FUN_01911fec(&local_138,local_f0,0,8,local_f0);
          if ((local_f0._0_8_ & 1) != 0) {
            free(local_e0);
          }
                    /* try { // try from 00842960 to 0084296b has its CatchHandler @ 00842cdc */
          FUN_007369a0(local_f0,local_120);
                    /* try { // try from 0084296c to 00842983 has its CatchHandler @ 00842cc8 */
          FUN_01911fec(local_150,local_f0,0,8,local_f0);
          if ((local_f0._0_8_ & 1) != 0) {
            free(local_e0);
          }
                    /* try { // try from 0084299c to 008429bb has its CatchHandler @ 00842d10 */
          iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
          FUN_0071614c(local_f0,*(long *)(param_4 + 0x290) + (long)iVar13 * 0x150);
                    /* try { // try from 008429bc to 008429d3 has its CatchHandler @ 00842cb0 */
          FUN_01911fec(local_168,local_f0,0,8,local_f0);
          if ((local_f0._0_8_ & 1) != 0) {
            free(local_e0);
          }
          uVar14 = (ulong)(local_138 >> 1);
          pvVar9 = (void *)((ulong)&local_138 | 1);
          if ((local_138 & 1) != 0) {
            uVar14 = local_130;
            pvVar9 = local_128;
          }
          bVar11 = (local_150[0] & 1) != 0;
          pvVar5 = (void *)((ulong)local_150 | 1);
          if (bVar11) {
            pvVar5 = local_140;
          }
          uVar18 = (ulong)(local_150[0] >> 1);
          if (bVar11) {
            uVar18 = local_148;
          }
          uVar6 = (ulong)(local_168[0] >> 1);
          pvVar10 = (void *)((ulong)local_168 | 1);
          if ((local_168[0] & 1) != 0) {
            uVar6 = local_160;
            pvVar10 = local_158;
          }
                    /* try { // try from 00842a44 to 00842a63 has its CatchHandler @ 00842c9c */
          FUN_00846240(PTR_PTR_01999b50,2,"Overwriting nearby anchor uid {} -> {} of keyrig {}",0x33
                       ,pvVar9,uVar14,pvVar5,uVar18,pvVar10,uVar6);
          if ((local_168[0] & 1) != 0) {
            free(local_158);
          }
          if ((local_150[0] & 1) != 0) {
            free(local_140);
          }
          if ((local_138 & 1) != 0) {
            free(local_128);
          }
        }
      }
      plVar2 = (long *)(param_2 + 0x100);
      iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
      lVar16 = *(long *)(param_4 + 0x290) + (long)iVar13 * 0x150;
      pcVar17 = (char *)(lVar16 + 0xe8);
      pauVar3 = (undefined1 (*) [16])(lVar16 + 0xf0);
      if (*pcVar17 == '\0') {
        *pauVar3 = local_120;
        *pcVar17 = '\x01';
      }
      else {
        *pauVar3 = local_120;
      }
      uVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_f8);
      uVar12 = (uint)uVar14;
      if ((((int)uVar12 < 0) || (*(uint *)(param_2 + 0x13c) <= uVar12)) ||
         (((*(ulong *)(*(long *)(param_2 + 0x120) + (ulong)(uVar12 >> 6) * 8) >> (uVar14 & 0x3f) & 1
           ) == 0 || (*(int *)(*(long *)(param_2 + 0x140) + (long)(int)local_f8 * 4) != iStack_f4)))
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"anchorSharedMemoryState_.valid(anchorSharedMemoryStateHandle)",&DAT_0040e0d9
                     ,0);
      }
      uVar14 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar2,&local_f8);
      *(undefined8 *)
       (*(long *)(param_2 + 0x1a0) +
       (-(uVar14 >> 0x1f & 1) & 0xffffff8000000000 | (uVar14 & 0xffffffff) << 7)) = uVar15;
      FUN_0083e0cc(local_f0,uVar14,&local_f8,plVar2,param_4,param_2 + 0x1d0);
      iVar13 = (**(code **)(*(long *)(param_2 + 0x100) + 0x30))(plVar2,&local_f8);
      lVar16 = *(long *)(param_2 + 0x1a0) + (long)iVar13 * 0x80;
      *(void **)(lVar16 + 0x20) = local_e0;
      *(ulong *)(lVar16 + 0x38) = CONCAT44(uStack_c4,uStack_c8);
      *(undefined8 *)(lVar16 + 0x30) = local_d0;
      *(undefined8 *)(lVar16 + 0x48) = uStack_b8;
      *(undefined8 *)(lVar16 + 0x40) = local_c0;
      *(undefined8 *)(lVar16 + 0x58) = uStack_a8;
      *(undefined8 *)(lVar16 + 0x50) = local_b0;
      *(undefined8 *)(lVar16 + 0x60) = local_a0;
      *param_1 = CONCAT44(iStack_f4,local_f8);
      if (*(long *)(lVar8 + 0x28) == local_68) {
        return;
      }
      goto LAB_00842bf4;
    }
  }
  *param_1 = 0xffffffffffffffff;
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_00842bf4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00842d44  FUN_00842d44  size=1128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00842d44(undefined8 *param_1,int *param_2,long param_3,long *param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  float local_88;
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,param_2);
  uVar3 = (uint)uVar6;
  if (((((int)uVar3 < 0) || (*(uint *)(param_3 + 0x21c) <= uVar3)) ||
      ((*(ulong *)(*(long *)(param_3 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar6 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_3 + 0x220) + (long)*param_2 * 4) != param_2[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map.isValid(nearbyKeyrig)","keyrig handle is invalid",0x18);
  }
  *param_1 = 0xffffffffffffffff;
  uVar4 = FUN_016deb68(param_4[0xc]);
  plVar7 = (long *)param_4[0x12];
  lVar9 = param_4[0xc];
  if (plVar7 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_4 + 0xe == plVar7) {
    local_120[0] = &local_140;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar7 + 0x10))(plVar7);
  }
  FUN_0084534c(local_f0,uVar4,lVar9,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar8 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00842e78:
    (*pcVar8)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar8 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00842e78;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00842eb4 to 00842edf has its CatchHandler @ 008431b0 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar4 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00842f08 to 00842f33 has its CatchHandler @ 008431ac */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_0084534c(local_190,uVar4,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar8 = *(code **)(*local_80 + 0x20);
LAB_00842f70:
    (*pcVar8)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar8 = *(code **)(*local_80 + 0x28);
    goto LAB_00842f70;
  }
  uVar2 = _UNK_00415c78;
  lVar9 = _DAT_00415c70;
  if (local_140 != local_190[0]) {
    fVar11 = 3.4028235e+38;
    do {
      local_198 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00842fe4 to 00842fef has its CatchHandler @ 008431bc */
      uVar6 = (**(code **)(*param_4 + 0x30))(param_4,&local_198);
      local_1b0 = *(undefined8 *)
                   (param_4[0x14] +
                   (-(uVar6 >> 0x1f & 1) & 0xffffff8000000000 | (uVar6 & 0xffffffff) << 7));
      uStack_98 = uVar2;
      local_a0 = lVar9;
      local_90 = 0;
      local_88 = 0.0;
      local_1a8 = *(undefined8 *)param_2;
      uStack_1a0 = 0xffffffffffffffff;
                    /* try { // try from 0084301c to 00843033 has its CatchHandler @ 008431c0 */
      uVar6 = FUN_007d26a8(&local_1a8,&local_1b0,param_3,&uStack_1a0,&local_a0);
                    /* try { // try from 00843040 to 0084304b has its CatchHandler @ 008431b4 */
      if (((uVar6 & 1) != 0) &&
         (iVar5 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))
                            ((long *)(param_3 + 0x2b0),&uStack_1a0),
         *(int *)(*(long *)(param_3 + 0x360) + (long)iVar5 * 0xc0 + 0x90) <= param_5)) {
        fVar10 = SQRT((float)local_90 +
                      (float)local_90 * (local_90._4_4_ + local_90._4_4_ * local_88 * local_88));
        if (fVar10 < fVar11) {
          *param_1 = local_198;
          fVar11 = fVar10;
        }
      }
                    /* try { // try from 0084309c to 008430d7 has its CatchHandler @ 008431c4 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_198 = CONCAT44(local_198._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008431a4 to 008431a7 has its CatchHandler @ 008431b8 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_198);
        uStack_13c = (undefined4)local_a0;
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar8 = *(code **)(*local_150 + 0x20);
LAB_008430f0:
    (*pcVar8)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar8 = *(code **)(*local_150 + 0x28);
    goto LAB_008430f0;
  }
  if (local_120 == local_100) {
    pcVar8 = *(code **)(*local_100 + 8);
LAB_00843120:
    (*pcVar8)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar8 = *(code **)(*local_100 + 10);
    goto LAB_00843120;
  }
  if (alStack_d0 == local_b0) {
    pcVar8 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00843154;
    pcVar8 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar8)();
LAB_00843154:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00843260  FUN_00843260  size=304

void FUN_00843260(undefined4 *param_1,long param_2,ulong *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_0084611c();
  puVar2 = (undefined8 *)(param_2 + 0xa60);
  puVar5 = puVar2;
  if (*(undefined8 **)(param_2 + 0xa60) != (undefined8 *)0x0) {
    uVar6 = *param_3;
    puVar3 = *(undefined8 **)(param_2 + 0xa60);
    do {
      while( true ) {
        puVar4 = puVar3;
        uVar7 = puVar4[4];
        bVar1 = param_3[1] < (ulong)puVar4[5];
        if (uVar6 != uVar7) {
          bVar1 = uVar6 < uVar7;
        }
        puVar5 = puVar4;
        if (!bVar1) break;
        puVar2 = puVar4;
        puVar3 = (undefined8 *)*puVar4;
        if ((undefined8 *)*puVar4 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)*puVar4;
          goto joined_r0x00843300;
        }
      }
      bVar1 = (ulong)puVar4[5] < param_3[1];
      if (uVar6 != uVar7) {
        bVar1 = uVar7 < uVar6;
      }
      if (!bVar1) break;
      puVar2 = puVar4 + 1;
      puVar3 = (undefined8 *)*puVar2;
    } while ((undefined8 *)*puVar2 != (undefined8 *)0x0);
  }
  puVar3 = (undefined8 *)*puVar2;
  puVar4 = puVar2;
joined_r0x00843300:
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x38);
    uVar7 = param_3[1];
    uVar6 = *param_3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar5;
    puVar3[6] = 0xffffffffffffffff;
    puVar3[5] = uVar7;
    puVar3[4] = uVar6;
    *puVar4 = puVar3;
    puVar2 = puVar3;
    if (**(long **)(param_2 + 0xa58) != 0) {
      *(long *)(param_2 + 0xa58) = **(long **)(param_2 + 0xa58);
      puVar2 = (undefined8 *)*puVar4;
    }
    FUN_0068b434(*(undefined8 *)(param_2 + 0xa60),puVar2);
    *(long *)(param_2 + 0xa68) = *(long *)(param_2 + 0xa68) + 1;
  }
  *(undefined4 *)(puVar3 + 6) = *param_1;
  *(undefined4 *)((long)puVar3 + 0x34) = param_1[1];
  return;
}


// ==== 00843390  FUN_00843390  size=784

void FUN_00843390(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  int iVar5;
  long lVar6;
  char *__s;
  void *pvVar7;
  ulong uVar8;
  ulong local_318;
  size_t local_310;
  void *local_308;
  long local_300;
  undefined1 local_2f8 [8];
  undefined8 local_2f0;
  undefined1 local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  char local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined1 local_1c0 [8];
  undefined8 local_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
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
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined1 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_007b7ca4(&local_300);
  local_1b0 = local_2e8;
  local_1b8 = local_2f0;
  local_1c0[0] = local_2f8[0];
  if (*(long *)(param_2 + 0x80) == 0) {
                    /* try { // try from 00843678 to 00843693 has its CatchHandler @ 008436e8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(anchorImportQueue_) != nullptr",&DAT_0040e0d9,0);
  }
  uStack_2d8 = param_3[1];
  local_2e0 = *param_3;
  uStack_2c8 = param_3[3];
  uStack_2d0 = param_3[2];
  if (*(char *)(param_3 + 4) != '\0') {
    uStack_158 = param_3[9];
    local_160 = param_3[8];
    uStack_148 = param_3[0xb];
    local_150 = param_3[10];
    uStack_168 = param_3[7];
    local_170 = param_3[6];
    uStack_138 = param_3[0xd];
    local_140 = param_3[0xc];
    local_128 = *(undefined4 *)(param_3 + 0xf);
    local_130 = param_3[0xe];
    uStack_e8 = param_3[0x17];
    local_f0 = param_3[0x16];
    uStack_d8 = param_3[0x19];
    local_e0 = param_3[0x18];
    uStack_108 = param_3[0x13];
    local_110 = param_3[0x12];
    uStack_f8 = param_3[0x15];
    local_100 = param_3[0x14];
    uStack_a8 = param_3[0x1f];
    local_b0 = param_3[0x1e];
    uStack_98 = param_3[0x21];
    local_a0 = param_3[0x20];
    uStack_c8 = param_3[0x1b];
    local_d0 = param_3[0x1a];
    uStack_b8 = param_3[0x1d];
    local_c0 = param_3[0x1c];
    uStack_118 = param_3[0x11];
    local_120 = param_3[0x10];
  }
  local_1d0 = param_3[0x22];
  local_2f8[0] = 0;
  local_2f0 = 0;
  local_2e8 = 0;
  local_2c0 = *(char *)(param_3 + 4) != '\0';
  if ((bool)local_2c0) {
    uStack_2a8 = uStack_168;
    local_2b0 = local_170;
    uStack_298 = uStack_158;
    uStack_2a0 = local_160;
    uStack_288 = uStack_148;
    local_290 = local_150;
    uStack_278 = uStack_138;
    uStack_280 = local_140;
    local_270 = local_130;
    local_268 = local_128;
    uStack_1f8 = uStack_b8;
    local_200 = local_c0;
    uStack_1e8 = uStack_a8;
    uStack_1f0 = local_b0;
    uStack_1d8 = uStack_98;
    local_1e0 = local_a0;
    uStack_238 = uStack_f8;
    local_240 = local_100;
    uStack_228 = uStack_e8;
    uStack_230 = local_f0;
    uStack_218 = uStack_d8;
    local_220 = local_e0;
    uStack_208 = uStack_c8;
    uStack_210 = local_d0;
    uStack_258 = uStack_118;
    local_260 = local_120;
    uStack_248 = uStack_108;
    uStack_250 = local_110;
  }
  local_180 = 0;
  local_80[0] = 0;
  local_78 = 0;
  local_70 = 0;
  lVar6 = **(long **)(param_2 + 0x90);
                    /* try { // try from 008434f8 to 0084351f has its CatchHandler @ 008436c4 */
  local_1a0 = local_2e0;
  uStack_198 = uStack_2d8;
  uStack_190 = uStack_2d0;
  uStack_188 = uStack_2c8;
  local_90 = local_1d0;
  uVar2 = FUN_008466f8(lVar6,&local_2e0);
  if ((uVar2 >> 1 & 1) != 0) {
    (**(code **)(lVar6 + 0x68))(*(undefined8 *)(lVar6 + 0x60));
  }
  if ((uVar2 & 1) == 0) {
    piVar3 = (int *)FUN_01765d64();
    iVar5 = *piVar3;
  }
  else {
    iVar5 = 3;
  }
  FUN_0072b8d0(local_1c0);
  if (local_2c0 != '\0') {
    local_2c0 = '\0';
  }
  if ((iVar5 == 0) || ((*(uint *)(PTR_PTR_01999b50 + 0x10) & 0xf) == 0)) goto LAB_0084361c;
  __s = *(char **)PTR_PTR_01998758;
  sVar4 = strlen(__s);
  if (0xffffffffffffffef < sVar4) {
                    /* try { // try from 00843694 to 0084369b has its CatchHandler @ 008436b8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_318);
  }
  if (sVar4 < 0x17) {
    pvVar7 = (void *)((ulong)&local_318 | 1);
    local_318 = CONCAT71(local_318._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_008435bc;
  }
  else {
    uVar8 = sVar4 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008435a4 to 008435ab has its CatchHandler @ 008436b8 */
    pvVar7 = (void *)FUN_0068b3fc(uVar8);
    local_318 = uVar8 | 1;
    local_310 = sVar4;
    local_308 = pvVar7;
LAB_008435bc:
    memcpy(pvVar7,__s,sVar4);
  }
  *(undefined1 *)((long)pvVar7 + sVar4) = 0;
  sVar4 = local_318 >> 1 & 0x7f;
  pvVar7 = (void *)((ulong)&local_318 | 1);
  if ((local_318 & 1) != 0) {
    sVar4 = local_310;
    pvVar7 = local_308;
  }
                    /* try { // try from 008435f0 to 0084360b has its CatchHandler @ 008436a0 */
  FUN_0069cf20(PTR_PTR_01999b50,1,"Could not queue localization task: {}",0x25,pvVar7,sVar4);
  if ((local_318 & 1) != 0) {
    free(local_308);
  }
LAB_0084361c:
  lVar6 = local_300;
  local_300 = 0;
  *param_1 = lVar6;
  FUN_0072b8d0(local_80);
  FUN_0072b8d0(local_2f8);
                    /* try { // try from 0084363c to 0084363f has its CatchHandler @ 008436c0 */
  FUN_007bb280(local_300);
  if (local_300 != 0) {
    FUN_00fd90b4();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00843724  FUN_00843724  size=276

void FUN_00843724(long *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined1 local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined1 local_58;
  long local_50;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined1 local_38;
  
  FUN_007289e8(&local_50);
  local_70 = local_38;
  local_78 = local_40;
  local_80[0] = local_48[0];
  local_48[0] = 0;
  local_40 = 0;
  local_38 = 0;
  local_68[0] = 0;
  local_60 = 0;
  local_58 = 0;
  lVar4 = **(long **)(param_2 + 0xa8);
                    /* try { // try from 00843788 to 0084378f has its CatchHandler @ 0084384c */
  FUN_01910b30(lVar4 + 8);
  uVar3 = local_78;
  uVar2 = local_80[0];
  bVar1 = *(byte *)(lVar4 + 0x60);
  if ((bVar1 & 1) == 0) {
    local_80[0] = 0;
    *(undefined1 *)(lVar4 + 0x30) = uVar2;
    local_78 = 0;
    *(undefined8 *)(lVar4 + 0x38) = uVar3;
    *(undefined1 *)(lVar4 + 0x40) = local_70;
    local_70 = 0;
  }
  else {
                    /* try { // try from 008437c4 to 008437cb has its CatchHandler @ 00843838 */
    FUN_00846b08(lVar4 + 0x30,local_80);
    bVar1 = *(byte *)(lVar4 + 0x60);
  }
  *(byte *)(lVar4 + 0x60) = bVar1 | 3;
  FUN_01910b6c(lVar4 + 8);
  if ((bVar1 >> 1 & 1) == 0) {
                    /* try { // try from 008437e8 to 008437eb has its CatchHandler @ 0084384c */
    (**(code **)(lVar4 + 0x50))(*(undefined8 *)(lVar4 + 0x48));
  }
  FUN_0072b6f4(local_80);
  lVar4 = local_50;
  local_50 = 0;
  *param_1 = lVar4;
  FUN_0072b6f4(local_68);
  FUN_0072b6f4(local_48);
                    /* try { // try from 00843814 to 00843817 has its CatchHandler @ 00843848 */
  FUN_006b91d4(local_50);
  if (local_50 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00843898  FUN_00843898  size=196

void FUN_00843898(long param_1,long *param_2)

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
  FUN_00846bac(alStack_60,param_1 + 0xdb0);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00843938;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_00843938:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0084395c  FUN_0084395c  size=1532

void FUN_0084395c(long param_1,long *param_2)

{
  undefined *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *local_60;
  long local_58;
  undefined4 local_4c;
  long *local_48;
  
  lVar11 = *param_2;
  plVar5 = (long *)FUN_0068b3fc(0x40);
  puVar3 = PTR_DAT_019985f0;
  puVar1 = PTR_DAT_019985f0 + 0x10;
  plVar5[4] = lVar11;
  *(undefined4 *)(plVar5 + 5) = 0x28;
  *plVar5 = (long)puVar1;
  plVar5[6] = 0;
  plVar5[7] = 0;
                    /* try { // try from 008439b4 to 008439bf has its CatchHandler @ 0084407c */
  local_48 = plVar5;
  FUN_0072e9a8(lVar11,&local_48);
                    /* try { // try from 008439c0 to 008439c7 has its CatchHandler @ 00844060 */
  puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
                    /* try { // try from 008439cc to 008439d3 has its CatchHandler @ 00844050 */
  plVar7 = (long *)FUN_0068b3fc(0x78);
  lVar11 = param_1 + 0x18;
  *plVar7 = lVar11;
  plVar7[2] = 0;
  plVar7[1] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *(undefined8 *)((long)plVar7 + 0x2c) = 0;
  *(undefined8 *)((long)plVar7 + 0x24) = 0;
                    /* try { // try from 008439f0 to 008439f7 has its CatchHandler @ 00844038 */
  puVar8 = (undefined8 *)thunk_FUN_0068b3fc(0xb0);
  plVar7[10] = 0;
  plVar7[0xb] = 0;
  plVar7[9] = 0;
  *puVar8 = 3;
  *(undefined1 *)(puVar8 + 1) = 0;
  *(undefined1 *)(puVar8 + 8) = 0;
  *(undefined1 *)(puVar8 + 0xf) = 0;
  puVar1 = PTR_thunk_FUN_00846fa4_01999b60;
  plVar7[7] = (long)(puVar8 + 1);
  plVar7[8] = 3;
  plVar5[1] = (long)plVar7;
  plVar5[2] = (long)puVar1;
  plVar5[3] = (long)PTR_FUN_01999b68;
                    /* try { // try from 00843a3c to 00843a43 has its CatchHandler @ 0084401c */
  (**(code **)(*plVar5 + 0x10))(plVar5);
  puVar4 = PTR_FUN_01999b78;
  puVar1 = PTR_FUN_01999b70;
  *puVar6 = plVar7;
  puVar6[1] = lVar11;
  *(undefined1 *)(puVar6 + 2) = 0;
  plVar7[0xc] = (long)plVar5;
  plVar7[0xd] = (long)puVar1;
  plVar7[0xe] = (long)puVar4;
  local_58 = 0;
  lVar9 = *(long *)(param_1 + 0x80);
  *(long *)(param_1 + 0x80) = (long)puVar6;
  if (lVar9 != 0) {
    FUN_006f5fcc();
    lVar9 = local_58;
    local_58 = 0;
    if (lVar9 != 0) {
      FUN_006f5fcc(&local_58);
    }
  }
  lVar9 = *param_2;
  plVar5 = (long *)FUN_0068b3fc(0x40);
  plVar5[4] = lVar9;
  *plVar5 = (long)(puVar3 + 0x10);
  *(undefined4 *)(plVar5 + 5) = 0x28;
  plVar5[6] = 0;
  plVar5[7] = 0;
                    /* try { // try from 00843ac4 to 00843acf has its CatchHandler @ 00844010 */
  local_48 = plVar5;
  FUN_0072e9a8(lVar9,&local_48);
                    /* try { // try from 00843ad0 to 00843ad7 has its CatchHandler @ 0084400c */
  puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
                    /* try { // try from 00843adc to 00843ae3 has its CatchHandler @ 00844008 */
  plVar7 = (long *)FUN_0068b3fc(0x78);
  *plVar7 = lVar11;
  plVar7[2] = 0;
  plVar7[1] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *(undefined8 *)((long)plVar7 + 0x2c) = 0;
  *(undefined8 *)((long)plVar7 + 0x24) = 0;
                    /* try { // try from 00843afc to 00843b03 has its CatchHandler @ 00844004 */
  puVar8 = (undefined8 *)thunk_FUN_0068b3fc(0x4b8);
  plVar7[10] = 0;
  plVar7[0xb] = 0;
  plVar7[9] = 0;
  *puVar8 = 10;
  *(undefined1 *)(puVar8 + 1) = 0;
  *(undefined1 *)(puVar8 + 0x10) = 0;
  *(undefined1 *)(puVar8 + 0x1f) = 0;
  *(undefined1 *)(puVar8 + 0x2e) = 0;
  *(undefined1 *)(puVar8 + 0x3d) = 0;
  *(undefined1 *)(puVar8 + 0x4c) = 0;
  *(undefined1 *)(puVar8 + 0x5b) = 0;
  *(undefined1 *)(puVar8 + 0x6a) = 0;
  *(undefined1 *)(puVar8 + 0x79) = 0;
  *(undefined1 *)(puVar8 + 0x88) = 0;
  puVar1 = PTR_thunk_FUN_008474ec_01999b80;
  plVar7[7] = (long)(puVar8 + 1);
  plVar7[8] = 10;
  plVar5[1] = (long)plVar7;
  plVar5[2] = (long)puVar1;
  plVar5[3] = (long)PTR_FUN_01999b88;
                    /* try { // try from 00843b64 to 00843b6b has its CatchHandler @ 00844000 */
  (**(code **)(*plVar5 + 0x10))(plVar5);
  puVar4 = PTR_FUN_01999b98;
  puVar1 = PTR_FUN_01999b90;
  *puVar6 = plVar7;
  puVar6[1] = lVar11;
  *(undefined1 *)(puVar6 + 2) = 0;
  plVar7[0xc] = (long)plVar5;
  plVar7[0xd] = (long)puVar1;
  plVar7[0xe] = (long)puVar4;
  local_58 = 0;
  lVar9 = *(long *)(param_1 + 0x88);
  *(long *)(param_1 + 0x88) = (long)puVar6;
  if (lVar9 != 0) {
    FUN_006f5ee0();
    lVar9 = local_58;
    local_58 = 0;
    if (lVar9 != 0) {
      FUN_006f5ee0(&local_58);
    }
  }
  lVar9 = *param_2;
  plVar5 = (long *)FUN_0068b3fc(0x40);
  plVar5[4] = lVar9;
  *plVar5 = (long)(puVar3 + 0x10);
  *(undefined4 *)(plVar5 + 5) = 0x28;
  plVar5[6] = 0;
  plVar5[7] = 0;
                    /* try { // try from 00843bec to 00843bf7 has its CatchHandler @ 00843ffc */
  local_48 = plVar5;
  FUN_0072e9a8(lVar9,&local_48);
  local_60 = plVar5;
                    /* try { // try from 00843bfc to 00843c03 has its CatchHandler @ 00843ff0 */
  lVar9 = FUN_0068b3fc(0x18);
  local_48 = (long *)0x19;
  local_4c = 0;
                    /* try { // try from 00843c14 to 00843c2b has its CatchHandler @ 00843fd4 */
  FUN_008477e4(lVar9,lVar11,&local_48,&local_60,&local_4c);
  local_58 = 0;
  lVar10 = *(long *)(param_1 + 0x90);
  *(long *)(param_1 + 0x90) = lVar9;
  if (lVar10 == 0) {
    local_58 = 0;
    plVar5 = local_60;
  }
  else {
    FUN_006f5df4();
    lVar9 = local_58;
    local_58 = 0;
    plVar5 = local_60;
    if (lVar9 != 0) {
      FUN_006f5df4(&local_58);
      plVar5 = local_60;
    }
  }
  local_60 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
    local_60 = (long *)0x0;
    (**(code **)(*plVar5 + 8))();
  }
  lVar9 = *param_2;
  plVar5 = (long *)FUN_0068b3fc(0x40);
  plVar5[4] = lVar9;
  *plVar5 = (long)(puVar3 + 0x10);
  *(undefined4 *)(plVar5 + 5) = 0x32;
  plVar5[6] = 0;
  plVar5[7] = 0;
                    /* try { // try from 00843ca4 to 00843caf has its CatchHandler @ 00843fd0 */
  local_48 = plVar5;
  FUN_0072e9a8(lVar9,&local_48);
                    /* try { // try from 00843cb0 to 00843cb7 has its CatchHandler @ 00843fcc */
  puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
                    /* try { // try from 00843cbc to 00843cc3 has its CatchHandler @ 00843fc8 */
  plVar7 = (long *)FUN_0068b3fc(0x78);
  *plVar7 = lVar11;
  plVar7[2] = 0;
  plVar7[1] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *(undefined8 *)((long)plVar7 + 0x2c) = 0;
  *(undefined8 *)((long)plVar7 + 0x24) = 0;
                    /* try { // try from 00843cdc to 00843ce3 has its CatchHandler @ 00843fc4 */
  puVar8 = (undefined8 *)thunk_FUN_0068b3fc(0x70);
  plVar7[10] = 0;
  plVar7[0xb] = 0;
  plVar7[9] = 0;
  puVar1 = PTR_thunk_FUN_00848138_01999ba0;
  *puVar8 = 1;
  *(undefined1 *)(puVar8 + 1) = 0;
  plVar5[1] = (long)plVar7;
  plVar5[2] = (long)puVar1;
  plVar7[7] = (long)(puVar8 + 1);
  plVar7[8] = 1;
  plVar5[3] = (long)PTR_FUN_01999ba8;
                    /* try { // try from 00843d1c to 00843d23 has its CatchHandler @ 00843fc0 */
  (**(code **)(*plVar5 + 0x10))(plVar5);
  puVar4 = PTR_FUN_01999bb8;
  puVar1 = PTR_FUN_01999bb0;
  *puVar6 = plVar7;
  puVar6[1] = lVar11;
  *(undefined1 *)(puVar6 + 2) = 0;
  plVar7[0xc] = (long)plVar5;
  plVar7[0xd] = (long)puVar1;
  plVar7[0xe] = (long)puVar4;
  local_58 = 0;
  lVar9 = *(long *)(param_1 + 0x98);
  *(long *)(param_1 + 0x98) = (long)puVar6;
  if (lVar9 != 0) {
    FUN_006f5d08();
    lVar9 = local_58;
    local_58 = 0;
    if (lVar9 != 0) {
      FUN_006f5d08(&local_58);
    }
  }
  lVar9 = *param_2;
  plVar5 = (long *)FUN_0068b3fc(0x40);
  plVar5[4] = lVar9;
  *plVar5 = (long)(puVar3 + 0x10);
  *(undefined4 *)(plVar5 + 5) = 0x32;
  plVar5[6] = 0;
  plVar5[7] = 0;
                    /* try { // try from 00843da4 to 00843daf has its CatchHandler @ 00843fbc */
  local_48 = plVar5;
  FUN_0072e9a8(lVar9,&local_48);
                    /* try { // try from 00843db0 to 00843db7 has its CatchHandler @ 00843fb8 */
  puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
                    /* try { // try from 00843dbc to 00843dc3 has its CatchHandler @ 00843fb4 */
  plVar7 = (long *)FUN_0068b3fc(0x78);
  *plVar7 = lVar11;
  plVar7[2] = 0;
  plVar7[1] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *(undefined8 *)((long)plVar7 + 0x2c) = 0;
  *(undefined8 *)((long)plVar7 + 0x24) = 0;
                    /* try { // try from 00843ddc to 00843de3 has its CatchHandler @ 00843fb0 */
  puVar8 = (undefined8 *)thunk_FUN_0068b3fc(0x40);
  plVar7[10] = 0;
  plVar7[0xb] = 0;
  plVar7[9] = 0;
  puVar1 = PTR_thunk_FUN_008486a0_01999bc0;
  *puVar8 = 1;
  *(undefined1 *)(puVar8 + 1) = 0;
  plVar5[1] = (long)plVar7;
  plVar5[2] = (long)puVar1;
  plVar7[7] = (long)(puVar8 + 1);
  plVar7[8] = 1;
  plVar5[3] = (long)PTR_FUN_01999bc8;
                    /* try { // try from 00843e1c to 00843e23 has its CatchHandler @ 00843fac */
  (**(code **)(*plVar5 + 0x10))(plVar5);
  puVar4 = PTR_FUN_01999bd8;
  puVar1 = PTR_FUN_01999bd0;
  *puVar6 = plVar7;
  puVar6[1] = lVar11;
  *(undefined1 *)(puVar6 + 2) = 0;
  plVar7[0xc] = (long)plVar5;
  plVar7[0xd] = (long)puVar1;
  plVar7[0xe] = (long)puVar4;
  lVar9 = *(long *)(param_1 + 0xa0);
  *(long *)(param_1 + 0xa0) = (long)puVar6;
  if (lVar9 != 0) {
    FUN_006f5c1c();
  }
  lVar9 = *param_2;
  plVar5 = (long *)FUN_0068b3fc(0x40);
  plVar5[4] = lVar9;
  *plVar5 = (long)(puVar3 + 0x10);
  *(undefined4 *)(plVar5 + 5) = 100;
  plVar5[6] = 0;
  plVar5[7] = 0;
                    /* try { // try from 00843e8c to 00843e97 has its CatchHandler @ 00843f90 */
  local_48 = plVar5;
  FUN_0072e9a8(lVar9,&local_48);
                    /* try { // try from 00843e98 to 00843e9f has its CatchHandler @ 00843f80 */
  puVar6 = (undefined8 *)FUN_0068b3fc(0x18);
                    /* try { // try from 00843ea4 to 00843eab has its CatchHandler @ 00843f70 */
  plVar7 = (long *)FUN_0068b3fc(0x68);
  *plVar7 = lVar11;
  puVar1 = PTR_thunk_FUN_008489ac_01999be0;
  plVar7[2] = 0;
  plVar7[1] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *(undefined8 *)((long)plVar7 + 0x29) = 0;
  *(undefined8 *)((long)plVar7 + 0x21) = 0;
  plVar5[1] = (long)plVar7;
  plVar5[2] = (long)puVar1;
  plVar5[3] = (long)PTR_FUN_01999be8;
                    /* try { // try from 00843ee8 to 00843eef has its CatchHandler @ 00843f58 */
  (**(code **)(*plVar5 + 0x10))(plVar5);
  puVar3 = PTR_FUN_01999bf8;
  puVar1 = PTR_FUN_01999bf0;
  bVar2 = *(byte *)(plVar7 + 0xc);
  *puVar6 = plVar7;
  puVar6[1] = lVar11;
  plVar7[9] = (long)plVar5;
  plVar7[10] = (long)puVar1;
  plVar7[0xb] = (long)puVar3;
  *(byte *)(plVar7 + 0xc) = bVar2 & 0xfc;
  *(undefined1 *)(puVar6 + 2) = 0;
  plVar5 = (long *)(param_1 + 0xa8);
  lVar11 = *plVar5;
  *plVar5 = (long)puVar6;
  if (lVar11 != 0) {
    FUN_006f5b58(plVar5);
  }
  return;
}


// ==== 00844098  FUN_00844098  size=612

void FUN_00844098(long *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 local_150;
  long *local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 local_130;
  undefined1 local_128;
  undefined8 local_120;
  void *local_118;
  void *pvStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [8];
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_d8;
  long *local_d0;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined1 local_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  long local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_007b6c40(&local_60);
  if (*(long *)(param_2 + 0x88) != 0) {
    local_d8 = *param_4;
    local_d0 = (long *)param_4[1];
    local_c8[0] = *(undefined1 *)(param_4 + 2);
    *param_4 = 0;
    param_4[1] = 0;
    *(undefined1 *)(param_4 + 2) = 0;
    local_c0 = param_4[3];
    param_4[3] = 0;
    local_b8 = *(undefined1 *)(param_4 + 4);
    local_b0 = *(undefined1 *)(param_4 + 5);
    *(undefined1 *)(param_4 + 4) = 0;
    local_a8 = *param_3;
                    /* try { // try from 00844120 to 00844127 has its CatchHandler @ 00844300 */
    FUN_008456d0(&local_a0,param_3 + 1);
    local_e0 = local_48;
    local_e8 = local_50;
    local_f0[0] = local_58[0];
    local_108 = local_90;
    pvStack_110 = pvStack_98;
    local_118 = local_a0;
    local_130 = local_b8;
    local_138 = local_c0;
    local_140[0] = local_c8[0];
    local_148 = local_d0;
    local_150 = local_d8;
    uStack_f8 = param_3[5];
    local_100 = param_3[4];
    local_58[0] = 0;
    local_50 = 0;
    local_48 = 0;
    local_d8 = 0;
    local_d0 = (long *)0x0;
    local_c8[0] = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_a0 = (void *)0x0;
    pvStack_98 = (void *)0x0;
    local_90 = 0;
    local_78[0] = 0;
    local_70 = 0;
    local_128 = local_b0;
    local_120 = local_a8;
    local_68 = 0;
    lVar3 = **(long **)(param_2 + 0x88);
    local_88 = local_100;
    uStack_80 = uStack_f8;
                    /* try { // try from 008441d0 to 008441f7 has its CatchHandler @ 00844308 */
    uVar2 = FUN_00848abc(lVar3,&local_150);
    if ((uVar2 >> 1 & 1) != 0) {
      (**(code **)(lVar3 + 0x68))(*(undefined8 *)(lVar3 + 0x60));
    }
    if ((uVar2 & 1) == 0) {
      FUN_01765d64();
    }
    FUN_0072fe0c(local_f0);
    if (local_118 != (void *)0x0) {
      pvStack_110 = local_118;
      free(local_118);
    }
    FUN_0072b6f4(local_140);
    plVar1 = local_148;
    if ((local_148 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_148 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    lVar3 = local_60;
    local_60 = 0;
    *param_1 = lVar3;
    FUN_0072fe0c(local_78);
    if (local_a0 != (void *)0x0) {
      pvStack_98 = local_a0;
      free(local_a0);
    }
    FUN_0072b6f4(local_c8);
    plVar1 = local_d0;
    if ((local_d0 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_0072fe0c(local_58);
                    /* try { // try from 008442b8 to 008442bb has its CatchHandler @ 008442fc */
    FUN_007b9648(local_60);
    if (local_60 != 0) {
      FUN_00fd90b4();
    }
    return;
  }
                    /* try { // try from 008442e0 to 008442fb has its CatchHandler @ 008443b8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(anchorExportQueue_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 008443f4  FUN_008443f4  size=188

void FUN_008443f4(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48;
  long local_40;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_007b7458(&local_40);
  local_50 = local_30;
  local_58[0] = local_38[0];
  plVar2 = *(long **)(param_2 + 0xdd0);
  if (plVar2 != (long *)0x0) {
    local_38[0] = 0;
    local_30 = 0;
    local_48 = local_28;
    local_28 = 0;
                    /* try { // try from 0084444c to 00844453 has its CatchHandler @ 008444b4 */
    (**(code **)(*plVar2 + 0x30))(plVar2,local_58);
    lVar1 = local_40;
    local_40 = 0;
    *param_1 = lVar1;
    FUN_00730958(local_58);
    FUN_00730958(local_38);
                    /* try { // try from 00844474 to 00844477 has its CatchHandler @ 008444b0 */
    FUN_007b96d8(local_40);
    if (local_40 != 0) {
      FUN_00fd90b4();
    }
    return;
  }
                    /* try { // try from 00844494 to 008444af has its CatchHandler @ 008444c4 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(directDispatchHandler_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00844500  FUN_00844500  size=824

void FUN_00844500(long *param_1,long param_2,undefined2 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_150;
  long *local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 local_130;
  undefined1 local_128;
  undefined2 local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined1 local_100 [8];
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined1 local_c8;
  undefined1 local_c0;
  undefined2 local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined1 local_98 [8];
  undefined8 local_90;
  undefined1 local_88;
  long local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  
  FUN_007b7874(&local_80);
  if (*(long *)(param_2 + 0x98) == 0) {
                    /* try { // try from 00844814 to 0084482f has its CatchHandler @ 00844908 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(entireMapExportQueue_) != nullptr",&DAT_0040e0d9,0);
  }
  local_150 = *param_4;
  local_148 = (long *)param_4[1];
  local_140[0] = *(undefined1 *)(param_4 + 2);
  *param_4 = 0;
  param_4[1] = 0;
  *(undefined1 *)(param_4 + 2) = 0;
  local_138 = param_4[3];
  param_4[3] = 0;
  local_130 = *(undefined1 *)(param_4 + 4);
  local_128 = *(undefined1 *)(param_4 + 5);
  *(undefined1 *)(param_4 + 4) = 0;
  local_120 = *param_3;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_b0 = (void *)0x0;
  puVar9 = *(undefined8 **)(param_3 + 4);
  puVar1 = *(undefined8 **)(param_3 + 8);
  uVar2 = (long)puVar1 - (long)puVar9;
  local_c0 = local_128;
  local_b8 = local_120;
  if (uVar2 == 0) {
    local_108 = (undefined8 *)0x0;
    local_118 = (undefined8 *)0x0;
    local_110 = (undefined8 *)0x0;
  }
  else {
    local_e8 = local_150;
    local_e0 = local_148;
    local_d8[0] = local_140[0];
    local_d0 = local_138;
    local_c8 = local_130;
    if ((long)uVar2 < 0) {
                    /* try { // try from 00844830 to 00844837 has its CatchHandler @ 0084483c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_b0);
    }
                    /* try { // try from 008445ac to 008445b3 has its CatchHandler @ 0084483c */
    local_118 = (undefined8 *)FUN_0068b3fc(uVar2);
    local_108 = local_118 + ((long)uVar2 >> 3);
    local_110 = local_118;
    if (puVar9 != puVar1) {
      uVar6 = uVar2 - 8;
      puVar5 = local_118;
      if ((0x37 < uVar6) &&
         (((undefined8 *)((long)puVar9 + (uVar6 & 0xfffffffffffffff8) + 8) <= local_118 ||
          ((undefined8 *)((long)local_118 + (uVar2 & 0xfffffffffffffff8)) <= puVar9)))) {
        uVar2 = (uVar6 >> 3) + 1;
        uVar7 = uVar2 & 0x3ffffffffffffff8;
        puVar5 = local_118 + 4;
        puVar8 = puVar9 + 4;
        uVar6 = uVar7;
        do {
          uVar13 = puVar8[-4];
          uVar12 = puVar8[-1];
          uVar11 = puVar8[-2];
          uVar17 = puVar8[1];
          uVar16 = *puVar8;
          uVar15 = puVar8[3];
          uVar14 = puVar8[2];
          uVar6 = uVar6 - 8;
          puVar5[-3] = puVar8[-3];
          puVar5[-4] = uVar13;
          puVar5[-1] = uVar12;
          puVar5[-2] = uVar11;
          puVar5[1] = uVar17;
          *puVar5 = uVar16;
          puVar5[3] = uVar15;
          puVar5[2] = uVar14;
          puVar5 = puVar5 + 8;
          puVar8 = puVar8 + 8;
        } while (uVar6 != 0);
        local_110 = local_118 + uVar7;
        puVar5 = local_118 + uVar7;
        puVar9 = puVar9 + uVar7;
        if (uVar2 == uVar7) goto LAB_00844678;
      }
      do {
        puVar8 = puVar9 + 1;
        *puVar5 = *puVar9;
        local_110 = puVar5 + 1;
        puVar5 = puVar5 + 1;
        puVar9 = puVar8;
      } while (puVar1 != puVar8);
    }
  }
LAB_00844678:
  local_f0 = local_68;
  local_f8 = local_70;
  local_100[0] = local_78[0];
  local_78[0] = 0;
  local_70 = 0;
  local_68 = 0;
  local_e8 = 0;
  local_e0 = (long *)0x0;
  local_d8[0] = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_98[0] = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_b0 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
  lVar10 = **(long **)(param_2 + 0x98);
                    /* try { // try from 008446f4 to 0084471b has its CatchHandler @ 00844854 */
  uVar4 = FUN_00848dfc(lVar10,&local_150);
  if ((uVar4 >> 1 & 1) != 0) {
    (**(code **)(lVar10 + 0x68))(*(undefined8 *)(lVar10 + 0x60));
  }
  if ((uVar4 & 1) == 0) {
    FUN_01765d64();
  }
  FUN_007303d0(local_100);
  if (local_118 != (undefined8 *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  FUN_0072b6f4(local_140);
  plVar3 = local_148;
  if ((local_148 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_148 + 1), lVar10 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  lVar10 = local_80;
  local_80 = 0;
  *param_1 = lVar10;
  FUN_007303d0(local_98);
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  FUN_0072b6f4(local_d8);
  plVar3 = local_e0;
  if ((local_e0 != (long *)0x0) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar10 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_007303d0(local_78);
                    /* try { // try from 008447e4 to 008447e7 has its CatchHandler @ 00844838 */
  FUN_007bb140(local_80);
  if (local_80 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00844944  FUN_00844944  size=508

void FUN_00844944(long *param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 local_d0;
  long *plStack_c8;
  long local_c0;
  long *local_b8;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  long *local_90;
  long local_88;
  long *local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  long local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_007b6110(&local_60);
  local_a0 = local_48;
  local_a8 = local_50;
  local_b0[0] = local_58[0];
  if (*(long *)(param_2 + 0x80) != 0) {
    plStack_c8 = (long *)param_3[1];
    local_d0 = *param_3;
    *param_3 = 0;
    param_3[1] = 0;
    local_c0 = param_3[2];
    local_b8 = (long *)param_3[3];
    param_3[2] = 0;
    param_3[3] = 0;
    local_58[0] = 0;
    local_50 = 0;
    local_48 = 0;
    local_98 = 0;
    local_90 = (long *)0x0;
    local_88 = 0;
    local_80 = (long *)0x0;
    local_78[0] = 0;
    local_70 = 0;
    local_68 = 0;
    lVar3 = **(long **)(param_2 + 0x80);
                    /* try { // try from 008449dc to 00844a03 has its CatchHandler @ 00844b4c */
    uVar2 = FUN_00849128(lVar3,&local_d0);
    if ((uVar2 >> 1 & 1) != 0) {
      (**(code **)(lVar3 + 0x68))(*(undefined8 *)(lVar3 + 0x60));
    }
    if ((uVar2 & 1) == 0) {
      FUN_01765d64();
    }
    FUN_0072ac38(local_b0);
    plVar1 = local_b8;
    local_b8 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
                    /* try { // try from 00844a30 to 00844a33 has its CatchHandler @ 00844b48 */
    FUN_006b91d4(local_c0);
    if (local_c0 != 0) {
      FUN_00fd90b4();
      local_c0 = 0;
    }
    plVar1 = plStack_c8;
    if ((plStack_c8 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_c8 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    lVar3 = local_60;
    local_60 = 0;
    *param_1 = lVar3;
    FUN_0072ac38(local_78);
    plVar1 = local_80;
    local_80 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
                    /* try { // try from 00844aac to 00844aaf has its CatchHandler @ 00844b44 */
    FUN_006b91d4(&local_98,local_88);
    if (local_88 != 0) {
      FUN_00fd90b4();
      local_88 = 0;
    }
    plVar1 = local_90;
    if ((local_90 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_0072ac38(local_58);
                    /* try { // try from 00844afc to 00844aff has its CatchHandler @ 00844b40 */
    FUN_007b93c8(local_60);
    if (local_60 != 0) {
      FUN_00fd90b4();
    }
    return;
  }
                    /* try { // try from 00844b24 to 00844b3f has its CatchHandler @ 00844c54 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(anchorImportQueue_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00844c90  FUN_00844c90  size=508

void FUN_00844c90(long *param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 local_d0;
  long *plStack_c8;
  long local_c0;
  long *local_b8;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  long *local_90;
  long local_88;
  long *local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68;
  long local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined1 local_48;
  
  FUN_007b66c0(&local_60);
  local_a0 = local_48;
  local_a8 = local_50;
  local_b0[0] = local_58[0];
  if (*(long *)(param_2 + 0xa0) != 0) {
    plStack_c8 = (long *)param_3[1];
    local_d0 = *param_3;
    *param_3 = 0;
    param_3[1] = 0;
    local_c0 = param_3[2];
    local_b8 = (long *)param_3[3];
    param_3[2] = 0;
    param_3[3] = 0;
    local_58[0] = 0;
    local_50 = 0;
    local_48 = 0;
    local_98 = 0;
    local_90 = (long *)0x0;
    local_88 = 0;
    local_80 = (long *)0x0;
    local_78[0] = 0;
    local_70 = 0;
    local_68 = 0;
    lVar3 = **(long **)(param_2 + 0xa0);
                    /* try { // try from 00844d28 to 00844d4f has its CatchHandler @ 00844e98 */
    uVar2 = FUN_00849410(lVar3,&local_d0);
    if ((uVar2 >> 1 & 1) != 0) {
      (**(code **)(lVar3 + 0x68))(*(undefined8 *)(lVar3 + 0x60));
    }
    if ((uVar2 & 1) == 0) {
      FUN_01765d64();
    }
    FUN_0072b39c(local_b0);
    plVar1 = local_b8;
    local_b8 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
                    /* try { // try from 00844d7c to 00844d7f has its CatchHandler @ 00844e94 */
    FUN_006b91d4(local_c0);
    if (local_c0 != 0) {
      FUN_00fd90b4();
      local_c0 = 0;
    }
    plVar1 = plStack_c8;
    if ((plStack_c8 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_c8 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    lVar3 = local_60;
    local_60 = 0;
    *param_1 = lVar3;
    FUN_0072b39c(local_78);
    plVar1 = local_80;
    local_80 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
                    /* try { // try from 00844df8 to 00844dfb has its CatchHandler @ 00844e90 */
    FUN_006b91d4(&local_98,local_88);
    if (local_88 != 0) {
      FUN_00fd90b4();
      local_88 = 0;
    }
    plVar1 = local_90;
    if ((local_90 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_0072b39c(local_58);
                    /* try { // try from 00844e48 to 00844e4b has its CatchHandler @ 00844e8c */
    FUN_007b9508(local_60);
    if (local_60 != 0) {
      FUN_00fd90b4();
    }
    return;
  }
                    /* try { // try from 00844e70 to 00844e8b has its CatchHandler @ 00844fa0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(entireMapImportQueue_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00844fdc  FUN_00844fdc  size=56

void FUN_00844fdc(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0xd88);
                    /* try { // try from 00844ffc to 00845003 has its CatchHandler @ 00845014 */
  FUN_00b5dc24(param_1 + 0xd30,param_2);
  FUN_01910b6c(param_1 + 0xd88);
  return;
}


// ==== 00845028  FUN_00845028  size=56

void FUN_00845028(undefined8 param_1,long param_2)

{
  FUN_01910b30(param_2 + 0xd88);
                    /* try { // try from 00845048 to 0084504f has its CatchHandler @ 00845060 */
  FUN_00b5dc94(param_1,param_2 + 0xd30);
  FUN_01910b6c(param_2 + 0xd88);
  return;
}


// ==== 00845074  FUN_00845074  size=24

void FUN_00845074(void *param_1)

{
  FUN_007ea05c();
  free(param_1);
  return;
}


// ==== 0084508c  FUN_0084508c  size=276

void FUN_0084508c(undefined8 param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  char *local_28;
  char *local_20;
  undefined8 local_18;
  
  local_28 = (char *)0x0;
  local_20 = (char *)0x0;
  local_18 = 0;
                    /* try { // try from 008450a0 to 008450ab has its CatchHandler @ 008451a0 */
  FUN_007b3dd0(param_1,&local_28,0xffffffff);
  if (local_28 == (char *)0x0) {
    return;
  }
  if ((long)local_20 - (long)local_28 != 0) {
    uVar6 = ((long)local_20 - (long)local_28) - 0x80U >> 7;
    if (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      uVar7 = uVar6 & 0x3fffffffffffffe;
      pcVar8 = local_20 + -0x80;
      pcVar5 = local_28;
      uVar9 = uVar7;
      uVar10 = extraout_x16;
      do {
        cVar2 = *pcVar8;
        if (cVar2 != '\0') {
          uVar10 = (ulong)(byte)pcVar8[0x30];
        }
        cVar3 = pcVar8[-0x80];
        if (cVar3 != '\0') {
          pcVar5 = (char *)(ulong)(byte)pcVar8[-0x50];
        }
        bVar4 = ((ulong)pcVar5 & 0xff) != 0;
        pcVar5 = (char *)(ulong)bVar4;
        if ((cVar2 != '\0') && ((uVar10 & 0xff) != 0)) {
          pcVar8[0x30] = '\0';
        }
        uVar1 = (uint)(cVar3 != '\0' && bVar4);
        uVar10 = (ulong)uVar1;
        if (uVar1 != 0) {
          pcVar8[-0x50] = '\0';
        }
        if (cVar2 != '\0') {
          *pcVar8 = '\0';
        }
        if (cVar3 != '\0') {
          pcVar8[-0x80] = '\0';
        }
        uVar9 = uVar9 - 2;
        pcVar8 = pcVar8 + -0x100;
      } while (uVar9 != 0);
      local_20 = local_20 + uVar7 * -0x80;
      if (uVar6 == uVar7) goto LAB_00845158;
    }
    do {
      pcVar5 = local_20 + -0x80;
      if (*pcVar5 != '\0') {
        if (local_20[-0x50] != '\0') {
          local_20[-0x50] = '\0';
        }
        local_20[-0x80] = '\0';
      }
      local_20 = pcVar5;
    } while (local_28 != pcVar5);
  }
LAB_00845158:
  local_20 = local_28;
  free(local_28);
  return;
}


// ==== 00845294  FUN_00845294  size=60

undefined1  [16] FUN_00845294(long param_1)

{
  undefined1 auVar1 [16];
  
  FUN_01910b30(param_1 + 0xd88);
  auVar1 = *(undefined1 (*) [16])(param_1 + 0xd78);
  FUN_01910b6c(param_1 + 0xd88);
  return auVar1;
}


// ==== 008452d0  FUN_008452d0  size=36

undefined8 FUN_008452d0(long param_1)

{
  FUN_01910b30(param_1 + 0xd88);
  FUN_01910b6c(param_1 + 0xd88);
  return 0;
}


// ==== 008452f4  FUN_008452f4  size=56

void FUN_008452f4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  FUN_01910b30(param_1 + 0xd88);
  uVar1 = *param_3;
  *(undefined8 *)(param_1 + 0xd80) = param_3[1];
  *(undefined8 *)(param_1 + 0xd78) = uVar1;
  FUN_01910b6c(param_1 + 0xd88);
  return;
}


// ==== 0084532c  FUN_0084532c  size=32

void FUN_0084532c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","removeMapFromStage is not implemented",0x25);
}


// ==== 0084534c  FUN_0084534c  size=176

void FUN_0084534c(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 008453a8 to 008453af has its CatchHandler @ 008453fc */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 008453d4 to 008453fb has its CatchHandler @ 00845400 */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 00845414  FUN_00845414  size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00845414(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_78 [2];
  long local_68;
  long lStack_60;
  undefined8 **local_58;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  uVar25 = param_2[5];
  uVar24 = param_2[4];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 0084546c to 0084546f has its CatchHandler @ 008456ac */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 008454b4 to 008454bb has its CatchHandler @ 008456a8 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_00845484;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_008455ac;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_00845484;
      }
LAB_008455ac:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_00845484:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_188 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 008455e0 to 008456a7 has its CatchHandler @ 008456ac */
      local_190 = param_1;
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_190,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_190,0);
      local_90 = &local_170;
      local_b0 = (ulong)&local_190 | 8;
      local_78[0] = puVar6 + 0x10;
      local_58 = &local_160;
      puStack_a8 = PTR_FUN_01998918;
      puStack_88 = PTR_FUN_01998918;
      local_68 = local_150;
      lStack_60 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_190 = puVar18;
      uStack_188 = uVar8;
      uStack_180 = uVar20;
      local_178 = uVar22;
      local_170 = uVar24;
      uStack_168 = uVar25;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar22;
      FUN_0068fde8(local_78,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 008454b4 with catch @ 008456a8 */
                    /* catch() { ... } // from try @ 0084546c with catch @ 008456ac
                       catch() { ... } // from try @ 008455e0 with catch @ 008456ac */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 008456d0  FUN_008456d0  size=132

void FUN_008456d0(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 0084574c to 00845753 has its CatchHandler @ 00845754 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 008456fc to 00845703 has its CatchHandler @ 00845754 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00845774  FUN_00845774  size=496

void FUN_00845774(long *param_1,ulong param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 5) * -0x5555555555555555) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 5;
    uVar1 = lVar3 * -0x5555555555555555 + param_2;
    if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_1[2] - *param_1 >> 5;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x155555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar1 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar1 * 0x60);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar3 * 0x20);
    puVar5 = puVar7 + param_2 * 0xc;
    puVar4 = puVar7;
    do {
      *puVar4 = *param_3;
      puVar4[2] = param_3[2];
      uVar12 = param_3[4];
      uVar11 = param_3[7];
      uVar10 = param_3[6];
      puVar4[5] = param_3[5];
      puVar4[4] = uVar12;
      puVar4[7] = uVar11;
      puVar4[6] = uVar10;
      uVar11 = param_3[9];
      uVar10 = param_3[8];
      puVar4[10] = param_3[10];
      puVar4[9] = uVar11;
      puVar4[8] = uVar10;
      puVar4 = puVar4 + 0xc;
    } while (puVar4 != puVar5);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    if (pvVar2 != __ptr) {
      lVar3 = 0;
      do {
        lVar9 = lVar3 + -0x60;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x60) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x60);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x50) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x50);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x40);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x28);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x30);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x38) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x40) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) = uVar10;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x18);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar10;
        lVar3 = lVar9;
      } while ((long)__ptr - (long)pvVar2 != lVar9);
      __ptr = (void *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar9);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar6 + uVar1 * 0x60;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar4;
    if (param_2 != 0) {
      puVar7 = puVar4 + param_2 * 0xc;
      do {
        *puVar4 = *param_3;
        puVar4[2] = param_3[2];
        uVar12 = param_3[4];
        uVar11 = param_3[7];
        uVar10 = param_3[6];
        puVar4[5] = param_3[5];
        puVar4[4] = uVar12;
        puVar4[7] = uVar11;
        puVar4[6] = uVar10;
        uVar11 = param_3[9];
        uVar10 = param_3[8];
        puVar4[10] = param_3[10];
        puVar4[9] = uVar11;
        puVar4[8] = uVar10;
        puVar4 = puVar4 + 0xc;
      } while (puVar4 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 00845964  FUN_00845964  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00845964(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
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
  puStack_130 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = PTR_FUN_01997438;
  uStack_120 = param_9;
  local_118 = param_10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008459e8 to 00845a13 has its CatchHandler @ 00845a58 */
  local_148 = param_7;
  uStack_140 = param_5;
  local_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xdfd,&uStack_140,0);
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


// ==== 00845a78  FUN_00845a78  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00845a78(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_140;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998918;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00845b08 to 00845b33 has its CatchHandler @ 00845b78 */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 00845b98  FUN_00845b98  size=628

long * FUN_00845b98(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00845c1c:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00845c1c;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar4 = *param_3;
  plVar7[3] = param_3[1];
  plVar7[2] = lVar4;
  plVar7[4] = param_3[2];
  param_3[2] = -1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00845d38 to 00845d3f has its CatchHandler @ 00845e0c */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00845da8;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00845da8;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00845d00;
LAB_00845d60:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00845de4;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00845da8:
    if (plVar2 == (long *)0x0) goto LAB_00845d60;
LAB_00845d00:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00845de4:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00845e20  FUN_00845e20  size=232

void FUN_00845e20(long param_1,ulong param_2)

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
    FUN_00845f08(param_1);
    return;
  }
  FUN_00845f08(param_1,param_2);
  return;
}


// ==== 00845f08  FUN_00845f08  size=532

void FUN_00845f08(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar2;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar1 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar6 = (long *)*plVar5;
      if (plVar6 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            uVar7 = plVar6[1] & param_2 - 1;
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if ((plVar9 == (long *)0x0) || (plVar6[2] != plVar9[2])) break;
                } while (plVar6[3] == plVar9[3]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar6[1];
            if (param_2 <= uVar7) {
              uVar1 = 0;
              if (param_2 != 0) {
                uVar1 = uVar7 / param_2;
              }
              uVar7 = uVar7 - uVar1 * param_2;
            }
            if (uVar7 != uVar4) {
              plVar9 = plVar6;
              if (*(long *)(*param_1 + uVar7 * 8) == 0) {
                *(long **)(*param_1 + uVar7 * 8) = plVar5;
                uVar4 = uVar7;
              }
              else {
                do {
                  plVar8 = plVar9;
                  plVar9 = (long *)*plVar8;
                  if ((plVar9 == (long *)0x0) || (plVar6[2] != plVar9[2])) break;
                } while (plVar6[3] == plVar9[3]);
                *plVar5 = (long)plVar9;
                *plVar8 = **(long **)(*param_1 + uVar7 * 8);
                **(undefined8 **)(*param_1 + uVar7 * 8) = plVar6;
                plVar6 = plVar5;
              }
            }
            plVar9 = (long *)*plVar6;
            plVar5 = plVar6;
            plVar6 = plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 0084611c  FUN_0084611c  size=292

void FUN_0084611c(uint *param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined2 uVar9;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar5 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar5 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar8 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8);
    uVar6 = ~uVar8;
    uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    uVar8 = 1L << (uVar6 & 0x3f) | uVar8;
    uVar7 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar7,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8) = uVar8;
    if (iVar5 == (int)CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar9)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    uVar7 = *param_3;
    uVar2 = (int)uVar6 + uVar2 * 0x40;
    puVar4 = (undefined8 *)(*(long *)(param_2 + 0xa0) + (ulong)uVar2 * 0xd0);
    puVar4[1] = param_3[1];
    *puVar4 = uVar7;
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)(puVar4 + 4) = 0;
    uVar7 = *param_4;
    puVar4[0xb] = param_4[1];
    puVar4[10] = uVar7;
    uVar7 = param_4[2];
    puVar4[0xd] = param_4[3];
    puVar4[0xc] = uVar7;
    uVar7 = param_4[4];
    *(undefined4 *)(puVar4 + 0xf) = *(undefined4 *)(param_4 + 5);
    puVar4[0xe] = uVar7;
    puVar4[0x10] = param_4[6];
    uVar7 = *param_4;
    puVar4[0x13] = param_4[1];
    puVar4[0x12] = uVar7;
    uVar7 = param_4[2];
    puVar4[0x15] = param_4[3];
    puVar4[0x14] = uVar7;
    uVar1 = *(undefined4 *)(param_4 + 5);
    uVar7 = param_4[4];
    *(undefined2 *)(puVar4 + 0x18) = 0;
    *(undefined1 *)((long)puVar4 + 0xc2) = 0;
    *(undefined4 *)(puVar4 + 0x17) = uVar1;
    puVar4[0x16] = uVar7;
    *(undefined4 *)((long)puVar4 + 0xc4) = 1;
    uVar3 = *(uint *)(*(long *)(param_2 + 0x40) + (long)(int)uVar2 * 4);
    *param_1 = uVar2;
    param_1[1] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 00846240  FUN_00846240  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00846240(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_120 = param_9;
  uStack_118 = param_10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008462b8 to 008462e3 has its CatchHandler @ 00846328 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_130 = param_7;
  uStack_128 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xddd,&local_140,0);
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


// ==== 00846348  FUN_00846348  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00846348(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998e38;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008463cc to 008463f7 has its CatchHandler @ 0084643c */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_5;
  local_130 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf33,&local_140,0);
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


// ==== 0084645c  FUN_0084645c  size=628

long * FUN_0084645c(long *param_1,int *param_2,long *param_3,long *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  iVar1 = *param_2;
  uVar8 = (ulong)iVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar2 * uVar7;
      }
    }
    plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar6 != (long *)0x0) {
      if (uVar5 < 2) {
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if ((*(int *)(plVar6 + 2) == iVar1) && (*(int *)((long)plVar6 + 0x14) == param_2[1])) {
            return plVar6;
          }
        }
      }
      else {
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          if (((int)plVar6[2] == iVar1) && (*(int *)((long)plVar6 + 0x14) == param_2[1])) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x30);
  plVar6[2] = *param_3;
  lVar4 = *param_4;
  plVar6[4] = param_4[1];
  plVar6[3] = lVar4;
  plVar6[5] = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 008465fc to 00846603 has its CatchHandler @ 008466d0 */
    FUN_007b221c(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x0084666c;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x0084666c;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_008465c4;
LAB_00846624:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_008466a8;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x0084666c:
    if (plVar3 == (long *)0x0) goto LAB_00846624;
LAB_008465c4:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_008466a8:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 008466f8  FUN_008466f8  size=496

uint FUN_008466f8(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 00846728 to 0084672b has its CatchHandler @ 008468e8 */
    uVar4 = FUN_0084afe8();
    uVar11 = (uint)uVar4;
    lVar5 = *(long *)(param_1 + 0x38);
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar10 = *param_2;
    uVar14 = param_2[3];
    uVar13 = param_2[2];
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    lVar7 = uVar1 - uVar6;
    puVar8 = (undefined8 *)(lVar5 + lVar7 * 0x140);
    puVar8[1] = param_2[1];
    *puVar8 = uVar10;
    puVar8[3] = uVar14;
    puVar8[2] = uVar13;
    *(undefined1 *)(puVar8 + 4) = 0;
    if (*(char *)(param_2 + 4) != '\0') {
      uVar16 = param_2[8];
      uVar13 = param_2[0xb];
      uVar10 = param_2[10];
      uVar15 = param_2[7];
      uVar14 = param_2[6];
      lVar9 = lVar5 + lVar7 * 0x140;
      *(undefined8 *)(lVar9 + 0x48) = param_2[9];
      *(undefined8 *)(lVar9 + 0x40) = uVar16;
      *(undefined8 *)(lVar9 + 0x58) = uVar13;
      *(undefined8 *)(lVar9 + 0x50) = uVar10;
      *(undefined8 *)(lVar9 + 0x38) = uVar15;
      *(undefined8 *)(lVar9 + 0x30) = uVar14;
      uVar10 = param_2[0xc];
      *(undefined8 *)(lVar9 + 0x68) = param_2[0xd];
      *(undefined8 *)(lVar9 + 0x60) = uVar10;
      uVar10 = param_2[0xe];
      *(undefined4 *)(lVar9 + 0x78) = *(undefined4 *)(param_2 + 0xf);
      *(undefined8 *)(lVar9 + 0x70) = uVar10;
      uVar14 = param_2[0x16];
      uVar13 = param_2[0x19];
      uVar10 = param_2[0x18];
      uVar16 = param_2[0x13];
      uVar15 = param_2[0x12];
      uVar18 = param_2[0x15];
      uVar17 = param_2[0x14];
      *(undefined8 *)(lVar9 + 0xb8) = param_2[0x17];
      *(undefined8 *)(lVar9 + 0xb0) = uVar14;
      *(undefined8 *)(lVar9 + 200) = uVar13;
      *(undefined8 *)(lVar9 + 0xc0) = uVar10;
      *(undefined8 *)(lVar9 + 0x98) = uVar16;
      *(undefined8 *)(lVar9 + 0x90) = uVar15;
      *(undefined8 *)(lVar9 + 0xa8) = uVar18;
      *(undefined8 *)(lVar9 + 0xa0) = uVar17;
      uVar14 = param_2[0x1e];
      uVar13 = param_2[0x21];
      uVar10 = param_2[0x20];
      uVar16 = param_2[0x1b];
      uVar15 = param_2[0x1a];
      uVar18 = param_2[0x1d];
      uVar17 = param_2[0x1c];
      *(undefined8 *)(lVar9 + 0xf8) = param_2[0x1f];
      *(undefined8 *)(lVar9 + 0xf0) = uVar14;
      *(undefined8 *)(lVar9 + 0x108) = uVar13;
      *(undefined8 *)(lVar9 + 0x100) = uVar10;
      *(undefined8 *)(lVar9 + 0xd8) = uVar16;
      *(undefined8 *)(lVar9 + 0xd0) = uVar15;
      *(undefined8 *)(lVar9 + 0xe8) = uVar18;
      *(undefined8 *)(lVar9 + 0xe0) = uVar17;
      uVar10 = param_2[0x10];
      *(undefined8 *)(lVar9 + 0x88) = param_2[0x11];
      *(undefined8 *)(lVar9 + 0x80) = uVar10;
      *(undefined1 *)(puVar8 + 4) = 1;
      if (*(char *)(param_2 + 4) != '\0') {
        *(undefined1 *)(param_2 + 4) = 0;
      }
    }
    lVar5 = lVar5 + lVar7 * 0x140;
    *(undefined8 *)(lVar5 + 0x110) = param_2[0x22];
    uVar3 = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(lVar5 + 0x120) = uVar3;
    uVar10 = param_2[0x25];
    param_2[0x25] = 0;
    *(undefined8 *)(lVar5 + 0x128) = uVar10;
    *(undefined1 *)(lVar5 + 0x130) = *(undefined1 *)(param_2 + 0x26);
    *(undefined1 *)(param_2 + 0x26) = 0;
    uVar12 = (uint)((ulong)uVar4 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar11 = uVar11 | 2;
      uVar12 = uVar12 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar12 = uVar12 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 00846824 to 008468c7 has its CatchHandler @ 008468ec */
    uVar4 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar12 = (uint)((ulong)uVar4 >> 8);
    uVar11 = (uint)uVar4;
    if (iVar2 == 0) {
      uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar6) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00846900(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x140,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_00846900(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x140,param_2)
      ;
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar6 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar6 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    }
    else if (iVar2 == 2) {
      uVar11 = uVar11 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar11 & 0xff | uVar12 << 8;
}


// ==== 00846900  FUN_00846900  size=516

undefined8 * FUN_00846900(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined1 local_28;
  
  uVar6 = *param_2;
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(char *)(param_2 + 4) != '\0') {
      uVar6 = param_2[8];
      uVar5 = param_2[0xb];
      uVar4 = param_2[10];
      uVar8 = param_2[7];
      uVar7 = param_2[6];
      param_1[9] = param_2[9];
      param_1[8] = uVar6;
      param_1[0xb] = uVar5;
      param_1[10] = uVar4;
      param_1[7] = uVar8;
      param_1[6] = uVar7;
      uVar4 = param_2[0xc];
      param_1[0xd] = param_2[0xd];
      param_1[0xc] = uVar4;
      uVar4 = param_2[0xe];
      *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
      param_1[0xe] = uVar4;
      uVar6 = param_2[0x16];
      uVar5 = param_2[0x19];
      uVar4 = param_2[0x18];
      uVar10 = param_2[0x13];
      uVar9 = param_2[0x12];
      uVar8 = param_2[0x15];
      uVar7 = param_2[0x14];
      param_1[0x17] = param_2[0x17];
      param_1[0x16] = uVar6;
      param_1[0x19] = uVar5;
      param_1[0x18] = uVar4;
      param_1[0x13] = uVar10;
      param_1[0x12] = uVar9;
      param_1[0x15] = uVar8;
      param_1[0x14] = uVar7;
      uVar6 = param_2[0x1e];
      uVar5 = param_2[0x21];
      uVar4 = param_2[0x20];
      uVar10 = param_2[0x1b];
      uVar9 = param_2[0x1a];
      uVar8 = param_2[0x1d];
      uVar7 = param_2[0x1c];
      param_1[0x1f] = param_2[0x1f];
      param_1[0x1e] = uVar6;
      param_1[0x21] = uVar5;
      param_1[0x20] = uVar4;
      param_1[0x1b] = uVar10;
      param_1[0x1a] = uVar9;
      param_1[0x1d] = uVar8;
      param_1[0x1c] = uVar7;
      uVar5 = param_2[0x11];
      uVar4 = param_2[0x10];
      *(undefined1 *)(param_1 + 4) = 1;
      param_1[0x11] = uVar5;
      param_1[0x10] = uVar4;
    }
    cVar1 = *(char *)(param_2 + 4);
  }
  else if (*(char *)(param_2 + 4) == '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    cVar1 = *(char *)(param_2 + 4);
  }
  else {
    uVar6 = param_2[8];
    uVar5 = param_2[0xb];
    uVar4 = param_2[10];
    uVar8 = param_2[7];
    uVar7 = param_2[6];
    param_1[9] = param_2[9];
    param_1[8] = uVar6;
    param_1[0xb] = uVar5;
    param_1[10] = uVar4;
    param_1[7] = uVar8;
    param_1[6] = uVar7;
    uVar4 = param_2[0xc];
    uVar6 = param_1[0x11];
    uVar5 = param_1[0x10];
    param_1[0xd] = param_2[0xd];
    param_1[0xc] = uVar4;
    *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
    *(undefined4 *)((long)param_1 + 0x74) = *(undefined4 *)((long)param_2 + 0x74);
    *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
    uVar4 = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    param_1[0x10] = uVar4;
    param_2[0x11] = uVar6;
    param_2[0x10] = uVar5;
    uVar4 = param_2[0x12];
    uVar6 = param_1[0x13];
    uVar5 = param_1[0x12];
    param_1[0x13] = param_2[0x13];
    param_1[0x12] = uVar4;
    param_2[0x13] = uVar6;
    param_2[0x12] = uVar5;
    uVar4 = param_2[0x14];
    uVar6 = param_1[0x15];
    uVar5 = param_1[0x14];
    param_1[0x15] = param_2[0x15];
    param_1[0x14] = uVar4;
    param_2[0x15] = uVar6;
    param_2[0x14] = uVar5;
    uVar4 = param_2[0x16];
    uVar6 = param_1[0x17];
    uVar5 = param_1[0x16];
    param_1[0x17] = param_2[0x17];
    param_1[0x16] = uVar4;
    param_2[0x17] = uVar6;
    param_2[0x16] = uVar5;
    uVar4 = param_2[0x18];
    uVar6 = param_1[0x19];
    uVar5 = param_1[0x18];
    param_1[0x19] = param_2[0x19];
    param_1[0x18] = uVar4;
    param_2[0x19] = uVar6;
    param_2[0x18] = uVar5;
    uVar4 = param_2[0x1a];
    uVar6 = param_1[0x1b];
    uVar5 = param_1[0x1a];
    param_1[0x1b] = param_2[0x1b];
    param_1[0x1a] = uVar4;
    param_2[0x1b] = uVar6;
    param_2[0x1a] = uVar5;
    uVar4 = param_2[0x1c];
    uVar6 = param_1[0x1d];
    uVar5 = param_1[0x1c];
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar4;
    param_2[0x1d] = uVar6;
    param_2[0x1c] = uVar5;
    uVar4 = param_2[0x1e];
    uVar6 = param_1[0x1f];
    uVar5 = param_1[0x1e];
    param_1[0x1f] = param_2[0x1f];
    param_1[0x1e] = uVar4;
    param_2[0x1f] = uVar6;
    param_2[0x1e] = uVar5;
    uVar4 = param_2[0x20];
    uVar6 = param_1[0x21];
    uVar5 = param_1[0x20];
    param_1[0x21] = param_2[0x21];
    param_1[0x20] = uVar4;
    param_2[0x21] = uVar6;
    param_2[0x20] = uVar5;
    cVar1 = *(char *)(param_2 + 4);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_2 + 4) = 0;
  }
  param_1[0x22] = param_2[0x22];
  if (param_2 != param_1) {
    local_38[0] = *(undefined1 *)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0x24) = 0;
    local_30 = param_1[0x25];
    param_1[0x25] = 0;
    local_28 = *(undefined1 *)(param_1 + 0x26);
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_0072b8d0(local_38);
    lVar3 = param_1[0x25];
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        FUN_00fd90b4();
        lVar3 = param_1[0x25];
      }
                    /* try { // try from 00846ab4 to 00846ab7 has its CatchHandler @ 00846b04 */
      FUN_0072bba4(lVar3);
      param_1[0x25] = 0;
    }
    uVar2 = *(undefined1 *)(param_2 + 0x24);
    *(undefined1 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x24) = uVar2;
    uVar4 = param_2[0x25];
    param_2[0x25] = 0;
    param_1[0x25] = uVar4;
    *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
    *(undefined1 *)(param_2 + 0x26) = 0;
  }
  return param_1;
}


// ==== 00846b08  FUN_00846b08  size=160

char * FUN_00846b08(char *param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  char local_38 [8];
  undefined8 local_30;
  char local_28;
  
  if (param_2 != param_1) {
    local_38[0] = *param_1;
    *param_1 = '\0';
    local_30 = *(undefined8 *)(param_1 + 8);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    local_28 = param_1[0x10];
    param_1[0x10] = '\0';
    FUN_0072b6f4(local_38);
    lVar2 = *(long *)(param_1 + 8);
    if (lVar2 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar2 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 00846b68 to 00846b6b has its CatchHandler @ 00846ba8 */
      FUN_006b9a28(lVar2);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_1 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_1[0x10] = param_2[0x10];
    param_2[0x10] = '\0';
  }
  return param_1;
}


// ==== 00846bac  FUN_00846bac  size=368

void FUN_00846bac(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 00846c98 to 00846c9f has its CatchHandler @ 00846d1c */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 00846cc0 to 00846cc7 has its CatchHandler @ 00846d1c */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 00846ce8 to 00846cf3 has its CatchHandler @ 00846d1c */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 00846c1c to 00846c23 has its CatchHandler @ 00846d20 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00846c04;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_00846c04;
    }
                    /* try { // try from 00846c48 to 00846c53 has its CatchHandler @ 00846d20 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00846c04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


