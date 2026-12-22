// module-slam part 115 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00be1b68  FUN_00be1b68  [none]
//   00be27e8  FUN_00be27e8  [none]
//   00be32e8  FUN_00be32e8  [none]
//   00be341c  FUN_00be341c  [none]
//   00be34e0  FUN_00be34e0  [none]
//   00be3794  FUN_00be3794  [none]
//   00be3e3c  FUN_00be3e3c  [none]
//   00be3f84  FUN_00be3f84  [none]
//   00be41f4  FUN_00be41f4  [none]
//   00be41fc  FUN_00be41fc  [none]
//   00be43bc  FUN_00be43bc  [none]
//   00be43c4  FUN_00be43c4  [none]
//   00be44e8  FUN_00be44e8  [none]
//   00be44f0  FUN_00be44f0  [none]
//   00be4754  FUN_00be4754  [none]
//   00be4a88  FUN_00be4a88  [none]
//   00be4aa0  FUN_00be4aa0  [none]
//   00be53ec  FUN_00be53ec  [none]
//   00be5470  FUN_00be5470  [none]
//   00be5478  FUN_00be5478  [none]
//   00be551c  FUN_00be551c  [none]
//   00be560c  FUN_00be560c  [none]
//   00be5a28  FUN_00be5a28  [none]
//   00be6088  FUN_00be6088  [none]
//   00be624c  FUN_00be624c  [none]
//   00be62fc  FUN_00be62fc  [none]
//   00be63ac  FUN_00be63ac  [none]
//   00be6460  FUN_00be6460  [none]
//   00be67a4  FUN_00be67a4  [none]
//   00be687c  FUN_00be687c  [none]
//   00be695c  FUN_00be695c  [none]
//   00be6b54  FUN_00be6b54  [none]
//   00be6c0c  FUN_00be6c0c  [none]
//   00be7244  FUN_00be7244  [none]
//   00be72a4  FUN_00be72a4  [none]
//   00be74ac  FUN_00be74ac  [none]
//   00be7788  FUN_00be7788  [none]
//   00be825c  FUN_00be825c  [none]
//   00be82bc  FUN_00be82bc  [none]
//   00be831c  FUN_00be831c  [none]
//   00be8328  FUN_00be8328  [none]
//   00be8334  FUN_00be8334  [none]
//   00be8c9c  FUN_00be8c9c  [none]
//   00be8d88  FUN_00be8d88  [none]
//   00be9008  FUN_00be9008  [none]
//   00be940c  FUN_00be940c  [none]
//   00be960c  FUN_00be960c  [none]
//   00be961c  FUN_00be961c  [none]
//   00be9720  FUN_00be9720  [none]
//   00be9730  FUN_00be9730  [none]
//   00be9754  FUN_00be9754  [none]
//   00be97ac  FUN_00be97ac  [none]
//   00be97d4  FUN_00be97d4  [none]
//   00be97dc  FUN_00be97dc  [none]
//   00be97f8  FUN_00be97f8  [none]
//   00be9808  FUN_00be9808  [none]
//   00be9850  FUN_00be9850  [none]
//   00be985c  FUN_00be985c  [none]
//   00be9a30  FUN_00be9a30  [none]
//   00be9af8  FUN_00be9af8  [none]
//   00be9ba4  FUN_00be9ba4  [none]
//   00be9c50  FUN_00be9c50  [none]
//   00be9d0c  FUN_00be9d0c  [none]

// ==== 00be1b68  FUN_00be1b68  size=2272

void FUN_00be1b68(long param_1,long param_2,int *param_3)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  int *piVar18;
  int *piVar19;
  int local_1e0;
  int iStack_1dc;
  undefined8 local_1d8;
  int local_1d0;
  int local_1cc;
  double local_1c8;
  int local_1c0 [2];
  int local_1b8 [2];
  undefined8 *local_1b0;
  undefined8 *puStack_1a8;
  undefined8 *local_1a0;
  undefined8 local_190;
  undefined8 *puStack_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  char local_160;
  byte local_150;
  byte local_140;
  undefined7 uStack_13f;
  void *local_130;
  undefined1 local_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 local_118;
  void *pvStack_110;
  void *local_108;
  undefined8 uStack_100;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined8 local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  ulong local_a8;
  ulong uStack_a0;
  void *local_98;
  byte local_80;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0x22) != '\0') {
    if (*(char *)(param_1 + 0x20) == '\0') {
      uVar15 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
      uVar13 = (uint)uVar15;
      if (((((int)uVar13 < 0) || (*(uint *)(param_2 + 0x21c) <= uVar13)) ||
          ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar13 >> 6) * 8) >> (uVar15 & 0x3f) & 1
           ) == 0)) || (*(int *)(*(long *)(param_2 + 0x220) + (long)*param_3 * 4) != param_3[1]))
      goto LAB_00be1ea0;
      *(int *)(param_1 + 0x40) = *param_3;
      *(int *)(param_1 + 0x44) = param_3[1];
      local_1d8 = *(undefined8 *)param_3;
      FUN_00cc3324(&local_1d0,param_2,&local_1d8);
      if (local_1d0 != -1) {
        if ((*(int *)(param_1 + 0x48) != local_1d0) || (*(int *)(param_1 + 0x4c) != local_1cc)) {
          local_128 = 0;
          local_c8 = (void *)0x0;
          pvStack_110 = (void *)0x0;
          local_118 = 0;
          uStack_100 = 0;
          local_108 = (void *)0x0;
          uStack_f0 = 0;
          local_f8 = 0;
          uStack_e0 = 0;
          uStack_e8 = 0;
          uStack_d0 = 0;
          local_d8 = 0;
          local_1e0 = local_1d0;
          iStack_1dc = local_1cc;
                    /* try { // try from 00be1f00 to 00be1f0b has its CatchHandler @ 00be252c */
          iVar14 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,&local_1e0);
          puVar6 = PTR_DAT_0199b440;
          local_1b0 = (undefined8 *)0x0;
          puStack_1a8 = (undefined8 *)0x0;
          local_1a0 = (undefined8 *)0x0;
          piVar19 = (int *)(*(long *)(param_2 + 0x290) + (long)iVar14 * 0x150 + 0x108);
          if (((*PTR_DAT_0199b438 & 1) == 0) &&
             (iVar14 = FUN_0192134c(PTR_DAT_0199b438), iVar14 != 0)) {
            *(undefined4 *)puVar6 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199b438);
          }
          puVar7 = PTR_DAT_0199b450;
          iVar14 = *piVar19;
          if (iVar14 != *(int *)puVar6) {
            plVar2 = (long *)(param_2 + 0x8f8);
            do {
                    /* try { // try from 00be202c to 00be2037 has its CatchHandler @ 00be26f8 */
              local_1b8[0] = iVar14;
              iVar14 = (**(code **)(*(long *)(param_2 + 0x888) + 0x38))
                                 ((long *)(param_2 + 0x888),local_1b8);
              lVar17 = *(long *)(param_2 + 0x8e0) + (long)iVar14 * 0x18;
              uVar16 = *(undefined8 *)(lVar17 + 8);
              if (((*PTR_DAT_0199b448 & 1) == 0) &&
                 (iVar14 = FUN_0192134c(PTR_DAT_0199b448), iVar14 != 0)) {
                *(undefined4 *)puVar7 = 0xffffffff;
                FUN_01921464(PTR_DAT_0199b448);
              }
              for (piVar18 = (int *)(lVar17 + 0x10); *piVar18 != *(int *)puVar7;
                  piVar18 = (int *)(*(long *)(param_2 + 0x938) + (long)*piVar18 * 4)) {
                local_a8 = 0;
                uStack_a0 = 0;
                local_98 = (void *)0x0;
                    /* try { // try from 00be20bc to 00be20c7 has its CatchHandler @ 00be2704 */
                local_1c0[0] = *piVar18;
                local_c0 = uVar16;
                iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,local_1c0);
                local_b0 = (void *)CONCAT62(local_b0._2_6_,
                                            *(undefined2 *)
                                             (*(long *)(param_2 + 0x950) + (long)iVar14 * 0x10 + 8))
                ;
                    /* try { // try from 00be20e0 to 00be20eb has its CatchHandler @ 00be270c */
                iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,local_1c0);
                local_b0._0_3_ =
                     CONCAT12(*(undefined1 *)(*(long *)(param_2 + 0x950) + (long)iVar14 * 0x10 + 10)
                              ,(undefined2)local_b0);
                    /* try { // try from 00be2104 to 00be210f has its CatchHandler @ 00be2708 */
                uVar15 = (**(code **)(*plVar2 + 0x38))(plVar2,local_1c0);
                pvStack_b8 = *(void **)(*(long *)(param_2 + 0x950) +
                                       (-(uVar15 >> 0x1f & 1) & 0xfffffff000000000 |
                                       (uVar15 & 0xffffffff) << 4));
                    /* try { // try from 00be2128 to 00be2133 has its CatchHandler @ 00be2710 */
                iVar14 = (**(code **)(*plVar2 + 0x38))(plVar2,local_1c0);
                local_b0._0_4_ =
                     CONCAT13(*(undefined1 *)
                               (*(long *)(param_2 + 0x950) + (long)iVar14 * 0x10 + 0xb),
                              (undefined3)local_b0);
                if (puStack_1a8 < local_1a0) {
                  *(undefined4 *)(puStack_1a8 + 2) = (undefined4)local_b0;
                  puStack_1a8[1] = pvStack_b8;
                  *puStack_1a8 = local_c0;
                  puStack_1a8[5] = local_98;
                  puStack_1a8[4] = uStack_a0;
                  puStack_1a8[3] = local_a8;
                  puStack_1a8 = puStack_1a8 + 6;
                }
                else {
                    /* try { // try from 00be2150 to 00be215b has its CatchHandler @ 00be2700 */
                  FUN_00b27d18(&local_1b0,&local_c0);
                  if ((local_a8 & 1) != 0) {
                    free(local_98);
                  }
                }
              }
              piVar19 = (int *)(*(long *)(param_2 + 0x8c8) + (long)*piVar19 * 4);
              iVar14 = *piVar19;
            } while (iVar14 != *(int *)puVar6);
          }
          local_170 = (undefined8 *)((ulong)local_170 & 0xffffffffffffff00);
          local_190 = CONCAT71(local_190._1_7_,1);
          local_180 = puStack_1a8;
          puStack_188 = local_1b0;
          local_178 = local_1a0;
          FUN_00724e4c(&local_118,&local_190);
          if ((char)local_190 != '\0') {
            if ((char)local_170 != '\0') {
              if ((local_150 & 1) != 0) {
                free((void *)CONCAT71(uStack_13f,local_140));
              }
              local_170 = (undefined8 *)((ulong)local_170 & 0xffffffffffffff00);
            }
            puVar8 = puStack_188;
            puVar10 = local_180;
            if (puStack_188 != (undefined8 *)0x0) {
              while (puVar4 = puVar10, puVar4 != puVar8) {
                puVar10 = puVar4 + -6;
                if ((*(byte *)(puVar4 + -3) & 1) != 0) {
                  free((void *)puVar4[-1]);
                }
              }
              local_180 = puVar8;
              free(puStack_188);
            }
          }
          dStack_120 = local_1c8;
          local_190 = CONCAT71(uStack_127,1);
          local_128 = 0;
          puStack_188 = (undefined8 *)local_1c8;
          FUN_00724ef0(&local_180,&local_118);
          puVar1 = (ulong *)(param_1 + 0xb8);
          uVar15 = *puVar1;
          uVar13 = (uint)uVar15;
          local_c0 = CONCAT44(local_c0._4_4_,uVar13);
          if ((uVar15 & 0xfffffae0) == 0) {
            uVar12 = FUN_0192a4c0(uVar15 & 0xffffffff,uVar13 & 0xffffffdf | 0x80,puVar1);
            if (uVar12 != uVar13) {
              local_c0 = CONCAT44(local_c0._4_4_,uVar12);
              goto LAB_00be2208;
            }
          }
          else {
LAB_00be2208:
                    /* try { // try from 00be2208 to 00be221b has its CatchHandler @ 00be2450 */
            FUN_006b83f0(puVar1,&local_c0,0xe0,&local_1b0);
          }
          *(undefined8 **)(param_1 + 0x58) = puStack_188;
          *(undefined8 *)(param_1 + 0x50) = local_190;
                    /* try { // try from 00be2230 to 00be2233 has its CatchHandler @ 00be2458 */
          FUN_00738ef8(param_1 + 0x60,&local_180);
          uVar13 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be23e0 to 00be23ef has its CatchHandler @ 00be2448 */
          if (((uVar13 & 0xf) != 0) &&
             ((((uVar13 & 0xf) != 0xc || (iVar14 = FUN_01609de8(puVar1,1,0xc), iVar14 < 1)) &&
              (uVar15 = FUN_0192a8b0(0xf,puVar1), (uVar15 & 0xf) != 0)))) {
                    /* try { // try from 00be240c to 00be241b has its CatchHandler @ 00be2448 */
            FUN_01609de8(puVar1,0x7fffffff,0xf);
          }
          if ((char)local_180 != '\0') {
            if (local_160 != '\0') {
              if ((local_140 & 1) != 0) {
                free(local_130);
              }
              local_160 = '\0';
            }
            puVar8 = local_178;
            puVar10 = local_170;
            if (local_178 != (undefined8 *)0x0) {
              while (puVar4 = puVar10, puVar4 != puVar8) {
                puVar10 = puVar4 + -6;
                if ((*(byte *)(puVar4 + -3) & 1) != 0) {
                  free((void *)puVar4[-1]);
                }
              }
              local_170 = puVar8;
              free(local_178);
            }
          }
          *(int *)(param_1 + 0x48) = *param_3;
          *(int *)(param_1 + 0x4c) = param_3[1];
          if ((char)local_118 != '\0') {
            if ((char)local_f8 != '\0') {
              if ((local_d8 & 1) != 0) {
                free(local_c8);
              }
              local_f8 = local_f8 & 0xffffffffffffff00;
            }
            pvVar9 = pvStack_110;
            pvVar11 = local_108;
            if (pvStack_110 != (void *)0x0) {
              while (pvVar5 = pvVar11, pvVar5 != pvVar9) {
                pvVar11 = (void *)((long)pvVar5 + -0x30);
                if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
                  free(*(void **)((long)pvVar5 + -8));
                }
              }
              local_108 = pvVar9;
              free(pvStack_110);
            }
          }
          if (local_1d0 == -1) goto LAB_00be2354;
        }
        if (local_1c8 < *(double *)(param_1 + 0x18)) goto LAB_00be1ea0;
      }
LAB_00be2354:
      uVar15 = (**(code **)(**(long **)(param_1 + 0x28) + 0x38))();
      if ((uVar15 & 1) == 0) goto LAB_00be2368;
    }
    else {
      uVar15 = (**(code **)(**(long **)(param_1 + 0x28) + 0x38))();
      if ((uVar15 & 1) == 0) {
LAB_00be2368:
        (**(code **)(**(long **)(param_1 + 0x28) + 0x30))();
        uVar16 = 1;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_00be238c;
      }
      (**(code **)(**(long **)(param_1 + 0x28) + 0x40))(&local_c0);
      if ((char)local_c0 == '\0') goto LAB_00be1ea0;
      local_128 = 0;
      pvStack_110 = (void *)0x0;
      local_118 = 0;
      uStack_100 = 0;
      local_108 = (void *)0x0;
      uStack_f0 = 0;
      local_f8 = 0;
      uStack_e0 = 0;
      uStack_e8 = 0;
      uStack_d0 = 0;
      local_d8 = 0;
      local_c8 = (void *)0x0;
                    /* try { // try from 00be1bf8 to 00be1c03 has its CatchHandler @ 00be2614 */
      FUN_00738ef8(&local_118,&local_c0);
      dStack_120 = -1.0;
      local_190 = CONCAT71(uStack_127,1);
      local_128 = 0;
      puStack_188 = (undefined8 *)0xbff0000000000000;
      FUN_00724ef0(&local_180,&local_118);
      puVar1 = (ulong *)(param_1 + 0xb8);
      uVar15 = *puVar1;
      uVar13 = (uint)uVar15;
      local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,uVar13);
      if ((uVar15 & 0xfffffae0) == 0) {
        uVar12 = FUN_0192a4c0(uVar15 & 0xffffffff,uVar13 & 0xffffffdf | 0x80,puVar1);
        if (uVar12 != uVar13) {
          local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,uVar12);
          goto LAB_00be1c68;
        }
      }
      else {
LAB_00be1c68:
                    /* try { // try from 00be1c68 to 00be1c7b has its CatchHandler @ 00be2534 */
        FUN_006b83f0(puVar1,&local_1b0,0xe0,&local_1d0);
      }
      *(undefined8 **)(param_1 + 0x58) = puStack_188;
      *(undefined8 *)(param_1 + 0x50) = local_190;
                    /* try { // try from 00be1c90 to 00be1c93 has its CatchHandler @ 00be253c */
      FUN_00738ef8(param_1 + 0x60,&local_180);
      uVar13 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be2398 to 00be23a7 has its CatchHandler @ 00be244c */
      if ((((uVar13 & 0xf) != 0) &&
          (((uVar13 & 0xf) != 0xc || (iVar14 = FUN_01609de8(puVar1,1,0xc), iVar14 < 1)))) &&
         (uVar15 = FUN_0192a8b0(0xf,puVar1), (uVar15 & 0xf) != 0)) {
                    /* try { // try from 00be23c4 to 00be23d3 has its CatchHandler @ 00be244c */
        FUN_01609de8(puVar1,0x7fffffff,0xf);
      }
      if ((char)local_180 != '\0') {
        if (local_160 != '\0') {
          if ((local_140 & 1) != 0) {
            free(local_130);
          }
          local_160 = '\0';
        }
        puVar8 = local_178;
        if (local_178 != (undefined8 *)0x0) {
          while (puVar10 = local_170, puVar10 != puVar8) {
            local_170 = puVar10 + -6;
            if ((*(byte *)(puVar10 + -3) & 1) != 0) {
              free((void *)puVar10[-1]);
            }
          }
          local_170 = puVar8;
          free(local_178);
        }
      }
      if ((char)local_118 != '\0') {
        if ((char)local_f8 != '\0') {
          if ((local_d8 & 1) != 0) {
            free(local_c8);
          }
          local_f8 = local_f8 & 0xffffffffffffff00;
        }
        pvVar9 = pvStack_110;
        pvVar11 = local_108;
        if (pvStack_110 != (void *)0x0) {
          while (pvVar5 = pvVar11, pvVar5 != pvVar9) {
            pvVar11 = (void *)((long)pvVar5 + -0x30);
            if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar5 + -8));
            }
          }
          local_108 = pvVar9;
          free(pvStack_110);
        }
      }
      if ((char)local_c0 != '\0') {
        if ((char)uStack_a0 != '\0') {
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          uStack_a0 = uStack_a0 & 0xffffffffffffff00;
        }
        pvVar9 = pvStack_b8;
        if (pvStack_b8 != (void *)0x0) {
          while (pvVar11 = local_b0, pvVar11 != pvVar9) {
            local_b0 = (void *)((long)pvVar11 + -0x30);
            if ((*(byte *)((long)pvVar11 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar11 + -8));
            }
          }
          local_b0 = pvVar9;
          free(pvStack_b8);
        }
      }
    }
  }
LAB_00be1ea0:
  uVar16 = 0;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00be238c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}


// ==== 00be27e8  FUN_00be27e8  size=1888

bool FUN_00be27e8(long param_1,long param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  void *pvVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined1 auStack_198 [4];
  uint local_194;
  ulong local_190;
  undefined8 uStack_188;
  char local_180 [8];
  void *local_178;
  void *local_170;
  char local_160;
  byte local_140;
  void *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  void *pvStack_110;
  void *local_108;
  undefined8 uStack_100;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  char local_c0 [8];
  undefined8 *local_b8;
  undefined8 *local_b0;
  char local_a0;
  byte local_80;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_1 + 0x22) != '\0') {
    cVar3 = *(char *)(param_1 + 0x20);
    uVar14 = (**(code **)(**(long **)(param_1 + 0x28) + 0x38))();
    if (cVar3 == '\0') {
      if ((uVar14 & 1) != 0) {
        puVar1 = (ulong *)(param_1 + 0x40);
        uVar14 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,puVar1);
        uVar10 = (uint)uVar14;
        if ((((-1 < (int)uVar10) && (uVar10 < *(uint *)(param_2 + 0x21c))) &&
            ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar10 >> 6) * 8) >> (uVar14 & 0x3f) &
             1) != 0)) &&
           ((*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(param_1 + 0x40) * 4) ==
             *(int *)(param_1 + 0x44) &&
            ((**(code **)(**(long **)(param_1 + 0x28) + 0x40))(local_c0), local_c0[0] != '\0')))) {
                    /* try { // try from 00be2a0c to 00be2a17 has its CatchHandler @ 00be30a0 */
          iVar13 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,puVar1);
          puVar7 = local_b0;
          if (local_b8 != local_b0) {
            puVar16 = local_b8;
            do {
              if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar13 * 0x150 + 0x10c) < 0x18) {
LAB_00be2b04:
                    /* try { // try from 00be2b04 to 00be2b13 has its CatchHandler @ 00be30b8 */
                local_128 = FUN_00cb7d04(param_2,puVar1,puVar16);
                    /* try { // try from 00be2b20 to 00be2b2b has its CatchHandler @ 00be30bc */
                iVar11 = (**(code **)(*(long *)(param_2 + 0x888) + 0x30))
                                   ((long *)(param_2 + 0x888),&local_128);
                if (local_128._4_1_ != '\0') {
                  *(undefined8 *)(*(long *)(param_2 + 0x8e0) + (long)iVar11 * 0x18 + 8) = *puVar16;
                }
                if (*(int *)(*(long *)(param_2 + 0x8e0) + (long)iVar11 * 0x18 + 0x14) < 3) {
                    /* try { // try from 00be2b6c to 00be2b77 has its CatchHandler @ 00be30a4 */
                  uVar12 = FUN_00cb79a0(param_2,&local_128);
                  local_190 = CONCAT44(local_190._4_4_,uVar12);
                    /* try { // try from 00be2b84 to 00be2b8f has its CatchHandler @ 00be30a8 */
                  uVar14 = (**(code **)(*(long *)(param_2 + 0x8f8) + 0x30))
                                     ((long *)(param_2 + 0x8f8),&local_190);
                  uVar14 = -(uVar14 >> 0x1f & 1) & 0xfffffff000000000 | (uVar14 & 0xffffffff) << 4;
                  *(undefined8 *)(*(long *)(param_2 + 0x950) + uVar14) = puVar16[1];
                  *(undefined2 *)(*(long *)(param_2 + 0x950) + uVar14 + 8) =
                       *(undefined2 *)(puVar16 + 2);
                  *(undefined1 *)(*(long *)(param_2 + 0x950) + uVar14 + 10) =
                       *(undefined1 *)((long)puVar16 + 0x12);
                  *(undefined1 *)(*(long *)(param_2 + 0x950) + uVar14 + 0xb) =
                       *(undefined1 *)((long)puVar16 + 0x13);
                }
              }
              else {
                local_128 = *puVar1;
                    /* try { // try from 00be2aec to 00be2afb has its CatchHandler @ 00be30b4 */
                iVar11 = FUN_00cb7c00(param_2,&local_128,puVar16);
                if (iVar11 != -1) goto LAB_00be2b04;
              }
              puVar16 = puVar16 + 6;
            } while (puVar7 != puVar16);
          }
          local_128 = local_128 & 0xffffffffffffff00;
          pvStack_110 = (void *)0x0;
          local_118 = 0;
          uStack_100 = 0;
          local_108 = (void *)0x0;
          uStack_f0 = 0;
          local_f8 = 0;
          uStack_e0 = 0;
          local_e8 = 0;
          uStack_d0 = 0;
          local_d8 = 0;
          local_c8 = (void *)0x0;
          FUN_00724e4c(&local_118,local_c0);
          uStack_120 = 0;
          local_128 = CONCAT71(local_128._1_7_,1);
          local_190 = local_128;
          local_128 = (ulong)local_128._1_7_ << 8;
          uStack_188 = 0;
          FUN_00724ef0(local_180,&local_118);
          puVar2 = (ulong *)(param_1 + 0xb8);
          uVar14 = *puVar2;
          uVar15 = (uint)uVar14;
          uVar10 = uVar15;
          if (((uVar14 & 0xfffffae0) != 0) ||
             (local_194 = uVar15,
             uVar10 = FUN_0192a4c0(uVar14 & 0xffffffff,uVar15 & 0xffffffdf | 0x80,puVar2),
             uVar10 != uVar15)) {
                    /* try { // try from 00be2d18 to 00be2d2b has its CatchHandler @ 00be2f50 */
            local_194 = uVar10;
            FUN_006b83f0(puVar2,&local_194,0xe0,auStack_198);
          }
          *(undefined8 *)(param_1 + 0x58) = uStack_188;
          *(ulong *)(param_1 + 0x50) = local_190;
                    /* try { // try from 00be2d40 to 00be2d43 has its CatchHandler @ 00be2f58 */
          FUN_00738ef8(param_1 + 0x60,local_180);
          uVar10 = FUN_0192a8b0(400,puVar2);
                    /* try { // try from 00be2f04 to 00be2f13 has its CatchHandler @ 00be2f48 */
          if (((uVar10 & 0xf) != 0) &&
             ((((uVar10 & 0xf) != 0xc || (iVar13 = FUN_01609de8(puVar2,1,0xc), iVar13 < 1)) &&
              (uVar14 = FUN_0192a8b0(0xf,puVar2), (uVar14 & 0xf) != 0)))) {
                    /* try { // try from 00be2f30 to 00be2f3f has its CatchHandler @ 00be2f48 */
            FUN_01609de8(puVar2,0x7fffffff,0xf);
          }
          if (local_180[0] != '\0') {
            if (local_160 != '\0') {
              if ((local_140 & 1) != 0) {
                free(local_130);
              }
              local_160 = '\0';
            }
            pvVar6 = local_178;
            if (local_178 != (void *)0x0) {
              while (pvVar8 = local_170, pvVar8 != pvVar6) {
                local_170 = (void *)((long)pvVar8 + -0x30);
                if ((*(byte *)((long)pvVar8 + -0x18) & 1) != 0) {
                  free(*(void **)((long)pvVar8 + -8));
                }
              }
              local_170 = pvVar6;
              free(local_178);
            }
          }
          *puVar1 = 0xffffffffffffffff;
          if ((char)local_118 != '\0') {
            if ((char)local_f8 != '\0') {
              if ((local_d8 & 1) != 0) {
                free(local_c8);
              }
              local_f8 = local_f8 & 0xffffffffffffff00;
            }
            pvVar6 = pvStack_110;
            pvVar8 = local_108;
            if (pvStack_110 != (void *)0x0) {
              while (pvVar5 = pvVar8, pvVar5 != pvVar6) {
                pvVar8 = (void *)((long)pvVar5 + -0x30);
                if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
                  free(*(void **)((long)pvVar5 + -8));
                }
              }
              local_108 = pvVar6;
              free(pvStack_110);
            }
          }
          if (local_c0[0] != '\0') {
            if (local_a0 != '\0') {
              if ((local_80 & 1) != 0) {
                free(local_70);
              }
              local_a0 = '\0';
            }
            puVar7 = local_b8;
            if (local_b8 != (undefined8 *)0x0) {
              while (puVar16 = local_b0, puVar16 != puVar7) {
                local_b0 = puVar16 + -6;
                if ((*(byte *)(puVar16 + -3) & 1) != 0) {
                  free((void *)puVar16[-1]);
                }
              }
              local_b0 = puVar7;
              free(local_b8);
            }
          }
        }
      }
    }
    else {
      if ((uVar14 & 1) != 0) {
        (**(code **)(**(long **)(param_1 + 0x28) + 0x40))(local_c0);
        bVar9 = local_c0[0] != '\0';
        if (local_c0[0] != '\0') {
          local_128 = local_128 & 0xffffffffffffff00;
          pvStack_110 = (void *)0x0;
          local_118 = 0;
          uStack_100 = 0;
          local_108 = (void *)0x0;
          uStack_f0 = 0;
          local_f8 = 0;
          uStack_e0 = 0;
          local_e8 = 0;
          uStack_d0 = 0;
          local_d8 = 0;
          local_c8 = (void *)0x0;
                    /* try { // try from 00be2888 to 00be2893 has its CatchHandler @ 00be31fc */
          FUN_00738ef8(&local_118,local_c0);
          local_190 = local_128;
          local_128 = local_128 & 0xffffffffffffff00;
          uStack_188 = uStack_120;
          FUN_00724ef0(local_180,&local_118);
          puVar1 = (ulong *)(param_1 + 0xb8);
          uVar14 = *puVar1;
          uVar15 = (uint)uVar14;
          uVar10 = uVar15;
          if (((uVar14 & 0xfffffae0) != 0) ||
             (local_194 = uVar15,
             uVar10 = FUN_0192a4c0(uVar14 & 0xffffffff,uVar15 & 0xffffffdf | 0x80,puVar1),
             uVar10 != uVar15)) {
                    /* try { // try from 00be28e8 to 00be28fb has its CatchHandler @ 00be30ac */
            local_194 = uVar10;
            FUN_006b83f0(puVar1,&local_194,0xe0,auStack_198);
          }
          *(undefined8 *)(param_1 + 0x58) = uStack_188;
          *(ulong *)(param_1 + 0x50) = local_190;
                    /* try { // try from 00be2910 to 00be2913 has its CatchHandler @ 00be3124 */
          FUN_00738ef8(param_1 + 0x60,local_180);
          uVar10 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be2ebc to 00be2ecb has its CatchHandler @ 00be2f4c */
          if ((((uVar10 & 0xf) != 0) &&
              (((uVar10 & 0xf) != 0xc || (iVar13 = FUN_01609de8(puVar1,1,0xc), iVar13 < 1)))) &&
             (uVar14 = FUN_0192a8b0(0xf,puVar1), (uVar14 & 0xf) != 0)) {
                    /* try { // try from 00be2ee8 to 00be2ef7 has its CatchHandler @ 00be2f4c */
            FUN_01609de8(puVar1,0x7fffffff,0xf);
          }
          if (local_180[0] != '\0') {
            if (local_160 != '\0') {
              if ((local_140 & 1) != 0) {
                free(local_130);
              }
              local_160 = '\0';
            }
            pvVar6 = local_178;
            if (local_178 != (void *)0x0) {
              while (pvVar8 = local_170, pvVar8 != pvVar6) {
                local_170 = (void *)((long)pvVar8 + -0x30);
                if ((*(byte *)((long)pvVar8 + -0x18) & 1) != 0) {
                  free(*(void **)((long)pvVar8 + -8));
                }
              }
              local_170 = pvVar6;
              free(local_178);
            }
          }
          if ((char)local_118 != '\0') {
            if ((char)local_f8 != '\0') {
              if ((local_d8 & 1) != 0) {
                free(local_c8);
              }
              local_f8 = local_f8 & 0xffffffffffffff00;
            }
            pvVar6 = pvStack_110;
            pvVar8 = local_108;
            if (pvStack_110 != (void *)0x0) {
              while (pvVar5 = pvVar8, pvVar5 != pvVar6) {
                pvVar8 = (void *)((long)pvVar5 + -0x30);
                if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
                  free(*(void **)((long)pvVar5 + -8));
                }
              }
              local_108 = pvVar6;
              free(pvStack_110);
            }
          }
          if (local_c0[0] != '\0') {
            if (local_a0 != '\0') {
              if ((local_80 & 1) != 0) {
                free(local_70);
              }
              local_a0 = '\0';
            }
            puVar7 = local_b8;
            if (local_b8 != (undefined8 *)0x0) {
              while (puVar16 = local_b0, puVar16 != puVar7) {
                local_b0 = puVar16 + -6;
                if ((*(byte *)(puVar16 + -3) & 1) != 0) {
                  free((void *)puVar16[-1]);
                }
              }
              local_b0 = puVar7;
              free(local_b8);
            }
          }
        }
        goto LAB_00be2a4c;
      }
      (**(code **)(**(long **)(param_1 + 0x28) + 0x30))();
    }
  }
  bVar9 = false;
LAB_00be2a4c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar9;
}


// ==== 00be32e8  FUN_00be32e8  size=308

void FUN_00be32e8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 local_80 [2];
  char local_78 [8];
  undefined8 local_70;
  double dStack_68;
  double local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x21) != '\0') {
    (**(code **)(**(long **)(param_1 + 0x28) + 0x20))(local_78);
    uVar4 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_1 + 0x38);
    uVar2 = (uint)uVar4;
    if (((-1 < (int)uVar2) && (uVar2 < *(uint *)(param_2 + 0x21c))) &&
       ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) !=
        0)) {
      uVar5 = 0;
      if ((*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(param_1 + 0x38) * 4) !=
           *(int *)(param_1 + 0x3c)) || (local_78[0] == '\0')) goto LAB_00be33f4;
      if ((!NAN(dStack_68)) && (!NAN(local_60))) {
        local_80[0] = FUN_00cb7870(param_2,param_1 + 0x38);
        iVar3 = (**(code **)(*(long *)(param_2 + 0x818) + 0x30))(param_2 + 0x818,local_80);
        puVar6 = (undefined8 *)(*(long *)(param_2 + 0x870) + (long)iVar3 * 0x38);
        uVar5 = 1;
        puVar6[1] = dStack_68;
        *puVar6 = local_70;
        puVar6[3] = uStack_58;
        puVar6[2] = local_60;
        puVar6[5] = uStack_48;
        puVar6[4] = local_50;
        *(undefined4 *)(puVar6 + 6) = local_40;
        goto LAB_00be33f4;
      }
    }
  }
  uVar5 = 0;
LAB_00be33f4:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00be341c  FUN_00be341c  size=196

undefined8 FUN_00be341c(long param_1,long param_2,int *param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x21) != '\0') {
    uVar2 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_3);
    uVar1 = (uint)uVar2;
    if ((((-1 < (int)uVar1) && (uVar1 < *(uint *)(param_2 + 0x21c))) &&
        ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar1 >> 6) * 8) >> (uVar2 & 0x3f) & 1) !=
         0)) && (*(int *)(*(long *)(param_2 + 0x220) + (long)*param_3 * 4) == param_3[1])) {
      *(int *)(param_1 + 0x38) = *param_3;
      *(int *)(param_1 + 0x3c) = param_3[1];
      uVar2 = (**(code **)(**(long **)(param_1 + 0x28) + 0x18))();
      if ((uVar2 & 1) == 0) {
        (**(code **)(**(long **)(param_1 + 0x28) + 0x10))();
      }
                    /* WARNING: Could not recover jumptable at 0x00be34cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(**(long **)(param_1 + 0x28) + 0x18))();
      return uVar3;
    }
  }
  return 0;
}


// ==== 00be34e0  FUN_00be34e0  size=544

void FUN_00be34e0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined *local_c0 [2];
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  char local_a0 [8];
  undefined8 *local_98;
  undefined8 *local_90;
  char local_80;
  undefined8 local_78;
  byte local_60;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(char *)((long)param_2 + 0x23) == '\0') || (*(char *)((long)param_2 + 0x22) == '\0')) {
    *(undefined1 *)param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xc] = 0;
  }
  else {
    (**(code **)(*param_2 + 0x10))(&local_b0,param_2);
                    /* try { // try from 00be3534 to 00be356b has its CatchHandler @ 00be3714 */
    uVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    if ((uVar5 & 1) == 0) {
      *(undefined1 *)param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xc] = 0;
    }
    else {
      if (local_a0[0] != '\0') {
        puVar2 = local_98;
        puVar3 = local_90;
        uVar6 = local_78;
        if (local_80 != '\0') {
          uVar6 = (**(code **)(*param_2 + 0x40))(param_2,local_78);
          if (local_a0[0] == '\0') {
            FUN_0191138c(local_c0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_c0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00be36cc to 00be36d3 has its CatchHandler @ 00be3704 */
            FUN_006be334(local_c0);
          }
          else {
            puVar2 = local_98;
            puVar3 = local_90;
            if (local_80 != '\0') goto joined_r0x00be3588;
          }
                    /* try { // try from 00be36d4 to 00be36e3 has its CatchHandler @ 00be3714 */
          FUN_0191138c(local_c0,"Attempted to access the value of an uninitialized optional object."
                      );
          local_c0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00be36f4 to 00be36fb has its CatchHandler @ 00be3700 */
          FUN_006be334(local_c0);
          goto LAB_00be36fc;
        }
joined_r0x00be3588:
        for (; local_78 = uVar6, puVar4 = local_90, puVar2 != local_90; puVar2 = puVar2 + 6) {
          local_90 = puVar3;
                    /* try { // try from 00be3598 to 00be359f has its CatchHandler @ 00be3718 */
          uVar6 = (**(code **)(*param_2 + 0x40))(param_2,*puVar2);
          *puVar2 = uVar6;
          puVar3 = local_90;
          uVar6 = local_78;
          local_90 = puVar4;
        }
        local_90 = puVar3;
                    /* try { // try from 00be35b4 to 00be36bb has its CatchHandler @ 00be3714 */
        (**(code **)(*param_2 + 0x50))(param_2);
      }
      uVar6 = CONCAT71(uStack_af,local_b0);
      local_b0 = 0;
      param_1[1] = uStack_a8;
      *param_1 = uVar6;
      FUN_00724ef0(param_1 + 2,local_a0);
    }
    if (local_a0[0] != '\0') {
      if (local_80 != '\0') {
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        local_80 = '\0';
      }
      puVar2 = local_98;
      if (local_98 != (undefined8 *)0x0) {
        while (puVar3 = local_90, puVar3 != puVar2) {
          local_90 = puVar3 + -6;
          if ((*(byte *)(puVar3 + -3) & 1) != 0) {
            free((void *)puVar3[-1]);
          }
        }
        local_90 = puVar2;
        free(local_98);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00be36fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be3794  FUN_00be3794  size=1132

void FUN_00be3794(undefined1 *param_1,long param_2)

{
  ulong *puVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 auStack_178 [4];
  uint local_174;
  undefined8 local_170;
  undefined8 uStack_168;
  char local_160 [8];
  void *local_158;
  void *local_150;
  char local_140;
  byte local_120;
  void *local_110;
  uint local_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined8 local_f8;
  void *pvStack_f0;
  void *local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  char local_a0 [8];
  void *local_98;
  void *local_90;
  char local_80;
  byte local_60;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_2 + 0x22) == '\0') {
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  else {
    if (*(char *)(param_2 + 0x20) != '\0') {
      uVar8 = (**(code **)(**(long **)(param_2 + 0x28) + 0x38))();
      if ((uVar8 & 1) == 0) {
        (**(code **)(**(long **)(param_2 + 0x28) + 0x30))();
      }
      else {
        (**(code **)(**(long **)(param_2 + 0x28) + 0x40))(local_a0);
        local_108 = local_108 & 0xffffff00;
        pvStack_f0 = (void *)0x0;
        local_f8 = 0;
        uStack_e0 = 0;
        local_e8 = (void *)0x0;
        uStack_d0 = 0;
        local_d8 = 0;
        uStack_c0 = 0;
        local_c8 = 0;
        uStack_b0 = 0;
        local_b8 = 0;
        local_a8 = (void *)0x0;
        FUN_00724e4c(&local_f8,local_a0);
        local_108 = CONCAT31(local_108._1_3_,1);
        uStack_100 = 0xbff0000000000000;
        local_170 = CONCAT44(uStack_104,local_108);
        local_108 = (uint)local_108._1_3_ << 8;
        uStack_168 = 0xbff0000000000000;
        FUN_00724ef0(local_160,&local_f8);
        puVar1 = (ulong *)(param_2 + 0xb8);
        uVar8 = *puVar1;
        uVar9 = (uint)uVar8;
        uVar6 = uVar9;
        if (((uVar8 & 0xfffffae0) != 0) ||
           (local_174 = uVar9,
           uVar6 = FUN_0192a4c0(uVar8 & 0xffffffff,uVar9 & 0xffffffdf | 0x80,puVar1), uVar6 != uVar9
           )) {
                    /* try { // try from 00be388c to 00be389f has its CatchHandler @ 00be3c0c */
          local_174 = uVar6;
          FUN_006b83f0(puVar1,&local_174,0xe0,auStack_178);
        }
        *(undefined8 *)(param_2 + 0x58) = uStack_168;
        *(undefined8 *)(param_2 + 0x50) = local_170;
                    /* try { // try from 00be38b4 to 00be38b7 has its CatchHandler @ 00be3c14 */
        FUN_00738ef8(param_2 + 0x60,local_160);
        uVar6 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be3bbc to 00be3bcb has its CatchHandler @ 00be3c00 */
        if (((uVar6 & 0xf) != 0) &&
           ((((uVar6 & 0xf) != 0xc || (iVar7 = FUN_01609de8(puVar1,1,0xc), iVar7 < 1)) &&
            (uVar8 = FUN_0192a8b0(0xf,puVar1), (uVar8 & 0xf) != 0)))) {
                    /* try { // try from 00be3be8 to 00be3bf7 has its CatchHandler @ 00be3c00 */
          FUN_01609de8(puVar1,0x7fffffff,0xf);
        }
        if (local_160[0] != '\0') {
          if (local_140 != '\0') {
            if ((local_120 & 1) != 0) {
              free(local_110);
            }
            local_140 = '\0';
          }
          pvVar4 = local_158;
          if (local_158 != (void *)0x0) {
            while (pvVar5 = local_150, pvVar5 != pvVar4) {
              local_150 = (void *)((long)pvVar5 + -0x30);
              if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
                free(*(void **)((long)pvVar5 + -8));
              }
            }
            local_150 = pvVar4;
            free(local_158);
          }
        }
        if ((char)local_f8 != '\0') {
          if ((char)local_d8 != '\0') {
            if ((local_b8 & 1) != 0) {
              free(local_a8);
            }
            local_d8 = local_d8 & 0xffffffffffffff00;
          }
          pvVar4 = pvStack_f0;
          pvVar5 = local_e8;
          if (pvStack_f0 != (void *)0x0) {
            while (pvVar3 = pvVar5, pvVar3 != pvVar4) {
              pvVar5 = (void *)((long)pvVar3 + -0x30);
              if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
                free(*(void **)((long)pvVar3 + -8));
              }
            }
            local_e8 = pvVar4;
            free(pvStack_f0);
          }
        }
        if (local_a0[0] != '\0') {
          if (local_80 != '\0') {
            if ((local_60 & 1) != 0) {
              free(local_50);
            }
            local_80 = '\0';
          }
          pvVar4 = local_98;
          if (local_98 != (void *)0x0) {
            while (pvVar5 = local_90, pvVar5 != pvVar4) {
              local_90 = (void *)((long)pvVar5 + -0x30);
              if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
                free(*(void **)((long)pvVar5 + -8));
              }
            }
            local_90 = pvVar4;
            free(local_98);
          }
        }
      }
    }
    puVar1 = (ulong *)(param_2 + 0xb8);
    uVar8 = *puVar1;
    uVar9 = (uint)uVar8;
    uVar6 = uVar9;
    if (((uVar8 & 0xfffffae0) != 0) ||
       (local_108 = uVar9, uVar6 = FUN_0192a4c0(uVar8 & 0xffffffff,uVar9 & 0xffffffdf | 0x80,puVar1)
       , uVar6 != uVar9)) {
      local_108 = uVar6;
      FUN_006b83f0(puVar1,&local_108,0xe0,&local_170);
    }
    if (*(char *)(param_2 + 0x60) == '\0') {
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0xbff0000000000000;
                    /* try { // try from 00be3ae4 to 00be3ae7 has its CatchHandler @ 00be3dd0 */
      (**(code **)(**(long **)(param_2 + 0x28) + 0x48))(param_1 + 0x10);
      uVar6 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be3b74 to 00be3b83 has its CatchHandler @ 00be3c04 */
      if ((((uVar6 & 0xf) != 0) &&
          (((uVar6 & 0xf) != 0xc || (iVar7 = FUN_01609de8(puVar1,1,0xc), iVar7 < 1)))) &&
         (uVar8 = FUN_0192a8b0(0xf,puVar1), (uVar8 & 0xf) != 0)) {
                    /* try { // try from 00be3ba0 to 00be3baf has its CatchHandler @ 00be3c04 */
        FUN_01609de8(puVar1,0x7fffffff,0xf);
      }
    }
    else {
      uVar6 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be3b2c to 00be3b3b has its CatchHandler @ 00be3c08 */
      if (((uVar6 & 0xf) != 0) &&
         ((((uVar6 & 0xf) != 0xc || (iVar7 = FUN_01609de8(puVar1,1,0xc), iVar7 < 1)) &&
          (uVar8 = FUN_0192a8b0(0xf,puVar1), (uVar8 & 0xf) != 0)))) {
                    /* try { // try from 00be3b58 to 00be3b67 has its CatchHandler @ 00be3c08 */
        FUN_01609de8(puVar1,0x7fffffff,0xf);
      }
      FUN_00be3e3c(param_1,param_2 + 0x50);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00be3e3c  FUN_00be3e3c  size=216

void FUN_00be3e3c(undefined8 *param_1,undefined8 *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [4];
  uint local_24;
  
  uVar3 = *(uint *)(param_2 + 0xd);
  puVar1 = param_2 + 0xd;
  uVar2 = uVar3;
  if (((uVar3 & 0xfffffa80) != 0) ||
     (local_24 = uVar3, uVar2 = FUN_0192a4c0(uVar3,uVar3 + 0x800,puVar1), uVar2 != uVar3)) {
    local_24 = uVar2;
    FUN_0073f1d0(puVar1,&local_24,0,auStack_28);
  }
  uVar5 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar5;
                    /* try { // try from 00be3ea8 to 00be3eab has its CatchHandler @ 00be3f18 */
  FUN_0073075c(param_1 + 2,param_2 + 2);
                    /* try { // try from 00be3eb8 to 00be3ebf has its CatchHandler @ 00be3f14 */
  if (((((*puVar1 & 0x300) == 0) || (uVar4 = FUN_01437120(puVar1), (uVar4 & 1) == 0)) &&
      (uVar3 = FUN_0192a7f0(0xfffff800,puVar1), (uVar3 & 0xfffff810) == 0x810)) &&
     (uVar3 = FUN_0192a8b0(0x10,puVar1), (uVar3 >> 4 & 1) != 0)) {
                    /* try { // try from 00be3f00 to 00be3f0f has its CatchHandler @ 00be3f14 */
    FUN_01609de8(puVar1,0x7fffffff,0x10);
  }
  return;
}


// ==== 00be3f84  FUN_00be3f84  size=508

ulong FUN_00be3f84(long param_1,ulong param_2)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong *local_40;
  long lStack_38;
  ulong local_30;
  undefined1 auStack_28 [8];
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return param_2;
  }
  uVar4 = *(uint *)(param_1 + 0xe4);
  puVar1 = (ulong *)(param_1 + 0xe4);
  local_40 = (ulong *)CONCAT44(local_40._4_4_,uVar4);
  local_30 = param_2;
  if ((uVar4 & 0xfffffa80) == 0) {
    uVar3 = FUN_0192a4c0(uVar4,uVar4 + 0x800,puVar1);
    if (uVar3 != uVar4) {
      local_40 = (ulong *)CONCAT44(local_40._4_4_,uVar3);
      goto LAB_00be3fd8;
    }
  }
  else {
LAB_00be3fd8:
    FUN_0073f1d0(puVar1,&local_40,0,auStack_28);
  }
  uVar8 = *(ulong *)(param_1 + 0xf0);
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
    uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar7 < 2) {
      uVar6 = uVar8 - 1 & local_30;
    }
    else {
      uVar6 = local_30;
      if (uVar8 <= local_30) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = local_30 / uVar8;
        }
        uVar6 = local_30 - uVar6 * uVar8;
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0xe8) + uVar6 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar9[1] == local_30) {
            if (plVar9[2] == local_30) goto LAB_00be4148;
          }
          else if ((plVar9[1] & uVar8 - 1) != uVar6) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar9[1];
          if (uVar7 == local_30) {
            if (plVar9[2] == local_30) goto LAB_00be4148;
          }
          else {
            if (uVar8 <= uVar7) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar7 / uVar8;
              }
              uVar7 = uVar7 - uVar2 * uVar8;
            }
            if (uVar7 != uVar6) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  lStack_38 = param_1 + 0xc1;
  local_40 = (ulong *)0x20;
                    /* try { // try from 00be40cc to 00be40d3 has its CatchHandler @ 00be4188 */
  uVar8 = FUN_01701718(local_30,&local_40);
  local_40 = &local_30;
                    /* try { // try from 00be40e0 to 00be40fb has its CatchHandler @ 00be4184 */
  lVar5 = FUN_00be44f0((long *)(param_1 + 0xe8),&local_30,&DAT_004581fc,&local_40,auStack_28);
  *(ulong *)(lVar5 + 0x18) = uVar8;
  uVar7 = *puVar1;
joined_r0x00be4154:
                    /* try { // try from 00be410c to 00be4113 has its CatchHandler @ 00be4180 */
  if (((((uVar7 & 0x300) == 0) || (uVar7 = FUN_01437120(puVar1), (uVar7 & 1) == 0)) &&
      (uVar4 = FUN_0192a7f0(0xfffff800,puVar1), (uVar4 & 0xfffff810) == 0x810)) &&
     (uVar4 = FUN_0192a8b0(0x10,puVar1), (uVar4 >> 4 & 1) != 0)) {
                    /* try { // try from 00be416c to 00be417b has its CatchHandler @ 00be4180 */
    FUN_01609de8(puVar1,0x7fffffff,0x10);
  }
  return uVar8;
LAB_00be4148:
  uVar8 = plVar9[3];
  uVar7 = *puVar1;
  goto joined_r0x00be4154;
}


// ==== 00be41f4  FUN_00be41f4  size=8

void FUN_00be41f4(long param_1)

{
  FUN_00be3f84(param_1 + -8);
  return;
}


// ==== 00be41fc  FUN_00be41fc  size=336

bool FUN_00be41fc(long param_1)

{
  ulong *puVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 auStack_68 [8];
  uint local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x23) == '\0') {
    bVar3 = false;
  }
  else {
    if (*(char *)(param_1 + 0x22) == '\0') {
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return false;
      }
      goto LAB_00be4348;
    }
    puVar1 = (ulong *)(param_1 + 0xe4);
    uVar7 = *puVar1;
    uVar6 = (uint)uVar7;
    uVar4 = uVar6;
    if (((uVar7 & 0xfffffae0) != 0) ||
       (local_60 = uVar6, uVar4 = FUN_0192a4c0(uVar7 & 0xffffffff,uVar6 & 0xffffffdf | 0x80,puVar1),
       uVar4 != uVar6)) {
      local_60 = uVar4;
      FUN_006b83f0(puVar1,&local_60,0xe0,auStack_68);
    }
                    /* try { // try from 00be4284 to 00be428b has its CatchHandler @ 00be4350 */
    (**(code **)(**(long **)(param_1 + 0x28) + 0x50))(&local_60);
    *(undefined8 *)(param_1 + 200) = uStack_58;
    *(ulong *)(param_1 + 0xc0) = CONCAT44(uStack_5c,local_60);
    *(undefined1 *)(param_1 + 0xe0) = local_40;
    *(undefined8 *)(param_1 + 0xd8) = uStack_48;
    *(undefined8 *)(param_1 + 0xd0) = uStack_50;
    bVar3 = *(char *)(param_1 + 0xc0) != '\0';
    uVar4 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be42c8 to 00be42d7 has its CatchHandler @ 00be434c */
    if (((uVar4 & 0xf) != 0) &&
       ((((uVar4 & 0xf) != 0xc || (iVar5 = FUN_01609de8(puVar1,1,0xc), iVar5 < 1)) &&
        (uVar7 = FUN_0192a8b0(0xf,puVar1), (uVar7 & 0xf) != 0)))) {
                    /* try { // try from 00be42f4 to 00be4303 has its CatchHandler @ 00be434c */
      FUN_01609de8(puVar1,0x7fffffff,0xf);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar3;
  }
LAB_00be4348:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be43bc  FUN_00be43bc  size=8

void FUN_00be43bc(long param_1)

{
  FUN_00be41fc(param_1 + -8);
  return;
}


// ==== 00be43c4  FUN_00be43c4  size=288

void FUN_00be43c4(long param_1)

{
  ulong *puVar1;
  undefined8 *__ptr;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  void *pvVar8;
  undefined1 auStack_28 [4];
  uint local_24;
  
  puVar1 = (ulong *)(param_1 + 0xe4);
  uVar7 = *puVar1;
  uVar6 = (uint)uVar7;
  uVar2 = uVar6;
  if (((uVar7 & 0xfffffae0) != 0) ||
     (local_24 = uVar6, uVar2 = FUN_0192a4c0(uVar7 & 0xffffffff,uVar6 & 0xffffffdf | 0x80,puVar1),
     uVar2 != uVar6)) {
    local_24 = uVar2;
    FUN_006b83f0(puVar1,&local_24,0xe0,auStack_28);
  }
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0x100) != 0) {
    __ptr = (undefined8 *)*(void **)(param_1 + 0xf8);
    while (__ptr != (undefined8 *)0x0) {
      pvVar8 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar8;
    }
    lVar4 = *(long *)(param_1 + 0xf0);
    *(undefined8 *)(param_1 + 0xf8) = 0;
    if (lVar4 != 0) {
      lVar5 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0xe8) + lVar5 * 8) = 0;
        lVar5 = lVar5 + 1;
      } while (lVar4 != lVar5);
    }
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  uVar2 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00be44a4 to 00be44b3 has its CatchHandler @ 00be44e4 */
  if (((uVar2 & 0xf) != 0) &&
     ((((uVar2 & 0xf) != 0xc || (iVar3 = FUN_01609de8(puVar1,1,0xc), iVar3 < 1)) &&
      (uVar7 = FUN_0192a8b0(0xf,puVar1), (uVar7 & 0xf) != 0)))) {
                    /* try { // try from 00be44d0 to 00be44df has its CatchHandler @ 00be44e4 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  return;
}


// ==== 00be44e8  FUN_00be44e8  size=8

void FUN_00be44e8(long param_1)

{
  FUN_00be43c4(param_1 + -8);
  return;
}


// ==== 00be44f0  FUN_00be44f0  size=592

long * FUN_00be44f0(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar6 = param_1[1];
  uVar7 = *param_2;
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar5 != (long *)0x0) {
LAB_00be4570:
        while ((plVar5 = (long *)*plVar5, plVar5 != (long *)0x0 &&
               ((plVar5[1] == uVar7 || ((plVar5[1] & uVar6 - 1) == unaff_x24))))) {
          if (plVar5[2] == uVar7) {
            return plVar5;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar1 * uVar6;
      }
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar5 != (long *)0x0) {
        if (uVar4 < 2) goto LAB_00be4570;
        while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
          uVar4 = plVar5[1];
          if (uVar4 != uVar7) {
            if (uVar6 <= uVar4) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar4 / uVar6;
              }
              uVar4 = uVar4 - uVar1 * uVar6;
            }
            if (uVar4 != unaff_x24) break;
          }
          if (plVar5[2] == uVar7) {
            return plVar5;
          }
        }
      }
    }
  }
  plVar5 = (long *)FUN_0068b3fc(0x20);
  lVar2 = *(long *)*param_4;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar2;
  plVar5[3] = 0;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 00be4664 to 00be466b has its CatchHandler @ 00be4740 */
    FUN_00751e50(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
      goto joined_r0x00be46d4;
    }
    if (uVar7 < uVar6) {
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x00be46d4;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00be45f0;
LAB_00be468c:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar2 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_00be4718;
    uVar7 = *(ulong *)(*plVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar4 * uVar6;
    }
    plVar3 = (long *)(*param_1 + uVar7 * 8);
  }
  else {
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
joined_r0x00be46d4:
    if (plVar3 == (long *)0x0) goto LAB_00be468c;
LAB_00be45f0:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_00be4718:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 00be4754  FUN_00be4754  size=132

void FUN_00be4754(byte *param_1)

{
  *param_1 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(PTR_DAT_0199d968 + 0x10);
  *param_1 = PTR_DAT_0199a488[0x10] & 1;
  param_1[0x10] = PTR_DAT_0199b380[0x10] & 1;
  param_1[0x11] = PTR_DAT_0199a480[0x10] & 1;
  param_1[0x12] = PTR_DAT_01997860[0x10] & 1;
  param_1[0x13] = PTR_DAT_01997850[0x10] & 1;
  return;
}


// ==== 00be4a88  FUN_00be4a88  size=24

void FUN_00be4a88(long param_1)

{
  FUN_01622360();
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return;
}


// ==== 00be4aa0  FUN_00be4aa0  size=2172

void FUN_00be4aa0(undefined8 param_1,long param_2,long param_3,undefined8 param_4,double *param_5,
                 undefined1 *param_6)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  long ******pppppplVar12;
  uint uVar13;
  long *plVar14;
  long lVar15;
  void *pvVar16;
  uint *puVar17;
  long ******pppppplVar18;
  float fVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  long ****local_198;
  undefined *local_190;
  undefined2 local_188;
  undefined1 local_186;
  void *local_180;
  void *pvStack_178;
  undefined8 uStack_170;
  void *local_168;
  void *local_160;
  undefined8 uStack_158;
  void *local_150;
  void *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  void *local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_f0;
  long ****local_e8;
  undefined *local_e0;
  double dStack_d8;
  double local_d0;
  uint local_c0 [2];
  undefined *local_b8;
  long *****local_b0;
  long *****local_a8;
  char *local_a0;
  undefined8 uStack_98;
  long ****local_90 [2];
  
  local_e8 = (long ****)0xffffffffffffffff;
  plVar1 = (long *)(param_3 + 0x1e0);
  iVar10 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x38))(plVar1,param_4);
  local_190 = *(undefined **)(*(long *)(param_3 + 0x290) + (long)iVar10 * 0x150 + 0x70);
  FUN_00cba09c(param_3,&local_190,&local_e8);
  *param_6 = 0;
  lVar15 = *(long *)(param_2 + 0x68);
  lVar6 = *(long *)(param_2 + 0x70);
  plVar2 = (long *)(param_3 + 0x2b0);
  iVar10 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(plVar2,&local_e8);
  plVar14 = (long *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0);
  if ((lVar15 != *plVar14) || (lVar6 != plVar14[1])) {
    FUN_016227e4(param_2);
    *param_6 = 1;
  }
  local_198 = local_e8;
  iVar10 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_198);
  iVar10 = *(int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0x90);
  local_a8 = (long *****)(long)iVar10;
  if (iVar10 < 1) {
    local_b0 = (long *****)0x3cf0fb;
    local_a0 = "0";
    uStack_98 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("map[topLevelNodeHandle].level() > 0",&local_b0,&DAT_0040e0d9,0);
  }
  local_186 = 0;
  local_188 = 0;
  pvStack_178 = (void *)0x0;
  local_180 = (void *)0x0;
  local_168 = (void *)0x0;
  uStack_170 = 0;
  uStack_158 = 0;
  local_160 = (void *)0x0;
  local_148 = (void *)0x0;
  local_150 = (void *)0x0;
  local_190 = PTR_DAT_0199d978 + 0x10;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (void *)0x0;
  uStack_118 = 0;
  local_120 = (void *)0x0;
  local_110 = 0x3f800000;
  local_f0 = 0;
                    /* try { // try from 00be4bec to 00be4bf3 has its CatchHandler @ 00be52a4 */
  local_b0 = (long *****)FUN_0068b3fc(0x18);
  puVar9 = PTR_DAT_01999788;
  ((long ******)local_b0)[2] = (long *****)local_198;
  *local_b0 = (long ****)&local_b0;
  ((long ******)local_b0)[1] = (long *****)&local_b0;
  local_a0 = (char *)0x1;
  local_a8 = local_b0;
  do {
    local_90[0] = local_a8[2];
    (*local_a8)[1] = (long ***)local_a8[1];
    *local_a8[1] = (long ***)*local_a8;
    local_a0 = (char *)((long)local_a0 + -1);
    free(local_a8);
                    /* try { // try from 00be4c5c to 00be4c67 has its CatchHandler @ 00be5304 */
    iVar10 = (**(code **)(*plVar2 + 0x38))(plVar2,local_90);
    if (*(int *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 00be4c88 to 00be4c93 has its CatchHandler @ 00be52f8 */
      iVar10 = (**(code **)(*plVar2 + 0x38))(plVar2,local_90);
      local_b8 = *(undefined **)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0 + 0xa8);
                    /* try { // try from 00be4cb8 to 00be4cc3 has its CatchHandler @ 00be5300 */
      iVar10 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_b8);
      if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar10 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 00be5200 to 00be520f has its CatchHandler @ 00be52f0 */
        FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.")
        ;
        local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00be5220 to 00be5227 has its CatchHandler @ 00be52e0 */
        FUN_006be334(&local_e0);
        goto LAB_00be5228;
      }
      lVar15 = *(long *)(param_3 + 0x290) + (long)iVar10 * 0x150;
      uVar33 = *(undefined8 *)(lVar15 + 0x20);
      uVar32 = *(undefined8 *)(lVar15 + 0x28);
      uVar31 = *(undefined8 *)(lVar15 + 0x30);
      fVar30 = *(float *)(lVar15 + 0x38);
      local_e0 = local_b8;
                    /* try { // try from 00be4d00 to 00be4d0b has its CatchHandler @ 00be52fc */
      iVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_e0);
      lVar15 = *(long *)(param_3 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999780), iVar11 != 0))
      {
        *(uint *)puVar9 = *(uint *)puVar9 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      puVar17 = (uint *)(lVar15 + (long)iVar10 * 0x150 + 0xa4);
      uVar13 = *puVar17;
      if (((*(uint *)puVar9 ^ uVar13) & 0x7fffffff) != 0) {
        dVar22 = (double)(float)uVar32;
        dVar24 = (double)(float)((ulong)uVar32 >> 0x20);
        dVar20 = (double)(float)uVar33;
        dVar21 = (double)(float)((ulong)uVar33 >> 0x20);
        dVar25 = SQRT(dVar22 * dVar22 + dVar20 * dVar20 + dVar24 * dVar24 + dVar21 * dVar21);
        dVar20 = dVar20 / dVar25;
        dVar21 = dVar21 / dVar25;
        dVar22 = dVar22 / dVar25;
        dVar24 = dVar24 / dVar25;
        do {
          local_c0[0] = uVar13 & 0x7fffffff;
                    /* try { // try from 00be4db4 to 00be4dbf has its CatchHandler @ 00be530c */
          iVar10 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x38))
                             ((long *)(param_3 + 0x5f0),local_c0);
          if (*(char *)(*(long *)(param_3 + 0x668) + (long)iVar10 * 0xb0 + 0xad) == '\0') {
            lVar15 = *(long *)(param_3 + 0x668) + (long)iVar10 * 0xb0;
            fVar19 = *(float *)(lVar15 + 0x68);
            dVar25 = (double)(*(float *)(lVar15 + 0x5c) / fVar19);
            dVar26 = (double)(*(float *)(lVar15 + 0x58) / fVar19);
            dVar23 = (double)(*(float *)(lVar15 + 0x54) / fVar19);
            dVar27 = dVar21 * dVar25 - dVar22 * dVar26;
            dVar28 = dVar22 * dVar23 - dVar20 * dVar25;
            dVar29 = dVar20 * dVar26 - dVar21 * dVar23;
            dVar27 = dVar27 + dVar27;
            dVar28 = dVar28 + dVar28;
            dVar29 = dVar29 + dVar29;
            local_d0 = dVar25 + dVar29 * dVar24 + (dVar20 * dVar28 - dVar21 * dVar27) +
                       (double)fVar30;
            local_e0 = (undefined *)
                       ((dVar21 * dVar29 - dVar22 * dVar28) + dVar23 + dVar24 * dVar27 +
                       (double)(float)uVar31);
            dStack_d8 = (dVar22 * dVar27 - dVar29 * dVar20) + dVar26 + dVar24 * dVar28 +
                        (double)(float)((ulong)uVar31 >> 0x20);
                    /* try { // try from 00be4e74 to 00be4e7f has its CatchHandler @ 00be5308 */
            FUN_01736c34(&local_188,&local_e0);
          }
          puVar17 = (uint *)(*(long *)(param_3 + 0x648) + ((ulong)*puVar17 & 0x1fffff) * 4);
          uVar13 = *puVar17;
        } while (((*(uint *)puVar9 ^ uVar13) & 0x7fffffff) != 0);
      }
    }
    else {
                    /* try { // try from 00be4e8c to 00be4e97 has its CatchHandler @ 00be52f4 */
      iVar10 = (**(code **)(*plVar2 + 0x38))(plVar2,local_90);
      lVar15 = *(long *)(param_3 + 0x360);
      if (((*PTR_DAT_0199a7e0 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199a7e0), iVar11 != 0))
      {
        *(undefined8 *)PTR_DAT_0199a7e8 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199a7e0);
      }
      iVar11 = *(int *)PTR_DAT_0199a7e8;
      iVar4 = *(int *)(PTR_DAT_0199a7e8 + 4);
      lVar15 = lVar15 + (long)iVar10 * 0xc0;
      piVar3 = (int *)(lVar15 + 0x94);
      iVar10 = *piVar3;
      iVar5 = *(int *)(lVar15 + 0x98);
      while ((iVar10 != iVar11 || (iVar5 != iVar4))) {
                    /* try { // try from 00be4edc to 00be4ee3 has its CatchHandler @ 00be5310 */
        pppppplVar12 = (long ******)FUN_0068b3fc(0x18);
        *(int *)(pppppplVar12 + 2) = iVar10;
        *(int *)((long)pppppplVar12 + 0x14) = iVar5;
        *pppppplVar12 = local_b0;
        pppppplVar12[1] = (long *****)&local_b0;
        local_b0[1] = (long ****)pppppplVar12;
        local_a0 = (char *)((long)local_a0 + 1);
        piVar3 = (int *)(*(long *)(param_3 + 0x308) + (long)*piVar3 * 8);
        iVar10 = *piVar3;
        local_b0 = (long *****)pppppplVar12;
        iVar5 = piVar3[1];
      }
    }
  } while (local_a0 != (char *)0x0);
                    /* try { // try from 00be4f9c to 00be5003 has its CatchHandler @ 00be52dc */
  iVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,param_4);
  if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar10 * 0x150 + 0x10) == '\0') {
LAB_00be5228:
                    /* try { // try from 00be5228 to 00be5237 has its CatchHandler @ 00be52dc */
    FUN_0191138c(local_90,"Attempted to access the value of an uninitialized optional object.");
    local_90[0] = (long ****)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00be5248 to 00be524f has its CatchHandler @ 00be5288 */
    FUN_006be334(local_90);
  }
  else {
    lVar15 = *(long *)(param_3 + 0x290) + (long)iVar10 * 0x150;
    local_e0 = (undefined *)(double)*(float *)(lVar15 + 0x30);
    dStack_d8 = (double)*(float *)(lVar15 + 0x34);
    local_d0 = (double)*(float *)(lVar15 + 0x38);
    FUN_01623c2c(&local_190,&local_e0);
    if (local_a0 != (char *)0x0) {
      (*local_a8)[1] = (long ***)local_b0[1];
      *local_b0[1] = (long ***)*local_a8;
      local_a0 = (char *)0x0;
      pppppplVar12 = (long ******)local_a8;
      while (pppppplVar12 != &local_b0) {
        pppppplVar18 = (long ******)pppppplVar12[1];
        free(pppppplVar12);
        pppppplVar12 = pppppplVar18;
      }
    }
                    /* try { // try from 00be5054 to 00be505f has its CatchHandler @ 00be52ac */
    iVar10 = (**(code **)(*plVar1 + 0x38))(plVar1,param_4);
    if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar10 * 0x150 + 0x10) != '\0') {
      lVar15 = *(long *)(param_3 + 0x290) + (long)iVar10 * 0x150;
      local_b0 = (long *****)(double)*(float *)(lVar15 + 0x30);
      local_a8 = (long *****)(double)*(float *)(lVar15 + 0x34);
      local_a0 = (char *)(double)*(float *)(lVar15 + 0x38);
                    /* try { // try from 00be50a4 to 00be50af has its CatchHandler @ 00be52a0 */
      FUN_01623c2c(&local_190,&local_b0);
      dStack_d8 = param_5[1];
      dVar20 = *param_5;
      local_d0 = param_5[2];
      dVar21 = dVar20 * dVar20 + dStack_d8 * dStack_d8 + local_d0 * local_d0;
      if (dVar21 <= 0.0) {
        local_d0 = param_5[2];
        dStack_d8 = param_5[1];
        local_e0 = (undefined *)*param_5;
      }
      else {
        dVar21 = SQRT(dVar21);
        local_d0 = local_d0 / dVar21;
        local_e0 = (undefined *)(dVar20 / dVar21);
        dStack_d8 = dStack_d8 / dVar21;
      }
                    /* try { // try from 00be5100 to 00be5113 has its CatchHandler @ 00be529c */
      FUN_01622808(param_1,param_2,&local_190,&local_e0);
                    /* try { // try from 00be511c to 00be5127 has its CatchHandler @ 00be5298 */
      iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_e8);
      puVar7 = (undefined8 *)(*(long *)(param_3 + 0x360) + (long)iVar10 * 0xc0);
      uVar31 = *puVar7;
      *(undefined8 *)(param_2 + 0x70) = puVar7[1];
      *(undefined8 *)(param_2 + 0x68) = uVar31;
      local_190 = PTR_DAT_0199d980 + 0x10;
      pvVar8 = local_130;
      puVar7 = (undefined8 *)local_120;
      while (puVar7 != (undefined8 *)0x0) {
        pvVar16 = (void *)*puVar7;
        local_130 = pvVar8;
        free(puVar7);
        pvVar8 = local_130;
        puVar7 = (undefined8 *)pvVar16;
      }
      local_130 = (void *)0x0;
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
      if (local_150 != (void *)0x0) {
        local_148 = local_150;
        free(local_150);
      }
      if (local_168 != (void *)0x0) {
        local_160 = local_168;
        free(local_168);
      }
      if (local_180 != (void *)0x0) {
        pvStack_178 = local_180;
        free(local_180);
      }
      return;
    }
  }
                    /* try { // try from 00be5250 to 00be525f has its CatchHandler @ 00be52ac */
  FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.");
  local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00be5270 to 00be5277 has its CatchHandler @ 00be5278 */
  uVar31 = FUN_006be334(&local_e0);
                    /* catch() { ... } // from try @ 00be5270 with catch @ 00be5278 */
  FUN_01923760(&local_e0);
  local_190 = PTR_DAT_0199d980 + 0x10;
  pvVar8 = local_130;
  puVar7 = (undefined8 *)local_120;
  while (puVar7 != (undefined8 *)0x0) {
    pvVar16 = (void *)*puVar7;
    local_130 = pvVar8;
    free(puVar7);
    pvVar8 = local_130;
    puVar7 = (undefined8 *)pvVar16;
  }
  local_130 = (void *)0x0;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  if (local_150 != (void *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_168 != (void *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if (local_180 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar31);
  }
  pvStack_178 = local_180;
  free(local_180);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar31);
}


// ==== 00be53ec  FUN_00be53ec  size=132

void FUN_00be53ec(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_0199d980 + 0x10);
  __ptr = (undefined8 *)param_1[0xe];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0xc];
  param_1[0xc] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 00be5470  FUN_00be5470  size=8

void FUN_00be5470(long param_1)

{
  FUN_01736c18(param_1 + 8);
  return;
}


// ==== 00be5478  FUN_00be5478  size=136

void FUN_00be5478(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_0199d980 + 0x10);
  __ptr = (undefined8 *)param_1[0xe];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0xc];
  param_1[0xc] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[3] = (long)pvVar1;
  free(pvVar1);
  return;
}


// ==== 00be551c  FUN_00be551c  size=208

void FUN_00be551c(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_58 [2];
  ulong local_50;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  local_50 = *(undefined8 *)(param_2 + 0x28);
  local_58[0] = 4;
                    /* try { // try from 00be556c to 00be557f has its CatchHandler @ 00be55f0 */
  uVar2 = FUN_0147e128(param_1,"centerCaptureTimestamp","");
  FUN_0147dbac(uVar2,local_58);
  FUN_0147da84(local_58);
  local_58[0] = 2;
  local_50 = (ulong)*(byte *)(param_2 + 0x30);
                    /* try { // try from 00be55a4 to 00be55b7 has its CatchHandler @ 00be55ec */
  uVar2 = FUN_0147e128(param_1,"messagePublished","");
  FUN_0147dbac(uVar2,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be560c  FUN_00be560c  size=908

void FUN_00be560c(undefined4 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  ulong local_f8;
  undefined8 uStack_f0;
  void *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined4 local_c8 [2];
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[10] = 0x3f800000;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
                    /* try { // try from 00be5670 to 00be5683 has its CatchHandler @ 00be5998 */
  uVar7 = FUN_0147e128(param_1,"l1Nodes","");
  FUN_0147dbac(uVar7,local_98);
  FUN_0147da84(local_98);
  lVar1 = *(long *)(param_2 + 0x28);
  lVar4 = *(long *)(param_2 + 0x30);
  while( true ) {
    if (lVar1 == lVar4) {
      if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    local_98[0] = 5;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    local_70 = 0x3f800000;
                    /* try { // try from 00be5708 to 00be5713 has its CatchHandler @ 00be59a0 */
    FUN_01911874(&local_e0,lVar1);
    local_b0 = local_d0;
    uStack_b8 = uStack_d8;
    local_c8[0] = 6;
    uStack_d8 = 0;
    local_d0 = (void *)0x0;
    local_c0 = local_e0;
    local_e0 = 0;
                    /* try { // try from 00be5730 to 00be5743 has its CatchHandler @ 00be59a4 */
    uVar7 = FUN_0147e128(local_98,"uuid","");
    FUN_0147dbac(uVar7,local_c8);
    FUN_0147da84(local_c8);
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    local_c0 = (ulong)*(int *)(lVar1 + 0x18);
    local_c8[0] = 4;
                    /* try { // try from 00be5770 to 00be5783 has its CatchHandler @ 00be59c0 */
    uVar7 = FUN_0147e128(local_98,"keyrigCount","");
    FUN_0147dbac(uVar7,local_c8);
    FUN_0147da84(local_c8);
    local_c0 = (ulong)*(int *)(lVar1 + 0x1c);
    local_c8[0] = 4;
                    /* try { // try from 00be57a0 to 00be57b3 has its CatchHandler @ 00be59c4 */
    uVar7 = FUN_0147e128(local_98,"mapPointCount","");
    FUN_0147dbac(uVar7,local_c8);
    FUN_0147da84(local_c8);
    local_c0 = (ulong)*(int *)(lVar1 + 0x20);
    local_c8[0] = 4;
                    /* try { // try from 00be57d0 to 00be57e3 has its CatchHandler @ 00be59c8 */
    uVar7 = FUN_0147e128(local_98,"residualCount","");
    FUN_0147dbac(uVar7,local_c8);
    FUN_0147da84(local_c8);
    local_c0 = (ulong)*(int *)(lVar1 + 0x24);
    local_c8[0] = 4;
                    /* try { // try from 00be5800 to 00be5813 has its CatchHandler @ 00be59cc */
    uVar7 = FUN_0147e128(local_98,"graphEdgeCount","");
    FUN_0147dbac(uVar7,local_c8);
    FUN_0147da84(local_c8);
    local_c8[0] = 1;
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = (void *)0x0;
                    /* try { // try from 00be5834 to 00be5843 has its CatchHandler @ 00be59d0 */
    uVar7 = FUN_0147e128(local_98,"graphEdges","");
    FUN_0147dbac(uVar7,local_c8);
    FUN_0147da84(local_c8);
    lVar5 = *(long *)(lVar1 + 0x30);
    for (lVar2 = *(long *)(lVar1 + 0x28); lVar2 != lVar5; lVar2 = lVar2 + 0x18) {
                    /* try { // try from 00be58ac to 00be58bb has its CatchHandler @ 00be59e8 */
      piVar8 = (int *)FUN_0147e128(local_98,"graphEdges","");
                    /* try { // try from 00be58c0 to 00be58cb has its CatchHandler @ 00be59ec */
      FUN_01911874(&local_f8,lVar2);
      local_b0 = local_e8;
      uStack_b8 = uStack_f0;
      local_c8[0] = 6;
      uStack_f0 = 0;
      local_e8 = (void *)0x0;
      local_c0 = local_f8;
      local_f8 = 0;
      if (*piVar8 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00be5980 to 00be5983 has its CatchHandler @ 00be59f4 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      uVar3 = *(ulong *)(piVar8 + 4);
      if (uVar3 < *(ulong *)(piVar8 + 6)) {
        FUN_0147d688(uVar3,local_c8);
        *(ulong *)(piVar8 + 4) = uVar3 + 0x30;
      }
      else {
                    /* try { // try from 00be591c to 00be5923 has its CatchHandler @ 00be59e4 */
        FUN_00b9420c(piVar8 + 2,local_c8);
      }
      FUN_0147da84(local_c8);
      if ((local_f8 & 1) != 0) {
        free(local_e8);
      }
    }
                    /* try { // try from 00be5860 to 00be589b has its CatchHandler @ 00be59e0 */
    piVar8 = (int *)FUN_0147e128(param_1,"l1Nodes","");
    if (*piVar8 != 1) break;
    uVar3 = *(ulong *)(piVar8 + 4);
    if (uVar3 < *(ulong *)(piVar8 + 6)) {
      FUN_0147d688(uVar3,local_98);
      *(ulong *)(piVar8 + 4) = uVar3 + 0x30;
    }
    else {
      FUN_00b9420c(piVar8 + 2,local_98);
    }
    FUN_0147da84(local_98);
    lVar1 = lVar1 + 0x40;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00be5990 to 00be5993 has its CatchHandler @ 00be599c */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
}


// ==== 00be5a28  FUN_00be5a28  size=1376

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00be5a28(long param_1,long param_2,long *param_3)

{
  ulong *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int *piVar5;
  ulong *puVar6;
  undefined *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  ulong *puVar17;
  uint *puVar18;
  int *piVar19;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  ulong *local_b8;
  ulong *puStack_b0;
  ulong *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  int local_88 [2];
  ulong *local_80;
  ulong *puStack_78;
  ulong *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  
  FUN_00be6088(param_1 + 0x28,*param_3);
  puVar7 = PTR_DAT_01999788;
  if (*param_3 != 0) {
    puVar16 = (ulong *)param_3[1];
    plVar2 = (long *)(param_2 + 0x2b0);
    plVar3 = (long *)(param_2 + 0x1e0);
    plVar4 = (long *)(param_2 + 0x380);
    puVar6 = puVar16 + *param_3;
    do {
      iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar16);
      lVar15 = *(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0;
      puVar1 = (ulong *)(lVar15 + 0xa8);
      local_68 = *(undefined4 *)puVar1;
      uStack_64 = *(undefined4 *)(lVar15 + 0xac);
      local_e0 = *puVar1;
      iVar10 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_e0);
      lVar15 = *(long *)(param_2 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999780), iVar11 != 0))
      {
        *(uint *)puVar7 = *(uint *)puVar7 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      puVar18 = (uint *)(lVar15 + (long)iVar10 * 0x150 + 0xa4);
      uVar12 = *puVar18;
      if (((*(uint *)puVar7 ^ uVar12) & 0x7fffffff) == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        do {
          local_e0 = CONCAT44(local_e0._4_4_,uVar12) & 0xffffffff7fffffff;
          iVar11 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))(param_2 + 0x5f0,&local_e0);
          puVar18 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar18 & 0x1fffff) * 4);
          uVar12 = *puVar18;
          iVar10 = *(int *)(*(long *)(param_2 + 0x668) + (long)iVar11 * 0xb0 + 0x9c) + iVar10;
        } while (((*(uint *)puVar7 ^ uVar12) & 0x7fffffff) != 0);
      }
      local_80 = (ulong *)0x0;
      puStack_78 = (ulong *)0x0;
      local_70 = (ulong *)0x0;
                    /* try { // try from 00be5bb0 to 00be5bbb has its CatchHandler @ 00be6010 */
      iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar16);
      if (0 < *(int *)(*(long *)(param_2 + 0x360) + (long)iVar11 * 0xc0 + 0x44)) {
                    /* try { // try from 00be5bdc to 00be5be7 has its CatchHandler @ 00be5fdc */
        iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar16);
        lVar15 = *(long *)(param_2 + 0x360);
        if (((*PTR_DAT_01999790 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_01999790), iVar13 != 0)
           ) {
          *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
          FUN_01921464(PTR_DAT_01999790);
        }
        for (piVar19 = (int *)(lVar15 + (long)iVar11 * 0xc0 + 0x40);
            *piVar19 != *(int *)PTR_DAT_01999798;
            piVar19 = (int *)(*(long *)(param_2 + 0x3c0) + (long)*piVar19 * 4)) {
                    /* try { // try from 00be5c54 to 00be5c83 has its CatchHandler @ 00be6030 */
          local_88[0] = *piVar19;
          iVar11 = (**(code **)(*plVar4 + 0x38))(plVar4,local_88);
          lVar15 = *(long *)(param_2 + 0x3d8);
          piVar5 = (int *)(lVar15 + (long)iVar11 * 0x40 + 0x30);
          uVar14 = (**(code **)(*plVar2 + 0x30))(plVar2,piVar5);
          uVar12 = (uint)uVar14;
          if ((((-1 < (int)uVar12) && (uVar12 < *(uint *)(param_2 + 0x2ec))) &&
              ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar12 >> 6) * 8) >> (uVar14 & 0x3f)
               & 1) != 0)) &&
             (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar5 * 4) ==
              *(int *)(lVar15 + (long)iVar11 * 0x40 + 0x34))) {
                    /* try { // try from 00be5ccc to 00be5ceb has its CatchHandler @ 00be602c */
            iVar11 = (**(code **)(*plVar4 + 0x38))(plVar4,local_88);
            FUN_0071614c(&local_e0,*(long *)(param_2 + 0x3d8) + (long)iVar11 * 0x40);
                    /* try { // try from 00be5cec to 00be5d03 has its CatchHandler @ 00be6014 */
            FUN_01911fec(&local_a0,&local_e0,0,8,&local_e0);
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
            if (puStack_78 < local_70) {
              puStack_78[2] = (ulong)local_90;
              puStack_78[1] = uStack_98;
              *puStack_78 = local_a0;
              puStack_78 = puStack_78 + 3;
            }
            else {
                    /* try { // try from 00be5d20 to 00be5d2b has its CatchHandler @ 00be5fe0 */
              FUN_0086db1c(&local_80,&local_a0);
              if ((local_a0 & 1) != 0) {
                free(local_90);
              }
            }
          }
        }
      }
      local_a0 = *puVar16;
                    /* try { // try from 00be5d48 to 00be5d57 has its CatchHandler @ 00be600c */
      FUN_00cbeed8(&local_e0,param_2,&local_a0);
                    /* try { // try from 00be5d60 to 00be5d6b has its CatchHandler @ 00be5ffc */
      iVar11 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar16);
      local_c8 = *(undefined4 *)(*(long *)(param_2 + 0x360) + (long)iVar11 * 0xc0 + 0xa4);
                    /* try { // try from 00be5d90 to 00be5d9b has its CatchHandler @ 00be5ff8 */
      iVar11 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_68);
      uStack_c4 = *(undefined4 *)(*(long *)(param_2 + 0x290) + (long)iVar11 * 0x150 + 0xa8);
      iStack_c0 = iVar10;
                    /* try { // try from 00be5db8 to 00be5dc3 has its CatchHandler @ 00be5ff4 */
      iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,puVar16);
      puVar9 = local_70;
      puVar8 = puStack_78;
      puVar17 = local_80;
      uStack_bc = *(undefined4 *)(*(long *)(param_2 + 0x360) + (long)iVar10 * 0xc0 + 0x44);
      puStack_b0 = puStack_78;
      local_b8 = local_80;
      local_a8 = local_70;
      local_80 = (ulong *)0x0;
      puStack_78 = (ulong *)0x0;
      local_70 = (ulong *)0x0;
      puVar1 = *(ulong **)(param_1 + 0x30);
      if (puVar1 < *(ulong **)(param_1 + 0x38)) {
        puVar1[2] = (ulong)local_d0;
        puVar1[1] = uStack_d8;
        *puVar1 = local_e0;
        uStack_d8 = 0;
        local_d0 = (void *)0x0;
        local_e0 = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[5] = 0;
        puVar1[4] = CONCAT44(uStack_bc,iStack_c0);
        puVar1[3] = CONCAT44(uStack_c4,local_c8);
        puVar1[5] = (ulong)puVar17;
        puVar1[6] = (ulong)puVar8;
        puVar1[7] = (ulong)puVar9;
        local_b8 = (ulong *)0x0;
        puStack_b0 = (ulong *)0x0;
        local_a8 = (ulong *)0x0;
        *(ulong **)(param_1 + 0x30) = puVar1 + 8;
      }
      else {
                    /* try { // try from 00be5e58 to 00be5e63 has its CatchHandler @ 00be5f88 */
        FUN_00be695c(param_1 + 0x28,&local_e0);
        puVar1 = local_b8;
        puVar17 = puStack_b0;
        if (local_b8 != (ulong *)0x0) {
          while (puVar8 = puVar17, puVar8 != puVar1) {
            puVar17 = puVar8 + -3;
            if ((*puVar17 & 1) != 0) {
              free((void *)puVar8[-1]);
            }
          }
          puStack_b0 = puVar1;
          free(local_b8);
        }
      }
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      puVar1 = local_80;
      puVar17 = puStack_78;
      if (local_80 != (ulong *)0x0) {
        while (puVar8 = puVar17, puVar8 != puVar1) {
          puVar17 = puVar8 + -3;
          if ((*puVar17 & 1) != 0) {
            free((void *)puVar8[-1]);
          }
        }
        puStack_78 = puVar1;
        free(local_80);
      }
      puVar16 = puVar16 + 1;
    } while (puVar16 != puVar6);
  }
  return;
}


// ==== 00be6088  FUN_00be6088  size=452

void FUN_00be6088(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  byte *__ptr;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  __ptr = (byte *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 6) < param_2) {
    if (param_2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar14 = param_1[1];
    lVar9 = FUN_0068b3fc(param_2 * 0x40);
    uVar7 = lVar14 - (long)__ptr;
    lVar1 = lVar9 + uVar7;
    lVar2 = lVar9 + param_2 * 0x40;
    if (uVar7 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar12 = (long)__ptr - lVar14;
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar5 = uVar12;
      if ((long)uVar12 <= (long)uVar7) {
        uVar5 = uVar7;
      }
      uVar11 = 0;
      do {
        lVar3 = lVar14 + uVar11;
        uVar18 = *(undefined8 *)(lVar3 + -0x38);
        uVar17 = *(undefined8 *)(lVar3 + -0x40);
        lVar4 = lVar9 + uVar6 * (uVar5 >> 6) * 0x40 + uVar11;
        uVar11 = uVar11 - 0x40;
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar3 + -0x30);
        *(undefined8 *)(lVar4 + -0x38) = uVar18;
        *(undefined8 *)(lVar4 + -0x40) = uVar17;
        uVar18 = *(undefined8 *)(lVar3 + -0x20);
        uVar17 = *(undefined8 *)(lVar3 + -0x28);
        *(undefined8 *)(lVar3 + -0x38) = 0;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0x40) = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        *(undefined8 *)(lVar4 + -8) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x20) = uVar18;
        *(undefined8 *)(lVar4 + -0x28) = uVar17;
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
        *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar4 + -8) = *(undefined8 *)(lVar3 + -8);
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined8 *)(lVar3 + -8) = 0;
      } while (uVar12 != uVar11);
      uVar6 = uVar7;
      if ((long)uVar7 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      __ptr = (byte *)*param_1;
      pbVar13 = (byte *)param_1[1];
      if ((long)uVar12 <= (long)uVar7) {
        uVar12 = uVar7;
      }
      *param_1 = lVar9 + uVar6 * (uVar12 >> 6) * 0x40 + uVar11;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pbVar8 = pbVar13, pbVar8 != __ptr) {
        pbVar15 = *(byte **)(pbVar8 + -0x18);
        pbVar13 = pbVar8 + -0x40;
        if (pbVar15 != (byte *)0x0) {
          pbVar10 = *(byte **)(pbVar8 + -0x10);
          pbVar16 = pbVar15;
          if (pbVar10 != pbVar15) {
            do {
              pbVar16 = pbVar10 + -0x18;
              if ((*pbVar16 & 1) != 0) {
                free(*(void **)(pbVar10 + -8));
              }
              pbVar10 = pbVar16;
            } while (pbVar15 != pbVar16);
            pbVar16 = *(byte **)(pbVar8 + -0x18);
          }
          *(byte **)(pbVar8 + -0x10) = pbVar15;
          free(pbVar16);
        }
        if ((*pbVar13 & 1) != 0) {
          free(*(void **)(pbVar8 + -0x30));
        }
      }
    }
    if (__ptr != (byte *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00be624c  FUN_00be624c  size=148

void FUN_00be624c(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_58 [2];
  long local_50;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  local_50 = (long)*(int *)(param_2 + 0x28);
  local_58[0] = 4;
                    /* try { // try from 00be6298 to 00be62ab has its CatchHandler @ 00be62e0 */
  uVar2 = FUN_0147e128(param_1,"anchorCount","");
  FUN_0147dbac(uVar2,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be62fc  FUN_00be62fc  size=148

void FUN_00be62fc(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_58 [2];
  long local_50;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  local_50 = (long)*(int *)(param_2 + 0x28);
  local_58[0] = 4;
                    /* try { // try from 00be6348 to 00be635b has its CatchHandler @ 00be6390 */
  uVar2 = FUN_0147e128(param_1,"anchorCount","");
  FUN_0147dbac(uVar2,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be63ac  FUN_00be63ac  size=152

void FUN_00be63ac(undefined4 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_58 [2];
  ulong local_50;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  local_58[0] = 2;
  local_50 = (ulong)*(byte *)(param_2 + 0x28);
                    /* try { // try from 00be63fc to 00be640f has its CatchHandler @ 00be6444 */
  uVar2 = FUN_0147e128(param_1,"doMapMerge","");
  FUN_0147dbac(uVar2,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be6460  FUN_00be6460  size=788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be6460(undefined4 *param_1,char *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined1 local_80;
  char acStack_7f [9];
  undefined5 uStack_76;
  char cStack_71;
  undefined1 local_70;
  char acStack_6f [9];
  undefined5 uStack_66;
  char cStack_61;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  local_40 = param_2;
  switch(*(undefined4 *)(param_2 + 0x28)) {
  case 0:
    local_70 = 0x10;
    builtin_strncpy(acStack_6f,"NoAction",9);
    break;
  case 1:
    local_70 = 0x2c;
    acStack_6f._0_6_ = (undefined6)s_CoarseLocalizationOnly_00370312._0_7_;
    acStack_6f[6] = SUB71(s_CoarseLocalizationOnly_00370312._0_7_,6);
    acStack_6f[7] = s_CoarseLocalizationOnly_00370312[7];
    acStack_6f[8] = (char)s_CoarseLocalizationOnly_00370312._8_7_;
    uStack_66 = SUB75(s_CoarseLocalizationOnly_00370312._8_7_,1);
    cStack_61 = SUB71(s_CoarseLocalizationOnly_00370312._8_7_,6);
    local_40 = (char *)0x796c6e4f6e6f69;
    break;
  case 2:
    local_70 = 0x28;
    acStack_6f._0_6_ = (undefined6)s_FineLocalizationOnly_00370329._0_7_;
    acStack_6f[6] = SUB71(s_FineLocalizationOnly_00370329._0_7_,6);
    acStack_6f[7] = s_FineLocalizationOnly_00370329[7];
    acStack_6f[8] = (char)s_FineLocalizationOnly_00370329._8_7_;
    uStack_66 = SUB75(s_FineLocalizationOnly_00370329._8_7_,1);
    cStack_61 = SUB71(s_FineLocalizationOnly_00370329._8_7_,6);
    local_40 = (char *)0x796c6e4f6e;
    break;
  case 3:
                    /* try { // try from 00be654c to 00be6553 has its CatchHandler @ 00be677c */
    local_40 = (char *)FUN_0068b3fc(0x20);
    uVar6 = _UNK_0040ef28;
    uVar5 = _DAT_0040ef20;
    uVar4 = s_CoarseAndFineLocalization_0038fdc5._17_8_;
    uVar3 = s_CoarseAndFineLocalization_0038fdc5._0_8_;
    uVar2 = CONCAT17(s_CoarseAndFineLocalization_0038fdc5[0x10],
                     s_CoarseAndFineLocalization_0038fdc5._9_7_);
    uVar7 = CONCAT71(s_CoarseAndFineLocalization_0038fdc5._9_7_,
                     s_CoarseAndFineLocalization_0038fdc5[8]);
    local_40[0x19] = '\0';
    acStack_6f[7] = (char)uVar6;
    acStack_6f[8] = (char)((ulong)uVar6 >> 8);
    uStack_66 = (undefined5)((ulong)uVar6 >> 0x10);
    cStack_61 = (char)((ulong)uVar6 >> 0x38);
    local_70 = (undefined1)uVar5;
    acStack_6f._0_6_ = (undefined6)((ulong)uVar5 >> 8);
    acStack_6f[6] = (char)((ulong)uVar5 >> 0x38);
    *(undefined8 *)(local_40 + 0x11) = uVar4;
    *(undefined8 *)(local_40 + 9) = uVar2;
    *(undefined8 *)(local_40 + 8) = uVar7;
    *(undefined8 *)local_40 = uVar3;
    break;
  case 4:
    local_70 = 0x1c;
    acStack_6f[0] = s_batchLoadSubmapList_003741e8[5];
    acStack_6f[1] = s_batchLoadSubmapList_003741e8[6];
    acStack_6f[2] = s_batchLoadSubmapList_003741e8[7];
    acStack_6f[3] = s_batchLoadSubmapList_003741e8[8];
    acStack_6f[4] = s_batchLoadSubmapList_003741e8[9];
    acStack_6f[5] = s_batchLoadSubmapList_003741e8[10];
    acStack_6f[6] = (char)s_batchLoadSubmapList_003741e8._11_2_;
    acStack_6f[7] = SUB21(s_batchLoadSubmapList_003741e8._11_2_,1);
    acStack_6f[8] = (char)s_batchLoadSubmapList_003741e8._13_6_;
    uStack_66 = SUB65(s_batchLoadSubmapList_003741e8._13_6_,1);
    cStack_61 = '\0';
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00be6768 to 00be676b has its CatchHandler @ 00be677c */
    abort();
  }
  uStack_48 = CONCAT17(cStack_61,CONCAT52(uStack_66,CONCAT11(acStack_6f[8],acStack_6f[7])));
  local_50 = CONCAT17(acStack_6f[6],CONCAT61(acStack_6f._0_6_,local_70));
  local_58[0] = 6;
                    /* try { // try from 00be65d0 to 00be65e3 has its CatchHandler @ 00be6788 */
  uVar7 = FUN_0147e128(param_1,"lastState","");
  FUN_0147dbac(uVar7,local_58);
  pcVar8 = (char *)FUN_0147da84(local_58);
  switch(*(undefined4 *)(param_2 + 0x2c)) {
  case 0:
    local_80 = 0x10;
    builtin_strncpy(acStack_7f,"NoAction",9);
    break;
  case 1:
    local_80 = 0x2c;
    acStack_7f._0_6_ = (undefined6)s_CoarseLocalizationOnly_00370312._0_7_;
    acStack_7f[6] = SUB71(s_CoarseLocalizationOnly_00370312._0_7_,6);
    acStack_7f[7] = s_CoarseLocalizationOnly_00370312[7];
    acStack_7f[8] = (char)s_CoarseLocalizationOnly_00370312._8_7_;
    uStack_76 = SUB75(s_CoarseLocalizationOnly_00370312._8_7_,1);
    cStack_71 = SUB71(s_CoarseLocalizationOnly_00370312._8_7_,6);
    pcVar8 = (char *)0x796c6e4f6e6f69;
    break;
  case 2:
    local_80 = 0x28;
    acStack_7f._0_6_ = (undefined6)s_FineLocalizationOnly_00370329._0_7_;
    acStack_7f[6] = SUB71(s_FineLocalizationOnly_00370329._0_7_,6);
    acStack_7f[7] = s_FineLocalizationOnly_00370329[7];
    acStack_7f[8] = (char)s_FineLocalizationOnly_00370329._8_7_;
    uStack_76 = SUB75(s_FineLocalizationOnly_00370329._8_7_,1);
    cStack_71 = SUB71(s_FineLocalizationOnly_00370329._8_7_,6);
    pcVar8 = (char *)0x796c6e4f6e;
    break;
  case 3:
                    /* try { // try from 00be66a0 to 00be66a7 has its CatchHandler @ 00be6774 */
    pcVar8 = (char *)FUN_0068b3fc(0x20);
    uVar6 = _UNK_0040ef28;
    uVar5 = _DAT_0040ef20;
    uVar4 = s_CoarseAndFineLocalization_0038fdc5._17_8_;
    uVar3 = s_CoarseAndFineLocalization_0038fdc5._0_8_;
    uVar2 = CONCAT17(s_CoarseAndFineLocalization_0038fdc5[0x10],
                     s_CoarseAndFineLocalization_0038fdc5._9_7_);
    uVar7 = CONCAT71(s_CoarseAndFineLocalization_0038fdc5._9_7_,
                     s_CoarseAndFineLocalization_0038fdc5[8]);
    pcVar8[0x19] = '\0';
    acStack_7f[7] = (char)uVar6;
    acStack_7f[8] = (char)((ulong)uVar6 >> 8);
    uStack_76 = (undefined5)((ulong)uVar6 >> 0x10);
    cStack_71 = (char)((ulong)uVar6 >> 0x38);
    local_80 = (undefined1)uVar5;
    acStack_7f._0_6_ = (undefined6)((ulong)uVar5 >> 8);
    acStack_7f[6] = (char)((ulong)uVar5 >> 0x38);
    *(undefined8 *)(pcVar8 + 0x11) = uVar4;
    *(undefined8 *)(pcVar8 + 9) = uVar2;
    *(undefined8 *)(pcVar8 + 8) = uVar7;
    *(undefined8 *)pcVar8 = uVar3;
    break;
  case 4:
    local_80 = 0x1c;
    acStack_7f[0] = s_batchLoadSubmapList_003741e8[5];
    acStack_7f[1] = s_batchLoadSubmapList_003741e8[6];
    acStack_7f[2] = s_batchLoadSubmapList_003741e8[7];
    acStack_7f[3] = s_batchLoadSubmapList_003741e8[8];
    acStack_7f[4] = s_batchLoadSubmapList_003741e8[9];
    acStack_7f[5] = s_batchLoadSubmapList_003741e8[10];
    acStack_7f[6] = (char)s_batchLoadSubmapList_003741e8._11_2_;
    acStack_7f[7] = SUB21(s_batchLoadSubmapList_003741e8._11_2_,1);
    acStack_7f[8] = (char)s_batchLoadSubmapList_003741e8._13_6_;
    uStack_76 = SUB65(s_batchLoadSubmapList_003741e8._13_6_,1);
    cStack_71 = '\0';
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00be676c to 00be676f has its CatchHandler @ 00be6774 */
    abort();
  }
  uStack_48 = CONCAT17(cStack_71,CONCAT52(uStack_76,CONCAT11(acStack_7f[8],acStack_7f[7])));
  local_50 = CONCAT17(acStack_7f[6],CONCAT61(acStack_7f._0_6_,local_80));
  local_58[0] = 6;
  local_40 = pcVar8;
                    /* try { // try from 00be6724 to 00be6737 has its CatchHandler @ 00be6784 */
  uVar7 = FUN_0147e128(param_1,"newState","");
  FUN_0147dbac(uVar7,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00be67a4  FUN_00be67a4  size=216

void FUN_00be67a4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)param_1[5];
  *param_1 = (long)(PTR_DAT_019998d0 + 0x10);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    pbVar3 = (byte *)param_1[6];
    if ((byte *)param_1[6] != pbVar2) {
      do {
        pbVar5 = *(byte **)(pbVar3 + -0x18);
        pbVar4 = pbVar3 + -0x40;
        if (pbVar5 != (byte *)0x0) {
          pbVar1 = *(byte **)(pbVar3 + -0x10);
          pbVar6 = pbVar5;
          if (pbVar1 != pbVar5) {
            do {
              pbVar6 = pbVar1 + -0x18;
              if ((*pbVar6 & 1) != 0) {
                free(*(void **)(pbVar1 + -8));
              }
              pbVar1 = pbVar6;
            } while (pbVar5 != pbVar6);
            pbVar6 = *(byte **)(pbVar3 + -0x18);
          }
          *(byte **)(pbVar3 + -0x10) = pbVar5;
          free(pbVar6);
        }
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar3 + -0x30));
        }
        pbVar3 = pbVar4;
      } while (pbVar4 != pbVar2);
      pbVar4 = (byte *)param_1[5];
    }
    param_1[6] = (long)pbVar2;
    free(pbVar4);
  }
  FUN_0068f824(param_1);
  return;
}


// ==== 00be687c  FUN_00be687c  size=224

void FUN_00be687c(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)param_1[5];
  *param_1 = (long)(PTR_DAT_019998d0 + 0x10);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    pbVar3 = (byte *)param_1[6];
    if ((byte *)param_1[6] != pbVar2) {
      do {
        pbVar5 = *(byte **)(pbVar3 + -0x18);
        pbVar4 = pbVar3 + -0x40;
        if (pbVar5 != (byte *)0x0) {
          pbVar1 = *(byte **)(pbVar3 + -0x10);
          pbVar6 = pbVar5;
          if (pbVar1 != pbVar5) {
            do {
              pbVar6 = pbVar1 + -0x18;
              if ((*pbVar6 & 1) != 0) {
                free(*(void **)(pbVar1 + -8));
              }
              pbVar1 = pbVar6;
            } while (pbVar5 != pbVar6);
            pbVar6 = *(byte **)(pbVar3 + -0x18);
          }
          *(byte **)(pbVar3 + -0x10) = pbVar5;
          free(pbVar6);
        }
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar3 + -0x30));
        }
        pbVar3 = pbVar4;
      } while (pbVar4 != pbVar2);
      pbVar4 = (byte *)param_1[5];
    }
    param_1[6] = (long)pbVar2;
    free(pbVar4);
  }
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00be695c  FUN_00be695c  size=504

void FUN_00be695c(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined8 *puVar3;
  byte *__ptr;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar9 = param_1[1] - *param_1 >> 6;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar6 = lVar4 >> 5;
  if (uVar2 <= uVar6) {
    uVar2 = uVar6;
  }
  if (0x1fffffffffffffe < (ulong)(lVar4 >> 6)) {
    uVar2 = 0x3ffffffffffffff;
  }
  if (uVar2 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar2 << 6);
  }
  uVar13 = param_2[1];
  uVar12 = *param_2;
  puVar3 = (undefined8 *)(lVar4 + lVar9 * 0x40);
  puVar3[2] = param_2[2];
  puVar3[1] = uVar13;
  *puVar3 = uVar12;
  uVar13 = param_2[4];
  uVar12 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[4] = uVar13;
  puVar3[3] = uVar12;
  uVar12 = param_2[5];
  puVar3[6] = param_2[6];
  puVar3[5] = uVar12;
  puVar3[7] = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  __ptr = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  lVar4 = lVar4 + uVar2 * 0x40;
  if (pbVar8 == __ptr) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar3 + 8);
    param_1[2] = lVar4;
  }
  else {
    lVar9 = 0;
    do {
      uVar13 = *(undefined8 *)(pbVar8 + lVar9 + -0x38);
      uVar12 = *(undefined8 *)(pbVar8 + lVar9 + -0x40);
      lVar7 = lVar9 + -0x40;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x30) = *(undefined8 *)(pbVar8 + lVar9 + -0x30);
      *(undefined8 *)((long)puVar3 + lVar9 + -0x38) = uVar13;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x40) = uVar12;
      uVar13 = *(undefined8 *)(pbVar8 + lVar9 + -0x20);
      uVar12 = *(undefined8 *)(pbVar8 + lVar9 + -0x28);
      pbVar1 = pbVar8 + lVar9 + -0x38;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar8 + lVar9 + -0x30;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar8 + lVar9 + -0x40;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x10) = 0;
      *(undefined8 *)((long)puVar3 + lVar9 + -8) = 0;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x20) = uVar13;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x28) = uVar12;
      *(undefined8 *)((long)puVar3 + lVar9 + -0x18) = *(undefined8 *)(pbVar8 + lVar9 + -0x18);
      *(undefined8 *)((long)puVar3 + lVar9 + -0x10) = *(undefined8 *)(pbVar8 + lVar9 + -0x10);
      *(undefined8 *)((long)puVar3 + lVar9 + -8) = *(undefined8 *)(pbVar8 + lVar9 + -8);
      pbVar1 = pbVar8 + lVar9 + -0x18;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar8 + lVar9 + -0x10;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar8 + lVar9 + -8;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      lVar9 = lVar7;
    } while ((long)__ptr - (long)pbVar8 != lVar7);
    __ptr = (byte *)*param_1;
    pbVar8 = (byte *)param_1[1];
    *param_1 = (long)puVar3 + lVar7;
    param_1[1] = (long)(puVar3 + 8);
    param_1[2] = lVar4;
    while (pbVar1 = pbVar8, pbVar1 != __ptr) {
      pbVar10 = *(byte **)(pbVar1 + -0x18);
      pbVar8 = pbVar1 + -0x40;
      if (pbVar10 != (byte *)0x0) {
        pbVar5 = *(byte **)(pbVar1 + -0x10);
        pbVar11 = pbVar10;
        if (pbVar5 != pbVar10) {
          do {
            pbVar11 = pbVar5 + -0x18;
            if ((*pbVar11 & 1) != 0) {
              free(*(void **)(pbVar5 + -8));
            }
            pbVar5 = pbVar11;
          } while (pbVar10 != pbVar11);
          pbVar11 = *(byte **)(pbVar1 + -0x18);
        }
        *(byte **)(pbVar1 + -0x10) = pbVar10;
        free(pbVar11);
      }
      if ((*pbVar8 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x30));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00be6b54  FUN_00be6b54  size=184

void FUN_00be6b54(long param_1,undefined8 param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = FUN_00d1e03c(param_2);
  FUN_00b64afc((float)uVar3,param_1 + 8);
  uVar3 = FUN_00d1e04c(param_2);
  FUN_00b64afc((float)uVar3,param_1 + 0x5c0);
  uVar3 = FUN_00d1e044(param_2);
  FUN_00b64afc((float)uVar3,param_1 + 0xb78);
  uVar2 = FUN_00d1e054(param_2);
  FUN_00b64afc((float)uVar2,param_1 + 0x1130);
  bVar1 = FUN_00d1e08c(param_2);
  FUN_00b64afc((float)bVar1,param_1 + 0x16e8);
  FUN_007ab3cc(param_2);
  FUN_00b64afc(param_1 + 0x1ca0);
  return;
}


// ==== 00be6c0c  FUN_00be6c0c  size=1592

void FUN_00be6c0c(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_170;
  uint local_168;
  ulong local_160 [3];
  undefined8 uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  ulong local_110;
  undefined8 uStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar9 = *(long *)(param_1 + 0x20);
  lVar10 = *(long *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (lVar9 == lVar10) {
    uVar15 = 0x7fc00000;
LAB_00be6ce4:
    uVar11 = 0x7fc00000;
    lVar10 = *(long *)(param_1 + 0x5d8);
    lVar9 = *(long *)(param_1 + 0x5e0);
    if (lVar10 == lVar9) goto LAB_00be6db4;
LAB_00be6cf8:
    lVar8 = (long)((float)(ulong)(lVar9 - lVar10 >> 2) * 0.5);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar10,lVar10 + lVar8 * 4,lVar9,local_160);
    }
    else {
      FUN_00753ce4(lVar10,lVar9);
    }
    lVar9 = *(long *)(param_1 + 0x5d8);
    lVar10 = *(long *)(param_1 + 0x5e0);
    uVar12 = *(uint *)(lVar9 + lVar8 * 4);
    if (lVar9 == lVar10) goto LAB_00be6db8;
    lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.99);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
    }
    else {
      FUN_00753ce4(lVar9,lVar10);
    }
    uVar13 = *(uint *)(*(long *)(param_1 + 0x5d8) + lVar8 * 4);
    lVar10 = *(long *)(param_1 + 0xb90);
    lVar9 = *(long *)(param_1 + 0xb98);
    if (lVar10 != lVar9) goto LAB_00be6dcc;
  }
  else {
    lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.5);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
      lVar9 = *(long *)(param_1 + 0x20);
      lVar10 = *(long *)(param_1 + 0x28);
      uVar15 = *(uint *)(lVar9 + lVar8 * 4);
      if (lVar9 == lVar10) goto LAB_00be6ce4;
    }
    else {
      FUN_00753ce4(lVar9,lVar10);
      lVar9 = *(long *)(param_1 + 0x20);
      lVar10 = *(long *)(param_1 + 0x28);
      uVar15 = *(uint *)(lVar9 + lVar8 * 4);
      if (lVar9 == lVar10) goto LAB_00be6ce4;
    }
    lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.99);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
    }
    else {
      FUN_00753ce4(lVar9,lVar10);
    }
    uVar11 = *(uint *)(*(long *)(param_1 + 0x20) + lVar8 * 4);
    lVar10 = *(long *)(param_1 + 0x5d8);
    lVar9 = *(long *)(param_1 + 0x5e0);
    if (lVar10 != lVar9) goto LAB_00be6cf8;
LAB_00be6db4:
    uVar12 = 0x7fc00000;
LAB_00be6db8:
    uVar13 = 0x7fc00000;
    lVar10 = *(long *)(param_1 + 0xb90);
    lVar9 = *(long *)(param_1 + 0xb98);
    if (lVar10 != lVar9) {
LAB_00be6dcc:
      lVar8 = (long)((float)(ulong)(lVar9 - lVar10 >> 2) * 0.5);
      uVar2 = FUN_016ec6a0();
      if ((uVar2 & 1) == 0) {
        FUN_00755054(lVar10,lVar10 + lVar8 * 4,lVar9,local_160);
      }
      else {
        FUN_00753ce4(lVar10,lVar9);
      }
      lVar9 = *(long *)(param_1 + 0xb90);
      lVar10 = *(long *)(param_1 + 0xb98);
      uVar14 = *(uint *)(lVar9 + lVar8 * 4);
      if (lVar9 == lVar10) {
        uVar3 = 0x7fc00000;
      }
      else {
        lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.99);
        uVar2 = FUN_016ec6a0();
        if ((uVar2 & 1) == 0) {
          FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
        }
        else {
          FUN_00753ce4(lVar9,lVar10);
        }
        uVar3 = *(uint *)(*(long *)(param_1 + 0xb90) + lVar8 * 4);
      }
      goto LAB_00be6eb8;
    }
  }
  uVar14 = 0x7fc00000;
  uVar3 = 0x7fc00000;
LAB_00be6eb8:
  lVar10 = *(long *)(param_1 + 0x1148);
  lVar9 = *(long *)(param_1 + 0x1150);
  if (lVar10 == lVar9) {
    local_168 = 0x7fc00000;
    uVar4 = 0x7fc00000;
  }
  else {
    lVar8 = (long)((float)(ulong)(lVar9 - lVar10 >> 2) * 0.5);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar10,lVar10 + lVar8 * 4,lVar9,local_160);
    }
    else {
      FUN_00753ce4(lVar10,lVar9);
    }
    lVar9 = *(long *)(param_1 + 0x1148);
    lVar10 = *(long *)(param_1 + 0x1150);
    local_168 = *(uint *)(lVar9 + lVar8 * 4);
    if (lVar9 == lVar10) {
      uVar4 = 0x7fc00000;
    }
    else {
      lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.99);
      uVar2 = FUN_016ec6a0();
      if ((uVar2 & 1) == 0) {
        FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
      }
      else {
        FUN_00753ce4(lVar9,lVar10);
      }
      uVar4 = *(uint *)(*(long *)(param_1 + 0x1148) + lVar8 * 4);
    }
  }
  lVar10 = *(long *)(param_1 + 0x1700);
  lVar9 = *(long *)(param_1 + 0x1708);
  if (lVar10 == lVar9) {
    local_170 = 0x7fc00000;
    uVar5 = 0x7fc00000;
  }
  else {
    lVar8 = (long)((float)(ulong)(lVar9 - lVar10 >> 2) * 0.5);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar10,lVar10 + lVar8 * 4,lVar9,local_160);
    }
    else {
      FUN_00753ce4(lVar10,lVar9);
    }
    lVar9 = *(long *)(param_1 + 0x1700);
    lVar10 = *(long *)(param_1 + 0x1708);
    local_170 = *(uint *)(lVar9 + lVar8 * 4);
    if (lVar9 == lVar10) {
      uVar5 = 0x7fc00000;
    }
    else {
      lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.99);
      uVar2 = FUN_016ec6a0();
      if ((uVar2 & 1) == 0) {
        FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
      }
      else {
        FUN_00753ce4(lVar9,lVar10);
      }
      uVar5 = *(uint *)(*(long *)(param_1 + 0x1700) + lVar8 * 4);
    }
  }
  lVar10 = *(long *)(param_1 + 0x1cb8);
  lVar9 = *(long *)(param_1 + 0x1cc0);
  if (lVar10 == lVar9) {
    uVar7 = 0x7fc00000;
    uVar6 = 0x7fc00000;
  }
  else {
    lVar8 = (long)((float)(ulong)(lVar9 - lVar10 >> 2) * 0.5);
    uVar2 = FUN_016ec6a0();
    if ((uVar2 & 1) == 0) {
      FUN_00755054(lVar10,lVar10 + lVar8 * 4,lVar9,local_160);
    }
    else {
      FUN_00753ce4(lVar10,lVar9);
    }
    lVar9 = *(long *)(param_1 + 0x1cb8);
    lVar10 = *(long *)(param_1 + 0x1cc0);
    uVar7 = *(uint *)(lVar9 + lVar8 * 4);
    if (lVar9 == lVar10) {
      uVar6 = 0x7fc00000;
    }
    else {
      lVar8 = (long)((float)(ulong)(lVar10 - lVar9 >> 2) * 0.99);
      uVar2 = FUN_016ec6a0();
      if ((uVar2 & 1) == 0) {
        FUN_00755054(lVar9,lVar9 + lVar8 * 4,lVar10,local_160);
      }
      else {
        FUN_00753ce4(lVar9,lVar10);
      }
      uVar6 = *(uint *)(*(long *)(param_1 + 0x1cb8) + lVar8 * 4);
    }
  }
  local_160[0] = (ulong)uVar1;
  local_160[2] = (ulong)uVar15;
  local_140 = (ulong)uVar11;
  local_130 = (ulong)uVar12;
  local_120 = (ulong)uVar13;
  local_110 = (ulong)uVar14;
  local_100 = (ulong)uVar3;
  local_f0 = (ulong)local_168;
  local_e0 = (ulong)uVar4;
  local_d0 = (ulong)local_170;
  local_c0 = (ulong)uVar5;
  local_b0 = (ulong)uVar7;
  local_a0 = (ulong)uVar6;
  local_160[1] = 0;
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  uStack_108 = 0;
  uStack_f8 = 0;
  uStack_e8 = 0;
  uStack_d8 = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  local_78 = *(undefined8 *)(param_2 + 0x10);
  local_88[0] = PTR_DAT_01997928 + 0x10;
  uStack_70 = local_78;
  local_68 = param_2;
  FUN_0068fde8(local_88,
               "  numSamples = {}\n  numFramesObserved:         p50 = {} p99 = {}\n  numFramesUnmatched:        p50 = {} p99 = {}\n  numObservations:           p50 = {} p99 = {}\n  numTimesUsedForReloc:      p50 = {} p99 = {}\n  numSessions:               p50 = {} p99 = {}\n  largestCovarianceEigenVal: p50 = {} p99 = {}\n"
               ,300,0x9999999999991,local_160,0);
  return;
}


// ==== 00be7244  FUN_00be7244  size=96

void FUN_00be7244(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined2 local_2c [2];
  undefined1 auStack_28 [8];
  undefined2 *local_18;
  
  local_2c[0] = FUN_00d1e410(param_2);
  local_18 = local_2c;
  lVar1 = FUN_00be74ac(param_1,local_2c,&DAT_00458366,&local_18,auStack_28);
  FUN_00be6b54(lVar1 + 0x18,param_2);
  return;
}


// ==== 00be72a4  FUN_00be72a4  size=492

void FUN_00be72a4(long param_1,long param_2)

{
  undefined *puVar1;
  undefined2 uVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_b8 [10];
  undefined1 local_ae;
  undefined1 local_aa;
  undefined1 local_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  uint uStack_a4;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  plVar3 = *(long **)(param_1 + 0x10);
  if (plVar3 != (long *)0x0) {
    pcVar4 = (char *)((ulong)local_b8 | 1);
    puVar1 = PTR_DAT_01997928 + 0x10;
    do {
      uVar6 = s_BundleAdjustCulling_0039ac61._0_8_;
      uVar5 = s_MapSummarization_0038f967._0_8_;
      switch((short)plVar3[2]) {
      case 0:
        local_b8[0] = 0x12;
        *(undefined8 *)pcVar4 = s_NotCulled_003a91f2._0_8_;
        uStack_98 = 9;
        pcVar4[8] = 'd';
        local_ae = 0;
        break;
      case 1:
        uVar2 = 0x7265;
        uVar5 = s_UntrackedByTracker_00385515._0_8_;
        uVar6 = s_UntrackedByTracker_00385515._8_8_;
        goto LAB_00be739c;
      case 2:
        uVar2 = 0x736e;
        uVar5 = s_TooFewObservations_0037ac5c._0_8_;
        uVar6 = s_TooFewObservations_0037ac5c._8_8_;
LAB_00be739c:
        local_b8[0] = 0x24;
        *(undefined2 *)(pcVar4 + 0x10) = uVar2;
        *(undefined8 *)(pcVar4 + 8) = uVar6;
        *(undefined8 *)pcVar4 = uVar5;
        uStack_a5 = 0;
        uStack_98 = 0x12;
        break;
      case 3:
        uVar5 = CONCAT35(s_KeyrigCulling_0039ac75._5_3_,s_KeyrigCulling_0039ac75._0_5_);
        local_b8[0] = 0x1a;
        *(ulong *)(pcVar4 + 5) =
             CONCAT53(s_KeyrigCulling_0039ac75._8_5_,s_KeyrigCulling_0039ac75._5_3_);
        *(undefined8 *)pcVar4 = uVar5;
        local_aa = 0;
        uStack_98 = 0xd;
        break;
      case 4:
        local_b8[0] = 0x26;
        uStack_98 = 0x13;
        *(undefined8 *)(pcVar4 + 8) = s_BundleAdjustCulling_0039ac61._8_8_;
        *(undefined8 *)pcVar4 = uVar6;
        pcVar4[0xf] = 'l';
        pcVar4[0x10] = 'i';
        pcVar4[0x11] = 'n';
        pcVar4[0x12] = 'g';
        uStack_a4 = uStack_a4 & 0xffffff00;
        break;
      case 5:
        local_b8[0] = 0x20;
        uStack_98 = 0x10;
        *(undefined8 *)(pcVar4 + 8) = s_MapSummarization_0038f967._8_8_;
        *(undefined8 *)pcVar4 = uVar5;
        uStack_a7 = 0;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Unknown cull reason!",0x14);
      }
      local_78 = *(undefined8 *)(param_2 + 0x10);
                    /* try { // try from 00be7424 to 00be743f has its CatchHandler @ 00be7490 */
      local_a0 = pcVar4;
      local_88[0] = puVar1;
      uStack_70 = local_78;
      local_68 = param_2;
      FUN_0068fde8(local_88,&DAT_003c8b7a,10,0xd,&local_a0,0);
      if ((local_b8[0] & 1) != 0) {
        free((void *)CONCAT44(uStack_a4,
                              CONCAT13(uStack_a5,CONCAT12(uStack_a6,CONCAT11(uStack_a7,local_a8)))))
        ;
      }
      FUN_00be6c0c(plVar3 + 3,param_2);
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  return;
}


// ==== 00be74ac  FUN_00be74ac  size=628

long * FUN_00be74ac(long *param_1,ushort *param_2,undefined8 param_3,undefined8 *param_4)

{
  ushort uVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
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
      unaff_x25 = (int)uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00be752c:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if (*(ushort *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar2 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00be752c;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar2 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if (*(ushort *)(plVar7 + 2) == uVar1) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar3 = (long *)FUN_0068b3fc(0x2270);
  *(undefined2 *)(plVar3 + 2) = *(undefined2 *)*param_4;
  memset(plVar3 + 3,0,0x2258);
                    /* try { // try from 00be7590 to 00be7597 has its CatchHandler @ 00be7734 */
  FUN_00994168(plVar3 + 3);
  *plVar3 = 0;
  plVar3[1] = uVar9;
  plVar7 = param_1 + 2;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00be7644 to 00be764b has its CatchHandler @ 00be7720 */
    FUN_0085fdd4(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = (int)uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00be76b4;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00be76b4;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00be75d0;
LAB_00be7670:
    *plVar3 = *plVar7;
    *plVar7 = (long)plVar3;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar7;
    if (*plVar3 == 0) goto LAB_00be76f8;
    uVar9 = *(ulong *)(*plVar3 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00be76b4:
    if (plVar4 == (long *)0x0) goto LAB_00be7670;
LAB_00be75d0:
    *plVar3 = *plVar4;
  }
  *plVar4 = (long)plVar3;
LAB_00be76f8:
  param_1[3] = param_1[3] + 1;
  return plVar3;
}


// ==== 00be7788  FUN_00be7788  size=2064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be7788(char *param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  char *pcVar1;
  long *plVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  undefined8 uVar20;
  double dVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  double dVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 uStack_308;
  double local_300;
  double local_2f8;
  undefined1 local_2f0;
  double local_2e8;
  undefined1 local_2e0;
  undefined1 local_2d8;
  undefined1 local_2d0;
  undefined1 local_2c8;
  undefined1 local_2c0;
  undefined1 local_2b8;
  undefined1 local_2b0;
  undefined1 local_2a8;
  undefined1 local_2a0;
  undefined1 local_298;
  undefined1 local_290;
  undefined4 local_288;
  undefined8 local_280;
  int local_278 [2];
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined4 local_228 [2];
  float local_220;
  float fStack_21c;
  float fStack_218;
  float local_214;
  undefined8 local_210;
  float local_208;
  float *local_200;
  char local_188;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  float fStack_12c;
  float local_128;
  long local_120;
  long alStack_110 [4];
  long *local_f0;
  undefined1 local_e0 [8];
  float local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  pcVar1 = param_1 + 0x80;
  FUN_0167a158(pcVar1,param_5);
  local_318 = 0xffffffffffffffff;
  plVar2 = (long *)(param_2 + 0x1e0);
  iVar9 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))(plVar2,param_3);
  uVar20 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x70);
  local_220 = (float)uVar20;
  fStack_21c = (float)((ulong)uVar20 >> 0x20);
  FUN_00cba09c(param_2,&local_220,&local_318);
  uVar10 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar15 = *(long **)(param_2 + 0x280);
  uVar20 = *(undefined8 *)(param_2 + 0x250);
  if (plVar15 == (long *)0x0) {
    local_200 = (float *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar15) {
    local_200 = &local_220;
    (**(code **)(*plVar15 + 0x18))(plVar15,&local_220);
  }
  else {
    local_200 = (float *)(**(code **)(*plVar15 + 0x10))(plVar15);
  }
  FUN_00a69124(local_e0,uVar10,uVar20,&local_220);
  if (&local_220 == local_200) {
    pcVar16 = *(code **)(*(long *)local_200 + 0x20);
LAB_00be78bc:
    (*pcVar16)();
  }
  else if (local_200 != (float *)0x0) {
    pcVar16 = *(code **)(*(long *)local_200 + 0x28);
    goto LAB_00be78bc;
  }
  local_130 = local_e0._0_4_;
  fStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = alStack_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00be78f8 to 00be7923 has its CatchHandler @ 00be7f9c */
    local_f0 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  uVar10 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_200 = (float *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_200 = &local_220;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_220);
  }
  else {
                    /* try { // try from 00be794c to 00be7977 has its CatchHandler @ 00be7f98 */
    local_200 = (float *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_00a69124(local_180,uVar10,local_d0,&local_220);
  if (&local_220 == local_200) {
    pcVar16 = *(code **)(*(long *)local_200 + 0x20);
LAB_00be79bc:
    (*pcVar16)();
  }
  else if (local_200 != (float *)0x0) {
    pcVar16 = *(code **)(*(long *)local_200 + 0x28);
    goto LAB_00be79bc;
  }
  puVar8 = PTR_DAT_0199d1f0;
  if (local_130 != local_180[0]) {
    do {
      local_320 = CONCAT44(local_128,fStack_12c);
                    /* try { // try from 00be7a3c to 00be7a47 has its CatchHandler @ 00be7fbc */
      iVar9 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_320);
      uVar20 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x70);
      local_310 = local_318;
      local_220 = (float)uVar20;
      fStack_21c = (float)((ulong)uVar20 >> 0x20);
                    /* try { // try from 00be7a64 to 00be7a73 has its CatchHandler @ 00be7fc0 */
      uVar14 = FUN_00cbad20(param_2,&local_220,&local_310);
      if ((uVar14 & 1) != 0) {
                    /* try { // try from 00be7a80 to 00be7a8b has its CatchHandler @ 00be7fb4 */
        iVar9 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_320);
        lVar12 = *(long *)(param_2 + 0x290);
        if (*(int *)(lVar12 + (long)iVar9 * 0x150 + 0x104) != 0) {
          uStack_248 = 0;
          local_250 = 0;
          uStack_238 = 0;
          uStack_240 = 0;
          uStack_268 = 0;
          local_270 = 0;
          uStack_258 = 0;
          uStack_260 = 0;
          if (((*PTR_DAT_0199d1f8 & 1) == 0) &&
             (iVar11 = FUN_0192134c(PTR_DAT_0199d1f8), iVar11 != 0)) {
            *(undefined4 *)puVar8 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199d1f8);
          }
          piVar19 = (int *)(lVar12 + (long)iVar9 * 0x150 + 0x100);
          iVar9 = *piVar19;
          if (iVar9 != *(int *)puVar8) {
            do {
                    /* try { // try from 00be7ae4 to 00be7be7 has its CatchHandler @ 00be7fc8 */
              local_278[0] = iVar9;
              iVar9 = (**(code **)(*(long *)(param_2 + 0x818) + 0x38))
                                ((long *)(param_2 + 0x818),local_278);
              lVar18 = *(long *)(param_2 + 0x870);
              local_310 = 0;
              uStack_308 = 0;
              local_300 = -1.0;
              local_2f8 = (double)((ulong)local_2f8 & 0xffffffffffffff00);
              local_2f0 = 0;
              local_2e8 = (double)((ulong)local_2e8 & 0xffffffffffffff00);
              local_2e0 = 0;
              local_2d8 = 0;
              local_2d0 = 0;
              local_2c8 = 0;
              local_2c0 = 0;
              local_2b8 = 0;
              local_2b0 = 0;
              local_2a8 = 0;
              local_2a0 = 0;
              local_298 = 0;
              local_290 = 0;
              FUN_016d3d5c(local_228,0,0);
              local_288 = local_228[0];
              local_280 = FUN_0185a2a8(0);
              lVar12 = (long)iVar9;
              lVar17 = lVar18 + lVar12 * 0x38;
              uStack_308 = *(undefined8 *)(lVar17 + 0x10);
              local_310 = *(undefined8 *)(lVar17 + 8);
              if (*(char *)(lVar17 + 0x20) == '\0') {
                local_300 = 100.0;
                cVar3 = *(char *)(lVar18 + lVar12 * 0x38 + 0x18);
              }
              else {
                local_300 = (double)*(float *)(lVar18 + lVar12 * 0x38 + 0x24);
                cVar3 = *(char *)(lVar18 + lVar12 * 0x38 + 0x18);
              }
              if ((cVar3 != '\0') && (*(char *)(lVar18 + lVar12 * 0x38 + 0x28) != '\0')) {
                local_2f0 = 1;
                local_2e0 = 1;
                local_2f8 = (double)*(float *)(lVar18 + lVar12 * 0x38 + 0x2c);
                local_2e8 = local_2f8;
              }
              FUN_0167a9e8(&local_270,&local_310);
              piVar19 = (int *)(*(long *)(param_2 + 0x858) + (long)*piVar19 * 4);
              iVar9 = *piVar19;
            } while (iVar9 != *(int *)puVar8);
          }
                    /* try { // try from 00be7c04 to 00be7c0f has its CatchHandler @ 00be7fb0 */
          FUN_0167a924(&local_220,&local_270);
                    /* try { // try from 00be7c18 to 00be7c23 has its CatchHandler @ 00be7fac */
          iVar9 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_320);
          if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x10) == '\0') {
            if ((PTR_PTR_0199d990[0x10] & 0xf) != 0) {
                    /* try { // try from 00be7c80 to 00be7c93 has its CatchHandler @ 00be7fa4 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d990,
                                 *(undefined8 *)(PTR_PTR_0199d990 + 8),
                                 "T_streaming_keyrig for a keyrig is nullopt",0x2a);
            }
          }
          else if (local_188 == '\0') {
            if ((PTR_PTR_0199d990[0x10] & 0xf) != 0) {
                    /* try { // try from 00be7cb8 to 00be7ccb has its CatchHandler @ 00be7fa0 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d990,
                                 *(undefined8 *)(PTR_PTR_0199d990 + 8),
                                 "Could not fuse location signal! This shoudl not happen",0x36);
            }
          }
          else {
                    /* try { // try from 00be7c50 to 00be7c5b has its CatchHandler @ 00be7fa8 */
            FUN_0167a314(pcVar1,*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0x20,&local_220);
          }
        }
      }
                    /* try { // try from 00be7cd4 to 00be7d0f has its CatchHandler @ 00be7fc4 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_310 = CONCAT44(local_310._4_4_,local_130);
        if (local_f0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00be7f8c to 00be7f8f has its CatchHandler @ 00be7fb8 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0x30))(&local_220,local_f0,&local_310);
        fStack_12c = local_220;
        local_128 = fStack_21c;
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    (**(code **)(*local_140 + 0x20))();
  }
  else if (local_140 != (long *)0x0) {
    (**(code **)(*local_140 + 0x28))();
  }
  if (alStack_110 == local_f0) {
    pcVar16 = *(code **)(*local_f0 + 0x20);
LAB_00be7d84:
    (*pcVar16)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_f0 + 0x28);
    goto LAB_00be7d84;
  }
  if (alStack_c0 == local_a0) {
    pcVar16 = *(code **)(*local_a0 + 0x20);
LAB_00be7db4:
    (*pcVar16)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_a0 + 0x28);
    goto LAB_00be7db4;
  }
  lVar12 = FUN_0068f824(pcVar1);
  cVar3 = *(char *)(lVar12 + 0x20);
  if (cVar3 != '\0') {
    puVar13 = (undefined8 *)FUN_0068f824(pcVar1);
    if (*(char *)(puVar13 + 4) == '\0') {
      uVar14 = FUN_00be8064();
      goto LAB_00be7f94;
    }
    dVar21 = (double)puVar13[2];
    uVar32 = *puVar13;
    uVar33 = puVar13[1];
    bVar4 = *(byte *)(puVar13 + 3);
    FUN_0167a4f8(&local_220,pcVar1);
    uVar7 = _UNK_00412678;
    uVar20 = _DAT_00412670;
    fVar24 = (float)*param_4;
    fVar25 = (float)((ulong)*param_4 >> 0x20);
    fVar28 = *(float *)(param_4 + 1);
    fVar26 = *(float *)((long)param_4 + 0xc);
    fVar31 = *(float *)(param_4 + 3);
    dVar34 = (double)CONCAT44(fVar25 * local_214 + fStack_21c * fVar26 + fStack_218 * fVar24,
                              fVar24 * local_214 + local_220 * fVar26 + fStack_21c * fVar28) -
             (double)CONCAT44(local_220 * fVar28,fVar25 * fStack_218);
    fVar30 = (float)((ulong)param_4[2] >> 0x20);
    fVar29 = (float)param_4[2];
    fVar27 = local_220 * fVar30 - fStack_21c * fVar29;
    dVar38 = (double)CONCAT44(fStack_218 * fVar29,fStack_21c * fVar31) -
             (double)CONCAT44(local_220 * fVar31,fStack_218 * fVar30);
    fVar23 = (local_214 * fVar28 + fVar26 * fStack_218 + local_220 * fVar25) - fVar24 * fStack_21c;
    fVar26 = ((local_214 * fVar26 - local_220 * fVar24) - fStack_21c * fVar25) - fVar28 * fStack_218
    ;
    fVar27 = fVar27 + fVar27;
    fVar36 = SUB84(dVar38,0);
    fVar36 = fVar36 + fVar36;
    fVar37 = (float)((ulong)dVar38 >> 0x20);
    fVar37 = fVar37 + fVar37;
    fVar28 = SUB84(dVar34,0);
    fVar24 = fVar28 * fVar28;
    fVar35 = (float)((ulong)dVar34 >> 0x20);
    fVar25 = fVar35 * fVar35;
    dVar34 = (double)CONCAT44(fStack_218 * fVar36,fStack_21c * fVar27) -
             (double)CONCAT44(local_220 * fVar27,fStack_218 * fVar37);
    auVar22._4_4_ = fVar25;
    auVar22._0_4_ = fVar24;
    auVar22._8_4_ = fVar23 * fVar23;
    auVar22._12_4_ = fVar26 * fVar26;
    auVar6._4_4_ = fVar25;
    auVar6._0_4_ = fVar24;
    auVar6._8_4_ = fVar23 * fVar23;
    auVar6._12_4_ = fVar26 * fVar26;
    auVar22 = NEON_ext(auVar22,auVar6,8,1);
    *(float *)(param_1 + 0x68) =
         local_208 + (local_220 * fVar37 - fStack_21c * fVar36) + local_214 + fVar27 * fVar31;
    fVar24 = SQRT(fVar24 + fVar25 + auVar22._0_4_ + auVar22._4_4_);
    uVar14 = 0;
    if (bVar4 != 0) {
      uVar14 = (ulong)(uint)(float)dVar21 << 0x20;
    }
    *(undefined8 *)(param_1 + 0x18) = uVar32;
    *(undefined8 *)(param_1 + 0x20) = uVar33;
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    param_1[0x30] = '\0';
    param_1[0x31] = '\0';
    param_1[0x32] = '\0';
    param_1[0x33] = '\0';
    param_1[0x34] = '\0';
    param_1[0x35] = '\0';
    param_1[0x36] = '\0';
    param_1[0x37] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
    *(ulong *)(param_1 + 0x28) = uVar14 | bVar4;
    *(ulong *)(param_1 + 0x60) =
         CONCAT44((float)((ulong)local_210 >> 0x20) +
                  fVar30 + fVar37 * local_214 + (float)((ulong)dVar34 >> 0x20),
                  (float)local_210 + fVar29 + fVar36 * local_214 + SUB84(dVar34,0));
    *(ulong *)(param_1 + 0x58) = CONCAT44(fVar26 / fVar24,fVar23 / fVar24);
    *(ulong *)(param_1 + 0x50) = CONCAT44(fVar35 / fVar24,fVar28 / fVar24);
    *(undefined8 *)(param_1 + 0x78) = uVar7;
    *(undefined8 *)(param_1 + 0x70) = uVar20;
    if (*param_1 == '\0') {
      *param_1 = '\x01';
    }
    FUN_0167a900(pcVar1);
  }
  uVar14 = (ulong)(cVar3 != '\0');
  if (*(long *)(lVar5 + 0x28) == local_88) {
    return;
  }
LAB_00be7f94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar14);
}


// ==== 00be825c  FUN_00be825c  size=96

void FUN_00be825c(long *param_1)

{
  long *plVar1;
  
  *param_1 = (long)(PTR_DAT_0199d9c8 + 0x10);
  (**(code **)(*(long *)param_1[8] + 0x18))((long *)param_1[8],0);
  plVar1 = (long *)param_1[8];
  param_1[8] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    return;
  }
  free((void *)param_1[5]);
  return;
}


// ==== 00be82bc  FUN_00be82bc  size=96

void FUN_00be82bc(long *param_1)

{
  long *plVar1;
  
  *param_1 = (long)(PTR_DAT_0199d9c8 + 0x10);
  (**(code **)(*(long *)param_1[8] + 0x18))((long *)param_1[8],0);
  plVar1 = (long *)param_1[8];
  param_1[8] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  free(param_1);
  return;
}


// ==== 00be831c  FUN_00be831c  size=12

undefined1 * FUN_00be831c(void)

{
  return &DAT_019c4ef8;
}


// ==== 00be8328  FUN_00be8328  size=12

void FUN_00be8328(long param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 00be8334  FUN_00be8334  size=2204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be8334(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  byte bVar8;
  undefined5 uVar9;
  undefined5 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char cVar13;
  char cVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char *pcVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_98 [16];
  void *local_88;
  char local_80;
  long local_78;
  byte local_70;
  undefined5 uStack_6f;
  undefined2 uStack_6a;
  char cStack_68;
  undefined4 uStack_67;
  char cStack_63;
  char cStack_62;
  char cStack_61;
  char cStack_60;
  undefined2 uStack_5f;
  uint uStack_5d;
  undefined1 uStack_59;
  char local_58;
  byte local_50;
  undefined7 uStack_4f;
  char cStack_48;
  undefined7 uStack_47;
  char cStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  
  FUN_01912554(param_2,&DAT_019c4ef8);
  FUN_01912490(param_2 + 0x18,"telemetry");
  local_70 = 0x24;
  uStack_5f = 0x6570;
  uStack_67 = (undefined4)s_main_pipeline_type_003a0860._8_8_;
  cStack_63 = SUB81(s_main_pipeline_type_003a0860._8_8_,4);
  cStack_62 = SUB81(s_main_pipeline_type_003a0860._8_8_,5);
  cStack_61 = SUB81(s_main_pipeline_type_003a0860._8_8_,6);
  cStack_60 = SUB81(s_main_pipeline_type_003a0860._8_8_,7);
  uStack_6f = (undefined5)s_main_pipeline_type_003a0860._0_8_;
  uStack_6a = SUB82(s_main_pipeline_type_003a0860._0_8_,5);
  cStack_68 = SUB81(s_main_pipeline_type_003a0860._0_8_,7);
  uStack_5d = uStack_5d & 0xffffff00;
                    /* try { // try from 00be839c to 00be83ab has its CatchHandler @ 00be8c80 */
  FUN_01765448(param_2,&local_70,param_4);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  local_70 = 0x1a;
  uStack_6f._0_1_ = s_vps_reloc_success_0037949c[4];
  uStack_6f._1_1_ = s_vps_reloc_success_0037949c[5];
  uStack_6f._2_1_ = s_vps_reloc_success_0037949c[6];
  uStack_6f._3_1_ = s_vps_reloc_success_0037949c[7];
  uStack_6f._4_1_ = s_vps_reloc_success_0037949c[8];
  uStack_6a = (undefined2)s_vps_reloc_success_0037949c._9_3_;
  cStack_68 = SUB31(s_vps_reloc_success_0037949c._9_3_,2);
  uStack_67 = (undefined4)s_vps_reloc_success_0037949c._12_5_;
  cStack_63 = SUB51(s_vps_reloc_success_0037949c._12_5_,4);
  cStack_62 = 0;
                    /* try { // try from 00be83e8 to 00be83f3 has its CatchHandler @ 00be8c7c */
  local_78 = param_2;
  FUN_01765458(param_2,&local_70,*(undefined1 *)(param_3 + 0x10));
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  local_70 = 0x18;
  uStack_67 = 0x6e6f7361;
  uStack_6f = (undefined5)s_reloc_reason_0038e901._0_8_;
  uStack_6a = SUB82(s_reloc_reason_0038e901._0_8_,5);
  cStack_68 = SUB81(s_reloc_reason_0038e901._0_8_,7);
  cStack_63 = 0;
                    /* try { // try from 00be8430 to 00be843b has its CatchHandler @ 00be8c78 */
  FUN_01765458(param_2,&local_70,*(undefined4 *)(param_3 + 0x14));
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  FUN_00be8c9c(param_2,"reloc_num_frames_to_relocalize",*(undefined8 *)(param_3 + 0x18),
               *(undefined8 *)(param_3 + 0x20));
  FUN_00be8c9c(param_2,"reloc_num_frames_to_relocalize_filtered",*(undefined8 *)(param_3 + 0x28),
               *(undefined8 *)(param_3 + 0x30));
  uVar24 = *(ulong *)(param_3 + 0x38);
  if ((uVar24 & 0xff00000000) != 0) {
    pcVar23 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_reloc_num_validation_steps_0037a4bc._0_8_;
    uVar3 = CONCAT26(s_reloc_num_validation_steps_0037a4bc._16_2_,
                     s_reloc_num_validation_steps_0037a4bc._10_6_);
    uVar25 = CONCAT62(s_reloc_num_validation_steps_0037a4bc._10_6_,
                      s_reloc_num_validation_steps_0037a4bc._8_2_);
    cStack_60 = (char)pcVar23;
    uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
    uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
    uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
    cStack_68 = (char)_UNK_004125f8;
    uStack_67 = (undefined4)((ulong)_UNK_004125f8 >> 8);
    cStack_63 = (char)((ulong)_UNK_004125f8 >> 0x28);
    cStack_62 = (char)((ulong)_UNK_004125f8 >> 0x30);
    cStack_61 = (char)((ulong)_UNK_004125f8 >> 0x38);
    local_70 = (byte)_DAT_004125f0;
    uStack_6f = (undefined5)((ulong)_DAT_004125f0 >> 8);
    uStack_6a = (undefined2)((ulong)_DAT_004125f0 >> 0x30);
    *(undefined8 *)(pcVar23 + 0x12) = s_reloc_num_validation_steps_0037a4bc._18_8_;
    *(undefined8 *)(pcVar23 + 10) = uVar3;
    *(undefined8 *)(pcVar23 + 8) = uVar25;
    *(undefined8 *)pcVar23 = uVar4;
    pcVar23[0x1a] = '\0';
                    /* try { // try from 00be84b4 to 00be84c3 has its CatchHandler @ 00be8c40 */
    FUN_01765458(param_2,&local_70,uVar24 & 0xffffffff);
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
    }
  }
  uVar1 = *(undefined4 *)(param_3 + 0x44);
  pcVar23 = (char *)FUN_0068b3fc(0x30);
  uVar26 = s_reloc_failed_after_active_maps_n_003a6493._32_8_;
  uVar4 = s_reloc_failed_after_active_maps_n_003a6493._24_8_;
  uVar3 = s_reloc_failed_after_active_maps_n_003a6493._16_8_;
  uVar25 = s_reloc_failed_after_active_maps_n_003a6493._0_8_;
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_0040eef8;
  uStack_67 = (undefined4)((ulong)_UNK_0040eef8 >> 8);
  cStack_63 = (char)((ulong)_UNK_0040eef8 >> 0x28);
  cStack_62 = (char)((ulong)_UNK_0040eef8 >> 0x30);
  cStack_61 = (char)((ulong)_UNK_0040eef8 >> 0x38);
  local_70 = (byte)_DAT_0040eef0;
  uStack_6f = (undefined5)((ulong)_DAT_0040eef0 >> 8);
  uStack_6a = (undefined2)((ulong)_DAT_0040eef0 >> 0x30);
  *(undefined8 *)(pcVar23 + 8) = s_reloc_failed_after_active_maps_n_003a6493._8_8_;
  *(undefined8 *)pcVar23 = uVar25;
  *(undefined8 *)(pcVar23 + 0x18) = uVar4;
  *(undefined8 *)(pcVar23 + 0x10) = uVar3;
  *(undefined8 *)(pcVar23 + 0x20) = uVar26;
  pcVar23[0x28] = '\0';
                    /* try { // try from 00be850c to 00be851b has its CatchHandler @ 00be8c74 */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar1 = *(undefined4 *)(param_3 + 0x48);
  pcVar23 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_reloc_failed_after_matching_0039b120._0_8_;
  uVar3 = CONCAT35(s_reloc_failed_after_matching_0039b120._16_3_,
                   s_reloc_failed_after_matching_0039b120._11_5_);
  uVar25 = CONCAT53(s_reloc_failed_after_matching_0039b120._11_5_,
                    s_reloc_failed_after_matching_0039b120._8_3_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_0040f368;
  cVar13 = cStack_68;
  uStack_67 = (undefined4)((ulong)_UNK_0040f368 >> 8);
  uVar15 = uStack_67;
  cStack_63 = (char)((ulong)_UNK_0040f368 >> 0x28);
  cVar17 = cStack_63;
  cStack_62 = (char)((ulong)_UNK_0040f368 >> 0x30);
  cVar19 = cStack_62;
  cStack_61 = (char)((ulong)_UNK_0040f368 >> 0x38);
  cVar21 = cStack_61;
  local_70 = (byte)_DAT_0040f360;
  bVar7 = local_70;
  uStack_6f = (undefined5)((ulong)_DAT_0040f360 >> 8);
  uVar9 = uStack_6f;
  uStack_6a = (undefined2)((ulong)_DAT_0040f360 >> 0x30);
  uVar11 = uStack_6a;
  *(undefined8 *)(pcVar23 + 0x13) = s_reloc_failed_after_matching_0039b120._19_8_;
  *(undefined8 *)(pcVar23 + 0xb) = uVar3;
  *(undefined8 *)(pcVar23 + 8) = uVar25;
  *(undefined8 *)pcVar23 = uVar4;
  pcVar23[0x1b] = '\0';
                    /* try { // try from 00be8568 to 00be8577 has its CatchHandler @ 00be8c70 */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar1 = *(undefined4 *)(param_3 + 0x4c);
  pcVar23 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_reloc_failed_after_ransac_data_g_0039024d._33_8_;
  uVar26 = s_reloc_failed_after_ransac_data_g_0039024d._16_8_;
  uVar4 = s_reloc_failed_after_ransac_data_g_0039024d._0_8_;
  uVar25 = CONCAT71(s_reloc_failed_after_ransac_data_g_0039024d._25_7_,
                    s_reloc_failed_after_ransac_data_g_0039024d[0x18]);
  uVar3 = CONCAT17(s_reloc_failed_after_ransac_data_g_0039024d[0x20],
                   s_reloc_failed_after_ransac_data_g_0039024d._25_7_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_00414dc8;
  uStack_67 = (undefined4)((ulong)_UNK_00414dc8 >> 8);
  cStack_63 = (char)((ulong)_UNK_00414dc8 >> 0x28);
  cStack_62 = (char)((ulong)_UNK_00414dc8 >> 0x30);
  cStack_61 = (char)((ulong)_UNK_00414dc8 >> 0x38);
  local_70 = (byte)_DAT_00414dc0;
  uStack_6f = (undefined5)((ulong)_DAT_00414dc0 >> 8);
  uStack_6a = (undefined2)((ulong)_DAT_00414dc0 >> 0x30);
  *(undefined8 *)(pcVar23 + 8) = s_reloc_failed_after_ransac_data_g_0039024d._8_8_;
  *(undefined8 *)pcVar23 = uVar4;
  *(undefined8 *)(pcVar23 + 0x18) = uVar25;
  *(undefined8 *)(pcVar23 + 0x10) = uVar26;
  *(undefined8 *)(pcVar23 + 0x21) = uVar5;
  *(undefined8 *)(pcVar23 + 0x19) = uVar3;
  pcVar23[0x29] = '\0';
                    /* try { // try from 00be85c0 to 00be85cf has its CatchHandler @ 00be8c6c */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar1 = *(undefined4 *)(param_3 + 0x50);
  pcVar23 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_reloc_failed_after_ransac_003abe52._0_8_;
  uVar3 = CONCAT17(s_reloc_failed_after_ransac_003abe52[0x10],
                   s_reloc_failed_after_ransac_003abe52._9_7_);
  uVar25 = CONCAT71(s_reloc_failed_after_ransac_003abe52._9_7_,
                    s_reloc_failed_after_ransac_003abe52[8]);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_0040ef28;
  uStack_67 = (undefined4)((ulong)_UNK_0040ef28 >> 8);
  cStack_63 = (char)((ulong)_UNK_0040ef28 >> 0x28);
  cStack_62 = (char)((ulong)_UNK_0040ef28 >> 0x30);
  cStack_61 = (char)((ulong)_UNK_0040ef28 >> 0x38);
  local_70 = (byte)_DAT_0040ef20;
  uStack_6f = (undefined5)((ulong)_DAT_0040ef20 >> 8);
  uStack_6a = (undefined2)((ulong)_DAT_0040ef20 >> 0x30);
  *(undefined8 *)(pcVar23 + 0x11) = s_reloc_failed_after_ransac_003abe52._17_8_;
  *(undefined8 *)(pcVar23 + 9) = uVar3;
  *(undefined8 *)(pcVar23 + 8) = uVar25;
  *(undefined8 *)pcVar23 = uVar4;
  pcVar23[0x19] = '\0';
                    /* try { // try from 00be8618 to 00be8627 has its CatchHandler @ 00be8c68 */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar1 = *(undefined4 *)(param_3 + 0x54);
  pcVar23 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_reloc_failed_after_covisibility__0039a95f._34_8_;
  uVar26 = s_reloc_failed_after_covisibility__0039a95f._16_8_;
  uVar4 = s_reloc_failed_after_covisibility__0039a95f._0_8_;
  uVar25 = CONCAT62(s_reloc_failed_after_covisibility__0039a95f._26_6_,
                    s_reloc_failed_after_covisibility__0039a95f._24_2_);
  uVar3 = CONCAT26(s_reloc_failed_after_covisibility__0039a95f._32_2_,
                   s_reloc_failed_after_covisibility__0039a95f._26_6_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_00413388;
  uStack_67 = (undefined4)((ulong)_UNK_00413388 >> 8);
  cStack_63 = (char)((ulong)_UNK_00413388 >> 0x28);
  cStack_62 = (char)((ulong)_UNK_00413388 >> 0x30);
  cStack_61 = (char)((ulong)_UNK_00413388 >> 0x38);
  local_70 = (byte)_DAT_00413380;
  uStack_6f = (undefined5)((ulong)_DAT_00413380 >> 8);
  uStack_6a = (undefined2)((ulong)_DAT_00413380 >> 0x30);
  *(undefined8 *)(pcVar23 + 8) = s_reloc_failed_after_covisibility__0039a95f._8_8_;
  *(undefined8 *)pcVar23 = uVar4;
  *(undefined8 *)(pcVar23 + 0x18) = uVar25;
  *(undefined8 *)(pcVar23 + 0x10) = uVar26;
  *(undefined8 *)(pcVar23 + 0x22) = uVar5;
  *(undefined8 *)(pcVar23 + 0x1a) = uVar3;
  pcVar23[0x2a] = '\0';
                    /* try { // try from 00be8670 to 00be867f has its CatchHandler @ 00be8c64 */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar1 = *(undefined4 *)(param_3 + 0x58);
  pcVar23 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_reloc_failed_after_localized_key_003a64df._37_8_;
  uVar26 = s_reloc_failed_after_localized_key_003a64df._16_8_;
  uVar4 = s_reloc_failed_after_localized_key_003a64df._0_8_;
  uVar25 = CONCAT35(s_reloc_failed_after_localized_key_003a64df._29_3_,
                    s_reloc_failed_after_localized_key_003a64df._24_5_);
  uVar3 = CONCAT53(s_reloc_failed_after_localized_key_003a64df._32_5_,
                   s_reloc_failed_after_localized_key_003a64df._29_3_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_00415828;
  cVar14 = cStack_68;
  uStack_67 = (undefined4)((ulong)_UNK_00415828 >> 8);
  uVar16 = uStack_67;
  cStack_63 = (char)((ulong)_UNK_00415828 >> 0x28);
  cVar18 = cStack_63;
  cStack_62 = (char)((ulong)_UNK_00415828 >> 0x30);
  cVar20 = cStack_62;
  cStack_61 = (char)((ulong)_UNK_00415828 >> 0x38);
  cVar22 = cStack_61;
  local_70 = (byte)_DAT_00415820;
  bVar8 = local_70;
  uStack_6f = (undefined5)((ulong)_DAT_00415820 >> 8);
  uVar10 = uStack_6f;
  uStack_6a = (undefined2)((ulong)_DAT_00415820 >> 0x30);
  uVar12 = uStack_6a;
  *(undefined8 *)(pcVar23 + 8) = s_reloc_failed_after_localized_key_003a64df._8_8_;
  *(undefined8 *)pcVar23 = uVar4;
  *(undefined8 *)(pcVar23 + 0x18) = uVar25;
  *(undefined8 *)(pcVar23 + 0x10) = uVar26;
  *(undefined8 *)(pcVar23 + 0x25) = uVar5;
  *(undefined8 *)(pcVar23 + 0x1d) = uVar3;
  pcVar23[0x2d] = '\0';
                    /* try { // try from 00be86cc to 00be86db has its CatchHandler @ 00be8c60 */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar1 = *(undefined4 *)(param_3 + 0x5c);
  pcVar23 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_reloc_pre_vit_success_count_00374c8f._0_8_;
  uVar3 = CONCAT35(s_reloc_pre_vit_success_count_00374c8f._16_3_,
                   s_reloc_pre_vit_success_count_00374c8f._11_5_);
  uVar25 = CONCAT53(s_reloc_pre_vit_success_count_00374c8f._11_5_,
                    s_reloc_pre_vit_success_count_00374c8f._8_3_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  *(undefined8 *)(pcVar23 + 0x13) = s_reloc_pre_vit_success_count_00374c8f._19_8_;
  *(undefined8 *)(pcVar23 + 0xb) = uVar3;
  *(undefined8 *)(pcVar23 + 8) = uVar25;
  *(undefined8 *)pcVar23 = uVar4;
  pcVar23[0x1b] = '\0';
                    /* try { // try from 00be8720 to 00be872f has its CatchHandler @ 00be8c5c */
  local_70 = bVar7;
  uStack_6f = uVar9;
  uStack_6a = uVar11;
  cStack_68 = cVar13;
  uStack_67 = uVar15;
  cStack_63 = cVar17;
  cStack_62 = cVar19;
  cStack_61 = cVar21;
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  local_70 = 0x2c;
  uStack_67 = (undefined4)s_reloc_failed_after_vit_0037645a._8_6_;
  cStack_63 = SUB61(s_reloc_failed_after_vit_0037645a._8_6_,4);
  cStack_62 = SUB61(s_reloc_failed_after_vit_0037645a._8_6_,5);
  uStack_6f = (undefined5)s_reloc_failed_after_vit_0037645a._0_8_;
  uStack_6a = SUB82(s_reloc_failed_after_vit_0037645a._0_8_,5);
  cStack_68 = SUB81(s_reloc_failed_after_vit_0037645a._0_8_,7);
  cStack_61 = (char)s_reloc_failed_after_vit_0037645a._14_2_;
  cStack_60 = SUB21(s_reloc_failed_after_vit_0037645a._14_2_,1);
  uStack_5f = (undefined2)s_reloc_failed_after_vit_0037645a._16_6_;
  uStack_5d = SUB64(s_reloc_failed_after_vit_0037645a._16_6_,2);
  uStack_59 = 0;
                    /* try { // try from 00be8768 to 00be8773 has its CatchHandler @ 00be8c58 */
  FUN_01765458(param_2,&local_70,*(undefined4 *)(param_3 + 0x60));
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  FUN_00be8d88(&local_78,"reloc_exposure_duration",param_3 + 0x80);
  FUN_00be8d88(&local_78,"reloc_exposure_gain",param_3 + 0x98);
  FUN_00be8d88(&local_78,"reloc_mean_intensity",param_3 + 0xb0);
  FUN_00be8d88(&local_78,"reloc_attempt_irradiance",param_3 + 200);
  uVar26 = *(undefined8 *)(param_3 + 0xe8);
  pcVar23 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_reloc_attempt_timestamp_start_003748d6._0_8_;
  uVar3 = CONCAT53(s_reloc_attempt_timestamp_start_003748d6._16_5_,
                   s_reloc_attempt_timestamp_start_003748d6._13_3_);
  uVar25 = CONCAT35(s_reloc_attempt_timestamp_start_003748d6._13_3_,
                    s_reloc_attempt_timestamp_start_003748d6._8_5_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_004152a8;
  uStack_67 = (undefined4)((ulong)_UNK_004152a8 >> 8);
  cStack_63 = (char)((ulong)_UNK_004152a8 >> 0x28);
  cStack_62 = (char)((ulong)_UNK_004152a8 >> 0x30);
  cStack_61 = (char)((ulong)_UNK_004152a8 >> 0x38);
  local_70 = (byte)_DAT_004152a0;
  uStack_6f = (undefined5)((ulong)_DAT_004152a0 >> 8);
  uStack_6a = (undefined2)((ulong)_DAT_004152a0 >> 0x30);
  *(undefined8 *)(pcVar23 + 0x15) = s_reloc_attempt_timestamp_start_003748d6._21_8_;
  *(undefined8 *)(pcVar23 + 0xd) = uVar3;
  *(undefined8 *)(pcVar23 + 8) = uVar25;
  *(undefined8 *)pcVar23 = uVar4;
  pcVar23[0x1d] = '\0';
                    /* try { // try from 00be880c to 00be881b has its CatchHandler @ 00be8c54 */
  FUN_01765478(uVar26,param_2,&local_70);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  uVar26 = *(undefined8 *)(param_3 + 0xf0);
  pcVar23 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_reloc_attempt_timestamp_end_003a695b._0_8_;
  uVar3 = CONCAT35(s_reloc_attempt_timestamp_end_003a695b._16_3_,
                   s_reloc_attempt_timestamp_end_003a695b._11_5_);
  uVar25 = CONCAT53(s_reloc_attempt_timestamp_end_003a695b._11_5_,
                    s_reloc_attempt_timestamp_end_003a695b._8_3_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  *(undefined8 *)(pcVar23 + 0x13) = s_reloc_attempt_timestamp_end_003a695b._19_8_;
  *(undefined8 *)(pcVar23 + 0xb) = uVar3;
  *(undefined8 *)(pcVar23 + 8) = uVar25;
  *(undefined8 *)pcVar23 = uVar4;
  pcVar23[0x1b] = '\0';
                    /* try { // try from 00be8860 to 00be886f has its CatchHandler @ 00be8c50 */
  local_70 = bVar7;
  uStack_6f = uVar9;
  uStack_6a = uVar11;
  cStack_68 = cVar13;
  uStack_67 = uVar15;
  cStack_63 = cVar17;
  cStack_62 = cVar19;
  cStack_61 = cVar21;
  FUN_01765478(uVar26,param_2,&local_70);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  local_98[0] = 0;
  local_80 = '\0';
  if (*(char *)(param_3 + 0x110) == '\0') {
    local_70 = 0;
    local_58 = '\0';
  }
  else {
                    /* try { // try from 00be8894 to 00be889b has its CatchHandler @ 00be8c24 */
    FUN_01911874(local_98,param_3 + 0xf8);
    local_70 = 0;
    local_80 = '\x01';
    local_58 = 0;
                    /* try { // try from 00be88ac to 00be88b7 has its CatchHandler @ 00be8bfc */
    FUN_01911874(&local_70,local_98);
    local_58 = '\x01';
    local_50 = 0x24;
    uStack_3f = 0x6469;
    uStack_47 = (undefined7)s_reloc_root_node_id_003a751c._8_8_;
    cStack_40 = SUB81(s_reloc_root_node_id_003a751c._8_8_,7);
    uStack_4f = (undefined7)s_reloc_root_node_id_003a751c._0_8_;
    cStack_48 = SUB81(s_reloc_root_node_id_003a751c._0_8_,7);
    uStack_3d = 0;
                    /* try { // try from 00be88e0 to 00be88ef has its CatchHandler @ 00be8bdc */
    FUN_01765448(param_2,&local_50,&local_70);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT44(uStack_3c,CONCAT13(uStack_3d,CONCAT21(uStack_3f,cStack_40))));
    }
    if ((local_58 != '\0') && ((local_70 & 1) != 0)) {
      free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
    }
  }
  if ((local_80 != '\0') && ((local_98[0] & 1) != 0)) {
    free(local_88);
  }
  cStack_48 = (char)*(undefined8 *)(param_3 + 0x120);
  uStack_47 = (undefined7)((ulong)*(undefined8 *)(param_3 + 0x120) >> 8);
  local_50 = (byte)*(undefined8 *)(param_3 + 0x118);
  uStack_4f = (undefined7)((ulong)*(undefined8 *)(param_3 + 0x118) >> 8);
  uVar25 = *(undefined8 *)(param_3 + 0x128);
  cStack_40 = (char)uVar25;
  uStack_3f = (undefined2)((ulong)uVar25 >> 8);
  uStack_3d = (undefined1)((ulong)uVar25 >> 0x18);
  uStack_3c = (undefined4)((ulong)uVar25 >> 0x20);
  pcVar23 = (char *)FUN_0068b3fc(0x30);
  uVar5 = s_reloc_angle_between_min_max_grav_003a4d64._37_8_;
  uVar26 = s_reloc_angle_between_min_max_grav_003a4d64._16_8_;
  uVar4 = s_reloc_angle_between_min_max_grav_003a4d64._0_8_;
  uVar25 = CONCAT35(s_reloc_angle_between_min_max_grav_003a4d64._29_3_,
                    s_reloc_angle_between_min_max_grav_003a4d64._24_5_);
  uVar3 = CONCAT53(s_reloc_angle_between_min_max_grav_003a4d64._32_5_,
                   s_reloc_angle_between_min_max_grav_003a4d64._29_3_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  *(undefined8 *)(pcVar23 + 8) = s_reloc_angle_between_min_max_grav_003a4d64._8_8_;
  *(undefined8 *)pcVar23 = uVar4;
  *(undefined8 *)(pcVar23 + 0x18) = uVar25;
  *(undefined8 *)(pcVar23 + 0x10) = uVar26;
  *(undefined8 *)(pcVar23 + 0x25) = uVar5;
  *(undefined8 *)(pcVar23 + 0x1d) = uVar3;
  pcVar23[0x2d] = '\0';
                    /* try { // try from 00be8980 to 00be8993 has its CatchHandler @ 00be8c4c */
  local_70 = bVar8;
  uStack_6f = uVar10;
  uStack_6a = uVar12;
  cStack_68 = cVar14;
  uStack_67 = uVar16;
  cStack_63 = cVar18;
  cStack_62 = cVar20;
  cStack_61 = cVar22;
  FUN_01765498(param_2,&local_70,3,&local_50);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  pcVar23 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_reloc_max_change_gravity_vector_003813f5._0_8_;
  uVar3 = CONCAT71(s_reloc_max_change_gravity_vector_003813f5._16_7_,
                   s_reloc_max_change_gravity_vector_003813f5[0xf]);
  uVar25 = CONCAT17(s_reloc_max_change_gravity_vector_003813f5[0xf],
                    s_reloc_max_change_gravity_vector_003813f5._8_7_);
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  cStack_68 = (char)_UNK_00411918;
  uStack_67 = (undefined4)((ulong)_UNK_00411918 >> 8);
  cStack_63 = (char)((ulong)_UNK_00411918 >> 0x28);
  cStack_62 = (char)((ulong)_UNK_00411918 >> 0x30);
  cStack_61 = (char)((ulong)_UNK_00411918 >> 0x38);
  local_70 = (byte)_DAT_00411910;
  uStack_6f = (undefined5)((ulong)_DAT_00411910 >> 8);
  uStack_6a = (undefined2)((ulong)_DAT_00411910 >> 0x30);
  *(undefined8 *)(pcVar23 + 0x17) = s_reloc_max_change_gravity_vector_003813f5._23_8_;
  *(undefined8 *)(pcVar23 + 0xf) = uVar3;
  *(undefined8 *)(pcVar23 + 8) = uVar25;
  *(undefined8 *)pcVar23 = uVar4;
  pcVar23[0x1f] = '\0';
                    /* try { // try from 00be89dc to 00be89ef has its CatchHandler @ 00be8c48 */
  FUN_01765498(param_2,&local_70,3,param_3 + 0x148);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  FUN_00be8c9c(param_2,"reloc_final_ransac_iterations",*(undefined8 *)(param_3 + 0x160),
               *(undefined8 *)(param_3 + 0x168));
  FUN_00be8c9c(param_2,"reloc_final_inliers",*(undefined8 *)(param_3 + 0x170),
               *(undefined8 *)(param_3 + 0x178));
  FUN_00be8c9c(param_2,"reloc_final_num_total_matches",*(undefined8 *)(param_3 + 0x180),
               *(undefined8 *)(param_3 + 0x188));
  if (*(char *)(param_3 + 0x218) != '\0') {
    uVar26 = *(undefined8 *)(param_3 + 0x210);
    pcVar23 = (char *)FUN_0068b3fc(0x30);
    uVar4 = s_reloc_final_mean_reprojection_er_00384441._24_8_;
    uVar3 = s_reloc_final_mean_reprojection_er_00384441._16_8_;
    uVar25 = s_reloc_final_mean_reprojection_er_00384441._0_8_;
    cStack_60 = (char)pcVar23;
    uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
    uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
    uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
    cStack_68 = (char)_UNK_00411928;
    uStack_67 = (undefined4)((ulong)_UNK_00411928 >> 8);
    cStack_63 = (char)((ulong)_UNK_00411928 >> 0x28);
    cStack_62 = (char)((ulong)_UNK_00411928 >> 0x30);
    cStack_61 = (char)((ulong)_UNK_00411928 >> 0x38);
    local_70 = (byte)_DAT_00411920;
    uStack_6f = (undefined5)((ulong)_DAT_00411920 >> 8);
    uStack_6a = (undefined2)((ulong)_DAT_00411920 >> 0x30);
    *(undefined8 *)(pcVar23 + 8) = s_reloc_final_mean_reprojection_er_00384441._8_8_;
    *(undefined8 *)pcVar23 = uVar25;
    *(undefined8 *)(pcVar23 + 0x18) = uVar4;
    *(undefined8 *)(pcVar23 + 0x10) = uVar3;
    pcVar23[0x1f] = 'r';
    pcVar23[0x20] = 'r';
    pcVar23[0x21] = 'o';
    pcVar23[0x22] = 'r';
    pcVar23[0x23] = '\0';
                    /* try { // try from 00be8a80 to 00be8a8f has its CatchHandler @ 00be8bd8 */
    FUN_01765478(uVar26,param_2,&local_70);
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  pcVar23 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00416ee8;
  uVar5 = _DAT_00416ee0;
  uVar26 = s_reloc_total_event_count_in_sessi_003909db._24_8_;
  uVar4 = s_reloc_total_event_count_in_sessi_003909db._16_8_;
  uVar3 = s_reloc_total_event_count_in_sessi_003909db._8_8_;
  uVar25 = s_reloc_total_event_count_in_sessi_003909db._0_8_;
  cStack_60 = (char)pcVar23;
  uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
  uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
  uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
  pcVar23[0x20] = 'o';
  pcVar23[0x21] = 'n';
  cStack_68 = (char)uVar6;
  uStack_67 = (undefined4)((ulong)uVar6 >> 8);
  cStack_63 = (char)((ulong)uVar6 >> 0x28);
  cStack_62 = (char)((ulong)uVar6 >> 0x30);
  cStack_61 = (char)((ulong)uVar6 >> 0x38);
  local_70 = (byte)uVar5;
  uStack_6f = (undefined5)((ulong)uVar5 >> 8);
  uStack_6a = (undefined2)((ulong)uVar5 >> 0x30);
  *(undefined8 *)(pcVar23 + 8) = uVar3;
  *(undefined8 *)pcVar23 = uVar25;
  *(undefined8 *)(pcVar23 + 0x18) = uVar26;
  *(undefined8 *)(pcVar23 + 0x10) = uVar4;
  pcVar23[0x22] = '\0';
                    /* try { // try from 00be8ad8 to 00be8ae7 has its CatchHandler @ 00be8c44 */
  FUN_01765458(param_2,&local_70,uVar1);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (0 < iVar2) {
    pcVar23 = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_reloc_event_count_suppressed_sin_003a3788._39_8_;
    uVar26 = s_reloc_event_count_suppressed_sin_003a3788._16_8_;
    uVar4 = s_reloc_event_count_suppressed_sin_003a3788._0_8_;
    uVar25 = CONCAT17(s_reloc_event_count_suppressed_sin_003a3788[0x1f],
                      s_reloc_event_count_suppressed_sin_003a3788._24_7_);
    uVar3 = CONCAT71(s_reloc_event_count_suppressed_sin_003a3788._32_7_,
                     s_reloc_event_count_suppressed_sin_003a3788[0x1f]);
    cStack_60 = (char)pcVar23;
    uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
    uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
    uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
    cStack_68 = (char)_UNK_004144e8;
    uStack_67 = (undefined4)((ulong)_UNK_004144e8 >> 8);
    cStack_63 = (char)((ulong)_UNK_004144e8 >> 0x28);
    cStack_62 = (char)((ulong)_UNK_004144e8 >> 0x30);
    cStack_61 = (char)((ulong)_UNK_004144e8 >> 0x38);
    local_70 = (byte)_DAT_004144e0;
    uStack_6f = (undefined5)((ulong)_DAT_004144e0 >> 8);
    uStack_6a = (undefined2)((ulong)_DAT_004144e0 >> 0x30);
    *(undefined8 *)(pcVar23 + 8) = s_reloc_event_count_suppressed_sin_003a3788._8_8_;
    *(undefined8 *)pcVar23 = uVar4;
    *(undefined8 *)(pcVar23 + 0x18) = uVar25;
    *(undefined8 *)(pcVar23 + 0x10) = uVar26;
    *(undefined8 *)(pcVar23 + 0x27) = uVar5;
    *(undefined8 *)(pcVar23 + 0x1f) = uVar3;
    pcVar23[0x2f] = '\0';
                    /* try { // try from 00be8b38 to 00be8b47 has its CatchHandler @ 00be8bd4 */
    FUN_01765458(param_2,&local_70,iVar2);
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
    }
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x10) + 0xb0);
    pcVar23 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_periodic_vision_event_count_00374c35._0_8_;
    uVar3 = CONCAT35(s_periodic_vision_event_count_00374c35._16_3_,
                     s_periodic_vision_event_count_00374c35._11_5_);
    uVar25 = CONCAT53(s_periodic_vision_event_count_00374c35._11_5_,
                      s_periodic_vision_event_count_00374c35._8_3_);
    cStack_60 = (char)pcVar23;
    uStack_5f = (undefined2)((ulong)pcVar23 >> 8);
    uStack_5d = (uint)((ulong)pcVar23 >> 0x18);
    uStack_59 = (undefined1)((ulong)pcVar23 >> 0x38);
    *(undefined8 *)(pcVar23 + 0x13) = s_periodic_vision_event_count_00374c35._19_8_;
    *(undefined8 *)(pcVar23 + 0xb) = uVar3;
    *(undefined8 *)(pcVar23 + 8) = uVar25;
    *(undefined8 *)pcVar23 = uVar4;
    pcVar23[0x1b] = '\0';
                    /* try { // try from 00be8b98 to 00be8ba7 has its CatchHandler @ 00be8bd0 */
    local_70 = bVar7;
    uStack_6f = uVar9;
    uStack_6a = uVar11;
    cStack_68 = cVar13;
    uStack_67 = uVar15;
    cStack_63 = cVar17;
    cStack_62 = cVar19;
    cStack_61 = cVar21;
    FUN_01765458(param_2,&local_70,uVar1);
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,cStack_60))));
    }
  }
  return;
}


// ==== 00be8c9c  FUN_00be8c9c  size=208

void FUN_00be8c9c(undefined8 param_1,char *param_2,undefined4 param_3,char param_4)

{
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_4 == '\0') {
    return;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00be8d28;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00be8d28:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00be8d2c to 00be8d3b has its CatchHandler @ 00be8d6c */
  FUN_01765458(param_1,&local_58,param_3);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00be8d88  FUN_00be8d88  size=544

void FUN_00be8d88(undefined8 *param_1,char *param_2,long param_3)

{
  int iVar1;
  size_t sVar2;
  ulong *puVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  float fVar7;
  ulong local_78;
  size_t local_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  if (*(int *)(param_3 + 0x14) < 1) {
    return;
  }
  uVar4 = *param_1;
  sVar2 = strlen(param_2);
  if (0xffffffffffffffef < sVar2) goto LAB_00be8fa0;
  if (sVar2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00be8e0c;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = (void *)FUN_0068b3fc(uVar6);
    local_78 = uVar6 | 1;
    local_70 = sVar2;
    local_68 = pvVar5;
LAB_00be8e0c:
    memcpy(pvVar5,param_2,sVar2);
  }
  *(undefined1 *)((long)pvVar5 + sVar2) = 0;
                    /* try { // try from 00be8e20 to 00be8e2f has its CatchHandler @ 00be8fec */
  puVar3 = (ulong *)FUN_01912694(&local_78,"_avg");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00be8e50 to 00be8e5b has its CatchHandler @ 00be8fbc */
  FUN_01765478((double)*(float *)(param_3 + 0xc),uVar4,&local_60);
  if ((local_60 & 1) == 0) {
    if ((local_78 & 1) != 0) goto LAB_00be8e8c;
LAB_00be8e6c:
    iVar1 = *(int *)(param_3 + 0x14);
  }
  else {
    free(local_50);
    if ((local_78 & 1) == 0) goto LAB_00be8e6c;
LAB_00be8e8c:
    free(local_68);
    iVar1 = *(int *)(param_3 + 0x14);
  }
  if (iVar1 < 2) {
    return;
  }
  uVar4 = *param_1;
  sVar2 = strlen(param_2);
  if (0xffffffffffffffef < sVar2) {
LAB_00be8fa0:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (sVar2 < 0x17) {
    pvVar5 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 == 0) goto LAB_00be8f08;
  }
  else {
    uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = (void *)FUN_0068b3fc(uVar6);
    local_78 = uVar6 | 1;
    local_70 = sVar2;
    local_68 = pvVar5;
  }
  memcpy(pvVar5,param_2,sVar2);
LAB_00be8f08:
  *(undefined1 *)((long)pvVar5 + sVar2) = 0;
                    /* try { // try from 00be8f0c to 00be8f1b has its CatchHandler @ 00be8fac */
  puVar3 = (ulong *)FUN_01912694(&local_78,"_std");
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if (*(int *)(param_3 + 0x14) < 1) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = *(float *)(param_3 + 0x10) / (float)(*(int *)(param_3 + 0x14) + -1);
  }
                    /* try { // try from 00be8f5c to 00be8f67 has its CatchHandler @ 00be8fa8 */
  FUN_01765478((double)SQRT(fVar7),uVar4,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00be9008  FUN_00be9008  size=964

void FUN_00be9008(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  long lStack_200;
  ulong local_1f8;
  long lStack_1f0;
  long local_1e8;
  undefined4 local_1e0;
  long local_1d8;
  ulong uStack_1d0;
  long local_1c8;
  long lStack_1c0;
  undefined4 local_1b8;
  long local_1b0;
  ulong uStack_1a8;
  long local_1a0;
  long lStack_198;
  undefined4 local_190;
  long local_188;
  ulong uStack_180;
  long local_178;
  long lStack_170;
  undefined4 local_168;
  long *local_160;
  byte local_158 [16];
  void *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  long local_110;
  ulong uStack_108;
  long local_100;
  long local_f8;
  undefined4 local_f0;
  long local_e8;
  ulong uStack_e0;
  long local_d8;
  long lStack_d0;
  undefined4 local_c8;
  long local_c0;
  ulong uStack_b8;
  long local_b0;
  long lStack_a8;
  undefined4 local_a0;
  long local_98;
  ulong uStack_90;
  long local_88;
  long lStack_80;
  undefined4 local_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  iVar4 = FUN_0192a7f0(1,param_1 + 0x30);
  puVar3 = PTR_DAT_0199d9d8;
  if (*(int *)(PTR_DAT_0199d9d8 + 0x10) <= iVar4) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    if ((PTR_PTR_0199d9b8[0x10] & 0xe) != 0) {
      FUN_00be961c(PTR_PTR_0199d9b8,2,
                   "Too many telemetry events in one cycle. Current value: {}, threshold {}",0x47,
                   (long)(iVar4 + 1),*(undefined4 *)(puVar3 + 0x10));
    }
    goto LAB_00be93a4;
  }
  uStack_108 = 0;
  local_110 = 0;
  local_f8 = 0;
  local_100 = 0;
  uStack_128 = 0;
  local_130 = 0;
  local_118 = 0;
  local_120 = 0;
  uStack_138 = 0;
  local_140 = 0;
  local_f0 = 0x3f800000;
  uStack_e0 = 0;
  local_e8 = 0;
  lStack_d0 = 0;
  local_d8 = 0;
  local_c8 = 0x3f800000;
  uStack_b8 = 0;
  local_c0 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  local_a0 = 0x3f800000;
  uStack_90 = 0;
  local_98 = 0;
  lStack_80 = 0;
  local_88 = 0;
  local_78 = 0x3f800000;
                    /* try { // try from 00be9098 to 00be909f has its CatchHandler @ 00be93f8 */
  FUN_01911874(local_158,param_1 + 0x18);
                    /* try { // try from 00be90a0 to 00be90b3 has its CatchHandler @ 00be93e0 */
  FUN_00be8334(param_1,&local_140,param_2,local_158);
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  lVar6 = *(long *)(param_1 + 0x10);
  if ((lVar6 != 0) && ((*(byte *)(param_1 + 8) & 1) != 0)) {
    if (2 < (*(uint *)(PTR_PTR_0199d9b8 + 0x10) & 0xf)) {
                    /* try { // try from 00be90f0 to 00be9103 has its CatchHandler @ 00be93cc */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199d9b8,*(undefined8 *)(PTR_PTR_0199d9b8 + 8),
                         "Sending telemetry for reloc event.",0x22);
      lVar6 = *(long *)(param_1 + 0x10);
    }
    uStack_180 = uStack_90;
    local_188 = local_98;
    uStack_1a8 = uStack_b8;
    local_1b0 = local_c0;
    uStack_1d0 = uStack_e0;
    local_1d8 = local_e8;
    local_1f8 = uStack_108;
    lStack_200 = local_110;
    local_208 = local_118;
    uStack_210 = local_120;
    local_218 = uStack_128;
    uStack_228 = uStack_138;
    local_230 = local_140;
    plVar9 = *(long **)(param_1 + 0x40);
    local_140 = 0;
    uStack_138 = 0;
    local_220 = local_130;
    local_120 = 0;
    local_118 = 0;
    local_130 = 0;
    uStack_128 = 0;
    local_110 = 0;
    uStack_108 = 0;
    lStack_1f0 = local_100;
    local_1e8 = local_f8;
    local_1e0 = local_f0;
    if (local_f8 != 0) {
      uVar8 = *(ulong *)(local_100 + 8);
      if ((local_1f8 & local_1f8 - 1) == 0) {
        uVar8 = uVar8 & local_1f8 - 1;
      }
      else if (local_1f8 <= uVar8) {
        uVar1 = 0;
        if (local_1f8 != 0) {
          uVar1 = uVar8 / local_1f8;
        }
        uVar8 = uVar8 - uVar1 * local_1f8;
      }
      *(long **)(lStack_200 + uVar8 * 8) = &lStack_1f0;
      local_100 = 0;
      local_f8 = 0;
    }
    local_e8 = 0;
    uStack_e0 = 0;
    local_1c8 = local_d8;
    lStack_1c0 = lStack_d0;
    local_1b8 = local_c8;
    if (lStack_d0 != 0) {
      uVar8 = *(ulong *)(local_d8 + 8);
      if ((uStack_1d0 & uStack_1d0 - 1) == 0) {
        uVar8 = uVar8 & uStack_1d0 - 1;
      }
      else if (uStack_1d0 <= uVar8) {
        uVar1 = 0;
        if (uStack_1d0 != 0) {
          uVar1 = uVar8 / uStack_1d0;
        }
        uVar8 = uVar8 - uVar1 * uStack_1d0;
      }
      *(long **)(local_1d8 + uVar8 * 8) = &local_1c8;
      local_d8 = 0;
      lStack_d0 = 0;
    }
    local_c0 = 0;
    uStack_b8 = 0;
    local_1a0 = local_b0;
    lStack_198 = lStack_a8;
    local_190 = local_a0;
    if (lStack_a8 != 0) {
      uVar8 = *(ulong *)(local_b0 + 8);
      if ((uStack_1a8 & uStack_1a8 - 1) == 0) {
        uVar8 = uVar8 & uStack_1a8 - 1;
      }
      else if (uStack_1a8 <= uVar8) {
        uVar1 = 0;
        if (uStack_1a8 != 0) {
          uVar1 = uVar8 / uStack_1a8;
        }
        uVar8 = uVar8 - uVar1 * uStack_1a8;
      }
      *(long **)(local_1b0 + uVar8 * 8) = &local_1a0;
      local_b0 = 0;
      lStack_a8 = 0;
    }
    local_98 = 0;
    uStack_90 = 0;
    local_178 = local_88;
    lStack_170 = lStack_80;
    local_168 = local_78;
    if (lStack_80 != 0) {
      uVar8 = *(ulong *)(local_88 + 8);
      if ((uStack_180 & uStack_180 - 1) == 0) {
        uVar8 = uVar8 & uStack_180 - 1;
      }
      else if (uStack_180 <= uVar8) {
        uVar1 = 0;
        if (uStack_180 != 0) {
          uVar1 = uVar8 / uStack_180;
        }
        uVar8 = uVar8 - uVar1 * uStack_180;
      }
      *(long **)(local_188 + uVar8 * 8) = &local_178;
      local_88 = 0;
      lStack_80 = 0;
    }
    local_50 = (long *)0x0;
                    /* try { // try from 00be9300 to 00be9307 has its CatchHandler @ 00be93d0 */
    plVar5 = (long *)FUN_0068b3fc(0xe0);
    *plVar5 = (long)&PTR_FUN_01943120;
    plVar5[1] = lVar6;
    FUN_00be940c(plVar5 + 2,&local_230);
    local_50 = plVar5;
    (**(code **)(*plVar9 + 0x10))(&local_160,plVar9,alStack_70);
    if ((local_160 != (long *)0x0) &&
       (lVar6 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar6 == 0)) {
      (**(code **)(*local_160 + 0x10))(local_160);
    }
    if (alStack_70 == local_50) {
      pcVar7 = *(code **)(*local_50 + 0x20);
LAB_00be9390:
      (*pcVar7)();
    }
    else if (local_50 != (long *)0x0) {
      pcVar7 = *(code **)(*local_50 + 0x28);
      goto LAB_00be9390;
    }
    FUN_006dcf2c(&local_230);
  }
  FUN_006dcf2c(&local_140);
LAB_00be93a4:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00be940c  FUN_00be940c  size=508

void FUN_00be940c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  uVar7 = param_2[1];
  uVar2 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar7;
  *param_1 = uVar2;
  uVar7 = param_2[4];
  uVar2 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[5] = param_2[5];
  param_1[4] = uVar7;
  param_1[3] = uVar2;
  uVar2 = param_2[6];
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_1[6] = uVar2;
  param_1[7] = param_2[7];
  param_2[7] = 0;
  lVar3 = param_2[8];
  param_1[8] = lVar3;
  lVar5 = param_2[9];
  param_1[9] = lVar5;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  if (lVar5 != 0) {
    uVar6 = param_1[7];
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined8 **)(param_1[6] + uVar4 * 8) = param_1 + 8;
    param_2[8] = 0;
    param_2[9] = 0;
  }
  uVar2 = param_2[0xb];
  param_2[0xb] = 0;
  param_1[0xb] = uVar2;
  param_1[0xc] = param_2[0xc];
  param_2[0xc] = 0;
  lVar3 = param_2[0xd];
  param_1[0xd] = lVar3;
  lVar5 = param_2[0xe];
  param_1[0xe] = lVar5;
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  if (lVar5 != 0) {
    uVar6 = param_1[0xc];
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined8 **)(param_1[0xb] + uVar4 * 8) = param_1 + 0xd;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
  }
  uVar2 = param_2[0x10];
  param_2[0x10] = 0;
  param_1[0x10] = uVar2;
  param_1[0x11] = param_2[0x11];
  param_2[0x11] = 0;
  lVar3 = param_2[0x12];
  param_1[0x12] = lVar3;
  lVar5 = param_2[0x13];
  param_1[0x13] = lVar5;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  if (lVar5 != 0) {
    uVar6 = param_1[0x11];
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined8 **)(param_1[0x10] + uVar4 * 8) = param_1 + 0x12;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
  }
  uVar2 = param_2[0x15];
  param_2[0x15] = 0;
  param_1[0x15] = uVar2;
  param_1[0x16] = param_2[0x16];
  param_2[0x16] = 0;
  lVar3 = param_2[0x17];
  param_1[0x17] = lVar3;
  lVar5 = param_2[0x18];
  param_1[0x18] = lVar5;
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  if (lVar5 != 0) {
    uVar6 = param_1[0x16];
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined8 **)(param_1[0x15] + uVar4 * 8) = param_1 + 0x17;
    param_2[0x17] = 0;
    param_2[0x18] = 0;
  }
  return;
}


// ==== 00be960c  FUN_00be960c  size=16

undefined8 FUN_00be960c(long param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 0;
}


// ==== 00be961c  FUN_00be961c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be961c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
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
  local_120 = param_6 & 0xffffffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00be9690 to 00be96bb has its CatchHandler @ 00be9700 */
  local_130 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x13,&local_130,0);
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


// ==== 00be9720  FUN_00be9720  size=16

void FUN_00be9720(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01943120;
  FUN_006dcf2c(param_1 + 2);
  return;
}


// ==== 00be9730  FUN_00be9730  size=36

void FUN_00be9730(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01943120;
  FUN_006dcf2c(param_1 + 2);
  free(param_1);
  return;
}


// ==== 00be9754  FUN_00be9754  size=68

undefined8 * FUN_00be9754(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0xe0);
  *puVar1 = &PTR_FUN_01943120;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00be9784 to 00be9787 has its CatchHandler @ 00be9798 */
  FUN_00be985c(puVar1 + 2,param_1 + 0x10);
  return puVar1;
}


// ==== 00be97ac  FUN_00be97ac  size=40

void FUN_00be97ac(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01943120;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  FUN_00be985c(param_2 + 2,param_1 + 0x10);
  return;
}


// ==== 00be97d4  FUN_00be97d4  size=8

void FUN_00be97d4(long param_1)

{
  FUN_006dcf2c(param_1 + 0x10);
  return;
}


// ==== 00be97dc  FUN_00be97dc  size=28

void FUN_00be97dc(void *param_1)

{
  FUN_006dcf2c((long)param_1 + 0x10);
  free(param_1);
  return;
}


// ==== 00be97f8  FUN_00be97f8  size=16

void FUN_00be97f8(long param_1)

{
  FUN_0101185c(*(undefined8 *)(param_1 + 8),param_1 + 0x10);
  return;
}


// ==== 00be9808  FUN_00be9808  size=72

long FUN_00be9808(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper33RelocalizationEventBasedTelemetry18sendTelemetryEventERKNS_19LocalizationAttemptEE3$_5"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper33RelocalizationEventBasedTelemetry18sendTelemetryEventERKNS_19LocalizationAttemptEE3$_5"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00be9850  FUN_00be9850  size=12

undefined ** FUN_00be9850(void)

{
  return &PTR_PTR_01943180;
}


// ==== 00be985c  FUN_00be985c  size=132

void FUN_00be985c(long param_1,long param_2)

{
  FUN_01911874();
                    /* try { // try from 00be9884 to 00be988b has its CatchHandler @ 00be9a14 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
                    /* try { // try from 00be9894 to 00be989b has its CatchHandler @ 00be99f4 */
  FUN_00be9a30(param_1 + 0x30,param_2 + 0x30);
                    /* try { // try from 00be98a4 to 00be98ab has its CatchHandler @ 00be9970 */
  FUN_00be9af8(param_1 + 0x58,param_2 + 0x58);
                    /* try { // try from 00be98b4 to 00be98bb has its CatchHandler @ 00be9928 */
  FUN_00be9ba4(param_1 + 0x80,param_2 + 0x80);
                    /* try { // try from 00be98c4 to 00be98c7 has its CatchHandler @ 00be98e0 */
  FUN_00be9c50(param_1 + 0xa8,param_2 + 0xa8);
  return;
}


// ==== 00be9a30  FUN_00be9a30  size=92

void FUN_00be9a30(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00be9a58 to 00be9a5b has its CatchHandler @ 00be9a8c */
  FUN_006e01a0(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 00be9a68 to 00be9a73 has its CatchHandler @ 00be9a90 */
    FUN_00be9d0c(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00be9af8  FUN_00be9af8  size=92

void FUN_00be9af8(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00be9b20 to 00be9b23 has its CatchHandler @ 00be9b54 */
  FUN_006e01a0(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 00be9b30 to 00be9b3b has its CatchHandler @ 00be9b58 */
    FUN_00bea0d4(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00be9ba4  FUN_00be9ba4  size=92

void FUN_00be9ba4(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00be9bcc to 00be9bcf has its CatchHandler @ 00be9c00 */
  FUN_006e01a0(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 00be9bdc to 00be9be7 has its CatchHandler @ 00be9c04 */
    FUN_00bea474(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00be9c50  FUN_00be9c50  size=92

void FUN_00be9c50(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00be9c78 to 00be9c7b has its CatchHandler @ 00be9cac */
  FUN_006e01a0(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 00be9c88 to 00be9c93 has its CatchHandler @ 00be9cb0 */
    FUN_00bea814(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00be9d0c  FUN_00be9d0c  size=888

undefined1  [16] FUN_00be9d0c(long *param_1,byte *param_2,long param_3)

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
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00be9d48 to 00be9d4f has its CatchHandler @ 00bea0d0 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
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
              if (__n == 0) goto LAB_00be9f08;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00be9f08;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00be9f08;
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
              if (__n == 0) goto LAB_00be9f08;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00be9f08;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00be9f08;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 00be9f20 to 00be9f2b has its CatchHandler @ 00bea0bc */
  FUN_01911874(plVar13 + 2,param_3);
                    /* try { // try from 00be9f34 to 00be9f3b has its CatchHandler @ 00bea0a4 */
  FUN_01911874(plVar13 + 5,param_3 + 0x18);
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 00be9fa8 to 00be9faf has its CatchHandler @ 00bea084 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
      goto joined_r0x00bea018;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x00bea018;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x26 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00be9fd0;
LAB_00be9f70:
    *plVar13 = *plVar8;
LAB_00bea050:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
joined_r0x00bea018:
    if (plVar8 != (long *)0x0) goto LAB_00be9f70;
LAB_00be9fd0:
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
      goto LAB_00bea050;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00bea064:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_00be9f08:
  uVar7 = 0;
  goto LAB_00bea064;
}


