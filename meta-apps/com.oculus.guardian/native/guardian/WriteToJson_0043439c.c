// libguardian.so  0043439c  depth=0
// refs "boundaryType"
// refs "guardianId"
// refs "guardianPolygons"
// refs "guardianTimestamp"

/* OVR::Guardian::GuardianData::WriteToJson(ksJson*, char const*) */

void OVR::Guardian::GuardianData::WriteToJson(ksJson *param_1,char *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  bool bVar8;
  ksJson *pkVar9;
  size_t sVar10;
  char *pcVar11;
  long *plVar12;
  char *pcVar13;
  undefined8 *puVar14;
  __ndk1 *this;
  ulong *puVar15;
  __ndk1 *extraout_x0;
  __ndk1 *extraout_x0_00;
  char *in_x2;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  float in_s1;
  float in_s2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  ulong local_80;
  float local_78;
  char *local_70;
  long local_68;
  
                    /* try { // try from 004343bc to 0053449f has its CatchHandler @ 004343bc
                       catch() { ... } // from try @ 004343bc with catch @ 004343bc
                       catch() { ... } // from try @ 004344ac with catch @ 004343bc */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_2 == (char *)0x0) || (*(int *)(param_2 + 0x10) != 7)) {
    pkVar9 = (ksJson *)0x0;
    plVar12 = (long *)0x0;
    bVar5 = true;
  }
  else {
    pkVar9 = (ksJson *)FUN_002fb360(param_2);
    sVar10 = strlen(in_x2);
    pcVar11 = malloc(sVar10 + 1);
    *(char **)pkVar9 = pcVar11;
    if (pcVar11 != (char *)0x0) {
      strcpy(pcVar11,in_x2);
      *(undefined1 *)(*(long *)pkVar9 + sVar10) = 0;
    }
    FUN_002ff0c4(pkVar9,0);
    *(undefined4 *)(pkVar9 + 0x10) = 7;
    plVar12 = (long *)FUN_002fb360(pkVar9);
    pcVar11 = malloc(0xb);
    *plVar12 = (long)pcVar11;
    uVar4 = s_guardianId_00224516._0_8_;
    if (pcVar11 != (char *)0x0) {
      pcVar11[7] = 'n';
      pcVar11[8] = 'I';
      pcVar11[9] = 'd';
      pcVar11[10] = '\0';
      *(undefined8 *)pcVar11 = uVar4;
      *(undefined1 *)(*plVar12 + 10) = 0;
    }
    iVar2 = *(int *)param_1;
    FUN_002ff0c4(plVar12,0);
    *(undefined4 *)(plVar12 + 2) = 3;
    plVar12[1] = (long)iVar2;
    if (*(int *)(pkVar9 + 0x10) == 7) {
      plVar12 = (long *)FUN_002fb360(pkVar9);
                    /* try { // try from 004344a0 to 005344ab has its CatchHandler @ 0043452c */
      pcVar11 = malloc(0xb);
      bVar5 = false;
                    /* try { // try from 004344ac to 0053453f has its CatchHandler @ 004343bc */
      *plVar12 = (long)pcVar11;
      uVar4 = s_guardianData_>anchorUuid_00222ae7._14_8_;
      if (pcVar11 != (char *)0x0) {
        pcVar11[7] = 'u';
        pcVar11[8] = 'i';
        pcVar11[9] = 'd';
        pcVar11[10] = '\0';
        *(undefined8 *)pcVar11 = uVar4;
        *(undefined1 *)(*plVar12 + 10) = 0;
      }
    }
    else {
      bVar5 = false;
      plVar12 = (long *)0x0;
    }
  }
  FUN_002debcc(&local_80,param_1 + 0xa0);
  pcVar11 = (char *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pcVar11 = local_70;
  }
  if (plVar12 != (long *)0x0) {
    FUN_002ff0c4(plVar12,0);
    *(undefined4 *)(plVar12 + 2) = 6;
    sVar10 = strlen(pcVar11);
                    /* catch() { ... } // from try @ 004344a0 with catch @ 0043452c */
    pcVar13 = malloc((long)((int)sVar10 + 1));
    plVar12[1] = (long)pcVar13;
                    /* try { // try from 00434540 to 00534623 has its CatchHandler @ 00434540
                       catch() { ... } // from try @ 00434540 with catch @ 00434540
                       catch() { ... } // from try @ 00434630 with catch @ 00434540 */
    strcpy(pcVar13,pcVar11);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  JSONUtils::WritePosefToJson(pkVar9,"worldFromAnchor",param_1 + 0xb0);
  if ((bVar5) || (*(int *)(pkVar9 + 0x10) != 7)) {
    if (param_1[0x91] != (ksJson)0x0) goto LAB_004346c4;
  }
  else {
    plVar12 = (long *)FUN_002fb360(pkVar9);
    pcVar11 = malloc(0x12);
    *plVar12 = (long)pcVar11;
    uVar7 = s_guardianTimestamp_0021af67._8_8_;
    uVar4 = s_guardianTimestamp_0021af67._0_8_;
    if (pcVar11 != (char *)0x0) {
      pcVar11[0x10] = 'p';
      pcVar11[0x11] = '\0';
      *(undefined8 *)(pcVar11 + 8) = uVar7;
      *(undefined8 *)pcVar11 = uVar4;
      *(undefined1 *)(*plVar12 + 0x11) = 0;
    }
    iVar2 = *(int *)(param_1 + 4);
    FUN_002ff0c4(plVar12,0);
    *(undefined4 *)(plVar12 + 2) = 3;
    plVar12[1] = (long)iVar2;
    if (param_1[0x91] != (ksJson)0x0) {
      if (*(int *)(pkVar9 + 0x10) != 7) {
LAB_004346c4:
        plVar12 = (long *)0x0;
        bVar5 = true;
      }
      else {
        plVar12 = (long *)FUN_002fb360(pkVar9);
        puVar14 = malloc(0xd);
        *plVar12 = (long)puVar14;
        if (puVar14 != (undefined8 *)0x0) {
          uVar4 = CONCAT35(s_boundaryType_002210a8._5_3_,s_boundaryType_002210a8._0_5_);
          *(ulong *)((long)puVar14 + 5) =
               CONCAT53(s_boundaryType_002210a8._8_5_,s_boundaryType_002210a8._5_3_);
          *puVar14 = uVar4;
          *(undefined1 *)(*plVar12 + 0xc) = 0;
        }
                    /* try { // try from 00434624 to 0053462f has its CatchHandler @ 004346b0 */
        FUN_002ff0c4(plVar12,0);
                    /* try { // try from 00434630 to 005346c3 has its CatchHandler @ 00434540 */
        *(undefined4 *)(plVar12 + 2) = 6;
        pcVar11 = malloc(10);
        uVar4 = s_Guardian_Roomscale_00221a8c._9_8_;
        plVar12[1] = (long)pcVar11;
        pcVar11[8] = 'e';
        pcVar11[9] = '\0';
        *(undefined8 *)pcVar11 = uVar4;
        if (*(int *)(pkVar9 + 0x10) != 7) goto LAB_004346c4;
        plVar12 = (long *)FUN_002fb360(pkVar9);
        pcVar11 = malloc(0x11);
        *plVar12 = (long)pcVar11;
        uVar7 = s_guardianPolygons_002166fb._8_8_;
        uVar4 = s_guardianPolygons_002166fb._0_8_;
        if (pcVar11 != (char *)0x0) {
          pcVar11[0x10] = '\0';
          *(undefined8 *)(pcVar11 + 8) = uVar7;
          *(undefined8 *)pcVar11 = uVar4;
          *(undefined1 *)(*plVar12 + 0x10) = 0;
        }
        FUN_002ff0c4(plVar12,0);
        bVar5 = false;
                    /* catch() { ... } // from try @ 00434624 with catch @ 004346b0 */
        *(undefined4 *)(plVar12 + 2) = 8;
      }
      if (*(long *)(param_1 + 0xf8) != *(long *)(param_1 + 0xf0)) {
        uVar19 = 0;
        do {
          this = (__ndk1 *)FUN_002ca5f0(&local_80,&DAT_00232a58);
          plVar16 = (long *)(*(long *)(param_1 + 0xf0) + uVar19 * 0x18);
          if (plVar16[1] != *plVar16) {
            uVar18 = 0;
            do {
              lVar17 = 0;
              bVar8 = true;
              do {
                bVar6 = bVar8;
                std::__ndk1::to_string
                          (this,*(float *)(*(long *)(*(long *)(param_1 + 0x120) + uVar19 * 0x18) +
                                           uVar18 * 8 + lVar17 * 4));
                puVar15 = (ulong *)std::__ndk1::
                                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                   ::insert(local_b8,0," ");
                local_90 = (char *)puVar15[2];
                uStack_98 = puVar15[1];
                local_a0 = *puVar15;
                puVar15[1] = 0;
                puVar15[2] = 0;
                *puVar15 = 0;
                uVar1 = local_a0 >> 1 & 0x7f;
                pcVar11 = (char *)((ulong)&local_a0 | 1);
                if ((local_a0 & 1) != 0) {
                  uVar1 = uStack_98;
                  pcVar11 = local_90;
                }
                this = (__ndk1 *)
                       std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)&local_80,pcVar11,uVar1);
                if ((local_a0 & 1) != 0) {
                  operator_delete(local_90);
                  this = extraout_x0;
                }
                if (((byte)local_b8[0] & 1) != 0) {
                  operator_delete(local_a8);
                  this = extraout_x0_00;
                }
                lVar17 = 1;
                bVar8 = false;
              } while (bVar6);
              uVar18 = uVar18 + 1;
              plVar16 = (long *)(*(long *)(param_1 + 0xf0) + uVar19 * 0x18);
            } while (uVar18 < (ulong)((plVar16[1] - *plVar16 >> 2) * -0x5555555555555555));
          }
          if ((!bVar5) && ((int)plVar12[2] == 8)) {
            lVar17 = FUN_002fb360(plVar12);
            pcVar11 = (char *)((ulong)&local_80 | 1);
            if ((local_80 & 1) != 0) {
              pcVar11 = local_70;
            }
            if (lVar17 != 0) {
              FUN_002ff0c4(lVar17,0);
              *(undefined4 *)(lVar17 + 0x10) = 6;
              sVar10 = strlen(pcVar11);
                    /* catch() { ... } // from try @ 004348e0 with catch @ 00434840 */
              pcVar13 = malloc((long)((int)sVar10 + 1));
              *(char **)(lVar17 + 8) = pcVar13;
              strcpy(pcVar13,pcVar11);
            }
          }
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)((*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3) *
                                 -0x5555555555555555));
      }
      goto LAB_00434960;
    }
    if (*(int *)(pkVar9 + 0x10) == 7) {
      plVar12 = (long *)FUN_002fb360(pkVar9);
      puVar14 = malloc(0xd);
      *plVar12 = (long)puVar14;
      if (puVar14 != (undefined8 *)0x0) {
                    /* try { // try from 004348b4 to 005348df has its CatchHandler @ 00434920 */
        uVar4 = CONCAT35(s_boundaryType_002210a8._5_3_,s_boundaryType_002210a8._0_5_);
        *(ulong *)((long)puVar14 + 5) =
             CONCAT53(s_boundaryType_002210a8._8_5_,s_boundaryType_002210a8._5_3_);
        *puVar14 = uVar4;
        *(undefined1 *)(*plVar12 + 0xc) = 0;
      }
      FUN_002ff0c4(plVar12,0);
                    /* try { // try from 004348e0 to 0053493f has its CatchHandler @ 00434840 */
      *(undefined4 *)(plVar12 + 2) = 6;
      pcVar11 = malloc(0xb);
      uVar4 = s_Guardian_Stationary_00211f14._9_8_;
      plVar12[1] = (long)pcVar11;
      pcVar11[7] = 'a';
      pcVar11[8] = 'r';
      pcVar11[9] = 'y';
      pcVar11[10] = '\0';
      *(undefined8 *)pcVar11 = uVar4;
    }
  }
                    /* catch() { ... } // from try @ 004348b4 with catch @ 00434920 */
  JSONUtils::WriteVector3fToJson(pkVar9,"stationaryPositionLocal",(Vector3 *)(param_1 + 0x14));
  fVar20 = (float)FUN_002d1ec8(param_1 + 0xcc,(Vector3 *)(param_1 + 0x14));
                    /* catch() { ... } // from try @ 004349e0 with catch @ 00434940 */
  local_80 = CONCAT44(in_s1 + (float)((ulong)*(undefined8 *)(param_1 + 0xdc) >> 0x20),
                      fVar20 + (float)*(undefined8 *)(param_1 + 0xdc));
  local_78 = in_s2 + *(float *)(param_1 + 0xe4);
  JSONUtils::WriteVector3fToJson(pkVar9,"stationaryPosition",(Vector3 *)&local_80);
LAB_00434960:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

