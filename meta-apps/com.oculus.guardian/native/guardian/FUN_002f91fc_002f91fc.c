// libguardian.so  002f91fc  depth=0
// calls FUN_002f9ba4
// calls FUN_002fa834
// calls FUN_00388248
// calls GetJsonRequestStringFromSurfaceType
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
// refs "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f91fc(long param_1,byte *param_2)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  long lVar11;
  void *__dest;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  char *pcVar15;
  byte *pbVar16;
  ulong uVar17;
  char *pcVar18;
  void *pvVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 *puVar22;
  ulong *puVar23;
  int iVar24;
  undefined1 auVar25 [16];
  float local_194;
  char *local_190;
  char *pcStack_188;
  char *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulong *local_160;
  ulong *local_158;
  undefined8 local_150;
  char *local_148;
  char *local_140;
  char *pcStack_138;
  char *local_130;
  ulong local_108;
  void *local_100;
  void *local_f8;
  void *local_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 local_9c;
  ulong local_98 [2];
  void *local_88;
  undefined1 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pvVar9 = calloc(1,0x20);
  if (pvVar9 != (void *)0x0) {
    *(char **)((long)pvVar9 + 8) = "null";
    *(undefined4 *)((long)pvVar9 + 0x10) = 1;
  }
  pbVar16 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar16 = param_2 + 1;
  }
  if ((pvVar9 != (void *)0x0) && (pbVar16 != (byte *)0x0)) {
    FUN_002faa9c(pvVar9);
    local_108 = 0;
    FUN_002fabac(pvVar9,0,pbVar16,&local_108);
    uVar6 = _UNK_0020f3a8;
    uVar5 = _DAT_0020f3a0;
    if (local_108 == 0) {
      local_160 = (ulong *)0x0;
      local_158 = (ulong *)0x0;
      local_150 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      local_190 = (char *)0x0;
      pcStack_188 = (char *)0x0;
      local_180 = (char *)0x0;
      plVar21 = *(long **)(PTR_kSurfaceTypeAttributesMap_00522f00 + 0x10);
      local_194 = 3.4028235e+38;
      if (plVar21 != (long *)0x0) {
        puVar22 = (undefined8 *)((ulong)&local_108 | 4);
        pvVar19 = (void *)((ulong)&local_108 | 1);
        do {
          if (*(char *)((long)plVar21 + 0x23) != '\0') {
            uVar10 = OVR::Guardian::GetJsonRequestStringFromSurfaceType((int)plVar21[2]);
            lVar4 = plVar21[2];
            lVar11 = FUN_002f9994(pvVar9,uVar10);
            if (lVar11 == 0) {
              local_148 = 
              "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"
              ;
              local_140 = (char *)0x6b;
              auVar25 = FUN_002e2f90(&local_148);
              pvVar12 = auVar25._8_8_;
              if ((void *)0xffffffffffffffef < pvVar12) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__basic_string_common<true>::__throw_length_error();
              }
              if (pvVar12 < (void *)0x17) {
                local_108 = CONCAT71(local_108._1_7_,(char)(auVar25._8_4_ << 1));
                __dest = pvVar19;
                if (pvVar12 != (void *)0x0) goto LAB_002f96ac;
              }
              else {
                uVar20 = (long)pvVar12 + 0x10U & 0xfffffffffffffff0;
                __dest = operator_new(uVar20);
                local_108 = uVar20 | 1;
                local_100 = pvVar12;
                local_f8 = __dest;
LAB_002f96ac:
                memcpy(__dest,auVar25._0_8_,(size_t)pvVar12);
              }
              *(undefined1 *)((long)__dest + (long)pvVar12) = 0;
              pvVar12 = pvVar19;
              if ((local_108 & 1) != 0) {
                pvVar12 = local_f8;
              }
              FUN_002d140c(4,
                           "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                           ,"[%s] No surface type of %s",pvVar12,uVar10);
              if ((local_108 & 1) != 0) {
                operator_delete(local_f8);
              }
            }
            else if (0 < *(int *)(lVar11 + 0x18)) {
              iVar24 = 0;
              do {
                puVar22[3] = 0;
                puVar22[2] = 0;
                puVar22[5] = 0;
                puVar22[4] = 0;
                puVar22[1] = 0;
                *puVar22 = 0;
                *(undefined4 *)(puVar22 + 6) = 0;
                uStack_c8 = 0;
                local_c0 = 0;
                uStack_b0 = 0;
                local_b8 = 0;
                uStack_a4 = (undefined4)uVar6;
                uStack_a0 = (undefined4)((ulong)uVar6 >> 0x20);
                uStack_ac = (undefined4)uVar5;
                uStack_a8 = (undefined4)((ulong)uVar5 >> 0x20);
                local_98[0] = 0;
                local_98[1] = 0;
                local_88 = (void *)0x0;
                local_108 = CONCAT44(local_108._4_4_,(int)lVar4);
                uVar20 = FUN_002f9ba4();
                if ((uVar20 & 1) != 0) {
                  OVR::Guardian::GetSurfaceTypeAttributes
                            ((Guardian *)&local_148,local_108 & 0xffffffff);
                  if ((int)local_148 == 1) {
                    FUN_002fa47c(&local_178,&local_108);
                  }
                  else {
                    FUN_002fa47c(&local_160,&local_108);
                  }
                  pcVar1 = pcStack_188;
                  if ((int)lVar4 == 4) {
                    if (pcStack_188 == local_180) {
                      lVar14 = (long)pcStack_188 - (long)local_190 >> 3;
                      uVar13 = lVar14 * -0x5555555555555555;
                      uVar20 = uVar13 + 1;
                      if (0xaaaaaaaaaaaaaaa < uVar20) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__vector_base_common<true>::__throw_length_error();
                      }
                      uVar17 = lVar14 * 0x5555555555555556;
                      if (uVar20 <= uVar17) {
                        uVar20 = uVar17;
                      }
                      if (0x555555555555554 < uVar13) {
                        uVar20 = 0xaaaaaaaaaaaaaaa;
                      }
                      FUN_002d2468(&local_148,uVar20,uVar13,&local_180);
                      FUN_002ce240(pcStack_138,&local_100);
                      pcVar7 = local_180;
                      pcVar1 = pcStack_138 + 0x18;
                      pcStack_138 = local_190;
                      pcVar3 = pcStack_188;
                      pcVar15 = local_140;
                      while (pcVar3 != local_190) {
                        pcVar15[-0x18] = '\0';
                        pcVar15[-0x17] = '\0';
                        pcVar15[-0x16] = '\0';
                        pcVar15[-0x15] = '\0';
                        pcVar15[-0x14] = '\0';
                        pcVar15[-0x13] = '\0';
                        pcVar15[-0x12] = '\0';
                        pcVar15[-0x11] = '\0';
                        pcVar15[-0x10] = '\0';
                        pcVar15[-0xf] = '\0';
                        pcVar15[-0xe] = '\0';
                        pcVar15[-0xd] = '\0';
                        pcVar15[-0xc] = '\0';
                        pcVar15[-0xb] = '\0';
                        pcVar15[-10] = '\0';
                        pcVar15[-9] = '\0';
                        pcVar15[-8] = '\0';
                        pcVar15[-7] = '\0';
                        pcVar15[-6] = '\0';
                        pcVar15[-5] = '\0';
                        pcVar15[-4] = '\0';
                        pcVar15[-3] = '\0';
                        pcVar15[-2] = '\0';
                        pcVar15[-1] = '\0';
                        pcVar18 = pcVar3 + -0x18;
                        *(undefined8 *)(pcVar15 + -0x18) = *(undefined8 *)pcVar18;
                        *(undefined8 *)(pcVar15 + -0x10) = *(undefined8 *)(pcVar3 + -0x10);
                        *(undefined8 *)(pcVar15 + -8) = *(undefined8 *)(pcVar3 + -8);
                        pcVar18[0] = '\0';
                        pcVar18[1] = '\0';
                        pcVar18[2] = '\0';
                        pcVar18[3] = '\0';
                        pcVar18[4] = '\0';
                        pcVar18[5] = '\0';
                        pcVar18[6] = '\0';
                        pcVar18[7] = '\0';
                        pcVar3[-0x10] = '\0';
                        pcVar3[-0xf] = '\0';
                        pcVar3[-0xe] = '\0';
                        pcVar3[-0xd] = '\0';
                        pcVar3[-0xc] = '\0';
                        pcVar3[-0xb] = '\0';
                        pcVar3[-10] = '\0';
                        pcVar3[-9] = '\0';
                        pcVar3[-8] = '\0';
                        pcVar3[-7] = '\0';
                        pcVar3[-6] = '\0';
                        pcVar3[-5] = '\0';
                        pcVar3[-4] = '\0';
                        pcVar3[-3] = '\0';
                        pcVar3[-2] = '\0';
                        pcVar3[-1] = '\0';
                        pcVar15 = pcVar15 + -0x18;
                        pcStack_138 = pcStack_188;
                        pcVar3 = pcVar18;
                      }
                      local_140 = local_190;
                      local_180 = local_130;
                      local_130 = pcVar7;
                      local_148 = local_190;
                      local_190 = pcVar15;
                      pcStack_188 = pcVar1;
                      FUN_002fb9bc(&local_148);
                    }
                    else {
                      FUN_002ce240(pcStack_188,&local_100);
                      pcStack_188 = pcVar1 + 0x18;
                    }
                    if ((float)local_d0 <= local_194) {
                      local_194 = (float)local_d0;
                    }
                  }
                }
                if ((local_98[0] & 1) != 0) {
                  operator_delete(local_88);
                }
                if (local_e8 != (void *)0x0) {
                  local_e0 = local_e8;
                  operator_delete(local_e8);
                }
                if (local_100 != (void *)0x0) {
                  local_f8 = local_100;
                  operator_delete(local_100);
                }
                iVar24 = iVar24 + 1;
              } while (iVar24 < *(int *)(lVar11 + 0x18));
            }
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      FUN_002fa5c8(&local_160,local_158,local_178,uStack_170);
      puVar8 = local_158;
      if (local_160 != local_158) {
        puVar23 = local_160;
        do {
          local_108 = *puVar23;
          FUN_002ce240(&local_100,puVar23 + 1);
          FUN_002ce240(&local_e8,puVar23 + 4);
          local_c0 = puVar23[9];
          uStack_c8 = puVar23[8];
          local_d0 = puVar23[7];
          local_b8 = puVar23[10];
          uStack_b0 = (undefined4)puVar23[0xb];
          uStack_ac = (undefined4)(puVar23[0xb] >> 0x20);
          uStack_a0 = (undefined4)puVar23[0xd];
          uStack_a8 = (undefined4)puVar23[0xc];
          uStack_a4 = (undefined4)(puVar23[0xc] >> 0x20);
          local_9c = *(undefined1 *)((long)puVar23 + 0x6c);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_98,(basic_string *)(puVar23 + 0xe));
          local_80 = (undefined1)puVar23[0x11];
          (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8),&local_108);
          if ((local_98[0] & 1) != 0) {
            operator_delete(local_88);
          }
          if (local_e8 != (void *)0x0) {
            local_e0 = local_e8;
            operator_delete(local_e8);
          }
          if (local_100 != (void *)0x0) {
            local_f8 = local_100;
            operator_delete(local_100);
          }
          puVar23 = puVar23 + 0x12;
        } while (puVar23 != puVar8);
      }
      FUN_00388248(&local_190);
      FUN_002fa834(param_1,&local_190,&local_194);
      FUN_002faa9c(pvVar9);
      free(pvVar9);
      FUN_002e5390(&local_190);
      FUN_002fb6a4(&local_178);
      FUN_002fb6a4(&local_160);
      goto LAB_002f9858;
    }
    FUN_002faa9c(pvVar9);
  }
  local_148 = 
  "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"
  ;
  local_140 = (char *)0x6b;
  auVar25 = FUN_002e2f90(&local_148);
  pvVar9 = auVar25._8_8_;
  if ((void *)0xffffffffffffffef < pvVar9) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (pvVar9 < (void *)0x17) {
    pvVar19 = (void *)((ulong)&local_108 | 1);
    local_108 = CONCAT71(local_108._1_7_,(char)(auVar25._8_4_ << 1));
    if (pvVar9 != (void *)0x0) goto LAB_002f930c;
  }
  else {
    uVar20 = (long)pvVar9 + 0x10U & 0xfffffffffffffff0;
    pvVar19 = operator_new(uVar20);
    local_108 = uVar20 | 1;
    local_100 = pvVar9;
    local_f8 = pvVar19;
LAB_002f930c:
    memcpy(pvVar19,auVar25._0_8_,(size_t)pvVar9);
  }
  *(undefined1 *)((long)pvVar19 + (long)pvVar9) = 0;
  pvVar9 = (void *)((ulong)&local_108 | 1);
  if ((local_108 & 1) != 0) {
    pvVar9 = local_f8;
  }
  FUN_002d140c(6,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
               ,"[%s] Parse json file error",pvVar9);
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
LAB_002f9858:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

