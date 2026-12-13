// libguardian.so  0041e6bc  depth=0
// refs "(guardianData) != nullptr"
// refs "guardianData->anchorUuid == anchor->getUuid()"
// refs "guardianData->anchorUuid"
// refs "guardianId"
// refs "guardianOBB"
// refs "guardianOBBLocal"
// refs "guardianTimestamp"
// refs "{} Wrote guardianData for uuid: {}"
// refs "{} guardianData: {} isValid: {} uuid: {}"

/* OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects(gsl::not_null<ksJson*>) const
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::generateJsonObjects
          (SpatialAnchorGuardianContainer *this,long param_2)

{
  __shared_weak_count *this_00;
  char cVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  ksJson *pkVar7;
  undefined1 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  size_t sVar11;
  char *__dest;
  char *pcVar12;
  undefined4 *puVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  bool bVar17;
  undefined *puVar18;
  uint *puVar19;
  __shared_weak_count *this_01;
  long *plVar20;
  long lVar21;
  SpatialAnchorGuardianContainer *pSVar22;
  float fVar23;
  undefined1 auVar24 [16];
  char *local_a8;
  undefined8 uStack_a0;
  char *local_98;
  char *pcStack_90;
  undefined1 local_88 [16];
  long local_78;
  
  fVar6 = DAT_00233548;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pSVar22 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
  if (pSVar22 != this + 8) {
    puVar18 = PTR_channel_00523258;
    do {
      lVar16 = *(long *)(pSVar22 + 0x10);
      puVar19 = *(uint **)(lVar16 + 0x60);
      this_00 = *(__shared_weak_count **)(lVar16 + 0x68);
      if (this_00 == (__shared_weak_count *)0x0) {
        if (puVar19 == (uint *)0x0) goto LAB_0041e768;
        this_01 = (__shared_weak_count *)0x0;
      }
      else {
        FUN_00506170(1,this_00 + 8);
        if (puVar19 == (uint *)0x0) {
          lVar16 = *(long *)(pSVar22 + 0x10);
LAB_0041e768:
          puVar19 = *(uint **)(lVar16 + 0x30);
          this_01 = *(__shared_weak_count **)(lVar16 + 0x38);
          if (this_01 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,this_01 + 8);
          }
          if (puVar19 == (uint *)0x0) goto LAB_0041f034;
        }
        else {
          FUN_00506170(1,this_00 + 8);
          this_01 = this_00;
        }
      }
      if (4 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (puVar18,5,"{} guardianData: {} isValid: {} uuid: {}",0x28,"generateJsonObjects",
                   0x13,puVar19,(char)puVar19[0x24],*(undefined8 *)(puVar19 + 0x28),
                   *(undefined8 *)(puVar19 + 0x2a));
      }
      if ((char)puVar19[0x24] == '\0') {
        if (4 < (*(uint *)(puVar18 + 0x10) & 0xf)) {
          FUN_00334164(puVar18,5,"{} Skipped writing json for uuid: {}",0x24,"generateJsonObjects",
                       0x13,*(undefined8 *)(puVar19 + 0x28),*(undefined8 *)(puVar19 + 0x2a));
        }
      }
      else {
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc();
        }
        if (*(int *)(param_2 + 0x10) == 7) {
          pkVar7 = (ksJson *)FUN_002fb360(param_2);
          lVar16 = __strlen_chk(&DAT_00232a58,1);
          puVar8 = malloc(lVar16 + 1);
          *(undefined1 **)pkVar7 = puVar8;
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = 0;
            *(undefined1 *)(*(long *)pkVar7 + lVar16) = 0;
          }
          FUN_002ff0c4(pkVar7,0);
          *(undefined4 *)(pkVar7 + 0x10) = 7;
          plVar9 = (long *)FUN_002fb360(pkVar7);
          lVar16 = __strlen_chk("version",8);
          puVar10 = malloc(lVar16 + 1);
          *plVar9 = (long)puVar10;
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x6e6f6973726576;
            *(undefined1 *)(*plVar9 + lVar16) = 0;
          }
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 3;
          plVar9[1] = 6;
          if (*(int *)(pkVar7 + 0x10) == 7) {
            plVar9 = (long *)FUN_002fb360(pkVar7);
            lVar16 = __strlen_chk("ovrUuid",8);
            puVar10 = malloc(lVar16 + 1);
            bVar17 = false;
            *plVar9 = (long)puVar10;
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x6469755572766f;
              *(undefined1 *)(*plVar9 + lVar16) = 0;
            }
          }
          else {
            bVar17 = false;
            plVar9 = (long *)0x0;
          }
        }
        else {
          pkVar7 = (ksJson *)0x0;
          plVar9 = (long *)0x0;
          bVar17 = true;
        }
        FUN_002debcc(&local_a8,puVar19 + 0x28);
        pcVar12 = (char *)((ulong)&local_a8 | 1);
        if (((ulong)local_a8 & 1) != 0) {
          pcVar12 = local_98;
        }
        if (plVar9 != (long *)0x0) {
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 6;
          sVar11 = strlen(pcVar12);
                    /* try { // try from 0041e98c to 0051eb1b has its CatchHandler @ 0041e98c
                       catch() { ... } // from try @ 0041e98c with catch @ 0041e98c
                       catch() { ... } // from try @ 0041eb74 with catch @ 0041e98c
                       catch() { ... } // from try @ 0041ecbc with catch @ 0041e98c */
          __dest = malloc((long)((int)sVar11 + 1));
          plVar9[1] = (long)__dest;
          strcpy(__dest,pcVar12);
        }
        if (((ulong)local_a8 & 1) != 0) {
          operator_delete(local_98);
        }
        if ((!bVar17) && (*(int *)(pkVar7 + 0x10) == 7)) {
          plVar9 = (long *)FUN_002fb360(pkVar7);
          lVar16 = __strlen_chk("guardianId",0xb);
          pcVar12 = malloc(lVar16 + 1);
          *plVar9 = (long)pcVar12;
          uVar4 = s_guardianId_00224516._0_8_;
          if (pcVar12 != (char *)0x0) {
            pcVar12[7] = 'n';
            pcVar12[8] = 'I';
            pcVar12[9] = 'd';
            pcVar12[10] = '\0';
            *(undefined8 *)pcVar12 = uVar4;
            *(undefined1 *)(*plVar9 + lVar16) = 0;
          }
          uVar15 = *puVar19;
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 4;
          plVar9[1] = (ulong)uVar15;
          if (*(int *)(pkVar7 + 0x10) == 7) {
            plVar9 = (long *)FUN_002fb360(pkVar7);
            lVar16 = __strlen_chk("width",6);
            puVar13 = malloc(lVar16 + 1);
            *plVar9 = (long)puVar13;
            if (puVar13 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar13 + 1) = 0x68;
              *puVar13 = 0x74646977;
              *(undefined1 *)(*plVar9 + lVar16) = 0;
            }
            fVar23 = (float)puVar19[2];
            FUN_002ff0c4(plVar9,0);
            *(undefined4 *)(plVar9 + 2) = 5;
            plVar9[1] = (long)(double)(fVar23 * fVar6);
            if (*(int *)(pkVar7 + 0x10) == 7) {
              plVar9 = (long *)FUN_002fb360(pkVar7);
              lVar16 = __strlen_chk("height",7);
              puVar13 = malloc(lVar16 + 1);
              *plVar9 = (long)puVar13;
              if (puVar13 != (undefined4 *)0x0) {
                *(undefined4 *)((long)puVar13 + 3) = 0x746867;
                *puVar13 = 0x67696568;
                *(undefined1 *)(*plVar9 + lVar16) = 0;
              }
              fVar23 = (float)puVar19[3];
              FUN_002ff0c4(plVar9,0);
                    /* try { // try from 0041eb1c to 0051eb23 has its CatchHandler @ 0041eda0 */
              *(undefined4 *)(plVar9 + 2) = 5;
              plVar9[1] = (long)(double)(fVar23 * fVar6);
              if (*(int *)(pkVar7 + 0x10) == 7) {
                plVar9 = (long *)FUN_002fb360(pkVar7);
                lVar16 = __strlen_chk("depth",6);
                puVar13 = malloc(lVar16 + 1);
                    /* try { // try from 0041eb60 to 0051eb73 has its CatchHandler @ 0041ed9c */
                *plVar9 = (long)puVar13;
                if (puVar13 != (undefined4 *)0x0) {
                  *(undefined2 *)(puVar13 + 1) = 0x68;
                    /* try { // try from 0041eb74 to 0051ec6b has its CatchHandler @ 0041e98c */
                  *puVar13 = 0x74706564;
                  *(undefined1 *)(*plVar9 + lVar16) = 0;
                }
                fVar23 = (float)puVar19[4];
                FUN_002ff0c4(plVar9,0);
                *(undefined4 *)(plVar9 + 2) = 5;
                plVar9[1] = (long)(double)(fVar23 * fVar6);
                if (*(int *)(pkVar7 + 0x10) == 7) {
                  plVar9 = (long *)FUN_002fb360(pkVar7);
                  lVar16 = __strlen_chk("stageActive",0xc);
                  pcVar12 = malloc(lVar16 + 1);
                  *plVar9 = (long)pcVar12;
                  uVar4 = s_stageActive_0021fcc3._0_8_;
                  if (pcVar12 != (char *)0x0) {
                    pcVar12[8] = 'i';
                    pcVar12[9] = 'v';
                    pcVar12[10] = 'e';
                    pcVar12[0xb] = '\0';
                    *(undefined8 *)pcVar12 = uVar4;
                    *(undefined1 *)(*plVar9 + lVar16) = 0;
                  }
                  cVar1 = *(char *)((long)puVar19 + 0x91);
                  FUN_002ff0c4(plVar9,0);
                  *(undefined4 *)(plVar9 + 2) = 2;
                  pcVar12 = "IsContextPriorityExtensionPresent: false";
                  if (cVar1 != '\0') {
                    pcVar12 = "IsContextPriorityExtensionPresent: true";
                  }
                  plVar9[1] = (long)(pcVar12 + 0x23);
                }
              }
            }
          }
        }
        uVar15 = puVar19[0x4e];
        if ((-1 < (int)uVar15) &&
           (lVar16 = *(long *)(puVar19 + 0x42),
           (int)uVar15 < (int)((ulong)(*(long *)(puVar19 + 0x44) - lVar16) >> 3) * -0x55555555)) {
                    /* try { // try from 0041ec6c to 0051ec73 has its CatchHandler @ 0041eda8 */
          if ((bVar17) || (*(int *)(pkVar7 + 0x10) != 7)) {
            plVar9 = (long *)0x0;
            bVar3 = true;
          }
          else {
            plVar9 = (long *)FUN_002fb360(pkVar7);
            lVar16 = __strlen_chk("meshData",9);
            pcVar12 = malloc(lVar16 + 1);
                    /* try { // try from 0041eca8 to 0051ecbb has its CatchHandler @ 0041eda4 */
            *plVar9 = (long)pcVar12;
            uVar4 = s_meshData_00225583._0_8_;
            if (pcVar12 != (char *)0x0) {
                    /* try { // try from 0041ecbc to 0051edc3 has its CatchHandler @ 0041e98c */
              pcVar12[8] = '\0';
              *(undefined8 *)pcVar12 = uVar4;
              *(undefined1 *)(*plVar9 + lVar16) = 0;
            }
            FUN_002ff0c4(plVar9,0);
            *(undefined4 *)(plVar9 + 2) = 8;
            uVar15 = puVar19[0x4e];
            lVar16 = *(long *)(puVar19 + 0x42);
            bVar3 = false;
          }
          plVar20 = (long *)(lVar16 + (long)(int)uVar15 * 0x18);
          if (0 < (int)((ulong)(plVar20[1] - *plVar20) >> 2) * -0x55555555) {
            lVar21 = 0;
            lVar16 = 0;
            do {
              if ((!bVar3) && ((int)plVar9[2] == 8)) {
                lVar14 = FUN_002fb360(plVar9);
                if (lVar14 != 0) {
                  fVar23 = *(float *)(*plVar20 + lVar21);
                  FUN_002ff0c4(lVar14,0);
                  *(undefined4 *)(lVar14 + 0x10) = 5;
                  *(double *)(lVar14 + 8) = (double)fVar23;
                }
                if ((int)plVar9[2] == 8) {
                  lVar14 = FUN_002fb360(plVar9);
                  if (lVar14 != 0) {
                    fVar23 = *(float *)(*plVar20 + lVar21 + 4);
                    /* catch() { ... } // from try @ 0041eb60 with catch @ 0041ed9c */
                    FUN_002ff0c4(lVar14,0);
                    /* catch() { ... } // from try @ 0041eb1c with catch @ 0041eda0 */
                    /* catch() { ... } // from try @ 0041eca8 with catch @ 0041eda4 */
                    /* catch() { ... } // from try @ 0041ec6c with catch @ 0041eda8 */
                    *(undefined4 *)(lVar14 + 0x10) = 5;
                    *(double *)(lVar14 + 8) = (double)fVar23;
                  }
                  if (((int)plVar9[2] == 8) && (lVar14 = FUN_002fb360(plVar9), lVar14 != 0)) {
                    fVar23 = *(float *)(*plVar20 + lVar21 + 8);
                    FUN_002ff0c4(lVar14,0);
                    *(undefined4 *)(lVar14 + 0x10) = 5;
                    *(double *)(lVar14 + 8) = (double)fVar23;
                  }
                }
              }
              lVar16 = lVar16 + 1;
              lVar21 = lVar21 + 0xc;
            } while (lVar16 < (int)((ulong)(plVar20[1] - *plVar20) >> 2) * -0x55555555);
          }
        }
        JSONUtils::WriteGuardianObbToJson(pkVar7,"gobb",(GuardianObb *)(puVar19 + 8));
        JSONUtils::WriteOrientexBox2dToJson(pkVar7,(OrientedBox2d *)(puVar19 + 0x12),"guardianOBB");
        JSONUtils::WriteOrientexBox2dToJson
                  (pkVar7,(OrientedBox2d *)(puVar19 + 0x1b),"guardianOBBLocal");
        JSONUtils::WriteVector3fToJson(pkVar7,"stationaryLocationLocal",(Vector3 *)(puVar19 + 5));
        if ((!bVar17) && (*(int *)(pkVar7 + 0x10) == 7)) {
          plVar9 = (long *)FUN_002fb360(pkVar7);
          lVar16 = __strlen_chk("guardianTimestamp",0x12);
          pcVar12 = malloc(lVar16 + 1);
          *plVar9 = (long)pcVar12;
          uVar5 = s_guardianTimestamp_0021af67._8_8_;
          uVar4 = s_guardianTimestamp_0021af67._0_8_;
          if (pcVar12 != (char *)0x0) {
            pcVar12[0x10] = 'p';
            pcVar12[0x11] = '\0';
            *(undefined8 *)(pcVar12 + 8) = uVar5;
            *(undefined8 *)pcVar12 = uVar4;
            *(undefined1 *)(*plVar9 + lVar16) = 0;
          }
          uVar15 = puVar19[1];
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 4;
          plVar9[1] = (ulong)uVar15;
        }
        puVar18 = PTR_channel_00523258;
        if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
          FUN_00334164(PTR_channel_00523258,5,"{} Wrote guardianData for uuid: {}",0x22,
                       "generateJsonObjects",0x13,*(undefined8 *)(puVar19 + 0x28),
                       *(undefined8 *)(puVar19 + 0x2a));
        }
        auVar24 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar22 + 0x10));
        if (auVar24 != *(undefined1 (*) [16])(puVar19 + 0x28)) {
          local_a8 = "guardianData->anchorUuid";
          pcStack_90 = "anchor->getUuid()";
          uStack_a0 = *(undefined8 *)*(undefined1 (*) [16])(puVar19 + 0x28);
          local_98 = *(char **)(puVar19 + 0x2a);
          local_88 = auVar24;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    ((CheckFormatter<> *)"guardianData->anchorUuid == anchor->getUuid()",&local_a8,
                     &DAT_00232a58,0);
LAB_0041f034:
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(guardianData) != nullptr",&DAT_00232a58,0);
        }
      }
      if ((this_01 != (__shared_weak_count *)0x0) &&
         (lVar16 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar16 == 0)) {
        (**(code **)(*(long *)this_01 + 0x10))(this_01);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar16 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar16 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      pSVar22 = *(SpatialAnchorGuardianContainer **)(pSVar22 + 8);
    } while (pSVar22 != this + 8);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

