// module-slam part 49 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00980634  FUN_00980634  [none]
//   00981c08  FUN_00981c08  [none]
//   00981f24  FUN_00981f24  [none]
//   00982260  FUN_00982260  [none]
//   00982484  FUN_00982484  [none]
//   009825b8  FUN_009825b8  [none]
//   0098261c  FUN_0098261c  [none]
//   0098279c  FUN_0098279c  [none]
//   00983298  FUN_00983298  [none]
//   00983714  FUN_00983714  [none]
//   00983d10  FUN_00983d10  [none]
//   009845fc  FUN_009845fc  [none]
//   00984c6c  FUN_00984c6c  [none]
//   00984d28  FUN_00984d28  [none]
//   00984d9c  FUN_00984d9c  [none]
//   0098518c  FUN_0098518c  [none]
//   00985560  FUN_00985560  [none]
//   0098572c  FUN_0098572c  [none]
//   0098716c  FUN_0098716c  [none]
//   0098729c  FUN_0098729c  [none]
//   009873cc  FUN_009873cc  [none]
//   009874fc  FUN_009874fc  [none]

// ==== 00980634  FUN_00980634  size=5264

int FUN_00980634(double param_1,double param_2,double param_3,long param_4,long *param_5,int param_6
                ,undefined4 param_7)

{
  float *pfVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long *__ptr;
  double dVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  void *__ptr_00;
  long lVar21;
  int *piVar22;
  int *piVar23;
  long lVar24;
  int *piVar25;
  undefined4 *puVar26;
  long lVar27;
  int *piVar28;
  long *plVar29;
  long *plVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  long *plVar35;
  long *plVar36;
  byte *pbVar37;
  int *piVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar48;
  undefined8 uVar47;
  undefined8 uVar49;
  float fVar50;
  float fVar51;
  float fVar54;
  double dVar52;
  float fVar55;
  undefined8 uVar53;
  float fVar56;
  float fVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  float fVar61;
  undefined1 auVar60 [16];
  float fVar62;
  float fVar63;
  float fVar65;
  double dVar64;
  undefined8 uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  int local_1fc;
  undefined8 local_170;
  undefined8 local_168;
  int *local_160;
  int *local_158;
  int *local_150;
  long *local_148;
  long *local_140;
  long *local_138;
  int *local_130;
  int *local_128;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108 [2];
  int local_100 [2];
  int local_f8 [2];
  undefined8 local_f0;
  ulong uStack_e8;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  undefined8 uStack_cc;
  undefined8 local_c0 [3];
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  uVar20 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))(param_4 + 0x1e0);
  uVar13 = (uint)uVar20;
  if (((-1 < (int)uVar13) && (uVar13 < *(uint *)(param_4 + 0x21c))) &&
     ((*(ulong *)(*(long *)(param_4 + 0x200) + (ulong)(uVar13 >> 6) * 8) >> (uVar20 & 0x3f) & 1) !=
      0)) {
    iVar14 = *(int *)(*(long *)(param_4 + 0x220) + (long)(int)*param_5 * 4);
    if (iVar14 == *(int *)((long)param_5 + 4)) {
      local_f0 = (void *)CONCAT44(iVar14,(int)*param_5);
      uVar20 = FUN_00cb84e0(param_4,&local_f0);
      if ((uVar20 & 1) != 0) {
        local_f0 = (void *)*param_5;
        plVar2 = (long *)(param_4 + 0x1e0);
        iVar14 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x38))(plVar2,&local_f0);
        lVar27 = *(long *)(param_4 + 0x290) + (long)iVar14 * 0x150;
        local_110 = *(undefined4 *)(lVar27 + 0x70);
        local_10c = *(undefined4 *)(lVar27 + 0x74);
        if ((PTR_DAT_01998240[0x10] & 1) == 0) {
          local_118 = local_110;
          uStack_114 = local_10c;
          iVar14 = FUN_0097f2d8(param_4,&local_118,*(undefined4 *)(PTR_DAT_0199b430 + 0x10),
                                *(undefined4 *)(PTR_DAT_0199b350 + 0x10));
        }
        else {
          iVar14 = *(int *)(PTR_DAT_0199b350 + 0x10);
        }
        plVar3 = (long *)(param_4 + 0x2b0);
        iVar15 = (**(code **)(*(long *)(param_4 + 0x2b0) + 0x30))(plVar3,&local_110);
        if (iVar14 < *(int *)(*(long *)(param_4 + 0x360) + (long)iVar15 * 0xc0 + 0xa4)) {
          FUN_0097f408(&local_130,param_4,param_5);
          uVar20 = (long)local_128 - (long)local_130;
          uVar32 = (long)uVar20 >> 3;
          piVar23 = local_128;
          if (((5 < uVar32) && (uVar32 - 5 != 0)) &&
             (piVar28 = local_130 + (uVar32 - 5) * 2, piVar23 = local_130, piVar28 != local_128)) {
            uVar31 = (long)local_128 + ((4 - uVar32) * 8 - (long)local_130);
            piVar23 = local_130;
            if (0x37 < uVar31) {
              uVar33 = (long)local_128 + ((4 - uVar32) * 8 - (long)local_130) >> 3;
              piVar38 = local_130 + uVar33 * 2 + 2;
              piVar25 = local_130 + 1;
              piVar4 = local_130 + uVar33 * 2 + 1;
              piVar22 = local_130 + (uVar33 + uVar32) * 2 + -8;
              if (((piVar38 <= local_130 || piVar4 <= piVar25) &&
                  (local_130 + (uVar33 + uVar32) * 2 + -9 <= local_130 || piVar4 <= piVar28)) &&
                 ((piVar22 <= local_130 || piVar4 <= local_130 + uVar32 * 2 + -9 &&
                  (((local_130 + (uVar33 + uVar32) * 2 + -9 <= piVar25 || piVar38 <= piVar28 &&
                    (piVar22 <= piVar25 || piVar38 <= local_130 + uVar32 * 2 + -9)) &&
                   (piVar22 <= piVar28 || piVar22 <= local_130 + uVar32 * 2 + -8)))))) {
                uVar32 = (uVar31 >> 3) + 1;
                uVar31 = uVar20;
                if ((long)uVar20 < 0) {
                  uVar31 = 0xffffffffffffffff;
                }
                if (0 < (long)uVar31) {
                  uVar31 = 1;
                }
                uVar33 = (long)local_130 - (long)local_128;
                if ((long)local_130 - (long)local_128 <= (long)uVar20) {
                  uVar33 = uVar20;
                }
                uVar34 = uVar32 & 0x3ffffffffffffff8;
                piVar28 = piVar28 + uVar34 * 2;
                uVar20 = uVar34;
                do {
                  piVar38 = piVar23 + uVar31 * (uVar33 >> 3) * 2;
                  uVar49 = *(undefined8 *)(piVar38 + -4);
                  uVar47 = *(undefined8 *)(piVar38 + -6);
                  uVar53 = *(undefined8 *)(piVar38 + -10);
                  uVar59 = *(undefined8 *)(piVar38 + 4);
                  uVar58 = *(undefined8 *)(piVar38 + 2);
                  uVar66 = *(undefined8 *)(piVar38 + -2);
                  uVar46 = *(undefined8 *)piVar38;
                  uVar20 = uVar20 - 8;
                  *(undefined8 *)(piVar23 + 2) = *(undefined8 *)(piVar38 + -8);
                  *(undefined8 *)piVar23 = uVar53;
                  *(undefined8 *)(piVar23 + 6) = uVar49;
                  *(undefined8 *)(piVar23 + 4) = uVar47;
                  *(undefined8 *)(piVar23 + 10) = uVar46;
                  *(undefined8 *)(piVar23 + 8) = uVar66;
                  *(undefined8 *)(piVar23 + 0xe) = uVar59;
                  *(undefined8 *)(piVar23 + 0xc) = uVar58;
                  piVar23 = piVar23 + 0x10;
                  piVar38[-8] = -1;
                  piVar38[-7] = -1;
                  piVar38[-10] = -1;
                  piVar38[-9] = -1;
                  piVar38[-4] = -1;
                  piVar38[-3] = -1;
                  piVar38[-6] = -1;
                  piVar38[-5] = -1;
                  piVar38[0] = -1;
                  piVar38[1] = -1;
                  piVar38[-2] = -1;
                  piVar38[-1] = -1;
                  piVar38[4] = -1;
                  piVar38[5] = -1;
                  piVar38[2] = -1;
                  piVar38[3] = -1;
                } while (uVar20 != 0);
                piVar23 = local_130 + uVar34 * 2;
                if (uVar32 == uVar34) goto LAB_00980874;
              }
            }
            do {
              *piVar23 = *piVar28;
              piVar23[1] = piVar28[1];
              piVar38 = piVar28 + 2;
              piVar28[0] = -1;
              piVar28[1] = -1;
              piVar23 = piVar23 + 2;
              piVar28 = piVar38;
            } while (piVar38 != local_128);
          }
LAB_00980874:
          local_128 = piVar23;
          uVar13 = *(uint *)(param_4 + 0x62c);
          if (uVar13 == 0) {
            __ptr_00 = (void *)0x0;
          }
          else {
            uVar32 = (ulong)uVar13 - 1 >> 6;
                    /* try { // try from 00980890 to 009808bb has its CatchHandler @ 00981afc */
            __ptr_00 = (void *)FUN_0068b3fc(uVar32 * 8 + 8);
            uVar20 = 0;
            if (0x40 < uVar13) {
              uVar20 = uVar32;
            }
            *(undefined8 *)((long)__ptr_00 + uVar20 * 8) = 0;
            uStack_e8 = uStack_e8 & 0xffffffff00000000;
            local_f0 = __ptr_00;
            FUN_007a0610(&local_f0,(ulong)uVar13,0);
          }
                    /* try { // try from 009808cc to 009808d7 has its CatchHandler @ 00981aec */
          iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,param_5);
          puVar12 = PTR_DAT_0199a4c0;
          pbVar37 = PTR_DAT_0199a4b8;
          piVar23 = (int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0xac);
          if (((*PTR_DAT_0199a4b8 & 1) == 0) &&
             (iVar15 = FUN_0192134c(PTR_DAT_0199a4b8), iVar15 != 0)) {
            *(undefined4 *)puVar12 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199a4b8);
          }
          iVar15 = *piVar23;
          if (iVar15 != *(int *)puVar12) {
            do {
              local_f0 = (void *)CONCAT44(local_f0._4_4_,iVar15);
                    /* try { // try from 00980cec to 00980cf7 has its CatchHandler @ 00981b48 */
              uVar20 = (**(code **)(*(long *)(param_4 + 0x680) + 0x38))
                                 ((long *)(param_4 + 0x680),&local_f0);
              local_148 = (long *)CONCAT44(local_148._4_4_,
                                           (uint)local_148 & 0x80000000 |
                                           *(uint *)(*(long *)(param_4 + 0x6d8) +
                                                    (-(uVar20 >> 0x1f & 1) & 0xfffffff800000000 |
                                                    (uVar20 & 0xffffffff) << 3)) & 0x7fffffff);
                    /* try { // try from 00980d18 to 00980d23 has its CatchHandler @ 00981b54 */
              iVar15 = (**(code **)(*(long *)(param_4 + 0x5f0) + 0x38))
                                 ((long *)(param_4 + 0x5f0),&local_148);
              if (-1 < *(int *)(*(long *)(param_4 + 0x668) + (long)iVar15 * 0xb0 + 0x94)) {
                uVar20 = ((ulong)local_148 & 0x1fffc0) >> 3;
                *(ulong *)((long)__ptr_00 + uVar20) =
                     1L << ((ulong)local_148 & 0x3f) | *(ulong *)((long)__ptr_00 + uVar20);
              }
              piVar23 = (int *)(*(long *)(param_4 + 0x6c0) + (long)*piVar23 * 4);
              iVar15 = *piVar23;
            } while (iVar15 != *(int *)puVar12);
          }
          local_148 = (long *)0x0;
          local_140 = (long *)0x0;
          local_138 = (long *)0x0;
                    /* try { // try from 0098092c to 0098095b has its CatchHandler @ 00981b0c */
          iVar15 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_110);
          iVar15 = *(int *)(*(long *)(param_4 + 0x360) + (long)iVar15 * 0xc0 + 0xa4);
          if (iVar15 != 0) {
            if (iVar15 < 0) {
                    /* try { // try from 00981a94 to 00981a9f has its CatchHandler @ 00981b0c */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            local_148 = (long *)FUN_0068b3fc((long)iVar15 << 3);
            local_138 = local_148 + iVar15;
            local_140 = local_148;
          }
                    /* try { // try from 00980974 to 0098097f has its CatchHandler @ 00981adc */
          iVar15 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_110);
          plVar36 = (long *)(*(long *)(param_4 + 0x360) + (long)iVar15 * 0xc0 + 0x9c);
          if (((*PTR_DAT_0199ab28 & 1) == 0) &&
             (iVar15 = FUN_0192134c(PTR_DAT_0199ab28), iVar15 != 0)) {
            *(undefined8 *)PTR_DAT_0199ab30 = 0xffffffffffffffff;
            FUN_01921464(PTR_DAT_0199ab28);
          }
          while( true ) {
            plVar35 = local_140;
            piVar23 = (int *)PTR_DAT_0199ab30;
            if (((int)*plVar36 == *(int *)PTR_DAT_0199ab30) &&
               (*(int *)((long)plVar36 + 4) == *(int *)(PTR_DAT_0199ab30 + 4))) break;
                    /* try { // try from 009809f8 to 00980a03 has its CatchHandler @ 00981b6c */
            local_f0 = (void *)*plVar36;
            iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_f0);
            if (*(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0xa8) == 0) {
                    /* try { // try from 00980a20 to 00980a6b has its CatchHandler @ 00981b64 */
              iVar15 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_110);
              if ((((int)local_f0 !=
                    *(int *)(*(long *)(param_4 + 0x360) + (long)iVar15 * 0xc0 + 0xa8)) ||
                  (local_f0._4_4_ !=
                   *(int *)(*(long *)(param_4 + 0x360) + (long)iVar15 * 0xc0 + 0xac))) &&
                 (uVar20 = FUN_0097eafc(param_4,&local_f0), (uVar20 & 1) == 0)) {
                piVar23 = local_130;
                if (local_130 == local_128) {
LAB_009809b0:
                  if (piVar23 != local_128) goto LAB_009809b8;
                }
                else {
                  do {
                    if ((*piVar23 == (int)local_f0) && (piVar23[1] == local_f0._4_4_))
                    goto LAB_009809b0;
                    piVar23 = piVar23 + 2;
                  } while (local_128 != piVar23);
                }
                    /* try { // try from 00980ab8 to 00980ac3 has its CatchHandler @ 00981b1c */
                iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_f0);
                lVar27 = *(long *)(param_4 + 0x290);
                if (((*pbVar37 & 1) == 0) && (iVar16 = FUN_0192134c(pbVar37), iVar16 != 0)) {
                  *(undefined4 *)puVar12 = 0xffffffff;
                  FUN_01921464(pbVar37);
                }
                piVar23 = (int *)(lVar27 + (long)iVar15 * 0x150 + 0xac);
                iVar15 = *piVar23;
                if (iVar15 != *(int *)puVar12) {
                  do {
                    local_160 = (int *)CONCAT44(local_160._4_4_,iVar15);
                    /* try { // try from 00980afc to 00980b07 has its CatchHandler @ 00981b68 */
                    uVar20 = (**(code **)(*(long *)(param_4 + 0x680) + 0x38))
                                       ((long *)(param_4 + 0x680),&local_160);
                    plVar35 = local_140;
                    plVar30 = local_148;
                    uVar20 = (ulong)*(uint *)(*(long *)(param_4 + 0x6d8) +
                                             (-(uVar20 >> 0x1f & 1) & 0xfffffff800000000 |
                                             (uVar20 & 0xffffffff) << 3));
                    if ((*(ulong *)((long)__ptr_00 + ((uVar20 & 0x1fffc0) >> 3)) >> (uVar20 & 0x3f)
                        & 1) != 0) {
                      if (local_140 < local_138) {
                        *local_140 = (long)local_f0;
                        local_140 = local_140 + 1;
                      }
                      else {
                        lVar27 = (long)local_140 - (long)local_148 >> 3;
                        uVar20 = lVar27 + 1;
                        if (uVar20 >> 0x3d != 0) {
                    /* try { // try from 00981aac to 00981abf has its CatchHandler @ 00981ad8 */
                    /* WARNING: Subroutine does not return */
                          FUN_01914ba8(&local_148);
                        }
                        uVar32 = (long)local_138 - (long)local_148 >> 2;
                        if (uVar20 <= uVar32) {
                          uVar20 = uVar32;
                        }
                        if (0xffffffffffffffe < (ulong)((long)local_138 - (long)local_148 >> 3)) {
                          uVar20 = 0x1fffffffffffffff;
                        }
                        if (uVar20 == 0) {
                          lVar21 = 0;
                        }
                        else {
                          if (uVar20 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0068f970(
                                        "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                        );
                          }
                    /* try { // try from 00980bb4 to 00980bb7 has its CatchHandler @ 00981ac4 */
                          lVar21 = FUN_0068b3fc(uVar20 << 3);
                        }
                        plVar29 = (long *)(lVar21 + lVar27 * 8);
                        local_140 = plVar29 + 1;
                        *plVar29 = (long)local_f0;
                        pbVar37 = PTR_DAT_0199a4b8;
                        __ptr = plVar35;
                        while (PTR_DAT_0199a4b8 = pbVar37, plVar35 != plVar30) {
                          plVar35 = plVar35 + -1;
                          plVar29 = plVar29 + -1;
                          *plVar29 = *plVar35;
                          *plVar35 = -1;
                          pbVar37 = PTR_DAT_0199a4b8;
                          __ptr = local_148;
                        }
                        local_138 = (long *)(lVar21 + uVar20 * 8);
                        local_148 = plVar29;
                        if (__ptr != (long *)0x0) {
                          free(__ptr);
                        }
                      }
                      break;
                    }
                    piVar23 = (int *)(*(long *)(param_4 + 0x6c0) + (long)*piVar23 * 4);
                    iVar15 = *piVar23;
                  } while (iVar15 != *(int *)puVar12);
                }
              }
            }
LAB_009809b8:
            plVar36 = (long *)(*(long *)(param_4 + 0x238) + (long)(int)*plVar36 * 8);
          }
          plVar36 = local_148;
          if (local_148 == local_140) {
            local_1fc = 0;
          }
          else {
            do {
              local_f0 = (void *)*plVar36;
                    /* try { // try from 00980c74 to 00980c7f has its CatchHandler @ 00981b38 */
              iVar15 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_f0);
              if (*(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0xb0) < param_6) {
                    /* try { // try from 00980d6c to 00980d8b has its CatchHandler @ 00981ac8 */
                FUN_00af636c(param_4,1,&local_f0,1,1,1,0);
                if ((plVar35 == plVar36) || (plVar35 + -1 == plVar36)) {
                  local_1fc = 1;
                }
                else {
                  plVar30 = plVar36 + 1;
                  local_1fc = 1;
                  do {
                    local_f0 = (void *)*plVar30;
                    /* try { // try from 00980dec to 00980e2f has its CatchHandler @ 00981b20 */
                    iVar15 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_f0);
                    if (*(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0xb0) < param_6
                       ) {
                      FUN_00af636c(param_4,1,&local_f0,1,1,1,0);
                      local_1fc = local_1fc + 1;
                    }
                    else {
                      *(int *)plVar36 = (int)*plVar30;
                      *(int *)((long)plVar36 + 4) = *(int *)((long)plVar30 + 4);
                      plVar36 = plVar36 + 1;
                      *plVar30 = -1;
                    }
                    plVar30 = plVar30 + 1;
                  } while (plVar35 != plVar30);
                }
                goto LAB_00980e54;
              }
              plVar36 = plVar36 + 1;
            } while (plVar35 != plVar36);
            local_1fc = 0;
            plVar36 = plVar35;
          }
LAB_00980e54:
          plVar35 = local_148;
          if (plVar36 != local_140) {
            local_140 = plVar36;
          }
          local_160 = (int *)0x0;
          local_158 = (int *)0x0;
          local_150 = (int *)0x0;
          if ((long)plVar36 - (long)local_148 != 0) {
            uVar20 = (long)plVar36 - (long)local_148 >> 3;
            if (0xccccccccccccccc < uVar20) {
                    /* try { // try from 00981aa0 to 00981aab has its CatchHandler @ 00981af8 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00980e98 to 00980e9b has its CatchHandler @ 00981af8 */
            local_158 = (int *)FUN_0068b3fc(uVar20 * 0x14);
            local_150 = local_158 + uVar20 * 5;
          }
          dVar11 = DAT_00418a30;
          local_160 = local_158;
          if (plVar35 != plVar36) {
            plVar36 = (long *)(param_4 + 0x888);
            plVar35 = (long *)(param_4 + 0x8f8);
            do {
                    /* try { // try from 00980f00 to 00980f0b has its CatchHandler @ 00981b34 */
              iVar15 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_110);
              plVar30 = local_140;
              if (*(int *)(*(long *)(param_4 + 0x360) + (long)iVar15 * 0xc0 + 0xa4) <= iVar14)
              break;
              local_158 = local_160;
              plVar29 = local_148;
              if (local_148 == local_140) {
LAB_00981430:
                piVar25 = local_160;
                plVar30 = local_148;
                if (local_148 == local_140) goto LAB_00981474;
LAB_00981444:
                plVar29 = local_148;
                do {
                  if ((*piVar25 == (int)*plVar29) &&
                     (plVar30 = plVar29, piVar25[1] == *(int *)((long)plVar29 + 4)))
                  goto LAB_00981474;
                  plVar29 = plVar29 + 1;
                  plVar30 = local_140;
                } while (local_140 != plVar29);
LAB_009814d4:
                if (plVar30 + 1 != local_140) {
LAB_009814e0:
                  plVar29 = plVar30;
                  do {
                    plVar30 = plVar29 + 1;
                    *(int *)plVar29 = (int)*plVar30;
                    *(int *)((long)plVar29 + 4) = *(int *)((long)plVar29 + 0xc);
                    *plVar30 = -1;
                    plVar29 = plVar30;
                  } while (local_140 + -1 != plVar30);
                }
              }
              else {
                do {
                    /* try { // try from 00980f7c to 00980f87 has its CatchHandler @ 00981b98 */
                  iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar29);
                  iVar15 = *(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0xb0);
                    /* try { // try from 00980f98 to 00980fa7 has its CatchHandler @ 00981b8c */
                  iVar16 = FUN_0097ef70(param_4,plVar29,param_7);
                    /* try { // try from 00980fb4 to 00980fbf has its CatchHandler @ 00981b94 */
                  iVar17 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar29);
                  uVar66 = uStack_cc;
                  fVar43 = local_d0;
                  lVar27 = *(long *)(param_4 + 0x290) + (long)iVar17 * 0x150;
                  uStack_e8 = *(ulong *)(lVar27 + 0x48);
                  local_f0 = *(void **)(lVar27 + 0x40);
                  fStack_d4 = (float)((ulong)*(undefined8 *)(lVar27 + 0x58) >> 0x20);
                  fStack_d8 = (float)*(undefined8 *)(lVar27 + 0x58);
                  fStack_dc = (float)((ulong)*(undefined8 *)(lVar27 + 0x50) >> 0x20);
                  local_e0 = (float)*(undefined8 *)(lVar27 + 0x50);
                  local_c0[0] = *(undefined8 *)(lVar27 + 0x70);
                  fVar56 = -local_e0;
                  fVar45 = -fStack_dc;
                  fVar39 = -fStack_d8;
                    /* try { // try from 00981040 to 0098104b has its CatchHandler @ 00981b90 */
                  iVar17 = (**(code **)(*plVar3 + 0x30))(plVar3,local_c0);
                  lVar27 = *(long *)(param_4 + 0x360);
                  if (((*PTR_DAT_0199ab28 & 1) == 0) &&
                     (iVar19 = FUN_0192134c(PTR_DAT_0199ab28), iVar19 != 0)) {
                    piVar23[0] = -1;
                    piVar23[1] = -1;
                    FUN_01921464(PTR_DAT_0199ab28);
                  }
                  fVar40 = fVar56 * fVar56;
                  fVar44 = fVar45 * fVar45;
                  auVar60._4_4_ = fVar44;
                  auVar60._0_4_ = fVar40;
                  auVar60._8_4_ = fVar39 * fVar39;
                  auVar60._12_4_ = fStack_d4 * fStack_d4;
                  auVar6._4_4_ = fVar44;
                  auVar6._0_4_ = fVar40;
                  auVar6._8_4_ = fVar39 * fVar39;
                  auVar6._12_4_ = fStack_d4 * fStack_d4;
                  auVar60 = NEON_ext(auVar60,auVar6,8,1);
                  fVar44 = SQRT(fVar40 + fVar44 + auVar60._0_4_ + auVar60._4_4_);
                  fVar56 = fVar56 / fVar44;
                  fVar45 = fVar45 / fVar44;
                  fVar39 = fVar39 / fVar44;
                  fVar44 = fStack_d4 / fVar44;
                  fVar65 = (float)((ulong)uVar66 >> 0x20);
                  auVar7._4_4_ = fVar45;
                  auVar7._0_4_ = fVar56;
                  auVar7._8_4_ = fVar39;
                  auVar7._12_4_ = fVar44;
                  auVar8._4_4_ = fVar45;
                  auVar8._0_4_ = fVar56;
                  auVar8._8_4_ = fVar39;
                  auVar8._12_4_ = fVar44;
                  auVar60 = NEON_ext(auVar7,auVar8,8,1);
                  fVar40 = (float)uVar66;
                  fVar62 = fVar43 * fVar45 - fVar40 * fVar56;
                  fVar63 = auVar60._0_4_;
                  auVar9._4_4_ = fVar45;
                  auVar9._0_4_ = fVar56;
                  auVar9._8_4_ = fVar39;
                  auVar9._12_4_ = fVar44;
                  auVar10._4_4_ = fVar45;
                  auVar10._0_4_ = fVar56;
                  auVar10._8_4_ = fVar39;
                  auVar10._12_4_ = fVar44;
                  auVar60 = NEON_ext(auVar9,auVar10,4,1);
                  fVar62 = fVar62 + fVar62;
                  fVar68 = auVar60._0_4_;
                  fVar69 = auVar60._4_4_;
                  dVar64 = (double)CONCAT44(fVar65 * fVar56,fVar40 * fVar63) -
                           (double)CONCAT44(fVar43 * fVar69,fVar65 * fVar68);
                  fVar50 = SUB84(dVar64,0);
                  fVar50 = fVar50 + fVar50;
                  fVar54 = (float)((ulong)dVar64 >> 0x20);
                  fVar54 = fVar54 + fVar54;
                  uVar66 = NEON_rev64(CONCAT44(fVar45,fVar56),4);
                  dVar64 = (double)CONCAT44(fVar69 * fVar50,fVar68 * fVar62) -
                           (double)CONCAT44(fVar56 * fVar62,fVar63 * fVar54);
                  iVar19 = -1;
                  piVar28 = (int *)(lVar27 + (long)iVar17 * 0xc0 + 0x9c);
                  fVar39 = 3.4028235e+38;
                  iVar17 = -1;
                  while( true ) {
                    piVar25 = local_158;
                    piVar38 = local_160;
                    if ((*piVar28 == *piVar23) && (piVar28[1] == piVar23[1])) break;
                    local_168 = *(undefined8 *)piVar28;
                    if ((*piVar28 != (int)*plVar29) || (piVar28[1] != *(int *)((long)plVar29 + 4)))
                    {
                    /* try { // try from 00981178 to 00981183 has its CatchHandler @ 00981ba0 */
                      iVar18 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_168);
                      lVar27 = *(long *)(param_4 + 0x290) + (long)iVar18 * 0x150;
                      fVar41 = *(float *)(lVar27 + 0x68);
                      uVar46 = *(undefined8 *)(lVar27 + 0x60);
                      fVar42 = (float)uVar46;
                      fVar48 = (float)((ulong)uVar46 >> 0x20);
                      fVar67 = (float)((ulong)uVar66 >> 0x20);
                      fVar61 = fVar67 * fVar48;
                      dVar52 = (double)CONCAT44(fVar69 * fVar42,fVar68 * fVar41) -
                               (double)CONCAT44(fVar56 * fVar41,fVar63 * fVar48);
                      fVar57 = fVar61 - (float)uVar66 * fVar42;
                      fVar51 = SUB84(dVar52,0);
                      fVar55 = (float)((ulong)dVar52 >> 0x20);
                      fVar51 = fVar51 + fVar51;
                      fVar55 = fVar55 + fVar55;
                      fVar57 = fVar57 + fVar57;
                      uVar46 = NEON_ext(CONCAT44(fVar55,fVar51),
                                        CONCAT44((fVar61 - fVar61) + (fVar61 - fVar61),fVar57),4,1);
                      dVar52 = (double)CONCAT44(fVar69 * fVar51,fVar68 * fVar57) -
                               (double)CONCAT44(fVar56 * (float)((ulong)uVar46 >> 0x20),
                                                fVar63 * (float)uVar46);
                      fVar61 = -fVar43 + fVar50 * fVar44 + SUB84(dVar64,0) +
                               fVar42 + fVar44 * fVar51 + SUB84(dVar52,0);
                      fVar48 = -fVar40 + fVar54 * fVar44 + (float)((ulong)dVar64 >> 0x20) +
                               fVar48 + fVar44 * fVar55 + (float)((ulong)dVar52 >> 0x20);
                      fVar42 = (fVar56 * fVar54 - fVar45 * fVar50) + (fVar62 * fVar44 - fVar65) +
                               (fVar67 * fVar55 - (float)uVar66 * fVar51) + fVar41 + fVar44 * fVar57
                      ;
                      fVar42 = fVar61 * fVar61 + fVar42 + fVar42 * fVar48 * fVar48;
                      if (fVar42 < fVar39) {
                        fVar39 = fVar42;
                        iVar19 = (int)local_168;
                        iVar17 = local_168._4_4_;
                      }
                    }
                    piVar28 = (int *)(*(long *)(param_4 + 0x238) + (long)*piVar28 * 8);
                  }
                  fVar43 = (float)((double)iVar15 * param_3);
                  if (fVar43 <= (float)param_2) {
                    fVar43 = (float)param_2;
                  }
                  fVar39 = (float)param_1 / SQRT(fVar39);
                  if (1.5 < fVar39) {
                    fVar39 = 1.5;
                  }
                  fVar56 = fVar43 * fVar39;
                  if (fVar43 * fVar39 <= 1e-07) {
                    fVar56 = 1e-07;
                  }
                  lVar27 = *plVar29;
                  iVar18 = *(int *)((long)plVar29 + 4);
                  fVar43 = (float)(((double)(iVar15 - iVar16) + dVar11) / (double)fVar56);
                  if (local_158 < local_150) {
                    *local_158 = (int)lVar27;
                    local_158[1] = iVar18;
                    local_158[2] = iVar19;
                    local_158[3] = iVar17;
                    local_158[4] = (int)fVar43;
                    piVar23 = (int *)PTR_DAT_0199ab30;
                    local_158 = local_158 + 5;
                  }
                  else {
                    lVar21 = (long)local_158 - (long)local_160 >> 2;
                    uVar20 = lVar21 * -0x3333333333333333 + 1;
                    if (0xccccccccccccccc < uVar20) {
                    /* try { // try from 00981a28 to 00981a3b has its CatchHandler @ 00981b88 */
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_160);
                    }
                    lVar24 = (long)local_150 - (long)local_160 >> 2;
                    uVar32 = lVar24 * -0x6666666666666666;
                    if (uVar20 <= uVar32) {
                      uVar20 = uVar32;
                    }
                    if (0x666666666666665 < (ulong)(lVar24 * -0x3333333333333333)) {
                      uVar20 = 0xccccccccccccccc;
                    }
                    if (uVar20 == 0) {
                      lVar24 = 0;
                    }
                    else {
                      if (0xccccccccccccccc < uVar20) {
                    /* WARNING: Subroutine does not return */
                        FUN_0068f970(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                    /* try { // try from 009812f8 to 009812fb has its CatchHandler @ 00981b80 */
                      lVar24 = FUN_0068b3fc(uVar20 * 0x14);
                    }
                    local_158 = (int *)(lVar24 + lVar21 * 4);
                    *local_158 = (int)lVar27;
                    local_158[1] = iVar18;
                    local_158[2] = iVar19;
                    local_158[3] = iVar17;
                    local_158[4] = (int)fVar43;
                    piVar23 = (int *)PTR_DAT_0199ab30;
                    piVar28 = local_158;
                    if (piVar25 != piVar38) {
                      lVar27 = 0;
                      do {
                        lVar21 = lVar27 + -0x14;
                        *(undefined8 *)((long)local_158 + lVar27 + -0x14) =
                             *(undefined8 *)((long)piVar25 + lVar27 + -0x14);
                        *(undefined8 *)((long)piVar25 + lVar27 + -0x14) = 0xffffffffffffffff;
                        *(undefined8 *)((long)local_158 + lVar27 + -0xc) =
                             *(undefined8 *)((long)piVar25 + lVar27 + -0xc);
                        *(undefined8 *)((long)piVar25 + lVar27 + -0xc) = 0xffffffffffffffff;
                        *(undefined4 *)((long)local_158 + lVar27 + -4) =
                             *(undefined4 *)((long)piVar25 + lVar27 + -4);
                        lVar27 = lVar21;
                      } while ((long)piVar38 - (long)piVar25 != lVar21);
                      piVar28 = (int *)((long)local_158 + lVar21);
                      piVar25 = local_160;
                    }
                    local_150 = (int *)(lVar24 + uVar20 * 0x14);
                    local_158 = local_158 + 5;
                    local_160 = piVar28;
                    if (piVar25 != (int *)0x0) {
                      free(piVar25);
                    }
                  }
                  plVar29 = plVar29 + 1;
                } while (plVar29 != plVar30);
                piVar28 = local_160;
                piVar38 = local_160;
                if (local_160 == local_158) goto LAB_00981430;
                while (piVar25 = piVar28, piVar28 = piVar38 + 5, piVar28 != local_158) {
                  pfVar1 = (float *)(piVar38 + 9);
                  piVar38 = piVar28;
                  if ((float)piVar25[4] <= *pfVar1) {
                    piVar28 = piVar25;
                  }
                }
                plVar30 = local_148;
                if (local_148 != local_140) goto LAB_00981444;
LAB_00981474:
                if ((plVar30 == local_140) || (plVar29 = plVar30 + 1, plVar29 == local_140))
                goto LAB_009814d4;
                do {
                  if ((*piVar25 != (int)*plVar29) || (piVar25[1] != *(int *)((long)plVar29 + 4))) {
                    *(int *)plVar30 = (int)*plVar29;
                    *(int *)((long)plVar30 + 4) = *(int *)((long)plVar29 + 4);
                    plVar30 = plVar30 + 1;
                    *plVar29 = -1;
                  }
                  plVar29 = plVar29 + 1;
                } while (local_140 != plVar29);
                if (plVar30 + 1 != local_140) goto LAB_009814e0;
              }
              local_168 = *(undefined8 *)piVar25;
              local_170 = *(undefined8 *)(piVar25 + 2);
                    /* try { // try from 00981534 to 00981597 has its CatchHandler @ 00981b60 */
              local_140 = plVar30;
              iVar15 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_168);
              if ((0 < *(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0x10c)) &&
                 (iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_170),
                 *(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0x10c) < 0x18)) {
                iVar15 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_168);
                lVar27 = *(long *)(param_4 + 0x290);
                if (((*PTR_DAT_0199b438 & 1) == 0) &&
                   (iVar16 = FUN_0192134c(PTR_DAT_0199b438), iVar16 != 0)) {
                  *(undefined4 *)PTR_DAT_0199b440 = 0xffffffff;
                  FUN_01921464(PTR_DAT_0199b438);
                }
                piVar28 = (int *)(lVar27 + (long)iVar15 * 0x150 + 0x108);
                iVar15 = *piVar28;
                if (*piVar28 != *(int *)PTR_DAT_0199b440) {
                  do {
                    local_f8[0] = iVar15;
                    /* try { // try from 00981648 to 0098168b has its CatchHandler @ 00981b84 */
                    iVar15 = (**(code **)(*plVar36 + 0x38))(plVar36,local_f8);
                    local_f0 = (void *)FUN_00cb7d04(param_4,&local_170,
                                                    *(long *)(param_4 + 0x8e0) + (long)iVar15 * 0x18
                                                    + 8);
                    iVar16 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_f0);
                    if (local_f0._4_1_ == '\0') {
                      lVar27 = *(long *)(param_4 + 0x8e0);
                      if (*(int *)(lVar27 + (long)iVar16 * 0x18 + 0x14) < 3) goto LAB_009816f0;
                    }
                    else {
                      *(undefined8 *)(*(long *)(param_4 + 0x8e0) + (long)iVar16 * 0x18 + 8) =
                           *(undefined8 *)(*(long *)(param_4 + 0x8e0) + (long)iVar15 * 0x18 + 8);
                      puVar26 = (undefined4 *)(*(long *)(param_4 + 0x8e0) + (long)iVar16 * 0x18);
                      *puVar26 = (undefined4)local_170;
                      puVar26[1] = local_170._4_4_;
                      lVar27 = *(long *)(param_4 + 0x8e0);
LAB_009816f0:
                      if (((*PTR_DAT_0199b448 & 1) == 0) &&
                         (iVar16 = FUN_0192134c(PTR_DAT_0199b448), iVar16 != 0)) {
                        *(undefined4 *)PTR_DAT_0199b450 = 0xffffffff;
                        FUN_01921464(PTR_DAT_0199b448);
                      }
                      piVar38 = (int *)(lVar27 + (long)iVar15 * 0x18 + 0x10);
                      iVar15 = *piVar38;
                      if (iVar15 != *(int *)PTR_DAT_0199b450) {
                        do {
                    /* try { // try from 00981734 to 009817b7 has its CatchHandler @ 00981b9c */
                          local_100[0] = iVar15;
                          uVar20 = (**(code **)(*plVar35 + 0x38))(plVar35,local_100);
                          local_108[0] = FUN_00cb79a0(param_4,&local_f0);
                          uVar32 = (**(code **)(*plVar35 + 0x30))(plVar35,local_108);
                          uVar20 = -((uVar20 & 0xffffffff) >> 0x1f) & 0xfffffff000000000 |
                                   (uVar20 & 0xffffffff) << 4;
                          uVar32 = -(uVar32 >> 0x1f & 1) & 0xfffffff000000000 |
                                   (uVar32 & 0xffffffff) << 4;
                          *(undefined2 *)(*(long *)(param_4 + 0x950) + uVar32 + 8) =
                               *(undefined2 *)(*(long *)(param_4 + 0x950) + uVar20 + 8);
                          *(undefined1 *)(*(long *)(param_4 + 0x950) + uVar32 + 10) =
                               *(undefined1 *)(*(long *)(param_4 + 0x950) + uVar20 + 10);
                          *(undefined8 *)(*(long *)(param_4 + 0x950) + uVar32) =
                               *(undefined8 *)(*(long *)(param_4 + 0x950) + uVar20);
                          iVar15 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_f0);
                          if (2 < *(int *)(*(long *)(param_4 + 0x8e0) + (long)iVar15 * 0x18 + 0x14))
                          break;
                          piVar38 = (int *)(*(long *)(param_4 + 0x938) + (long)*piVar38 * 4);
                          iVar15 = *piVar38;
                        } while (iVar15 != *(int *)PTR_DAT_0199b450);
                      }
                    /* try { // try from 009817fc to 00981807 has its CatchHandler @ 00981b84 */
                      iVar15 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_170);
                      if (0x17 < *(int *)(*(long *)(param_4 + 0x290) + (long)iVar15 * 0x150 + 0x10c)
                         ) break;
                    }
                    piVar28 = (int *)(*(long *)(param_4 + 0x8c8) + (long)*piVar28 * 4);
                    iVar15 = *piVar28;
                  } while (*piVar28 != *(int *)PTR_DAT_0199b440);
                }
              }
                    /* try { // try from 009815d8 to 009815f7 has its CatchHandler @ 00981b30 */
              FUN_00af636c(param_4,1,&local_168,1,1,1,0);
              local_1fc = local_1fc + 1;
            } while (local_148 != local_140);
          }
          if (local_160 != (int *)0x0) {
            local_158 = local_160;
            free(local_160);
          }
          if (local_148 != (long *)0x0) {
            local_140 = local_148;
            free(local_148);
          }
          if (__ptr_00 != (void *)0x0) {
            free(__ptr_00);
          }
          if (local_130 != (int *)0x0) {
            local_128 = local_130;
            free(local_130);
          }
          goto LAB_00980828;
        }
      }
    }
  }
  local_1fc = 0;
LAB_00980828:
  if (*(long *)(lVar5 + 0x28) == local_a8) {
    return local_1fc;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00981c08  FUN_00981c08  size=648

void FUN_00981c08(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_100;
  byte local_f8 [8];
  ulong local_f0;
  void *local_e8;
  undefined8 local_e0;
  byte local_d8 [8];
  ulong local_d0;
  void *local_c8;
  void *local_c0;
  ulong local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int iStack_94;
  void *local_90;
  ulong local_88;
  void *local_80;
  ulong uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  local_38 = param_2;
  FUN_00b8c98c(&local_98,param_4,&local_38);
  uVar4 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,&local_98);
  uVar2 = (uint)uVar4;
  if (((((int)uVar2 < 0) || (*(uint *)(param_3 + 0x21c) <= uVar2)) ||
      ((*(ulong *)(*(long *)(param_3 + 0x200) + (ulong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_3 + 0x220) + (long)local_98 * 4) != iStack_94)) {
    FUN_00b8d0c8(&local_90,param_4,local_38);
    local_b8 = (ulong)local_90 >> 1 & 0x7f;
    local_c0 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      local_b8 = local_88;
      local_c0 = local_80;
    }
                    /* try { // try from 00981e24 to 00981e3f has its CatchHandler @ 00981f08 */
    FUN_018808a0(param_1,"{}, L1: invalid,  root Ln: invalid",0x22,0xd,&local_c0);
    local_b0 = local_80;
    pvVar1 = local_90;
  }
  else {
    iVar3 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,&local_98);
    local_a0 = *(undefined8 *)(*(long *)(param_3 + 0x290) + (long)iVar3 * 0x150 + 0x70);
    local_a8 = 0xffffffffffffffff;
    FUN_00cba09c(param_3,&local_a0,&local_a8);
    FUN_00b8d0c8(&local_c0,param_4,local_38);
    local_e0 = local_a0;
                    /* try { // try from 00981cdc to 00981ceb has its CatchHandler @ 00981eb0 */
    FUN_00cbeed8(local_d8,param_3,&local_e0);
                    /* try { // try from 00981cf8 to 00981cff has its CatchHandler @ 00981ea0 */
    iVar3 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x30))(param_3 + 0x2b0,&local_a8);
    lVar5 = *(long *)(param_3 + 0x360);
    local_100 = local_a8;
                    /* try { // try from 00981d10 to 00981d1f has its CatchHandler @ 00981e90 */
    FUN_00cbeed8(local_f8,param_3,&local_100);
                    /* try { // try from 00981d24 to 00981dd3 has its CatchHandler @ 00981ec0 */
    local_50 = FUN_00b8c628(param_4,local_38);
    local_90 = (void *)((ulong)&local_c0 | 1);
    local_88 = (ulong)local_c0 >> 1 & 0x7f;
    if (((ulong)local_c0 & 1) != 0) {
      local_88 = local_b8;
      local_90 = local_b0;
    }
    uStack_78 = (ulong)(local_d8[0] >> 1);
    local_80 = (void *)((ulong)local_d8 | 1);
    if ((local_d8[0] & 1) != 0) {
      uStack_78 = local_d0;
      local_80 = local_c8;
    }
    local_70 = (ulong)*(uint *)(lVar5 + (long)iVar3 * 0xc0 + 0x90);
    local_50 = local_50 & 0xffffffff;
    uStack_58 = (ulong)(local_f8[0] >> 1);
    local_60 = (void *)((ulong)local_f8 | 1);
    if ((local_f8[0] & 1) != 0) {
      uStack_58 = local_f0;
      local_60 = local_e8;
    }
    uStack_68 = 0;
    uStack_48 = 0;
    FUN_018808a0(param_1,"{}, L1: {}, root L{}: {}, timeCount: {}",0x27,0x1d1dd,&local_90);
    if ((local_f8[0] & 1) != 0) {
      free(local_e8);
    }
    pvVar1 = local_c0;
    if ((local_d8[0] & 1) != 0) {
      free(local_c8);
      pvVar1 = local_c0;
    }
  }
  if (((ulong)pvVar1 & 1) != 0) {
    free(local_b0);
  }
  return;
}


// ==== 00981f24  FUN_00981f24  size=816

int FUN_00981f24(long param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  undefined8 local_90;
  undefined8 local_88;
  uint local_80 [2];
  char local_78 [16];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    lVar3 = param_2 + param_1 * 4;
    plVar1 = (long *)(param_3 + 0x5f0);
    plVar2 = (long *)(param_3 + 0x1e0);
    pbVar14 = PTR_DAT_0199ab58;
    do {
      FUN_00cb0aa0(local_80,param_2);
      uVar9 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))(plVar1,local_80);
      uVar6 = (uint)uVar9;
      if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_3 + 0x62c))) &&
          ((*(ulong *)(*(long *)(param_3 + 0x610) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
           != 0)) &&
         (*(uint *)(*(long *)(param_3 + 0x630) + ((ulong)local_80[0] & 0x1fffff) * 4) ==
          (local_80[0] >> 0x15 & 0x3ff))) {
        iVar7 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))(plVar1,local_80);
        local_88 = *(undefined8 *)(*(long *)(param_3 + 0x668) + (long)iVar7 * 0xb0 + 0x84);
        uVar9 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(plVar2,&local_88);
        uVar6 = (uint)uVar9;
        if (((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_3 + 0x21c))) &&
           ((*(ulong *)(*(long *)(param_3 + 0x200) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
            != 0)) {
          if (((*(int *)(*(long *)(param_3 + 0x220) + (long)(int)local_88 * 4) == local_88._4_4_) &&
              (FUN_00b8ca28(local_78,param_4,&local_88), local_78[0] != '\0')) &&
             (iVar7 = FUN_00b8c5e0(param_4,(ulong)local_78 | 4), iVar7 != 3)) {
            iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_88);
            puVar15 = (uint *)(*(long *)(param_3 + 0x290) + (long)iVar7 * 0x150 + 0xa4);
            uVar6 = *puVar15;
            if (((*pbVar14 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ab58), iVar7 != 0)) {
              *(uint *)PTR_DAT_0199ab60 = *(uint *)PTR_DAT_0199ab60 | 0x7fffffff;
              FUN_01921464(PTR_DAT_0199ab58);
            }
            uVar12 = *puVar15;
            pbVar14 = PTR_DAT_0199ab58;
            if (((*(uint *)PTR_DAT_0199ab60 ^ uVar12) & 0x7fffffff) != 0) {
              uVar6 = uVar6 & 0x1fffff;
              do {
                if (((local_80[0] ^ uVar12) & 0x7fffffff) == 0) {
                  if (param_5 != 0) {
                    uVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar15);
                    puVar11 = *(undefined8 **)(param_3 + 0x660);
                    if ((puVar11 != (undefined8 *)0x0) &&
                       (lVar10 = (**(code **)*puVar11)(puVar11,uVar8), lVar10 != 0)) {
                      FUN_00d1e408(lVar10,1);
                      uVar9 = *(ulong *)(param_5 + 8);
                      if (uVar9 < *(ulong *)(param_5 + 0x10)) {
                    /* try { // try from 009821c8 to 009821d3 has its CatchHandler @ 00982254 */
                        FUN_0092d9b0(uVar9,lVar10);
                        *(ulong *)(param_5 + 8) = uVar9 + 0x138;
                      }
                      else {
                        FUN_0092d720(param_5,lVar10);
                      }
                    }
                  }
                  local_90 = local_88;
                  FUN_00cbc3d8(param_3,&local_90,puVar15,1,1);
                  iVar13 = iVar13 + 1;
                  pbVar14 = PTR_DAT_0199ab58;
                  break;
                }
                uVar5 = uVar12 & 0x1fffff;
                if ((uVar12 & 0x1fffff) == uVar6) {
                  puVar15 = (uint *)(*(long *)(param_3 + 0x648) + (ulong)uVar6 * 4);
                  uVar12 = *puVar15;
                  uVar5 = uVar12 & 0x1fffff;
                }
                uVar6 = uVar5;
              } while (((*(uint *)PTR_DAT_0199ab60 ^ uVar12) & 0x7fffffff) != 0);
            }
          }
        }
      }
      param_2 = param_2 + 4;
    } while (param_2 != lVar3);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar13;
}


// ==== 00982260  FUN_00982260  size=504

void FUN_00982260(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  undefined4 local_94;
  undefined8 local_90;
  int local_88;
  int iStack_84;
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  
  lVar11 = *(long *)(param_3 + 400);
  if (lVar11 == *(long *)(param_3 + 0x198)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_80 = 0;
    puStack_78 = (undefined8 *)0x0;
    local_70 = (undefined8 *)0x0;
    lVar12 = 0;
    uVar8 = 0;
    puVar10 = PTR_PTR_0199b420;
    do {
      lVar1 = lVar11 + lVar12;
                    /* try { // try from 00982318 to 0098233b has its CatchHandler @ 00982468 */
      FUN_00b8c98c(&local_88,param_4,lVar1);
      uVar4 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))((long *)(param_2 + 0x1e0),&local_88);
      uVar2 = (uint)uVar4;
      if (((((int)uVar2 < 0) || (*(uint *)(param_2 + 0x21c) <= uVar2)) ||
          ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar2 >> 6) * 8) >> (uVar4 & 0x3f) & 1)
           == 0)) || (*(int *)(*(long *)(param_2 + 0x220) + (long)local_88 * 4) != iStack_84)) {
        if ((puVar10[0x10] & 0xe) != 0) {
                    /* try { // try from 00982400 to 00982413 has its CatchHandler @ 00982464 */
          FUN_00751564(puVar10,2,"poseMsg contains an invalid submapId {}",0x27,
                       *(undefined8 *)(lVar11 + lVar12));
        }
      }
      else {
        local_90 = 0xffffffffffffffff;
                    /* try { // try from 00982380 to 0098238f has its CatchHandler @ 0098245c */
        FUN_00cba174(param_2,&local_88,&local_90);
                    /* try { // try from 00982398 to 009823a3 has its CatchHandler @ 00982458 */
        iVar3 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))
                          ((long *)(param_2 + 0x2b0),&local_90);
        lVar9 = *(long *)(param_2 + 0x360);
                    /* try { // try from 009823b0 to 009823eb has its CatchHandler @ 00982460 */
        local_94 = FUN_00b8c5e0(param_4,lVar1);
        lVar7 = *(long *)(param_3 + 0x1a8);
        puVar5 = (undefined8 *)(lVar9 + (long)iVar3 * 0xc0);
        if (puStack_78 < local_70) {
          uVar6 = *puVar5;
          puStack_78[1] = puVar5[1];
          *puStack_78 = uVar6;
          uVar6 = *(undefined8 *)(lVar11 + lVar12);
          *(undefined4 *)(puStack_78 + 3) = local_94;
          puStack_78[2] = uVar6;
          *(undefined1 *)((long)puStack_78 + 0x1c) = *(undefined1 *)(lVar7 + uVar8);
          puVar10 = PTR_PTR_0199b420;
          puStack_78 = puStack_78 + 4;
        }
        else {
          FUN_00992574(&local_80,puVar5,lVar1,&local_94);
          puVar10 = PTR_PTR_0199b420;
        }
      }
      lVar11 = *(long *)(param_3 + 400);
      uVar8 = uVar8 + 1;
      lVar12 = lVar12 + 8;
    } while (uVar8 < (ulong)(*(long *)(param_3 + 0x198) - lVar11 >> 3));
    param_1[1] = puStack_78;
    *param_1 = local_80;
    param_1[2] = local_70;
  }
  return;
}


// ==== 00982484  FUN_00982484  size=308

undefined1  [16] FUN_00982484(long *param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar5 = (long *)*param_1;
  plVar1 = (long *)param_1[1];
  if (plVar5 != plVar1) {
    if ((param_2 & 1) == 0) {
      do {
        if (((int)plVar5[3] == 3) &&
           (uVar2 = FUN_018b10ec(*(undefined1 *)((long)plVar5 + 0x1c)), (uVar2 & 1) != 0))
        goto LAB_009824f8;
        plVar5 = plVar5 + 4;
      } while (plVar1 != plVar5);
    }
    else {
      do {
        if (((int)plVar5[3] == 3) &&
           (uVar2 = FUN_018b10dc(*(undefined1 *)((long)plVar5 + 0x1c)), (uVar2 & 1) != 0))
        goto LAB_009824f8;
        plVar5 = plVar5 + 4;
      } while (plVar1 != plVar5);
    }
  }
  plVar5 = (long *)*param_1;
  plVar1 = (long *)param_1[1];
  if (plVar5 == plVar1) {
    lVar3 = 0;
    lVar4 = 0;
  }
  else if ((param_2 & 1) == 0) {
    lVar3 = 0;
    lVar4 = 0;
    do {
      uVar2 = FUN_018b10ec(*(undefined1 *)((long)plVar5 + 0x1c));
      if ((((uVar2 & 1) != 0) && ((int)plVar5[3] - 1U < 2)) && (lVar3 == 0 && lVar4 == 0)) {
        lVar3 = *plVar5;
        lVar4 = plVar5[1];
      }
      plVar5 = plVar5 + 4;
    } while (plVar1 != plVar5);
  }
  else {
    lVar3 = 0;
    lVar4 = 0;
    do {
      uVar2 = FUN_018b10dc(*(undefined1 *)((long)plVar5 + 0x1c));
      if ((((uVar2 & 1) != 0) && ((int)plVar5[3] - 1U < 2)) && (lVar3 == 0 && lVar4 == 0)) {
        lVar3 = *plVar5;
        lVar4 = plVar5[1];
      }
      plVar5 = plVar5 + 4;
    } while (plVar1 != plVar5);
  }
LAB_0098255c:
  auVar6._8_8_ = lVar4;
  auVar6._0_8_ = lVar3;
  return auVar6;
LAB_009824f8:
  lVar3 = *plVar5;
  lVar4 = plVar5[1];
  goto LAB_0098255c;
}


// ==== 009825b8  FUN_009825b8  size=100

undefined8 FUN_009825b8(long *param_1)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)param_1[1]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      lVar3 = lVar4;
      lVar5 = lVar6;
      if (*(char *)((long)plVar2 + 0x1c) == '\x03') {
        lVar5 = *plVar2;
        lVar3 = plVar2[1];
        if (lVar4 != 0 || lVar6 != 0) {
          if (lVar5 != lVar6) {
            return 0;
          }
          bVar1 = lVar3 != lVar4;
          lVar3 = lVar4;
          lVar5 = lVar6;
          if (bVar1) {
            return 0;
          }
        }
      }
      plVar2 = plVar2 + 4;
      lVar4 = lVar3;
      lVar6 = lVar5;
    } while ((long *)param_1[1] != plVar2);
  }
  return 1;
}


// ==== 0098261c  FUN_0098261c  size=384

void FUN_0098261c(long *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  plVar3 = (long *)*param_2;
  plVar6 = (long *)param_2[1];
  if (plVar3 != plVar6) {
    plVar5 = (long *)*param_1;
    plVar7 = (long *)param_1[1];
    if (plVar5 != plVar7) {
      if (plVar5 == plVar7) goto LAB_00982694;
      do {
        lVar4 = *plVar3;
        lVar9 = plVar3[1];
        do {
          if (((*plVar5 == lVar4) && (plVar5[1] == lVar9)) &&
             (uVar2 = FUN_018b10ec(*(undefined1 *)((long)plVar5 + 0x1c)), (uVar2 & 1) != 0))
          goto LAB_009826c4;
          plVar5 = plVar5 + 4;
        } while (plVar5 != plVar7);
LAB_00982694:
        do {
          plVar3 = plVar3 + 2;
          if (plVar3 == plVar6) {
            if (plVar6 == (long *)param_2[1]) {
              return;
            }
            goto LAB_0098276c;
          }
          plVar5 = (long *)*param_1;
          plVar7 = (long *)param_1[1];
        } while (plVar5 == plVar7);
      } while( true );
    }
    plVar3 = (long *)((long)plVar3 +
                     ((long)plVar6 + (-0x10 - (long)plVar3) & 0xfffffffffffffff0U) + 0x10);
  }
LAB_009826c4:
  plVar5 = plVar3;
  if (plVar3 == plVar6) {
    plVar6 = plVar3;
    if (plVar3 == (long *)param_2[1]) {
      return;
    }
  }
  else {
joined_r0x009826d4:
    plVar7 = plVar3 + 2;
    if (plVar7 != plVar6) {
      plVar8 = (long *)*param_1;
      plVar1 = (long *)param_1[1];
      if (plVar8 != plVar1) {
        lVar9 = *plVar7;
        lVar4 = plVar3[3];
        do {
          if (((*plVar8 == lVar9) && (plVar8[1] == lVar4)) &&
             (uVar2 = FUN_018b10ec(*(undefined1 *)((long)plVar8 + 0x1c)), plVar3 = plVar7,
             (uVar2 & 1) != 0)) goto joined_r0x009826d4;
          plVar8 = plVar8 + 4;
        } while (plVar8 != plVar1);
      }
      lVar4 = *plVar7;
      plVar5[1] = plVar7[1];
      *plVar5 = lVar4;
      plVar3 = plVar7;
      plVar5 = plVar5 + 2;
      goto joined_r0x009826d4;
    }
    plVar6 = plVar5;
    if (plVar5 == (long *)param_2[1]) {
      return;
    }
  }
LAB_0098276c:
  param_2[1] = (long)plVar6;
  return;
}


// ==== 0098279c  FUN_0098279c  size=2644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0098279c(undefined8 param_1,long param_2,long *param_3,long *param_4,long *param_5,
                uint param_6)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong uVar18;
  uint *puVar19;
  long lVar20;
  float *pfVar21;
  uint *puVar22;
  long *plVar23;
  long *extraout_x13;
  ulong uVar24;
  uint *puVar25;
  long lVar26;
  char *pcVar27;
  undefined8 *puVar28;
  ulong uVar29;
  uint *puVar30;
  uint *__ptr;
  ulong uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  int local_1bc;
  undefined8 local_170 [2];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_148 [2];
  undefined8 local_138;
  undefined8 *local_128 [2];
  char **local_118 [3];
  undefined4 local_100 [2];
  uint local_f8 [2];
  undefined8 local_f0;
  char *local_e8;
  char *local_e0;
  char *local_d8;
  char *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  undefined8 local_b8;
  char *local_b0;
  char *pcStack_a8;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 local_90;
  float local_88;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  plVar1 = (long *)(param_2 + 0x1e0);
  iVar8 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(plVar1);
  uVar3 = *(uint *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0xa0);
  uVar31 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b420,*(undefined8 *)(PTR_PTR_0199b420 + 8),
                         "Keyrig has no images.",0x15);
    }
    local_1bc = 0;
    goto LAB_00983138;
  }
  puVar16 = (ulong *)param_4[2];
  uVar24 = *puVar16;
  lVar20 = uVar24 - uVar31;
  if (uVar31 <= uVar24 && lVar20 != 0) {
    lVar26 = uVar24 * 0x18;
    do {
      pvVar11 = *(void **)(*param_4 + lVar26 + -0x18);
      if (pvVar11 != (void *)0x0) {
        *(void **)(*param_4 + lVar26 + -0x10) = pvVar11;
        free(pvVar11);
      }
      lVar20 = lVar20 + -1;
      lVar26 = lVar26 + -0x18;
    } while (lVar20 != 0);
    puVar16 = (ulong *)param_4[2];
  }
  *puVar16 = uVar31;
  if (uVar24 < uVar31) {
    lVar26 = uVar31 - uVar24;
    lVar20 = uVar24 * 0x18;
    do {
      lVar26 = lVar26 + -1;
      puVar28 = (undefined8 *)(*param_4 + lVar20);
      lVar20 = lVar20 + 0x18;
      *puVar28 = 0;
      puVar28[1] = 0;
      puVar28[2] = 0;
    } while (lVar26 != 0);
  }
  puVar16 = (ulong *)param_5[2];
  uVar24 = *puVar16;
  lVar20 = uVar24 - uVar31;
  if (uVar31 <= uVar24 && lVar20 != 0) {
    lVar26 = uVar24 * 0x18;
    do {
      pvVar11 = *(void **)(*param_5 + lVar26 + -0x18);
      if (pvVar11 != (void *)0x0) {
        *(void **)(*param_5 + lVar26 + -0x10) = pvVar11;
        free(pvVar11);
      }
      lVar20 = lVar20 + -1;
      lVar26 = lVar26 + -0x18;
    } while (lVar20 != 0);
    puVar16 = (ulong *)param_5[2];
  }
  *puVar16 = uVar31;
  if (uVar24 < uVar31) {
    lVar26 = uVar31 - uVar24;
    lVar20 = uVar24 * 0x18;
    do {
      lVar26 = lVar26 + -1;
      puVar28 = (undefined8 *)(*param_5 + lVar20);
      lVar20 = lVar20 + 0x18;
      *puVar28 = 0;
      puVar28[1] = 0;
      puVar28[2] = 0;
    } while (lVar26 != 0);
  }
  if (0 < (int)uVar3) {
    lVar20 = 0;
    do {
      ((undefined8 *)(*param_4 + lVar20))[1] = *(undefined8 *)(*param_4 + lVar20);
      puVar28 = (undefined8 *)(*param_5 + lVar20);
      lVar20 = lVar20 + 0x18;
      puVar28[1] = *puVar28;
    } while (uVar31 * 0x18 - lVar20 != 0);
  }
  fVar36 = (float)param_1;
  local_c8 = (ulong *)0x0;
  local_c0 = (ulong *)0x0;
  local_b8 = 0;
  if (fVar36 == -1.0) {
    local_e8 = (char *)0xffffffffffffffff;
                    /* try { // try from 009829a4 to 009829b7 has its CatchHandler @ 00983204 */
    FUN_00cba174(param_2,param_3,&local_e8);
    local_b0 = (char *)0x0;
    pcStack_a8 = (char *)0x0;
    local_a0 = 0.0;
    fStack_9c = 0.0;
    local_d0 = local_e8;
                    /* try { // try from 009829c8 to 009829db has its CatchHandler @ 00983200 */
    FUN_00cb7244(param_2,&local_d0,1,&local_b0);
    pcVar7 = pcStack_a8;
    if (local_b0 != pcStack_a8) {
      pcVar27 = local_b0;
      do {
                    /* try { // try from 009829fc to 00982a07 has its CatchHandler @ 00983220 */
        iVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),pcVar27);
                    /* try { // try from 00982a18 to 00982a1f has its CatchHandler @ 00983224 */
        FUN_007d6424(&local_c8,*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0xa8);
        pcVar27 = pcVar27 + 8;
      } while (pcVar7 != pcVar27);
    }
    if (local_b0 != (char *)0x0) {
      pcStack_a8 = local_b0;
      pcVar27 = local_b0;
      pcVar7 = local_e0;
LAB_00982b94:
      local_e0 = pcVar7;
      free(pcVar27);
    }
  }
  else {
                    /* try { // try from 00982a48 to 00982a53 has its CatchHandler @ 009831fc */
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
    local_e8 = (char *)0x0;
    local_e0 = (char *)0x0;
    local_d8 = (char *)0x0;
    local_f0 = local_f0 & 0xffffffff00000000;
    puVar28 = (undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x70);
    plVar12 = (long *)(param_2 + 0x2b0);
                    /* try { // try from 00982a84 to 00982a8f has its CatchHandler @ 009831f8 */
    iVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar12,puVar28);
    pcVar27 = _UNK_00415c78;
    pcVar7 = _DAT_00415c70;
    puVar15 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0);
    local_a0 = 0.0;
    fStack_9c = 0.0;
    pcStack_a8 = _UNK_00415c78;
    local_b0 = _DAT_00415c70;
    local_98._0_4_ = 0.0;
    if (local_e0 < local_d8) {
      *(float *)local_e0 = (float)local_f0;
      *(undefined8 *)(local_e0 + 4) = *puVar28;
      uVar32 = *puVar15;
      *(undefined8 *)(local_e0 + 0x18) = puVar15[1];
      *(undefined8 *)(local_e0 + 0x10) = uVar32;
      *(char **)(local_e0 + 0x28) = pcVar27;
      *(char **)(local_e0 + 0x20) = pcVar7;
      local_e0[0x38] = '\0';
      local_e0[0x39] = '\0';
      local_e0[0x3a] = '\0';
      local_e0[0x3b] = '\0';
      local_e0[0x30] = '\0';
      local_e0[0x31] = '\0';
      local_e0[0x32] = '\0';
      local_e0[0x33] = '\0';
      local_e0[0x34] = '\0';
      local_e0[0x35] = '\0';
      local_e0[0x36] = '\0';
      local_e0[0x37] = '\0';
      local_e0 = local_e0 + 0x40;
    }
    else {
                    /* try { // try from 00982af4 to 00982b07 has its CatchHandler @ 009831f0 */
      FUN_00952134(&local_e8,&local_f0,puVar28,puVar15,&local_b0);
    }
    lVar20 = (long)((fVar36 + fVar36) * (fVar36 + fVar36));
                    /* try { // try from 00982b14 to 00982b2f has its CatchHandler @ 009831f4 */
    FUN_00c3fec8(param_1,param_2,&local_e8,lVar20,0,0);
    pcVar6 = local_e0;
    pcVar7 = local_e8;
    pcVar27 = local_e0;
    if (lVar20 == (long)local_e0 - (long)local_e8 >> 6) {
      local_b0 = "limitedSpanningL1Nodes.size()";
      local_a0 = 5.134621e-39;
      fStack_9c = 0.0;
                    /* try { // try from 00983194 to 009831af has its CatchHandler @ 0098325c */
      pcStack_a8 = (char *)lVar20;
      local_98 = lVar20;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("limitedSpanningL1Nodes.size() != maxNumberOfNearbyL1s",&local_b0,&DAT_0040e0d9,0
                  );
    }
    for (; pcVar7 != pcVar6; pcVar7 = pcVar7 + 0x40) {
                    /* try { // try from 00982b58 to 00982b5f has its CatchHandler @ 0098320c */
      iVar8 = (**(code **)(*plVar12 + 0x30))(plVar12,pcVar7 + 4);
                    /* try { // try from 00982b70 to 00982b77 has its CatchHandler @ 00983210 */
      FUN_007d6424(&local_c8,*(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0 + 0xa8);
      pcVar27 = local_e8;
    }
    pcVar7 = pcVar27;
    if (pcVar27 != (char *)0x0) goto LAB_00982b94;
  }
                    /* try { // try from 00982ba4 to 00982baf has its CatchHandler @ 00983208 */
  iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,param_3);
  puVar16 = local_c0;
  uVar5 = _UNK_00412ae8;
  uVar32 = _DAT_00412ae0;
  if (local_c8 == local_c0) {
    local_1bc = 0;
  }
  else {
    lVar20 = *(long *)(param_2 + 0x290);
    local_1bc = 0;
    puVar14 = local_c8;
    do {
                    /* try { // try from 00982c50 to 00982c5b has its CatchHandler @ 0098323c */
      iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1);
      if (*(int *)(*(long *)(param_2 + 0x290) + (long)iVar9 * 0x150 + 0xa8) != 0) {
        local_e8 = (char *)*param_3;
        local_f0 = *puVar14;
                    /* try { // try from 00982c88 to 00982c9b has its CatchHandler @ 0098321c */
        FUN_00cbb388(&local_b0,param_2,&local_e8,&local_f0);
        if ((char)local_b0 != '\0') {
                    /* try { // try from 00982cac to 00982cb7 has its CatchHandler @ 00983214 */
          iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar14);
          lVar26 = *(long *)(param_2 + 0x290);
          if (((*PTR_DAT_01999780 & 1) == 0) &&
             (iVar10 = FUN_0192134c(PTR_DAT_01999780), iVar10 != 0)) {
            *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
            FUN_01921464(PTR_DAT_01999780);
          }
          for (puVar25 = (uint *)(lVar26 + (long)iVar9 * 0x150 + 0xa4);
              ((*(uint *)PTR_DAT_01999788 ^ *puVar25) & 0x7fffffff) != 0;
              puVar25 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar25 & 0x1fffff) * 4)) {
            local_f8[0] = *puVar25 & 0x7fffffff;
                    /* try { // try from 00982d20 to 00982d27 has its CatchHandler @ 00983258 */
            iVar9 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x38))
                              ((long *)(param_2 + 0x5f0),local_f8);
            if ((char)local_b0 == '\0') {
                    /* try { // try from 009831b0 to 009831bf has its CatchHandler @ 00983254 */
              FUN_0191138c(&local_e8,
                           "Attempted to access the value of an uninitialized optional object.");
              local_e8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009831d0 to 009831d7 has its CatchHandler @ 00983244 */
              FUN_006be334(&local_e8);
              plVar12 = extraout_x13;
LAB_009831d8:
                    /* try { // try from 009831d8 to 009831eb has its CatchHandler @ 00983240 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar12);
            }
            if (0 < (int)uVar3) {
              uVar24 = 0;
              lVar26 = *(long *)(param_2 + 0x668) + (long)iVar9 * 0xb0;
              fVar35 = *(float *)(lVar26 + 0x68);
              fVar36 = *(float *)(lVar26 + 0x5c) / fVar35;
              fVar38 = (float)*(undefined8 *)(lVar26 + 0x54) / fVar35;
              fVar35 = (float)((ulong)*(undefined8 *)(lVar26 + 0x54) >> 0x20) / fVar35;
              fVar42 = local_a0 * fVar35 - fVar38 * fStack_9c;
              dVar40 = (double)CONCAT44(fVar38 * (float)local_98,fVar36 * fStack_9c) -
                       (double)CONCAT44(fVar36 * local_a0,fVar35 * (float)local_98);
              fVar42 = fVar42 + fVar42;
              fVar39 = SUB84(dVar40,0);
              fVar41 = (float)((ulong)dVar40 >> 0x20);
              fVar39 = fVar39 + fVar39;
              fVar41 = fVar41 + fVar41;
              dVar40 = (double)CONCAT44((float)local_98 * fVar39,fStack_9c * fVar42) -
                       (double)CONCAT44(local_a0 * fVar42,(float)local_98 * fVar41);
              fVar36 = local_88 +
                       (local_a0 * fVar41 - fStack_9c * fVar39) + local_98._4_4_ + fVar42 * fVar36;
              fVar38 = (float)local_90 + fVar38 + fVar39 * local_98._4_4_ + SUB84(dVar40,0);
              fVar35 = (float)((ulong)local_90 >> 0x20) +
                       fVar35 + fVar41 * local_98._4_4_ + (float)((ulong)dVar40 >> 0x20);
              do {
                if (uVar24 == param_6 || ((int)param_6 < 0 || (int)uVar3 <= (int)param_6)) {
                  local_100[0] = *(undefined4 *)(lVar20 + (long)iVar8 * 0x150 + 0x80 + uVar24 * 4);
                    /* try { // try from 00982e50 to 00982e5b has its CatchHandler @ 0098327c */
                  iVar9 = (**(code **)(*(long *)(param_2 + 0x7c0) + 0x30))
                                    ((long *)(param_2 + 0x7c0),local_100);
                  pfVar21 = (float *)(*(long *)(param_2 + 0x800) + (long)iVar9 * 0x30);
                  fVar42 = *pfVar21;
                  fVar41 = (float)((ulong)*(undefined8 *)(pfVar21 + 1) >> 0x20);
                  fVar39 = (float)*(undefined8 *)(pfVar21 + 1);
                  fVar37 = fVar35 * fVar42 - fVar38 * fVar39;
                  dVar40 = (double)CONCAT44(fVar38 * fVar41,fVar36 * fVar39) -
                           (double)CONCAT44(fVar36 * fVar42,fVar35 * fVar41);
                  fVar37 = fVar37 + fVar37;
                  fVar33 = SUB84(dVar40,0);
                  fVar34 = (float)((ulong)dVar40 >> 0x20);
                  fVar33 = fVar33 + fVar33;
                  fVar34 = fVar34 + fVar34;
                  dVar40 = (double)CONCAT44(fVar41 * fVar33,fVar39 * fVar37) -
                           (double)CONCAT44(fVar42 * fVar37,fVar41 * fVar34);
                  fVar41 = pfVar21[3];
                  local_e8 = (char *)CONCAT44((float)((ulong)*(undefined8 *)(pfVar21 + 4) >> 0x20) +
                                              fVar35 + fVar34 * fVar41 +
                                              (float)((ulong)dVar40 >> 0x20),
                                              (float)*(undefined8 *)(pfVar21 + 4) +
                                              fVar38 + fVar33 * fVar41 + SUB84(dVar40,0));
                  fVar39 = (fVar42 * fVar34 - fVar39 * fVar33) + fVar41 + fVar37 * fVar36 +
                           pfVar21[6];
                  local_e0 = (char *)CONCAT44(local_e0._4_4_,fVar39);
                  if (0.0 <= fVar39) {
                    puVar28 = (undefined8 *)(*(long *)(param_2 + 0x800) + (long)iVar9 * 0x30 + 0x20)
                    ;
                    plVar12 = (long *)*puVar28;
                    local_118[0] = &local_e8;
                    local_128[0] = &local_f0;
                    local_148[0] = 0;
                    local_138 = 2;
                    local_170[0] = 0;
                    uStack_158 = uVar5;
                    local_160 = uVar32;
                    /* try { // try from 00982f2c to 00982f3f has its CatchHandler @ 00983278 */
                    uVar13 = (**(code **)(*plVar12 + 0xd0))
                                       (plVar12,local_118,local_128,local_148,local_170);
                    if ((uVar13 & 1) != 0) {
                    /* try { // try from 00982f50 to 00982fd3 has its CatchHandler @ 00983274 */
                      iVar9 = (**(code **)(*(long *)*puVar28 + 0x80))();
                      if ((((0.0 <= (float)local_f0) && (0.0 <= local_f0._4_4_)) &&
                          ((float)local_f0 <= (float)(int)(short)iVar9)) &&
                         (local_f0._4_4_ <= (float)(iVar9 >> 0x10))) {
                        lVar26 = *param_5 + uVar24 * 0x18;
                        puVar17 = (ulong *)(lVar26 + 8);
                        pfVar21 = (float *)*puVar17;
                        if (pfVar21 < *(float **)(lVar26 + 0x10)) {
                          *pfVar21 = (float)local_f0;
                          pfVar21[1] = local_f0._4_4_;
                          *(undefined1 *)(pfVar21 + 2) = 0;
                          pfVar21[3] = 0.0;
                          *puVar17 = (ulong)(pfVar21 + 4);
                        }
                        else {
                          FUN_0099269c(*param_5 + uVar24 * 0x18,&local_f0,(ulong)&local_f0 | 4);
                        }
                        plVar12 = (long *)(*param_4 + uVar24 * 0x18);
                        plVar23 = plVar12 + 1;
                        __ptr = (uint *)*plVar23;
                        uVar2 = local_f8[0] & 0x7fffffff;
                        if (__ptr == (uint *)plVar12[2]) {
                          puVar30 = (uint *)*plVar12;
                          uVar29 = (long)__ptr - (long)puVar30 >> 2;
                          uVar13 = uVar29 + 1;
                          if (uVar13 >> 0x3e != 0) goto LAB_009831d8;
                          uVar18 = (long)__ptr - (long)puVar30 >> 1;
                          if (uVar13 <= uVar18) {
                            uVar13 = uVar18;
                          }
                          if (0x1ffffffffffffffe < uVar29) {
                            uVar13 = 0x3fffffffffffffff;
                          }
                          if (uVar13 == 0) {
                            lVar26 = 0;
                          }
                          else {
                            if (uVar13 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_0068f970(
                                          "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                          );
                            }
                    /* try { // try from 0098305c to 0098305f has its CatchHandler @ 00983218 */
                            lVar26 = FUN_0068b3fc(uVar13 << 2);
                          }
                          puVar19 = (uint *)(lVar26 + uVar29 * 4);
                          puVar22 = puVar19 + 1;
                          *puVar19 = *puVar19 & 0x80000000 | uVar2;
                          if (__ptr != puVar30) {
                            do {
                              __ptr = __ptr + -1;
                              puVar19 = puVar19 + -1;
                              *puVar19 = *puVar19 & 0x80000000 | *__ptr & 0x7fffffff;
                              *__ptr = *__ptr | 0x7fffffff;
                            } while (puVar30 != __ptr);
                            __ptr = (uint *)*plVar12;
                          }
                          *plVar12 = (long)puVar19;
                          *plVar23 = (long)puVar22;
                          plVar12[2] = lVar26 + uVar13 * 4;
                          if (__ptr != (uint *)0x0) {
                            free(__ptr);
                          }
                        }
                        else {
                          *__ptr = *__ptr & 0x80000000 | uVar2;
                          *plVar23 = (long)(__ptr + 1);
                        }
                        local_1bc = local_1bc + 1;
                      }
                    }
                  }
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 != uVar31);
            }
          }
        }
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != puVar16);
  }
  if (local_c8 != (ulong *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
LAB_00983138:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_1bc;
}


// ==== 00983298  FUN_00983298  size=1148

bool FUN_00983298(double *param_1,long param_2,double *param_3,long param_4)

{
  double *pdVar1;
  double *pdVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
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
  double dVar30;
  double dVar31;
  float *local_120 [2];
  float *local_110 [3];
  float *local_f8 [2];
  float *local_e8 [3];
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float fStack_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  double local_a0;
  double dStack_98;
  double local_48;
  
  sVar3 = (**(code **)(**(long **)(param_2 + 0x20) + 0x80))(*(long **)(param_2 + 0x20));
  lVar5 = (**(code **)(**(long **)(param_2 + 0x20) + 0x80))(*(long **)(param_2 + 0x20));
  sVar4 = (**(code **)(**(long **)(param_4 + 0x20) + 0x80))(*(long **)(param_4 + 0x20));
  lVar6 = (**(code **)(**(long **)(param_4 + 0x20) + 0x80))(*(long **)(param_4 + 0x20));
  local_c8 = (float)((ulong)(long)sVar3 >> 1);
  fStack_c4 = (float)((ulong)((lVar5 << 0x20) >> 0x30) >> 1);
  local_d0 = (float)((ulong)(long)sVar4 >> 1);
  fStack_cc = (float)((ulong)((lVar6 << 0x20) >> 0x30) >> 1);
  local_e8[0] = &local_c8;
  local_f8[0] = &local_b0;
  uVar7 = (**(code **)(**(long **)(param_2 + 0x20) + 0x100))
                    (*(long **)(param_2 + 0x20),local_e8,local_f8);
  if ((uVar7 & 1) != 0) {
    fVar11 = local_b0 + local_b0 * (local_ac + local_ac * local_a8 * local_a8);
    if (0.0 < fVar11) {
      fVar11 = SQRT(fVar11);
      local_b0 = local_b0 / fVar11;
      local_ac = local_ac / fVar11;
      local_a8 = local_a8 / fVar11;
    }
    local_110[0] = &local_d0;
    local_120[0] = &local_c0;
    uVar7 = (**(code **)(**(long **)(param_4 + 0x20) + 0x100))
                      (*(long **)(param_4 + 0x20),local_110,local_120);
    if ((uVar7 & 1) != 0) {
      fVar11 = local_c0 + local_c0 * (local_bc + local_bc * fStack_b8 * fStack_b8);
      if (0.0 < fVar11) {
        fVar11 = SQRT(fVar11);
        local_c0 = local_c0 / fVar11;
        local_bc = local_bc / fVar11;
        fStack_b8 = fStack_b8 / fVar11;
      }
      dVar21 = *param_1;
      dVar19 = param_1[1];
      dVar20 = param_1[2];
      dVar29 = param_1[3];
      dVar24 = *param_3;
      dVar22 = param_3[1];
      dVar23 = param_3[2];
      dVar31 = param_3[3];
      dVar17 = (double)fStack_b8;
      dVar10 = (double)local_a8;
      dVar12 = (double)local_ac;
      dVar14 = (double)local_b0;
      dVar9 = (double)local_bc;
      dVar8 = (double)local_c0;
      dVar26 = dVar19 * dVar10 - dVar20 * dVar12;
      dVar27 = dVar20 * dVar14 - dVar21 * dVar10;
      dVar16 = dVar22 * dVar17 - dVar23 * dVar9;
      dVar18 = dVar23 * dVar8 - dVar24 * dVar17;
      dVar25 = dVar24 * dVar9 - dVar22 * dVar8;
      dVar28 = dVar21 * dVar12 - dVar19 * dVar14;
      dVar26 = dVar26 + dVar26;
      dVar27 = dVar27 + dVar27;
      dVar25 = dVar25 + dVar25;
      dVar28 = dVar28 + dVar28;
      dVar16 = dVar16 + dVar16;
      dVar18 = dVar18 + dVar18;
      dVar30 = (dVar22 * dVar25 - dVar23 * dVar18) + dVar8 + dVar31 * dVar16;
      dVar15 = (dVar19 * dVar28 - dVar20 * dVar27) + dVar14 + dVar29 * dVar26;
      dVar13 = (dVar20 * dVar26 - dVar28 * dVar21) + dVar12 + dVar29 * dVar27;
      dVar28 = dVar10 + dVar28 * dVar29 + (dVar21 * dVar27 - dVar19 * dVar26);
      dVar12 = (dVar23 * dVar16 - dVar25 * dVar24) + dVar9 + dVar31 * dVar18;
      dVar14 = dVar15 * dVar15 + dVar13 * dVar13 + dVar28 * dVar28;
      dVar16 = dVar17 + dVar25 * dVar31 + (dVar24 * dVar18 - dVar22 * dVar16);
      dVar8 = dVar28;
      dVar9 = dVar15;
      dVar10 = dVar13;
      if (0.0 < dVar14) {
        dVar14 = SQRT(dVar14);
        dVar8 = dVar28 / dVar14;
        dVar9 = dVar15 / dVar14;
        dVar10 = dVar13 / dVar14;
      }
      dVar25 = dVar30 * dVar30 + dVar12 * dVar12 + dVar16 * dVar16;
      dVar14 = dVar30;
      dVar18 = dVar12;
      dVar17 = dVar16;
      if (0.0 < dVar25) {
        dVar25 = SQRT(dVar25);
        dVar14 = dVar30 / dVar25;
        dVar18 = dVar12 / dVar25;
        dVar17 = dVar16 / dVar25;
      }
      local_48 = dVar9 * dVar14 + dVar10 * dVar18 + dVar17 * dVar8;
      local_a0 = 1.0;
      dStack_98 = -1.0;
      pdVar1 = &local_a0;
      if (local_48 <= 1.0) {
        pdVar1 = &local_48;
      }
      pdVar2 = &dStack_98;
      if (-1.0 <= local_48) {
        pdVar2 = pdVar1;
      }
      dVar8 = acos(*pdVar2);
      if ((dVar8 / DAT_00417e90) * 180.0 <= 120.0) {
        dVar24 = -dVar24;
        dVar22 = -dVar22;
        dVar23 = -dVar23;
        dVar8 = SQRT(dVar23 * dVar23 + dVar24 * dVar24 + dVar31 * dVar31 + dVar22 * dVar22);
        dVar24 = dVar24 / dVar8;
        dVar22 = dVar22 / dVar8;
        dVar9 = dVar28 * dVar22 - dVar13 * (dVar23 / dVar8);
        dVar10 = dVar15 * (dVar23 / dVar8) - dVar28 * dVar24;
        dVar14 = dVar13 * dVar24 - dVar15 * dVar22;
        if (0.0 <= dVar28 + (dVar14 + dVar14) * (dVar31 / dVar8) +
                   (dVar24 * (dVar10 + dVar10) - dVar22 * (dVar9 + dVar9))) {
          dVar21 = -dVar21;
          dVar19 = -dVar19;
          dVar20 = -dVar20;
          dVar8 = SQRT(dVar20 * dVar20 + dVar21 * dVar21 + dVar29 * dVar29 + dVar19 * dVar19);
          dVar21 = dVar21 / dVar8;
          dVar19 = dVar19 / dVar8;
          dVar9 = dVar16 * dVar19 - dVar12 * (dVar20 / dVar8);
          dVar10 = dVar30 * (dVar20 / dVar8) - dVar16 * dVar21;
          dVar12 = dVar12 * dVar21 - dVar30 * dVar19;
          return 0.0 <= dVar16 + (dVar12 + dVar12) * (dVar29 / dVar8) +
                        (dVar21 * (dVar10 + dVar10) - dVar19 * (dVar9 + dVar9));
        }
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(success)",&DAT_0040e0d9,0);
}


// ==== 00983714  FUN_00983714  size=1532

bool FUN_00983714(double *param_1,long param_2,double *param_3,long param_4)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined8 *local_178 [2];
  float *local_168 [3];
  float local_150;
  float fStack_14c;
  undefined8 local_148;
  float fStack_140;
  float *local_138 [2];
  undefined8 *local_128 [3];
  float *local_110 [2];
  float *local_100 [3];
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  
  uVar7 = FUN_00983298();
  if ((uVar7 & 1) == 0) {
    return false;
  }
  sVar5 = (**(code **)(**(long **)(param_2 + 0x20) + 0x80))();
  lVar8 = (**(code **)(**(long **)(param_2 + 0x20) + 0x80))(*(long **)(param_2 + 0x20));
  sVar6 = (**(code **)(**(long **)(param_4 + 0x20) + 0x80))(*(long **)(param_4 + 0x20));
  lVar9 = (**(code **)(**(long **)(param_4 + 0x20) + 0x80))(*(long **)(param_4 + 0x20));
  local_e0 = (float)((ulong)(long)sVar6 >> 1);
  local_dc = (float)((ulong)((lVar9 << 0x20) >> 0x30) >> 1);
  local_e8 = 0;
  local_100[0] = &local_e0;
  local_110[0] = &local_c8;
  uVar7 = (**(code **)(**(long **)(param_4 + 0x20) + 0x100))
                    (*(long **)(param_4 + 0x20),local_100,local_110);
  if ((uVar7 & 1) != 0) {
    fVar24 = local_c8 + local_c8 * (fStack_c4 + fStack_c4 * local_c0 * local_c0);
    if (0.0 < fVar24) {
      fVar24 = SQRT(fVar24);
      local_c8 = local_c8 / fVar24;
      fStack_c4 = fStack_c4 / fVar24;
      local_c0 = local_c0 / fVar24;
    }
    local_128[0] = &local_e8;
    local_138[0] = &local_d8;
    uVar7 = (**(code **)(**(long **)(param_4 + 0x20) + 0x100))
                      (*(long **)(param_4 + 0x20),local_128,local_138);
    if ((uVar7 & 1) != 0) {
      fVar24 = local_d8 + local_d8 * (local_d4 + local_d4 * local_d0 * local_d0);
      if (0.0 < fVar24) {
        fVar24 = SQRT(fVar24);
        local_d8 = local_d8 / fVar24;
        local_d4 = local_d4 / fVar24;
        local_d0 = local_d0 / fVar24;
      }
      dVar22 = (double)local_d8;
      dVar19 = (double)local_d4;
      dVar13 = (double)local_d0;
      dVar20 = dVar22 * dVar22 + dVar19 * dVar19 + dVar13 * dVar13;
      dVar31 = (double)local_c8;
      dVar34 = (double)fStack_c4;
      dVar37 = (double)local_c0;
      if (0.0 < dVar20) {
        dVar20 = SQRT(dVar20);
        dVar22 = dVar22 / dVar20;
        dVar19 = dVar19 / dVar20;
        dVar13 = dVar13 / dVar20;
      }
      dVar21 = dVar31 * dVar31 + dVar34 * dVar34 + dVar37 * dVar37;
      dVar20 = dVar37;
      dVar26 = dVar31;
      dVar14 = dVar34;
      if (0.0 < dVar21) {
        dVar21 = SQRT(dVar21);
        dVar20 = dVar37 / dVar21;
        dVar26 = dVar31 / dVar21;
        dVar14 = dVar34 / dVar21;
      }
      local_148 = dVar22 * dVar26 + dVar19 * dVar14 + dVar20 * dVar13;
      pdVar2 = &local_b0;
      if (local_148 <= 1.0) {
        pdVar2 = (double *)&local_148;
      }
      local_b0 = 1.0;
      local_a8 = -1.0;
      pdVar3 = &local_a8;
      if (-1.0 <= local_148) {
        pdVar3 = pdVar2;
      }
      dVar14 = acos(*pdVar3);
      dVar26 = DAT_00418a40;
      dVar20 = DAT_00417e90;
      dVar21 = *param_3;
      dVar22 = param_3[1];
      dVar27 = param_3[2];
      dVar13 = param_3[3];
      dVar32 = dVar22 * dVar37 - dVar27 * dVar34;
      dVar35 = dVar27 * dVar31 - dVar21 * dVar37;
      dVar36 = dVar21 * dVar34 - dVar22 * dVar31;
      dVar36 = dVar36 + dVar36;
      dVar32 = dVar32 + dVar32;
      dVar35 = dVar35 + dVar35;
      dVar14 = dVar14 / DAT_00417e90;
      dVar19 = (dVar22 * dVar36 - dVar27 * dVar35) + dVar31 + dVar13 * dVar32;
      dVar31 = (dVar27 * dVar32 - dVar36 * dVar21) + dVar34 + dVar13 * dVar35;
      dVar34 = dVar37 + dVar36 * dVar13 + (dVar21 * dVar35 - dVar22 * dVar32);
      dVar13 = dVar19 * dVar19 + dVar31 * dVar31 + dVar34 * dVar34;
      dVar37 = SQRT(dVar13);
      dVar22 = dVar34 / dVar37;
      if (dVar13 <= 0.0) {
        dVar22 = dVar34;
      }
      bVar4 = true;
      uVar10 = 0;
      do {
        uVar1 = uVar10 + 1;
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          local_150 = (float)(ulong)(long)sVar5 * (float)iVar11 * 0.25;
          local_168[0] = &local_150;
          local_178[0] = &local_148;
          fStack_14c = (float)(ulong)((lVar8 << 0x20) >> 0x30) * (float)(int)uVar1 * 0.25;
          uVar7 = (**(code **)(**(long **)(param_2 + 0x20) + 0x100))
                            (*(long **)(param_2 + 0x20),local_168,local_178);
          if ((uVar7 & 1) == 0) goto LAB_00983cf4;
          fVar25 = (float)local_148 +
                   (float)local_148 * (local_148._4_4_ + local_148._4_4_ * fStack_140 * fStack_140);
          fVar24 = local_148._4_4_;
          fVar18 = (float)local_148;
          fVar12 = fStack_140;
          if (0.0 < fVar25) {
            fVar25 = SQRT(fVar25);
            fVar18 = (float)local_148 / fVar25;
            fVar24 = local_148._4_4_ / fVar25;
            fVar12 = fStack_140 / fVar25;
          }
          dVar36 = param_1[5];
          dVar21 = param_1[4];
          dVar41 = *param_1;
          dVar39 = param_1[1];
          dVar40 = param_1[2];
          dVar38 = param_1[3];
          dVar27 = param_1[6];
          dVar29 = param_3[5];
          dVar32 = param_3[4];
          dVar35 = param_3[6];
          dVar34 = dVar26;
          do {
            dVar16 = (double)fVar24 / dVar34;
            dVar23 = (double)fVar12 / dVar34;
            dVar15 = (double)fVar18 / dVar34;
            dVar28 = dVar39 * dVar23 - dVar16 * dVar40;
            dVar30 = dVar15 * dVar40 - dVar23 * dVar41;
            dVar33 = dVar16 * dVar41 - dVar15 * dVar39;
            dVar28 = dVar28 + dVar28;
            dVar30 = dVar30 + dVar30;
            dVar33 = dVar33 + dVar33;
            dVar15 = (dVar21 + (dVar39 * dVar33 - dVar40 * dVar30) + dVar15 + dVar38 * dVar28) -
                     dVar32;
            dVar17 = (dVar36 + (dVar40 * dVar28 - dVar33 * dVar41) + dVar16 + dVar38 * dVar30) -
                     dVar29;
            dVar16 = (dVar27 + dVar23 + dVar33 * dVar38 + (dVar41 * dVar30 - dVar39 * dVar28)) -
                     dVar35;
            dVar30 = dVar15 * dVar15 + dVar17 * dVar17 + dVar16 * dVar16;
            if (0.0 < dVar30) {
              dVar30 = SQRT(dVar30);
              dVar15 = dVar15 / dVar30;
              dVar17 = dVar17 / dVar30;
              dVar16 = dVar16 / dVar30;
              dVar30 = dVar15 * dVar15 + dVar17 * dVar17 + dVar16 * dVar16;
            }
            if (0.0 < dVar30) {
              dVar30 = SQRT(dVar30);
              dVar15 = dVar15 / dVar30;
              dVar17 = dVar17 / dVar30;
              dVar16 = dVar16 / dVar30;
            }
            local_b8 = 1.0;
            local_b0 = -1.0;
            local_a8 = (double)((ulong)dVar19 ^
                               ((ulong)dVar19 ^ (ulong)(dVar19 / dVar37)) & -(ulong)(0.0 < dVar13))
                       * dVar15 +
                       (double)((ulong)dVar31 ^
                               ((ulong)dVar31 ^ (ulong)(dVar31 / dVar37)) & -(ulong)(0.0 < dVar13))
                       * dVar17 + dVar16 * dVar22;
            pdVar2 = &local_b8;
            if (local_a8 <= 1.0) {
              pdVar2 = &local_a8;
            }
            pdVar3 = &local_b0;
            if (-1.0 <= local_a8) {
              pdVar3 = pdVar2;
            }
            dVar16 = acos(*pdVar3);
            if ((dVar16 / dVar20) * 180.0 <= (double)((float)(dVar14 * 180.0) * 0.85)) {
              return bVar4;
            }
            dVar34 = dVar34 + DAT_00418b88;
          } while (dVar34 <= 1.0);
        } while (iVar11 != 3);
        bVar4 = uVar10 < 2;
        uVar10 = uVar1;
        if (uVar1 == 3) {
          return bVar4;
        }
      } while( true );
    }
  }
LAB_00983cf4:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(success)",&DAT_0040e0d9,0);
}


// ==== 00983d10  FUN_00983d10  size=2204

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00983d10(long param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  long *plVar2;
  long *plVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iVar21;
  int iVar22;
  undefined *__s;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong *__s_00;
  size_t __n;
  undefined8 *puVar28;
  ulong uVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  undefined1 auVar55 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  double dVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  double dVar65;
  double dVar66;
  double dVar67;
  float fVar68;
  float fVar69;
  float local_160;
  float fStack_15c;
  undefined *local_120;
  ulong local_118;
  long local_110;
  undefined1 auStack_108 [8];
  undefined8 local_100;
  undefined8 uStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  undefined *local_c0;
  double dStack_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  if (param_3[1] != *param_3) {
    param_3[1] = *param_3;
  }
  lVar30 = *param_2;
  lVar26 = param_2[1];
  plVar2 = (long *)(param_1 + 0x1e0);
  iVar21 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar2);
  uVar29 = (ulong)*(int *)(*(long *)(param_1 + 0x290) + (long)iVar21 * 0x150 + 0xa0);
  local_120 = (undefined *)0x0;
  local_118 = 0;
  local_110 = 0;
  uVar25 = (lVar26 - lVar30 >> 3) * uVar29;
  if (uVar25 == 0) {
    __s = (undefined *)0x0;
  }
  else {
    if ((long)uVar25 < 0) {
LAB_009845a0:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_120);
    }
    uVar27 = uVar25 - 1 >> 6;
    lVar30 = uVar27 + 1;
    __s = (undefined *)FUN_0068b3fc(lVar30 * 8);
    __n = (uVar25 >> 6) * 8;
    uVar24 = 0;
    if (0x40 < uVar25) {
      uVar24 = uVar27;
    }
    *(undefined8 *)(__s + uVar24 * 8) = 0;
    local_120 = __s;
    local_118 = uVar25;
    local_110 = lVar30;
    memset(__s,0,__n);
    if ((uVar25 & 0x3f) != 0) {
      *(ulong *)(__s + __n) =
           *(ulong *)(__s + __n) &
           (0xffffffffffffffffU >> (-(uVar25 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  uVar6 = (uint)uVar25 & 0x3f;
  uVar24 = uVar25 >> 3 & 0x1ffffffffffffff8;
  uVar7 = (uint)uVar25 + 0x3e & 0x3f;
  puVar1 = (ulong *)(__s + (long)((int)(uVar6 - 2) >> 6) * 8 + uVar24);
  uVar25 = ((ulong)uVar6 - (ulong)uVar7) + (long)(__s + (uVar24 - (long)puVar1)) * 8;
  if (uVar25 != 0) {
    __s_00 = puVar1;
    if (uVar7 != 0) {
      uVar27 = (ulong)(0x40 - uVar7);
      uVar24 = uVar25;
      if (uVar27 <= uVar25) {
        uVar24 = uVar27;
      }
      __s_00 = puVar1 + 1;
      *puVar1 = *puVar1 | 0xffffffffffffffffU >> (uVar27 - uVar24 & 0x3f) & -1L << (ulong)uVar7;
      uVar25 = uVar25 - uVar24;
    }
    uVar24 = uVar25 >> 6;
    memset(__s_00,0xff,uVar24 * 8);
    if ((uVar25 & 0x3f) != 0) {
      __s_00[uVar24] = __s_00[uVar24] | 0xffffffffffffffffU >> (-(uVar25 & 0x3f) & 0x3f);
    }
  }
  plVar3 = (long *)(param_1 + 0x7c0);
  do {
    uVar25 = (param_2[1] - *param_2 >> 3) * uVar29;
    if (uVar25 == 0) {
      lVar30 = 0;
      lVar26 = 0;
    }
    else {
      lVar26 = 0;
      lVar30 = 0;
      uVar24 = 0;
      do {
        while ((*(ulong *)(local_120 + (uVar24 >> 3 & 0x1ffffffffffffff8)) >> (uVar24 & 0x3f) & 1)
               == 0) {
          uVar24 = uVar24 + 1;
          if (uVar24 == uVar25) goto LAB_00983f3c;
        }
        uVar27 = uVar24 + 1;
        if (lVar26 == 0) {
          lVar26 = uVar24 + 1;
        }
        else {
          lVar30 = uVar24 + 1;
        }
        uVar24 = uVar27;
      } while (uVar27 != uVar25);
    }
LAB_00983f3c:
    uVar25 = 0;
    if (uVar29 != 0) {
      uVar25 = (lVar26 - 1U) / uVar29;
    }
                    /* try { // try from 00983f50 to 00983f57 has its CatchHandler @ 009845d0 */
    iVar21 = (**(code **)(*plVar2 + 0x30))(plVar2,*param_2 + uVar25 * 8);
    dVar4 = (double)(lVar26 + ~(uVar25 * uVar29));
                    /* try { // try from 00983f84 to 00983f8b has its CatchHandler @ 009845d4 */
    iVar22 = (**(code **)(*plVar3 + 0x30))
                       (plVar3,*(long *)(param_1 + 0x290) + (long)iVar21 * 0x150 + (long)dVar4 * 4 +
                               0x80);
    if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar21 * 0x150 + 0x10) == '\0') {
                    /* try { // try from 00984550 to 0098455f has its CatchHandler @ 009845c8 */
      FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
      local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00984570 to 00984577 has its CatchHandler @ 009845b4 */
      FUN_006be334(&local_c0);
LAB_00984578:
                    /* try { // try from 00984578 to 00984587 has its CatchHandler @ 009845c4 */
      FUN_0191138c(&local_c0,"Attempted to access the value of an uninitialized optional object.");
      local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00984598 to 0098459f has its CatchHandler @ 009845b0 */
      FUN_006be334(&local_c0);
      goto LAB_009845a0;
    }
    lVar26 = *(long *)(param_1 + 0x290) + (long)iVar21 * 0x150;
    fVar34 = *(float *)(lVar26 + 0x20);
    uVar33 = *(undefined8 *)(lVar26 + 0x24);
    puVar28 = (undefined8 *)(*(long *)(param_1 + 0x800) + (long)iVar22 * 0x30);
    fVar42 = *(float *)(lVar26 + 0x2c);
    uVar39 = *(undefined8 *)((long)puVar28 + 0x14);
    fVar37 = -(float)*puVar28;
    fVar40 = -(float)((ulong)*puVar28 >> 0x20);
    fVar31 = -*(float *)(puVar28 + 1);
    uVar50 = *(undefined8 *)(lVar26 + 0x30);
    fVar51 = *(float *)(lVar26 + 0x38);
    fVar32 = *(float *)(puVar28 + 2);
    fVar41 = *(float *)((long)puVar28 + 0xc);
    uVar24 = 0;
    if (uVar29 != 0) {
      uVar24 = (lVar30 - 1U) / uVar29;
    }
                    /* try { // try from 00984010 to 00984017 has its CatchHandler @ 009845d8 */
    iVar21 = (**(code **)(*plVar2 + 0x30))(plVar2,*param_2 + uVar24 * 8);
    dVar5 = (double)(lVar30 + ~(uVar24 * uVar29));
                    /* try { // try from 00984044 to 0098404b has its CatchHandler @ 009845dc */
    iVar22 = (**(code **)(*plVar3 + 0x30))
                       (plVar3,*(long *)(param_1 + 0x290) + (long)iVar21 * 0x150 + (long)dVar5 * 4 +
                               0x80);
    if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar21 * 0x150 + 0x10) == '\0')
    goto LAB_00984578;
    local_160 = (float)uVar39;
    fStack_15c = (float)((ulong)uVar39 >> 0x20);
    fVar35 = fVar37 * fVar37;
    fVar36 = fVar40 * fVar40;
    auVar43._4_4_ = fVar36;
    auVar43._0_4_ = fVar35;
    auVar43._8_4_ = fVar31 * fVar31;
    auVar43._12_4_ = fVar41 * fVar41;
    auVar52._4_4_ = fVar36;
    auVar52._0_4_ = fVar35;
    auVar52._8_4_ = fVar31 * fVar31;
    auVar52._12_4_ = fVar41 * fVar41;
    auVar43 = NEON_ext(auVar43,auVar52,8,1);
    fVar35 = SQRT(fVar35 + fVar36 + auVar43._0_4_ + auVar43._4_4_);
    fVar37 = fVar37 / fVar35;
    fVar40 = fVar40 / fVar35;
    fVar31 = fVar31 / fVar35;
    fVar41 = fVar41 / fVar35;
    auVar11._4_4_ = fVar40;
    auVar11._0_4_ = fVar37;
    auVar11._8_4_ = fVar31;
    auVar11._12_4_ = fVar41;
    auVar12._4_4_ = fVar40;
    auVar12._0_4_ = fVar37;
    auVar12._8_4_ = fVar31;
    auVar12._12_4_ = fVar41;
    auVar52 = NEON_ext(auVar11,auVar12,8,1);
    puVar23 = (undefined8 *)(*(long *)(param_1 + 0x800) + (long)iVar22 * 0x30);
    auVar13._4_4_ = fVar40;
    auVar13._0_4_ = fVar37;
    auVar13._8_4_ = fVar31;
    auVar13._12_4_ = fVar41;
    auVar14._4_4_ = fVar40;
    auVar14._0_4_ = fVar37;
    auVar14._8_4_ = fVar31;
    auVar14._12_4_ = fVar41;
    auVar43 = NEON_ext(auVar13,auVar14,4,1);
    dVar65 = (double)CONCAT44(fStack_15c * fVar37,local_160 * auVar52._0_4_) -
             (double)CONCAT44(fVar32 * auVar43._4_4_,fStack_15c * auVar43._0_4_);
    fVar68 = (float)uVar33;
    fVar69 = (float)((ulong)uVar33 >> 0x20);
    fVar48 = fVar32 * fVar40 - local_160 * fVar37;
    fVar48 = fVar48 + fVar48;
    fVar45 = -(float)*puVar23;
    fVar46 = -(float)((ulong)*puVar23 >> 0x20);
    fVar36 = -*(float *)(puVar23 + 1);
    fVar54 = ((fVar41 * fVar42 - fVar37 * fVar34) - fVar40 * fVar68) - fVar31 * fVar69;
    fVar35 = (fVar40 * fVar42 + fVar41 * fVar68 + fVar37 * fVar69) - fVar34 * fVar31;
    fVar49 = (fVar41 + fVar34 * fVar37 * fVar42 + fVar31 * fVar68) - fVar40 * fVar69;
    fVar56 = SUB84(dVar65,0);
    fVar56 = fVar56 + fVar56;
    fVar57 = (float)((ulong)dVar65 >> 0x20);
    fVar57 = fVar57 + fVar57;
    lVar30 = *(long *)(param_1 + 0x290) + (long)iVar21 * 0x150;
    fVar38 = *(float *)(lVar30 + 0x20);
    fVar58 = (fVar40 + fVar34 * (fVar31 * fVar42 + fVar41 * fVar69)) - fVar37 * fVar68;
    fVar44 = *(float *)(lVar30 + 0x2c);
    fVar47 = *(float *)((long)puVar23 + 0xc);
    dVar65 = (double)CONCAT44(auVar43._4_4_ * fVar56,auVar43._0_4_ * fVar48) -
             (double)CONCAT44(fVar37 * fVar48,auVar52._0_4_ * fVar57);
    auVar53._0_4_ = fVar49 * fVar49;
    auVar53._4_4_ = fVar35 * fVar35;
    auVar53._8_4_ = fVar58 * fVar58;
    auVar53._12_4_ = fVar54 * fVar54;
    fVar59 = -fVar32 + fVar56 * fVar41 + SUB84(dVar65,0);
    fVar60 = -local_160 + fVar57 * fVar41 + (float)((ulong)dVar65 >> 0x20);
    auVar52 = NEON_ext(auVar53,auVar53,8,1);
    auVar55._0_4_ = fVar45 * fVar45;
    auVar55._4_4_ = fVar46 * fVar46;
    auVar55._8_4_ = fVar36 * fVar36;
    auVar55._12_4_ = fVar47 * fVar47;
    fVar56 = (fVar37 * fVar57 - fVar40 * fVar56) + (fVar48 * fVar41 - fStack_15c);
    fVar64 = fVar34 * fVar60 - fVar59 * fVar68;
    auVar43 = NEON_ext(auVar55,auVar55,8,1);
    dVar65 = (double)CONCAT44(fVar59 * fVar69,fVar56 * fVar68) -
             (double)CONCAT44(fVar56 * fVar34,fVar60 * fVar69);
    fVar48 = SQRT(auVar53._0_4_ + auVar53._4_4_ + auVar52._0_4_ + auVar52._4_4_);
    fVar64 = fVar64 + fVar64;
    fVar62 = SUB84(dVar65,0);
    fVar63 = (float)((ulong)dVar65 >> 0x20);
    fVar62 = fVar62 + fVar62;
    fVar63 = fVar63 + fVar63;
    fVar31 = SQRT(auVar55._0_4_ + auVar55._4_4_ + auVar43._0_4_ + auVar43._4_4_);
    fVar45 = fVar45 / fVar31;
    fVar46 = fVar46 / fVar31;
    fVar36 = fVar36 / fVar31;
    fVar47 = fVar47 / fVar31;
    fVar32 = (float)*(undefined8 *)(lVar30 + 0x24);
    dVar67 = (double)CONCAT44(fVar69 * fVar62,fVar68 * fVar64) -
             (double)CONCAT44(fVar34 * fVar64,fVar69 * fVar63);
    fVar57 = *(float *)(puVar23 + 2);
    fVar37 = (float)((ulong)*(undefined8 *)(lVar30 + 0x24) >> 0x20);
    dVar66 = (double)(fVar49 / fVar48);
    dStack_b8 = (double)(fVar35 / fVar48);
    auVar15._4_4_ = fVar46;
    auVar15._0_4_ = fVar45;
    auVar15._8_4_ = fVar36;
    auVar15._12_4_ = fVar47;
    auVar16._4_4_ = fVar46;
    auVar16._0_4_ = fVar45;
    auVar16._8_4_ = fVar36;
    auVar16._12_4_ = fVar47;
    auVar43 = NEON_ext(auVar15,auVar16,8,1);
    fVar41 = (float)((ulong)*(undefined8 *)((long)puVar23 + 0x14) >> 0x20);
    fVar40 = auVar43._0_4_;
    local_b0 = (double)(fVar58 / fVar48);
    local_a8 = (double)(fVar54 / fVar48);
    auVar17._4_4_ = fVar46;
    auVar17._0_4_ = fVar45;
    auVar17._8_4_ = fVar36;
    auVar17._12_4_ = fVar47;
    auVar18._4_4_ = fVar46;
    auVar18._0_4_ = fVar45;
    auVar18._8_4_ = fVar36;
    auVar18._12_4_ = fVar47;
    auVar43 = NEON_ext(auVar17,auVar18,4,1);
    fVar35 = (float)*(undefined8 *)((long)puVar23 + 0x14);
    fVar48 = auVar43._0_4_;
    fVar49 = auVar43._4_4_;
    dVar61 = (double)CONCAT44(fVar41 * fVar45,fVar35 * fVar40) -
             (double)CONCAT44(fVar57 * fVar49,fVar41 * fVar48);
    fVar58 = ((fVar47 * fVar44 - fVar45 * fVar38) - fVar46 * fVar32) - fVar36 * fVar37;
    fVar54 = fVar57 * fVar46 - fVar35 * fVar45;
    fVar54 = fVar54 + fVar54;
    local_90 = (double)(fVar51 + fVar42 + fVar64 * fVar56 + (fVar34 * fVar63 - fVar68 * fVar62));
    dVar65 = (double)CONCAT44(fVar46 * fVar44 + fVar47 * fVar32 + fVar45 * fVar37,
                              fVar45 * fVar44 + fVar47 * fVar38 + fVar40 * fVar32) -
             (double)CONCAT44(fVar49 * fVar38,fVar48 * fVar37);
    local_a0 = (double)((float)uVar50 + fVar59 + fVar62 * fVar42 + SUB84(dVar67,0));
    dStack_98 = (double)((float)((ulong)uVar50 >> 0x20) +
                        fVar60 + fVar63 * fVar42 + (float)((ulong)dVar67 >> 0x20));
    fVar56 = SUB84(dVar61,0);
    fVar31 = (float)((ulong)dVar61 >> 0x20);
    fVar56 = fVar56 + fVar56;
    fVar31 = fVar31 + fVar31;
    fVar59 = (fVar46 + fVar38 * (fVar36 * fVar44 + fVar47 * fVar37)) - fVar45 * fVar32;
    dVar67 = SQRT(local_b0 * local_b0 + dVar66 * dVar66 +
                  local_a8 * local_a8 + dStack_b8 * dStack_b8);
    dVar61 = (double)CONCAT44(fVar49 * fVar56,fVar48 * fVar54) -
             (double)CONCAT44(fVar45 * fVar54,fVar40 * fVar31);
    fVar41 = (fVar45 * fVar31 - fVar46 * fVar56) + (fVar54 * fVar47 - fVar41);
    fVar34 = SUB84(dVar65,0);
    fVar42 = fVar34 * fVar34;
    fVar40 = (float)((ulong)dVar65 >> 0x20);
    fVar51 = fVar40 * fVar40;
    fVar36 = -fVar57 + fVar56 * fVar47 + SUB84(dVar61,0);
    fVar35 = -fVar35 + fVar31 * fVar47 + (float)((ulong)dVar61 >> 0x20);
    auVar19._4_4_ = fVar51;
    auVar19._0_4_ = fVar42;
    auVar19._8_4_ = fVar59 * fVar59;
    auVar19._12_4_ = fVar58 * fVar58;
    auVar20._4_4_ = fVar51;
    auVar20._0_4_ = fVar42;
    auVar20._8_4_ = fVar59 * fVar59;
    auVar20._12_4_ = fVar58 * fVar58;
    auVar43 = NEON_ext(auVar19,auVar20,8,1);
    local_c0 = (undefined *)(dVar66 / dVar67);
    dStack_b8 = dStack_b8 / dVar67;
    local_b0 = local_b0 / dVar67;
    local_a8 = local_a8 / dVar67;
    fVar45 = fVar38 * fVar35 - fVar36 * fVar32;
    fVar42 = SQRT(fVar42 + fVar51 + auVar43._0_4_ + auVar43._4_4_);
    dVar65 = (double)CONCAT44(fVar36 * fVar37,fVar41 * fVar32) -
             (double)CONCAT44(fVar41 * fVar38,fVar35 * fVar37);
    fVar45 = fVar45 + fVar45;
    fVar51 = SUB84(dVar65,0);
    fVar31 = (float)((ulong)dVar65 >> 0x20);
    fVar51 = fVar51 + fVar51;
    fVar31 = fVar31 + fVar31;
    dVar65 = (double)(fVar34 / fVar42);
    uStack_f8 = (double)(fVar40 / fVar42);
    local_f0 = (double)(fVar59 / fVar42);
    dStack_e8 = (double)(fVar58 / fVar42);
    dVar61 = (double)CONCAT44(fVar37 * fVar51,fVar32 * fVar45) -
             (double)CONCAT44(fVar38 * fVar45,fVar37 * fVar31);
    dStack_e0 = (double)((float)*(undefined8 *)(lVar30 + 0x30) +
                        fVar36 + fVar51 * fVar44 + SUB84(dVar61,0));
    dStack_d8 = (double)((float)((ulong)*(undefined8 *)(lVar30 + 0x30) >> 0x20) +
                        fVar35 + fVar31 * fVar44 + (float)((ulong)dVar61 >> 0x20));
    dVar61 = SQRT(local_f0 * local_f0 + dVar65 * dVar65 +
                  dStack_e8 * dStack_e8 + uStack_f8 * uStack_f8);
    local_d0 = (double)(*(float *)(lVar30 + 0x38) +
                       fVar44 + fVar45 * fVar41 + (fVar38 * fVar31 - fVar32 * fVar51));
    local_100 = (undefined *)(dVar65 / dVar61);
    uStack_f8 = uStack_f8 / dVar61;
    local_f0 = local_f0 / dVar61;
    dStack_e8 = dStack_e8 / dVar61;
                    /* try { // try from 00984414 to 00984423 has its CatchHandler @ 009845e0 */
    uVar27 = FUN_00983714(&local_c0,puVar28,&local_100);
    if ((uVar27 & 1) != 0) {
                    /* try { // try from 00984434 to 0098443f has its CatchHandler @ 009845cc */
      FUN_00cc18ec(&local_100,param_1,*param_2 + uVar25 * 8,*param_2 + uVar24 * 8);
      if ((char)local_100 != '\0') {
        puVar28 = (undefined8 *)(*param_2 + uVar25 * 8);
        uVar8 = *(undefined4 *)((long)puVar28 + 4);
        local_c0 = (undefined *)*puVar28;
        local_b0 = *(double *)(*param_2 + uVar24 * 8);
        local_a0 = (double)CONCAT44(local_a0._4_4_,local_100._4_4_);
        puVar9 = (undefined4 *)param_3[1];
        dStack_b8 = dVar4;
        local_a8 = dVar5;
        if (puVar9 < (undefined4 *)param_3[2]) {
          *puVar9 = *(undefined4 *)puVar28;
          puVar9[1] = uVar8;
          *(double *)(puVar9 + 2) = dVar4;
          *(double *)(puVar9 + 4) = local_b0;
          local_b0 = -NAN;
          puVar9[8] = local_100._4_4_;
          *(double *)(puVar9 + 6) = dVar5;
          param_3[1] = (long)(puVar9 + 10);
        }
        else {
                    /* try { // try from 009844c0 to 009844c7 has its CatchHandler @ 009845ac */
          FUN_009927a4(param_3,&local_c0);
        }
      }
    }
    dStack_b8 = (double)((ulong)dStack_b8 & 0xffffffff00000000);
    local_c0 = local_120;
    local_100 = local_120 + (local_118 >> 3 & 0x1ffffffffffffff8);
    uStack_f8 = (double)(CONCAT44(uStack_f8._4_4_,(int)local_118) & 0xffffffff0000003f);
                    /* try { // try from 009844ec to 009844fb has its CatchHandler @ 009845e4 */
    uVar25 = FUN_0099291c(&local_c0,&local_100,auStack_108);
    if ((uVar25 & 1) == 0) {
      FUN_00992b54(*param_3,param_3[1]);
      if (local_120 != (undefined *)0x0) {
        free(local_120);
      }
      if (*(long *)(lVar10 + 0x28) == local_78) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 009845fc  FUN_009845fc  size=1648

int FUN_009845fc(long *param_1,int *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  byte *pbVar10;
  uint uVar11;
  ulong *puVar12;
  int *piVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  long *plVar17;
  uint *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  int *piVar21;
  int *piVar22;
  long lVar23;
  uint *puVar24;
  long *plVar25;
  ulong uVar26;
  ulong uVar27;
  int *piVar28;
  uint *__ptr;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  int local_b0 [2];
  uint local_a8 [2];
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  long lStack_88;
  char *local_80;
  ulong uStack_78;
  int local_68;
  int local_64;
  
  plVar1 = param_1 + 0x3c;
  iVar6 = (**(code **)(param_1[0x3c] + 0x30))(plVar1);
  uVar2 = *(uint *)(param_1[0x52] + (long)iVar6 * 0x150 + 0xa0);
  uVar27 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b420,*(undefined8 *)(PTR_PTR_0199b420 + 8),
                         "Keyrig has no images.",0x15);
    }
  }
  else {
    puVar12 = (ulong *)param_3[2];
    uVar20 = *puVar12;
    lVar16 = uVar20 - uVar27;
    if (uVar27 <= uVar20 && lVar16 != 0) {
      lVar23 = uVar20 * 0x18;
      do {
        pvVar9 = *(void **)(*param_3 + lVar23 + -0x18);
        if (pvVar9 != (void *)0x0) {
          *(void **)(*param_3 + lVar23 + -0x10) = pvVar9;
          free(pvVar9);
        }
        lVar16 = lVar16 + -1;
        lVar23 = lVar23 + -0x18;
      } while (lVar16 != 0);
      puVar12 = (ulong *)param_3[2];
    }
    *puVar12 = uVar27;
    if (uVar20 < uVar27) {
      lVar23 = uVar27 - uVar20;
      lVar16 = uVar20 * 0x18;
      do {
        lVar23 = lVar23 + -1;
        puVar19 = (undefined8 *)(*param_3 + lVar16);
        lVar16 = lVar16 + 0x18;
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19[2] = 0;
      } while (lVar23 != 0);
    }
    puVar12 = (ulong *)param_4[2];
    uVar20 = *puVar12;
    lVar16 = uVar20 - uVar27;
    if (uVar27 <= uVar20 && lVar16 != 0) {
      lVar23 = uVar20 * 0x18;
      do {
        pvVar9 = *(void **)(*param_4 + lVar23 + -0x18);
        if (pvVar9 != (void *)0x0) {
          *(void **)(*param_4 + lVar23 + -0x10) = pvVar9;
          free(pvVar9);
        }
        lVar16 = lVar16 + -1;
        lVar23 = lVar23 + -0x18;
      } while (lVar16 != 0);
      puVar12 = (ulong *)param_4[2];
    }
    *puVar12 = uVar27;
    if (uVar20 < uVar27) {
      lVar23 = uVar27 - uVar20;
      lVar16 = uVar20 * 0x18;
      do {
        lVar23 = lVar23 + -1;
        puVar19 = (undefined8 *)(*param_4 + lVar16);
        lVar16 = lVar16 + 0x18;
        *puVar19 = 0;
        puVar19[1] = 0;
        puVar19[2] = 0;
      } while (lVar23 != 0);
    }
    if (0 < (int)uVar2) {
      lVar16 = 0;
      do {
        ((undefined8 *)(*param_3 + lVar16))[1] = *(undefined8 *)(*param_3 + lVar16);
        puVar19 = (undefined8 *)(*param_4 + lVar16);
        lVar16 = lVar16 + 0x18;
        puVar19[1] = *puVar19;
      } while (uVar27 * 0x18 - lVar16 != 0);
    }
    local_a0 = *(char **)param_2;
    iVar6 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_a0);
    puVar5 = PTR_DAT_0199a4c0;
    piVar21 = (int *)(param_1[0x52] + (long)iVar6 * 0x150 + 0xac);
    if (((*PTR_DAT_0199a4b8 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199a4b8), iVar6 != 0)) {
      *(undefined4 *)puVar5 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199a4b8);
    }
    local_68 = *piVar21;
    if (local_68 != *(int *)puVar5) {
      plVar1 = param_1 + 0xbe;
      iVar6 = 0;
      do {
        uVar20 = (**(code **)(param_1[0xd0] + 0x38))(param_1 + 0xd0,&local_68);
        local_a8[0] = local_a8[0] & 0x80000000 |
                      *(uint *)(param_1[0xdb] +
                               (-(uVar20 >> 0x1f & 1) & 0xfffffff800000000 |
                               (uVar20 & 0xffffffff) << 3)) & 0x7fffffff;
        iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_a8);
        lVar16 = param_1[0xcd];
        if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199ad28), iVar8 != 0))
        {
          *(undefined4 *)PTR_DAT_0199ad30 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199ad28);
        }
        piVar22 = (int *)(lVar16 + (long)iVar7 * 0xb0 + 0x90);
        iVar7 = *piVar22;
        piVar28 = (int *)PTR_DAT_0199ad30;
        while (iVar7 != *piVar28) {
          local_b0[0] = iVar7;
          iVar7 = (**(code **)(param_1[0xde] + 0x38))(param_1 + 0xde,local_b0);
          lVar16 = (long)iVar7;
          if (*(int *)(param_1[0xf2] + lVar16 * 0x40 + 0x34) == -1) {
            iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_a8);
            piVar13 = (int *)(param_1[0xcd] + (long)iVar7 * 0xb0 + 0x84);
            if (*piVar13 == *param_2) goto LAB_009849f8;
          }
          else {
            iVar7 = (**(code **)(param_1[0x7e] + 0x30))(param_1 + 0x7e);
            piVar13 = (int *)(param_1[0x8c] + (long)iVar7 * 0x120 + 0x30);
            if (*piVar13 == *param_2) {
LAB_009849f8:
              if (piVar13[1] == param_2[1]) {
                cVar4 = *(char *)(param_1[0xf2] + lVar16 * 0x40 + 0x3c);
                uVar11 = (uint)cVar4;
                if ((cVar4 < '\0') || ((int)uVar2 <= (int)uVar11)) {
                  lStack_88 = (long)(int)uVar11;
                  local_90 = "cameraIndex";
                  local_a0 = "0";
                  uStack_98 = 0;
                  local_80 = "imageCount";
                  uStack_78 = uVar27;
                  FUN_006c2078("0 <= cameraIndex < imageCount",&local_a0,&DAT_0040e0d9,0);
                  plVar17 = param_1;
LAB_00984c30:
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(plVar17);
                }
                lVar16 = param_1[0xf2] + lVar16 * 0x40;
                pbVar10 = (byte *)(lVar16 + 0x3d);
                uVar29 = *(undefined8 *)(lVar16 + 0x18);
                iVar7 = 1 << (ulong)(*pbVar10 & 0x1f);
                fVar31 = (float)(iVar7 + -1);
                fVar30 = 1.0 / (float)iVar7;
                local_a0 = (char *)CONCAT44(((float)((ulong)uVar29 >> 0x20) - fVar31) * fVar30,
                                            ((float)uVar29 - fVar31) * fVar30);
                lVar16 = *param_4 + (ulong)uVar11 * 0x18;
                plVar17 = (long *)(lVar16 + 8);
                puVar19 = (undefined8 *)*plVar17;
                local_64 = iVar6;
                if (puVar19 < *(undefined8 **)(lVar16 + 0x10)) {
                  bVar3 = *pbVar10;
                  *puVar19 = local_a0;
                  *(undefined4 *)((long)puVar19 + 0xc) = 0;
                  *(byte *)(puVar19 + 1) = bVar3;
                  *plVar17 = (long)(puVar19 + 2);
                }
                else {
                  FUN_00993a00(*param_4 + (ulong)uVar11 * 0x18,&local_a0,(ulong)&local_a0 | 4);
                }
                plVar17 = (long *)(*param_3 + (ulong)uVar11 * 0x18);
                plVar25 = plVar17 + 1;
                __ptr = (uint *)*plVar25;
                uVar11 = local_a8[0] & 0x7fffffff;
                if (__ptr == (uint *)plVar17[2]) {
                  puVar24 = (uint *)*plVar17;
                  uVar26 = (long)__ptr - (long)puVar24 >> 2;
                  uVar20 = uVar26 + 1;
                  if (uVar20 >> 0x3e != 0) goto LAB_00984c30;
                  uVar14 = (long)__ptr - (long)puVar24 >> 1;
                  if (uVar20 <= uVar14) {
                    uVar20 = uVar14;
                  }
                  if (0x1ffffffffffffffe < uVar26) {
                    uVar20 = 0x3fffffffffffffff;
                  }
                  if (uVar20 == 0) {
                    lVar16 = 0;
                  }
                  else {
                    if (uVar20 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    lVar16 = FUN_0068b3fc(uVar20 << 2);
                  }
                  iVar6 = local_64;
                  puVar15 = (uint *)(lVar16 + uVar26 * 4);
                  puVar18 = puVar15 + 1;
                  *puVar15 = *puVar15 & 0x80000000 | uVar11;
                  if (__ptr != puVar24) {
                    do {
                      __ptr = __ptr + -1;
                      puVar15 = puVar15 + -1;
                      *puVar15 = *puVar15 & 0x80000000 | *__ptr & 0x7fffffff;
                      *__ptr = *__ptr | 0x7fffffff;
                    } while (puVar24 != __ptr);
                    __ptr = (uint *)*plVar17;
                  }
                  *plVar17 = (long)puVar15;
                  *plVar25 = (long)puVar18;
                  plVar17[2] = lVar16 + uVar20 * 4;
                  if (__ptr != (uint *)0x0) {
                    free(__ptr);
                  }
                }
                else {
                  *__ptr = *__ptr & 0x80000000 | uVar11;
                  *plVar25 = (long)(__ptr + 1);
                  iVar6 = local_64;
                }
                iVar6 = iVar6 + 1;
                piVar28 = (int *)PTR_DAT_0199ad30;
              }
            }
          }
          piVar22 = (int *)(param_1[0xe6] + (long)*piVar22 * 4);
          iVar7 = *piVar22;
        }
        piVar21 = (int *)(param_1[0xd8] + (long)*piVar21 * 4);
        local_68 = *piVar21;
        if (local_68 == *(int *)PTR_DAT_0199a4c0) {
          return iVar6;
        }
      } while( true );
    }
  }
  return 0;
}


// ==== 00984c6c  FUN_00984c6c  size=188

int FUN_00984c6c(long param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined8 local_40;
  ulong uStack_38;
  
  if ((param_3 == 0) || (param_1 == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    pbVar6 = (byte *)(param_2 + 8);
    param_1 = param_1 << 6;
    do {
      uVar1 = (ulong)*pbVar6;
      if (uVar1 != 0xff) {
        local_40 = *(undefined8 *)(pbVar6 + 4);
        uStack_38 = (ulong)pbVar6[1] | (ulong)*(ushort *)(pbVar6 + -6) << 0x20 |
                    (ulong)*(ushort *)(pbVar6 + -8) << 0x30;
        lVar2 = param_4 + uVar1 * 0x18;
        puVar3 = (ulong *)(lVar2 + 8);
        puVar4 = (undefined8 *)*puVar3;
        if (puVar4 < *(undefined8 **)(lVar2 + 0x10)) {
          puVar4[1] = uStack_38;
          *puVar4 = local_40;
          *puVar3 = (ulong)(puVar4 + 2);
        }
        else {
          FUN_00732258(param_4 + uVar1 * 0x18,&local_40);
        }
        iVar5 = iVar5 + 1;
      }
      param_1 = param_1 + -0x40;
      pbVar6 = pbVar6 + 0x40;
    } while (param_1 != 0);
  }
  return iVar5;
}


// ==== 00984d28  FUN_00984d28  size=116

void FUN_00984d28(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auStack_28 [8];
  long local_20;
  long lStack_18;
  
  local_20 = param_2;
  lStack_18 = param_3;
  if (param_2 == 0 && param_3 == 0) {
    if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b420,*(undefined8 *)(PTR_PTR_0199b420 + 8),
                         "Calling delete map context on an invalid top node UID",0x35);
      return;
    }
  }
  else {
    FUN_00cb7e38(auStack_28,param_1,&local_20);
    FUN_00af7ec8(param_1,auStack_28,1);
  }
  return;
}


// ==== 00984d9c  FUN_00984d9c  size=968

void FUN_00984d9c(undefined8 *param_1,long param_2,long param_3,uint *param_4)

{
  long *plVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *****ppppplVar10;
  long lVar11;
  long ******pppppplVar12;
  long ******pppppplVar13;
  long *****ppppplVar14;
  long ******pppppplVar15;
  uint local_80 [2];
  long *****local_78;
  long *****local_70;
  long local_68;
  
  local_70 = (long *****)0x0;
  local_68 = 0;
  local_78 = (long *****)&local_70;
  if (param_3 != 0) {
    puVar3 = param_4 + param_3;
    plVar1 = (long *)(param_2 + 0x5f0);
    do {
      local_80[0] = *param_4 & 0x7fffffff;
                    /* try { // try from 00984e34 to 00984e3f has its CatchHandler @ 00985174 */
      uVar9 = (**(code **)(*plVar1 + 0x38))(plVar1,local_80);
      uVar6 = (uint)uVar9;
      if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(param_2 + 0x62c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1)
           != 0)) &&
         (*(uint *)(*(long *)(param_2 + 0x630) + ((ulong)local_80[0] & 0x1fffff) * 4) ==
          (local_80[0] >> 0x15 & 0x3ff))) {
                    /* try { // try from 00984e88 to 00984e93 has its CatchHandler @ 0098516c */
        iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_80);
        lVar11 = *(long *)(param_2 + 0x668) + (long)iVar7 * 0xb0;
        iVar7 = *(int *)(lVar11 + 0x84);
        uVar6 = *(uint *)(lVar11 + 0x88);
        pppppplVar13 = &local_70;
        pppppplVar15 = &local_70;
        pppppplVar12 = (long ******)local_70;
        while (pppppplVar12 != (long ******)0x0) {
          while( true ) {
            pppppplVar15 = pppppplVar12;
            iVar8 = *(int *)((long)pppppplVar15 + 0x1c);
            bVar5 = uVar6 < *(uint *)(pppppplVar15 + 4);
            if (iVar7 != iVar8) {
              bVar5 = iVar7 < iVar8;
            }
            if (!bVar5) break;
            pppppplVar12 = (long ******)*pppppplVar15;
            pppppplVar13 = pppppplVar15;
            if ((long ******)*pppppplVar15 == (long ******)0x0) {
              ppppplVar14 = *pppppplVar15;
              goto joined_r0x00984f64;
            }
          }
          bVar5 = *(uint *)(pppppplVar15 + 4) < uVar6;
          if (iVar7 != iVar8) {
            bVar5 = iVar8 < iVar7;
          }
          if (!bVar5) break;
          pppppplVar13 = pppppplVar15 + 1;
          pppppplVar12 = (long ******)*pppppplVar13;
        }
        ppppplVar14 = *pppppplVar13;
joined_r0x00984f64:
        if (ppppplVar14 == (long *****)0x0) {
                    /* try { // try from 00984f28 to 00984f2f has its CatchHandler @ 00985168 */
          ppppplVar14 = (long *****)FUN_0068b3fc(0x28);
          *(int *)((long)ppppplVar14 + 0x1c) = iVar7;
          *(uint *)(ppppplVar14 + 4) = uVar6;
          *(undefined4 *)((long)ppppplVar14 + 0x24) = 0;
          *ppppplVar14 = (long ****)0x0;
          ppppplVar14[1] = (long ****)0x0;
          ppppplVar14[2] = (long ****)pppppplVar15;
          *pppppplVar13 = ppppplVar14;
          ppppplVar10 = ppppplVar14;
          if ((long ******)*local_78 != (long ******)0x0) {
            ppppplVar10 = *pppppplVar13;
            local_78 = (long *****)*local_78;
          }
          FUN_0068b434(local_70,ppppplVar10);
          local_68 = local_68 + 1;
        }
        *(int *)((long)ppppplVar14 + 0x24) = *(int *)((long)ppppplVar14 + 0x24) + 1;
      }
      param_4 = param_4 + 1;
    } while (param_4 != puVar3);
    if (local_68 != 0) {
      pppppplVar13 = &local_70;
      if ((long ******)local_78 != &local_70) {
        plVar1 = (long *)(param_2 + 0x1e0);
        pppppplVar15 = (long ******)local_78;
LAB_00984f8c:
        do {
          pppppplVar13 = pppppplVar15;
          lVar11 = (long)pppppplVar13 + 0x1c;
          pppppplVar15 = pppppplVar13;
          do {
            while( true ) {
              pppppplVar12 = (long ******)pppppplVar15[1];
              if ((long ******)pppppplVar15[1] == (long ******)0x0) {
                pppppplVar12 = pppppplVar15 + 2;
                bVar5 = (long ******)**pppppplVar12 != pppppplVar15;
                pppppplVar15 = (long ******)*pppppplVar12;
                if (bVar5) {
                  do {
                    ppppplVar14 = *pppppplVar12;
                    pppppplVar12 = (long ******)(ppppplVar14 + 2);
                    pppppplVar15 = (long ******)*pppppplVar12;
                  } while (*pppppplVar15 != ppppplVar14);
                }
              }
              else {
                do {
                  pppppplVar15 = pppppplVar12;
                  pppppplVar12 = (long ******)*pppppplVar15;
                } while ((long ******)*pppppplVar15 != (long ******)0x0);
              }
              if (pppppplVar15 == &local_70) goto LAB_009850f8;
              iVar8 = *(int *)((long)pppppplVar13 + 0x24);
              iVar4 = *(int *)((long)pppppplVar15 + 0x24);
              bVar5 = SBORROW4(iVar8,iVar4);
              iVar7 = iVar8 - iVar4;
              if (iVar8 == iVar4) break;
LAB_00984f98:
              if (iVar7 < 0 != bVar5) goto LAB_00984f8c;
            }
                    /* try { // try from 00985000 to 009850cb has its CatchHandler @ 00985170 */
            iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar11);
            lVar2 = (long)pppppplVar15 + 0x1c;
            iVar7 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0xa8);
            iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar2);
            if (iVar7 != *(int *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0xa8)) {
              iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar11);
              iVar7 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0xa8);
              iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar2);
              iVar8 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0xa8);
              bVar5 = SBORROW4(iVar7,iVar8);
              iVar7 = iVar7 - iVar8;
              goto LAB_00984f98;
            }
            iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar11);
            uVar9 = *(ulong *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0x120);
            iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar2);
          } while (*(ulong *)(*(long *)(param_2 + 0x290) + (long)iVar7 * 0x150 + 0x120) <= uVar9);
        } while( true );
      }
LAB_009850f8:
      *param_1 = *(undefined8 *)((long)pppppplVar13 + 0x1c);
      goto LAB_00985138;
    }
  }
  if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
                    /* try { // try from 0098511c to 0098512f has its CatchHandler @ 00985164 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b420,*(undefined8 *)(PTR_PTR_0199b420 + 8),
                       "Cannot find any valid primaryKeyrig(s) that host inlier points",0x3e);
  }
  *param_1 = 0xffffffffffffffff;
LAB_00985138:
  FUN_0068cfac(&local_78,local_70);
  return;
}


// ==== 0098518c  FUN_0098518c  size=904

void FUN_0098518c(undefined8 *param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  code *pcVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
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
  float fVar24;
  undefined1 auVar23 [16];
  double dVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  int local_98;
  int iStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80 [4];
  undefined **local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_90 = param_3;
  uStack_88 = param_4;
  FUN_00cb7e38(&local_98,param_2,&local_90);
  uVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_98);
  uVar4 = (uint)uVar6;
  if (((((int)uVar4 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar4)) ||
      ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) == 0
      )) || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)local_98 * 4) != iStack_94)) {
    if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
      pcVar7 = "rootNodeUid {} doesn\'t exist in map!";
      uVar12 = 0x24;
LAB_009853fc:
      FUN_0073c878(PTR_PTR_0199b420,1,pcVar7,uVar12,local_90,uStack_88);
    }
LAB_00985400:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    plVar1 = (long *)(param_2 + 0x2b0);
    iVar5 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar1,&local_98);
    if (*(char *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0x10) == '\0') {
      FUN_0191138c(local_80,"Attempted to access the value of an uninitialized optional object.");
      local_80[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00985508 to 0098550f has its CatchHandler @ 0098554c */
      FUN_006be334(local_80);
      goto LAB_00985510;
    }
    lVar8 = *(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0;
    fVar21 = *(float *)(lVar8 + 0x2c);
    fVar22 = *(float *)(lVar8 + 0x20);
    fVar17 = *(float *)(param_5 + 1);
    fVar13 = *(float *)((long)param_5 + 0xc);
    fVar15 = (float)*param_5;
    fVar16 = (float)((ulong)*param_5 >> 0x20);
    fVar10 = (float)*(undefined8 *)(lVar8 + 0x24);
    fVar24 = (float)((ulong)*(undefined8 *)(lVar8 + 0x24) >> 0x20);
    fVar20 = *(float *)(param_5 + 3);
    dVar28 = (double)CONCAT44(fVar16 * fVar21 + fVar10 * fVar13 + fVar24 * fVar15,
                              fVar15 * fVar21 + fVar22 * fVar13 + fVar10 * fVar17) -
             (double)CONCAT44(fVar22 * fVar17,fVar16 * fVar24);
    fVar19 = (float)((ulong)param_5[2] >> 0x20);
    fVar18 = (float)param_5[2];
    fVar14 = fVar22 * fVar19 - fVar10 * fVar18;
    dVar25 = (double)CONCAT44(fVar24 * fVar18,fVar10 * fVar20) -
             (double)CONCAT44(fVar22 * fVar20,fVar24 * fVar19);
    fVar11 = (fVar21 * fVar17 + fVar13 * fVar24 + fVar22 * fVar16) - fVar15 * fVar10;
    fVar26 = ((fVar21 * fVar13 - fVar22 * fVar15) - fVar10 * fVar16) - fVar17 * fVar24;
    fVar13 = SUB84(dVar25,0);
    fVar13 = fVar13 + fVar13;
    fVar17 = (float)((ulong)dVar25 >> 0x20);
    fVar17 = fVar17 + fVar17;
    fVar14 = fVar14 + fVar14;
    fVar27 = SUB84(dVar28,0);
    fVar15 = fVar27 * fVar27;
    fVar29 = (float)((ulong)dVar28 >> 0x20);
    fVar16 = fVar29 * fVar29;
    auVar23._4_4_ = fVar16;
    auVar23._0_4_ = fVar15;
    auVar23._8_4_ = fVar11 * fVar11;
    auVar23._12_4_ = fVar26 * fVar26;
    auVar3._4_4_ = fVar16;
    auVar3._0_4_ = fVar15;
    auVar3._8_4_ = fVar11 * fVar11;
    auVar3._12_4_ = fVar26 * fVar26;
    auVar23 = NEON_ext(auVar23,auVar3,8,1);
    fVar15 = SQRT(fVar15 + fVar16 + auVar23._0_4_ + auVar23._4_4_);
    uStack_b8 = CONCAT44(fVar26 / fVar15,fVar11 / fVar15);
    local_c0 = CONCAT44(fVar29 / fVar15,fVar27 / fVar15);
    dVar25 = (double)CONCAT44(fVar24 * fVar13,fVar10 * fVar14) -
             (double)CONCAT44(fVar22 * fVar14,fVar24 * fVar17);
    local_b0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar8 + 0x30) >> 0x20) +
                        fVar19 + fVar17 * fVar21 + (float)((ulong)dVar25 >> 0x20),
                        (float)*(undefined8 *)(lVar8 + 0x30) +
                        fVar18 + fVar13 * fVar21 + SUB84(dVar25,0));
    local_d0 = 0xffffffffffffffff;
    local_a8 = *(float *)(lVar8 + 0x38) +
               (fVar22 * fVar17 - fVar10 * fVar13) + fVar21 + fVar14 * fVar20;
    local_c4 = 0x7f7fffff;
    local_60 = (undefined **)FUN_0068b3fc(0x28);
    *local_60 = (undefined *)&PTR_FUN_0193aa90;
    local_60[1] = param_2;
    local_60[2] = (undefined *)&local_c0;
    local_60[3] = (undefined *)&local_c4;
    local_60[4] = (undefined *)&local_d0;
                    /* try { // try from 0098539c to 009853af has its CatchHandler @ 00985514 */
    FUN_00cbfcf4(param_2,local_d8,local_80);
    if (local_80 == local_60) {
      pcVar9 = *(code **)(*local_60 + 0x20);
LAB_00985438:
      (*pcVar9)();
    }
    else if (local_60 != (undefined **)0x0) {
      pcVar9 = *(code **)(*local_60 + 0x28);
      goto LAB_00985438;
    }
    uVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(param_2 + 0x2b0,&local_d0);
    uVar4 = (uint)uVar6;
    if ((((int)uVar4 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar4)) ||
       (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) ==
         0 || (*(int *)(*(long *)(param_2 + 0x2f0) + (long)(int)local_d0 * 4) != local_d0._4_4_))))
    {
      if ((PTR_PTR_0199b420[0x10] & 0xf) != 0) {
        pcVar7 = "Cannot find closest L1 under rootNode {}";
        uVar12 = 0x28;
        goto LAB_009853fc;
      }
      goto LAB_00985400;
    }
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_d0);
    uVar12 = *(undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar5 * 0xc0 + 0xa8);
  }
  *param_1 = uVar12;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_00985510:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00985560  FUN_00985560  size=404

void FUN_00985560(undefined4 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  double dVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  float local_78;
  char local_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_5 = 0x7f7fffff;
  local_68 = 0;
  local_6c[0] = '\0';
  fVar7 = -(float)*param_4;
  fVar8 = -(float)((ulong)*param_4 >> 0x20);
  fVar10 = -*(float *)(param_4 + 1);
  fVar9 = *(float *)((long)param_4 + 0xc);
  fVar14 = *(float *)(param_4 + 2);
  fVar12 = (float)((ulong)*(undefined8 *)((long)param_4 + 0x14) >> 0x20);
  fVar16 = fVar7 * fVar7;
  fVar17 = fVar8 * fVar8;
  auVar4._4_4_ = fVar17;
  auVar4._0_4_ = fVar16;
  auVar4._8_4_ = fVar10 * fVar10;
  auVar4._12_4_ = fVar9 * fVar9;
  auVar5._4_4_ = fVar17;
  auVar5._0_4_ = fVar16;
  auVar5._8_4_ = fVar10 * fVar10;
  auVar5._12_4_ = fVar9 * fVar9;
  auVar18 = NEON_ext(auVar4,auVar5,8,1);
  fVar16 = SQRT(fVar16 + fVar17 + auVar18._0_4_ + auVar18._4_4_);
  fVar7 = fVar7 / fVar16;
  fVar8 = fVar8 / fVar16;
  fVar10 = fVar10 / fVar16;
  fVar9 = fVar9 / fVar16;
  auVar18._4_4_ = fVar8;
  auVar18._0_4_ = fVar7;
  auVar18._8_4_ = fVar10;
  auVar18._12_4_ = fVar9;
  auVar19._4_4_ = fVar8;
  auVar19._0_4_ = fVar7;
  auVar19._8_4_ = fVar10;
  auVar19._12_4_ = fVar9;
  auVar18 = NEON_ext(auVar18,auVar19,8,1);
  fVar16 = (float)*(undefined8 *)((long)param_4 + 0x14);
  auVar2._4_4_ = fVar8;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar10;
  auVar2._12_4_ = fVar9;
  auVar3._4_4_ = fVar8;
  auVar3._0_4_ = fVar7;
  auVar3._8_4_ = fVar10;
  auVar3._12_4_ = fVar9;
  auVar19 = NEON_ext(auVar2,auVar3,4,1);
  fVar15 = fVar14 * fVar8 - fVar16 * fVar7;
  fVar15 = fVar15 + fVar15;
  dVar11 = (double)CONCAT44(fVar12 * fVar7,fVar16 * auVar18._0_4_) -
           (double)CONCAT44(fVar14 * auVar19._4_4_,fVar12 * auVar19._0_4_);
  fVar17 = SUB84(dVar11,0);
  fVar13 = (float)((ulong)dVar11 >> 0x20);
  fVar17 = fVar17 + fVar17;
  fVar13 = fVar13 + fVar13;
  uStack_88 = CONCAT44(fVar9,fVar10);
  local_90 = CONCAT44(fVar8,fVar7);
  dVar11 = (double)CONCAT44(auVar19._4_4_ * fVar17,auVar19._0_4_ * fVar15) -
           (double)CONCAT44(fVar7 * fVar15,auVar18._0_4_ * fVar13);
  local_78 = (fVar7 * fVar13 - fVar8 * fVar17) + (fVar15 * fVar9 - fVar12);
  local_80 = CONCAT44(-fVar16 + fVar13 * fVar9 + (float)((ulong)dVar11 >> 0x20),
                      -fVar14 + fVar17 * fVar9 + SUB84(dVar11,0));
  local_98 = *param_3;
  local_64 = param_1;
  local_40 = (long *)FUN_0068b3fc(0x38);
  *local_40 = (long)&PTR_FUN_0193ab10;
  local_40[1] = param_2;
  local_40[2] = (long)&local_90;
  local_40[3] = (long)param_5;
  local_40[4] = (long)&local_64;
  local_40[5] = (long)&local_68;
  local_40[6] = (long)local_6c;
                    /* try { // try from 00985688 to 0098569b has its CatchHandler @ 009856f4 */
  FUN_00cbfcf4(param_2,&local_98,alStack_60);
  if (alStack_60 == local_40) {
    pcVar6 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_009856c4;
    pcVar6 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar6)();
LAB_009856c4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_6c[0] != '\0');
}


// ==== 0098572c  FUN_0098572c  size=5988

void FUN_0098572c(long param_1,long *param_2,long *param_3)

{
  uint *puVar1;
  long *plVar2;
  undefined *puVar3;
  long **pplVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined2 uVar16;
  undefined2 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  ulong *__ptr;
  void **ppvVar28;
  bool bVar29;
  int iVar30;
  undefined4 uVar31;
  uint uVar32;
  int iVar33;
  long lVar34;
  void *pvVar35;
  uint *puVar36;
  long *plVar37;
  ulong uVar38;
  ulong uVar39;
  code *pcVar40;
  ulong uVar41;
  long lVar42;
  ulong uVar43;
  ulong uVar44;
  uint *puVar45;
  int iVar46;
  ulong uVar47;
  size_t __n;
  ulong *puVar48;
  ulong *puVar49;
  ulong *puVar50;
  undefined1 uVar51;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_b0_01;
  undefined1 uVar52;
  undefined1 extraout_b0_02;
  undefined1 extraout_b0_03;
  undefined1 extraout_b0_04;
  undefined1 uVar53;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 uVar54;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  char cVar55;
  char cVar56;
  undefined1 uVar57;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 uVar58;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  char cVar59;
  char cVar60;
  undefined1 uVar61;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  undefined1 extraout_var_13;
  undefined1 uVar62;
  undefined1 extraout_var_14;
  undefined1 extraout_var_15;
  undefined1 extraout_var_16;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar70;
  float fVar71;
  double dVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar83;
  undefined1 auVar82 [16];
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  undefined1 auVar88 [16];
  float fVar89;
  float fVar91;
  double dVar90;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  double dVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2c8;
  undefined8 local_2c0;
  float local_2b8;
  undefined1 local_2a8 [8];
  float local_2a0;
  float local_29c;
  float fStack_298;
  undefined8 local_290;
  long *local_288;
  long *local_280;
  ulong *local_278;
  ulong *local_270;
  ulong *local_268;
  undefined1 local_260 [8];
  void *local_258;
  void *local_250;
  void *local_248;
  uint *local_240;
  uint *local_238;
  uint *puStack_230;
  uint local_224;
  undefined8 local_220;
  undefined8 local_218;
  void *local_210;
  int local_208;
  int iStack_204;
  undefined8 local_200;
  float local_1f8;
  undefined4 uStack_1f4;
  long *local_1f0;
  long *plStack_1e8;
  long *local_1e0 [4];
  long **local_1c0;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  void **local_1a0;
  undefined8 local_198;
  long *local_190;
  float local_188;
  long **local_170;
  ulong local_160;
  void **ppvStack_158;
  void **local_150;
  float local_148;
  ulong *local_140;
  undefined8 local_130;
  long *local_128;
  void **local_120;
  void **local_118;
  long *local_110;
  long *local_108;
  long **local_100;
  undefined8 local_f8;
  long **local_f0;
  undefined8 local_e8;
  long **local_e0;
  undefined8 local_d8;
  ulong local_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 local_b8;
  long local_a8;
  
  lVar8 = tpidr_el0;
  local_a8 = *(long *)(lVar8 + 0x28);
  FUN_00cb7e38(&local_208,param_2,*(undefined8 *)(param_1 + 0x10));
  plVar2 = param_2 + 0x56;
  iVar30 = (**(code **)(param_2[0x56] + 0x30))(plVar2,&local_208);
  local_120 = (void **)(ulong)*(uint *)(param_1 + 0x24);
  local_130 = (undefined **)(param_2[0x6c] + (long)iVar30 * 0xc0);
  local_110 = (long *)0x375eb0;
  if (*(char *)(param_1 + 0x20) != '\0') {
    local_110 = (long *)"persistent";
  }
  local_118 = (void **)0x0;
  local_128 = (long *)PTR_FUN_01998920;
  local_108 = (long *)0x0;
  local_1a0 = (void **)param_3[2];
  local_1b0 = PTR_DAT_01997928 + 0x10;
  local_198 = local_1a0;
  local_190 = param_3;
  FUN_0068fde8(&local_1b0,"Vega Map Context: topNodeUid {}, timeCount = {} ({})\n",0x35,0xc1f,
               &local_130,0);
  lVar34 = FUN_00cb5624(param_2);
  if (*(char *)(lVar34 + 0x60) == '\0') {
    local_210 = (void *)0x0;
  }
  else {
    pvVar35 = (void *)FUN_0068b3fc(0x2258);
    memset(pvVar35,0,0x2258);
                    /* try { // try from 00985858 to 0098585f has its CatchHandler @ 00985aac */
    FUN_00994168(pvVar35);
    local_210 = pvVar35;
  }
                    /* try { // try from 00985874 to 0098587f has its CatchHandler @ 00985b20 */
  iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_208);
  iVar30 = *(int *)(param_2[0x6c] + (long)iVar30 * 0xc0 + 0x90);
  local_220 = 0;
  local_218 = (void *)0x0;
  local_224 = 0;
                    /* try { // try from 00985898 to 0098589f has its CatchHandler @ 00985b0c */
  local_240 = (uint *)FUN_0068b3fc(0xc);
  local_238 = local_240 + 3;
  local_240[2] = 0;
  local_240[0] = 0;
  local_240[1] = 0;
  local_258 = (void *)0x0;
  local_250 = (void *)0x0;
  local_248 = (void *)0x0;
  puStack_230 = local_238;
  if (iVar30 != 0) {
    if (iVar30 < 0) {
                    /* try { // try from 00985aa4 to 00985aab has its CatchHandler @ 00985b34 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_258);
    }
    __n = (long)iVar30 << 2;
                    /* try { // try from 009858c4 to 009858cb has its CatchHandler @ 00985b34 */
    local_258 = (void *)FUN_0068b3fc(__n);
    pvVar35 = (void *)((long)local_258 + (long)iVar30 * 4);
    local_248 = pvVar35;
    memset(local_258,0,__n);
    local_250 = pvVar35;
  }
  local_1b0._0_4_ = local_208;
  local_1b0._4_4_ = iStack_204;
                    /* try { // try from 009858f0 to 009858f7 has its CatchHandler @ 00985b04 */
  local_110 = (long *)FUN_0068b3fc(0x40);
  local_110[2] = (long)&local_218 + 4;
  local_110[3] = (long)&local_220 + 4;
  local_110[4] = (long)&local_220;
  local_110[5] = (long)&local_224;
  *local_110 = (long)&PTR_FUN_0193ab90;
  local_110[1] = (long)param_2;
  local_110[6] = (long)&local_240;
  local_110[7] = (long)&local_210;
                    /* try { // try from 0098592c to 0098593f has its CatchHandler @ 00985ae0 */
  FUN_00cbf7fc(param_2,&local_1b0,&local_130);
  if (&local_130 == local_110) {
    pcVar40 = *(code **)(*local_110 + 0x20);
LAB_00985964:
    (*pcVar40)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar40 = *(code **)(*local_110 + 0x28);
    goto LAB_00985964;
  }
  local_120 = (void **)&local_218;
  local_118 = &local_258;
  local_130 = &PTR_FUN_0193ac10;
                    /* try { // try from 00985998 to 009859a7 has its CatchHandler @ 00985ac0 */
  local_128 = param_2;
  local_110 = &local_130;
  FUN_00cbfcf4(param_2,local_260,&local_130);
  if (&local_130 == local_110) {
    pcVar40 = *(code **)(*local_110 + 0x20);
LAB_009859cc:
    (*pcVar40)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar40 = *(code **)(*local_110 + 0x28);
    goto LAB_009859cc;
  }
  local_278 = (ulong *)0x0;
  local_270 = (ulong *)0x0;
  local_268 = (ulong *)0x0;
  puVar36 = (uint *)param_2[1];
  puVar7 = (uint *)param_2[2];
  if (puVar36 == puVar7) {
    iVar30 = 0;
  }
  else {
    lVar34 = param_2[4];
    iVar33 = (int)param_2[7];
    uVar44 = (ulong)((long)puVar7 + (-4 - (long)puVar36)) >> 2;
    uVar43 = param_2[5] - lVar34 >> 3;
    iVar30 = 0;
    if (uVar44 == 0) goto LAB_00985b4c;
    uVar44 = uVar44 + 1;
    uVar47 = uVar44 & 0x7ffffffffffffffe;
    iVar46 = 0;
    puVar45 = puVar36 + uVar47;
    puVar36 = puVar36 + 1;
    uVar41 = uVar47;
    do {
      puVar1 = puVar36 + -1;
      uVar32 = *puVar36;
      puVar36 = puVar36 + 2;
      iVar5 = iVar33;
      if (uVar43 != *puVar1 + 1) {
        iVar5 = 0;
      }
      uVar38 = ~*(ulong *)(lVar34 + (ulong)*puVar1 * 8);
      cVar55 = POPCOUNT((char)(uVar38 >> 0x10));
      cVar59 = POPCOUNT((char)(uVar38 >> 0x18));
      uVar39 = ~*(ulong *)(lVar34 + (ulong)uVar32 * 8);
      uVar16 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar38 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar38 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar38 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar38 >> 0x20)),
                                                               CONCAT13(cVar59,CONCAT12(cVar55,
                                                  CONCAT11(POPCOUNT((char)(uVar38 >> 8)),
                                                           POPCOUNT((char)uVar38)))))))),1);
      cVar56 = POPCOUNT((char)(uVar39 >> 0x10));
      cVar60 = POPCOUNT((char)(uVar39 >> 0x18));
      uVar17 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar39 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar39 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar39 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar39 >> 0x20)),
                                                               CONCAT13(cVar60,CONCAT12(cVar56,
                                                  CONCAT11(POPCOUNT((char)(uVar39 >> 8)),
                                                           POPCOUNT((char)uVar39)))))))),1);
      iVar6 = iVar33;
      if (uVar43 != uVar32 + 1) {
        iVar6 = 0;
      }
      uVar41 = uVar41 - 2;
      iVar30 = (CONCAT13(cVar59,CONCAT12(cVar55,uVar16)) - iVar5) + iVar30;
      iVar46 = (CONCAT13(cVar60,CONCAT12(cVar56,uVar17)) - iVar6) + iVar46;
    } while (uVar41 != 0);
    bVar29 = uVar44 == uVar47;
    while (iVar30 = iVar46 + iVar30, puVar36 = puVar45, !bVar29) {
LAB_00985b4c:
      puVar45 = puVar36 + 1;
      iVar46 = iVar33;
      if (uVar43 != *puVar36 + 1) {
        iVar46 = 0;
      }
      uVar44 = ~*(ulong *)(lVar34 + (ulong)*puVar36 * 8);
      cVar55 = POPCOUNT((char)(uVar44 >> 0x10));
      cVar56 = POPCOUNT((char)(uVar44 >> 0x18));
      uVar16 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar44 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar44 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar44 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar44 >> 0x20)),
                                                               CONCAT13(cVar56,CONCAT12(cVar55,
                                                  CONCAT11(POPCOUNT((char)(uVar44 >> 8)),
                                                           POPCOUNT((char)uVar44)))))))),1);
      iVar46 = CONCAT13(cVar56,CONCAT12(cVar55,uVar16)) - iVar46;
      bVar29 = puVar7 == puVar45;
    }
  }
  iVar30 = *(int *)((long)param_2 + 0x3c) - iVar30;
  if (iVar30 != 0) {
    if (iVar30 < 0) {
LAB_00986ee4:
                    /* try { // try from 00986ee4 to 00986eef has its CatchHandler @ 00986f58 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00985b98 to 00985b9b has its CatchHandler @ 00986f58 */
    local_270 = (ulong *)FUN_0068b3fc((long)iVar30 << 3);
    local_268 = local_270 + iVar30;
  }
  local_278 = local_270;
                    /* try { // try from 00985bac to 00985bff has its CatchHandler @ 00986f50 */
  uVar31 = FUN_016deb68(param_2[0xc]);
  plVar37 = (long *)param_2[0x12];
  lVar34 = param_2[0xc];
  if (plVar37 == (long *)0x0) {
    local_190 = (long *)0x0;
  }
  else if (param_2 + 0xe == plVar37) {
    local_190 = &local_1b0;
    (**(code **)(*plVar37 + 0x18))(plVar37,&local_1b0);
  }
  else {
    local_190 = (long *)(**(code **)(*plVar37 + 0x10))();
  }
  FUN_00901380(&local_130,uVar31,lVar34,&local_1b0);
  if (&local_1b0 == local_190) {
    pcVar40 = *(code **)(*local_190 + 0x20);
LAB_00985c3c:
    (*pcVar40)();
  }
  else if (local_190 != (long *)0x0) {
    pcVar40 = *(code **)(*local_190 + 0x28);
    goto LAB_00985c3c;
  }
  local_1b0._0_4_ = (uint)local_130;
  local_1b0._4_4_ = (int)((ulong)local_130 >> 0x20);
  local_1a8 = local_128._0_4_;
  local_1a0 = local_120;
  if (local_f0 == (long **)0x0) {
    local_170 = (long **)0x0;
  }
  else if (&local_110 == local_f0) {
    local_170 = &local_190;
    (*(code *)(*local_f0)[3])();
  }
  else {
                    /* try { // try from 00985c78 to 00985ca3 has its CatchHandler @ 00986f48 */
    local_170 = (long **)(*(code *)(*local_f0)[2])();
  }
  ppvVar28 = local_120;
  uVar31 = *(undefined4 *)((long)local_120 + 0x34);
  if (local_f0 == (long **)0x0) {
    local_140 = (ulong *)0x0;
  }
  else if (&local_110 == local_f0) {
    local_140 = &local_160;
    (*(code *)(*local_f0)[3])(local_f0,&local_160);
  }
  else {
                    /* try { // try from 00985ccc to 00985cf7 has its CatchHandler @ 00986f44 */
    local_140 = (ulong *)(*(code *)(*local_f0)[2])();
  }
  FUN_00901380(&local_200,uVar31,ppvVar28,&local_160);
  if (&local_160 == local_140) {
    pcVar40 = *(code **)(*local_140 + 0x20);
LAB_00985d34:
    (*pcVar40)();
  }
  else if (local_140 != (ulong *)0x0) {
    pcVar40 = *(code **)(*local_140 + 0x28);
    goto LAB_00985d34;
  }
  if ((uint)local_1b0 != (uint)local_200) {
    do {
      local_160 = CONCAT44(local_1a8,local_1b0._4_4_);
                    /* try { // try from 00985dac to 00985db7 has its CatchHandler @ 00986fd0 */
      iVar30 = (**(code **)(*param_2 + 0x38))(param_2,&local_160);
      local_290 = *(ulong *)(param_2[0x14] + (long)iVar30 * 0xd0 + 0x80);
                    /* try { // try from 00985dd4 to 00985ddf has its CatchHandler @ 00986fd4 */
      uVar44 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_290);
      uVar32 = (uint)uVar44;
      if (((-1 < (int)uVar32) && (uVar32 < *(uint *)((long)param_2 + 0x21c))) &&
         ((*(ulong *)(param_2[0x40] + (ulong)(uVar32 >> 6) * 8) >> (uVar44 & 0x3f) & 1) != 0)) {
        if (*(int *)(param_2[0x44] + (long)(int)local_290 * 4) == local_290._4_4_) {
          local_2c0 = 0xffffffffffffffff;
                    /* try { // try from 00985e24 to 00985eb3 has its CatchHandler @ 00986f54 */
          FUN_00cba174(param_2,&local_290,&local_2c0);
          puVar50 = local_270;
          puVar49 = local_278;
          if (((int)local_2c0 == local_208) && (local_2c0._4_4_ == iStack_204)) {
            if (local_270 == local_268) {
              uVar43 = (long)local_270 - (long)local_278 >> 3;
              uVar44 = uVar43 + 1;
              if (uVar44 >> 0x3d != 0) goto LAB_00986f18;
              uVar41 = (long)local_270 - (long)local_278 >> 2;
              if (uVar44 <= uVar41) {
                uVar44 = uVar41;
              }
              if (0xffffffffffffffe < uVar43) {
                uVar44 = 0x1fffffffffffffff;
              }
              if (uVar44 == 0) {
                lVar34 = 0;
              }
              else {
                if (uVar44 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                lVar34 = FUN_0068b3fc(uVar44 << 3);
              }
              puVar48 = (ulong *)(lVar34 + uVar43 * 8);
              local_270 = puVar48 + 1;
              *puVar48 = local_160;
              __ptr = puVar50;
              while (puVar50 != puVar49) {
                puVar50 = puVar50 + -1;
                puVar48 = puVar48 + -1;
                *puVar48 = *puVar50;
                *puVar50 = 0xffffffffffffffff;
                __ptr = local_278;
              }
              local_268 = (ulong *)(lVar34 + uVar44 * 8);
              local_278 = puVar48;
              if (__ptr != (ulong *)0x0) {
                free(__ptr);
              }
            }
            else {
              *local_270 = local_160;
              local_270 = local_270 + 1;
            }
          }
        }
      }
                    /* try { // try from 00985f10 to 00985f4b has its CatchHandler @ 00987024 */
      local_1b0._0_4_ = FUN_016debec(local_1a0,(uint)local_1b0);
      if ((uint)local_1b0 < *(uint *)((long)local_1a0 + 0x34)) {
        local_290 = CONCAT44(local_290._4_4_,(uint)local_1b0);
        if (local_170 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00986e90 to 00986e93 has its CatchHandler @ 00986fa8 */
          FUN_0069f780();
        }
        (*(code *)(*local_170)[6])(&local_160,local_170,&local_290);
        local_1b0._4_4_ = (int)local_160;
        local_1a8 = (undefined4)(local_160 >> 0x20);
      }
    } while ((uint)local_1b0 != (uint)local_200);
  }
  if (local_1e0 == local_1c0) {
    pcVar40 = (code *)(*local_1c0)[4];
LAB_00985f58:
    (*pcVar40)();
  }
  else if (local_1c0 != (long **)0x0) {
    pcVar40 = (code *)(*local_1c0)[5];
    goto LAB_00985f58;
  }
  if (&local_190 == local_170) {
    pcVar40 = (code *)(*local_170)[4];
LAB_00985f88:
    (*pcVar40)();
  }
  else if (local_170 != (long **)0x0) {
    pcVar40 = (code *)(*local_170)[5];
    goto LAB_00985f88;
  }
  if (&local_110 == local_f0) {
    pcVar40 = (code *)(*local_f0)[4];
  }
  else {
    if (local_f0 == (long **)0x0) goto LAB_00985fbc;
    pcVar40 = (code *)(*local_f0)[5];
  }
  (*pcVar40)();
LAB_00985fbc:
  if (0 < (int)((ulong)((long)local_250 - (long)local_258) >> 2)) {
    lVar34 = ((long)local_250 - (long)local_258) * 0x40000000 >> 0x20;
    puVar3 = PTR_DAT_01997928 + 0x10;
    while( true ) {
      local_1a0 = (void **)(ulong)*(uint *)((long)local_258 + lVar34 * 4 + -4);
      local_1b0._0_4_ = (uint)lVar34;
      local_1b0._4_4_ = (int)((ulong)lVar34 >> 0x20);
      local_1a8 = 0;
      uStack_1a4 = 0;
      local_198 = (void **)0x0;
      local_120 = (void **)param_3[2];
                    /* try { // try from 00986010 to 0098602b has its CatchHandler @ 00987020 */
      local_130 = (undefined **)puVar3;
      local_118 = local_120;
      local_110 = param_3;
      FUN_0068fde8(&local_130,"\tL{} node # = {}\n",0x11,0x11,&local_1b0,0);
      if (lVar34 < 2) break;
      lVar34 = lVar34 + -1;
    }
  }
  local_130 = (undefined **)((ulong)local_218 & 0xffffffff);
  local_120 = (void **)((ulong)local_218 >> 0x20);
  local_d0 = (ulong)*local_240;
  local_c0 = (ulong)local_240[2];
  local_110 = (long *)(local_220 >> 0x20);
  local_100 = (long **)(local_220 & 0xffffffff);
  local_f0 = (long **)(ulong)local_224;
  local_e0 = (long **)((long)local_270 - (long)local_278 >> 3);
  local_128 = (long *)0x0;
  local_118 = (void **)0x0;
  local_108 = (long *)0x0;
  local_f8 = 0;
  local_e8 = 0;
  local_d8 = 0;
  local_c8 = 0;
  local_b8 = 0;
  local_1a0 = (void **)param_3[2];
  local_1b0 = PTR_DAT_01997928 + 0x10;
                    /* try { // try from 009860cc to 009860ef has its CatchHandler @ 00986f4c */
  local_198 = local_1a0;
  local_190 = param_3;
  FUN_0068fde8(&local_1b0,
               "\tkeyrig # = {}, map point # = {}, residual # = {}, patch # = {}, descriptor # = {}\n\tanchors # = {}, map points # without descriptors (BA/VIO) = {}/{}\n"
               ,0x96,0x11411111,&local_130,0);
  if (local_210 != (void *)0x0) {
    local_120 = (void **)param_3[2];
    local_130 = (undefined **)(PTR_DAT_01997928 + 0x10);
                    /* try { // try from 0098611c to 00986147 has its CatchHandler @ 00986f58 */
    local_118 = local_120;
    local_110 = param_3;
    FUN_0068fde8(&local_130,"\tmap point statistics:\n",0x17,0,&local_1b0,0);
    FUN_00be6c0c(local_210,param_3);
  }
  puVar50 = local_270;
  puVar49 = local_278;
  if (local_278 != local_270) {
    plVar37 = param_2 + 0x3c;
    pplVar4 = (long **)0x3b0676;
    puVar3 = PTR_DAT_01997928 + 0x10;
    do {
                    /* try { // try from 009861bc to 009861c7 has its CatchHandler @ 00986fd8 */
      iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar49);
      local_2c0 = *(undefined8 *)(param_2[0x14] + (long)iVar30 * 0xd0 + 0x80);
                    /* try { // try from 009861e4 to 00986203 has its CatchHandler @ 009870d8 */
      iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar49);
      FUN_007369a0(&local_130,param_2[0x14] + (long)iVar30 * 0xd0);
                    /* try { // try from 00986204 to 0098621b has its CatchHandler @ 00986fdc */
      FUN_01911fec(&local_200,&local_130,0,8,&local_130);
      if (((ulong)local_130 & 1) != 0) {
        free(local_120);
      }
                    /* try { // try from 00986234 to 00986253 has its CatchHandler @ 009870e0 */
      iVar30 = (**(code **)(*plVar37 + 0x30))(plVar37,&local_2c0);
      FUN_0071614c(&local_130,param_2[0x52] + (long)iVar30 * 0x150);
                    /* try { // try from 00986254 to 0098626b has its CatchHandler @ 00986ff0 */
      FUN_01911fec(&local_160,&local_130,0,8,&local_130);
      if (((ulong)local_130 & 1) != 0) {
        free(local_120);
      }
                    /* try { // try from 00986284 to 009862a7 has its CatchHandler @ 009870e8 */
      iVar30 = (**(code **)(*plVar37 + 0x30))(plVar37,&local_2c0);
      FUN_0071614c(&local_130,param_2[0x52] + (long)iVar30 * 0x150 + 0x40);
                    /* try { // try from 009862a8 to 009862bf has its CatchHandler @ 00987004 */
      FUN_01911fec(&local_290,&local_130,0,8,&local_130);
      if (((ulong)local_130 & 1) != 0) {
        free(local_120);
      }
                    /* try { // try from 009862d8 to 009862e3 has its CatchHandler @ 00987018 */
      iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar49);
      cVar55 = *(char *)(param_2[0x14] + (long)iVar30 * 0xd0 + 0xc0);
                    /* try { // try from 009862fc to 00986307 has its CatchHandler @ 0098701c */
      iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar49);
      cVar56 = *(char *)(param_2[0x14] + (long)iVar30 * 0xd0 + 0xc1);
                    /* try { // try from 00986320 to 00986407 has its CatchHandler @ 009870c0 */
      iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar49);
      bVar29 = ((ulong)local_200 & 1) != 0;
      local_128 = (long *)((ulong)local_200 >> 1 & 0x7f);
      if (bVar29) {
        local_128 = (long *)CONCAT44(uStack_1f4,local_1f8);
      }
      local_130 = (undefined **)((ulong)&local_200 | 1);
      if (bVar29) {
        local_130 = (undefined **)local_1f0;
      }
      bVar29 = (local_160 & 1) != 0;
      local_118 = (void **)(local_160 >> 1 & 0x7f);
      if (bVar29) {
        local_118 = ppvStack_158;
      }
      local_120 = (void **)((ulong)&local_160 | 1);
      if (bVar29) {
        local_120 = local_150;
      }
      local_108 = (long *)(local_290 >> 1 & 0x7f);
      local_110 = (long *)((ulong)&local_290 | 1);
      if ((local_290 & 1) != 0) {
        local_108 = local_288;
        local_110 = local_280;
      }
      local_100 = (long **)&DAT_003b1664;
      if (cVar55 != '\0') {
        local_100 = pplVar4;
      }
      local_f0 = (long **)&DAT_003b1664;
      if (cVar56 != '\0') {
        local_f0 = pplVar4;
      }
      local_e0 = (long **)&DAT_003b1664;
      if (*(char *)(param_2[0x14] + (long)iVar30 * 0xd0 + 0xc2) != '\0') {
        local_e0 = pplVar4;
      }
      local_f8 = 0;
      local_e8 = 0;
      local_d8 = 0;
      local_1a0 = (void **)param_3[2];
      local_198 = local_1a0;
      local_190 = param_3;
      local_1b0 = puVar3;
      FUN_0068fde8(&local_1b0,
                   "\tanchor {} -> kr {} -> L1 {}: registered {}, persistent {}, worldOrigin {}\n",
                   0x4b,0xcccddd,&local_130,0);
      if ((local_290 & 1) != 0) {
        free(local_280);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if (((ulong)local_200 & 1) != 0) {
        free(local_1f0);
      }
      puVar49 = puVar49 + 1;
    } while (puVar50 != puVar49);
    puVar49 = local_270;
    if (local_278 != local_270) {
      local_120 = (void **)param_3[2];
      local_130 = (undefined **)(PTR_DAT_01997928 + 0x10);
                    /* try { // try from 0098648c to 009864ab has its CatchHandler @ 00986f58 */
      local_118 = local_120;
      local_110 = param_3;
      FUN_0068fde8(&local_130,"  T_gravityAlignedRoot_anchor: trans (xyz), rot (xyz) in deg\n",0x3d,
                   0,&local_1b0,0);
                    /* try { // try from 009864b4 to 009864c3 has its CatchHandler @ 00986f3c */
      FUN_00cc0dd4(&local_2a0,param_2,local_2a8);
                    /* try { // try from 009864cc to 009864d7 has its CatchHandler @ 00986f40 */
      iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_208);
      if (*(char *)(param_2[0x6c] + (long)iVar30 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00986ef0 to 00986eff has its CatchHandler @ 00986f40 */
        FUN_0191138c(&local_130,"Attempted to access the value of an uninitialized optional object."
                    );
        local_130 = (undefined **)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00986f10 to 00986f17 has its CatchHandler @ 00986f30 */
        FUN_006be334(&local_130);
LAB_00986f18:
                    /* try { // try from 00986f18 to 00986f2b has its CatchHandler @ 00986f34 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_278);
      }
      lVar34 = param_2[0x6c] + (long)iVar30 * 0xc0;
      fVar65 = -(float)*(undefined8 *)(lVar34 + 0x20);
      fVar70 = -(float)((ulong)*(undefined8 *)(lVar34 + 0x20) >> 0x20);
      fVar64 = -*(float *)(lVar34 + 0x28);
      fVar63 = *(float *)(lVar34 + 0x2c);
      fVar79 = fVar65 * fVar65;
      fVar80 = fVar70 * fVar70;
      auVar82._4_4_ = fVar80;
      auVar82._0_4_ = fVar79;
      auVar82._8_4_ = fVar64 * fVar64;
      auVar82._12_4_ = fVar63 * fVar63;
      auVar73._4_4_ = fVar80;
      auVar73._0_4_ = fVar79;
      auVar73._8_4_ = fVar64 * fVar64;
      auVar73._12_4_ = fVar63 * fVar63;
      auVar82 = NEON_ext(auVar82,auVar73,8,1);
      fVar79 = SQRT(fVar79 + fVar80 + auVar82._0_4_ + auVar82._4_4_);
      fVar65 = fVar65 / fVar79;
      fVar70 = fVar70 / fVar79;
      fVar64 = fVar64 / fVar79;
      fVar63 = fVar63 / fVar79;
      fVar81 = local_2a0 * fVar64 - fStack_298 * fVar65;
      fVar80 = fStack_298 * fVar70 - local_29c * fVar64;
      fVar84 = local_29c * fVar65 - local_2a0 * fVar70;
      fVar81 = fVar81 + fVar81;
      fVar80 = fVar80 + fVar80;
      fVar84 = fVar84 + fVar84;
      fVar79 = (fVar81 * fVar65 - fVar80 * fVar70) + fStack_298 + fVar84 * fVar63;
      uVar51 = SUB41(fVar79,0);
      uVar53 = (undefined1)((uint)fVar79 >> 8);
      uVar57 = (undefined1)((uint)fVar79 >> 0x10);
      uVar61 = (undefined1)((uint)fVar79 >> 0x18);
      fVar65 = local_29c + fVar81 * fVar63 + (fVar80 * fVar64 - fVar84 * fVar65);
      fVar70 = local_2a0 + fVar80 * fVar63 + (fVar84 * fVar70 - fVar81 * fVar64);
      fVar64 = fVar70 + fVar70 * (fVar65 + fVar65 * fVar79 * fVar79);
      if (0.0 < fVar64) {
        fVar64 = SQRT(fVar64);
        fVar70 = fVar70 / fVar64;
        fVar65 = fVar65 / fVar64;
        fVar79 = fVar79 / fVar64;
        uVar51 = SUB41(fVar79,0);
        uVar53 = (undefined1)((uint)fVar79 >> 8);
        uVar57 = (undefined1)((uint)fVar79 >> 0x10);
        uVar61 = (undefined1)((uint)fVar79 >> 0x18);
      }
      local_130 = (undefined **)CONCAT44(fVar65,fVar70);
      local_128 = (long *)CONCAT44(local_128._4_4_,
                                   CONCAT13(uVar61,CONCAT12(uVar57,CONCAT11(uVar53,uVar51))));
                    /* try { // try from 009865bc to 009865cb has its CatchHandler @ 00986f38 */
      FUN_0172e1d0(&local_2c0,&local_130);
      puVar50 = local_270;
      puVar49 = local_278;
      if (local_278 != local_270) {
        fVar65 = -(float)local_2c0;
        fVar79 = -(float)((ulong)local_2c0 >> 0x20);
        local_2b8 = -local_2b8;
        fVar64 = *(float *)((ulong)&local_2c0 | 0xc);
        auVar68._0_4_ = fVar65 * fVar65;
        auVar68._4_4_ = fVar79 * fVar79;
        auVar68._8_4_ = local_2b8 * local_2b8;
        auVar68._12_4_ = fVar64 * fVar64;
        auVar82 = NEON_ext(auVar68,auVar68,8,1);
        fVar63 = SQRT(auVar68._0_4_ + auVar68._4_4_ + auVar82._0_4_ + auVar82._4_4_);
        fVar65 = fVar65 / fVar63;
        fVar79 = fVar79 / fVar63;
        uVar51 = SUB41(fVar79,0);
        uVar53 = (undefined1)((uint)fVar79 >> 8);
        uVar57 = (undefined1)((uint)fVar79 >> 0x10);
        uVar61 = (undefined1)((uint)fVar79 >> 0x18);
        fVar70 = local_2b8 / fVar63;
        fVar64 = fVar64 / fVar63;
        auVar88[4] = uVar51;
        auVar88._0_4_ = fVar65;
        auVar88[5] = uVar53;
        auVar88[6] = uVar57;
        auVar88[7] = uVar61;
        auVar88._8_4_ = fVar70;
        auVar88._12_4_ = fVar64;
        auVar9[4] = uVar51;
        auVar9._0_4_ = fVar65;
        auVar9[5] = uVar53;
        auVar9[6] = uVar57;
        auVar9[7] = uVar61;
        auVar9._8_4_ = fVar70;
        auVar9._12_4_ = fVar64;
        auVar82 = NEON_ext(auVar88,auVar9,8,1);
        plVar2 = param_2 + 0x3c;
        puVar3 = PTR_DAT_01997928 + 0x10;
        auVar10[4] = uVar51;
        auVar10._0_4_ = fVar65;
        auVar10[5] = uVar53;
        auVar10[6] = uVar57;
        auVar10[7] = uVar61;
        auVar10._8_4_ = fVar70;
        auVar10._12_4_ = fVar64;
        auVar11[4] = uVar51;
        auVar11._0_4_ = fVar65;
        auVar11[5] = uVar53;
        auVar11[6] = uVar57;
        auVar11[7] = uVar61;
        auVar11._8_4_ = fVar70;
        auVar11._12_4_ = fVar64;
        auVar73 = NEON_ext(auVar10,auVar11,4,1);
        fVar63 = auVar82._0_4_;
        puVar48 = local_278;
        do {
                    /* try { // try from 00986678 to 00986683 has its CatchHandler @ 00986f84 */
          iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar48);
          local_130._0_1_ = (byte)local_208;
          local_2c8 = *(undefined8 *)(param_2[0x14] + (long)iVar30 * 0xd0 + 0x80);
                    /* try { // try from 009866a8 to 009866db has its CatchHandler @ 00986fc8 */
          iVar30 = (**(code **)(param_2[0x3c] + 0x30))(plVar2,&local_2c8);
          local_200 = *(undefined **)(param_2[0x52] + (long)iVar30 * 0x150 + 0x70);
          FUN_00cbb0ec(&local_1b0,param_2,&local_130,&local_200);
                    /* try { // try from 009866e4 to 009866ef has its CatchHandler @ 00986f88 */
          iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c8);
          lVar34 = param_2[0x52];
                    /* try { // try from 00986700 to 0098670b has its CatchHandler @ 00986f8c */
          iVar33 = (**(code **)(*param_2 + 0x38))(param_2,puVar48);
          if ((char)local_1b0 == '\0') {
                    /* try { // try from 00986e94 to 00986ea3 has its CatchHandler @ 00986f74 */
            FUN_0191138c(&local_130,
                         "Attempted to access the value of an uninitialized optional object.");
            local_130 = (undefined **)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00986eb4 to 00986ebb has its CatchHandler @ 00986f60 */
            FUN_006be334(&local_130);
LAB_00986ebc:
                    /* try { // try from 00986ebc to 00986ecb has its CatchHandler @ 00986f70 */
            FUN_0191138c(&local_130,
                         "Attempted to access the value of an uninitialized optional object.");
            local_130 = (undefined **)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00986edc to 00986ee3 has its CatchHandler @ 00986f5c */
            FUN_006be334(&local_130);
            goto LAB_00986ee4;
          }
          lVar34 = lVar34 + (long)iVar30 * 0x150;
          lVar42 = param_2[0x14] + (long)iVar33 * 0xd0;
          fVar85 = *(float *)(lVar34 + 0x5c);
          fVar86 = *(float *)(lVar34 + 0x50);
          fVar80 = SUB84(local_1a0,0);
          fVar81 = (float)((ulong)local_1a0 >> 0x20);
          fVar102 = *(float *)(lVar42 + 0x68);
          fVar96 = *(float *)(lVar42 + 0x6c);
          fVar76 = SUB84(local_190,0);
          fVar83 = (float)((ulong)local_190 >> 0x20);
          fVar99 = auVar73._0_4_;
          fVar100 = auVar73._4_4_;
          dVar90 = (double)CONCAT44(fVar64 * fVar81 +
                                    (float)(CONCAT17(uVar61,CONCAT16(uVar57,CONCAT15(uVar53,CONCAT14
                                                  (uVar51,fVar65)))) >> 0x20) * local_198._4_4_ +
                                    fVar100 * fVar80,
                                    fVar64 * fVar80 + fVar65 * local_198._4_4_ +
                                    fVar99 * (float)local_198) -
                   (double)CONCAT44(fVar65 * (float)local_198,fVar63 * fVar81);
          fVar75 = SUB84(dVar90,0);
          fVar78 = (float)((ulong)dVar90 >> 0x20);
          fVar71 = (fVar70 + local_198._4_4_ * fVar64 * (float)local_198 + fVar65 * fVar81) -
                   fVar79 * fVar80;
          dVar90 = (double)CONCAT44(fVar100 * fVar76,fVar99 * local_188) -
                   (double)CONCAT44(fVar65 * local_188,fVar63 * fVar83);
          fVar84 = SUB84(dVar90,0);
          fVar77 = (float)((ulong)dVar90 >> 0x20);
          fVar67 = (float)*(undefined8 *)(lVar34 + 0x54);
          fVar93 = (float)*(undefined8 *)(lVar42 + 0x60);
          fVar95 = (float)((ulong)*(undefined8 *)(lVar42 + 0x60) >> 0x20);
          fVar66 = ((fVar64 * local_198._4_4_ - fVar65 * fVar80) - fVar79 * fVar81) -
                   (float)local_198 * fVar70;
          fVar87 = (float)((ulong)*(undefined8 *)(lVar34 + 0x54) >> 0x20);
          fVar101 = fVar65 * fVar83 - fVar79 * fVar76;
          fVar84 = fVar84 + fVar84;
          fVar77 = fVar77 + fVar77;
          fVar101 = fVar101 + fVar101;
          dVar72 = (double)CONCAT44(fVar95 * fVar85 + fVar67 * fVar96 + fVar87 * fVar93,
                                    fVar93 * fVar85 + fVar86 * fVar96 + fVar67 * fVar102) -
                   (double)CONCAT44(fVar86 * fVar102,fVar95 * fVar87);
          fVar91 = (float)((ulong)*(undefined8 *)(lVar42 + 0x70) >> 0x20);
          fVar89 = (float)*(undefined8 *)(lVar42 + 0x70);
          fVar80 = fVar86 * fVar91 - fVar67 * fVar89;
          fVar81 = *(float *)(lVar42 + 0x78);
          dVar98 = (double)CONCAT44(fVar100 * fVar84,fVar99 * fVar101) -
                   (double)CONCAT44(fVar65 * fVar101,fVar63 * fVar77);
          dVar90 = (double)CONCAT44(fVar87 * fVar89,fVar67 * fVar81) -
                   (double)CONCAT44(fVar86 * fVar81,fVar87 * fVar91);
          fVar92 = SUB84(dVar90,0);
          fVar94 = (float)((ulong)dVar90 >> 0x20);
          fVar99 = fVar75 * fVar75;
          fVar100 = fVar78 * fVar78;
          auVar26._4_4_ = fVar100;
          auVar26._0_4_ = fVar99;
          auVar26._8_4_ = fVar71 * fVar71;
          auVar26._12_4_ = fVar66 * fVar66;
          auVar27._4_4_ = fVar100;
          auVar27._0_4_ = fVar99;
          auVar27._8_4_ = fVar71 * fVar71;
          auVar27._12_4_ = fVar66 * fVar66;
          auVar82 = NEON_ext(auVar26,auVar27,8,1);
          fVar97 = (fVar85 * fVar102 + fVar96 * fVar87 + fVar86 * fVar95) - fVar93 * fVar67;
          fVar80 = fVar80 + fVar80;
          fVar92 = fVar92 + fVar92;
          fVar94 = fVar94 + fVar94;
          fVar102 = ((fVar85 * fVar96 - fVar86 * fVar93) - fVar67 * fVar95) - fVar102 * fVar87;
          fVar100 = SQRT(fVar99 + fVar100 + auVar82._0_4_ + auVar82._4_4_);
          fVar96 = SUB84(dVar72,0);
          fVar93 = fVar96 * fVar96;
          fVar99 = (float)((ulong)dVar72 >> 0x20);
          fVar95 = fVar99 * fVar99;
          dVar90 = (double)CONCAT44(fVar87 * fVar92,fVar67 * fVar80) -
                   (double)CONCAT44(fVar86 * fVar80,fVar87 * fVar94);
          auVar24._4_4_ = fVar95;
          auVar24._0_4_ = fVar93;
          auVar24._8_4_ = fVar97 * fVar97;
          auVar24._12_4_ = fVar102 * fVar102;
          auVar25._4_4_ = fVar95;
          auVar25._0_4_ = fVar93;
          auVar25._8_4_ = fVar97 * fVar97;
          auVar25._12_4_ = fVar102 * fVar102;
          auVar82 = NEON_ext(auVar24,auVar25,8,1);
          fVar86 = *(float *)(lVar34 + 0x68) +
                   (fVar86 * fVar94 - fVar67 * fVar92) + fVar85 + fVar80 * fVar81;
          fVar75 = fVar75 / fVar100;
          fVar78 = fVar78 / fVar100;
          fVar71 = fVar71 / fVar100;
          fVar66 = fVar66 / fVar100;
          fVar81 = (float)*(undefined8 *)(lVar34 + 0x60) +
                   fVar89 + fVar92 * fVar85 + SUB84(dVar90,0);
          fVar80 = (float)((ulong)*(undefined8 *)(lVar34 + 0x60) >> 0x20) +
                   fVar91 + fVar94 * fVar85 + (float)((ulong)dVar90 >> 0x20);
          fVar85 = SQRT(fVar93 + fVar95 + auVar82._0_4_ + auVar82._4_4_);
          auVar18._4_4_ = fVar78;
          auVar18._0_4_ = fVar75;
          auVar18._8_4_ = fVar71;
          auVar18._12_4_ = fVar66;
          auVar19._4_4_ = fVar78;
          auVar19._0_4_ = fVar75;
          auVar19._8_4_ = fVar71;
          auVar19._12_4_ = fVar66;
          auVar82 = NEON_ext(auVar18,auVar19,8,1);
          auVar20._4_4_ = fVar78;
          auVar20._0_4_ = fVar75;
          auVar20._8_4_ = fVar71;
          auVar20._12_4_ = fVar66;
          auVar21._4_4_ = fVar78;
          auVar21._0_4_ = fVar75;
          auVar21._8_4_ = fVar71;
          auVar21._12_4_ = fVar66;
          auVar88 = NEON_ext(auVar20,auVar21,4,1);
          fVar67 = auVar82._0_4_;
          fVar100 = auVar88._0_4_;
          fVar87 = auVar88._4_4_;
          auVar74._0_4_ = fVar96 / fVar85;
          auVar74._4_4_ = fVar99 / fVar85;
          auVar74._8_4_ = fVar97 / fVar85;
          auVar74._12_4_ = fVar102 / fVar85;
          dVar90 = (double)CONCAT44(fVar81 * fVar87,fVar86 * fVar100) -
                   (double)CONCAT44(fVar86 * fVar75,fVar80 * fVar67);
          fVar85 = fVar80 * fVar75 - fVar81 * fVar78;
          auVar88 = NEON_ext(auVar74,auVar74,8,1);
          fVar96 = SUB84(dVar90,0);
          fVar96 = fVar96 + fVar96;
          fVar99 = (float)((ulong)dVar90 >> 0x20);
          fVar99 = fVar99 + fVar99;
          fVar85 = fVar85 + fVar85;
          dVar72 = (double)CONCAT44(fVar87 * fVar96,fVar100 * fVar85) -
                   (double)CONCAT44(fVar75 * fVar85,fVar67 * fVar99);
          auVar82 = NEON_ext(auVar74,auVar74,4,1);
          dVar90 = (double)CONCAT44(auVar74._4_4_ * fVar66 + fVar78 * auVar74._12_4_ +
                                    auVar74._0_4_ * fVar87,
                                    auVar74._0_4_ * fVar66 + fVar75 * auVar74._12_4_ +
                                    auVar88._0_4_ * fVar100) -
                   (double)CONCAT44(auVar82._4_4_ * fVar75,auVar82._0_4_ * fVar67);
          fVar87 = SUB84(dVar90,0);
          fVar67 = (float)((ulong)dVar90 >> 0x20);
          fVar100 = (auVar74._8_4_ * fVar66 + auVar74._12_4_ * fVar71 + auVar74._4_4_ * fVar75) -
                    auVar74._0_4_ * fVar78;
          fVar71 = ((auVar74._12_4_ * fVar66 - auVar74._0_4_ * fVar75) - auVar74._4_4_ * fVar78) -
                   auVar74._8_4_ * fVar71;
          fVar80 = fVar83 + fVar64 * fVar77 + (float)((ulong)dVar98 >> 0x20) + 0.0 +
                   fVar80 + fVar99 * fVar66 + (float)((ulong)dVar72 >> 0x20);
          local_150 = (void **)CONCAT17((char)((uint)fVar80 >> 0x18),
                                        CONCAT16((char)((uint)fVar80 >> 0x10),
                                                 CONCAT15((char)((uint)fVar80 >> 8),
                                                          CONCAT14(SUB41(fVar80,0),
                                                                   fVar76 + fVar64 * fVar84 +
                                                                   SUB84(dVar98,0) + 0.0 +
                                                                   fVar81 + fVar96 * fVar66 +
                                                                   SUB84(dVar72,0)))));
          fVar80 = fVar87 * fVar87;
          fVar81 = fVar67 * fVar67;
          uVar52 = (undefined1)((uint)fVar81 >> 8);
          uVar54 = (undefined1)((uint)fVar81 >> 0x10);
          uVar58 = (undefined1)((uint)fVar81 >> 0x18);
          auVar12[4] = SUB41(fVar81,0);
          auVar12._0_4_ = fVar80;
          auVar12[5] = uVar52;
          auVar12[6] = uVar54;
          auVar12[7] = uVar58;
          auVar12._8_4_ = fVar100 * fVar100;
          auVar12._12_4_ = fVar71 * fVar71;
          auVar13[4] = SUB41(fVar81,0);
          auVar13._0_4_ = fVar80;
          auVar13[5] = uVar52;
          auVar13[6] = uVar54;
          auVar13[7] = uVar58;
          auVar13._8_4_ = fVar100 * fVar100;
          auVar13._12_4_ = fVar71 * fVar71;
          auVar82 = NEON_ext(auVar12,auVar13,8,1);
          fVar80 = SQRT(fVar80 + fVar81 + auVar82._0_4_ + auVar82._4_4_);
          local_148 = (fVar65 * fVar77 - fVar79 * fVar84) + fVar64 + fVar101 * local_188 + 0.0 +
                      (fVar75 * fVar99 - fVar78 * fVar96) + fVar86 + fVar85 * fVar66;
          fVar67 = fVar67 / fVar80;
          ppvStack_158 = (void **)CONCAT44(fVar71 / fVar80,fVar100 / fVar80);
          local_160 = CONCAT17((char)((uint)fVar67 >> 0x18),
                               CONCAT16((char)((uint)fVar67 >> 0x10),
                                        CONCAT15((char)((uint)fVar67 >> 8),
                                                 CONCAT14(SUB41(fVar67,0),fVar87 / fVar80))));
                    /* try { // try from 009869ec to 00986a0b has its CatchHandler @ 00986fcc */
          iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar48);
          FUN_007369a0(&local_130,param_2[0x14] + (long)iVar30 * 0xd0);
                    /* try { // try from 00986a0c to 00986a23 has its CatchHandler @ 00986f90 */
          FUN_01911fec(&local_290,&local_130,0,8,&local_130);
          if (((byte)local_130 & 1) != 0) {
            free(local_120);
          }
                    /* try { // try from 00986a34 to 00986a3b has its CatchHandler @ 00986f94 */
          FUN_0098716c(&local_160);
                    /* try { // try from 00986a40 to 00986a47 has its CatchHandler @ 00986f98 */
          FUN_0098729c(&local_160);
                    /* try { // try from 00986a4c to 00986af3 has its CatchHandler @ 00986fac */
          FUN_009873cc(&local_160);
          local_120 = (void **)((ulong)local_150 & 0xffffffff);
          local_110 = (long *)((ulong)local_150 >> 0x20);
          bVar29 = (local_290 & 1) != 0;
          local_100 = (long **)(ulong)(uint)local_148;
          local_130 = (undefined **)((ulong)&local_290 | 1);
          if (bVar29) {
            local_130 = (undefined **)local_280;
          }
          local_f0 = (long **)(ulong)CONCAT13(extraout_var_11,
                                              CONCAT12(extraout_var_05,
                                                       CONCAT11(extraout_var,extraout_b0)));
          local_e0 = (long **)(ulong)CONCAT13(extraout_var_12,
                                              CONCAT12(extraout_var_06,
                                                       CONCAT11(extraout_var_00,extraout_b0_00)));
          local_d0 = (ulong)CONCAT13(extraout_var_13,
                                     CONCAT12(extraout_var_07,
                                              CONCAT11(extraout_var_01,extraout_b0_01)));
          local_128 = (long *)(local_290 >> 1 & 0x7f);
          if (bVar29) {
            local_128 = local_288;
          }
          local_e8 = 0;
          local_d8 = 0;
          local_c8 = 0;
          local_118 = (void **)0x0;
          local_108 = (long *)0x0;
          local_f8 = 0;
          local_1f0 = (long *)param_3[2];
          local_200 = puVar3;
          plStack_1e8 = local_1f0;
          local_1e0[0] = param_3;
          FUN_0068fde8(&local_200,"\tanchor {}:  trans = {}, {}, {}, rot = {}, {}, {}\n",0x32,
                       0x999999d,&local_130,0);
          if ((local_290 & 1) != 0) {
            free(local_280);
          }
                    /* try { // try from 00986b0c to 00986b17 has its CatchHandler @ 00986f9c */
          iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c8);
          fVar84 = fStack_298;
          fVar81 = local_29c;
          fVar80 = local_2a0;
          if (*(char *)(param_2[0x52] + (long)iVar30 * 0x150 + 0x10) == '\0') goto LAB_00986ebc;
          lVar34 = param_2[0x52] + (long)iVar30 * 0x150;
          fVar76 = -*(float *)(lVar34 + 0x20);
          fVar77 = -*(float *)(lVar34 + 0x24);
          fVar71 = -*(float *)(lVar34 + 0x28);
          fVar96 = *(float *)(lVar34 + 0x2c);
                    /* try { // try from 00986b6c to 00986b77 has its CatchHandler @ 00986fa0 */
          iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar48);
          fVar67 = fVar76 * fVar76;
          fVar66 = fVar77 * fVar77;
          uVar52 = (undefined1)((uint)fVar66 >> 8);
          uVar54 = (undefined1)((uint)fVar66 >> 0x10);
          uVar58 = (undefined1)((uint)fVar66 >> 0x18);
          auVar14[4] = SUB41(fVar66,0);
          auVar14._0_4_ = fVar67;
          auVar14[5] = uVar52;
          auVar14[6] = uVar54;
          auVar14[7] = uVar58;
          auVar14._8_4_ = fVar71 * fVar71;
          auVar14._12_4_ = fVar96 * fVar96;
          auVar15[4] = SUB41(fVar66,0);
          auVar15._0_4_ = fVar67;
          auVar15[5] = uVar52;
          auVar15[6] = uVar54;
          auVar15[7] = uVar58;
          auVar15._8_4_ = fVar71 * fVar71;
          auVar15._12_4_ = fVar96 * fVar96;
          auVar82 = NEON_ext(auVar14,auVar15,8,1);
          fVar67 = SQRT(fVar67 + fVar66 + auVar82._0_4_ + auVar82._4_4_);
          fVar76 = fVar76 / fVar67;
          fVar77 = fVar77 / fVar67;
          fVar71 = fVar71 / fVar67;
          fVar96 = fVar96 / fVar67;
          fVar66 = fVar80 * fVar71 - fVar84 * fVar76;
          fVar67 = fVar84 * fVar77 - fVar81 * fVar71;
          fVar99 = fVar81 * fVar76 - fVar80 * fVar77;
          fVar66 = fVar66 + fVar66;
          fVar67 = fVar67 + fVar67;
          fVar99 = fVar99 + fVar99;
          fVar84 = (fVar66 * fVar76 - fVar67 * fVar77) + fVar84 + fVar99 * fVar96;
          fVar81 = fVar81 + fVar66 * fVar96 + (fVar67 * fVar71 - fVar99 * fVar76);
          fVar80 = fVar80 + fVar67 * fVar96 + (fVar99 * fVar77 - fVar66 * fVar71);
          uVar52 = SUB41(fVar80,0);
          uVar54 = (undefined1)((uint)fVar80 >> 8);
          uVar58 = (undefined1)((uint)fVar80 >> 0x10);
          uVar62 = (undefined1)((uint)fVar80 >> 0x18);
          fVar77 = fVar80 + fVar80 * (fVar81 + fVar81 * fVar84 * fVar84);
          if (0.0 < fVar77) {
            fVar77 = SQRT(fVar77);
            fVar80 = fVar80 / fVar77;
            uVar52 = SUB41(fVar80,0);
            uVar54 = (undefined1)((uint)fVar80 >> 8);
            uVar58 = (undefined1)((uint)fVar80 >> 0x10);
            uVar62 = (undefined1)((uint)fVar80 >> 0x18);
            fVar81 = fVar81 / fVar77;
            fVar84 = fVar84 / fVar77;
          }
          lVar34 = param_2[0x14] + (long)iVar30 * 0xd0;
          fVar80 = -(float)*(undefined8 *)(lVar34 + 0x60);
          fVar77 = -(float)((ulong)*(undefined8 *)(lVar34 + 0x60) >> 0x20);
          fVar67 = -*(float *)(lVar34 + 0x68);
          fVar76 = *(float *)(lVar34 + 0x6c);
          fVar66 = fVar80 * fVar80;
          fVar71 = fVar77 * fVar77;
          auVar22._4_4_ = fVar71;
          auVar22._0_4_ = fVar66;
          auVar22._8_4_ = fVar67 * fVar67;
          auVar22._12_4_ = fVar76 * fVar76;
          auVar23._4_4_ = fVar71;
          auVar23._0_4_ = fVar66;
          auVar23._8_4_ = fVar67 * fVar67;
          auVar23._12_4_ = fVar76 * fVar76;
          auVar82 = NEON_ext(auVar22,auVar23,8,1);
          fVar66 = SQRT(fVar66 + fVar71 + auVar82._0_4_ + auVar82._4_4_);
          fVar80 = fVar80 / fVar66;
          fVar77 = fVar77 / fVar66;
          fVar67 = fVar67 / fVar66;
          fVar76 = fVar76 / fVar66;
          fVar66 = fVar84 * fVar77 - fVar81 * fVar67;
          fVar71 = (float)CONCAT13(uVar62,CONCAT12(uVar58,CONCAT11(uVar54,uVar52))) * fVar67 -
                   fVar84 * fVar80;
          fVar96 = fVar81 * fVar80 -
                   (float)CONCAT13(uVar62,CONCAT12(uVar58,CONCAT11(uVar54,uVar52))) * fVar77;
          fVar66 = fVar66 + fVar66;
          fVar71 = fVar71 + fVar71;
          fVar96 = fVar96 + fVar96;
          local_1f8 = fVar84 + fVar96 * fVar76 + (fVar71 * fVar80 - fVar66 * fVar77);
          local_200 = (undefined *)
                      CONCAT44(fVar81 + fVar71 * fVar76 + (fVar66 * fVar67 - fVar96 * fVar80),
                               (float)CONCAT13(uVar62,CONCAT12(uVar58,CONCAT11(uVar54,uVar52))) +
                               fVar66 * fVar76 + (fVar96 * fVar77 - fVar71 * fVar67));
                    /* try { // try from 00986cb4 to 00986cbf has its CatchHandler @ 00986fa4 */
          FUN_0172e1d0(&local_130,&local_200);
          fVar80 = -SUB84(local_130,0);
          fVar81 = -(float)((ulong)local_130 >> 0x20);
          fVar77 = -local_128._0_4_;
          fVar84 = *(float *)((ulong)&local_130 | 0xc);
          auVar69._0_4_ = fVar80 * fVar80;
          auVar69._4_4_ = fVar81 * fVar81;
          auVar69._8_4_ = fVar77 * fVar77;
          auVar69._12_4_ = fVar84 * fVar84;
          auVar82 = NEON_ext(auVar69,auVar69,8,1);
          fVar67 = SQRT(auVar69._0_4_ + auVar69._4_4_ + auVar82._0_4_ + auVar82._4_4_);
          fVar81 = fVar81 / fVar67;
          uStack_2d8 = CONCAT44(fVar84 / fVar67,fVar77 / fVar67);
          local_2e0 = CONCAT17((char)((uint)fVar81 >> 0x18),
                               CONCAT16((char)((uint)fVar81 >> 0x10),
                                        CONCAT15((char)((uint)fVar81 >> 8),
                                                 CONCAT14(SUB41(fVar81,0),fVar80 / fVar67))));
                    /* try { // try from 00986d08 to 00986d27 has its CatchHandler @ 00986fb0 */
          iVar30 = (**(code **)(*param_2 + 0x38))(param_2,puVar48);
          FUN_007369a0(&local_130,param_2[0x14] + (long)iVar30 * 0xd0);
                    /* try { // try from 00986d28 to 00986d3f has its CatchHandler @ 00986f78 */
          FUN_01911fec(&local_290,&local_130,0,8,&local_130);
          if (((ulong)local_130 & 1) != 0) {
            free(local_120);
          }
                    /* try { // try from 00986d50 to 00986d57 has its CatchHandler @ 00986f7c */
          FUN_0098716c(&local_2e0);
                    /* try { // try from 00986d5c to 00986d63 has its CatchHandler @ 00986f80 */
          FUN_0098729c(&local_2e0);
                    /* try { // try from 00986d68 to 00986def has its CatchHandler @ 00986fb4 */
          FUN_009873cc(&local_2e0);
          local_120 = (void **)(ulong)CONCAT13(extraout_var_14,
                                               CONCAT12(extraout_var_08,
                                                        CONCAT11(extraout_var_02,extraout_b0_02)));
          local_110 = (long *)(ulong)CONCAT13(extraout_var_15,
                                              CONCAT12(extraout_var_09,
                                                       CONCAT11(extraout_var_03,extraout_b0_03)));
          bVar29 = (local_290 & 1) != 0;
          local_128 = (long *)(local_290 >> 1 & 0x7f);
          if (bVar29) {
            local_128 = local_288;
          }
          local_100 = (long **)(ulong)CONCAT13(extraout_var_16,
                                               CONCAT12(extraout_var_10,
                                                        CONCAT11(extraout_var_04,extraout_b0_04)));
          local_130 = (undefined **)((ulong)&local_290 | 1);
          if (bVar29) {
            local_130 = (undefined **)local_280;
          }
          local_118 = (void **)0x0;
          local_108 = (long *)0x0;
          local_f8 = 0;
          local_1f0 = (long *)param_3[2];
          local_200 = PTR_DAT_01997928 + 0x10;
          plStack_1e8 = local_1f0;
          local_1e0[0] = param_3;
          FUN_0068fde8(&local_200,"\tR_gravityalignedanchor_anchor {} = {}, {}, {}\n",0x2f,0x999d,
                       &local_130,0);
          if ((local_290 & 1) != 0) {
            free(local_280);
          }
          puVar48 = puVar48 + 1;
          puVar49 = local_278;
        } while (puVar50 != puVar48);
      }
    }
  }
  if (puVar49 != (ulong *)0x0) {
    local_270 = puVar49;
    free(puVar49);
  }
  if (local_258 != (void *)0x0) {
    local_250 = local_258;
    free(local_258);
  }
  if (local_240 != (uint *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  pvVar35 = local_210;
  local_210 = (void *)0x0;
  if (pvVar35 != (void *)0x0) {
    FUN_00994424(&local_210);
  }
  if (*(long *)(lVar8 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0098716c  FUN_0098716c  size=304

void FUN_0098716c(float *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float local_94;
  undefined4 local_88;
  undefined3 uStack_84;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  fVar2 = *param_1;
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar3 = fVar2 * (fVar2 + fVar2);
  fVar2 = (fVar2 + fVar2) * param_1[3];
  fStack_bc = fVar4 * (fVar5 + fVar5);
  local_b8 = fStack_bc - fVar2;
  fStack_bc = fStack_bc + fVar2;
  local_c0 = 1.0 - (fVar5 + (fVar5 + fVar5) * fVar3);
  fStack_b4 = 1.0 - (fVar4 + (fVar4 + fVar4) * fVar3);
  local_80 = 0;
  local_88 = 0;
  uStack_84 = 0;
  local_70 = 0xffffffffffffffff;
  uStack_68 = 0xffffffffffffffff;
  local_60 = 0;
  FUN_00994988(&local_b0,&local_c0,0x14);
  fVar3 = (local_b0 + local_a0 * local_a8 * fStack_98) *
          (fStack_ac + local_9c * fStack_a4 * local_94) -
          (local_a0 + fStack_ac * fStack_98 * fStack_a4) *
          (local_b0 + local_9c * local_a8 * local_94);
  fVar4 = local_a8 + local_b0 * 0.0;
  fVar2 = fStack_a4 + fStack_ac * 0.0;
  local_b0 = local_b0 + local_a8 * fVar3 * 0.0;
  fStack_ac = fStack_ac + fStack_a4 * fVar3 * 0.0;
  atan2f(((local_a0 + fVar2 * fStack_98 * fStack_ac) - (fVar4 + local_9c * local_94 * local_b0)) *
         0.5,(local_a0 + fVar4 * fStack_98 * local_b0 + local_9c + fVar2 * local_94 * fStack_ac) *
             0.5);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0098729c  FUN_0098729c  size=304

void FUN_0098729c(float *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float local_94;
  undefined4 local_88;
  undefined3 uStack_84;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar5 = param_1[2];
  fVar4 = fVar3 * (fVar3 + fVar3);
  fVar3 = (fVar3 + fVar3) * param_1[3];
  local_b8 = fVar2 * (fVar5 + fVar5);
  fStack_bc = local_b8 + fVar3;
  local_b8 = local_b8 - fVar3;
  local_c0 = 1.0 - (fVar5 + (fVar5 + fVar5) * fVar4);
  fStack_b4 = 1.0 - (fVar2 + (fVar2 + fVar2) * fVar4);
  local_80 = 0;
  local_88 = 0;
  uStack_84 = 0;
  local_70 = 0xffffffffffffffff;
  uStack_68 = 0xffffffffffffffff;
  local_60 = 0;
  FUN_00994988(&local_b0,&local_c0,0x14);
  fVar3 = (local_b0 + local_a0 * local_a8 * fStack_98) *
          (fStack_ac + local_9c * fStack_a4 * local_94) -
          (local_a0 + fStack_ac * fStack_98 * fStack_a4) *
          (local_b0 + local_9c * local_a8 * local_94);
  fVar4 = local_a8 + local_b0 * 0.0;
  fVar2 = fStack_a4 + fStack_ac * 0.0;
  local_b0 = local_b0 + local_a8 * fVar3 * 0.0;
  fStack_ac = fStack_ac + fStack_a4 * fVar3 * 0.0;
  atan2f(((local_a0 + fVar2 * fStack_98 * fStack_ac) - (fVar4 + local_9c * local_94 * local_b0)) *
         0.5,(local_a0 + fVar4 * fStack_98 * local_b0 + local_9c + fVar2 * local_94 * fStack_ac) *
             0.5);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009873cc  FUN_009873cc  size=304

void FUN_009873cc(float *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float local_94;
  undefined4 local_88;
  undefined3 uStack_84;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  fVar4 = param_1[2];
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar5 = fVar4 * (fVar4 + fVar4);
  fVar4 = (fVar4 + fVar4) * param_1[3];
  fStack_bc = fVar2 * (fVar3 + fVar3);
  local_b8 = fStack_bc - fVar4;
  fStack_bc = fStack_bc + fVar4;
  local_c0 = 1.0 - (fVar3 + (fVar3 + fVar3) * fVar5);
  fStack_b4 = 1.0 - (fVar2 + (fVar2 + fVar2) * fVar5);
  local_80 = 0;
  local_88 = 0;
  uStack_84 = 0;
  local_70 = 0xffffffffffffffff;
  uStack_68 = 0xffffffffffffffff;
  local_60 = 0;
  FUN_00994988(&local_b0,&local_c0,0x14);
  fVar3 = (local_b0 + local_a0 * local_a8 * fStack_98) *
          (fStack_ac + local_9c * fStack_a4 * local_94) -
          (local_a0 + fStack_ac * fStack_98 * fStack_a4) *
          (local_b0 + local_9c * local_a8 * local_94);
  fVar4 = local_a8 + local_b0 * 0.0;
  fVar2 = fStack_a4 + fStack_ac * 0.0;
  local_b0 = local_b0 + local_a8 * fVar3 * 0.0;
  fStack_ac = fStack_ac + fStack_a4 * fVar3 * 0.0;
  atan2f(((local_a0 + fVar2 * fStack_98 * fStack_ac) - (fVar4 + local_9c * local_94 * local_b0)) *
         0.5,(local_a0 + fVar4 * fStack_98 * local_b0 + local_9c + fVar2 * local_94 * fStack_ac) *
             0.5);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009874fc  FUN_009874fc  size=1384

void FUN_009874fc(long param_1,long param_2,undefined8 *param_3,ulong param_4,uint param_5)

{
  ulong *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint *puVar18;
  int *piVar19;
  undefined8 local_108;
  void *local_100;
  ulong local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  void *pvStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  ulong local_88;
  void *local_80;
  void *pvStack_78;
  ulong local_70;
  
  puVar8 = PTR_DAT_01999788;
  if (param_2 != 0) {
    puVar7 = param_3 + param_2;
    plVar2 = (long *)(param_1 + 0x2b0);
    plVar3 = (long *)(param_1 + 0x1e0);
    plVar4 = (long *)(param_1 + 0x380);
    puVar5 = PTR_DAT_01997928 + 0x10;
    do {
      iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
      lVar15 = *(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0;
      puVar1 = (ulong *)(lVar15 + 0xa8);
      local_e8 = *(undefined4 *)puVar1;
      uStack_e4 = *(undefined4 *)(lVar15 + 0xac);
      local_e0 = (undefined *)*puVar1;
      iVar10 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_e0);
      lVar15 = *(long *)(param_1 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999780), iVar11 != 0))
      {
        *(uint *)puVar8 = *(uint *)puVar8 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      puVar18 = (uint *)(lVar15 + (long)iVar10 * 0x150 + 0xa4);
      uVar13 = *puVar18;
      if (((*(uint *)puVar8 ^ uVar13) & 0x7fffffff) == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        do {
          local_e0 = (undefined *)(CONCAT44(local_e0._4_4_,uVar13) & 0xffffffff7fffffff);
          iVar10 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0,&local_e0);
          puVar18 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar18 & 0x1fffff) * 4);
          uVar13 = *puVar18;
          uVar16 = *(int *)(*(long *)(param_1 + 0x668) + (long)iVar10 * 0xb0 + 0x9c) + uVar16;
        } while (((*(uint *)puVar8 ^ uVar13) & 0x7fffffff) != 0);
      }
      local_108 = *param_3;
      FUN_00cbeed8(&local_100,param_1,&local_108);
                    /* try { // try from 009876cc to 009876db has its CatchHandler @ 00987a90 */
      iVar10 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar2,param_3);
      lVar15 = *(long *)(param_1 + 0x360);
                    /* try { // try from 009876f0 to 009876fb has its CatchHandler @ 00987a8c */
      iVar11 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_e8);
      lVar17 = *(long *)(param_1 + 0x290);
                    /* try { // try from 00987710 to 009877bb has its CatchHandler @ 00987a94 */
      iVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
      local_d0 = (void *)(ulong)*(uint *)(lVar15 + (long)iVar10 * 0xc0 + 0xa4);
      local_c0 = (ulong)*(uint *)(lVar17 + (long)iVar11 * 0x150 + 0xa8);
      local_a0 = (ulong)*(uint *)(*(long *)(param_1 + 0x360) + (long)iVar12 * 0xc0 + 0x44);
      pvStack_c8 = (void *)0x0;
      local_b0 = (ulong)uVar16;
      uStack_d8 = (ulong)local_100 >> 1 & 0x7f;
      local_e0 = (undefined *)((ulong)&local_100 | 1);
      if (((ulong)local_100 & 1) != 0) {
        uStack_d8 = local_f8;
        local_e0 = local_f0;
      }
      uStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = *(void **)(param_4 + 0x10);
      local_90 = puVar5;
      pvStack_78 = local_80;
      local_70 = param_4;
      FUN_0068fde8(&local_90,
                   "\tL1 node {} hosts: keyrig # = {} map point # = {} point residuals = {} graphEdgs = {}\n"
                   ,0x56,0x1111d,&local_e0,0);
      if (((ulong)local_100 & 1) != 0) {
        free(local_f0);
      }
      puVar9 = PTR_DAT_01999798;
      if (((param_5 & 1) != 0) &&
         (iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3),
         0 < *(int *)(*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0 + 0x44))) {
        local_d0 = *(void **)(param_4 + 0x10);
        local_e0 = PTR_DAT_01997928 + 0x10;
        pvStack_c8 = local_d0;
        local_c0 = param_4;
        FUN_0068fde8(&local_e0,"\t  => graphEdges to loaded tgt L1s: ",0x24,0,&local_90,0);
        iVar10 = (**(code **)(*plVar2 + 0x30))(plVar2,param_3);
        lVar15 = *(long *)(param_1 + 0x360);
        if (((*PTR_DAT_01999790 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999790), iVar11 != 0)
           ) {
          *(undefined4 *)puVar9 = 0xffffffff;
          FUN_01921464(PTR_DAT_01999790);
        }
        for (piVar19 = (int *)(lVar15 + (long)iVar10 * 0xc0 + 0x40); *piVar19 != *(int *)puVar9;
            piVar19 = (int *)(*(long *)(param_1 + 0x3c0) + (long)*piVar19 * 4)) {
          local_108 = CONCAT44(local_108._4_4_,*piVar19);
          iVar10 = (**(code **)(*(long *)(param_1 + 0x380) + 0x38))(plVar4,&local_108);
          lVar15 = *(long *)(param_1 + 0x3d8);
          piVar6 = (int *)(lVar15 + (long)iVar10 * 0x40 + 0x30);
          uVar14 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar2,piVar6);
          uVar13 = (uint)uVar14;
          if ((((-1 < (int)uVar13) && (uVar13 < *(uint *)(param_1 + 0x2ec))) &&
              ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar13 >> 6) * 8) >> (uVar14 & 0x3f)
               & 1) != 0)) &&
             (*(int *)(*(long *)(param_1 + 0x2f0) + (long)*piVar6 * 4) ==
              *(int *)(lVar15 + (long)iVar10 * 0x40 + 0x34))) {
            iVar10 = (**(code **)(*plVar4 + 0x38))(plVar4,&local_108);
            FUN_0071614c(&local_e0,*(long *)(param_1 + 0x3d8) + (long)iVar10 * 0x40);
                    /* try { // try from 00987954 to 0098796b has its CatchHandler @ 00987a78 */
            FUN_01911fec(&local_90,&local_e0,0,8,&local_e0);
            if (((ulong)local_e0 & 1) != 0) {
              free(local_d0);
            }
            local_f8 = (ulong)local_90 >> 1 & 0x7f;
            local_100 = (void *)((ulong)&local_90 | 1);
            if (((ulong)local_90 & 1) != 0) {
              local_100 = local_80;
              local_f8 = local_88;
            }
            local_d0 = *(void **)(param_4 + 0x10);
            local_e0 = PTR_DAT_01997928 + 0x10;
                    /* try { // try from 009879bc to 009879db has its CatchHandler @ 00987a64 */
            pvStack_c8 = local_d0;
            local_c0 = param_4;
            FUN_0068fde8(&local_e0,"{} ",3,0xd,&local_100,0);
            if (((ulong)local_90 & 1) != 0) {
              free(local_80);
            }
          }
        }
        local_d0 = *(void **)(param_4 + 0x10);
        local_e0 = PTR_DAT_01997928 + 0x10;
        pvStack_c8 = local_d0;
        local_c0 = param_4;
        FUN_0068fde8(&local_e0,"\n",1,0,&local_90,0);
      }
      param_3 = param_3 + 1;
    } while (param_3 != puVar7);
  }
  return;
}


