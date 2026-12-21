// input-and-interaction part 11 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00204210  TrackedController::OneTimeInit  [tag]
//   00205bd0  TrackedHandPointer::Ctor  [checklist]
//   00208530  TrackedHandPointer::Create  [checklist]
//   0020860c  TrackedHandPointer::Reset  [checklist]
//   001b1da4  _INIT_18  [symbol]
//   001ba51c  _INIT_23  [symbol]
//   001ba708  _INIT_24  [symbol]
//   001bb2f4  _INIT_25  [symbol]
//   001bb4e0  _INIT_26  [symbol]
//   001bbf70  _INIT_27  [symbol]
//   001bc15c  _INIT_28  [symbol]
//   001bcfc4  _INIT_29  [symbol]
//   001bd1cc  _INIT_30  [symbol]
//   001cf15c  _INIT_38  [symbol]
//   001d17c4  _INIT_39  [symbol]
//   001d1968  _INIT_40  [symbol]
//   001d3f88  _INIT_41  [symbol]
//   001d6790  _INIT_42  [symbol]
//   001e1a10  _INIT_43  [symbol]
//   001ebcf0  _INIT_47  [symbol]
//   002041b4  _INIT_54  [symbol]
//   00208440  _INIT_56  [symbol]
//   002085a8  _INIT_57  [symbol]
//   002185e4  _INIT_63  [symbol]
//   00218b30  _INIT_64  [symbol]
//   00218d84  _INIT_65  [symbol]
//   002190f4  _INIT_66  [symbol]
//   002192f4  _INIT_67  [symbol]
//   0021a058  _INIT_68  [symbol]
//   0021a934  _INIT_69  [symbol]
//   0021b29c  _INIT_70  [symbol]
//   0021bbd4  _INIT_71  [symbol]
//   0021bf74  _INIT_72  [symbol]
//   0021c1cc  _INIT_73  [symbol]
//   0021c414  _INIT_74  [symbol]
//   0021c678  _INIT_75  [symbol]
//   0021c7c0  _INIT_76  [symbol]
//   0021c948  _INIT_77  [symbol]
//   0021cac4  _INIT_78  [symbol]
//   0021d38c  _INIT_79  [symbol]
//   0021dbe4  _INIT_80  [symbol]
//   0021e4a4  _INIT_81  [symbol]
//   0021e6d4  _INIT_82  [symbol]
//   0021ee98  _INIT_83  [symbol]
//   0021f0f8  _INIT_84  [symbol]
//   00220a28  _INIT_85  [symbol]
//   00222d90  _INIT_86  [symbol]
//   00222f54  _INIT_87  [symbol]
//   002239b8  _INIT_88  [symbol]
//   00223bf0  _INIT_89  [symbol]
//   002280a8  _INIT_90  [symbol]
//   00228bec  _INIT_91  [symbol]
//   00228d34  _INIT_92  [symbol]
//   00228fc4  _INIT_93  [symbol]
//   002298f0  _INIT_94  [symbol]
//   0022a168  _INIT_95  [symbol]
//   0022a3a0  _INIT_96  [symbol]
//   0022a500  _INIT_97  [symbol]
//   0022ad90  _INIT_98  [symbol]
//   001b1dc0  FUN_001b1dc0  [none]
//   001b992c  FUN_001b992c  [none]
//   001b99b8  FUN_001b99b8  [none]
//   001b9a50  FUN_001b9a50  [none]
//   001b9b28  FUN_001b9b28  [none]
//   001b9cfe  FUN_001b9cfe  [none]
//   001b9d2e  FUN_001b9d2e  [none]
//   001b9d6c  FUN_001b9d6c  [none]
//   001b9e98  FUN_001b9e98  [none]
//   001b9ea4  FUN_001b9ea4  [none]
//   001b9ec4  FUN_001b9ec4  [none]
//   001b9ecc  FUN_001b9ecc  [none]
//   001b9ed0  FUN_001b9ed0  [none]
//   001b9f88  FUN_001b9f88  [none]
//   001ba010  FUN_001ba010  [none]
//   001ba078  FUN_001ba078  [none]
//   001ba100  FUN_001ba100  [none]
//   001ba20e  FUN_001ba20e  [none]
//   001ba274  FUN_001ba274  [none]
//   001ba338  FUN_001ba338  [none]
//   001ba460  FUN_001ba460  [none]
//   001ba668  FUN_001ba668  [none]
//   001ba750  FUN_001ba750  [none]
//   001ba8d8  FUN_001ba8d8  [none]
//   001ba8e8  FUN_001ba8e8  [none]
//   001ba92c  FUN_001ba92c  [none]
//   001ba95c  FUN_001ba95c  [none]
//   001baa08  FUN_001baa08  [none]
//   001baafc  FUN_001baafc  [none]
//   001bab9c  FUN_001bab9c  [none]
//   001bac6c  FUN_001bac6c  [none]
//   001bacfc  FUN_001bacfc  [none]
//   001bae40  FUN_001bae40  [none]
//   001baf30  FUN_001baf30  [none]
//   001bb038  FUN_001bb038  [none]
//   001bb0ec  FUN_001bb0ec  [none]
//   001bb218  FUN_001bb218  [none]
//   001bb238  FUN_001bb238  [none]
//   001bb2cc  FUN_001bb2cc  [none]
//   001bb440  FUN_001bb440  [none]
//   001bb528  FUN_001bb528  [none]
//   001bb5d4  FUN_001bb5d4  [none]
//   001bb790  FUN_001bb790  [none]
//   001bb870  FUN_001bb870  [none]
//   001bbaf0  FUN_001bbaf0  [none]
//   001bbbd0  FUN_001bbbd0  [none]
//   001bbe24  FUN_001bbe24  [none]
//   001bbe7c  FUN_001bbe7c  [none]
//   001bc0bc  FUN_001bc0bc  [none]
//   001bc1a4  FUN_001bc1a4  [none]
//   001bc9e4  FUN_001bc9e4  [none]
//   001bcb78  FUN_001bcb78  [none]
//   001bcc28  FUN_001bcc28  [none]
//   001bcc50  FUN_001bcc50  [none]
//   001bcd78  FUN_001bcd78  [none]
//   001bce38  FUN_001bce38  [none]
//   001bd12c  FUN_001bd12c  [none]
//   001bd214  FUN_001bd214  [none]
//   001bd3b4  FUN_001bd3b4  [none]
//   001bd47c  FUN_001bd47c  [none]
//   001cf120  FUN_001cf120  [none]
//   001cf134  FUN_001cf134  [none]
//   001cf13a  FUN_001cf13a  [none]
//   001cf154  FUN_001cf154  [none]
//   001cf188  FUN_001cf188  [none]
//   001cf2c0  FUN_001cf2c0  [none]
//   001cf31c  FUN_001cf31c  [none]
//   001cf354  FUN_001cf354  [none]
//   001cf388  FUN_001cf388  [none]
//   001cf6a6  FUN_001cf6a6  [none]
//   001cf876  FUN_001cf876  [none]
//   001cfa44  FUN_001cfa44  [none]
//   001cfc1a  FUN_001cfc1a  [none]
//   001cfd08  FUN_001cfd08  [none]
//   001cfedc  FUN_001cfedc  [none]

// ==== 00204210  FUN_00204210  size=4248

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00204210(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  void *pvVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  size_t sVar25;
  undefined4 uVar26;
  int *piVar27;
  int iVar28;
  int *__src;
  int iVar29;
  byte *pbVar30;
  byte *pbVar31;
  int iVar32;
  void *pvVar33;
  int iVar34;
  void *pvVar35;
  byte *pbVar36;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  int iVar47;
  int iVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  int *local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float fStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  float local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  float local_29c;
  undefined4 uStack_298;
  int iStack_294;
  undefined4 local_290;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  float local_190;
  float fStack_18c;
  float local_188;
  undefined4 local_184;
  undefined4 uStack_180;
  float fStack_17c;
  float fStack_178;
  float local_174;
  undefined4 local_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [32];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  int iStack_4c;
  
  iVar28 = *(int *)(param_1 + 4);
  bVar2 = *param_2;
  uVar19 = FUN_002088da(iVar28);
  if (uVar19 != bVar2) {
    return;
  }
  iStack_4c = (int)__stack_chk_guard;
  uVar49 = 0x20;
  uVar50 = 0;
  FUN_003ed2b8(local_a0,"TrackedController::OneTimeInit",0x1e);
  uVar26 = *(undefined4 *)(iVar28 + 0x24);
  *(undefined1 *)(iVar28 + 0x478) = 1;
  uVar8 = FUN_002088da(iVar28);
  uVar8 = FUN_001b4004(uVar26,uVar8);
  *(undefined4 *)(iVar28 + 0x28) = uVar8;
  iVar9 = iVar28 + 0x3e4;
  FUN_004c6b64(iVar9,0,0x400,0,uVar49,uVar50);
  iVar10 = *(int *)(iVar28 + 0x28);
  iVar20 = *(int *)(iVar10 + 0x90);
  if (iVar20 != *(int *)(iVar10 + 0x94)) {
    uVar19 = 0;
    iVar34 = 0;
    iVar18 = 0;
    iVar47 = 0;
    iVar48 = 0x3f800000;
    do {
      iVar20 = uVar19 * 0x2c + iVar20;
      local_2dc = *(int **)(iVar20 + 0x20);
      piVar21 = *(int **)(iVar20 + 0x24);
      pbVar30 = DAT_00688c54;
      pbVar16 = DAT_00688c58;
      if (local_2dc != piVar21) {
        do {
          for (; pbVar31 = DAT_00688c58, pbVar30 != DAT_00688c58; pbVar30 = pbVar30 + 0x18) {
            iVar20 = *local_2dc;
            iVar10 = *(int *)(*(int *)(iVar28 + 0x28) + 0x84);
            bVar2 = *(byte *)(iVar10 + iVar20 * 0xf0);
            iVar10 = iVar10 + iVar20 * 0xf0;
            bVar37 = (bVar2 & 1) == 0;
            if (bVar37) {
              bVar2 = bVar2 >> 1;
            }
            uVar22 = (uint)bVar2;
            if (bVar37) {
              pvVar35 = (void *)(iVar10 + 1);
            }
            else {
              uVar22 = *(uint *)(iVar10 + 4);
              pvVar35 = *(void **)(iVar10 + 8);
            }
            sVar25 = *(size_t *)(pbVar30 + 4);
            pbVar17 = *(byte **)(pbVar30 + 8);
            if ((*pbVar30 & 1) == 0) {
              sVar25 = (size_t)(*pbVar30 >> 1);
              pbVar17 = pbVar30 + 1;
            }
            pbVar36 = pbVar30 + 1;
            DAT_00688c58 = pbVar16;
            if (sVar25 == 0) {
LAB_00201c72:
              if (local_2dc[2] != 3) {
                iVar10 = *(int *)(local_2dc[1] + 4);
                __src = *(int **)(iVar28 + 0x3f0);
                piVar11 = *(int **)(iVar28 + 0x3f4);
                if (__src == piVar11) {
LAB_00201cb8:
                  iVar32 = *(int *)(pbVar30 + 0x10);
                  iVar24 = *(int *)(pbVar30 + 0x14);
                  if (piVar11 == *(int **)(iVar28 + 0x3f8)) {
                    sVar25 = (int)piVar11 - (int)__src;
                    iVar1 = (int)sVar25 >> 3;
                    uVar22 = iVar1 * -0x33333333 + 1;
                    if (0x6666666 < uVar22) {
                    /* WARNING: Subroutine does not return */
                      std::__ndk1::__vector_base_common<true>::__throw_length_error();
                    }
                    if (uVar22 <= (uint)(iVar1 * -0x66666666)) {
                      uVar22 = iVar1 * -0x66666666;
                    }
                    if (0x3333332 < (uint)(iVar1 * -0x33333333)) {
                      uVar22 = 0x6666666;
                    }
                    if (uVar22 == 0) {
                      iVar12 = 0;
                    }
                    else {
                      if (0x6666666 < uVar22) {
                    /* WARNING: Subroutine does not return */
                        FUN_00192240(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                      iVar12 = __wrap__Znwj(uVar22 * 0x28);
                    }
                    iVar29 = iVar12 + iVar1 * 8;
                    *(int *)(iVar12 + iVar1 * 8) = iVar20;
                    *(undefined4 *)(iVar29 + 0x1c) = 0;
                    *(undefined4 *)(iVar29 + 0x20) = 0;
                    *(undefined4 *)(iVar29 + 0x24) = 0;
                    *(int *)(iVar29 + 4) = iVar32;
                    *(int *)(iVar29 + 8) = iVar24;
                    *(int *)(iVar29 + 0xc) = iVar34;
                    *(int *)(iVar29 + 0x10) = iVar18;
                    *(int *)(iVar29 + 0x14) = iVar47;
                    *(int *)(iVar29 + 0x18) = iVar48;
                    if (0 < (int)sVar25) {
                      memcpy((void *)(iVar29 - sVar25),__src,sVar25);
                      __src = *(int **)(iVar28 + 0x3f0);
                    }
                    piVar11 = (int *)(iVar29 + 0x28);
                    *(void **)(iVar28 + 0x3f0) = (void *)(iVar29 - sVar25);
                    *(int **)(iVar28 + 0x3f4) = piVar11;
                    *(uint *)(iVar28 + 0x3f8) = iVar12 + uVar22 * 0x28;
                    if (__src != (int *)0x0) {
                      __wrap__ZdlPv(__src);
                      piVar11 = *(int **)(iVar28 + 0x3f4);
                    }
                  }
                  else {
                    *piVar11 = iVar20;
                    piVar11[1] = iVar32;
                    piVar11[2] = iVar24;
                    piVar11[3] = iVar34;
                    piVar11[4] = iVar18;
                    piVar11[5] = iVar47;
                    piVar11[6] = iVar48;
                    piVar11[7] = 0;
                    piVar11[8] = 0;
                    piVar11[9] = 0;
                    piVar11 = piVar11 + 10;
                    *(int **)(iVar28 + 0x3f4) = piVar11;
                  }
                  piVar27 = piVar11 + -10;
                }
                else {
                  piVar27 = (int *)0x0;
                  piVar23 = __src;
                  do {
                    if (((*piVar23 == iVar20) && (piVar23[1] == *(int *)(pbVar30 + 0x10))) &&
                       (piVar23[2] == *(int *)(pbVar30 + 0x14))) {
                      piVar27 = piVar23;
                    }
                    piVar23 = piVar23 + 10;
                  } while (piVar11 != piVar23);
                  if (piVar27 == (int *)0x0) goto LAB_00201cb8;
                }
                if (1 < *(int *)(iVar10 + 0x1c) - 3U) {
                  if ((*pbVar30 & 1) != 0) {
                    pbVar36 = *(byte **)(pbVar30 + 8);
                  }
                  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                               "%s:%d: Invariant failure (%s).unrecognized animation type in OS model for a known animation %s. Check caller."
                               ,"arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                               0x141,
                               "access->type == OVR::ModelAccessorType::ACCESSOR_VEC4 || access->type == OVR::ModelAccessorType::ACCESSOR_VEC3"
                               ,pbVar36);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if (local_2dc[2] == 1) {
                  iVar10 = FUN_003f60ea(iVar10,*(undefined4 *)(iVar28 + 0x28));
                  piVar11 = (int *)(iVar10 + *(int *)(pbVar30 + 0xc) * 0xc);
                  iVar10 = *piVar11;
                  iVar20 = piVar11[1];
                  piVar27[9] = piVar11[2];
                  piVar27[7] = iVar10;
                  piVar27[8] = iVar20;
                }
                else if (local_2dc[2] == 2) {
                  iVar10 = FUN_003f60ea(iVar10,*(undefined4 *)(iVar28 + 0x28));
                  piVar11 = (int *)(iVar10 + *(int *)(pbVar30 + 0xc) * 0x10);
                  iVar10 = piVar11[1];
                  iVar20 = piVar11[2];
                  iVar24 = piVar11[3];
                  piVar27[3] = *piVar11;
                  piVar27[4] = iVar10;
                  piVar27[5] = iVar20;
                  piVar27[6] = iVar24;
                }
              }
            }
            else if ((int)sVar25 <= (int)uVar22) {
              bVar2 = *pbVar17;
              pvVar33 = (void *)((int)pvVar35 + uVar22);
              pvVar15 = pvVar35;
              do {
                if ((0xfffffffe < uVar22 - sVar25) ||
                   (pvVar15 = memchr(pvVar15,(uint)bVar2,(uVar22 - sVar25) + 1),
                   pvVar15 == (void *)0x0)) break;
                iVar10 = memcmp(pvVar15,pbVar17,sVar25);
                if (iVar10 == 0) {
                  iVar10 = 0;
                  if (pvVar15 != pvVar33) {
                    iVar10 = (int)pvVar15 - (int)pvVar35;
                  }
                  if (pvVar15 != pvVar33 && iVar10 != -1) goto LAB_00201c72;
                  break;
                }
                pvVar15 = (void *)((int)pvVar15 + 1);
                uVar22 = (int)pvVar33 - (int)pvVar15;
              } while ((int)sVar25 <= (int)uVar22);
            }
            pbVar16 = DAT_00688c58;
            DAT_00688c58 = pbVar31;
          }
          local_2dc = local_2dc + 3;
          pbVar30 = DAT_00688c54;
          DAT_00688c58 = pbVar16;
        } while (local_2dc != piVar21);
        iVar10 = *(int *)(iVar28 + 0x28);
      }
      iVar20 = *(int *)(iVar10 + 0x90);
      uVar19 = uVar19 + 1;
    } while (uVar19 < (uint)((*(int *)(iVar10 + 0x94) - iVar20 >> 2) * -0x45d1745d));
  }
  FUN_00204264(*(undefined4 *)(iVar28 + 0x3f0),*(undefined4 *)(iVar28 + 0x3f4));
  piVar21 = *(int **)(iVar28 + 0x470);
  uVar8 = FUN_002088da(iVar28);
  (**(code **)(*piVar21 + 8))(&local_2d8,piVar21,0,uVar8);
  *(float *)(iVar28 + 0x36c) = local_2c8;
  iVar10 = *(int *)(iVar28 + 0x28);
  *(undefined4 *)(iVar28 + 0x38c) = local_2c0;
  *(undefined4 *)(iVar28 + 0x390) = 0;
  *(undefined4 *)(iVar28 + 0x394) = 0;
  *(undefined4 *)(iVar28 + 0x398) = 0;
  fVar43 = local_2cc * local_2cc - local_2d8 * local_2d8;
  *(undefined4 *)(iVar28 + 0x39c) = 0x3f800000;
  fVar40 = local_2d4 * local_2d4;
  *(float *)(iVar28 + 0x37c) = fStack_2c4;
  fVar42 = local_2cc * local_2d4 + local_2d8 * local_2d0;
  fVar45 = local_2cc * local_2d8 + local_2d4 * local_2d0;
  fVar46 = local_2d4 * local_2d0 - local_2cc * local_2d8;
  fVar44 = local_2d8 * local_2d4 - local_2cc * local_2d0;
  fVar38 = local_2d8 * local_2d4 + local_2cc * local_2d0;
  fVar39 = local_2d8 * local_2d0 - local_2cc * local_2d4;
  fVar41 = local_2d0 * local_2d0;
  *(float *)(iVar28 + 900) = fVar45 + fVar45;
  *(float *)(iVar28 + 0x378) = fVar46 + fVar46;
  *(float *)(iVar28 + 0x380) = fVar39 + fVar39;
  *(float *)(iVar28 + 0x370) = fVar38 + fVar38;
  *(float *)(iVar28 + 0x368) = fVar42 + fVar42;
  *(float *)(iVar28 + 0x364) = fVar44 + fVar44;
  *(float *)(iVar28 + 0x388) = (fVar43 - fVar40) + fVar41;
  *(float *)(iVar28 + 0x374) = (fVar43 + fVar40) - fVar41;
  *(float *)(iVar28 + 0x360) = ((local_2cc * local_2cc + local_2d8 * local_2d8) - fVar40) - fVar41;
  if (*(int *)(iVar10 + 0xa8) == *(int *)(iVar10 + 0xac)) {
    iVar20 = *(int *)(iVar10 + 0x84);
    fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60 = 0.0;
    local_70 = (ulonglong)(uint)fStack_5c << 0x20;
    uStack_68 = CONCAT44(fStack_54,fStack_58);
    uStack_80 = (ulonglong)(uint)fStack_5c << 0x20;
    uStack_78 = CONCAT44(fStack_54,fStack_58);
    fVar38 = 1.0;
    if (*(int *)(iVar10 + 0x88) == iVar20) {
      local_29c = 1.0;
      fStack_2c4 = fVar38;
      fVar39 = 1.0;
    }
    else {
      puVar13 = (undefined4 *)(iVar20 + 0x28);
      uVar19 = 0;
      do {
        if ((int)puVar13[9] < 0) {
          uVar8 = 0;
          uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar49 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_b8 = 0x3f800000;
          uStack_c8 = 0;
          uStack_dc = 0;
          local_a4 = 0x3f800000;
          local_cc = 0x3f800000;
          uStack_b0 = 0;
          uStack_ac = 0;
          uStack_e0 = 0x3f800000;
          local_a8 = 0;
          local_d4 = *puVar13;
          local_c4 = puVar13[1];
          uStack_b4 = puVar13[2];
          fVar38 = (float)puVar13[-4] * (float)puVar13[-4];
          fVar41 = (float)puVar13[-1] * (float)puVar13[-1];
          fVar40 = (float)puVar13[-3] * (float)puVar13[-3];
          local_f8 = (float)puVar13[-2] * (float)puVar13[-2];
          fVar39 = fVar41 - fVar38;
          fStack_120 = ((fVar41 + fVar38) - fVar40) - local_f8;
          fStack_11c = (float)puVar13[-4] * (float)puVar13[-3] -
                       (float)puVar13[-1] * (float)puVar13[-2];
          fStack_11c = fStack_11c + fStack_11c;
          local_114 = 0;
          fStack_118 = (float)puVar13[-4] * (float)puVar13[-2] +
                       (float)puVar13[-1] * (float)puVar13[-3];
          fStack_118 = fStack_118 + fStack_118;
          local_110 = (float)puVar13[-4] * (float)puVar13[-3] +
                      (float)puVar13[-1] * (float)puVar13[-2];
          local_10c = (fVar39 + fVar40) - local_f8;
          local_f8 = (fVar39 - fVar40) + local_f8;
          local_110 = local_110 + local_110;
          local_104 = 0;
          local_108 = (float)puVar13[-3] * (float)puVar13[-2] -
                      (float)puVar13[-1] * (float)puVar13[-4];
          local_108 = local_108 + local_108;
          local_100 = (float)puVar13[-4] * (float)puVar13[-2] -
                      (float)puVar13[-1] * (float)puVar13[-3];
          local_100 = local_100 + local_100;
          local_f4 = 0;
          local_e4 = 0x3f800000;
          local_fc = (float)puVar13[-3] * (float)puVar13[-2] +
                     (float)puVar13[-1] * (float)puVar13[-4];
          local_fc = local_fc + local_fc;
          local_f0 = uVar26;
          local_ec = uVar49;
          local_e8 = uVar50;
          uStack_d8 = uVar26;
          local_d0 = uVar50;
          uStack_c0 = uVar49;
          local_bc = uVar50;
          FUN_001a6c6c(&uStack_1b0);
          local_124 = 0x3f800000;
          local_160 = puVar13[3];
          local_14c = puVar13[4];
          local_138 = puVar13[5];
          local_15c = uVar8;
          uStack_158 = uVar26;
          uStack_154 = uVar49;
          local_150 = uVar50;
          uStack_148 = uVar8;
          uStack_144 = uVar26;
          uStack_140 = uVar49;
          local_13c = uVar50;
          uStack_134 = uVar8;
          uStack_130 = uVar26;
          uStack_12c = uVar49;
          local_128 = uVar50;
          FUN_001a6c6c(&local_2d8,&uStack_1b0);
          local_70 = CONCAT44(uStack_2bc,local_2c0);
          uStack_68 = CONCAT44(uStack_2b4,local_2b8);
          uStack_80 = CONCAT44(uStack_2a8,uStack_2ac);
          uStack_78 = CONCAT44(local_2a0,local_2a4);
          local_60 = local_2d4;
          fStack_5c = local_2d0;
          fStack_58 = local_2cc;
          fStack_54 = local_2c8;
          fVar38 = local_2b0;
          fVar39 = local_2d8;
          goto LAB_00202504;
        }
        uVar19 = uVar19 + 1;
        puVar13 = puVar13 + 0x3c;
      } while (uVar19 < (uint)((*(int *)(iVar10 + 0x88) - iVar20 >> 4) * -0x11111111));
      local_29c = 1.0;
      fStack_2c4 = fVar38;
      fVar39 = 1.0;
    }
LAB_00202504:
    pfVar14 = (float *)FUN_004c6c28(iVar9);
    pfVar14[1] = local_60;
    pfVar14[2] = fStack_5c;
    pfVar14[3] = fStack_58;
    pfVar14[4] = fStack_54;
    *(longlong *)(pfVar14 + 6) = local_70;
    *(undefined8 *)(pfVar14 + 8) = uStack_68;
    *(longlong *)(pfVar14 + 0xb) = uStack_80;
    *(undefined8 *)(pfVar14 + 0xd) = uStack_78;
    pfVar14[0x11] = local_60;
    pfVar14[0x12] = fStack_5c;
    pfVar14[0x13] = fStack_58;
    pfVar14[0x14] = fStack_54;
    *(longlong *)(pfVar14 + 0x16) = local_70;
    *(undefined8 *)(pfVar14 + 0x18) = uStack_68;
    *pfVar14 = fVar39;
    *(longlong *)(pfVar14 + 0x1b) = uStack_80;
    *(undefined8 *)(pfVar14 + 0x1d) = uStack_78;
    pfVar14[0x21] = local_60;
    pfVar14[0x22] = fStack_5c;
    pfVar14[0x23] = fStack_58;
    pfVar14[0x24] = fStack_54;
    *(longlong *)(pfVar14 + 0x26) = local_70;
    *(undefined8 *)(pfVar14 + 0x28) = uStack_68;
    *(longlong *)(pfVar14 + 0x2b) = uStack_80;
    *(undefined8 *)(pfVar14 + 0x2d) = uStack_78;
    pfVar14[0x31] = local_60;
    pfVar14[0x32] = fStack_5c;
    pfVar14[0x33] = fStack_58;
    pfVar14[0x34] = fStack_54;
    *(longlong *)(pfVar14 + 0x36) = local_70;
    *(undefined8 *)(pfVar14 + 0x38) = uStack_68;
    *(longlong *)(pfVar14 + 0x3b) = uStack_80;
    *(undefined8 *)(pfVar14 + 0x3d) = uStack_78;
    pfVar14[0x41] = local_60;
    pfVar14[0x42] = fStack_5c;
    pfVar14[0x43] = fStack_58;
    pfVar14[0x44] = fStack_54;
    pfVar14[0x46] = (float)local_70;
    pfVar14[0x47] = local_70._4_4_;
    pfVar14[0x48] = (float)uStack_68;
    pfVar14[0x49] = uStack_68._4_4_;
    pfVar14[0x4b] = (float)uStack_80;
    pfVar14[0x4c] = uStack_80._4_4_;
    pfVar14[0x4d] = (float)uStack_78;
    pfVar14[0x4e] = uStack_78._4_4_;
    pfVar14[0x51] = local_60;
    pfVar14[0x52] = fStack_5c;
    pfVar14[0x53] = fStack_58;
    pfVar14[0x54] = fStack_54;
    pfVar14[0x56] = (float)local_70;
    pfVar14[0x57] = local_70._4_4_;
    pfVar14[0x58] = (float)uStack_68;
    pfVar14[0x59] = uStack_68._4_4_;
    pfVar14[0x5b] = (float)uStack_80;
    pfVar14[0x5c] = uStack_80._4_4_;
    pfVar14[0x5d] = (float)uStack_78;
    pfVar14[0x5e] = uStack_78._4_4_;
    pfVar14[0x61] = local_60;
    pfVar14[0x62] = fStack_5c;
    pfVar14[99] = fStack_58;
    pfVar14[100] = fStack_54;
    pfVar14[0x66] = (float)local_70;
    pfVar14[0x67] = local_70._4_4_;
    pfVar14[0x68] = (float)uStack_68;
    pfVar14[0x69] = uStack_68._4_4_;
    pfVar14[0x6b] = (float)uStack_80;
    pfVar14[0x6c] = uStack_80._4_4_;
    pfVar14[0x6d] = (float)uStack_78;
    pfVar14[0x6e] = uStack_78._4_4_;
    pfVar14[0x71] = local_60;
    pfVar14[0x72] = fStack_5c;
    pfVar14[0x73] = fStack_58;
    pfVar14[0x74] = fStack_54;
    pfVar14[0x76] = (float)local_70;
    pfVar14[0x77] = local_70._4_4_;
    pfVar14[0x78] = (float)uStack_68;
    pfVar14[0x79] = uStack_68._4_4_;
    pfVar14[0x7b] = (float)uStack_80;
    pfVar14[0x7c] = uStack_80._4_4_;
    pfVar14[0x7d] = (float)uStack_78;
    pfVar14[0x7e] = uStack_78._4_4_;
    pfVar14[0x81] = local_60;
    pfVar14[0x82] = fStack_5c;
    pfVar14[0x83] = fStack_58;
    pfVar14[0x84] = fStack_54;
    pfVar14[0x86] = (float)local_70;
    pfVar14[0x87] = local_70._4_4_;
    pfVar14[0x88] = (float)uStack_68;
    pfVar14[0x89] = uStack_68._4_4_;
    pfVar14[0x8b] = (float)uStack_80;
    pfVar14[0x8c] = uStack_80._4_4_;
    pfVar14[0x8d] = (float)uStack_78;
    pfVar14[0x8e] = uStack_78._4_4_;
    pfVar14[0x91] = local_60;
    pfVar14[0x92] = fStack_5c;
    pfVar14[0x93] = fStack_58;
    pfVar14[0x94] = fStack_54;
    pfVar14[0x96] = (float)local_70;
    pfVar14[0x97] = local_70._4_4_;
    pfVar14[0x98] = (float)uStack_68;
    pfVar14[0x99] = uStack_68._4_4_;
    pfVar14[0x9b] = (float)uStack_80;
    pfVar14[0x9c] = uStack_80._4_4_;
    pfVar14[0x9d] = (float)uStack_78;
    pfVar14[0x9e] = uStack_78._4_4_;
    pfVar14[0xa1] = local_60;
    pfVar14[0xa2] = fStack_5c;
    pfVar14[0xa3] = fStack_58;
    pfVar14[0xa4] = fStack_54;
    pfVar14[0xa6] = (float)local_70;
    pfVar14[0xa7] = local_70._4_4_;
    pfVar14[0xa8] = (float)uStack_68;
    pfVar14[0xa9] = uStack_68._4_4_;
    pfVar14[0xab] = (float)uStack_80;
    pfVar14[0xac] = uStack_80._4_4_;
    pfVar14[0xad] = (float)uStack_78;
    pfVar14[0xae] = uStack_78._4_4_;
    pfVar14[0xb1] = local_60;
    pfVar14[0xb2] = fStack_5c;
    pfVar14[0xb3] = fStack_58;
    pfVar14[0xb4] = fStack_54;
    pfVar14[0xb6] = (float)local_70;
    pfVar14[0xb7] = local_70._4_4_;
    pfVar14[0xb8] = (float)uStack_68;
    pfVar14[0xb9] = uStack_68._4_4_;
    pfVar14[0xbb] = (float)uStack_80;
    pfVar14[0xbc] = uStack_80._4_4_;
    pfVar14[0xbd] = (float)uStack_78;
    pfVar14[0xbe] = uStack_78._4_4_;
    pfVar14[0xc1] = local_60;
    pfVar14[0xc2] = fStack_5c;
    pfVar14[0xc3] = fStack_58;
    pfVar14[0xc4] = fStack_54;
    pfVar14[0xc6] = (float)local_70;
    pfVar14[199] = local_70._4_4_;
    pfVar14[200] = (float)uStack_68;
    pfVar14[0xc9] = uStack_68._4_4_;
    pfVar14[0xcb] = (float)uStack_80;
    pfVar14[0xcc] = uStack_80._4_4_;
    pfVar14[0xcd] = (float)uStack_78;
    pfVar14[0xce] = uStack_78._4_4_;
    pfVar14[0xd1] = local_60;
    pfVar14[0xd2] = fStack_5c;
    pfVar14[0xd3] = fStack_58;
    pfVar14[0xd4] = fStack_54;
    pfVar14[0xd6] = (float)local_70;
    pfVar14[0xd7] = local_70._4_4_;
    pfVar14[0xd8] = (float)uStack_68;
    pfVar14[0xd9] = uStack_68._4_4_;
    pfVar14[0xdb] = (float)uStack_80;
    pfVar14[0xdc] = uStack_80._4_4_;
    pfVar14[0xdd] = (float)uStack_78;
    pfVar14[0xde] = uStack_78._4_4_;
    pfVar14[0xe1] = local_60;
    pfVar14[0xe2] = fStack_5c;
    pfVar14[0xe3] = fStack_58;
    pfVar14[0xe4] = fStack_54;
    pfVar14[0xe6] = (float)local_70;
    pfVar14[0xe7] = local_70._4_4_;
    pfVar14[0xe8] = (float)uStack_68;
    pfVar14[0xe9] = uStack_68._4_4_;
    pfVar14[0xeb] = (float)uStack_80;
    pfVar14[0xec] = uStack_80._4_4_;
    pfVar14[0xed] = (float)uStack_78;
    pfVar14[0xee] = uStack_78._4_4_;
    pfVar14[0xf1] = local_60;
    pfVar14[0xf2] = fStack_5c;
    pfVar14[0xf3] = fStack_58;
    pfVar14[0xf4] = fStack_54;
    pfVar14[0xf6] = (float)local_70;
    pfVar14[0xf7] = local_70._4_4_;
    pfVar14[0xf8] = (float)uStack_68;
    pfVar14[0xf9] = uStack_68._4_4_;
    pfVar14[5] = fStack_2c4;
    pfVar14[10] = fVar38;
    pfVar14[0xf] = local_29c;
    pfVar14[0x10] = fVar39;
    pfVar14[0x15] = fStack_2c4;
    pfVar14[0x1a] = fVar38;
    pfVar14[0x1f] = local_29c;
    pfVar14[0x20] = fVar39;
    pfVar14[0x25] = fStack_2c4;
    pfVar14[0x2a] = fVar38;
    pfVar14[0x2f] = local_29c;
    pfVar14[0x30] = fVar39;
    pfVar14[0x35] = fStack_2c4;
    pfVar14[0x3a] = fVar38;
    pfVar14[0x3f] = local_29c;
    pfVar14[0x40] = fVar39;
    pfVar14[0x45] = fStack_2c4;
    pfVar14[0x4a] = fVar38;
    pfVar14[0x4f] = local_29c;
    pfVar14[0x50] = fVar39;
    pfVar14[0x55] = fStack_2c4;
    pfVar14[0x5a] = fVar38;
    pfVar14[0x5f] = local_29c;
    pfVar14[0x60] = fVar39;
    pfVar14[0x65] = fStack_2c4;
    pfVar14[0x6a] = fVar38;
    pfVar14[0x6f] = local_29c;
    pfVar14[0x70] = fVar39;
    pfVar14[0x75] = fStack_2c4;
    pfVar14[0x7a] = fVar38;
    pfVar14[0x7f] = local_29c;
    pfVar14[0x80] = fVar39;
    pfVar14[0x85] = fStack_2c4;
    pfVar14[0x8a] = fVar38;
    pfVar14[0x8f] = local_29c;
    pfVar14[0x90] = fVar39;
    pfVar14[0x95] = fStack_2c4;
    pfVar14[0x9a] = fVar38;
    pfVar14[0x9f] = local_29c;
    pfVar14[0xa0] = fVar39;
    pfVar14[0xa5] = fStack_2c4;
    pfVar14[0xaa] = fVar38;
    pfVar14[0xaf] = local_29c;
    pfVar14[0xb0] = fVar39;
    pfVar14[0xb5] = fStack_2c4;
    pfVar14[0xba] = fVar38;
    pfVar14[0xbf] = local_29c;
    pfVar14[0xc0] = fVar39;
    pfVar14[0xc5] = fStack_2c4;
    pfVar14[0xca] = fVar38;
    pfVar14[0xcf] = local_29c;
    pfVar14[0xd0] = fVar39;
    pfVar14[0xd5] = fStack_2c4;
    pfVar14[0xda] = fVar38;
    pfVar14[0xdf] = local_29c;
    pfVar14[0xe0] = fVar39;
    pfVar14[0xe5] = fStack_2c4;
    pfVar14[0xea] = fVar38;
    pfVar14[0xef] = local_29c;
    pfVar14[0xf0] = fVar39;
    pfVar14[0xf5] = fStack_2c4;
    pfVar14[0xfa] = fVar38;
    pfVar14[0xfb] = (float)uStack_80;
    pfVar14[0xfc] = uStack_80._4_4_;
    pfVar14[0xfd] = (float)uStack_78;
    pfVar14[0xfe] = uStack_78._4_4_;
    pfVar14[0xff] = local_29c;
    FUN_004c6cbc(iVar9);
    uVar7 = 0;
  }
  else {
    if (*(int *)(iVar28 + 0x3f0) == *(int *)(iVar28 + 0x3f4)) {
      iVar20 = *(int *)(iVar10 + 0x84);
      iVar10 = *(int *)(iVar10 + 0x88);
      fStack_58 = 0.0;
      local_60 = 0.0;
      fStack_5c = 0.0;
      if (iVar10 - iVar20 != 0) {
        FUN_001b6434(&local_60,(iVar10 - iVar20 >> 4) * -0x11111111);
        iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0x84);
        iVar10 = *(int *)(*(int *)(iVar28 + 0x28) + 0x88);
      }
      if (iVar10 != iVar20) {
        uVar8 = 0;
        uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar49 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar10 = 0x4c;
        iVar34 = 0;
        uVar19 = 0;
        do {
          iVar18 = iVar20 + iVar10;
          uStack_b0 = 0;
          uStack_ac = 0;
          local_a8 = 0;
          local_b8 = 0x3f800000;
          local_a4 = 0x3f800000;
          local_cc = 0x3f800000;
          uStack_e0 = 0x3f800000;
          local_d4 = *(undefined4 *)(iVar18 + -0x24);
          local_c4 = *(undefined4 *)(iVar18 + -0x20);
          uStack_b4 = *(undefined4 *)(iVar18 + -0x1c);
          fVar38 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x34);
          fVar41 = *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x28);
          fVar40 = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x30);
          local_f8 = *(float *)(iVar18 + -0x2c) * *(float *)(iVar18 + -0x2c);
          fVar39 = fVar41 - fVar38;
          fStack_120 = ((fVar41 + fVar38) - fVar40) - local_f8;
          fStack_11c = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x30) -
                       *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x2c);
          fStack_11c = fStack_11c + fStack_11c;
          local_114 = 0;
          fStack_118 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x2c) +
                       *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x30);
          fStack_118 = fStack_118 + fStack_118;
          local_110 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x30) +
                      *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x2c);
          local_10c = (fVar39 + fVar40) - local_f8;
          local_f8 = (fVar39 - fVar40) + local_f8;
          local_110 = local_110 + local_110;
          local_104 = 0;
          local_108 = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x2c) -
                      *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x34);
          local_108 = local_108 + local_108;
          local_100 = *(float *)(iVar18 + -0x34) * *(float *)(iVar18 + -0x2c) -
                      *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x30);
          local_100 = local_100 + local_100;
          local_e4 = 0x3f800000;
          local_fc = *(float *)(iVar18 + -0x30) * *(float *)(iVar18 + -0x2c) +
                     *(float *)(iVar18 + -0x28) * *(float *)(iVar18 + -0x34);
          local_fc = local_fc + local_fc;
          local_f4 = uVar8;
          local_f0 = uVar26;
          local_ec = uVar49;
          local_e8 = uVar50;
          uStack_dc = uVar8;
          uStack_d8 = uVar26;
          local_d0 = uVar50;
          uStack_c8 = uVar8;
          uStack_c0 = uVar49;
          local_bc = uVar50;
          FUN_001a6c6c(&uStack_1b0,&uStack_e0,&fStack_120);
          local_124 = 0x3f800000;
          local_160 = *(undefined4 *)(iVar18 + -0x18);
          local_14c = *(undefined4 *)(iVar18 + -0x14);
          local_138 = *(undefined4 *)(iVar18 + -0x10);
          local_15c = uVar8;
          uStack_158 = uVar26;
          uStack_154 = uVar49;
          local_150 = uVar50;
          uStack_148 = uVar8;
          uStack_144 = uVar26;
          uStack_140 = uVar49;
          local_13c = uVar50;
          uStack_134 = uVar8;
          uStack_130 = uVar26;
          uStack_12c = uVar49;
          local_128 = uVar50;
          FUN_001a6c6c(&local_2d8,&uStack_1b0,&local_160);
          if (*(uint *)(iVar20 + iVar10) < 0x80000000) {
            FUN_001a6c6c(&uStack_1b0,(int)local_60 + *(uint *)(iVar20 + iVar10) * 0x40,&local_2d8);
            puVar13 = (undefined4 *)((int)local_60 + iVar34);
            *(ulonglong *)(puVar13 + 4) = CONCAT44(fStack_19c,local_1a0);
            *(ulonglong *)(puVar13 + 6) = CONCAT44(uStack_194,local_198);
            *puVar13 = uStack_1b0;
            puVar13[1] = uStack_1ac;
            puVar13[2] = uStack_1a8;
            puVar13[3] = fStack_1a4;
            *(ulonglong *)(puVar13 + 8) = CONCAT44(fStack_18c,local_190);
            *(ulonglong *)(puVar13 + 10) = CONCAT44(local_184,local_188);
            *(ulonglong *)(puVar13 + 0xc) = CONCAT44(fStack_17c,uStack_180);
            *(ulonglong *)(puVar13 + 0xe) = CONCAT44(local_174,fStack_178);
          }
          else {
            pfVar14 = (float *)((int)local_60 + iVar34);
            *(ulonglong *)(pfVar14 + 4) = CONCAT44(fStack_2c4,local_2c8);
            *(ulonglong *)(pfVar14 + 6) = CONCAT44(uStack_2bc,local_2c0);
            *pfVar14 = local_2d8;
            pfVar14[1] = local_2d4;
            pfVar14[2] = local_2d0;
            pfVar14[3] = local_2cc;
            *(ulonglong *)(pfVar14 + 8) = CONCAT44(uStack_2b4,local_2b8);
            *(ulonglong *)(pfVar14 + 10) = CONCAT44(uStack_2ac,local_2b0);
            *(ulonglong *)(pfVar14 + 0xc) = CONCAT44(local_2a4,uStack_2a8);
            *(ulonglong *)(pfVar14 + 0xe) = CONCAT44(local_29c,local_2a0);
          }
          iVar10 = iVar10 + 0xf0;
          iVar34 = iVar34 + 0x40;
          uVar19 = uVar19 + 1;
          iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0x84);
        } while (uVar19 < (uint)((*(int *)(*(int *)(iVar28 + 0x28) + 0x88) - iVar20 >> 4) *
                                -0x11111111));
      }
      iVar10 = FUN_004c6c28(iVar9);
      iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0xa8);
      iVar34 = *(int *)(iVar20 + 0x10);
      if (*(int *)(iVar20 + 0x14) != iVar34) {
        iVar18 = 0;
        uVar19 = 0;
        do {
          FUN_001a6c6c(&local_2d8,(int)local_60 + *(int *)(iVar34 + uVar19 * 4) * 0x40,
                       *(int *)(iVar20 + 0x1c) + iVar18);
          iVar20 = iVar10 + iVar18;
          uVar19 = uVar19 + 1;
          *(undefined4 *)(iVar20 + 0x2c) = local_2a0;
          *(float *)(iVar20 + 0x30) = local_2cc;
          *(undefined4 *)(iVar20 + 0x34) = uStack_2bc;
          *(undefined4 *)(iVar20 + 0x38) = uStack_2ac;
          *(float *)(iVar20 + 0x3c) = local_29c;
          *(undefined4 *)(iVar20 + 8) = local_2b8;
          *(undefined4 *)(iVar20 + 0xc) = uStack_2a8;
          *(float *)(iVar20 + 0x10) = local_2d4;
          *(float *)(iVar20 + 0x14) = fStack_2c4;
          *(undefined4 *)(iVar20 + 0x18) = uStack_2b4;
          *(undefined4 *)(iVar20 + 0x1c) = local_2a4;
          *(undefined4 *)(iVar20 + 0x24) = local_2c0;
          *(float *)(iVar20 + 0x28) = local_2b0;
          *(float *)(iVar20 + 4) = local_2c8;
          *(float *)(iVar20 + 0x20) = local_2d0;
          *(float *)(iVar10 + iVar18) = local_2d8;
          iVar18 = iVar18 + 0x40;
          iVar20 = *(int *)(*(int *)(iVar28 + 0x28) + 0xa8);
          iVar34 = *(int *)(iVar20 + 0x10);
        } while (uVar19 < (uint)(*(int *)(iVar20 + 0x14) - iVar34 >> 2));
      }
      FUN_004c6cbc(iVar9);
      *(undefined1 *)(iVar28 + 0x3e0) = 0;
      if (local_60 != 0.0) {
        fStack_5c = local_60;
        __wrap__ZdlPv();
      }
      goto LAB_00202838;
    }
    uVar7 = 1;
  }
  *(undefined1 *)(iVar28 + 0x3e0) = uVar7;
LAB_00202838:
  uVar6 = DAT_00688c30._4_4_;
  uVar5 = (undefined4)DAT_00688c30;
  uVar50 = DAT_00688c28._4_4_;
  uVar49 = (undefined4)DAT_00688c28;
  uVar4 = DAT_00688980;
  uVar3 = DAT_00688970;
  puVar13 = (undefined4 *)(iVar28 + 0x18);
  pvVar35 = (void *)*puVar13;
  *(undefined4 *)(iVar28 + 0x60) = 0x3fc00000;
  *(undefined4 *)(iVar28 + 100) = 0x3f533334;
  *(undefined4 *)(iVar28 + 0x68) = 0;
  uVar26 = DAT_00688988;
  uVar8 = DAT_00688978;
  *(undefined4 *)(iVar28 + 0x30) = 0x3f800000;
  *(undefined4 *)(iVar28 + 0x34) = 0;
  *(undefined4 *)(iVar28 + 0x50) = uVar49;
  *(undefined4 *)(iVar28 + 0x54) = uVar50;
  *(undefined4 *)(iVar28 + 0x58) = uVar5;
  *(undefined4 *)(iVar28 + 0x5c) = uVar6;
  *(undefined4 *)(iVar28 + 0x40) = uVar8;
  *(undefined4 *)(iVar28 + 0x4c) = uVar26;
  *(undefined8 *)(iVar28 + 0x38) = uVar3;
  *(undefined8 *)(iVar28 + 0x44) = uVar4;
  *(undefined4 *)(iVar28 + 0x2c) = 0;
  iVar10 = *(int *)(*(int *)(iVar28 + 0x28) + 0x7c) - *(int *)(*(int *)(iVar28 + 0x28) + 0x78) >> 3;
  if ((uint)((*(int *)(iVar28 + 0x20) - (int)pvVar35 >> 2) * 0x286bca1b) <
      (uint)(iVar10 * 0x38e38e39)) {
    if (0x35e50d7 < (uint)(iVar10 * 0x38e38e39)) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar20 = *(int *)(iVar28 + 0x1c);
    pvVar15 = (void *)__wrap__Znwj(iVar10 * -0x1c71c714);
    sVar25 = iVar20 - (int)pvVar35;
    if (0 < (int)sVar25) {
      memcpy(pvVar15,pvVar35,sVar25);
      pvVar35 = (void *)*puVar13;
    }
    *(void **)(iVar28 + 0x18) = pvVar15;
    *(size_t *)(iVar28 + 0x1c) = (int)pvVar15 + sVar25;
    *(void **)(iVar28 + 0x20) = (void *)(iVar10 * -0x1c71c714 + (int)pvVar15);
    if (pvVar35 != (void *)0x0) {
      __wrap__ZdlPv(pvVar35);
    }
  }
  fVar38 = 0.0;
  fVar39 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fVar40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar41 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_170 = 0x3f800000;
  uStack_180 = 0;
  uStack_194 = 0;
  uStack_1a8 = 0;
  pbVar30 = *(byte **)(*(int *)(iVar28 + 0x28) + 0x78);
  pbVar16 = *(byte **)(*(int *)(iVar28 + 0x28) + 0x7c);
  local_184 = 0x3f800000;
  local_198 = 0x3f800000;
  iStack_16c = 0;
  uStack_168 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0x3f800000;
  fStack_1a4 = fVar39;
  local_1a0 = fVar40;
  fStack_19c = fVar41;
  local_190 = fVar39;
  fStack_18c = fVar40;
  local_188 = fVar41;
  fStack_17c = fVar39;
  fStack_178 = fVar40;
  local_174 = fVar41;
  if (pbVar30 != pbVar16) {
    do {
      piVar21 = *(int **)(pbVar30 + 0xc);
      if (piVar21 == *(int **)(pbVar30 + 0x10)) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",
                     "%s:%d: Invariant failure (%s).Model has no surface. Check caller.",
                     "arvr/apps/SystemShell/VrShell/Src/Input/TrackedController.cpp",0x19a,
                     "!model.surfaces.empty()");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pfVar14 = (float *)(piVar21 + 0x14f);
      if ((piVar21[0x14f] == 0) &&
         (iVar10 = *(int *)(iVar28 + 0x28), *(int *)(iVar10 + 0x4c) != *(int *)(iVar10 + 0x48))) {
        local_2d8 = fVar38;
        local_2d4 = fVar39;
        local_2d0 = fVar40;
        local_2cc = fVar41;
        if (-1 < *piVar21) {
          iVar20 = *(int *)(*piVar21 * 0x9c + *(int *)(iVar10 + 0x6c) + 0xc);
          iVar10 = 0;
          if (iVar20 != 0) {
            iVar10 = *(int *)(iVar20 + 0xc);
          }
          if (iVar20 != 0 && iVar10 != 0) {
            local_2d8 = *(float *)(iVar10 + 0x14);
            local_2d4 = *(float *)(iVar10 + 0x18);
            local_2d0 = *(float *)(iVar10 + 0x1c);
            local_2cc = *(float *)(iVar10 + 0x20);
          }
        }
        *pfVar14 = local_2d8;
        piVar21[0x150] = (int)local_2d4;
        piVar21[0x151] = (int)local_2d0;
        piVar21[0x152] = (int)local_2cc;
        if (*pfVar14 == 0.0) {
          iVar18 = *(int *)(*(int *)(iVar28 + 0x28) + 0x48);
          iVar10 = *(int *)(iVar18 + 0x18);
          iVar20 = *(int *)(iVar18 + 0x1c);
          iVar34 = *(int *)(iVar18 + 0x20);
          *pfVar14 = *(float *)(iVar18 + 0x14);
          piVar21[0x150] = iVar10;
          piVar21[0x151] = iVar20;
          piVar21[0x152] = iVar34;
        }
      }
      if ((*pbVar30 & 1) == 0) {
        uVar19 = (uint)(*pbVar30 >> 1);
        pbVar31 = pbVar30 + 1;
      }
      else {
        uVar19 = *(uint *)(pbVar30 + 4);
        pbVar31 = *(byte **)(pbVar30 + 8);
      }
      if (0xf < (int)uVar19) {
        pbVar36 = pbVar31 + uVar19;
        pbVar17 = pbVar31;
        do {
          pbVar17 = memchr(pbVar17,0x62,uVar19 - 0xf);
          if (pbVar17 == (byte *)0x0) break;
          iVar10 = memcmp(pbVar17,"batteryIndicator",0x10);
          if (iVar10 == 0) {
            iVar10 = 0;
            if (pbVar17 != pbVar36) {
              iVar10 = (int)pbVar17 - (int)pbVar31;
            }
            if (pbVar17 != pbVar36 && iVar10 != -1) {
              FUN_00201a44(&local_2d8);
              memcpy(piVar21 + 0x15,&local_2d8,0x124);
              piVar21[0x6d] = (int)pfVar14;
              piVar21[0x5f] = 0x302;
              piVar21[0x60] = 0x303;
              piVar21[0x61] = 1;
              piVar21[0x62] = 1;
              piVar21[0x91] = iVar28 + 0x428;
              piVar21[0x88] = iVar28 + 0x418;
              piVar21[0x7f] = iVar9;
              piVar21[0x76] = iVar28 + 0x410;
              piVar21[0x73] = 0x2703;
              piVar21[0x67] = 2;
              iStack_16c = *(int *)(pbVar30 + 0xc);
              *(undefined1 *)(iVar28 + 0x438) = 1;
              iStack_16c = iStack_16c + 4;
              goto joined_r0x00202b24;
            }
            break;
          }
          pbVar17 = pbVar17 + 1;
          uVar19 = (int)pbVar36 - (int)pbVar17;
        } while (0xf < (int)uVar19);
      }
      FUN_00201984(&local_2d8);
      memcpy(piVar21 + 0x15,&local_2d8,0x124);
      piVar21[0x91] = iVar9;
      piVar21[0x88] = iVar28 + 0x44;
      piVar21[0x7f] = iVar28 + 0x38;
      piVar21[0x76] = iVar28 + 0x2c;
      piVar21[0x73] = 0x2703;
      piVar21[0x6d] = (int)pfVar14;
      uStack_298 = 0x3f800000;
      uStack_2ac = 0x3f800000;
      local_2c0 = 0x3f800000;
      local_290 = 0;
      local_2d8 = 0.0;
      local_2d4 = 1.0;
      iStack_294 = *(int *)(pbVar30 + 0xc) + 4;
      local_2d0 = fVar38;
      local_2cc = fVar39;
      FUN_00202c34(puVar13,&local_2d8);
joined_r0x00202b24:
      pbVar30 = pbVar30 + 0x48;
    } while (pbVar30 != pbVar16);
    if (iStack_16c != 0) {
      FUN_00202c34(puVar13,&uStack_1b0);
    }
  }
  FUN_003ed328(local_a0);
  if ((int)__stack_chk_guard == iStack_4c) {
                    /* WARNING: Could not recover jumptable at 0x00202b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00205bd0  FUN_00205bd0  size=344

undefined4 *
FUN_00205bd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00208804(param_1,param_4,1,&DAT_000d6a7c,param_5 ^ 1);
  *param_1 = &PTR_FUN_00205e28_1_00580114;
  uVar1 = FUN_002088da(param_1);
  FUN_00206d00(param_1 + 6,uVar1,param_2,param_6);
  FUN_00208930(param_1 + 0x36);
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x53] = 0;
  param_1[0x54] = uVar2;
  param_1[0x55] = uVar3;
  param_1[0x56] = uVar4;
  param_1[0x59] = 0;
  param_1[0x5a] = uVar2;
  param_1[0x5b] = uVar3;
  param_1[0x5c] = uVar4;
  param_1[0x5d] = 0;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar3;
  param_1[0x60] = uVar4;
  param_1[0x61] = 0;
  param_1[0x62] = uVar2;
  param_1[99] = uVar3;
  param_1[100] = uVar4;
  param_1[0x51] = 0;
  param_1[0x52] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x193) = 0;
  *(undefined4 *)((int)param_1 + 0x197) = uVar2;
  *(undefined4 *)((int)param_1 + 0x19b) = uVar3;
  *(undefined4 *)((int)param_1 + 0x19f) = uVar4;
  param_1[0x57] = 0;
  param_1[0x58] = 0x3f800000;
  param_1[0x36] = &PTR_LAB_001a2ab0_1_0057defc;
  FUN_00205d98(param_1 + 0x69,param_3);
  param_1[0xa4] = 3;
  param_1[0xa0] = 3;
  param_1[0x76] = 0x3f800000;
  param_1[0x77] = uVar1;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x7a] = uVar4;
  param_1[0x72] = uVar1;
  param_1[0x73] = uVar2;
  param_1[0x74] = uVar3;
  param_1[0x75] = uVar4;
  param_1[0x6d] = uVar1;
  param_1[0x6e] = uVar2;
  param_1[0x6f] = uVar3;
  param_1[0x70] = uVar4;
  param_1[0x87] = uVar1;
  param_1[0x88] = uVar2;
  param_1[0x89] = uVar3;
  param_1[0x8a] = uVar4;
  param_1[0x82] = uVar1;
  param_1[0x83] = uVar2;
  param_1[0x84] = uVar3;
  param_1[0x85] = uVar4;
  param_1[0x7d] = uVar1;
  param_1[0x7e] = uVar2;
  param_1[0x7f] = uVar3;
  param_1[0x80] = uVar4;
  param_1[0x97] = uVar1;
  param_1[0x98] = uVar2;
  param_1[0x99] = uVar3;
  param_1[0x9a] = uVar4;
  param_1[0x92] = uVar1;
  param_1[0x93] = uVar2;
  param_1[0x94] = uVar3;
  param_1[0x95] = uVar4;
  param_1[0x8d] = uVar1;
  param_1[0x8e] = uVar2;
  param_1[0x8f] = uVar3;
  param_1[0x90] = uVar4;
  param_1[0x71] = 0x3f800000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x6c] = 0x3f800000;
  param_1[0x86] = 0x3f800000;
  param_1[0x81] = 0x3f800000;
  param_1[0x9b] = 0x3f800000;
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0x96] = 0x3f800000;
  param_1[0x91] = 0x3f800000;
  param_1[0xa8] = 0;
  *(undefined2 *)(param_1 + 0xa7) = 0;
  param_1[0xa6] = 0x3f800000;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0x8c] = 0x3f800000;
  param_1[3] = 1;
  FUN_001d1f20(param_1[1]);
  FUN_00368680(param_1[2]);
  FUN_00207530(param_1 + 6);
  return param_1;
}


// ==== 00208530  FUN_00208530  size=62

void FUN_00208530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_5 + 0x40);
  uVar2 = __wrap__Znwj(0x2a8);
  FUN_00205bd0(uVar2,param_3,param_4,*(undefined4 *)(param_5 + 0x3c),cVar1 == '\0',param_6);
  *param_1 = uVar2;
  return;
}


// ==== 0020860c  FUN_0020860c  size=20

void FUN_0020860c(int param_1)

{
  FUN_001d1f20(*(undefined4 *)(param_1 + 4));
  FUN_00368680(*(undefined4 *)(param_1 + 8));
  return;
}


// ==== 001b1da4  _INIT_18  size=16

void _INIT_18(void)

{
  __cxa_atexit(0x1b1a15,&DAT_006873c4,&DAT_00594938);
  return;
}


// ==== 001ba51c  _INIT_23  size=216

void _INIT_23(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00687519 = 0;
  DAT_00687515 = 0x6c6c756e;
  DAT_00687514 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687514,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687520,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00687520,&DAT_00594938);
  DAT_006875e0 = FUN_001b8b8c();
  return;
}


// ==== 001ba708  _INIT_24  size=54

void _INIT_24(void)

{
  DAT_006875e9 = 0;
  DAT_006875e5 = 0x6c6c756e;
  DAT_006875e4 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006875e4,&DAT_00594938);
  DAT_006875f0 = FUN_001ba668();
  return;
}


// ==== 001bb2f4  _INIT_25  size=216

void _INIT_25(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006875f9 = 0;
  DAT_006875f5 = 0x6c6c756e;
  DAT_006875f4 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006875f4,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687600,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00687600,&DAT_00594938);
  DAT_006876c0 = FUN_001ba750();
  return;
}


// ==== 001bb4e0  _INIT_26  size=54

void _INIT_26(void)

{
  DAT_00687721 = 0;
  DAT_0068771d = 0x6c6c756e;
  DAT_0068771c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068771c,&DAT_00594938);
  DAT_00687728 = FUN_001bb440();
  return;
}


// ==== 001bbf70  _INIT_27  size=216

void _INIT_27(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00687731 = 0;
  DAT_0068772d = 0x6c6c756e;
  DAT_0068772c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068772c,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687738,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00687738,&DAT_00594938);
  DAT_006877f8 = FUN_001bb528();
  return;
}


// ==== 001bc15c  _INIT_28  size=54

void _INIT_28(void)

{
  DAT_00687805 = 0;
  DAT_00687801 = 0x6c6c756e;
  DAT_00687800 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687800,&DAT_00594938);
  DAT_0068780c = FUN_001bc0bc();
  return;
}


// ==== 001bcfc4  _INIT_29  size=236

void _INIT_29(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00687815 = 0;
  DAT_00687811 = 0x6c6c756e;
  DAT_00687810 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687810,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068781c,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068781c,&DAT_00594938);
  DAT_006878dc = FUN_001bc1a4();
  FUN_0024045c(&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e710,
               &PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e918,0);
  return;
}


// ==== 001bd1cc  _INIT_30  size=54

void _INIT_30(void)

{
  DAT_006878e5 = 0;
  DAT_006878e1 = 0x6c6c756e;
  DAT_006878e0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006878e0,&DAT_00594938);
  DAT_006878ec = FUN_001bd12c();
  return;
}


// ==== 001cf15c  _INIT_38  size=34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_38(void)

{
  if ((DAT_00687e08 & 1) != 0) {
    return;
  }
  _DAT_00687dfc = 0;
  DAT_00687e00 = 0;
  DAT_00687e04 = 0;
  DAT_00687e08 = 1;
  return;
}


// ==== 001d17c4  _INIT_39  size=204

void _INIT_39(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00687d35 = 0;
  DAT_00687d31 = 0x6c6c756e;
  DAT_00687d30 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00687d30,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687d3c,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00687d3c,&DAT_00594938);
  return;
}


// ==== 001d1968  _INIT_40  size=166

void _INIT_40(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00687e6c,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00687e6c,&DAT_00594938);
  return;
}


// ==== 001d3f88  _INIT_41  size=38

void _INIT_41(void)

{
  DAT_006881c9 = 0;
  DAT_006881c5 = 0x6c6c756e;
  DAT_006881c4 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006881c4,&DAT_00594938);
  return;
}


// ==== 001d6790  _INIT_42  size=38

void _INIT_42(void)

{
  DAT_006881d5 = 0;
  DAT_006881d1 = 0x6c6c756e;
  DAT_006881d0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006881d0,&DAT_00594938);
  return;
}


// ==== 001e1a10  _INIT_43  size=1334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_43(void)

{
  byte local_1b4;
  undefined *local_1b3;
  undefined2 local_1af;
  undefined4 local_1ac;
  undefined4 local_1a8;
  byte local_1a4;
  undefined4 local_1a3;
  undefined2 local_19f;
  undefined1 local_19d;
  undefined4 local_19c;
  undefined4 local_198;
  byte local_194;
  undefined4 local_193;
  undefined2 local_18f;
  undefined1 local_18d;
  undefined4 local_18c;
  undefined4 local_188;
  byte local_184;
  undefined4 local_183;
  undefined2 local_17f;
  undefined1 local_17d;
  undefined4 local_17c;
  undefined4 local_178;
  byte local_174;
  undefined7 local_173;
  undefined1 uStack_16c;
  undefined2 uStack_16b;
  undefined1 uStack_169;
  undefined4 local_168;
  byte local_164;
  undefined4 local_163;
  undefined2 local_15f;
  undefined1 local_15d;
  undefined4 local_15c;
  undefined4 local_158;
  byte local_154;
  undefined4 local_153;
  undefined2 local_14f;
  undefined1 local_14d;
  undefined4 local_14c;
  undefined4 local_148;
  byte local_144;
  undefined4 local_143;
  undefined2 local_13f;
  undefined1 local_13d;
  undefined4 local_13c;
  undefined4 local_138;
  byte local_134;
  undefined4 local_133;
  undefined2 local_12f;
  undefined1 local_12d;
  undefined4 local_12c;
  undefined4 local_128;
  byte local_124;
  undefined7 local_123;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_114;
  undefined4 local_113;
  undefined3 uStack_10f;
  uint local_10c;
  undefined4 local_108;
  byte local_104;
  undefined4 uStack_103;
  undefined3 uStack_ff;
  uint local_fc;
  undefined4 local_f8;
  byte local_f4;
  undefined4 uStack_f3;
  undefined3 uStack_ef;
  uint local_ec;
  undefined4 local_e8;
  byte local_e4;
  undefined4 uStack_e3;
  undefined3 uStack_df;
  uint local_dc;
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  char *local_cc;
  undefined4 local_c8;
  byte local_c4;
  undefined4 local_c3;
  undefined2 local_bf;
  undefined4 local_bc;
  undefined4 local_b8;
  byte local_b4;
  undefined4 local_b3;
  undefined2 local_af;
  undefined4 local_ac;
  undefined4 local_a8;
  byte local_a4;
  undefined4 local_a3;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined4 local_9c;
  undefined4 local_98;
  byte local_94;
  undefined4 local_93;
  undefined2 local_8f;
  undefined4 local_8c;
  undefined4 local_88;
  byte local_84;
  undefined7 local_83;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  undefined4 local_78;
  byte local_74;
  undefined4 local_73;
  undefined2 local_6f;
  undefined1 local_6d;
  undefined4 local_6c;
  undefined4 local_68;
  byte local_64;
  undefined4 local_63;
  undefined2 local_5f;
  undefined1 local_5d;
  undefined4 local_5c;
  undefined4 local_58;
  byte local_54;
  undefined4 local_53;
  undefined2 local_4f;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  byte local_44;
  undefined4 local_43;
  undefined2 local_3f;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  byte local_34;
  undefined7 local_33;
  undefined1 uStack_2c;
  undefined2 uStack_2b;
  undefined1 uStack_29;
  undefined4 local_28;
  
  DAT_00688305 = 0;
  DAT_00688301 = 0x6c6c756e;
  DAT_00688300 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00688300,&DAT_00594938);
  local_1b4 = 6;
  local_1b3 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00688238,&local_1b4,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_1b4 & 1) != 0) {
    __wrap__ZdlPv(local_1ac);
  }
  __cxa_atexit(0x1920bd,&DAT_00688238,&DAT_00594938);
  _DAT_00688340 = 0x8000000080000000;
  _DAT_00688348 = 0x3f3504f3bf3504f3;
  _DAT_00688330 = 0;
  _DAT_00688338 = 0x3f3504f33f3504f3;
  local_1b3 = (undefined *)0x73697277;
  local_1a3 = 0x6d756874;
  local_193 = 0x6d756874;
  local_183 = 0x6d756874;
  local_188 = 3;
  local_17f = 0x3362;
  local_178 = 4;
  local_173 = 0x6e5f626d756874;
  uStack_16c = 0x75;
  uStack_16b = 0x6c6c;
  local_168 = 5;
  local_15f = 0x3078;
  local_158 = 6;
  local_14f = 0x3178;
  local_148 = 7;
  local_13f = 0x3278;
  local_1a8 = 1;
  uStack_11b = 0x6c6c;
  local_163 = 0x65646e69;
  local_153 = 0x65646e69;
  local_143 = 0x65646e69;
  local_133 = 0x65646e69;
  local_1af = 0x74;
  local_113 = 0x6464696d;
  uStack_10f = 0x30656c;
  local_123 = 0x6e5f7865646e69;
  uStack_11c = 0x75;
  uStack_ff = 0x31656c;
  local_19f = 0x3162;
  uStack_ef = 0x32656c;
  local_138 = 8;
  local_198 = 2;
  local_12f = 0x3378;
  local_e8 = 0xd;
  local_18f = 0x3262;
  local_128 = 9;
  uStack_df = 0x33656c;
  local_1b4 = 10;
  local_1a4 = 0xc;
  local_194 = 0xc;
  local_19d = 0;
  local_184 = 0xc;
  local_18d = 0;
  local_174 = 0x14;
  local_17d = 0;
  local_164 = 0xc;
  uStack_169 = 0;
  local_154 = 0xc;
  local_15d = 0;
  local_144 = 0xc;
  local_14d = 0;
  local_134 = 0xc;
  local_13d = 0;
  local_124 = 0x14;
  local_12d = 0;
  local_114 = 0xe;
  uStack_119 = 0;
  local_118 = 10;
  local_104 = 0xe;
  local_10c = local_10c & 0xffffff00;
  local_108 = 0xb;
  uStack_103 = 0x6464696d;
  local_f4 = 0xe;
  local_f8 = 0xc;
  local_fc = local_fc & 0xffffff00;
  uStack_f3 = 0x6464696d;
  local_e4 = 0xe;
  local_ec = local_ec & 0xffffff00;
  uStack_e3 = 0x6464696d;
  local_d8 = 0xe;
  local_dc = local_dc & 0xffffff00;
  local_cc = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_cc,"middle_null",0xc);
  local_c8 = 0xf;
  local_c3 = 0x676e6972;
  local_b3 = 0x676e6972;
  local_a3 = 0x676e6972;
  local_93 = 0x676e6972;
  local_bf = 0x30;
  local_8f = 0x33;
  local_af = 0x31;
  local_88 = 0x13;
  local_9f = 0x32;
  local_6f = 0x3079;
  local_68 = 0x15;
  local_83 = 0x756e5f676e6972;
  uStack_7c = 0x6c;
  local_5f = 0x3179;
  uStack_7b = 0x6c;
  local_98 = 0x12;
  local_84 = 0x12;
  local_33 = 0x6e5f796b6e6970;
  uStack_2c = 0x75;
  uStack_2b = 0x6c6c;
  local_58 = 0x16;
  local_4f = 0x3279;
  local_73 = 0x6b6e6970;
  local_63 = 0x6b6e6970;
  local_53 = 0x6b6e6970;
  local_43 = 0x6b6e6970;
  local_48 = 0x17;
  local_38 = 0x18;
  local_d0 = 0xb;
  local_d4 = 0x11;
  local_c4 = 10;
  local_b4 = 10;
  local_b8 = 0x10;
  local_a4 = 10;
  local_a8 = 0x11;
  local_94 = 10;
  local_9e = 0;
  local_78 = 0x14;
  local_74 = 0xc;
  local_6d = 0;
  local_64 = 0xc;
  local_54 = 0xc;
  local_5d = 0;
  local_44 = 0xc;
  local_4d = 0;
  local_3f = 0x3379;
  local_34 = 0x14;
  local_3d = 0;
  uStack_29 = 0;
  local_28 = 0x19;
  FUN_001a3714(&DAT_0068830c,&local_1b4,0x19);
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_29,CONCAT21(uStack_2b,uStack_2c)));
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_64 & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  if ((local_74 & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_79,CONCAT21(uStack_7b,uStack_7c)));
  }
  if ((local_94 & 1) != 0) {
    __wrap__ZdlPv(local_8c);
  }
  if ((local_a4 & 1) != 0) {
    __wrap__ZdlPv(local_9c);
  }
  if ((local_b4 & 1) != 0) {
    __wrap__ZdlPv(local_ac);
  }
  if ((local_c4 & 1) != 0) {
    __wrap__ZdlPv(local_bc);
  }
  if ((local_d4 & 1) != 0) {
    __wrap__ZdlPv(local_cc);
  }
  if ((local_e4 & 1) != 0) {
    __wrap__ZdlPv(local_dc);
  }
  if ((local_f4 & 1) != 0) {
    __wrap__ZdlPv(local_ec);
  }
  if ((local_104 & 1) != 0) {
    __wrap__ZdlPv(local_fc);
  }
  if ((local_114 & 1) != 0) {
    __wrap__ZdlPv(local_10c);
  }
  if ((local_124 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_119,CONCAT21(uStack_11b,uStack_11c)));
  }
  if ((local_134 & 1) != 0) {
    __wrap__ZdlPv(local_12c);
  }
  if ((local_144 & 1) != 0) {
    __wrap__ZdlPv(local_13c);
  }
  if ((local_154 & 1) != 0) {
    __wrap__ZdlPv(local_14c);
  }
  if ((local_164 & 1) != 0) {
    __wrap__ZdlPv(local_15c);
  }
  if ((local_174 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_169,CONCAT21(uStack_16b,uStack_16c)));
  }
  if ((local_184 & 1) != 0) {
    __wrap__ZdlPv(local_17c);
  }
  if ((local_194 & 1) != 0) {
    __wrap__ZdlPv(local_18c);
  }
  if ((local_1a4 & 1) != 0) {
    __wrap__ZdlPv(local_19c);
  }
  if ((local_1b4 & 1) != 0) {
    __wrap__ZdlPv(local_1ac);
  }
  __cxa_atexit(&LAB_001d972a_1,&DAT_0068830c,&DAT_00594938);
  DAT_00688318 = 0;
  DAT_0068831c = 0;
  DAT_00688320 = 0;
  __cxa_atexit(&LAB_0019c568_1,&DAT_00688318,&DAT_00594938);
  return;
}


// ==== 001ebcf0  _INIT_47  size=58

void _INIT_47(void)

{
  DAT_00688495 = 0;
  DAT_00688491 = 0x6c6c756e;
  DAT_00688490 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00688490,&DAT_00594938);
  DAT_006884a0 = 0x3f80000000000000;
  DAT_006884a8 = 0x3f80000000000000;
  return;
}


// ==== 002041b4  _INIT_54  size=34

void _INIT_54(void)

{
  if ((DAT_00688c38 & 1) != 0) {
    return;
  }
  DAT_00688c28._0_4_ = 0;
  DAT_00688c28._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00688c30._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00688c30._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00688c38 = 1;
  return;
}


// ==== 00208440  _INIT_56  size=116

void _INIT_56(void)

{
  DAT_00689054 = 8;
  DAT_00689059 = 0;
  DAT_00689055 = 0x6c6c756e;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689054,&DAT_00594938);
  DAT_006890a0 = 0x3ef3f1203e7e160e;
  DAT_006890a8 = 0x3ed948133f800000;
  DAT_00689090 = 0x3e6495e13d810b63;
  DAT_00689098 = 0x3ed948133f1732cf;
  DAT_00689080 = 0x3f8000003f800000;
  DAT_00689088 = 0x3e8054ac3f800000;
  DAT_00689070 = 0x3d75c28f3ccccccd;
  DAT_00689078 = 0xbd75c28fbccccccd;
  DAT_00689060 = 0x3d75c28fbc75c28f;
  DAT_00689068 = 0xbd75c28f3c75c28f;
  return;
}


// ==== 002085a8  _INIT_57  size=38

void _INIT_57(void)

{
  DAT_006890b5 = 0;
  DAT_006890b1 = 0x6c6c756e;
  DAT_006890b0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006890b0,&DAT_00594938);
  return;
}


// ==== 002185e4  _INIT_63  size=204

void _INIT_63(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006892f5 = 0;
  DAT_006892f1 = 0x6c6c756e;
  DAT_006892f0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006892f0,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_006892fc,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_006892fc,&DAT_00594938);
  return;
}


// ==== 00218b30  _INIT_64  size=204

void _INIT_64(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006893c1 = 0;
  DAT_006893bd = 0x6c6c756e;
  DAT_006893bc = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006893bc,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_006893c8,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_006893c8,&DAT_00594938);
  return;
}


// ==== 00218d84  _INIT_65  size=216

void _INIT_65(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068948d = 0;
  DAT_00689489 = 0x6c6c756e;
  DAT_00689488 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689488,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689494,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689494,&DAT_00594938);
  DAT_00689554 = FUN_00218c6c();
  return;
}


// ==== 002190f4  _INIT_66  size=54

void _INIT_66(void)

{
  DAT_0068955d = 0;
  DAT_00689559 = 0x6c6c756e;
  DAT_00689558 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689558,&DAT_00594938);
  DAT_00689564 = FUN_00218ed0();
  return;
}


// ==== 002192f4  _INIT_67  size=216

void _INIT_67(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068956d = 0;
  DAT_00689569 = 0x6c6c756e;
  DAT_00689568 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689568,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689574,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689574,&DAT_00594938);
  DAT_00689634 = FUN_002191a0();
  return;
}


// ==== 0021a058  _INIT_68  size=204

void _INIT_68(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068963d = 0;
  DAT_00689639 = 0x6c6c756e;
  DAT_00689638 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689638,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689644,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689644,&DAT_00594938);
  return;
}


// ==== 0021a934  _INIT_69  size=204

void _INIT_69(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689709 = 0;
  DAT_00689705 = 0x6c6c756e;
  DAT_00689704 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689704,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689710,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689710,&DAT_00594938);
  return;
}


// ==== 0021b29c  _INIT_70  size=204

void _INIT_70(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006897d5 = 0;
  DAT_006897d1 = 0x6c6c756e;
  DAT_006897d0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006897d0,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_006897dc,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_006897dc,&DAT_00594938);
  return;
}


// ==== 0021bbd4  _INIT_71  size=204

void _INIT_71(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_006898a1 = 0;
  DAT_0068989d = 0x6c6c756e;
  DAT_0068989c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068989c,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_006898a8,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_006898a8,&DAT_00594938);
  return;
}


// ==== 0021bf74  _INIT_72  size=216

void _INIT_72(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068996d = 0;
  DAT_00689969 = 0x6c6c756e;
  DAT_00689968 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689968,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689974,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689974,&DAT_00594938);
  DAT_00689a34 = FUN_0021bd98();
  return;
}


// ==== 0021c1cc  _INIT_73  size=216

void _INIT_73(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689a3d = 0;
  DAT_00689a39 = 0x6c6c756e;
  DAT_00689a38 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689a38,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689a44,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689a44,&DAT_00594938);
  DAT_00689b04 = FUN_0021c0c0();
  return;
}


// ==== 0021c414  _INIT_74  size=54

void _INIT_74(void)

{
  DAT_00689b0d = 0;
  DAT_00689b09 = 0x6c6c756e;
  DAT_00689b08 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689b08,&DAT_00594938);
  DAT_00689b14 = FUN_0021c318();
  return;
}


// ==== 0021c678  _INIT_75  size=54

void _INIT_75(void)

{
  DAT_00689b1d = 0;
  DAT_00689b19 = 0x6c6c756e;
  DAT_00689b18 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689b18,&DAT_00594938);
  DAT_00689b24 = FUN_0021c45c();
  return;
}


// ==== 0021c7c0  _INIT_76  size=54

void _INIT_76(void)

{
  DAT_00689b2d = 0;
  DAT_00689b29 = 0x6c6c756e;
  DAT_00689b28 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689b28,&DAT_00594938);
  DAT_00689b34 = FUN_0021c6c0();
  return;
}


// ==== 0021c948  _INIT_77  size=54

void _INIT_77(void)

{
  DAT_00689b3d = 0;
  DAT_00689b39 = 0x6c6c756e;
  DAT_00689b38 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689b38,&DAT_00594938);
  DAT_00689b44 = FUN_0021c808();
  return;
}


// ==== 0021cac4  _INIT_78  size=216

void _INIT_78(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689b4d = 0;
  DAT_00689b49 = 0x6c6c756e;
  DAT_00689b48 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689b48,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689b54,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689b54,&DAT_00594938);
  DAT_00689c14 = FUN_0021c990();
  return;
}


// ==== 0021d38c  _INIT_79  size=204

void _INIT_79(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689c1d = 0;
  DAT_00689c19 = 0x6c6c756e;
  DAT_00689c18 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689c18,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689c24,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689c24,&DAT_00594938);
  return;
}


// ==== 0021dbe4  _INIT_80  size=204

void _INIT_80(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689ce9 = 0;
  DAT_00689ce5 = 0x6c6c756e;
  DAT_00689ce4 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689ce4,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689cf0,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689cf0,&DAT_00594938);
  return;
}


// ==== 0021e4a4  _INIT_81  size=204

void _INIT_81(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689db5 = 0;
  DAT_00689db1 = 0x6c6c756e;
  DAT_00689db0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689db0,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689dbc,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689dbc,&DAT_00594938);
  return;
}


// ==== 0021e6d4  _INIT_82  size=216

void _INIT_82(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689e81 = 0;
  DAT_00689e7d = 0x6c6c756e;
  DAT_00689e7c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689e7c,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689e88,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689e88,&DAT_00594938);
  DAT_00689f48 = FUN_0021e5e0();
  return;
}


// ==== 0021ee98  _INIT_83  size=204

void _INIT_83(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_00689f51 = 0;
  DAT_00689f4d = 0x6c6c756e;
  DAT_00689f4c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689f4c,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00689f58,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_00689f58,&DAT_00594938);
  return;
}


// ==== 0021f0f8  _INIT_84  size=54

void _INIT_84(void)

{
  DAT_0068a01d = 0;
  DAT_0068a019 = 0x6c6c756e;
  DAT_0068a018 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a018,&DAT_00594938);
  DAT_0068a024 = FUN_0021efd4();
  return;
}


// ==== 00220a28  _INIT_85  size=216

void _INIT_85(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a02d = 0;
  DAT_0068a029 = 0x6c6c756e;
  DAT_0068a028 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a028,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a034,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a034,&DAT_00594938);
  DAT_0068a0f4 = FUN_0021f140();
  return;
}


// ==== 00222d90  _INIT_86  size=164

void _INIT_86(void)

{
  undefined4 uVar1;
  
  DAT_0068a0f9 = 0x6c6c756e;
  DAT_0068a0f8 = 8;
  DAT_0068a0fd = 0;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a0f8,&DAT_00594938);
  DAT_0068a118 = 0x3e99999a;
  DAT_0068a11c = 0;
  DAT_0068a12c = 0x3c23d70a;
  DAT_0068a130 = 0x3c23d70a;
  DAT_0068a108 = 0x3dcccccd;
  DAT_0068a110 = 0x3e19999a;
  DAT_0068a128 = 1;
  DAT_0068a120 = 1;
  DAT_0068a124 = 0x3c23d70a;
  uVar1 = FUN_003dbd00();
  FUN_003d8114(&DAT_0068a138,0x3e4ccccd,uVar1);
  DAT_0068a168 = 1;
  DAT_0068a16c = 0x3ca3d70a;
  DAT_0068a170 = 0x3ca3d70a;
  DAT_0068a164 = 0x3c23d70a;
  DAT_0068a160 = 0;
  __cxa_atexit(0x220b75,&DAT_0068a108,&DAT_00594938);
  return;
}


// ==== 00222f54  _INIT_87  size=54

void _INIT_87(void)

{
  DAT_0068a17d = 0;
  DAT_0068a179 = 0x6c6c756e;
  DAT_0068a178 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a178,&DAT_00594938);
  DAT_0068a184 = FUN_00222e64();
  return;
}


// ==== 002239b8  _INIT_88  size=204

void _INIT_88(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a18d = 0;
  DAT_0068a189 = 0x6c6c756e;
  DAT_0068a188 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a188,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a194,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a194,&DAT_00594938);
  return;
}


// ==== 00223bf0  _INIT_89  size=54

void _INIT_89(void)

{
  DAT_0068a259 = 0;
  DAT_0068a255 = 0x6c6c756e;
  DAT_0068a254 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a254,&DAT_00594938);
  DAT_0068a260 = FUN_00223af4();
  return;
}


// ==== 002280a8  _INIT_90  size=204

void _INIT_90(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a269 = 0;
  DAT_0068a265 = 0x6c6c756e;
  DAT_0068a264 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a264,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a270,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a270,&DAT_00594938);
  return;
}


// ==== 00228bec  _INIT_91  size=38

void _INIT_91(void)

{
  DAT_0068a335 = 0;
  DAT_0068a331 = 0x6c6c756e;
  DAT_0068a330 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a330,&DAT_00594938);
  return;
}


// ==== 00228d34  _INIT_92  size=216

void _INIT_92(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a341 = 0;
  DAT_0068a33d = 0x6c6c756e;
  DAT_0068a33c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a33c,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a348,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a348,&DAT_00594938);
  DAT_0068a408 = FUN_00228c20();
  return;
}


// ==== 00228fc4  _INIT_93  size=216

void _INIT_93(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a411 = 0;
  DAT_0068a40d = 0x6c6c756e;
  DAT_0068a40c = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a40c,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a418,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a418,&DAT_00594938);
  DAT_0068a4d8 = FUN_00228e80();
  return;
}


// ==== 002298f0  _INIT_94  size=204

void _INIT_94(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a4e1 = 0;
  DAT_0068a4dd = 0x6c6c756e;
  DAT_0068a4dc = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a4dc,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a4e8,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a4e8,&DAT_00594938);
  return;
}


// ==== 0022a168  _INIT_95  size=204

void _INIT_95(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a5ad = 0;
  DAT_0068a5a9 = 0x6c6c756e;
  DAT_0068a5a8 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a5a8,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a5b4,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a5b4,&DAT_00594938);
  return;
}


// ==== 0022a3a0  _INIT_96  size=54

void _INIT_96(void)

{
  DAT_0068a679 = 0;
  DAT_0068a675 = 0x6c6c756e;
  DAT_0068a674 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a674,&DAT_00594938);
  DAT_0068a680 = FUN_0022a2a4();
  return;
}


// ==== 0022a500  _INIT_97  size=54

void _INIT_97(void)

{
  DAT_0068a689 = 0;
  DAT_0068a685 = 0x6c6c756e;
  DAT_0068a684 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a684,&DAT_00594938);
  DAT_0068a690 = FUN_0022a3e8();
  return;
}


// ==== 0022ad90  _INIT_98  size=204

void _INIT_98(void)

{
  byte local_24;
  undefined *local_23;
  undefined4 local_1c;
  
  DAT_0068a699 = 0;
  DAT_0068a695 = 0x6c6c756e;
  DAT_0068a694 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_0068a694,&DAT_00594938);
  local_24 = 6;
  local_23 = &DAT_00656e4f;
  FUN_001919b4(&DAT_0068a6a0,&local_24,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_24 & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  __cxa_atexit(0x1920bd,&DAT_0068a6a0,&DAT_00594938);
  return;
}


// ==== 001b1dc0  FUN_001b1dc0  size=122

int FUN_001b1dc0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_006873d4 == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_0025dc98();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e2a8,
                 "InputAssetSystem","Shell",0,&local_24,iVar2,&LAB_001b2358_1);
    DAT_006873d4 = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_006873d4;
    }
  }
  return DAT_006873d4;
}


// ==== 001b992c  FUN_001b992c  size=136

void FUN_001b992c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x3f];
  *param_1 = &PTR_FUN_001b992c_1_0057e464;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (param_1[0x35] != 0) {
    param_1[0x36] = param_1[0x35];
    __wrap__ZdlPv();
  }
  if (param_1[0x32] != 0) {
    param_1[0x33] = param_1[0x32];
    __wrap__ZdlPv();
  }
  if (param_1[0x2f] != 0) {
    param_1[0x30] = param_1[0x2f];
    __wrap__ZdlPv();
  }
  if (param_1[0x2c] != 0) {
    param_1[0x2d] = param_1[0x2c];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 001b99b8  FUN_001b99b8  size=140

void FUN_001b99b8(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x3f];
  *param_1 = &PTR_FUN_001b992c_1_0057e464;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (param_1[0x35] != 0) {
    param_1[0x36] = param_1[0x35];
    __wrap__ZdlPv();
  }
  if (param_1[0x32] != 0) {
    param_1[0x33] = param_1[0x32];
    __wrap__ZdlPv();
  }
  if (param_1[0x2f] != 0) {
    param_1[0x30] = param_1[0x2f];
    __wrap__ZdlPv();
  }
  if (param_1[0x2c] != 0) {
    param_1[0x2d] = param_1[0x2c];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001b9a50  FUN_001b9a50  size=216

void FUN_001b9a50(undefined4 *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  void *__src;
  
  pvVar4 = (void *)*param_1;
  iVar2 = param_1[2];
  sVar5 = (int)param_3 - (int)param_2;
  uVar3 = (int)sVar5 >> 4;
  if (uVar3 <= (uint)(iVar2 - (int)pvVar4 >> 4)) {
    uVar1 = param_1[1] - (int)pvVar4 >> 4;
    __src = param_3;
    if (uVar1 < uVar3) {
      __src = (void *)((int)param_2 + (param_1[1] - (int)pvVar4));
    }
    sVar5 = (int)__src - (int)param_2;
    if (sVar5 != 0) {
      memmove(pvVar4,param_2,sVar5);
    }
    if (uVar1 < uVar3) {
      pvVar4 = (void *)param_1[1];
      sVar5 = (int)param_3 - (int)__src;
      if (0 < (int)sVar5) {
        memcpy(pvVar4,__src,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
    param_1[1] = (int)pvVar4 + sVar5;
    return;
  }
  if (pvVar4 != (void *)0x0) {
    param_1[1] = pvVar4;
    __wrap__ZdlPv(pvVar4);
    iVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (int)sVar5) {
    if (uVar3 <= (uint)(iVar2 >> 3)) {
      uVar3 = iVar2 >> 3;
    }
    if (0x7fffffe < (uint)(iVar2 >> 4)) {
      uVar3 = 0xfffffff;
    }
    if (uVar3 < 0x10000000) {
      pvVar4 = (void *)__wrap__Znwj(uVar3 << 4);
      *param_1 = pvVar4;
      param_1[1] = pvVar4;
      param_1[2] = (void *)((int)pvVar4 + uVar3 * 0x10);
      if (0 < (int)sVar5) {
        memcpy(pvVar4,param_2,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 001b9b28  FUN_001b9b28  size=272

void FUN_001b9b28(undefined4 *param_1,void *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  void *__src;
  void *pvVar5;
  
  sVar4 = (int)param_3 - (int)param_2;
  pvVar5 = (void *)*param_1;
  iVar1 = param_1[2];
  uVar3 = ((int)sVar4 >> 2) * -0x55555555;
  iVar2 = iVar1 - (int)pvVar5 >> 2;
  if (uVar3 < (uint)(iVar2 * -0x55555555) || uVar3 + iVar2 * 0x55555555 == 0) {
    iVar1 = param_1[1] - (int)pvVar5 >> 2;
    __src = param_3;
    if ((uint)(iVar1 * -0x55555555) <= uVar3 && uVar3 + iVar1 * 0x55555555 != 0) {
      __src = (void *)((int)param_2 + (param_1[1] - (int)pvVar5));
    }
    sVar4 = (int)__src - (int)param_2;
    if (sVar4 != 0) {
      memmove(pvVar5,param_2,sVar4);
    }
    if ((uint)(iVar1 * -0x55555555) <= uVar3 && uVar3 + iVar1 * 0x55555555 != 0) {
      pvVar5 = (void *)param_1[1];
      sVar4 = (int)param_3 - (int)__src;
      if (0 < (int)sVar4) {
        memcpy(pvVar5,__src,sVar4);
        pvVar5 = (void *)((int)pvVar5 + (sVar4 / 0xc) * 0xc);
      }
      param_1[1] = pvVar5;
      return;
    }
    param_1[1] = (int)pvVar5 + sVar4;
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    __wrap__ZdlPv(pvVar5);
    iVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar3 < 0x15555556) {
    iVar1 = iVar1 >> 2;
    if (uVar3 < (uint)(iVar1 * 0x55555556) || uVar3 + iVar1 * -0x55555556 == 0) {
      uVar3 = iVar1 * 0x55555556;
    }
    if (0xaaaaaa9 < (uint)(iVar1 * -0x55555555)) {
      uVar3 = 0x15555555;
    }
    if (uVar3 < 0x15555556) {
      pvVar5 = (void *)__wrap__Znwj(uVar3 * 0xc);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((int)pvVar5 + uVar3 * 0xc);
      if (0 < (int)sVar4) {
        memcpy(pvVar5,param_2,sVar4);
        pvVar5 = (void *)((int)pvVar5 + (sVar4 / 0xc) * 0xc);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 001b9cfe  FUN_001b9cfe  size=48

bool FUN_001b9cfe(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char local_11;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = FUN_00262c9c(*(undefined4 *)(param_2 + 0xc),&local_11,1);
  if (iVar1 == 1) {
    *(bool *)(param_3 + iVar2) = local_11 != '\0';
  }
  return iVar1 == 1;
}


// ==== 001b9d2e  FUN_001b9d2e  size=42

undefined4 FUN_001b9d2e(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char acStack_24 [4];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  char *pcStack_14;
  
  puVar6 = (undefined1 *)(param_3 + *(int *)(param_1 + 0x4c));
  iVar3 = FUN_001b9d6c(param_2,puVar6);
  if (iVar3 == 0) {
    return 1;
  }
  if (iVar3 == 2) {
    return 0;
  }
  uStack_18 = 0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  acStack_24[0] = '\x01';
  iVar3 = FUN_0024fcac(*param_2,acStack_24);
  if (iVar3 != 0) {
    iVar3 = FUN_0024fb7c(acStack_24);
    if (iVar3 != 0) {
      if (acStack_24[0] == '\0') {
        uVar5 = __wrap___cxa_allocate_exception(0x20);
        FUN_00251a90();
                    /* WARNING: Subroutine does not return */
        __wrap___cxa_throw(uVar5,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_00590198,
                           &LAB_0054027c_1);
      }
      pcStack_14 = acStack_24;
      uVar2 = FUN_00253538(&pcStack_14);
      *puVar6 = uVar2;
      FUN_002502fc(*param_2);
      uVar5 = 1;
      goto LAB_00250ec2;
    }
  }
  uVar5 = 0;
LAB_00250ec2:
  if (piStack_1c != (int *)0x0) {
    piVar4 = piStack_1c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piStack_1c + 8))(piStack_1c);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  return uVar5;
}


// ==== 001b9d6c  FUN_001b9d6c  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001b9d6c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *local_24;
  uint local_20 [3];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  iVar1 = FUN_00250650(param_1,local_20);
  if (iVar1 != 0) {
    uVar2 = FUN_00250a4c(param_1);
    FUN_002516a4();
    uVar3 = FUN_002516a4();
    iVar1 = FUN_00196278(uVar3,local_20);
    if (iVar1 == 0) {
      uVar3 = 2;
LAB_001b9dd2:
      FUN_00250d82(param_1,uVar2);
      goto LAB_001b9e34;
    }
    local_24 = (int *)__wrap__Znwj(8);
    *(undefined1 *)(local_24 + 1) = 0;
    *local_24 = (int)FUN_0057e51c;
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x18))(param_1,&local_24);
    if (iVar1 != 0) {
      if (local_24 == (int *)0x0) {
        puVar4 = &__wrap__ZTIv;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(*local_24 + 8))();
      }
      if (((((char *)puVar4[1] == ___wrap__ZNSt9bad_allocD1Ev) ||
           (iVar1 = strcmp((char *)puVar4[1],___wrap__ZNSt9bad_allocD1Ev), iVar1 == 0)) &&
          (local_24 != (int *)0x0)) &&
         (puVar5 = (undefined1 *)(**(code **)(*local_24 + 0x18))(), puVar5 != (undefined1 *)0x0)) {
        *param_2 = *puVar5;
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))();
        }
        uVar3 = 0;
        goto LAB_001b9dd2;
      }
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    FUN_00250da0(param_1,uVar2);
    FUN_002507cc(param_1);
  }
  uVar3 = 1;
LAB_001b9e34:
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_20[2]);
  }
  return uVar3;
}


// ==== 001b9e98  FUN_001b9e98  size=8

undefined * FUN_001b9e98(void)

{
  return &__wrap__ZTIb;
}


// ==== 001b9ea4  FUN_001b9ea4  size=26

void FUN_001b9ea4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(param_1 + 4);
  *puVar1 = FUN_0057e51c;
  return;
}


// ==== 001b9ec4  FUN_001b9ec4  size=8

void FUN_001b9ec4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 001b9ecc  FUN_001b9ecc  size=4

int FUN_001b9ecc(int param_1)

{
  return param_1 + 4;
}


// ==== 001b9ed0  FUN_001b9ed0  size=164

void FUN_001b9ed0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int *local_1c;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar1 * -0x3d70a3d7 + 1;
  if (0x147ae14 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  piVar4 = param_1 + 2;
  iVar2 = param_1[2] - *param_1 >> 3;
  if (uVar3 <= (uint)(iVar2 * -0x7ae147ae)) {
    uVar3 = iVar2 * -0x7ae147ae;
  }
  if (0xa3d709 < (uint)(iVar2 * -0x3d70a3d7)) {
    uVar3 = 0x147ae14;
  }
  local_1c = piVar4;
  if (uVar3 == 0) {
    local_2c = 0;
  }
  else {
    if (0x147ae14 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_2c = __wrap__Znwj(uVar3 * 200);
  }
  iStack_28 = iVar1 * 8 + local_2c;
  iStack_20 = uVar3 * 200 + local_2c;
  local_24 = iStack_28;
  FUN_001b9f88(piVar4,iStack_28,param_2);
  local_24 = local_24 + 200;
  FUN_001ba100(param_1,&local_2c);
  FUN_001ba20e(&local_2c);
  return;
}


// ==== 001b9f88  FUN_001b9f88  size=76

void FUN_001b9f88(undefined4 param_1,void *param_2,void *param_3)

{
  memcpy(param_2,param_3,0x98);
  FUN_001ba010((int)param_2 + 0x98,(int)param_3 + 0x98);
  FUN_001ba078((int)param_2 + 0xa4,(int)param_3 + 0xa4);
  FUN_001ba010((int)param_2 + 0xb0,(int)param_3 + 0xb0);
  FUN_001ba078((int)param_2 + 0xbc,(int)param_3 + 0xbc);
  return;
}


// ==== 001ba010  FUN_001ba010  size=84

undefined4 * FUN_001ba010(undefined4 *param_1,int *param_2)

{
  void *__dest;
  size_t __n;
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = param_2[1] - *param_2;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj(iVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + (iVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 001ba078  FUN_001ba078  size=116

undefined4 * FUN_001ba078(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    if (0x15555555 < (uint)(iVar1 * -0x55555555)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + (__n / 0xc) * 0xc);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 001ba100  FUN_001ba100  size=270

void FUN_001ba100(int *param_1,undefined4 *param_2)

{
  void *__src;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  iVar1 = param_2[1];
  if (pvVar2 != pvVar3) {
    do {
      __src = (void *)((int)pvVar2 + -200);
      memcpy((void *)(iVar1 + -200),__src,0x98);
      *(undefined4 *)(iVar1 + -0x30) = 0;
      *(undefined4 *)(iVar1 + -0x2c) = 0;
      *(undefined4 *)(iVar1 + -0x28) = 0;
      *(undefined4 *)(iVar1 + -0x30) = *(undefined4 *)((int)pvVar2 + -0x30);
      *(undefined4 *)(iVar1 + -0x2c) = *(undefined4 *)((int)pvVar2 + -0x2c);
      *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)((int)pvVar2 + -0x28);
      *(undefined4 *)((int)pvVar2 + -0x30) = 0;
      *(undefined4 *)((int)pvVar2 + -0x2c) = 0;
      *(undefined4 *)((int)pvVar2 + -0x28) = 0;
      *(undefined4 *)(iVar1 + -0x1c) = 0;
      *(undefined4 *)(iVar1 + -0x24) = 0;
      *(undefined4 *)(iVar1 + -0x20) = 0;
      *(undefined4 *)(iVar1 + -0x24) = *(undefined4 *)((int)pvVar2 + -0x24);
      *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)pvVar2 + -0x20);
      *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)((int)pvVar2 + -0x1c);
      *(undefined4 *)((int)pvVar2 + -0x24) = 0;
      *(undefined4 *)((int)pvVar2 + -0x20) = 0;
      *(undefined4 *)((int)pvVar2 + -0x1c) = 0;
      *(undefined4 *)(iVar1 + -0x10) = 0;
      *(undefined4 *)(iVar1 + -0x18) = 0;
      *(undefined4 *)(iVar1 + -0x14) = 0;
      *(undefined4 *)(iVar1 + -0x18) = *(undefined4 *)((int)pvVar2 + -0x18);
      *(undefined4 *)(iVar1 + -0x14) = *(undefined4 *)((int)pvVar2 + -0x14);
      *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)((int)pvVar2 + -0x10);
      *(undefined4 *)((int)pvVar2 + -0x18) = 0;
      *(undefined4 *)((int)pvVar2 + -0x14) = 0;
      *(undefined4 *)((int)pvVar2 + -0x10) = 0;
      *(undefined4 *)(iVar1 + -4) = 0;
      *(undefined4 *)(iVar1 + -0xc) = 0;
      *(undefined4 *)(iVar1 + -8) = 0;
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)((int)pvVar2 + -0xc);
      *(undefined4 *)(iVar1 + -8) = *(undefined4 *)((int)pvVar2 + -8);
      *(undefined4 *)(iVar1 + -4) = *(undefined4 *)((int)pvVar2 + -4);
      *(undefined4 *)((int)pvVar2 + -0xc) = 0;
      *(undefined4 *)((int)pvVar2 + -8) = 0;
      *(undefined4 *)((int)pvVar2 + -4) = 0;
      iVar1 = param_2[1] + -200;
      param_2[1] = iVar1;
      pvVar2 = __src;
    } while (pvVar3 != __src);
    pvVar3 = (void *)*param_1;
  }
  *param_1 = iVar1;
  param_2[1] = pvVar3;
  iVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 001ba20e  FUN_001ba20e  size=102

int * FUN_001ba20e(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  while (iVar2 != iVar1) {
    param_1[2] = iVar2 + -200;
    if (*(int *)(iVar2 + -0xc) != 0) {
      *(int *)(iVar2 + -8) = *(int *)(iVar2 + -0xc);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + -0x18) != 0) {
      *(int *)(iVar2 + -0x14) = *(int *)(iVar2 + -0x18);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + -0x24) != 0) {
      *(int *)(iVar2 + -0x20) = *(int *)(iVar2 + -0x24);
      __wrap__ZdlPv();
    }
    if (*(int *)(iVar2 + -0x30) != 0) {
      *(int *)(iVar2 + -0x2c) = *(int *)(iVar2 + -0x30);
      __wrap__ZdlPv();
    }
    iVar2 = param_1[2];
  }
  if (*param_1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001ba274  FUN_001ba274  size=190

void FUN_001ba274(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  
  iVar3 = param_1[1];
  if (param_2 <= (uint)(param_1[2] - iVar3 >> 4)) {
    if (param_2 != 0) {
      FUN_0057a3f4(iVar3,param_2 << 4);
      iVar3 = iVar3 + param_2 * 0x10;
    }
    param_1[1] = iVar3;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar3 - (int)__src;
  uVar4 = param_2 + ((int)__n >> 4);
  if (0xfffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - (int)__src;
  uVar1 = iVar3 >> 3;
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (0x7fffffe < (uint)(iVar3 >> 4)) {
    uVar4 = 0xfffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0xfffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 4);
  }
  pvVar2 = (void *)((int)__dest + ((int)__n >> 4) * 0x10);
  FUN_0057a3f4(pvVar2,param_2 << 4);
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = __dest;
  param_1[1] = (void *)((int)pvVar2 + param_2 * 0x10);
  param_1[2] = (void *)((int)__dest + uVar4 * 0x10);
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001ba338  FUN_001ba338  size=290

void FUN_001ba338(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  void *__src;
  
  iVar2 = param_1[1];
  if (param_2 <= (uint)((param_1[2] - iVar2 >> 2) * -0x55555555)) {
    if (param_2 != 0) {
      iVar1 = ((param_2 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
      FUN_0057a3f4(iVar2,iVar1);
      iVar2 = iVar2 + iVar1;
    }
    param_1[1] = iVar2;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar2 - (int)__src;
  uVar3 = ((int)__n >> 2) * -0x55555555 + param_2;
  if (0x15555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - (int)__src >> 2;
  if (uVar3 <= (uint)(iVar2 * 0x55555556)) {
    uVar3 = iVar2 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar2 * -0x55555555)) {
    uVar3 = 0x15555555;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x15555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0xc);
  }
  iVar4 = iVar2 + ((int)__n >> 2) * 4;
  iVar1 = ((param_2 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
  FUN_0057a3f4(iVar4,iVar1);
  if (0 < (int)__n) {
    memcpy((void *)(iVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (void *)(iVar4 - __n);
  param_1[1] = iVar4 + iVar1;
  param_1[2] = iVar2 + uVar3 * 0xc;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001ba460  FUN_001ba460  size=166

void FUN_001ba460(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  uVar1 = FUN_00228c20();
  puVar2 = (uint *)FUN_0023f938(param_2,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (puVar2[1] - *puVar2 == 0) {
    return;
  }
  FUN_001a6978(param_1,(int)(puVar2[1] - *puVar2) >> 2);
  puVar12 = (undefined8 *)*puVar2;
  uVar3 = puVar2[1] - (int)puVar12;
  if (uVar3 == 0) {
    return;
  }
  uVar10 = uVar3 | (int)uVar3 >> 0x1f;
  uVar6 = (int)puVar12 - puVar2[1];
  puVar11 = (undefined8 *)*param_1;
  if (0 < (int)uVar10) {
    uVar10 = 1;
  }
  if ((int)uVar3 < (int)uVar6) {
    uVar3 = uVar6;
  }
  uVar10 = uVar10 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar10) {
    uVar3 = uVar10;
  }
  if (1 < uVar3) {
    puVar4 = (undefined8 *)((int)puVar12 + uVar3 * 4);
    bVar13 = puVar11 < puVar4;
    if (bVar13) {
      puVar4 = (undefined8 *)((int)puVar11 + uVar3 * 4);
    }
    if (!bVar13 || puVar4 <= puVar12) {
      uVar10 = uVar3 & 0xfffffffe;
      puVar4 = puVar12;
      puVar7 = puVar11;
      uVar6 = uVar10;
      do {
        uVar14 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 - 2;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 1;
      } while (uVar6 != 0);
      if (uVar3 == uVar10) {
        return;
      }
      goto LAB_001ba4ea;
    }
  }
  uVar10 = 0;
LAB_001ba4ea:
  iVar9 = uVar3 - uVar10;
  puVar5 = (undefined4 *)((int)puVar12 + uVar10 * 4);
  puVar8 = (undefined4 *)((int)puVar11 + uVar10 * 4);
  do {
    iVar9 = iVar9 + -1;
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar9 != 0);
  return;
}


// ==== 001ba668  FUN_001ba668  size=114

int FUN_001ba668(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_006875f0 == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_00254968();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e49c,
                 "CoRenderBehavior","Shell",0,&local_24,iVar2,0);
    DAT_006875f0 = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_006875f0;
    }
  }
  return DAT_006875f0;
}


// ==== 001ba750  FUN_001ba750  size=316

int FUN_001ba750(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__dest;
  int iVar5;
  void *__src;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  size_t __n;
  void *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  
  if (DAT_006876c0 == 0) {
    uVar2 = FUN_0025b91c();
    iVar3 = FUN_001bb440();
    FUN_001b0b7c(&local_30,iVar3 + 0x1c);
    puVar4 = (undefined4 *)__wrap__Znwj(0x50);
    FUN_0025a408(puVar4,"controllerHand");
    puVar4[0x13] = 0x18;
    *puVar4 = &PTR_FUN_0025aa24_1_0057e56c;
    FUN_0025a9d6(puVar4,4,1);
    __src = local_30;
    if (local_2c < local_28) {
      *local_2c = puVar4;
      local_2c = local_2c + 1;
    }
    else {
      __n = (int)local_2c - (int)local_30;
      uVar6 = ((int)__n >> 2) + 1;
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar1 = (int)local_28 - (int)local_30 >> 1;
      if (uVar6 <= uVar1) {
        uVar6 = uVar1;
      }
      if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
        uVar6 = 0x3fffffff;
      }
      if (uVar6 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        __dest = (void *)__wrap__Znwj(uVar6 << 2);
      }
      puVar7 = (undefined4 *)((int)__dest + uVar6 * 4);
      puVar8 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
      puVar9 = puVar8 + 1;
      *puVar8 = puVar4;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        __src = local_30;
      }
      local_30 = __dest;
      local_2c = puVar9;
      local_28 = puVar7;
      if (__src != (void *)0x0) {
        __wrap__ZdlPv(__src);
      }
    }
    iVar5 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar5,uVar2,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e558,
                 "CoHandRenderer","Shell",0,&local_30,iVar3,0);
    DAT_006876c0 = iVar5;
    if (local_30 != (void *)0x0) {
      local_2c = local_30;
      __wrap__ZdlPv();
      return DAT_006876c0;
    }
  }
  return DAT_006876c0;
}


// ==== 001ba8d8  FUN_001ba8d8  size=8

pointer_____offset_0x8___ * FUN_001ba8d8(void)

{
  return &PTR___wrap__ZTVN10__cxxabiv116__enum_type_infoE_0057e5d0;
}


// ==== 001ba8e8  FUN_001ba8e8  size=68

void FUN_001ba8e8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  
  if ((*(ushort *)(param_1 + 2) & 0x380) != 0) {
    return;
  }
  if (param_1[0x11] != 0) {
                    /* WARNING: Could not recover jumptable at 0x001ba910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[0x10])(param_2,param_3,param_1 + 10);
    return;
  }
  local_14 = (**(code **)(*param_1 + 0x40))(param_1);
  (**(code **)(*param_1 + 0x48))(param_1,param_3,&local_14);
  return;
}


// ==== 001ba92c  FUN_001ba92c  size=36

bool FUN_001ba92c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,param_3);
  return iVar1 == iVar2;
}


// ==== 001ba95c  FUN_001ba95c  size=150

void FUN_001ba95c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1,param_3);
  FUN_0019220e();
  DataMemoryBarrier(0x1b);
  if (((DAT_00687708 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_00687708), iVar2 != 0))
  {
    DAT_006876c4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006876cc._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006876cc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006876f4._0_4_ = 0;
    DAT_006876e4._0_4_ = 0;
    DAT_006876c4._0_4_ = 0;
    DAT_006876d4._0_4_ = 0;
    DAT_00687704 = 0x3f800000;
    DAT_006876d4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876dc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876dc._4_4_ = DAT_006876cc._4_4_;
    DAT_006876e4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876ec._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876ec._4_4_ = DAT_006876cc._4_4_;
    DAT_006876f4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876fc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876fc._4_4_ = DAT_006876cc._4_4_;
    __cxa_atexit(0x1baf31,&DAT_006876c4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687708);
  }
  FUN_00234cc2(param_2,&PTR___wrap__ZTVN10__cxxabiv116__enum_type_infoE_0057e5d0,
               (int)&DAT_006876c4 + iVar1 * 0xc,iVar1);
  return;
}


// ==== 001baa08  FUN_001baa08  size=66

void FUN_001baa08(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int local_14;
  
  local_14 = (**(code **)(*param_1 + 0x40))(param_1,param_3);
  if (((int)((uint)*(byte *)(param_1 + 2) << 0x1c) < 0) && ((int *)param_1[3] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[3] + 8))();
    piVar1 = (int *)(**(code **)(*(int *)param_1[3] + 0x18))();
    if (*piVar1 == local_14) {
      return;
    }
  }
  FUN_001bb038(param_2,param_1[1],&local_14);
  return;
}


// ==== 001baafc  FUN_001baafc  size=142

void FUN_001baafc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1,param_3);
  FUN_0019220e();
  DataMemoryBarrier(0x1b);
  if (((DAT_00687708 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_00687708), iVar2 != 0))
  {
    DAT_006876c4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006876cc._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006876cc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006876f4._0_4_ = 0;
    DAT_006876e4._0_4_ = 0;
    DAT_006876c4._0_4_ = 0;
    DAT_006876d4._0_4_ = 0;
    DAT_00687704 = 0x3f800000;
    DAT_006876d4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876dc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876dc._4_4_ = DAT_006876cc._4_4_;
    DAT_006876e4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876ec._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876ec._4_4_ = DAT_006876cc._4_4_;
    DAT_006876f4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876fc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876fc._4_4_ = DAT_006876cc._4_4_;
    __cxa_atexit(0x1baf31,&DAT_006876c4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687708);
  }
  FUN_002548f8(param_2,(int)&DAT_006876c4 + iVar1 * 0xc);
  return;
}


// ==== 001bab9c  FUN_001bab9c  size=188

void FUN_001bab9c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1,param_3);
  if (((int)((uint)*(byte *)(param_1 + 2) << 0x1c) < 0) && ((int *)param_1[3] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[3] + 8))();
    piVar2 = (int *)(**(code **)(*(int *)param_1[3] + 0x18))();
    if (*piVar2 != iVar1) {
      return;
    }
  }
  FUN_0025486c(param_2,param_1[1]);
  FUN_0019220e();
  DataMemoryBarrier(0x1b);
  if (((DAT_00687708 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_00687708), iVar3 != 0))
  {
    DAT_006876c4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006876cc._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006876cc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006876f4._0_4_ = 0;
    DAT_006876e4._0_4_ = 0;
    DAT_006876c4._0_4_ = 0;
    DAT_006876d4._0_4_ = 0;
    DAT_00687704 = 0x3f800000;
    DAT_006876d4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876dc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876dc._4_4_ = DAT_006876cc._4_4_;
    DAT_006876e4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876ec._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876ec._4_4_ = DAT_006876cc._4_4_;
    DAT_006876f4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876fc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876fc._4_4_ = DAT_006876cc._4_4_;
    __cxa_atexit(0x1baf31,&DAT_006876c4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687708);
  }
  FUN_002548f8(param_2,(int)&DAT_006876c4 + iVar1 * 0xc);
  return;
}


// ==== 001bac6c  FUN_001bac6c  size=58

void FUN_001bac6c(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *local_14;
  
  if ((int *)*param_3 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)(**(code **)(*(int *)*param_3 + 0xc))();
  }
  uVar1 = FUN_001bb238(&local_14);
  (**(code **)(*param_1 + 0x48))(param_1,param_2,uVar1);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  return;
}


// ==== 001bacfc  FUN_001bacfc  size=268

void FUN_001bacfc(undefined4 *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_44;
  undefined **local_40;
  code *local_3c;
  undefined ***local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  if ((uint)param_1[0xf] < 0x3f1) {
    local_44 = -1;
    uVar7 = *param_1;
    iVar3 = FUN_00262c9c(param_1[3],&local_44,4);
    iVar2 = local_44;
    if (iVar3 == 4) {
      uVar6 = param_1[0xf];
      DataMemoryBarrier(0x1b);
      puVar1 = DAT_0068770c;
      puVar4 = DAT_0068770c;
      if (((DAT_00687718 & 1) == 0) &&
         (iVar3 = __wrap___cxa_guard_acquire(&DAT_00687718), puVar1 = DAT_0068770c,
         puVar4 = DAT_0068770c, iVar3 != 0)) {
        DAT_0068770c = (uint *)0x0;
        DAT_00687710 = (uint *)0x0;
        DAT_00687714 = 0;
        __cxa_atexit(&LAB_001bb004_1,&DAT_0068770c,&DAT_00594938);
        __wrap___cxa_guard_release(&DAT_00687718);
        puVar1 = DAT_0068770c;
        puVar4 = DAT_0068770c;
      }
      for (; (puVar1 != DAT_00687710 && (puVar4 = puVar1, uVar6 < *puVar1)); puVar1 = puVar1 + 4) {
        puVar4 = DAT_00687710;
      }
      *param_2 = *(int *)(puVar4[1] + iVar2 * 4);
    }
    else {
      *param_1 = uVar7;
    }
    goto LAB_001badca;
  }
  local_44 = -1;
  local_40 = &PTR_FUN_0019220e_1_0057e5e0;
  local_3c = (code *)0x1bae41;
  local_30 = &local_40;
  iVar2 = FUN_00232c6c(param_1,&local_40,&local_44);
  if (&local_40 == local_30) {
    pcVar5 = (code *)(*local_30)[4];
LAB_001badb6:
    (*pcVar5)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_30)[5];
    goto LAB_001badb6;
  }
  if (iVar2 != 0) {
    *param_2 = local_44;
  }
LAB_001badca:
  if ((int)__stack_chk_guard == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_24);
}


// ==== 001bae40  FUN_001bae40  size=216

undefined4 FUN_001bae40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0019220e();
  DataMemoryBarrier(0x1b);
  if (((DAT_00687708 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00687708), iVar1 != 0))
  {
    DAT_006876c4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006876cc._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006876cc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006876f4._0_4_ = 0;
    DAT_006876e4._0_4_ = 0;
    DAT_006876d4._0_4_ = 0;
    DAT_006876c4._0_4_ = 0;
    DAT_00687704 = 0x3f800000;
    DAT_006876d4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876dc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876dc._4_4_ = DAT_006876cc._4_4_;
    DAT_006876e4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876ec._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876ec._4_4_ = DAT_006876cc._4_4_;
    DAT_006876f4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876fc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876fc._4_4_ = DAT_006876cc._4_4_;
    __cxa_atexit(0x1baf31,&DAT_006876c4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687708);
  }
  iVar1 = FUN_00196278(&DAT_006876f4,param_1);
  DataMemoryBarrier(0x1b);
  if (((DAT_00687708 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_00687708), iVar3 != 0))
  {
    DAT_006876c4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006876cc._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006876cc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006876e4._0_4_ = 0;
    DAT_006876d4._0_4_ = 0;
    DAT_006876c4._0_4_ = 0;
    DAT_00687704 = 0x3f800000;
    DAT_006876f4._0_4_ = 0;
    DAT_006876d4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876dc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876dc._4_4_ = DAT_006876cc._4_4_;
    DAT_006876e4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876ec._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876ec._4_4_ = DAT_006876cc._4_4_;
    DAT_006876f4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876fc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876fc._4_4_ = DAT_006876cc._4_4_;
    __cxa_atexit(0x1baf31,&DAT_006876c4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687708);
  }
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}


// ==== 001baf30  FUN_001baf30  size=102

byte * FUN_001baf30(byte *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*(int *)(param_1 + 0x38);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  if ((param_1[0x24] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x2c));
  }
  if ((param_1[0x18] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x20));
  }
  if ((param_1[0xc] & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x14));
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 001bb038  FUN_001bb038  size=158

void FUN_001bb038(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_00234b6a();
  FUN_002349cc(param_1,param_2);
  iVar2 = *param_3;
  FUN_0019220e();
  DataMemoryBarrier(0x1b);
  if (((DAT_00687708 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00687708), iVar1 != 0))
  {
    DAT_006876c4._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006876cc._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006876cc._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006876f4._0_4_ = 0;
    DAT_006876e4._0_4_ = 0;
    DAT_006876c4._0_4_ = 0;
    DAT_006876d4._0_4_ = 0;
    DAT_00687704 = 0x3f800000;
    DAT_006876d4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876dc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876dc._4_4_ = DAT_006876cc._4_4_;
    DAT_006876e4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876ec._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876ec._4_4_ = DAT_006876cc._4_4_;
    DAT_006876f4._4_4_ = DAT_006876c4._4_4_;
    DAT_006876fc._0_4_ = (undefined4)DAT_006876cc;
    DAT_006876fc._4_4_ = DAT_006876cc._4_4_;
    __cxa_atexit(0x1baf31,&DAT_006876c4,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00687708);
  }
  FUN_00234cc2(param_1,&PTR___wrap__ZTVN10__cxxabiv116__enum_type_infoE_0057e5d0,
               (int)&DAT_006876c4 + iVar2 * 0xc,*param_3);
  return;
}


// ==== 001bb0ec  FUN_001bb0ec  size=218

undefined4 FUN_001bb0ec(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *local_24;
  uint local_20 [3];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  iVar1 = FUN_00250650(param_1,local_20);
  if (iVar1 != 0) {
    uVar2 = FUN_00250a4c(param_1);
    FUN_002516a4();
    uVar3 = FUN_002516a4();
    iVar1 = FUN_00196278(uVar3,local_20);
    if (iVar1 == 0) {
      uVar3 = 2;
LAB_001bb152:
      FUN_00250d82(param_1,uVar2);
      goto LAB_001bb1b2;
    }
    local_24 = (int *)__wrap__Znwj(8);
    *local_24 = (int)FUN_0057e638;
    local_24[1] = 0;
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x18))(param_1,&local_24);
    if (iVar1 != 0) {
      if (local_24 == (int *)0x0) {
        puVar4 = &__wrap__ZTIv;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(*local_24 + 8))();
      }
      if (((((char *)puVar4[1] == "14ControllerHand") ||
           (iVar1 = strcmp((char *)puVar4[1],"14ControllerHand"), iVar1 == 0)) &&
          (local_24 != (int *)0x0)) &&
         (puVar4 = (undefined4 *)(**(code **)(*local_24 + 0x18))(), puVar4 != (undefined4 *)0x0)) {
        *param_2 = *puVar4;
        if (local_24 != (int *)0x0) {
          (**(code **)(*local_24 + 4))();
        }
        uVar3 = 0;
        goto LAB_001bb152;
      }
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    FUN_00250da0(param_1,uVar2);
    FUN_002507cc(param_1);
  }
  uVar3 = 1;
LAB_001bb1b2:
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_20[2]);
  }
  return uVar3;
}


// ==== 001bb218  FUN_001bb218  size=26

void FUN_001bb218(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = FUN_0057e638;
  puVar1[1] = uVar2;
  return;
}


// ==== 001bb238  FUN_001bb238  size=110

void FUN_001bb238(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((int *)*param_1 == (int *)0x0) {
    puVar1 = &__wrap__ZTIv;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*(int *)*param_1 + 8))();
  }
  if (((((char *)puVar1[1] == "14ControllerHand") ||
       (iVar2 = strcmp((char *)puVar1[1],"14ControllerHand"), iVar2 == 0)) &&
      ((int *)*param_1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*(int *)*param_1 + 0x18))(), iVar2 != 0)) {
    return;
  }
  uVar3 = __wrap___cxa_allocate_exception(0x10);
  if ((int *)*param_1 == (int *)0x0) {
    puVar1 = &__wrap__ZTIv;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*(int *)*param_1 + 8))();
  }
  FUN_002615a0(uVar3,puVar1,&PTR___wrap__ZTVN10__cxxabiv116__enum_type_infoE_0057e5d0);
                    /* WARNING: Subroutine does not return */
  __wrap___cxa_throw(uVar3,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_005840f4,0x1bb2cd);
}


// ==== 001bb2cc  FUN_001bb2cc  size=48

void FUN_001bb2cc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001bb2cc_1_005840dc;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    __wrap__ZdlPv(param_1[3]);
  }
  __wrap__ZNSt8bad_castD2Ev(param_1);
  return;
}


// ==== 001bb440  FUN_001bb440  size=114

int FUN_001bb440(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_00687728 == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_00254968();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e54c,
                 "CoBaseRenderer","Shell",0,&local_24,iVar2,0);
    DAT_00687728 = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_00687728;
    }
  }
  return DAT_00687728;
}


// ==== 001bb528  FUN_001bb528  size=122

int FUN_001bb528(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_006877f8 == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_001ba668();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e6b8,
                 "CoLaserRenderBehavior","Shell",0,&local_24,iVar2,&LAB_001bbee0_1);
    DAT_006877f8 = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_006877f8;
    }
  }
  return DAT_006877f8;
}


// ==== 001bb5d4  FUN_001bb5d4  size=418

void FUN_001bb5d4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  size_t __n;
  bool bVar8;
  int *local_bc;
  int *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined1 auStack_9c [64];
  undefined4 local_5c;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar1 = **(uint **)(param_1 + 0xc0);
  bVar8 = uVar1 == 0;
  if (bVar8) {
    uVar1 = *(uint *)(param_1 + 0x20) & *(uint *)(param_1 + 0x24);
  }
  if (bVar8 && uVar1 == 0xffffffff) {
    return;
  }
  local_a8 = 0xffffffff;
  uStack_a4 = 0xffffffff;
  local_b0 = 0xffffffff;
  uStack_ac = 0xffffffff;
  local_a0 = 0;
  FUN_003dd968(auStack_9c);
  local_38 = 0;
  local_3c = 0;
  local_5c = 0x3f800000;
  if (**(int **)(param_1 + 0xc0) == 0) {
    memcpy(&local_b0,(void *)(param_1 + 0x20),0x90);
  }
  else {
    FUN_001bb790(&local_bc,*(undefined4 *)(*(int *)(**(int **)(param_1 + 0xc0) + 8) + 0x148));
    if (local_bc != local_b8) {
      uVar5 = *(undefined4 *)(*local_bc + 8);
      uVar2 = FUN_0021efd4();
      iVar3 = FUN_00255c76(uVar5,uVar2,0);
      if (iVar3 != 0) {
        if (local_bc == (int *)0x0) {
          return;
        }
        local_b8 = local_bc;
        goto LAB_001bb75e;
      }
    }
    FUN_001bb870(param_1,&local_b0);
    memcpy((void *)(param_1 + 0x20),&local_b0,0x90);
    if (local_bc != (int *)0x0) {
      local_b8 = local_bc;
      __wrap__ZdlPv();
    }
  }
  if (param_2 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar2 = FUN_001bc0bc();
    piVar7 = (int *)FUN_00255c76(uVar5,uVar2,0);
    (**(code **)(*piVar7 + 0x38))(piVar7,&local_b0);
    return;
  }
  pvVar6 = *(void **)(param_2 + 0xfc);
  if (pvVar6 != *(void **)(param_2 + 0x100)) {
    memcpy(pvVar6,&local_b0,0x90);
    *(int *)(param_2 + 0xfc) = (int)pvVar6 + 0x90;
    return;
  }
  piVar7 = *(int **)(param_2 + 0xf8);
  __n = (int)pvVar6 - (int)piVar7;
  iVar3 = (int)__n >> 4;
  uVar1 = iVar3 * 0x38e38e39 + 1;
  if (0x1c71c71 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  if (uVar1 <= (uint)(iVar3 * 0x71c71c72)) {
    uVar1 = iVar3 * 0x71c71c72;
  }
  if (0xe38e37 < (uint)(iVar3 * 0x38e38e39)) {
    uVar1 = 0x1c71c71;
  }
  if (uVar1 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x1c71c71 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar1 * 0x90);
  }
  pvVar6 = (void *)(iVar4 + iVar3 * 0x10);
  memcpy(pvVar6,&local_b0,0x90);
  local_bc = piVar7;
  if (0 < (int)__n) {
    memcpy((void *)((int)pvVar6 - __n),piVar7,__n);
    local_bc = *(int **)(param_2 + 0xf8);
  }
  *(void **)(param_2 + 0xf8) = (void *)((int)pvVar6 - __n);
  *(int *)(param_2 + 0xfc) = (int)pvVar6 + 0x90;
  *(uint *)(param_2 + 0x100) = iVar4 + uVar1 * 0x90;
  if (local_bc == (int *)0x0) {
    return;
  }
LAB_001bb75e:
  __wrap__ZdlPv(local_bc);
  return;
}


// ==== 001bb790  FUN_001bb790  size=186

void FUN_001bb790(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 *local_1c;
  undefined8 *local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_1c = (undefined8 *)0x0;
  local_18 = (undefined8 *)0x0;
  uVar1 = FUN_0022a3e8();
  FUN_00256828(param_2,uVar1,&local_1c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)local_18 - (int)local_1c == 0) goto LAB_001bb83c;
  FUN_001a6978(param_1,(int)local_18 - (int)local_1c >> 2);
  uVar3 = (int)local_18 - (int)local_1c;
  if (uVar3 == 0) goto LAB_001bb83c;
  uVar9 = uVar3 | (int)uVar3 >> 0x1f;
  puVar10 = (undefined8 *)*param_1;
  if (0 < (int)uVar9) {
    uVar9 = 1;
  }
  if ((int)uVar3 < (int)local_1c - (int)local_18) {
    uVar3 = (int)local_1c - (int)local_18;
  }
  uVar9 = uVar9 * (uVar3 >> 2);
  uVar3 = 1;
  if (1 < uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 < 2) {
LAB_001bb822:
    uVar9 = 0;
  }
  else {
    puVar4 = (undefined8 *)((int)local_1c + uVar3 * 4);
    bVar11 = puVar10 < puVar4;
    if (bVar11) {
      puVar4 = (undefined8 *)((int)puVar10 + uVar3 * 4);
    }
    if (bVar11 && local_1c < puVar4) goto LAB_001bb822;
    uVar9 = uVar3 & 0xfffffffe;
    puVar4 = puVar10;
    uVar7 = uVar9;
    puVar8 = local_1c;
    do {
      uVar12 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar7 = uVar7 - 2;
      *puVar4 = uVar12;
      puVar4 = puVar4 + 1;
    } while (uVar7 != 0);
    if (uVar3 == uVar9) goto LAB_001bb83c;
  }
  iVar6 = uVar3 - uVar9;
  puVar2 = (undefined4 *)((int)local_1c + uVar9 * 4);
  puVar5 = (undefined4 *)((int)puVar10 + uVar9 * 4);
  do {
    iVar6 = iVar6 + -1;
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 != 0);
LAB_001bb83c:
  if (local_1c != (undefined8 *)0x0) {
    local_18 = local_1c;
    __wrap__ZdlPv();
  }
  return;
}


// ==== 001bb870  FUN_001bb870  size=602

void FUN_001bb870(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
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
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  iVar5 = *(int *)(param_1 + 8);
  if (*(char *)(iVar5 + 0x70) != '\0') {
    FUN_002569c0(iVar5);
  }
  fVar10 = *(float *)(iVar5 + 0xf8);
  fVar12 = *(float *)(iVar5 + 0xfc);
  fVar19 = fVar10 * fVar10;
  fVar15 = *(float *)(iVar5 + 0x100);
  fVar16 = fVar12 * fVar12;
  fVar7 = *(float *)(iVar5 + 0xf4);
  fVar21 = fVar15 * fVar15;
  fVar9 = fVar7 * fVar7;
  uVar1 = *(undefined4 *)(iVar5 + 0x104);
  uVar2 = *(undefined4 *)(iVar5 + 0x108);
  uVar4 = *(undefined4 *)(iVar5 + 0x10c);
  fVar17 = fVar10 * fVar12 - fVar7 * fVar15;
  fVar20 = fVar7 * fVar12 + fVar10 * fVar15;
  fVar11 = 1.0 / (fVar9 + fVar19 + fVar16 + fVar21);
  fVar14 = fVar7 * fVar10 + fVar12 * fVar15;
  fVar8 = fVar12 * fVar15 - fVar7 * fVar10;
  fVar13 = fVar10 * fVar12 + fVar7 * fVar15;
  fVar18 = *(float *)(iVar5 + 0x118);
  fVar12 = fVar10 * fVar15 - fVar7 * fVar12;
  fVar15 = *(float *)(iVar5 + 0x114);
  fVar7 = *(float *)(iVar5 + 0x110);
  *(undefined8 *)(param_2 + 0x11) = 0;
  *(undefined8 *)(param_2 + 0x13) = 0x3f80000000000000;
  param_2[0x1e] = 0x3b03126f;
  param_2[0x10] = uVar4;
  param_2[0xc] = uVar2;
  param_2[8] = uVar1;
  param_2[10] = fVar15 * (fVar9 + ((fVar16 - fVar19) - fVar21)) * fVar11;
  param_2[5] = fVar7 * (fVar9 + ((fVar19 - fVar16) - fVar21)) * fVar11;
  param_2[0xf] = fVar18 * (fVar9 + (-(fVar10 * fVar10) - fVar16) + fVar21) * fVar11;
  param_2[0xe] = fVar15 * (fVar14 + fVar14) * fVar11;
  param_2[0xb] = fVar18 * (fVar8 + fVar8) * fVar11;
  param_2[0xd] = fVar7 * (fVar12 + fVar12) * fVar11;
  param_2[9] = fVar7 * (fVar13 + fVar13) * fVar11;
  param_2[7] = fVar18 * (fVar20 + fVar20) * fVar11;
  param_2[6] = fVar15 * (fVar17 + fVar17) * fVar11;
  uVar2 = *(undefined4 *)(**(int **)(param_1 + 0xc0) + 8);
  uVar1 = FUN_0021efd4();
  iVar5 = FUN_00255c76(uVar2,uVar1,0);
  if (iVar5 == 0) {
    param_2[0x1d] = 0x3eb33333;
  }
  else {
    iVar6 = *(int *)(param_1 + 8);
    if (*(char *)(iVar6 + 0x70) != '\0') {
      FUN_002569c0(iVar6);
    }
    local_20 = *(float *)(iVar5 + 0x1c) - *(float *)(iVar6 + 0x104);
    local_1c = *(float *)(iVar5 + 0x20) - *(float *)(iVar6 + 0x108);
    local_18 = *(float *)(iVar5 + 0x24) - *(float *)(iVar6 + 0x10c);
    FUN_0021bd10(&local_2c,&local_20);
    fVar8 = SQRT(local_2c * local_2c + local_28 * local_28 + local_24 * local_24);
    fVar7 = 0.35;
    if ((int)((uint)(fVar8 < 0.35) << 0x1f) < 0) {
      fVar7 = fVar8;
    }
    param_2[0x1d] = fVar7;
  }
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x15] = 0x3f800000;
  param_2[0x23] = 0x3f800000;
  *(undefined8 *)(param_2 + 0x21) = 0x3f8000003f800000;
  if (*(char *)(**(int **)(param_1 + 0xc0) + 0x17) == '\0') {
    puVar3 = &DAT_000d1f18;
  }
  else {
    puVar3 = &DAT_000d2078;
  }
  uVar22 = puVar3[1];
  *(undefined8 *)(param_2 + 0x16) = *puVar3;
  *(undefined8 *)(param_2 + 0x18) = uVar22;
  FUN_001bbbd0(param_1,param_2);
  return;
}


// ==== 001bbaf0  FUN_001bbaf0  size=204

void FUN_001bbaf0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  DAT_006877fc = DAT_006877fc + 1;
  *(int *)(param_1 + 0x18) = DAT_006877fc;
  iVar3 = DAT_0068b138;
  uVar2 = DAT_0068b134;
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x148);
  if (iVar7 == 0) {
    if (DAT_0068b138 != 0) {
      piVar6 = (int *)(DAT_0068b138 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = *(int **)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
    *(int *)(param_1 + 0xc4) = iVar3;
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
  }
  else {
    uVar2 = FUN_0022b400();
    iVar3 = FUN_00255c76(iVar7,uVar2,0);
    puVar5 = (undefined4 *)(iVar3 + 0xc);
    if (iVar3 == 0) {
      puVar5 = &DAT_0068b134;
    }
    uVar2 = *puVar5;
    iVar3 = puVar5[1];
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = *(int **)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
    *(int *)(param_1 + 0xc4) = iVar3;
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar3 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 001bbbd0  FUN_001bbbd0  size=560

void FUN_001bbbd0(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  uVar5 = *(undefined4 *)(*(int *)(**(int **)(param_1 + 0xc0) + 8) + 0x148);
  uVar1 = FUN_0021bd98();
  piVar2 = (int *)FUN_00255c76(uVar5,uVar1,0);
  uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
  uVar5 = FUN_002191a0();
  iVar3 = FUN_0025b21a(uVar1,uVar5);
  if (iVar3 != 0) {
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x6c) = 0;
    *(undefined4 *)(param_2 + 0x70) = 0;
    *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x84) = 0x3f8000003f800000;
    return;
  }
  uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
  uVar5 = FUN_0021c990();
  iVar3 = FUN_0025b21a(uVar1,uVar5);
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0x54) = 0;
    return;
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 2;
  iVar3 = __wrap___dynamic_cast
                    (piVar2,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e660,
                     &PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e66c,0);
  fVar7 = *(float *)(iVar3 + 0x88);
  *(float *)(param_2 + 0x7c) = fVar7;
  *(float *)(param_2 + 0x80) = fVar7;
  *(float *)(param_2 + 100) = fVar7 * 0.9 + 0.1;
  iVar3 = *(int *)(param_1 + 8);
  if (*(char *)(iVar3 + 0x70) != '\0') {
    FUN_002569c0(iVar3);
  }
  fVar19 = *(float *)(iVar3 + 0xf4);
  fVar20 = *(float *)(iVar3 + 0xf8);
  fVar21 = *(float *)(iVar3 + 0xfc);
  fVar22 = *(float *)(iVar3 + 0x100);
  fVar17 = *(float *)(iVar3 + 0x110);
  fVar16 = *(float *)(iVar3 + 0x114);
  fVar18 = *(float *)(iVar3 + 0x118);
  iVar3 = __wrap___dynamic_cast
                    (piVar2,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e660,
                     &PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e66c,0);
  fVar7 = fVar21 * fVar21;
  fVar8 = fVar20 * fVar20;
  fVar10 = fVar22 * fVar22;
  fVar13 = fVar19 * fVar19;
  uVar5 = *(undefined4 *)(iVar3 + 0x7c);
  uVar4 = *(undefined4 *)(iVar3 + 0x80);
  uVar1 = *(undefined4 *)(iVar3 + 0x84);
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x4c) = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  *(undefined4 *)(param_2 + 0x30) = uVar4;
  *(undefined4 *)(param_2 + 0x20) = uVar5;
  fVar15 = fVar20 * fVar21 - fVar19 * fVar22;
  fVar6 = fVar20 * fVar21 + fVar19 * fVar22;
  fVar9 = fVar20 * fVar22 - fVar19 * fVar21;
  fVar14 = fVar19 * fVar21 + fVar20 * fVar22;
  fVar12 = 1.0 / (fVar13 + fVar8 + fVar7 + fVar10);
  fVar11 = fVar19 * fVar20 + fVar21 * fVar22;
  fVar19 = fVar21 * fVar22 - fVar19 * fVar20;
  *(float *)(param_2 + 0x3c) = fVar18 * (fVar13 + (-(fVar20 * fVar20) - fVar7) + fVar10) * fVar12;
  *(float *)(param_2 + 0x28) = fVar16 * (fVar13 + ((fVar7 - fVar8) - fVar10)) * fVar12;
  *(float *)(param_2 + 0x14) = fVar17 * (fVar13 + ((fVar8 - fVar7) - fVar10)) * fVar12;
  *(float *)(param_2 + 0x18) = fVar16 * (fVar15 + fVar15) * fVar12;
  *(float *)(param_2 + 0x1c) = fVar18 * (fVar14 + fVar14) * fVar12;
  *(float *)(param_2 + 0x24) = fVar17 * (fVar6 + fVar6) * fVar12;
  *(float *)(param_2 + 0x34) = fVar17 * (fVar9 + fVar9) * fVar12;
  *(float *)(param_2 + 0x38) = fVar16 * (fVar11 + fVar11) * fVar12;
  *(float *)(param_2 + 0x2c) = fVar18 * (fVar19 + fVar19) * fVar12;
  return;
}


// ==== 001bbe24  FUN_001bbe24  size=82

void FUN_001bbe24(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x31];
  *param_1 = &PTR_FUN_001bbe24_1_0057e680;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_00254b38(param_1);
      return;
    }
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 001bbe7c  FUN_001bbe7c  size=90

void FUN_001bbe7c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0x31];
  *param_1 = &PTR_FUN_001bbe24_1_0057e680;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_00254b38(param_1);
      goto <EXTERNAL>___wrap__ZdlPv;
    }
  }
  FUN_00254b38(param_1);
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv();
  return;
}


// ==== 001bc0bc  FUN_001bc0bc  size=114

int FUN_001bc0bc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_0068780c == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_001bb440();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e6c4,
                 "CoLaserRenderer","Shell",0,&local_24,iVar2,0);
    DAT_0068780c = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_0068780c;
    }
  }
  return DAT_0068780c;
}


// ==== 001bc1a4  FUN_001bc1a4  size=122

int FUN_001bc1a4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_006878dc == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_001ba668();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e710,
                 "CoCursorRenderBehavior","Shell",0,&local_24,iVar2,&LAB_001bcf00_1);
    DAT_006878dc = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_006878dc;
    }
  }
  return DAT_006878dc;
}


// ==== 001bc9e4  FUN_001bc9e4  size=394

void FUN_001bc9e4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  void *__src;
  size_t __n;
  code *pcVar8;
  bool bVar9;
  uint local_a0;
  int iStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [80];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  
  bVar9 = *(int *)(param_1 + 0x30) != 0 || (*(uint *)(param_1 + 0x34) & 1) != 0;
  iVar1 = 0;
  if (bVar9) {
    iVar1 = **(int **)(param_1 + 0x20);
  }
  if (bVar9 && iVar1 != 0) {
    bVar9 = **(int **)(param_1 + 0x28) != 0;
    iVar1 = 0;
    if (bVar9) {
      iVar1 = **(int **)(param_1 + 0x18);
    }
    if (bVar9 && iVar1 != 0) {
      local_a0 = 0xffffffff;
      iStack_9c = 0xffffffff;
      local_98 = 0xffffffff;
      uStack_94 = 0;
      FUN_003dd968(auStack_90);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_40 = 0;
      bVar9 = 0xfffffffe < DAT_00594960;
      local_a0 = DAT_00594960;
      iStack_9c = DAT_00594964;
      pcVar8 = *(code **)(param_1 + 0x30);
      local_98 = *(undefined4 *)(**(int **)(param_1 + 0x28) + 0x1c);
      piVar2 = (int *)(param_1 + ((int)*(uint *)(param_1 + 0x34) >> 1));
      if ((*(uint *)(param_1 + 0x34) & 1) != 0) {
        pcVar8 = *(code **)(pcVar8 + *piVar2);
      }
      DAT_00594960 = DAT_00594960 + 1;
      DAT_00594964 = DAT_00594964 + (uint)bVar9;
      (*pcVar8)(piVar2,&local_a0);
      if (param_2 == 0) {
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar3 = FUN_001bd12c();
        piVar2 = (int *)FUN_00255c76(uVar5,uVar3,0);
        (**(code **)(*piVar2 + 0x38))(piVar2,&local_a0);
        return;
      }
      pvVar6 = *(void **)(param_2 + 0xd8);
      if (pvVar6 != *(void **)(param_2 + 0xdc)) {
        memcpy(pvVar6,&local_a0,0x78);
        *(int *)(param_2 + 0xd8) = (int)pvVar6 + 0x78;
        return;
      }
      __src = *(void **)(param_2 + 0xd4);
      __n = (int)pvVar6 - (int)__src;
      iVar1 = (int)__n >> 3;
      uVar7 = iVar1 * -0x11111111 + 1;
      if (0x2222222 < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      if (uVar7 <= (uint)(iVar1 * -0x22222222)) {
        uVar7 = iVar1 * -0x22222222;
      }
      if (0x1111110 < (uint)(iVar1 * -0x11111111)) {
        uVar7 = 0x2222222;
      }
      if (uVar7 == 0) {
        iVar4 = 0;
      }
      else {
        if (0x2222222 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        iVar4 = __wrap__Znwj(uVar7 * 0x78);
      }
      pvVar6 = (void *)(iVar4 + iVar1 * 8);
      memcpy(pvVar6,&local_a0,0x78);
      if (0 < (int)__n) {
        memcpy((void *)((int)pvVar6 - __n),__src,__n);
        __src = *(void **)(param_2 + 0xd4);
      }
      *(void **)(param_2 + 0xd4) = (void *)((int)pvVar6 - __n);
      *(int *)(param_2 + 0xd8) = (int)pvVar6 + 0x78;
      *(uint *)(param_2 + 0xdc) = iVar4 + uVar7 * 0x78;
      if (__src != (void *)0x0) {
        __wrap__ZdlPv(__src);
      }
      return;
    }
  }
  return;
}


// ==== 001bcb78  FUN_001bcb78  size=150

float FUN_001bcb78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined8 uVar5;
  uint local_2c [2];
  char *local_24;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  iVar3 = **(int **)(param_1 + 0x18);
  local_24 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_24,"UserPosition",0xd);
  local_2c[1] = 0xc;
  local_2c[0] = 0x11;
  iVar1 = FUN_0025cdb8(uVar2,local_2c);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_002569c0(iVar1);
  }
  fVar4 = *(float *)(iVar3 + 0x1c) - *(float *)(iVar1 + 0x104);
  uVar5 = FloatVectorSub(*(undefined8 *)(iVar3 + 0x20),*(undefined8 *)(iVar1 + 0x108),2,0x20);
  if ((local_2c[0] & 1) != 0) {
    __wrap__ZdlPv(local_24);
  }
  uVar5 = FloatVectorMult(uVar5,uVar5,2,0x20);
  return SQRT(fVar4 * fVar4 + (float)uVar5 + (float)((ulonglong)uVar5 >> 0x20));
}


// ==== 001bcc28  FUN_001bcc28  size=36

void FUN_001bcc28(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001bcc28_1_0057e724;
  if (param_1[8] != 0) {
    param_1[9] = param_1[8];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 001bcc50  FUN_001bcc50  size=110

void FUN_001bcc50(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1[6];
  *param_1 = &PTR_FUN_001bcc50_1_0057e79c;
  if (iVar5 != 0) {
    iVar6 = param_1[7];
    iVar3 = iVar5;
    if (iVar6 != iVar5) {
      do {
        piVar4 = *(int **)(iVar6 + -4);
        if (piVar4 != (int *)0x0) {
          piVar2 = piVar4 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar2);
            iVar3 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != iVar5);
      iVar3 = param_1[6];
    }
    param_1[7] = iVar5;
    __wrap__ZdlPv(iVar3);
  }
  FUN_00254b38(param_1);
  return;
}


// ==== 001bcd78  FUN_001bcd78  size=184

void FUN_001bcd78(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)param_1[0xb];
  *param_1 = &PTR_LAB_001bccc4_1_0057e6d8;
  if (piVar4 == (int *)0x0) {
LAB_001bcda6:
    piVar4 = (int *)param_1[9];
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_001bcda6;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = (int *)param_1[9];
  }
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar4 = (int *)param_1[7];
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      FUN_00254b38(param_1);
      goto <EXTERNAL>___wrap__ZdlPv;
    }
  }
  FUN_00254b38(param_1);
<EXTERNAL>___wrap__ZdlPv:
  __wrap__ZdlPv();
  return;
}


// ==== 001bce38  FUN_001bce38  size=40

void FUN_001bce38(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001bcc28_1_0057e724;
  if (param_1[8] != 0) {
    param_1[9] = param_1[8];
    __wrap__ZdlPv();
  }
  FUN_00254b38(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001bd12c  FUN_001bd12c  size=114

int FUN_001bd12c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  
  if (DAT_006878ec == 0) {
    uVar1 = FUN_0025b91c();
    iVar2 = FUN_001bb440();
    FUN_001b0b7c(&local_24,iVar2 + 0x1c);
    iVar3 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar3,uVar1,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e7e8,
                 "CoCursorRenderer","Shell",0,&local_24,iVar2,0);
    DAT_006878ec = iVar3;
    if (local_24 != 0) {
      local_20 = local_24;
      __wrap__ZdlPv();
      return DAT_006878ec;
    }
  }
  return DAT_006878ec;
}


// ==== 001bd214  FUN_001bd214  size=326

int FUN_001bd214(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__dest;
  int iVar5;
  void *__src;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  size_t __n;
  void *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  
  if (DAT_006879bc == 0) {
    uVar2 = FUN_0025b91c();
    iVar3 = FUN_001ba668();
    FUN_001b0b7c(&local_30,iVar3 + 0x1c);
    puVar4 = (undefined4 *)__wrap__Znwj(0x50);
    FUN_0025a408(puVar4,"keepAlive");
    puVar4[0x13] = 0x100;
    *puVar4 = &PTR_FUN_0025aa24_1_0057e848;
    FUN_0025a9d6(puVar4,4,1);
    __src = local_30;
    if (local_2c < local_28) {
      *local_2c = puVar4;
      local_2c = local_2c + 1;
    }
    else {
      __n = (int)local_2c - (int)local_30;
      uVar6 = ((int)__n >> 2) + 1;
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      uVar1 = (int)local_28 - (int)local_30 >> 1;
      if (uVar6 <= uVar1) {
        uVar6 = uVar1;
      }
      if (0x1ffffffe < (uint)((int)local_28 - (int)local_30 >> 2)) {
        uVar6 = 0x3fffffff;
      }
      if (uVar6 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        __dest = (void *)__wrap__Znwj(uVar6 << 2);
      }
      puVar7 = (undefined4 *)((int)__dest + uVar6 * 4);
      puVar8 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
      puVar9 = puVar8 + 1;
      *puVar8 = puVar4;
      if (0 < (int)__n) {
        memcpy(__dest,__src,__n);
        __src = local_30;
      }
      local_30 = __dest;
      local_2c = puVar9;
      local_28 = puVar7;
      if (__src != (void *)0x0) {
        __wrap__ZdlPv(__src);
      }
    }
    iVar5 = __wrap__Znwj(0x54);
    FUN_0025b330(iVar5,uVar2,&PTR___wrap__ZTVN10__cxxabiv120__si_class_type_infoE_0057e834,
                 "CoControllerRenderBehavior","Shell",0,&local_30,iVar3,&LAB_001bd9ac_1);
    DAT_006879bc = iVar5;
    if (local_30 != (void *)0x0) {
      local_2c = local_30;
      __wrap__ZdlPv();
      return DAT_006879bc;
    }
  }
  return DAT_006879bc;
}


// ==== 001bd3b4  FUN_001bd3b4  size=190

void FUN_001bd3b4(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  iVar3 = DAT_0068b138;
  uVar2 = DAT_0068b134;
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x148);
  if (iVar7 == 0) {
    if (DAT_0068b138 != 0) {
      piVar6 = (int *)(DAT_0068b138 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = *(int **)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0xf8) = uVar2;
    *(int *)(param_1 + 0xfc) = iVar3;
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
  }
  else {
    uVar2 = FUN_002191a0();
    iVar3 = FUN_00255c76(iVar7,uVar2,0);
    puVar5 = (undefined4 *)(iVar3 + 0xc);
    if (iVar3 == 0) {
      puVar5 = &DAT_0068b134;
    }
    uVar2 = *puVar5;
    iVar3 = puVar5[1];
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = *(int **)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0xf8) = uVar2;
    *(int *)(param_1 + 0xfc) = iVar3;
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar3 == 0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    std::__ndk1::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 001bd47c  FUN_001bd47c  size=468

void FUN_001bd47c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  void *__src;
  size_t __n;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [64];
  float local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined1 local_34;
  undefined1 auStack_30 [12];
  
  uVar2 = **(uint **)(param_1 + 0xf8);
  bVar8 = uVar2 == 0;
  if (bVar8) {
    uVar2 = (uint)*(byte *)(param_1 + 0xe0);
  }
  if (!bVar8 || uVar2 != 0) {
    local_b8 = 0xffffffff;
    local_b4 = 0;
    FUN_003dd968(auStack_b0);
    uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_5c = 0;
    uStack_58 = 0;
    local_6c = 0;
    local_34 = 0;
    local_70 = 1.0;
    if (**(int **)(param_1 + 0xf8) == 0) {
      *(undefined1 *)(param_1 + 0xdc) = 0;
      memcpy(&local_b8,(void *)(param_1 + 0x58),0x88);
    }
    else {
      FUN_001bd660(param_1,&local_b8);
    }
    FUN_0025cee2(auStack_30,*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    uVar9 = FUN_002614dc(auStack_30);
    local_70 = (float)FUN_00369204(param_1 + 0xe8,(int)((ulonglong)uVar9 >> 0x20),
                                   SUB84((double)(float)uVar9,0),
                                   (int)((ulonglong)(double)(float)uVar9 >> 0x20),
                                   **(int **)(param_1 + 0xf8) != 0);
    if (param_2 == 0) {
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar3 = FUN_001bdb94();
      piVar4 = (int *)FUN_00255c76(uVar6,uVar3,0);
      (**(code **)(*piVar4 + 0x38))(piVar4,&local_b8);
    }
    else {
      pvVar7 = *(void **)(param_2 + 0xcc);
      if (pvVar7 == *(void **)(param_2 + 0xd0)) {
        __src = *(void **)(param_2 + 200);
        __n = (int)pvVar7 - (int)__src;
        iVar1 = (int)__n >> 3;
        uVar2 = iVar1 * -0xf0f0f0f + 1;
        if (0x1e1e1e1 < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar2 <= (uint)(iVar1 * -0x1e1e1e1e)) {
          uVar2 = iVar1 * -0x1e1e1e1e;
        }
        if (0xf0f0ef < (uint)(iVar1 * -0xf0f0f0f)) {
          uVar2 = 0x1e1e1e1;
        }
        if (uVar2 == 0) {
          iVar5 = 0;
        }
        else {
          if (0x1e1e1e1 < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          iVar5 = __wrap__Znwj(uVar2 * 0x88);
        }
        pvVar7 = (void *)(iVar5 + iVar1 * 8);
        memcpy(pvVar7,&local_b8,0x88);
        if (0 < (int)__n) {
          memcpy((void *)((int)pvVar7 - __n),__src,__n);
          __src = *(void **)(param_2 + 200);
        }
        *(void **)(param_2 + 200) = (void *)((int)pvVar7 - __n);
        *(int *)(param_2 + 0xcc) = (int)pvVar7 + 0x88;
        *(uint *)(param_2 + 0xd0) = iVar5 + uVar2 * 0x88;
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
      else {
        memcpy(pvVar7,&local_b8,0x88);
        *(int *)(param_2 + 0xcc) = (int)pvVar7 + 0x88;
      }
    }
    if (**(int **)(param_1 + 0xf8) == 0 && local_70 == 0.0) {
      FUN_00255bae(*(undefined4 *)(param_1 + 8));
    }
    if (*(char *)(param_1 + 0xe0) != '\0') {
      memcpy((void *)(param_1 + 0x58),&local_b8,0x88);
      return;
    }
    memcpy((void *)(param_1 + 0x58),&local_b8,0x88);
    *(undefined1 *)(param_1 + 0xe0) = 1;
  }
  return;
}


// ==== 001cf120  FUN_001cf120  size=20

void FUN_001cf120(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40e) = param_2;
  if (*(int *)(param_1 + 0x408) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x408) + 0xf1) = param_2;
    return;
  }
  return;
}


// ==== 001cf134  FUN_001cf134  size=6

undefined1 FUN_001cf134(int param_1)

{
  return *(undefined1 *)(param_1 + 0x414);
}


// ==== 001cf13a  FUN_001cf13a  size=6

void FUN_001cf13a(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x414) = param_2;
  return;
}


// ==== 001cf154  FUN_001cf154  size=6

undefined4 FUN_001cf154(int param_1)

{
  return *(undefined4 *)(param_1 + 0x408);
}


// ==== 001cf188  FUN_001cf188  size=166

int * FUN_001cf188(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (0x1f07c1f < (uint)(iVar2 * 0x3e0f83e1)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + iVar2 * 4;
    iVar2 = *param_2;
    iVar7 = param_2[1];
    if (iVar2 != iVar7) {
      iVar6 = 0;
      do {
        iVar5 = iVar2 + iVar6;
        iVar4 = iVar1 + iVar6;
        uVar3 = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar1 + iVar6) = *(undefined4 *)(iVar2 + iVar6);
        *(undefined4 *)(iVar4 + 4) = uVar3;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(iVar4 + 8));
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)(iVar4 + 0x14));
        memcpy((void *)(iVar4 + 0x20),(void *)(iVar5 + 0x20),100);
        iVar6 = iVar6 + 0x84;
      } while (iVar5 + 0x84 != iVar7);
      iVar1 = iVar1 + iVar6;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 001cf2c0  FUN_001cf2c0  size=92

void FUN_001cf2c0(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *param_2;
  uVar6 = *param_4;
  uVar7 = *param_3;
  uVar2 = *param_6;
  uVar3 = *param_5;
  iVar1 = (**(code **)(**(int **)(iVar5 + 0x28) + 0x30))();
  if ((iVar1 != 0) &&
     ((iVar4 != 0x7fffffff ||
      (((*(int *)(iVar5 + 0x18) != 0 && (iVar1 = FUN_001e8f20(), iVar1 == 0)) &&
       (iVar4 = *(int *)(iVar5 + 0x1c), iVar4 != 0x7fffffff)))))) {
    FUN_001dd620(*(undefined4 *)(iVar5 + 0x2c),iVar4,uVar7,uVar6,uVar3,uVar2);
    return;
  }
  return;
}


// ==== 001cf31c  FUN_001cf31c  size=34

int FUN_001cf31c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN12InputManagerC1ER11IVrPlatformR11InputOpenXrR17OpenXrAssetLoaderRK13ISwapChainApiRK9ILayerApiRK11IMrLayerApiR11AudioSystemRK17TelemetryProviderR11TrackedUserR13TransformNodePKcibbR17SystemPreferencesR13AndroidDriverR10LocalSpacebE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 4),
                           "ZN12InputManagerC1ER11IVrPlatformR11InputOpenXrR17OpenXrAssetLoaderRK13ISwapChainApiRK9ILayerApiRK11IMrLayerApiR11AudioSystemRK17TelemetryProviderR11TrackedUserR13TransformNodePKcibbR17SystemPreferencesR13AndroidDriverR10LocalSpacebE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001cf354  FUN_001cf354  size=52

void FUN_001cf354(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  FUN_001cf354(param_1,*param_2);
  FUN_001cf354(param_1,param_2[1]);
  piVar1 = (int *)param_2[5];
  param_2[5] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 001cf388  FUN_001cf388  size=756

void FUN_001cf388(undefined4 *param_1,int *param_2,byte *param_3,undefined8 *param_4)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *__s2;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  uint local_28;
  
  uVar11 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar5 = uVar11;
  __n = uVar11;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar11 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar5 = uVar11;
    __n = uVar11;
    __s2 = pbVar9;
  }
  for (; 3 < uVar11; uVar11 = uVar11 - 4) {
    iVar10 = *(int *)pbVar9;
    pbVar9 = pbVar9 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar10 * 0x5bd1e995 ^ (uint)(iVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar11 == 1) {
LAB_001cf3f0:
    uVar5 = (uVar5 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar11 == 2) {
LAB_001cf3ea:
      uVar5 = uVar5 ^ (uint)pbVar9[1] << 8;
      goto LAB_001cf3f0;
    }
    if (uVar11 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_001cf3ea;
    }
  }
  uVar8 = param_2[1];
  uVar11 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar11 = uVar11 ^ uVar11 >> 0xf;
  if (uVar8 != 0) {
    uVar5 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_28 = uVar11 & uVar8 - 1;
    }
    else {
      local_28 = uVar11;
      if (uVar8 <= uVar11) {
        FUN_0057a3fc(uVar11,uVar8);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar12 = uVar5 != uVar11;
          if (bVar12) {
            uVar5 = uVar5 & uVar8 - 1;
          }
          if (bVar12 && uVar5 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_001cf63c:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_001cf63c;
              }
            }
            else if ((__n == 0) || (iVar10 = memcmp((void *)piVar2[4],__s2,__n), iVar10 == 0))
            goto LAB_001cf63c;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar11) {
            if (uVar8 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar8);
              uVar5 = extraout_r1_01;
            }
            if (uVar5 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_001cf63c;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_001cf63c;
              }
            }
            else if ((__n == 0) || (iVar10 = memcmp((void *)piVar2[4],__s2,__n), iVar10 == 0))
            goto LAB_001cf63c;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)__wrap__Znwj(0x18);
  iVar10 = *(int *)(param_4 + 1);
  iVar6 = *(int *)((int)param_4 + 0xc);
  uVar16 = *param_4;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)((int)param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 1) = 0;
  *(undefined4 *)((int)param_4 + 0xc) = 0;
  iVar7 = param_2[3];
  fVar13 = (float)param_2[4];
  *piVar2 = 0;
  piVar2[1] = uVar11;
  piVar2[4] = iVar10;
  piVar2[5] = iVar6;
  *(undefined8 *)(piVar2 + 2) = uVar16;
  fVar14 = (float)VectorUnsignedToFloat(iVar7 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar8 == 0) ||
     (fVar15 = (float)VectorUnsignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar13 * fVar15 < fVar14) << 0x1f) < 0)) {
    if (uVar8 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)((uVar8 & uVar8 - 1) != 0);
    }
    ceilf(fVar14 / fVar13);
    uVar5 = uVar5 | uVar8 << 1;
    uVar8 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar8) {
      uVar5 = uVar8;
    }
    FUN_00195820(param_2,uVar5);
    uVar8 = param_2[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      local_28 = uVar11 & uVar8 - 1;
    }
    else {
      local_28 = uVar11;
      if (uVar8 <= uVar11) {
        FUN_0057a3fc(uVar11,uVar8);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar10 = *param_2;
  piVar4 = *(int **)(iVar10 + local_28 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(iVar10 + local_28 * 4) = piVar4;
    if (*piVar2 == 0) goto LAB_001cf662;
    uVar11 = *(uint *)(*piVar2 + 4);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar11 = uVar11 & uVar8 - 1;
    }
    else if (uVar8 <= uVar11) {
      FUN_0057a3fc(uVar11,uVar8);
      uVar11 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar11 * 4);
  }
  else {
    *piVar2 = *piVar4;
  }
  *piVar4 = (int)piVar2;
LAB_001cf662:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar2;
  return;
}


// ==== 001cf6a6  FUN_001cf6a6  size=434

void FUN_001cf6a6(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001cf712:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001cf75a;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001cf75a;
        } while (piVar5[2] != uVar6);
LAB_001cf72a:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001cf75a;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001cf75a;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001cf72a;
        }
        goto LAB_001cf712;
      }
    }
  }
LAB_001cf75a:
  piVar5 = (int *)__wrap__Znwj(0x10);
  fVar8 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[2] = iVar2;
  piVar5[3] = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001cf840;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001cf840:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001cf876  FUN_001cf876  size=434

void FUN_001cf876(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001cf8e2:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001cf92a;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001cf92a;
        } while (piVar5[2] != uVar6);
LAB_001cf8fa:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001cf92a;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001cf92a;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001cf8fa;
        }
        goto LAB_001cf8e2;
      }
    }
  }
LAB_001cf92a:
  piVar5 = (int *)__wrap__Znwj(0x10);
  fVar8 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[2] = iVar2;
  piVar5[3] = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001cfa10;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001cfa10:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001cfa44  FUN_001cfa44  size=442

void FUN_001cfa44(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar4;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint unaff_r10;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar6 = param_2[1];
  uVar8 = *param_3;
  if (uVar6 != 0) {
    uVar1 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar6 - 1 & uVar8;
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
LAB_001cfab4:
        do {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_001cfafe;
          uVar1 = piVar7[1];
          bVar9 = uVar1 != uVar8;
          if (bVar9) {
            uVar1 = uVar1 & uVar6 - 1;
          }
          if (bVar9 && uVar1 != unaff_r10) goto LAB_001cfafe;
        } while (piVar7[2] != uVar8);
LAB_001cfacc:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar7;
        return;
      }
    }
    else {
      unaff_r10 = uVar8;
      if (uVar6 <= uVar8) {
        FUN_0057a3fc(uVar8,uVar6);
        unaff_r10 = extraout_r1;
      }
      piVar7 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar7 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_001cfafe;
            uVar1 = piVar7[1];
            if (uVar1 != uVar8) {
              if (uVar6 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar6);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r10) goto LAB_001cfafe;
            }
          } while (piVar7[2] != uVar8);
          goto LAB_001cfacc;
        }
        goto LAB_001cfab4;
      }
    }
  }
LAB_001cfafe:
  piVar7 = (int *)__wrap__Znwj(0x10);
  iVar2 = *param_4;
  iVar4 = param_4[1];
  param_4[1] = 0;
  iVar5 = param_2[3];
  fVar10 = (float)param_2[4];
  *piVar7 = 0;
  piVar7[1] = uVar8;
  piVar7[2] = iVar2;
  piVar7[3] = iVar4;
  fVar11 = (float)VectorUnsignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar6 == 0) ||
     (fVar12 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar10 * fVar12 < fVar11) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar6 & uVar6 - 1) != 0);
    }
    ceilf(fVar11 / fVar10);
    uVar1 = uVar1 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar6) {
      uVar1 = uVar6;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_r10 = uVar8 & uVar6 - 1;
    }
    else {
      unaff_r10 = uVar8;
      if (uVar6 <= uVar8) {
        FUN_0057a3fc(uVar8,uVar6);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r10 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar7 = *piVar3;
    *piVar3 = (int)piVar7;
    *(int **)(iVar2 + unaff_r10 * 4) = piVar3;
    if (*piVar7 == 0) goto LAB_001cfbe4;
    uVar8 = *(uint *)(*piVar7 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar8 = uVar8 & uVar6 - 1;
    }
    else if (uVar6 <= uVar8) {
      FUN_0057a3fc(uVar8,uVar6);
      uVar8 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar8 * 4);
  }
  else {
    *piVar7 = *piVar3;
  }
  *piVar3 = (int)piVar7;
LAB_001cfbe4:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar7;
  return;
}


// ==== 001cfc1a  FUN_001cfc1a  size=238

undefined4 FUN_001cfc1a(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_28 [2];
  char local_20;
  
  uVar5 = param_1[1];
  if (uVar5 != 0) {
    uVar4 = *param_2;
    uVar2 = uVar5 - (uVar5 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar6 = uVar5 - 1 & uVar4;
    }
    else {
      uVar6 = uVar4;
      if (uVar5 <= uVar4) {
        FUN_0057a3fc(uVar4,uVar5);
        uVar6 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar6 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r4[1] == uVar4) {
            if (unaff_r4[2] == uVar4) {
LAB_001cfcd2:
              FUN_001b55a4(local_28,param_1,unaff_r4);
              iVar1 = local_28[0];
              local_28[0] = 0;
              if (iVar1 != 0) {
                if (local_20 != '\0') {
                  piVar3 = *(int **)(iVar1 + 0xc);
                  *(undefined4 *)(iVar1 + 0xc) = 0;
                  if (piVar3 != (int *)0x0) {
                    (**(code **)(*piVar3 + 4))();
                  }
                }
                __wrap__ZdlPv(iVar1);
              }
              return 1;
            }
          }
          else if ((unaff_r4[1] & uVar5 - 1) != uVar6) {
            return 0;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar2 == uVar4) {
            if (unaff_r4[2] == uVar4) goto LAB_001cfcd2;
          }
          else {
            if (uVar5 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar5);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar6) {
              return 0;
            }
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 001cfd08  FUN_001cfd08  size=440

void FUN_001cfd08(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001cfd74:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001cfdbc;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001cfdbc;
        } while (piVar5[2] != uVar6);
LAB_001cfd8c:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001cfdbc;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001cfdbc;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001cfd8c;
        }
        goto LAB_001cfd74;
      }
    }
  }
LAB_001cfdbc:
  piVar5 = (int *)__wrap__Znwj(0x18);
  iVar2 = param_2[3];
  fVar8 = (float)param_2[4];
  piVar5[2] = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(iVar2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  piVar5[3] = 0;
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[4] = 0;
  piVar5[5] = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001cfea8;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001cfea8:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001cfedc  FUN_001cfedc  size=358

/* WARNING: Removing unreachable block (ram,0x001cff52) */

void FUN_001cfedc(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  iVar13 = *param_1;
  iVar10 = param_1[1];
  uVar14 = iVar10 - iVar13;
  iVar3 = (int)uVar14 >> 3;
  uVar12 = iVar3 + 1;
  if (0x1fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar5 = param_1[2] - iVar13 >> 2;
  if (uVar12 <= uVar5) {
    uVar12 = uVar5;
  }
  if (0xffffffe < (uint)(param_1[2] - iVar13 >> 3)) {
    uVar12 = 0x1fffffff;
  }
  if (uVar12 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar12 << 3);
  }
  uVar7 = param_2[1];
  *(undefined4 *)(iVar2 + iVar3 * 8) = *param_2;
  iVar3 = iVar2 + iVar3 * 8;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(iVar3 + 4) = uVar7;
  iVar4 = iVar2 + uVar12 * 8;
  puVar11 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  if (puVar15 == puVar11) {
    *param_1 = iVar3;
    param_1[1] = iVar3 + 8;
    param_1[2] = iVar4;
  }
  else {
    uVar12 = uVar14 | (int)uVar14 >> 0x1f;
    uVar5 = iVar13 - iVar10;
    if (0 < (int)uVar12) {
      uVar12 = 1;
    }
    if ((int)uVar14 < (int)uVar5) {
      uVar14 = uVar5;
    }
    iVar13 = 0;
    iVar2 = iVar2 + (uVar14 >> 3) * uVar12 * 8;
    iVar10 = iVar2 + -4;
    iVar2 = iVar2 + -8;
    do {
      *(undefined4 *)(iVar2 + iVar13) = 0;
      *(undefined4 *)(iVar2 + iVar13 + 4) = 0;
      uVar8 = *(undefined4 *)((int)puVar15 + iVar13 + -8);
      uVar9 = *(undefined4 *)((int)puVar15 + iVar13 + -4);
      *(undefined4 *)((int)puVar15 + iVar13 + -8) = 0;
      *(undefined4 *)((int)puVar15 + iVar13 + -4) = 0;
      pcVar6 = *(code **)(iVar10 + iVar13);
      uVar7 = *(undefined4 *)(iVar2 + iVar13);
      *(undefined4 *)(iVar2 + iVar13) = uVar8;
      *(undefined4 *)(iVar10 + iVar13) = uVar9;
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(uVar7);
      }
      iVar13 = iVar13 + -8;
    } while ((int)puVar11 - (int)puVar15 != iVar13);
    puVar11 = (undefined4 *)*param_1;
    puVar15 = (undefined4 *)param_1[1];
    *param_1 = iVar3 + iVar13;
    param_1[1] = iVar3 + 8;
    param_1[2] = iVar4;
    while (puVar15 != puVar11) {
      puVar1 = puVar15 + -2;
      uVar7 = *puVar1;
      pcVar6 = (code *)puVar15[-1];
      *puVar1 = 0;
      puVar15[-1] = 0;
      puVar15 = puVar1;
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(uVar7);
      }
    }
  }
  if (puVar11 != (undefined4 *)0x0) {
    __wrap__ZdlPv(puVar11);
    return;
  }
  return;
}


