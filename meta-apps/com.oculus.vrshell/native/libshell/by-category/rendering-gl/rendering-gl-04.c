// rendering-gl part 4 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003f6890  ModelFile_glTF__FUN_003f6890  [source]
//   003fb710  ModelFile_glTF__FUN_003fb710  [neighbor]
//   003fb7b0  ModelFile_glTF__FUN_003fb7b0  [neighbor]
//   003fb852  ModelFile_glTF__FUN_003fb852  [neighbor]
//   003fb8f0  ModelFile_glTF__FUN_003fb8f0  [neighbor]
//   003fb9e8  ModelFile_glTF__FUN_003fb9e8  [neighbor]

// ==== 003f6890  FUN_003f6890  size=17584

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_003f6890(byte *param_1,char *param_2,undefined4 param_3)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 (*pauVar10) [12];
  ulonglong uVar11;
  undefined1 (*pauVar12) [12];
  undefined1 (*pauVar13) [12];
  undefined1 (*pauVar14) [12];
  undefined1 (*pauVar15) [12];
  undefined1 (*pauVar16) [12];
  undefined1 (*pauVar17) [12];
  undefined1 uVar18;
  undefined1 (*pauVar19) [12];
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 (*pauVar25) [12];
  undefined4 uVar26;
  uint uVar27;
  int *piVar28;
  uint *puVar29;
  undefined4 *__dest;
  undefined4 uVar30;
  undefined4 uVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  void *__dest_00;
  char *pcVar37;
  uint uVar38;
  uint extraout_r1;
  uint extraout_r1_00;
  float *pfVar39;
  uint uVar40;
  uint uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  byte *pbVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  basic_string *pbVar48;
  int iVar49;
  size_t sVar50;
  undefined4 *puVar51;
  undefined4 uVar52;
  byte *pbVar53;
  int iVar54;
  undefined4 uVar55;
  float *pfVar56;
  undefined1 (*unaff_r7) [12];
  int iVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined1 (*pauVar60) [12];
  undefined1 (*pauVar61) [12];
  byte *pbVar62;
  void *pvVar63;
  undefined1 (*pauVar64) [12];
  uint uVar65;
  undefined8 *puVar66;
  undefined8 *puVar67;
  bool bVar68;
  bool bVar69;
  bool bVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 (*pauVar75) [12];
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined1 auVar84 [16];
  int local_8a0;
  uint local_888;
  int local_87c;
  byte local_870;
  undefined1 uStack_86f;
  short sStack_86e;
  char cStack_86c;
  undefined2 uStack_86b;
  undefined1 uStack_869;
  undefined1 (*local_868) [12];
  undefined1 (*pauStack_864) [12];
  undefined1 (*pauStack_860) [12];
  undefined1 (*pauStack_85c) [12];
  undefined1 (*local_858) [12];
  undefined1 (*pauStack_854) [12];
  undefined1 (*local_850) [12];
  undefined1 (*pauStack_84c) [12];
  undefined1 (*pauStack_848) [12];
  undefined1 (*pauStack_844) [12];
  undefined1 (*local_840) [12];
  undefined1 (*pauStack_83c) [12];
  undefined1 (*pauStack_838) [12];
  undefined1 (*pauStack_834) [12];
  undefined1 (*local_830) [12];
  undefined1 (*pauStack_82c) [12];
  undefined1 (*pauStack_828) [12];
  undefined1 (*pauStack_824) [12];
  undefined1 (*local_820) [12];
  undefined1 (*pauStack_81c) [12];
  undefined1 (*pauStack_818) [12];
  undefined1 (*local_814) [12];
  undefined1 (*pauStack_810) [12];
  undefined1 (*pauStack_80c) [12];
  undefined1 (*pauStack_808) [12];
  undefined4 local_800;
  char local_7fc;
  undefined4 local_7f8;
  char local_7f4;
  int local_7f0;
  int local_7ec;
  undefined4 local_7e8;
  int *local_7e0;
  int *local_7dc;
  undefined4 local_7d8;
  int local_7d0;
  int local_7cc;
  undefined4 local_7c8;
  byte local_7c0;
  undefined1 uStack_7bf;
  short sStack_7be;
  undefined4 uStack_7bc;
  undefined1 (*local_7b8) [12];
  undefined1 (*local_7b4) [12];
  undefined1 (*pauStack_7b0) [12];
  undefined1 (*pauStack_7ac) [12];
  undefined1 (*local_7a8) [12];
  undefined1 (*pauStack_7a4) [12];
  undefined1 (*local_7a0) [12];
  undefined1 (*pauStack_79c) [12];
  undefined1 (*local_798) [12];
  undefined1 (*local_794) [12];
  undefined8 uStack_790;
  undefined8 local_788;
  undefined1 (*local_780) [12];
  undefined1 (*local_77c) [12];
  undefined1 (*local_778) [12];
  undefined1 (*local_774) [12];
  undefined1 (*pauStack_770) [12];
  undefined1 (*local_76c) [12];
  undefined1 (*local_768) [12];
  undefined1 (*local_764) [12];
  undefined1 (*pauStack_760) [12];
  undefined1 (*local_75c) [12];
  undefined1 (*local_758) [12];
  undefined4 local_754;
  undefined4 local_750;
  undefined4 local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  undefined4 local_73c;
  undefined4 local_738;
  undefined2 local_734;
  ulonglong local_730;
  undefined1 (*local_728) [12];
  undefined1 auStack_71c [64];
  undefined1 auStack_6dc [64];
  undefined1 local_69c;
  undefined4 local_174 [6];
  undefined8 uStack_15c;
  undefined8 uStack_140;
  undefined8 uStack_124;
  undefined4 local_118;
  char local_114;
  undefined4 local_110;
  char local_10c;
  undefined8 local_108;
  undefined1 (*local_100) [12];
  undefined4 *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined4 *local_ec;
  undefined4 *local_e8;
  undefined1 auStack_e4 [12];
  undefined8 local_d8;
  undefined8 uStack_d0;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char local_bc;
  undefined4 local_b8;
  char local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  undefined1 auStack_88 [28];
  undefined1 auStack_6c [36];
  
  FUN_0053d4e8(auStack_6c,"LoadModelFile_glTF_Json");
  FUN_00502154(auStack_88,0);
  local_94 = 0;
  local_98 = 0;
  local_90 = 0;
  pauVar19 = (undefined1 (*) [12])strlen(param_2);
  if ((undefined1 (*) [12])0xffffffef < pauVar19) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (pauVar19 < (undefined1 (*) [12])0xb) {
    local_7c0 = (byte)((int)pauVar19 << 1);
    pauVar25 = (undefined1 (*) [12])&uStack_7bf;
    if (pauVar19 != (undefined1 (*) [12])0x0) goto LAB_003f6906;
  }
  else {
    unaff_r7 = (undefined1 (*) [12])((uint)(pauVar19[1] + 4) & 0xfffffff0);
    pauVar25 = (undefined1 (*) [12])__wrap__Znwj(unaff_r7);
    local_7c0 = (byte)unaff_r7 | 1;
    uStack_7bf = (undefined1)((uint)unaff_r7 >> 8);
    sStack_7be = (short)((uint)unaff_r7 >> 0x10);
    uStack_7bc = pauVar19;
    local_7b8 = pauVar25;
LAB_003f6906:
    memcpy(pauVar25,param_2,(size_t)pauVar19);
  }
  (*pauVar25)[(int)pauVar19] = 0;
  iVar20 = thunk_FUN_004fdba4(&local_7c0,auStack_88,&local_98);
  if ((local_7c0 & 1) != 0) {
    __wrap__ZdlPv(local_7b8);
  }
  if (iVar20 == 0) {
    pbVar53 = *(byte **)(param_1 + 8);
    iVar20 = local_90;
    if ((local_98 & 1) == 0) {
      iVar20 = (int)&local_98 + 1;
    }
    if ((*param_1 & 1) == 0) {
      pbVar53 = param_1 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                 "LoadModelFile_glTF_Json: Error loading %s : %s",pbVar53,iVar20);
  }
  else {
    iVar20 = FUN_00504458(auStack_88);
    if (iVar20 != 0) {
      uVar21 = FUN_005051bc(auStack_88,"asset");
      iVar20 = FUN_00504458();
      if (iVar20 == 0) {
        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                     "Error: No asset on gltfSceneFile");
      }
      bVar5 = iVar20 != 0;
      uVar22 = FUN_005050d8(uVar21,"version");
      local_870 = 0;
      uStack_86f = 0;
      FUN_004fde32(&local_7c0,uVar22,&local_870);
      if ((local_870 & 1) != 0) {
        __wrap__ZdlPv(local_868);
      }
      uVar21 = FUN_005050d8(uVar21,"minVersion");
      local_108 = local_108 & 0xffffffffffff0000;
      FUN_004fde32(&local_870,uVar21,&local_108);
      if ((local_108 & 1) != 0) {
        __wrap__ZdlPv(local_100);
      }
      pauVar19 = uStack_7bc;
      if ((local_7c0 & 1) == 0) {
        pauVar19 = (undefined1 (*) [12])(uint)(local_7c0 >> 1);
      }
      if ((pauVar19 != (undefined1 (*) [12])0x3) ||
         (iVar20 = std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   compare((uint)&local_7c0,0,(char *)0xffffffff,0xa723d), iVar20 != 0)) {
        uVar38 = CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c));
        if ((local_870 & 1) == 0) {
          uVar38 = (uint)(local_870 >> 1);
        }
        if ((uVar38 != 3) ||
           (iVar20 = std::__ndk1::
                     basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     ::compare((uint)&local_870,0,(char *)0xffffffff,0xa723d), iVar20 != 0)) {
          pauVar19 = local_7b8;
          if ((local_7c0 & 1) == 0) {
            pauVar19 = (undefined1 (*) [12])&uStack_7bf;
          }
          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                       "Error: Invalid version number \'%s\' on gltfFile, currently only version 2.0 supported"
                       ,pauVar19);
          bVar5 = false;
        }
      }
      if ((local_870 & 1) != 0) {
        __wrap__ZdlPv(local_868);
      }
      if ((local_7c0 & 1) != 0) {
        __wrap__ZdlPv(local_7b8);
      }
      if (bVar5) {
        uVar21 = FUN_005051bc(auStack_88,"accessors");
        iVar20 = FUN_0050444c();
        if (iVar20 == 0) {
          bVar5 = true;
LAB_003f6e5e:
          uVar21 = FUN_005051bc(auStack_88,"samplers");
          iVar20 = FUN_0050444c();
          if (iVar20 != 0) {
            FUN_00505bfc(&local_7c0,uVar21);
            local_b0 = CONCAT44(CONCAT31(local_b0._5_3_,(char)uStack_7bc),
                                CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
            FUN_00505c22(&local_7c0,uVar21);
            local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
            unaff_r7 = (undefined1 (*) [12])&local_b0;
            local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
            pauVar19 = (undefined1 (*) [12])0x2601;
            uVar21 = 0x2703;
            uVar22 = 0x2901;
            uVar26 = 0x2901;
            while ((iVar20 = FUN_00501cd2(unaff_r7,&local_7d0), iVar20 == 0 &&
                   (uVar23 = FUN_00501ca4(unaff_r7), bVar5))) {
              iVar20 = FUN_00504458(uVar23);
              if (iVar20 != 0) {
                local_7c0 = 0;
                uStack_7bf = 0;
                sStack_7be = 0;
                uStack_7bc = (undefined1 (*) [12])0x0;
                local_7b8 = (undefined1 (*) [12])0x0;
                local_7b4 = pauVar19;
                pauStack_7b0 = (undefined1 (*) [12])uVar21;
                pauStack_7ac = (undefined1 (*) [12])uVar22;
                local_7a8 = (undefined1 (*) [12])uVar26;
                uVar24 = FUN_005050d8(uVar23,"name");
                local_108 = local_108 & 0xffffffffffff0000;
                FUN_004fde32(&local_870,uVar24,&local_108);
                if ((local_7c0 & 1) != 0) {
                  __wrap__ZdlPv(local_7b8);
                }
                uStack_7bf = uStack_86f;
                local_7c0 = local_870;
                uStack_7bc = (undefined1 (*) [12])
                             CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c));
                local_7b8 = local_868;
                local_870 = 0;
                uStack_86f = 0;
                sStack_7be = sStack_86e;
                if ((local_108 & 1) != 0) {
                  __wrap__ZdlPv(local_100);
                }
                uVar24 = FUN_005050d8(uVar23,"magFilter");
                local_7b4 = (undefined1 (*) [12])FUN_004fddfa(uVar24,0x2601);
                uVar24 = FUN_005050d8(uVar23,"minFilter");
                pauStack_7b0 = (undefined1 (*) [12])FUN_004fddfa(uVar24,0x2703);
                uVar24 = FUN_005050d8(uVar23,"wrapS");
                pauStack_7ac = (undefined1 (*) [12])FUN_004fddfa(uVar24,0x2901);
                uVar23 = FUN_005050d8(uVar23,"wrapT");
                local_7a8 = (undefined1 (*) [12])FUN_004fddfa(uVar23,0x2901);
                pauStack_7b0 = (undefined1 (*) [12])0x2703;
                if (((uint)local_7b4 & 0xfffffffe) != 0x2600) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid magFilter in gltfSampler");
                  bVar5 = false;
                  bVar70 = (byte *)0x2 < pauStack_7b0[-0x341] + 0xb;
                  pauVar25 = pauStack_7b0;
                  if (bVar70) {
                    pauVar25 = (undefined1 (*) [12])(pauStack_7b0[-0x32b] + 4);
                  }
                  if (bVar70 && (undefined1 (*) [12])0x1 < pauVar25) {
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "Error: Invalid minFilter in gltfSampler");
                    bVar5 = false;
                  }
                }
                if (pauStack_7ac != (undefined1 (*) [12])0x2901) {
                  pauVar25 = (undefined1 (*) [12])0x812f;
                  if (pauStack_7ac != (undefined1 (*) [12])0x812f) {
                    pauVar25 = (undefined1 (*) [12])0x8370;
                  }
                  if (pauStack_7ac != (undefined1 (*) [12])0x812f && pauStack_7ac != pauVar25) {
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "Error: Invalid wrapS in gltfSampler");
                    bVar5 = false;
                  }
                }
                if (local_7a8 == (undefined1 (*) [12])0x2901) {
LAB_003f70b6:
                  pbVar48 = *(basic_string **)(param_1 + 0x58);
                  if (pbVar48 != *(basic_string **)(param_1 + 0x5c)) goto LAB_003f70c2;
LAB_003f6f70:
                  FUN_003fec74(param_1 + 0x54,&local_7c0);
                }
                else {
                  pauVar25 = (undefined1 (*) [12])0x812f;
                  if (local_7a8 != (undefined1 (*) [12])0x812f) {
                    pauVar25 = (undefined1 (*) [12])0x8370;
                  }
                  if (local_7a8 == (undefined1 (*) [12])0x812f || local_7a8 == pauVar25)
                  goto LAB_003f70b6;
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid wrapT in gltfSampler");
                  bVar5 = false;
                  pbVar48 = *(basic_string **)(param_1 + 0x58);
                  if (pbVar48 == *(basic_string **)(param_1 + 0x5c)) goto LAB_003f6f70;
LAB_003f70c2:
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string(pbVar48);
                  *(undefined1 (**) [12])(pbVar48 + 0xc) = local_7b4;
                  *(undefined1 (**) [12])(pbVar48 + 0x10) = pauStack_7b0;
                  *(undefined1 (**) [12])(pbVar48 + 0x14) = pauStack_7ac;
                  *(undefined1 (**) [12])(pbVar48 + 0x18) = local_7a8;
                  *(basic_string **)(param_1 + 0x58) = pbVar48 + 0x1c;
                }
                if ((local_7c0 & 1) != 0) {
                  __wrap__ZdlPv(local_7b8);
                }
              }
              FUN_00501caa(unaff_r7);
            }
          }
          local_7b4 = (undefined1 (*) [12])0x2601;
          pauStack_7b0 = (undefined1 (*) [12])0x2703;
          pauStack_7ac = (undefined1 (*) [12])0x2901;
          local_7a8 = (undefined1 (*) [12])0x2901;
          local_7c0 = 0;
          uStack_7bf = 0;
          sStack_7be = 0;
          uStack_7bc = (undefined1 (*) [12])0x0;
          local_7b8 = (undefined1 (*) [12])0x0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)&local_7c0);
          pbVar48 = *(basic_string **)(param_1 + 0x58);
          if (pbVar48 == *(basic_string **)(param_1 + 0x5c)) {
            FUN_003fec74(param_1 + 0x54,&local_7c0);
          }
          else {
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(pbVar48);
            *(ulonglong *)(pbVar48 + 0xc) = CONCAT44(pauStack_7b0,local_7b4);
            *(ulonglong *)(pbVar48 + 0x14) = CONCAT44(local_7a8,pauStack_7ac);
            *(basic_string **)(param_1 + 0x58) = pbVar48 + 0x1c;
          }
          if ((local_7c0 & 1) != 0) {
            __wrap__ZdlPv(local_7b8);
          }
          if (bVar5) {
            uVar21 = FUN_005051bc(auStack_88,"textures");
            iVar20 = FUN_0050444c();
            if (iVar20 != 0) {
              FUN_00505bfc(&local_7c0,uVar21);
              local_b0 = CONCAT44(CONCAT31(local_b0._5_3_,(char)uStack_7bc),
                                  CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
              FUN_00505c22(&local_7c0,uVar21);
              uVar21 = 0;
              uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              pauVar19 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
              unaff_r7 = (undefined1 (*) [12])&local_b0;
              local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
              while (iVar20 = FUN_00501cd2(unaff_r7,&local_7d0), iVar20 == 0) {
                uVar23 = FUN_00501ca4(unaff_r7);
                iVar20 = FUN_00504458();
                if (iVar20 != 0) {
                  local_7c0 = (byte)uVar21;
                  uStack_7bf = (undefined1)((uint)uVar21 >> 8);
                  sStack_7be = (short)((uint)uVar21 >> 0x10);
                  pauStack_7b0 = (undefined1 (*) [12])0x0;
                  uStack_7bc = (undefined1 (*) [12])uVar22;
                  local_7b8 = (undefined1 (*) [12])uVar26;
                  local_7b4 = pauVar19;
                  uVar24 = FUN_005050d8(uVar23,"name");
                  local_108 = local_108 & 0xffffffffffff0000;
                  FUN_004fde32(&local_870,uVar24,&local_108);
                  if ((local_7c0 & 1) != 0) {
                    __wrap__ZdlPv(local_7b8);
                  }
                  uStack_7bf = uStack_86f;
                  local_7c0 = local_870;
                  uStack_7bc = (undefined1 (*) [12])
                               CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c));
                  local_7b8 = local_868;
                  local_870 = 0;
                  uStack_86f = 0;
                  sStack_7be = sStack_86e;
                  if ((local_108 & 1) != 0) {
                    __wrap__ZdlPv(local_100);
                  }
                  uVar24 = FUN_005050d8(uVar23,"sampler");
                  uVar38 = FUN_004fddfa(uVar24,0xffffffff);
                  uVar24 = FUN_005050d8(uVar23,"source");
                  uVar40 = FUN_004fddfa(uVar24,0xffffffff);
                  if (uVar40 == 0xffffffff) {
                    uVar23 = FUN_005050d8(uVar23,"extensions");
                    iVar20 = FUN_00504458();
                    if (iVar20 != 0) {
                      uVar23 = FUN_005050d8(uVar23,"KHR_texture_basisu");
                      iVar20 = FUN_00504458();
                      if (iVar20 != 0) {
                        uVar23 = FUN_005050d8(uVar23,"source");
                        uVar40 = FUN_004fddfa(uVar23,0xffffffff);
                        goto LAB_003f73a0;
                      }
                    }
                    uVar40 = 0xffffffff;
                  }
LAB_003f73a0:
                  if ((uVar38 != 0xffffffff) &&
                     ((uint)((*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) *
                            -0x49249249) <= uVar38)) {
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "Error: Invalid sampler Index %d in gltfTexture",uVar40);
                    bVar5 = false;
                  }
                  if ((uVar40 != 0xffffffff) &&
                     ((uint)((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2) * 0x38e38e39
                            ) <= uVar40)) {
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "Error: Invalid source Index %d in gltfTexture",uVar40);
                    bVar5 = false;
                  }
                  pbVar48 = *(basic_string **)(param_1 + 100);
                  local_7b4 = (undefined1 (*) [12])(*(int *)(param_1 + 0x48) + uVar40 * 0x24);
                  if ((int)uVar40 < 0) {
                    local_7b4 = (undefined1 (*) [12])0x0;
                  }
                  pauStack_7b0 = (undefined1 (*) [12])(*(int *)(param_1 + 0x54) + uVar38 * 0x1c);
                  if ((int)uVar38 < 0) {
                    pauStack_7b0 = (undefined1 (*) [12])(*(int *)(param_1 + 0x58) + -0x1c);
                  }
                  if (pbVar48 == *(basic_string **)(param_1 + 0x68)) {
                    FUN_003fed9c(param_1 + 0x60,&local_7c0);
                  }
                  else {
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(pbVar48);
                    *(undefined1 (**) [12])(pbVar48 + 0xc) = local_7b4;
                    *(undefined1 (**) [12])(pbVar48 + 0x10) = pauStack_7b0;
                    *(basic_string **)(param_1 + 100) = pbVar48 + 0x14;
                  }
                  if ((local_7c0 & 1) != 0) {
                    __wrap__ZdlPv(local_7b8);
                  }
                }
                FUN_00501caa(unaff_r7);
              }
              if (!bVar5) goto LAB_003f7192;
            }
            uVar21 = FUN_005051bc(auStack_88,"materials");
            iVar20 = FUN_0050444c();
            if (iVar20 != 0) {
              FUN_00505bfc(&local_7c0,uVar21);
              local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
              local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
              FUN_00505c22(&local_7c0,uVar21);
              pauVar19 = (undefined1 (*) [12])0x0;
              pauVar25 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x4);
              pauVar60 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8);
              pauVar64 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
              local_7dc = (int *)CONCAT31(local_7dc._1_3_,(char)uStack_7bc);
              local_7e0 = (int *)CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
              uVar21 = 0x3f800000;
              uVar22 = 0;
              while( true ) {
                iVar20 = FUN_00501cd2(&local_7d0,&local_7e0);
                if (iVar20 != 0) break;
                uVar26 = FUN_00501ca4(&local_7d0);
                iVar20 = FUN_00504458();
                if (iVar20 != 0) {
                  local_778 = (undefined1 (*) [12])&LAB_3f800000;
                  local_780 = (undefined1 (*) [12])&LAB_3f800000;
                  local_77c = (undefined1 (*) [12])&LAB_3f800000;
                  local_738 = 0x3f800000;
                  uStack_790._0_4_ = (undefined1 (*) [12])uVar21;
                    /* WARNING: Ignoring partial resolution of indirect */
                  local_788._0_4_ = (undefined1 (*) [12])uVar22;
                  local_740 = 0x3f800000;
                  local_73c = 0;
                  local_748 = 0x3f800000;
                  local_744 = 0x3f800000;
                  local_7c0 = (byte)pauVar19;
                  uStack_7bf = (undefined1)((uint)pauVar19 >> 8);
                  sStack_7be = (short)((uint)pauVar19 >> 0x10);
                  local_734 = 0x100;
                  local_750 = 0x3f800000;
                  local_74c = 0;
                  local_758 = (undefined1 (*) [12])0x0;
                  local_754 = 0;
                  local_75c = (undefined1 (*) [12])0x3f000000;
                  local_764 = (undefined1 (*) [12])&LAB_3f800000;
                  pauStack_760 = (undefined1 (*) [12])&LAB_3f800000;
                  local_730 = 0;
                  local_728 = (undefined1 (*) [12])0x0;
                  uStack_7bc = pauVar25;
                  local_7b8 = pauVar60;
                  local_7b4 = pauVar64;
                  pauStack_7b0 = pauVar19;
                  pauStack_7ac = pauVar25;
                  local_7a8 = pauVar60;
                  pauStack_7a4 = pauVar64;
                  local_7a0 = pauVar19;
                  pauStack_79c = pauVar25;
                  local_798 = pauVar60;
                  local_794 = pauVar64;
                  local_774 = pauVar19;
                  pauStack_770 = pauVar25;
                  local_76c = pauVar60;
                  local_768 = pauVar64;
                  uVar23 = FUN_005050d8(uVar26,"name");
                  local_108 = local_108 & 0xffffffffffff0000;
                  FUN_004fde32(&local_870,uVar23,&local_108);
                  if ((local_7c0 & 1) != 0) {
                    __wrap__ZdlPv(local_7b8);
                  }
                  uStack_7bf = uStack_86f;
                  local_7c0 = local_870;
                  uStack_7bc = (undefined1 (*) [12])
                               CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c));
                  local_7b8 = local_868;
                  local_870 = 0;
                  uStack_86f = 0;
                  sStack_7be = sStack_86e;
                  if ((local_108 & 1) != 0) {
                    __wrap__ZdlPv(local_100);
                  }
                  uVar23 = FUN_005050d8(uVar26,"emissiveFactor");
                  iVar20 = FUN_0050444c();
                  if (iVar20 != 0) {
                    iVar20 = FUN_005043ae(uVar23);
                    if (iVar20 != 3) {
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Error: Invalid Itemcount on emissiveFactor for gltfMaterial");
                      bVar5 = false;
                    }
                    uVar24 = FUN_005049b8(uVar23,0);
                    pauStack_770 = (undefined1 (*) [12])FUN_004fdde0(uVar24,0);
                    uVar24 = FUN_005049b8(uVar23,1);
                    local_76c = (undefined1 (*) [12])FUN_004fdde0(uVar24,0);
                    uVar23 = FUN_005049b8(uVar23,2);
                    local_768 = (undefined1 (*) [12])FUN_004fdde0(uVar23,0);
                  }
                  local_75c = (undefined1 (*) [12])&LAB_3f800000;
                  uVar23 = FUN_005050d8(uVar26,"alphaMode");
                  uVar11 = local_108 >> 8;
                  local_108 = CONCAT71((uint7)uVar11 & 0xffffffffffff,0xc);
                  FUN_004fde32(&local_870,uVar23,&local_108);
                  if ((local_108 & 1) != 0) {
                    __wrap__ZdlPv(local_100);
                  }
                  pauVar61 = local_868;
                  if ((local_870 & 1) == 0) {
                    iVar20 = strcasecmp((char *)&uStack_86f,"OPAQUE");
                    if (iVar20 == 0) {
LAB_003f8f04:
                      local_758 = (undefined1 (*) [12])0x0;
                    }
                    else {
                      iVar20 = strcasecmp((char *)&uStack_86f,"MASK");
                      if (iVar20 == 0) {
LAB_003f8f08:
                        local_758 = (undefined1 (*) [12])0x1;
                        uVar23 = FUN_005050d8(uVar26,"alphaCutoff");
                        local_75c = (undefined1 (*) [12])FUN_004fdde0(uVar23,0x3f000000);
                      }
                      else {
                        iVar20 = strcasecmp((char *)&uStack_86f,"BLEND");
                        pauVar61 = (undefined1 (*) [12])&uStack_86f;
                        if (iVar20 != 0) goto LAB_003f8ebc;
LAB_003f8f00:
                        local_758 = (undefined1 (*) [12])0x2;
                      }
                    }
                  }
                  else {
                    iVar20 = strcasecmp((char *)local_868,"OPAQUE");
                    if (iVar20 == 0) goto LAB_003f8f04;
                    iVar20 = strcasecmp((char *)pauVar61,"MASK");
                    if (iVar20 == 0) goto LAB_003f8f08;
                    iVar20 = strcasecmp((char *)pauVar61,"BLEND");
                    if (iVar20 == 0) goto LAB_003f8f00;
LAB_003f8ebc:
                    iVar20 = strcasecmp((char *)pauVar61,"ADD");
                    if (iVar20 == 0) {
                      local_758 = (undefined1 (*) [12])0x3;
                    }
                    else {
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Error: Invalid alphaMode in gltfMaterial");
                      bVar5 = false;
                    }
                  }
                  uVar23 = FUN_005050d8(uVar26,"doubleSided");
                  uVar18 = FUN_004fdd8a(uVar23,0);
                  local_734 = CONCAT11(local_734._1_1_,uVar18);
                  uVar23 = FUN_005050d8(uVar26,"pbrMetallicRoughness");
                  iVar20 = FUN_00504458();
                  if (iVar20 != 0) {
                    uVar24 = FUN_005050d8(uVar23,"baseColorFactor");
                    iVar20 = FUN_0050444c();
                    if (iVar20 != 0) {
                      iVar20 = FUN_005043ae(uVar24);
                      if (iVar20 != 4) {
                        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                     ,"Error: Invalid Itemcount on baseColorFactor for gltfMaterial"
                                    );
                        bVar5 = false;
                      }
                      uVar30 = FUN_005049b8(uVar24,0);
                      uVar30 = FUN_004fdde0(uVar30,0);
                      local_788 = CONCAT44(uVar30,(undefined1 (*) [12])local_788);
                      uVar30 = FUN_005049b8(uVar24,1);
                      local_780 = (undefined1 (*) [12])FUN_004fdde0(uVar30,0);
                      uVar30 = FUN_005049b8(uVar24,2);
                      local_77c = (undefined1 (*) [12])FUN_004fdde0(uVar30,0);
                      uVar24 = FUN_005049b8(uVar24,3);
                      local_778 = (undefined1 (*) [12])FUN_004fdde0(uVar24,0);
                    }
                    uVar24 = FUN_005050d8(uVar23,"baseColorTexture");
                    iVar20 = FUN_00504458();
                    if (iVar20 != 0) {
                      uVar30 = FUN_005050d8(uVar24,"index");
                      uVar38 = FUN_004fddfa(uVar30,0xffffffff);
                      if (((int)uVar38 < 0) ||
                         (iVar20 = *(int *)(param_1 + 0x60),
                         (uint)((*(int *)(param_1 + 100) - iVar20 >> 2) * -0x33333333) <= uVar38)) {
                        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                     ,"Error: Invalid baseColorTexture index in gltfMaterial");
                        bVar5 = false;
                        iVar20 = *(int *)(param_1 + 0x60);
                      }
                      local_7b4 = (undefined1 (*) [12])(iVar20 + uVar38 * 0x14);
                      uVar30 = FUN_005050d8(uVar24,"texCoord");
                      pauStack_79c = (undefined1 (*) [12])FUN_004fddfa(uVar30,0);
                      uVar24 = FUN_005050d8(uVar24,"extensions");
                      iVar20 = FUN_00504458();
                      if (iVar20 != 0) {
                        uVar24 = FUN_005050d8(uVar24,"KHR_texture_transform");
                        iVar20 = FUN_0050444c();
                        if (iVar20 != 0) {
                          iVar20 = FUN_005043ae(uVar24);
                          if (iVar20 != 3) {
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "Error: Invalid Itemcount on khr_texture_transform for gltfMaterial"
                                        );
                            bVar5 = false;
                          }
                          uVar30 = FUN_005050d8(uVar24,"offset");
                          iVar20 = FUN_0050444c();
                          if ((iVar20 != 0) && (iVar20 = FUN_005043ae(uVar30), iVar20 == 2)) {
                            uVar31 = FUN_005049b8(uVar30,0);
                            local_798 = (undefined1 (*) [12])FUN_004fdde0(uVar31,0);
                            uVar30 = FUN_005049b8(uVar30,1);
                            local_794 = (undefined1 (*) [12])FUN_004fdde0(uVar30,0);
                          }
                          uVar30 = FUN_005050d8(uVar24,"scale");
                          iVar20 = FUN_0050444c();
                          if ((iVar20 != 0) && (iVar20 = FUN_005043ae(uVar30), iVar20 == 2)) {
                            uVar31 = FUN_005049b8(uVar30,0);
                            uVar31 = FUN_004fdde0(uVar31,0);
                            uStack_790 = CONCAT44(uStack_790._4_4_,uVar31);
                            uVar30 = FUN_005049b8(uVar30,1);
                            uVar30 = FUN_004fdde0(uVar30,0);
                            uStack_790 = CONCAT44(uVar30,(undefined1 (*) [12])uStack_790);
                          }
                          uVar24 = FUN_005050d8(uVar24,"rotation");
                          iVar20 = FUN_005043a0();
                          if (iVar20 != 0) {
                            FUN_005050d8(uVar24,"rotation");
                            uVar24 = FUN_00503e10();
                            local_788 = CONCAT44(local_788._4_4_,uVar24);
                          }
                        }
                      }
                    }
                    uVar24 = FUN_005050d8(uVar23,"metallicFactor");
                    local_764 = (undefined1 (*) [12])FUN_004fdde0(uVar24,0x3f800000);
                    uVar24 = FUN_005050d8(uVar23,"roughnessFactor");
                    pauStack_760 = (undefined1 (*) [12])FUN_004fdde0(uVar24,0x3f800000);
                    uVar23 = FUN_005050d8(uVar23,"metallicRoughnessTexture");
                    iVar20 = FUN_00504458();
                    if (iVar20 != 0) {
                      uVar23 = FUN_005050d8(uVar23,"index");
                      uVar38 = FUN_004fddfa(uVar23,0xffffffff);
                      if (((int)uVar38 < 0) ||
                         (iVar20 = *(int *)(param_1 + 0x60),
                         (uint)((*(int *)(param_1 + 100) - iVar20 >> 2) * -0x33333333) <= uVar38)) {
                        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                     ,
                                     "Error: Invalid metallicRoughnessTexture index in gltfMaterial"
                                    );
                        bVar5 = false;
                        iVar20 = *(int *)(param_1 + 0x60);
                      }
                      pauStack_7b0 = (undefined1 (*) [12])(iVar20 + uVar38 * 0x14);
                    }
                  }
                  uVar23 = FUN_005050d8(uVar26,"normalTexture");
                  iVar20 = FUN_00504458();
                  if (iVar20 != 0) {
                    uVar24 = FUN_005050d8(uVar23,"index");
                    uVar38 = FUN_004fddfa(uVar24,0xffffffff);
                    if (((int)uVar38 < 0) ||
                       (iVar20 = *(int *)(param_1 + 0x60),
                       (uint)((*(int *)(param_1 + 100) - iVar20 >> 2) * -0x33333333) <= uVar38)) {
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Error: Invalid normalTexture index in gltfMaterial");
                      bVar5 = false;
                      iVar20 = *(int *)(param_1 + 0x60);
                    }
                    pauStack_7ac = (undefined1 (*) [12])(iVar20 + uVar38 * 0x14);
                    uVar24 = FUN_005050d8(uVar23,"texCoord");
                    local_754 = FUN_004fddfa(uVar24,0);
                    uVar23 = FUN_005050d8(uVar23,"scale");
                    local_750 = FUN_004fdde0(uVar23,0x3f800000);
                  }
                  uVar23 = FUN_005050d8(uVar26,"occlusionTexture");
                  iVar20 = FUN_00504458();
                  if (iVar20 != 0) {
                    uVar24 = FUN_005050d8(uVar23,"index");
                    uVar38 = FUN_004fddfa(uVar24,0xffffffff);
                    if (((int)uVar38 < 0) ||
                       (iVar20 = *(int *)(param_1 + 0x60),
                       (uint)((*(int *)(param_1 + 100) - iVar20 >> 2) * -0x33333333) <= uVar38)) {
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Error: Invalid occlusionTexture index in gltfMaterial");
                      bVar5 = false;
                      iVar20 = *(int *)(param_1 + 0x60);
                    }
                    local_7a8 = (undefined1 (*) [12])(iVar20 + uVar38 * 0x14);
                    uVar24 = FUN_005050d8(uVar23,"texCoord");
                    local_73c = FUN_004fddfa(uVar24,0);
                    uVar23 = FUN_005050d8(uVar23,"strength");
                    local_738 = FUN_004fdde0(uVar23,0x3f800000);
                  }
                  uVar23 = FUN_005050d8(uVar26,"emissiveTexture");
                  iVar20 = FUN_00504458();
                  if (iVar20 != 0) {
                    uVar24 = FUN_005050d8(uVar23,"index");
                    uVar38 = FUN_004fddfa(uVar24,0xffffffff);
                    if (((int)uVar38 < 0) ||
                       (iVar20 = *(int *)(param_1 + 0x60),
                       (uint)((*(int *)(param_1 + 100) - iVar20 >> 2) * -0x33333333) <= uVar38)) {
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Error: Invalid emissiveTexture index in gltfMaterial");
                      bVar5 = false;
                      iVar20 = *(int *)(param_1 + 0x60);
                    }
                    pauStack_7a4 = (undefined1 (*) [12])(iVar20 + uVar38 * 0x14);
                    uVar23 = FUN_005050d8(uVar23,"texCoord");
                    local_774 = (undefined1 (*) [12])FUN_004fddfa(uVar23,0);
                  }
                  unaff_r7 = (undefined1 (*) [12])FUN_005050d8(uVar26,"extensions");
                  iVar20 = FUN_00504458();
                  if (iVar20 != 0) {
                    uVar26 = FUN_005050d8(unaff_r7,"oculus_material_technique");
                    local_b0 = local_b0 & 0xffffffffffff0000;
                    FUN_004fde32(&local_108,uVar26,&local_b0);
                    if ((local_730 & 1) != 0) {
                      __wrap__ZdlPv(local_728);
                    }
                    local_728 = local_100;
                    local_730 = local_108;
                    local_108 = local_108 & 0xffffffffffff0000;
                    if ((local_b0 & 1) != 0) {
                      __wrap__ZdlPv((int)local_a8);
                    }
                    uVar26 = FUN_005050d8(unaff_r7,"oculus_write_alpha");
                    uVar18 = FUN_004fdd8a(uVar26,1);
                    local_734 = CONCAT11(uVar18,(undefined1)local_734);
                    unaff_r7 = (undefined1 (*) [12])FUN_005050d8(unaff_r7,"FB_materials_modmap");
                    iVar20 = FUN_00504458();
                    if (iVar20 != 0) {
                      uVar26 = FUN_005050d8(unaff_r7,"modmapTexture");
                      iVar20 = FUN_00504458();
                      if (iVar20 != 0) {
                        uVar23 = FUN_005050d8(uVar26,"index");
                        uVar38 = FUN_004fddfa(uVar23,0xffffffff);
                        if (((int)uVar38 < 0) ||
                           (iVar20 = *(int *)(param_1 + 0x60),
                           (uint)((*(int *)(param_1 + 100) - iVar20 >> 2) * -0x33333333) <= uVar38))
                        {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"Error: Invalid modmapTexture index in gltfMaterial");
                          bVar5 = false;
                          iVar20 = *(int *)(param_1 + 0x60);
                        }
                        local_7a0 = (undefined1 (*) [12])(iVar20 + uVar38 * 0x14);
                        uVar26 = FUN_005050d8(uVar26,"texCoord");
                        local_74c = FUN_004fddfa(uVar26,0);
                      }
                      unaff_r7 = (undefined1 (*) [12])FUN_005050d8(unaff_r7,"modmapFactor");
                      iVar20 = FUN_0050444c();
                      if (iVar20 != 0) {
                        iVar20 = FUN_005043ae(unaff_r7);
                        if (iVar20 != 3) {
                          FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                       ,"Error: Invalid Itemcount on modmapFactor for gltfMaterial")
                          ;
                          bVar5 = false;
                        }
                        uVar26 = FUN_005049b8(unaff_r7,0);
                        local_748 = FUN_004fdde0(uVar26,0);
                        uVar26 = FUN_005049b8(unaff_r7,1);
                        local_744 = FUN_004fdde0(uVar26,0);
                        uVar26 = FUN_005049b8(unaff_r7,2);
                        local_740 = FUN_004fdde0(uVar26,0);
                      }
                    }
                  }
                  iVar20 = *(int *)(param_1 + 0x6c);
                  iVar49 = *(int *)(param_1 + 0x70);
                  local_b0 = CONCAT44(local_b0._4_4_,&local_7c0);
                  FUN_002b474e(&local_108,param_1 + 0xc0,&local_7c0,&DAT_000ffe08,&local_b0,
                               &local_7f0);
                  *(int *)((int)local_108 + 0x14) = (iVar49 - iVar20 >> 2) * -0x69069069;
                  pbVar48 = *(basic_string **)(param_1 + 0x70);
                  if (pbVar48 == *(basic_string **)(param_1 + 0x74)) {
                    FUN_003feec4(param_1 + 0x6c,&local_7c0);
                  }
                  else {
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(pbVar48);
                    memcpy(pbVar48 + 0xc,&local_7b4,0x82);
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(pbVar48 + 0x90);
                    *(basic_string **)(param_1 + 0x70) = pbVar48 + 0x9c;
                  }
                  if ((local_870 & 1) != 0) {
                    __wrap__ZdlPv(local_868);
                  }
                  if ((local_730 & 1) != 0) {
                    __wrap__ZdlPv(local_728);
                  }
                  if ((local_7c0 & 1) != 0) {
                    __wrap__ZdlPv(local_7b8);
                  }
                }
                FUN_00501caa(&local_7d0);
              }
              if (!bVar5) goto LAB_003f7192;
            }
            uStack_7bc = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_7b8 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_7b4 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_75c = (undefined1 (*) [12])0x3f000000;
            local_7a0 = (undefined1 (*) [12])0x0;
            pauStack_7b0 = (undefined1 (*) [12])0x0;
            local_774 = (undefined1 (*) [12])0x0;
            uStack_790 = 0x3f8000003f800000;
            local_788 = 0x3f80000000000000;
            local_7c0 = 0;
            uStack_7bf = 0;
            sStack_7be = 0;
            local_780 = (undefined1 (*) [12])&LAB_3f800000;
            local_734 = 0x100;
            local_738 = 0x3f800000;
            local_740 = 0x3f800000;
            local_73c = 0;
            local_748 = 0x3f800000;
            local_744 = 0x3f800000;
            local_750 = 0x3f800000;
            local_74c = 0;
            local_764 = (undefined1 (*) [12])&LAB_3f800000;
            pauStack_760 = (undefined1 (*) [12])&LAB_3f800000;
            local_77c = (undefined1 (*) [12])&LAB_3f800000;
            local_778 = (undefined1 (*) [12])&LAB_3f800000;
            pbVar48 = *(basic_string **)(param_1 + 0x70);
            local_758 = (undefined1 (*) [12])0x0;
            local_754 = 0;
            local_730 = 0;
            local_728 = (undefined1 (*) [12])0x0;
            local_794 = local_7b4;
            pauStack_7ac = uStack_7bc;
            local_7a8 = local_7b8;
            pauStack_7a4 = local_7b4;
            pauStack_79c = uStack_7bc;
            local_798 = local_7b8;
            pauStack_770 = uStack_7bc;
            local_76c = local_7b8;
            local_768 = local_7b4;
            if (pbVar48 == *(basic_string **)(param_1 + 0x74)) {
              FUN_003feec4(param_1 + 0x6c,&local_7c0);
            }
            else {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(pbVar48);
              memcpy(pbVar48 + 0xc,&local_7b4,0x82);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(pbVar48 + 0x90);
              *(basic_string **)(param_1 + 0x70) = pbVar48 + 0x9c;
            }
            if ((local_730 & 1) != 0) {
              __wrap__ZdlPv(local_728);
            }
            if ((local_7c0 & 1) != 0) {
              __wrap__ZdlPv(local_7b8);
            }
            uVar21 = FUN_005051bc(auStack_88,"skins");
            iVar20 = FUN_0050444c();
            if (iVar20 == 0) {
              bVar70 = true;
            }
            else {
              FUN_00505bfc(&local_7c0,uVar21);
              uVar11 = local_b0;
              local_b0._1_1_ = uStack_7bf;
              local_b0._0_1_ = local_7c0;
              local_b0._2_2_ = sStack_7be;
              local_b0._5_3_ = SUB83(uVar11,5);
              local_b0._4_1_ = (char)uStack_7bc;
              FUN_00505c22(&local_7c0,uVar21);
              local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
              local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
              pauVar19 = (undefined1 (*) [12])(param_1 + 1);
              while (iVar20 = FUN_00501cd2(&local_b0,&local_7d0), bVar70 = bVar5, iVar20 == 0) {
                uVar21 = FUN_00501ca4(&local_b0);
                if (!bVar5) goto LAB_003f7192;
                iVar20 = FUN_00504458(uVar21);
                if (iVar20 == 0) {
                  pauVar25 = *(undefined1 (**) [12])(param_1 + 8);
                  if ((*param_1 & 1) == 0) {
                    pauVar25 = pauVar19;
                  }
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Bad skin on model: %s",pauVar25);
                  bVar5 = false;
                }
                else {
                  pauStack_7ac = *(undefined1 (**) [12])
                                  ((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  local_7a8 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8)
                  ;
                  pauStack_7a4 = *(undefined1 (**) [12])
                                  ((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_7c0 = 0;
                  uStack_7bf = 0;
                  sStack_7be = 0;
                  uStack_7bc = (undefined1 (*) [12])0x0;
                  local_7a0 = (undefined1 (*) [12])0x0;
                  pauStack_7b0 = (undefined1 (*) [12])0x0;
                  pauStack_79c = (undefined1 (*) [12])0x0;
                  local_7b8 = (undefined1 (*) [12])0x0;
                  uVar22 = FUN_005050d8(uVar21,"name");
                  local_108 = local_108 & 0xffffffffffff0000;
                  FUN_004fde32(&local_870,uVar22,&local_108);
                  if ((local_7c0 & 1) != 0) {
                    __wrap__ZdlPv(local_7b8);
                  }
                  uStack_7bf = uStack_86f;
                  local_7c0 = local_870;
                  uStack_7bc = (undefined1 (*) [12])
                               CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c));
                  local_7b8 = local_868;
                  local_870 = 0;
                  uStack_86f = 0;
                  sStack_7be = sStack_86e;
                  if ((local_108 & 1) != 0) {
                    __wrap__ZdlPv(local_100);
                  }
                  uVar22 = FUN_005050d8(uVar21,"skeleton");
                  local_7b4 = (undefined1 (*) [12])FUN_004fddfa(uVar22,0xffffffff);
                  uVar22 = FUN_005050d8(uVar21,"inverseBindMatrices");
                  uVar38 = FUN_004fddfa(uVar22,0xffffffff);
                  if ((int)uVar38 < 0) {
                    if (uVar38 != 0xffffffff) goto LAB_003f9a8e;
                  }
                  else if (uVar38 < (uint)((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 3
                                           ) * -0x6eb3e453)) {
                    iVar20 = uVar38 * 0x128 + *(int *)(param_1 + 0x3c);
                    piVar28 = (int *)(iVar20 + 0x18);
                    if (0 < *piVar28) {
                      iVar57 = 0;
                      iVar49 = 0x3c;
                      do {
                        iVar54 = FUN_003f60ea(iVar20,param_1);
                        pauVar25 = pauStack_7a4;
                        uVar26 = *(undefined4 *)(iVar54 + iVar49);
                        iVar54 = iVar54 + iVar49;
                        uVar31 = *(undefined4 *)(iVar54 + -4);
                        uVar45 = *(undefined4 *)(iVar54 + -8);
                        uVar58 = *(undefined4 *)(iVar54 + -0xc);
                        uVar23 = *(undefined4 *)(iVar54 + -0x10);
                        uVar42 = *(undefined4 *)(iVar54 + -0x14);
                        uVar46 = *(undefined4 *)(iVar54 + -0x18);
                        uVar59 = *(undefined4 *)(iVar54 + -0x1c);
                        uVar24 = *(undefined4 *)(iVar54 + -0x20);
                        uVar43 = *(undefined4 *)(iVar54 + -0x24);
                        uVar47 = *(undefined4 *)(iVar54 + -0x28);
                        pauVar60 = *(undefined1 (**) [12])(iVar54 + -0x2c);
                        uVar30 = *(undefined4 *)(iVar54 + -0x3c);
                        uVar55 = *(undefined4 *)(iVar54 + -0x38);
                        uVar52 = *(undefined4 *)(iVar54 + -0x34);
                        uVar22 = *(undefined4 *)(iVar54 + -0x30);
                        if (local_7a0 == pauStack_79c) {
                          sVar50 = (int)local_7a0 - (int)pauStack_7a4;
                          uVar38 = (int)sVar50 >> 6;
                          uVar40 = uVar38 + 1;
                          if (0x3ffffff < uVar40) {
                    /* WARNING: Subroutine does not return */
                            std::__ndk1::__vector_base_common<true>::__throw_length_error();
                          }
                          if (uVar40 <= (uint)((int)sVar50 >> 5)) {
                            uVar40 = (int)sVar50 >> 5;
                          }
                          if (0x1fffffe < uVar38) {
                            uVar40 = 0x3ffffff;
                          }
                          if (uVar40 == 0) {
                            unaff_r7 = (undefined1 (*) [12])0x0;
                          }
                          else {
                            if (0x3ffffff < uVar40) {
                    /* WARNING: Subroutine does not return */
                              FUN_00192240(
                                          "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                          );
                            }
                            unaff_r7 = (undefined1 (*) [12])__wrap__Znwj(uVar40 << 6);
                          }
                          pbVar53 = (byte *)((int)unaff_r7 + uVar38 * 0x40);
                          *(undefined4 *)(pbVar53 + 0x20) = uVar52;
                          *(undefined4 *)(pbVar53 + 0x24) = uVar43;
                          *(undefined4 *)(pbVar53 + 0x28) = uVar42;
                          *(undefined4 *)(pbVar53 + 0x2c) = uVar31;
                          *(undefined4 *)(pbVar53 + 0x30) = uVar22;
                          *(undefined4 *)(pbVar53 + 0x34) = uVar24;
                          *(undefined4 *)(pbVar53 + 0x38) = uVar23;
                          *(undefined4 *)(pbVar53 + 0x3c) = uVar26;
                          *(undefined4 *)pbVar53 = uVar30;
                          *(undefined1 (**) [12])(pbVar53 + 4) = pauVar60;
                          *(undefined4 *)(pbVar53 + 8) = uVar59;
                          *(undefined4 *)(pbVar53 + 0xc) = uVar58;
                          *(undefined4 *)(pbVar53 + 0x10) = uVar55;
                          *(undefined4 *)(pbVar53 + 0x14) = uVar47;
                          *(undefined4 *)(pbVar53 + 0x18) = uVar46;
                          *(undefined4 *)(pbVar53 + 0x1c) = uVar45;
                          if (0 < (int)sVar50) {
                            memcpy(unaff_r7,pauVar25,sVar50);
                            pauVar25 = pauStack_7a4;
                          }
                          local_7a0 = (undefined1 (*) [12])(pbVar53 + 0x40);
                          pauStack_79c = (undefined1 (*) [12])((int)unaff_r7 + uVar40 * 0x40);
                          pauStack_7a4 = unaff_r7;
                          if (pauVar25 != (undefined1 (*) [12])0x0) {
                            __wrap__ZdlPv(pauVar25);
                          }
                        }
                        else {
                          *(undefined4 *)*local_7a0 = uVar30;
                          *(undefined1 (**) [12])(*local_7a0 + 4) = pauVar60;
                          *(undefined4 *)(*local_7a0 + 8) = uVar59;
                          *(undefined4 *)local_7a0[1] = uVar58;
                          *(undefined4 *)(local_7a0[1] + 4) = uVar55;
                          *(undefined4 *)(local_7a0[1] + 8) = uVar47;
                          *(undefined4 *)local_7a0[2] = uVar46;
                          *(undefined4 *)(local_7a0[2] + 4) = uVar45;
                          *(undefined4 *)(local_7a0[2] + 8) = uVar52;
                          *(undefined4 *)local_7a0[3] = uVar43;
                          *(undefined4 *)(local_7a0[3] + 4) = uVar42;
                          *(undefined4 *)(local_7a0[3] + 8) = uVar31;
                          *(undefined4 *)local_7a0[4] = uVar22;
                          *(undefined4 *)(local_7a0[4] + 4) = uVar24;
                          *(undefined4 *)(local_7a0[4] + 8) = uVar23;
                          *(undefined4 *)local_7a0[5] = uVar26;
                          local_7a0 = (undefined1 (*) [12])(local_7a0[5] + 4);
                          unaff_r7 = pauVar60;
                        }
                        iVar57 = iVar57 + 1;
                        iVar49 = iVar49 + 0x40;
                      } while (iVar57 < *piVar28);
                    }
                  }
                  else {
LAB_003f9a8e:
                    pauVar25 = *(undefined1 (**) [12])(param_1 + 8);
                    if ((*param_1 & 1) == 0) {
                      pauVar25 = pauVar19;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "inverseBindMatrices %d higher then number of accessors on model: %s"
                                 ,uVar38,pauVar25);
                    bVar5 = false;
                    unaff_r7 = pauVar19;
                  }
                  uVar21 = FUN_005050d8(uVar21,"joints");
                  iVar20 = FUN_0050444c();
                  if (iVar20 == 0) {
                    pauVar25 = *(undefined1 (**) [12])(param_1 + 8);
                    if ((*param_1 & 1) == 0) {
                      pauVar25 = pauVar19;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "No joints on skin on model: %s",pauVar25);
                    bVar5 = false;
                  }
                  else {
                    FUN_00505bfc(&local_870,uVar21);
                    local_108 = CONCAT44(CONCAT31(local_108._5_3_,cStack_86c),
                                         CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870)));
                    FUN_00505c22(&local_870,uVar21);
                    local_7dc = (int *)CONCAT31(local_7dc._1_3_,cStack_86c);
                    local_7e0 = (int *)CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870));
                    if (bVar5) {
                      while (iVar20 = FUN_00501cd2(&local_108,&local_7e0), iVar20 == 0) {
                        uVar21 = FUN_00501ca4(&local_108);
                        uVar21 = FUN_004fddfa(uVar21,0xffffffff);
                        pauVar25 = pauStack_7b0;
                        if (pauStack_7ac == local_7a8) {
                          unaff_r7 = (undefined1 (*) [12])((int)pauStack_7ac - (int)pauStack_7b0);
                          uVar38 = (int)unaff_r7 >> 2;
                          uVar40 = uVar38 + 1;
                          if (0x3fffffff < uVar40) {
                    /* WARNING: Subroutine does not return */
                            std::__ndk1::__vector_base_common<true>::__throw_length_error();
                          }
                          if (uVar40 <= (uint)((int)unaff_r7 >> 1)) {
                            uVar40 = (int)unaff_r7 >> 1;
                          }
                          if (0x1ffffffe < uVar38) {
                            uVar40 = 0x3fffffff;
                          }
                          if (uVar40 == 0) {
                            pauVar60 = (undefined1 (*) [12])0x0;
                            pauVar64 = (undefined1 (*) [12])((undefined4 *)(uVar38 * 4) + 1);
                            *(undefined4 *)(uVar38 * 4) = uVar21;
                            pauVar61 = pauStack_7b0;
                          }
                          else {
                            if (0x3fffffff < uVar40) {
                    /* WARNING: Subroutine does not return */
                              FUN_00192240(
                                          "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                          );
                            }
                            pauVar60 = (undefined1 (*) [12])__wrap__Znwj(uVar40 << 2);
                            pauVar64 = (undefined1 (*) [12])(*pauVar60 + uVar38 * 4 + 4);
                            *(undefined4 *)(*pauVar60 + uVar38 * 4) = uVar21;
                            pauVar61 = pauStack_7b0;
                          }
                          pauStack_7b0 = pauVar25;
                          if (0 < (int)unaff_r7) {
                            pauStack_7b0 = pauVar61;
                            memcpy(pauVar60,pauVar25,(size_t)unaff_r7);
                          }
                          local_7a8 = (undefined1 (*) [12])(*pauVar60 + uVar40 * 4);
                          pauStack_7ac = pauVar64;
                          if (pauStack_7b0 != (undefined1 (*) [12])0x0) {
                            pauVar25 = pauStack_7b0;
                            pauStack_7b0 = pauVar60;
                            __wrap__ZdlPv(pauVar25);
                            pauVar60 = pauStack_7b0;
                          }
                        }
                        else {
                          *(undefined4 *)*pauStack_7ac = uVar21;
                          pauVar60 = pauStack_7b0;
                          pauStack_7ac = (undefined1 (*) [12])(*pauStack_7ac + 4);
                        }
                        pauStack_7b0 = pauVar60;
                        FUN_00501caa(&local_108);
                      }
                    }
                    else {
                      iVar20 = FUN_00501cd2(&local_108,&local_7e0);
                      if (iVar20 == 0) {
                        FUN_00501ca4(&local_108);
                      }
                    }
                  }
                  uVar38 = (int)pauStack_7ac - (int)pauStack_7b0 >> 2;
                  if (0x80 < uVar38) {
                    pauVar25 = *(undefined1 (**) [12])(param_1 + 8);
                    if ((*param_1 & 1) == 0) {
                      pauVar25 = pauVar19;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "%zu joints on skin on model: %s, currently only %d allowed ",
                                 uVar38,pauVar25,0x80);
                    bVar5 = false;
                    unaff_r7 = pauVar19;
                  }
                  pbVar48 = *(basic_string **)(param_1 + 0xac);
                  if (pbVar48 == *(basic_string **)(param_1 + 0xb0)) {
                    FUN_003ff038(param_1 + 0xa8,&local_7c0);
                  }
                  else {
                    std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    basic_string(pbVar48);
                    *(undefined4 *)(pbVar48 + 0x10) = 0;
                    *(undefined1 (**) [12])(pbVar48 + 0xc) = local_7b4;
                    *(undefined4 *)(pbVar48 + 0x14) = 0;
                    *(undefined4 *)(pbVar48 + 0x18) = 0;
                    unaff_r7 = (undefined1 (*) [12])((int)pauStack_7ac - (int)pauStack_7b0);
                    if (unaff_r7 != (undefined1 (*) [12])0x0) {
                      if ((int)unaff_r7 < 0) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__vector_base_common<true>::__throw_length_error();
                      }
                      pvVar63 = (void *)__wrap__Znwj(unaff_r7);
                      *(void **)(pbVar48 + 0x10) = pvVar63;
                      *(void **)(pbVar48 + 0x14) = pvVar63;
                      *(void **)(pbVar48 + 0x18) = (void *)((int)pvVar63 + ((int)unaff_r7 >> 2) * 4)
                      ;
                      sVar50 = (int)pauStack_7ac - (int)pauStack_7b0;
                      if (0 < (int)sVar50) {
                        memcpy(pvVar63,pauStack_7b0,sVar50);
                        pvVar63 = (void *)((int)pvVar63 + sVar50);
                      }
                      *(void **)(pbVar48 + 0x14) = pvVar63;
                    }
                    *(undefined4 *)(pbVar48 + 0x1c) = 0;
                    *(undefined4 *)(pbVar48 + 0x20) = 0;
                    *(undefined4 *)(pbVar48 + 0x24) = 0;
                    iVar20 = (int)local_7a0 - (int)pauStack_7a4;
                    if (iVar20 != 0) {
                      if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__vector_base_common<true>::__throw_length_error();
                      }
                      unaff_r7 = (undefined1 (*) [12])__wrap__Znwj(iVar20);
                      *(undefined1 (**) [12])(pbVar48 + 0x1c) = unaff_r7;
                      *(undefined1 (**) [12])(pbVar48 + 0x20) = unaff_r7;
                      *(byte **)(pbVar48 + 0x24) = (byte *)((int)unaff_r7 + (iVar20 >> 6) * 0x40);
                      sVar50 = (int)local_7a0 - (int)pauStack_7a4;
                      if (0 < (int)sVar50) {
                        memcpy(unaff_r7,pauStack_7a4,sVar50);
                        unaff_r7 = (undefined1 (*) [12])((int)unaff_r7 + sVar50);
                      }
                      *(undefined1 (**) [12])(pbVar48 + 0x20) = unaff_r7;
                    }
                    *(basic_string **)(param_1 + 0xac) = pbVar48 + 0x28;
                  }
                  if (pauStack_7a4 != (undefined1 (*) [12])0x0) {
                    local_7a0 = pauStack_7a4;
                    __wrap__ZdlPv();
                  }
                  if (pauStack_7b0 != (undefined1 (*) [12])0x0) {
                    pauStack_7ac = pauStack_7b0;
                    __wrap__ZdlPv();
                  }
                  if ((local_7c0 & 1) != 0) {
                    __wrap__ZdlPv(local_7b8);
                  }
                }
                FUN_00501caa(&local_b0);
              }
            }
            goto LAB_003f7194;
          }
        }
        else {
          FUN_00505bfc(&local_7c0,uVar21);
          local_b0 = CONCAT44(CONCAT31(local_b0._5_3_,(char)uStack_7bc),
                              CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
          FUN_00505c22(&local_7c0,uVar21);
          uVar21 = 0;
          uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          pauVar19 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
          local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          bVar5 = true;
          while ((iVar20 = FUN_00501cd2(&local_b0,&local_7d0), iVar20 == 0 &&
                 (uVar23 = FUN_00501ca4(&local_b0), bVar5))) {
            iVar20 = FUN_00504458(uVar23);
            if (iVar20 != 0) {
              local_7c0 = 0;
              uStack_7bf = 0;
              sStack_7be = 0;
              uStack_7bc = (undefined1 (*) [12])0x0;
                    /* WARNING: Ignoring partial resolution of indirect */
              local_7a0._0_1_ = 0;
              local_7b4 = (undefined1 (*) [12])0xffffffff;
              local_7b8 = (undefined1 (*) [12])0x0;
              pauStack_7b0 = (undefined1 (*) [12])uVar21;
              pauStack_7ac = (undefined1 (*) [12])uVar22;
              local_7a8 = (undefined1 (*) [12])uVar26;
              pauStack_7a4 = pauVar19;
              FUN_0057a3f4(&pauStack_79c,0x101);
              uVar24 = FUN_005050d8(uVar23,"name");
              local_108 = local_108 & 0xffffffffffff0000;
              FUN_004fde32(&local_870,uVar24,&local_108);
              if ((local_7c0 & 1) != 0) {
                __wrap__ZdlPv(local_7b8);
              }
              uStack_7bf = uStack_86f;
              local_7c0 = local_870;
              uStack_7bc = (undefined1 (*) [12])CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c))
              ;
              local_7b8 = local_868;
              local_870 = 0;
              uStack_86f = 0;
              sStack_7be = sStack_86e;
              if ((local_108 & 1) != 0) {
                __wrap__ZdlPv(local_100);
              }
              uVar24 = FUN_005050d8(uVar23,"bufferView");
              pauVar25 = (undefined1 (*) [12])FUN_004fddfa(uVar24,0);
              uVar24 = FUN_005050d8(uVar23,"byteOffset");
              pauStack_7b0 = (undefined1 (*) [12])FUN_004fddfa(uVar24,0);
              uVar24 = FUN_005050d8(uVar23,"componentType");
              pauStack_7ac = (undefined1 (*) [12])FUN_004fddfa(uVar24,0);
              uVar24 = FUN_005050d8(uVar23,"count");
              local_7a8 = (undefined1 (*) [12])FUN_004fddfa(uVar24,0);
              uVar24 = FUN_005050d8(uVar23,"type");
              local_108 = local_108 & 0xffffffffffff0000;
              FUN_004fde32(&local_870,uVar24,&local_108);
              if ((local_108 & 1) != 0) {
                __wrap__ZdlPv(local_100);
              }
              uVar24 = FUN_005050d8(uVar23,"normalized");
              local_69c = FUN_004fdd8a(uVar24,0);
              if (((int)pauVar25 < 0) ||
                 ((undefined1 (*) [12])(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 5) <=
                  pauVar25)) {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Error: Invalid bufferView Index in gltfAccessor");
                bVar5 = false;
              }
              pauVar60 = local_868;
              if ((local_870 & 1) == 0) {
                iVar20 = strcasecmp((char *)&uStack_86f,"SCALAR");
                if (iVar20 == 0) {
LAB_003f6d5c:
                  uVar24 = 1;
                  pauStack_7a4 = (undefined1 (*) [12])0x1;
                }
                else {
                  iVar20 = strcasecmp((char *)&uStack_86f,"VEC2");
                  if (iVar20 == 0) {
LAB_003f6d66:
                    uVar24 = 2;
                    pauStack_7a4 = (undefined1 (*) [12])0x2;
                  }
                  else {
                    iVar20 = strcasecmp((char *)&uStack_86f,"VEC3");
                    if (iVar20 == 0) {
LAB_003f6d70:
                      uVar24 = 3;
                      pauStack_7a4 = (undefined1 (*) [12])0x3;
                    }
                    else {
                      iVar20 = strcasecmp((char *)&uStack_86f,"VEC4");
                      if (iVar20 == 0) {
LAB_003f6d7a:
                        uVar24 = 4;
                        pauStack_7a4 = (undefined1 (*) [12])&LAB_00000004;
                      }
                      else {
                        iVar20 = strcasecmp((char *)&uStack_86f,"MAT2");
                        if (iVar20 == 0) {
LAB_003f6d84:
                          pauStack_7a4 = (undefined1 (*) [12])&DAT_00000005;
                          uVar24 = 4;
                        }
                        else {
                          iVar20 = strcasecmp((char *)&uStack_86f,"MAT3");
                          pauVar60 = (undefined1 (*) [12])&uStack_86f;
                          if (iVar20 != 0) goto LAB_003f6ce8;
LAB_003f6d54:
                          pauStack_7a4 = (undefined1 (*) [12])0x6;
                          uVar24 = 9;
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar20 = strcasecmp((char *)local_868,"SCALAR");
                if (iVar20 == 0) goto LAB_003f6d5c;
                iVar20 = strcasecmp((char *)pauVar60,"VEC2");
                if (iVar20 == 0) goto LAB_003f6d66;
                iVar20 = strcasecmp((char *)pauVar60,"VEC3");
                if (iVar20 == 0) goto LAB_003f6d70;
                iVar20 = strcasecmp((char *)pauVar60,"VEC4");
                if (iVar20 == 0) goto LAB_003f6d7a;
                iVar20 = strcasecmp((char *)pauVar60,"MAT2");
                if (iVar20 == 0) goto LAB_003f6d84;
                iVar20 = strcasecmp((char *)pauVar60,"MAT3");
                if (iVar20 == 0) goto LAB_003f6d54;
LAB_003f6ce8:
                iVar20 = strcasecmp((char *)pauVar60,"MAT4");
                if (iVar20 == 0) {
                  pauStack_7a4 = (undefined1 (*) [12])0x7;
                  uVar24 = 0x10;
                }
                else {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid type in gltfAccessor");
                  uVar24 = 0;
                  bVar5 = false;
                }
              }
              unaff_r7 = (undefined1 (*) [12])FUN_005050d8(uVar23,&DAT_00095d9f);
              uVar23 = FUN_005050d8(uVar23,"max");
              iVar20 = FUN_0050444c(unaff_r7);
              if ((iVar20 != 0) && (iVar20 = FUN_0050444c(uVar23), iVar20 != 0)) {
                if ((pauStack_7ac[-0x1ab] + 4 < &LAB_00000004) ||
                   (pauStack_7ac == (undefined1 (*) [12])0x1405)) {
                  FUN_003fb710(&pauStack_79c,uVar24,unaff_r7);
                  FUN_003fb710(&local_75c,uVar24,uVar23);
                }
                else if (pauStack_7ac == (undefined1 (*) [12])0x1406) {
                  FUN_003fb7b0(auStack_71c,uVar24,unaff_r7);
                  FUN_003fb7b0(auStack_6dc,uVar24,uVar23);
                }
                else {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid componentType in gltfAccessor");
                  bVar5 = false;
                }
                local_7a0 = (undefined1 (*) [12])CONCAT31(local_7a0._1_3_,1);
              }
              pbVar48 = *(basic_string **)(param_1 + 0x40);
              local_7b4 = pauVar25;
              if (pbVar48 == *(basic_string **)(param_1 + 0x44)) {
                FUN_003feb30(param_1 + 0x3c,&local_7c0);
              }
              else {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(pbVar48);
                memcpy(pbVar48 + 0xc,&local_7b4,0x119);
                *(basic_string **)(param_1 + 0x40) = pbVar48 + 0x128;
              }
              if ((local_870 & 1) != 0) {
                __wrap__ZdlPv(local_868);
              }
              if ((local_7c0 & 1) != 0) {
                __wrap__ZdlPv(local_7b8);
              }
            }
            FUN_00501caa(&local_b0);
          }
          if (bVar5) goto LAB_003f6e5e;
        }
LAB_003f7192:
        bVar70 = false;
      }
      else {
        bVar5 = false;
        bVar70 = false;
      }
LAB_003f7194:
      local_b0 = 0;
      local_a8 = 0;
      local_a0 = 0x3f800000;
      if (bVar70) {
        uVar21 = FUN_005051bc(auStack_88,"nodes");
        iVar20 = FUN_0050444c();
        if (iVar20 != 0) {
          uVar38 = FUN_005043ae(uVar21);
          pauVar19 = *(undefined1 (**) [12])(param_1 + 0x88);
          pbVar53 = param_1 + 0x84;
          iVar20 = (int)pauVar19 - *(int *)(param_1 + 0x84) >> 4;
          uVar40 = iVar20 * -0x11111111;
          if (uVar40 < uVar38) {
            FUN_003ff270(pbVar53,uVar38 + iVar20 * 0x11111111);
          }
          else if (uVar38 < uVar40) {
            unaff_r7 = (undefined1 (*) [12])(*(int *)(param_1 + 0x84) + uVar38 * 0xf0);
            if (pauVar19 != unaff_r7) {
              do {
                pauVar19 = pauVar19 + -0x14;
                FUN_003f63b4(param_1 + 0x8c,pauVar19);
              } while (unaff_r7 != pauVar19);
            }
            *(undefined1 (**) [12])(param_1 + 0x88) = unaff_r7;
          }
          FUN_00505bfc(&local_7c0,uVar21);
          local_108 = CONCAT44(CONCAT31(local_108._5_3_,(char)uStack_7bc),
                               CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
          FUN_00505c22(&local_7c0,uVar21);
          local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
          local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          pauVar19 = (undefined1 (*) [12])0x0;
          pauVar25 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x4);
          pauVar60 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8);
          pauVar64 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
          fVar82 = 1.8446743e+19;
          fVar83 = 1.1754944e-38;
          local_87c = 0;
LAB_003f74fa:
          iVar20 = FUN_00501cd2(&local_108,&local_7d0);
          if (iVar20 == 0) {
            uVar21 = FUN_00501ca4(&local_108);
            iVar20 = FUN_00504458();
            pauVar61 = unaff_r7;
            if (iVar20 != 0) {
              iVar20 = *(int *)pbVar53;
              uVar22 = FUN_005050d8(uVar21,"name");
              local_870 = 0;
              uStack_86f = 0;
              FUN_004fde32(&local_7c0,uVar22,&local_870);
              pauVar61 = (undefined1 (*) [12])(iVar20 + local_87c * 0xf0);
              if (((*pauVar61)[0] & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(*pauVar61 + 8));
              }
              *(undefined1 (**) [12])(*pauVar61 + 8) = local_7b8;
              *(ulonglong *)*pauVar61 =
                   CONCAT44(uStack_7bc,CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
              local_7c0 = 0;
              uStack_7bf = 0;
              if ((local_870 & 1) != 0) {
                __wrap__ZdlPv(local_868);
              }
              uVar22 = FUN_005050d8(uVar21,"matrix");
              iVar20 = FUN_0050444c();
              if (iVar20 != 0) {
                uStack_790._0_4_ = pauVar25;
                    /* WARNING: Ignoring partial resolution of indirect */
                local_788._0_4_ = pauVar64;
                local_798 = (undefined1 (*) [12])&LAB_3f800000;
                local_788._0_4_ = (undefined1 (*) [12])local_788;
                local_788 = CONCAT44(0x3f800000,(undefined1 (*) [12])local_788);
                pauStack_7ac = (undefined1 (*) [12])&LAB_3f800000;
                local_7c0 = 0;
                uStack_7bf = 0;
                sStack_7be = 0x3f80;
                uStack_7bc = pauVar19;
                local_7b8 = pauVar25;
                local_7b4 = pauVar60;
                pauStack_7b0 = pauVar64;
                local_7a8 = pauVar19;
                pauStack_7a4 = pauVar25;
                local_7a0 = pauVar60;
                pauStack_79c = pauVar64;
                local_794 = pauVar19;
                FUN_003fb7b0(&local_7c0,0x10,uVar22);
                pauVar15 = pauStack_79c;
                pauVar14 = local_7a0;
                pauVar13 = local_7a8;
                pauVar12 = pauStack_7b0;
                pauVar10 = local_7b8;
                pauVar75 = uStack_7bc;
                pauVar17 = uStack_790._4_4_;
                fVar77 = (float)local_7b8 * (float)local_7b8;
                fVar79 = (float)local_7a0 * (float)local_7a0;
                pauVar16 = (undefined1 (*) [12])uStack_790;
                fVar73 = (float)pauStack_79c * (float)pauStack_79c;
                uStack_790 = CONCAT44(pauStack_7a4,local_7b4);
                local_794 = (undefined1 (*) [12])local_788;
                pauStack_79c = local_7a8;
                local_7a0 = local_7b8;
                pauStack_7a4 = pauVar17;
                local_7a8 = pauVar15;
                pauStack_7b0 = uStack_7bc;
                local_7b4 = pauVar16;
                local_7b8 = pauVar14;
                uStack_7bc = pauVar12;
                *(undefined1 (**) [12])(pauVar61[3] + 4) = pauVar16;
                *(undefined1 (**) [12])(pauVar61[3] + 8) = pauVar17;
                *(undefined1 (**) [12])pauVar61[4] = (undefined1 (*) [12])local_788;
                fVar80 = (float)CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                fVar79 = fVar80 * fVar80 + (float)pauVar12 * (float)pauVar12 + fVar79;
                fVar74 = SQRT(fVar79);
                *(float *)(pauVar61[4] + 4) = fVar74;
                fVar73 = fVar73 + (float)pauVar75 * (float)pauVar75 +
                                  (float)pauStack_7ac * (float)pauStack_7ac;
                fVar71 = SQRT(fVar73);
                *(float *)(pauVar61[4] + 8) = fVar71;
                fVar74 = 1.0 / fVar74;
                if (fVar79 < fVar83) {
                  fVar74 = fVar82;
                }
                fVar71 = 1.0 / fVar71;
                if (fVar73 < fVar83) {
                  fVar71 = fVar82;
                }
                fVar80 = fVar80 * fVar74;
                fVar81 = (float)pauStack_7ac * fVar71;
                fVar73 = (float)pauVar15 * fVar71;
                fVar77 = fVar77 + (float)pauVar13 * (float)pauVar13 +
                         (float)local_798 * (float)local_798;
                fVar78 = SQRT(fVar77);
                fVar79 = 1.0 / fVar78;
                if (fVar77 < fVar83) {
                  fVar79 = fVar82;
                }
                fVar72 = (float)local_798 * fVar79;
                *(float *)pauVar61[5] = fVar78;
                fVar76 = (float)pauVar10 * fVar79;
                fVar78 = fVar80 + fVar81 + fVar72;
                fVar77 = (float)pauVar14 * fVar74;
                fVar74 = (float)pauVar12 * fVar74;
                fVar71 = (float)pauVar75 * fVar71;
                fVar79 = (float)pauVar13 * fVar79;
                if (fVar78 <= 0.0) {
                  bVar70 = fVar80 < fVar81;
                  bVar68 = fVar80 == fVar81;
                  bVar69 = NAN(fVar80) || NAN(fVar81);
                  if (!bVar68 && !bVar70) {
                    bVar70 = fVar80 < fVar72;
                    bVar68 = fVar80 == fVar72;
                    bVar69 = NAN(fVar80) || NAN(fVar72);
                  }
                  if (bVar68 || bVar70 != bVar69) {
                    if (fVar81 <= fVar72) {
                      fVar78 = (-fVar80 - fVar81) + fVar72 + 1.0;
                      fVar80 = fVar82;
                      if (fVar83 <= fVar78) {
                        fVar80 = 1.0 / SQRT(fVar78);
                      }
                      fVar80 = fVar80 * 0.5;
                      *(float *)pauVar61[3] = (fVar74 - fVar71) * fVar80;
                      *(float *)(pauVar61[2] + 8) = fVar78 * fVar80;
                      *(float *)(pauVar61[2] + 4) = (fVar73 + fVar79) * fVar80;
                      *(float *)pauVar61[2] = (fVar77 + fVar76) * fVar80;
                    }
                    else {
                      fVar78 = ((fVar81 - fVar80) - fVar72) + 1.0;
                      fVar80 = fVar82;
                      if (fVar83 <= fVar78) {
                        fVar80 = 1.0 / SQRT(fVar78);
                      }
                      fVar80 = fVar80 * 0.5;
                      *(float *)pauVar61[3] = (fVar76 - fVar77) * fVar80;
                      *(float *)(pauVar61[2] + 4) = fVar78 * fVar80;
                      *(float *)pauVar61[2] = (fVar74 + fVar71) * fVar80;
                      *(float *)(pauVar61[2] + 8) = (fVar73 + fVar79) * fVar80;
                    }
                  }
                  else {
                    fVar78 = ((fVar80 - fVar81) - fVar72) + 1.0;
                    fVar80 = fVar82;
                    if (fVar83 <= fVar78) {
                      fVar80 = 1.0 / SQRT(fVar78);
                    }
                    fVar80 = fVar80 * 0.5;
                    *(float *)pauVar61[3] = (fVar73 - fVar79) * fVar80;
                    *(float *)(pauVar61[2] + 8) = (fVar77 + fVar76) * fVar80;
                    *(float *)(pauVar61[2] + 4) = (fVar74 + fVar71) * fVar80;
                    *(float *)pauVar61[2] = fVar78 * fVar80;
                  }
                }
                else {
                  fVar78 = fVar78 + 1.0;
                  fVar80 = fVar82;
                  if (fVar83 <= fVar78) {
                    fVar80 = 1.0 / SQRT(fVar78);
                  }
                  fVar80 = fVar80 * 0.5;
                  *(float *)(pauVar61[2] + 8) = (fVar74 - fVar71) * fVar80;
                  *(float *)pauVar61[3] = fVar78 * fVar80;
                  *(float *)(pauVar61[2] + 4) = (fVar76 - fVar77) * fVar80;
                  *(float *)pauVar61[2] = (fVar73 - fVar79) * fVar80;
                }
              }
              uVar22 = FUN_005050d8(uVar21,"rotation");
              iVar20 = FUN_0050444c();
              if ((iVar20 != 0) && (iVar20 = FUN_005043ae(uVar22), iVar20 == 4)) {
                uVar26 = FUN_005049b8(uVar22,0);
                uVar26 = FUN_004fdde0(uVar26,0);
                *(undefined4 *)pauVar61[2] = uVar26;
                uVar26 = FUN_005049b8(uVar22,1);
                uVar26 = FUN_004fdde0(uVar26,0);
                *(undefined4 *)(pauVar61[2] + 4) = uVar26;
                uVar26 = FUN_005049b8(uVar22,2);
                uVar26 = FUN_004fdde0(uVar26,0);
                *(undefined4 *)(pauVar61[2] + 8) = uVar26;
                uVar22 = FUN_005049b8(uVar22,3);
                uVar22 = FUN_004fdde0(uVar22,0);
                *(undefined4 *)pauVar61[3] = uVar22;
              }
              uVar22 = FUN_005050d8(uVar21,"scale");
              iVar20 = FUN_0050444c();
              if ((iVar20 != 0) && (iVar20 = FUN_005043ae(uVar22), iVar20 == 3)) {
                uVar26 = FUN_005049b8(uVar22,0);
                uVar26 = FUN_004fdde0(uVar26,0);
                *(undefined4 *)(pauVar61[4] + 4) = uVar26;
                uVar26 = FUN_005049b8(uVar22,1);
                uVar26 = FUN_004fdde0(uVar26,0);
                *(undefined4 *)(pauVar61[4] + 8) = uVar26;
                uVar22 = FUN_005049b8(uVar22,2);
                uVar22 = FUN_004fdde0(uVar22,0);
                *(undefined4 *)pauVar61[5] = uVar22;
              }
              uVar38 = FUN_005050d8(uVar21,"translation");
              iVar20 = FUN_0050444c();
              if ((iVar20 != 0) && (iVar20 = FUN_005043ae(uVar38), iVar20 == 3)) {
                uVar22 = FUN_005049b8(uVar38,0);
                uVar22 = FUN_004fdde0(uVar22,0);
                *(undefined4 *)(pauVar61[3] + 4) = uVar22;
                uVar22 = FUN_005049b8(uVar38,1);
                uVar22 = FUN_004fdde0(uVar22,0);
                *(undefined4 *)(pauVar61[3] + 8) = uVar22;
                uVar22 = FUN_005049b8(uVar38,2);
                uVar22 = FUN_004fdde0(uVar22,0);
                *(undefined4 *)pauVar61[4] = uVar22;
              }
              uVar22 = FUN_005050d8(uVar21,"skin");
              uVar40 = FUN_004fddfa(uVar22,0xffffffff);
              *(uint *)(pauVar61[6] + 8) = uVar40;
              if ((-1 < (int)uVar40) &&
                 ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 3) * -0x33333333)
                  <= uVar40)) {
                unaff_r7 = *(undefined1 (**) [12])(param_1 + 8);
                if ((*param_1 & 1) == 0) {
                  unaff_r7 = (undefined1 (*) [12])(param_1 + 1);
                }
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Bad skin index %d on node %d on model: %s",uVar40,local_87c,unaff_r7);
                bVar5 = false;
              }
              uVar22 = FUN_005050d8(uVar21,"mesh");
              iVar20 = FUN_004fddfa(uVar22,0xffffffff);
              if (-1 < iVar20) {
                *(int *)pauVar61[7] = iVar20;
              }
              if (bVar5) {
                uVar40 = *(uint *)(pauVar61[6] + 8);
                if ((int)uVar40 >= 0) {
                  unaff_r7 = pauVar61 + 7;
                  uVar38 = *(uint *)*unaff_r7;
                }
                if ((int)uVar40 < 0 || (int)uVar38 < 0) goto LAB_003f7b0a;
                uVar65 = local_b0._4_4_;
                iVar20 = *(int *)(param_1 + 0xa8);
                if (local_b0._4_4_ != 0) {
                  uVar27 = local_b0._4_4_ - (local_b0._4_4_ >> 1 & 0x55555555);
                  uVar27 = (uVar27 & 0x33333333) + (uVar27 >> 2 & 0x33333333);
                  uVar27 = (uVar27 + (uVar27 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
                  if (uVar27 < 2) {
                    uVar41 = local_b0._4_4_ - 1 & uVar38;
                  }
                  else {
                    uVar41 = uVar38;
                    if (local_b0._4_4_ <= uVar38) {
                      FUN_0057a3fc(uVar38,local_b0._4_4_);
                      uVar41 = extraout_r1;
                    }
                  }
                  piVar28 = *(int **)((int)local_b0 + uVar41 * 4);
                  if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0))
                  {
                    if (uVar27 < 2) {
                      do {
                        if (piVar28[1] == uVar38) {
                          if (piVar28[2] == uVar38) goto LAB_003f7d2c;
                        }
                        else if ((piVar28[1] & uVar65 - 1) != uVar41) break;
                        piVar28 = (int *)*piVar28;
                      } while (piVar28 != (int *)0x0);
                    }
                    else {
                      do {
                        uVar27 = piVar28[1];
                        if (uVar27 == uVar38) {
                          if (piVar28[2] == uVar38) goto LAB_003f7d2c;
                        }
                        else {
                          if (uVar65 <= uVar27) {
                            FUN_0057a3fc(uVar27,uVar65);
                            uVar27 = extraout_r1_00;
                          }
                          if (uVar27 != uVar41) break;
                        }
                        piVar28 = (int *)*piVar28;
                      } while (piVar28 != (int *)0x0);
                    }
                  }
                }
                goto LAB_003f7adc;
              }
              goto LAB_003f7b0a;
            }
            goto LAB_003f74f0;
          }
          if (!bVar5) goto LAB_003fb05c;
        }
        uVar21 = FUN_005051bc(auStack_88,"meshes");
        iVar20 = FUN_0050444c();
        if (iVar20 != 0) {
          FUN_00505bfc(&local_7c0,uVar21);
          local_b8 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          local_b4 = (char)uStack_7bc;
          FUN_00505c22(&local_7c0,uVar21);
          local_bc = (char)uStack_7bc;
          pauVar19 = (undefined1 (*) [12])0x0;
          pauVar25 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x4);
          pauVar60 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8);
          pauVar64 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_c0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          while( true ) {
            iVar20 = FUN_00501cd2(&local_b8,&local_c0);
            if (iVar20 != 0) break;
            uVar21 = FUN_00501ca4(&local_b8);
            if (!bVar5) goto LAB_003fb05c;
            iVar20 = FUN_00504458(uVar21);
            if (iVar20 != 0) {
              FUN_003fb852(&local_108);
              uVar22 = FUN_005050d8(uVar21,"name");
              local_870 = 0;
              uStack_86f = 0;
              FUN_004fde32(&local_7c0,uVar22,&local_870);
              if ((local_108 & 1) != 0) {
                __wrap__ZdlPv(local_100);
              }
              local_108 = CONCAT44(uStack_7bc,CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
              local_100 = local_7b8;
              local_7c0 = 0;
              uStack_7bf = 0;
              if ((local_870 & 1) != 0) {
                __wrap__ZdlPv(local_868);
              }
              uVar22 = FUN_005050d8(uVar21,"weights");
              iVar20 = FUN_0050444c();
              if (iVar20 != 0) {
                FUN_00505bfc(&local_7c0,uVar22);
                cStack_86c = (char)uStack_7bc;
                local_870 = local_7c0;
                uStack_86f = uStack_7bf;
                sStack_86e = sStack_7be;
                FUN_00505c22(&local_7c0,uVar22);
                local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
                while (iVar20 = FUN_00501cd2(&local_870,&local_7d0), iVar20 == 0) {
                  uVar22 = FUN_00501ca4(&local_870);
                  uVar22 = FUN_004fdde0(uVar22,0);
                  puVar51 = local_f0;
                  if (local_ec < local_e8) {
                    *local_ec = uVar22;
                    local_ec = local_ec + 1;
                  }
                  else {
                    sVar50 = (int)local_ec - (int)local_f0;
                    uVar38 = ((int)sVar50 >> 2) + 1;
                    if (0x3fffffff < uVar38) {
                    /* WARNING: Subroutine does not return */
                      std::__ndk1::__vector_base_common<true>::__throw_length_error();
                    }
                    uVar40 = (int)local_e8 - (int)local_f0 >> 1;
                    if (uVar38 <= uVar40) {
                      uVar38 = uVar40;
                    }
                    if (0x1ffffffe < (uint)((int)local_e8 - (int)local_f0 >> 2)) {
                      uVar38 = 0x3fffffff;
                    }
                    if (uVar38 == 0) {
                      __dest = (undefined4 *)0x0;
                    }
                    else {
                      if (0x3fffffff < uVar38) {
                    /* WARNING: Subroutine does not return */
                        FUN_00192240(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                      __dest = (undefined4 *)__wrap__Znwj(uVar38 << 2);
                    }
                    __dest[(int)sVar50 >> 2] = uVar22;
                    if (0 < (int)sVar50) {
                      memcpy(__dest,puVar51,sVar50);
                      puVar51 = local_f0;
                    }
                    local_ec = __dest + ((int)sVar50 >> 2) + 1;
                    local_e8 = __dest + uVar38;
                    local_f0 = __dest;
                    if (puVar51 != (undefined4 *)0x0) {
                      __wrap__ZdlPv(puVar51);
                    }
                  }
                  FUN_00501caa(&local_870);
                }
                if (local_ec != local_f0) {
                  FUN_004c6b64(auStack_e4,1);
                  FUN_004cb474(&local_7c0,auStack_e4,0x500);
                  local_d8 = CONCAT44(uStack_7bc,CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0))
                                     );
                  auVar84._8_4_ = local_7b8;
                  auVar84._0_8_ = local_d8;
                  auVar84._12_4_ = local_7b4;
                  local_c8 = (int)local_ec - (int)local_f0 >> 2;
                  uStack_d0 = auVar84._8_8_;
                }
              }
              uVar21 = FUN_005050d8(uVar21,"primitives");
              iVar20 = FUN_0050444c();
              if (iVar20 == 0) {
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "Error: no primitives on gltfMesh");
                bVar5 = false;
              }
              FUN_00505bfc(&local_7c0,uVar21);
              local_110 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
              local_10c = (char)uStack_7bc;
              FUN_00505c22(&local_7c0,uVar21);
              local_118 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
              local_114 = (char)uStack_7bc;
              while( true ) {
                iVar20 = FUN_00501cd2(&local_110,&local_118);
                if ((iVar20 != 0) || (uVar21 = FUN_00501ca4(&local_110), !bVar5)) break;
                FUN_003fb8f0(&local_7c0);
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                assign((char *)&uStack_7bc);
                uVar22 = FUN_005050d8(uVar21,"material");
                uVar38 = FUN_004fddfa(uVar22,0xffffffff);
                if (((int)uVar38 < 0) ||
                   ((uint)((*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2) * -0x69069069)
                    <= uVar38)) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "No materialIndex specified on gltfPrimitive");
                }
                else {
                  local_7c0 = (byte)uVar38;
                  uStack_7bf = (undefined1)(uVar38 >> 8);
                  sStack_7be = (short)(uVar38 >> 0x10);
                }
                uVar22 = FUN_005050d8(uVar21,"mode");
                uVar38 = FUN_004fddfa(uVar22,4);
                if (uVar38 < 7) {
                  if (uVar38 != 4) goto LAB_003f8154;
                }
                else {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid mode on gltfPrimitive");
LAB_003f8154:
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Mode other then TRIANGLE (4) not currently supported on gltfPrimitive"
                              );
                }
                uVar22 = FUN_005050d8(uVar21,"targets");
                iVar20 = FUN_003c94ee();
                if ((iVar20 == 0) && (iVar20 = FUN_0050444c(uVar22), iVar20 == 0)) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: targets not an array on gltfPrimitive");
                }
                iVar20 = FUN_0050444c(uVar22);
                if (iVar20 != 0) {
                  local_7c8 = 0;
                  local_7d0 = 0;
                  local_7cc = 0;
                  local_7d8 = 0;
                  local_7e0 = (int *)0x0;
                  local_7dc = (int *)0x0;
                  local_7e8 = 0;
                  local_7f0 = 0;
                  local_7ec = 0;
                  FUN_00505bfc(&local_870,uVar22);
                  local_7f8 = CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870));
                  local_7f4 = cStack_86c;
                  FUN_00505c22(&local_870,uVar22);
                  local_800 = CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870));
                  local_7fc = cStack_86c;
                  while (iVar20 = FUN_00501cd2(&local_7f8,&local_800), iVar20 == 0) {
                    uVar22 = FUN_00501ca4(&local_7f8);
                    iVar20 = FUN_00504458();
                    if (iVar20 == 0) break;
                    uVar26 = FUN_005050d8(uVar22,"POSITION");
                    iVar20 = FUN_004fddfa(uVar26,0xffffffff);
                    if (-1 < iVar20) {
                      FUN_003fb9e8(&local_7d0,param_1,iVar20,3,0x1406,0xffffffff,1);
                    }
                    uVar26 = FUN_005050d8(uVar22,"NORMAL");
                    iVar20 = FUN_004fddfa(uVar26,0xffffffff);
                    if (-1 < iVar20) {
                      FUN_003fb9e8(&local_7e0,param_1,iVar20,3,0x1406,0xffffffff,1);
                    }
                    uVar22 = FUN_005050d8(uVar22,"TANGENT");
                    iVar20 = FUN_004fddfa(uVar22,0xffffffff);
                    if (-1 < iVar20) {
                      FUN_003fb9e8(&local_7f0,param_1,iVar20,3,0x1406,0xffffffff,1);
                    }
                    FUN_00501caa(&local_7f8);
                  }
                  if (local_7d0 != local_7cc) {
                    FUN_004cb674(&local_870,0x700,(local_7cc - local_7d0 >> 2) * -0x55555555,1,1);
                    uStack_15c = (undefined8)
                                 (CONCAT45(pauStack_864,CONCAT41(local_868,uStack_869)) >> 8);
                    glBindTexture(0xde1,CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870)));
                    glTexSubImage2D(0xde1,0,0,0,(local_7cc - local_7d0 >> 2) * -0x55555555,1,0x1907,
                                    0x1406,local_7d0);
                    glBindTexture(0xde1,0);
                    local_c4 = FUN_00579998((local_7cc - local_7d0 >> 2) * -0x55555555,local_c8);
                  }
                  if (local_7e0 != local_7dc) {
                    FUN_004cb674(&local_870,0x700,
                                 ((int)local_7dc - (int)local_7e0 >> 2) * -0x55555555,1,1);
                    uStack_140 = (undefined8)
                                 (CONCAT45(pauStack_864,CONCAT41(local_868,uStack_869)) >> 8);
                    glBindTexture(0xde1,CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870)));
                    glTexSubImage2D(0xde1,0,0,0,((int)local_7dc - (int)local_7e0 >> 2) * -0x55555555
                                    ,1,0x1907,0x1406,local_7e0);
                    glBindTexture(0xde1,0);
                    local_c4 = FUN_00579998(((int)local_7dc - (int)local_7e0 >> 2) * -0x55555555,
                                            local_c8);
                  }
                  iVar20 = local_7f0;
                  if (local_7f0 != local_7ec) {
                    FUN_004cb674(&local_870,0x700,(local_7ec - local_7f0 >> 2) * -0x55555555,1,1);
                    uStack_124 = (undefined8)
                                 (CONCAT45(pauStack_864,CONCAT41(local_868,uStack_869)) >> 8);
                    glBindTexture(0xde1,CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870)));
                    glTexSubImage2D(0xde1,0,0,0,(local_7ec - local_7f0 >> 2) * -0x55555555,1,0x1907,
                                    0x1406,local_7f0);
                    glBindTexture(0xde1,0);
                    iVar20 = local_7f0;
                    local_c4 = FUN_00579998((local_7ec - local_7f0 >> 2) * -0x55555555,local_c8);
                  }
                  if (iVar20 != 0) {
                    local_7ec = iVar20;
                    __wrap__ZdlPv(iVar20);
                  }
                  if (local_7e0 != (int *)0x0) {
                    local_7dc = local_7e0;
                    __wrap__ZdlPv();
                  }
                  if (local_7d0 != 0) {
                    local_7cc = local_7d0;
                    __wrap__ZdlPv();
                  }
                }
                uVar22 = FUN_005050d8(uVar21,"attributes");
                iVar20 = FUN_00504458();
                if (iVar20 == 0) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: no attributes on gltfPrimitive");
                }
                local_870 = (byte)pauVar19;
                uStack_86f = (undefined1)((uint)pauVar19 >> 8);
                sStack_86e = (short)((uint)pauVar19 >> 0x10);
                cStack_86c = (char)pauVar25;
                uStack_86b = (undefined2)((uint)pauVar25 >> 8);
                uStack_869 = (undefined1)((uint)pauVar25 >> 0x18);
                local_868 = pauVar60;
                pauStack_864 = pauVar64;
                pauStack_860 = pauVar19;
                pauStack_85c = pauVar25;
                local_858 = pauVar60;
                pauStack_854 = pauVar64;
                local_850 = pauVar19;
                pauStack_84c = pauVar25;
                pauStack_848 = pauVar60;
                pauStack_844 = pauVar64;
                local_830 = pauVar19;
                pauStack_82c = pauVar25;
                pauStack_828 = pauVar60;
                pauStack_824 = pauVar64;
                local_820 = pauVar19;
                pauStack_81c = pauVar25;
                pauStack_818 = pauVar60;
                local_814 = pauVar64;
                pauStack_810 = pauVar25;
                pauStack_80c = pauVar60;
                pauStack_808 = pauVar64;
                local_840 = pauVar19;
                pauStack_83c = pauVar25;
                pauStack_838 = pauVar60;
                pauStack_834 = pauVar64;
                uVar26 = FUN_005050d8(uVar22,"POSITION");
                uVar38 = FUN_004fddfa(uVar26,0xffffffff);
                if (0x7fffffff < uVar38) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid position index on gltfPrimitive");
                }
                iVar20 = FUN_003fb9e8(&local_870,param_1,uVar38,3,0x1406,0xffffffff,0);
                iVar49 = uVar38 * 0x128 + *(int *)(param_1 + 0x3c);
                if (*(char *)(iVar49 + 0x20) == '\0') {
                  pauVar61 = local_7b4;
                  if (((uint)uStack_7bc & 1) == 0) {
                    pauVar61 = (undefined1 (*) [12])((int)&uStack_7bc + 1);
                  }
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: no min and max set on positionAccessor on surface %s",
                               pauVar61);
LAB_003f87d8:
                  iVar20 = 0;
                }
                else {
                  pauVar61 = *(undefined1 (**) [12])(iVar49 + 0xa4);
                  fVar82 = *(float *)(iVar49 + 0xa8);
                  pauVar75 = *(undefined1 (**) [12])(iVar49 + 0xac);
                  if ((int)((uint)((float)pauVar61 < (float)local_794) << 0x1f) < 0) {
                    local_794 = pauVar61;
                  }
                  if ((int)((uint)(fVar82 < (float)(undefined1 (*) [12])uStack_790) << 0x1f) < 0) {
                    uStack_790._0_4_ = (undefined1 (*) [12])fVar82;
                  }
                  if ((int)((uint)((float)pauVar75 < (float)uStack_790._4_4_) << 0x1f) < 0) {
                    uStack_790._4_4_ = pauVar75;
                  }
                  if ((int)((uint)((float)(undefined1 (*) [12])local_788 < (float)pauVar61) << 0x1f)
                      < 0) {
                    local_788._0_4_ = pauVar61;
                  }
                  if ((int)((uint)(local_788._4_4_ < fVar82) << 0x1f) < 0) {
                    local_788._4_4_ = fVar82;
                  }
                  if ((int)((uint)((float)local_780 < (float)pauVar75) << 0x1f) < 0) {
                    local_780 = pauVar75;
                  }
                  pauVar75 = *(undefined1 (**) [12])(iVar49 + 0xec);
                  fVar82 = *(float *)(iVar49 + 0xe8);
                  pauVar61 = *(undefined1 (**) [12])(iVar49 + 0xe4);
                  if ((int)((uint)((float)local_780 < (float)pauVar75) << 0x1f) < 0) {
                    local_780 = pauVar75;
                  }
                  if ((int)((uint)(local_788._4_4_ < fVar82) << 0x1f) < 0) {
                    local_788._4_4_ = fVar82;
                  }
                  if ((int)((uint)((float)(undefined1 (*) [12])local_788 < (float)pauVar61) << 0x1f)
                      < 0) {
                    local_788._0_4_ = pauVar61;
                  }
                  if ((int)((uint)((float)pauVar75 < (float)uStack_790._4_4_) << 0x1f) < 0) {
                    uStack_790._4_4_ = pauVar75;
                  }
                  if ((int)((uint)(fVar82 < (float)(undefined1 (*) [12])uStack_790) << 0x1f) < 0) {
                    uStack_790._0_4_ = (undefined1 (*) [12])fVar82;
                  }
                  if ((int)((uint)((float)pauVar61 < (float)local_794) << 0x1f) < 0) {
                    local_794 = pauVar61;
                  }
                  if (iVar20 == 0) goto LAB_003f87d8;
                  iVar20 = CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870));
                  iVar49 = CONCAT13(uStack_869,CONCAT21(uStack_86b,cStack_86c));
                  uVar26 = FUN_005050d8(uVar22,"NORMAL");
                  uVar26 = FUN_004fddfa(uVar26,0xffffffff);
                  iVar49 = (iVar49 - iVar20 >> 2) * -0x55555555;
                  iVar20 = FUN_003fb9e8(&pauStack_864,param_1,uVar26,3,0x1406,iVar49,0);
                  if (iVar20 == 0) goto LAB_003f87d8;
                  uVar26 = FUN_005050d8(uVar22,"BINORMAL");
                  uVar26 = FUN_004fddfa(uVar26,0xffffffff);
                  iVar20 = FUN_003fb9e8(&pauStack_84c,param_1,uVar26,3,0x1406,iVar49,0);
                  if (iVar20 == 0) goto LAB_003f87d8;
                  uVar26 = FUN_005050d8(uVar22,"COLOR");
                  uVar26 = FUN_004fddfa(uVar26,0xffffffff);
                  iVar20 = FUN_003fc008(&local_840,param_1,uVar26,4,0x1406,iVar49,0);
                  if (iVar20 == 0) goto LAB_003f87d8;
                  uVar26 = FUN_005050d8(uVar22,"TEXCOORD_0");
                  uVar26 = FUN_004fddfa(uVar26,0xffffffff);
                  iVar20 = FUN_003fc610(&pauStack_834,param_1,uVar26,2,0x1406,iVar49,0);
                  if (iVar20 == 0) goto LAB_003f87d8;
                  uVar26 = FUN_005050d8(uVar22,"TEXCOORD_1");
                  uVar26 = FUN_004fddfa(uVar26,0xffffffff);
                  iVar20 = FUN_003fc610(&pauStack_828,param_1,uVar26,2,0x1406,iVar49,0);
                  if (iVar20 == 0) goto LAB_003f87d8;
                  uVar26 = FUN_005050d8(uVar22,"WEIGHTS_0");
                  uVar26 = FUN_004fddfa(uVar26,0xffffffff);
                  iVar20 = FUN_003fc008(&pauStack_810,param_1,uVar26,4,0x1406,iVar49,0);
                  for (pauVar61 = pauStack_810; pauVar61 != pauStack_80c;
                      pauVar61 = (undefined1 (*) [12])(pauVar61[1] + 4)) {
                    uVar26 = VectorGetElement(*(undefined8 *)*pauVar61,0,4,0);
                    auVar4._12_4_ = (int)((ulonglong)*(undefined8 *)(*pauVar61 + 8) >> 0x20);
                    auVar4._0_12_ = *pauVar61;
                    auVar84 = VectorMultiply(auVar4,uVar26,4);
                    *(longlong *)*pauVar61 = auVar84._0_8_;
                    *(longlong *)(*pauVar61 + 8) = auVar84._8_8_;
                  }
                  if (iVar20 == 0) goto LAB_003f87d8;
                  uVar22 = FUN_005050d8(uVar22,"JOINTS_0");
                  uVar22 = FUN_004fddfa(uVar22,0xffffffff);
                  iVar20 = FUN_003fc008(&pauStack_81c,param_1,uVar22,4,0x1405,iVar49,0);
                }
                uVar22 = FUN_005050d8(uVar21,"indices");
                uVar38 = FUN_004fddfa(uVar22,0xffffffff);
                if (((int)uVar38 < 0) ||
                   ((uint)((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 3) * -0x6eb3e453)
                    <= uVar38)) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid indices index on gltfPrimitive");
LAB_003f8894:
                  bVar5 = false;
                  if (pauStack_81c == pauStack_818) goto LAB_003f890c;
LAB_003f88a0:
                  local_7e0 = &local_7f0;
                  local_7f0 = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 3) *
                              0x38e38e39;
                  FUN_001c6cb4(&local_7d0,&local_b0,local_7e0,&DAT_000ffe08,&local_7e0,&local_7f8);
                  local_174[0] = *(undefined4 *)(local_7d0 + 0xc);
                }
                else {
                  if (iVar20 == 0) goto LAB_003f8894;
                  iVar20 = *(int *)(uVar38 * 0x128 + *(int *)(param_1 + 0x3c) + 0x14);
                  if (iVar20 == 0x1405) {
                    FUN_003fcd20(param_1,&local_7c0,uVar21,0x1405,&local_870);
                  }
                  else if (iVar20 == 0x1403) {
                    FUN_003fcc98(param_1,&local_7c0,uVar21,0x1403,&local_870);
                  }
                  else {
                    if (iVar20 != 0x1401) {
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Error: unsupported componentType for indices, %d requested");
                      goto LAB_003f8894;
                    }
                    FUN_003fcc14(param_1,&local_7c0,uVar21,0x1401,&local_870);
                  }
                  bVar5 = true;
                  if (pauStack_81c != pauStack_818) goto LAB_003f88a0;
LAB_003f890c:
                  local_174[0] = 0;
                }
                iVar20 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)) * 0x9c +
                         *(int *)(param_1 + 0x6c);
                if (sStack_7be < 0) {
                  iVar20 = *(int *)(param_1 + 0x70) + -0x9c;
                }
                FUN_004016c0(&uStack_7bc,param_3,iVar20,0,&local_7c0,&local_d8,&local_c8,&local_c4,0
                             ,0,0);
                puVar51 = local_f8;
                if (local_f8 == local_f4) {
                  FUN_00400804(&local_fc,&local_7c0);
                }
                else {
                  *local_f8 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string((basic_string *)(local_f8 + 1));
                  auVar9._8_4_ = local_7a8;
                  auVar9._0_8_ = CONCAT44(pauStack_7ac,pauStack_7b0);
                  auVar9._12_4_ = pauStack_7a4;
                  puVar51[0x11] = 0;
                  *(undefined8 *)(puVar51 + 0xc) = uStack_790;
                  *(undefined8 *)(puVar51 + 0xe) = local_788;
                  *(ulonglong *)(puVar51 + 8) = CONCAT44(pauStack_79c,local_7a0);
                  *(ulonglong *)(puVar51 + 10) = CONCAT44(local_794,local_798);
                  *(ulonglong *)(puVar51 + 4) = CONCAT44(pauStack_7ac,pauStack_7b0);
                  *(longlong *)(puVar51 + 6) = auVar9._8_8_;
                  puVar51[0x10] = local_780;
                  puVar51[0x12] = 0;
                  puVar51[0x13] = 0;
                  if ((int)local_778 - (int)local_77c != 0) {
                    iVar20 = (int)local_778 - (int)local_77c >> 2;
                    if (0xccccccc < (uint)(iVar20 * -0x33333333)) {
                    /* WARNING: Subroutine does not return */
                      std::__ndk1::__vector_base_common<true>::__throw_length_error();
                    }
                    pvVar63 = (void *)__wrap__Znwj();
                    puVar51[0x11] = pvVar63;
                    puVar51[0x12] = pvVar63;
                    sVar50 = (int)local_778 - (int)local_77c;
                    puVar51[0x13] = (void *)((int)pvVar63 + iVar20 * 4);
                    if (0 < (int)sVar50) {
                      memcpy(pvVar63,local_77c,sVar50);
                      pvVar63 = (void *)((int)pvVar63 + (sVar50 / 0x14) * 0x14);
                    }
                    puVar51[0x12] = pvVar63;
                  }
                  memcpy(puVar51 + 0x14,&pauStack_770,0x5fc);
                  memcpy(puVar51 + 0x193,local_174,0x58);
                  local_f8 = puVar51 + 0x1a9;
                }
                FUN_001b3f8e(&local_870);
                if (local_77c != (undefined1 (*) [12])0x0) {
                  local_778 = local_77c;
                  __wrap__ZdlPv();
                }
                if (((uint)uStack_7bc & 1) != 0) {
                  __wrap__ZdlPv(local_7b4);
                }
                FUN_00501caa(&local_110);
              }
              iVar20 = *(int *)(param_1 + 0x7c);
              if (iVar20 == *(int *)(param_1 + 0x80)) {
                FUN_00400ad0(param_1 + 0x78,&local_108);
              }
              else {
                FUN_00400c60(iVar20,&local_108);
                *(int *)(param_1 + 0x7c) = iVar20 + 0x48;
              }
              if (local_f0 != (undefined4 *)0x0) {
                local_ec = local_f0;
                __wrap__ZdlPv();
              }
              puVar51 = local_fc;
              if (local_fc != (undefined4 *)0x0) {
                if (local_f8 != local_fc) {
                  iVar20 = (int)local_fc - (int)local_f8;
                  pbVar53 = (byte *)(local_f8 + -0x1a8);
                  do {
                    if (*(int *)(pbVar53 + 0x40) != 0) {
                      *(int *)(pbVar53 + 0x44) = *(int *)(pbVar53 + 0x40);
                      __wrap__ZdlPv();
                    }
                    if ((*pbVar53 & 1) != 0) {
                      __wrap__ZdlPv(*(undefined4 *)(pbVar53 + 8));
                    }
                    iVar20 = iVar20 + 0x6a4;
                    pbVar53 = pbVar53 + -0x6a4;
                  } while (iVar20 != 0);
                }
                local_f8 = puVar51;
                __wrap__ZdlPv(local_fc);
              }
              if ((local_108 & 1) != 0) {
                __wrap__ZdlPv(local_100);
              }
            }
            FUN_00501caa(&local_b8);
          }
          if (!bVar5) goto LAB_003fb05c;
        }
        iVar20 = *(int *)(param_1 + 0x84);
        iVar49 = *(int *)(param_1 + 0x88);
        if (iVar49 != iVar20) {
          uVar38 = 0;
          iVar57 = 0x54;
          do {
            if ((-1 < (int)*(uint *)(iVar20 + iVar57)) &&
               ((uint)((*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 3) * 0x38e38e39) <=
                *(uint *)(iVar20 + iVar57))) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "Error: Invalid Mesh index %d on gltfNode");
              bVar5 = false;
              iVar20 = *(int *)(param_1 + 0x84);
              iVar49 = *(int *)(param_1 + 0x88);
            }
            iVar57 = iVar57 + 0xf0;
            uVar38 = uVar38 + 1;
          } while (uVar38 < (uint)((iVar49 - iVar20 >> 4) * -0x11111111));
          if (!bVar5) goto LAB_003fb05c;
        }
        iVar20 = *(int *)(param_1 + 0xa8);
        iVar49 = *(int *)(param_1 + 0xac);
        if (iVar49 != iVar20) {
          uVar38 = 0;
          do {
            iVar54 = iVar20 + uVar38 * 0x28;
            piVar28 = (int *)(iVar54 + 0x10);
            iVar57 = *piVar28;
            piVar1 = (int *)(iVar54 + 0x14);
            iVar54 = *piVar1;
            if (iVar54 != iVar57) {
              uVar40 = 0;
              do {
                uVar65 = *(uint *)(iVar57 + uVar40 * 4);
                if ((-1 < (int)uVar65) &&
                   ((uint)((*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 4) * -0x11111111)
                    <= uVar65)) {
                  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                               "Error: Invalid joint index %d on skin");
                  iVar57 = *piVar28;
                  iVar54 = *piVar1;
                  bVar5 = false;
                }
                uVar40 = uVar40 + 1;
              } while (uVar40 < (uint)(iVar54 - iVar57 >> 2));
              iVar20 = *(int *)(param_1 + 0xa8);
              iVar49 = *(int *)(param_1 + 0xac);
            }
            uVar38 = uVar38 + 1;
          } while (uVar38 < (uint)((iVar49 - iVar20 >> 3) * -0x33333333));
          if (!bVar5) goto LAB_003fb05c;
        }
        uVar21 = FUN_005051bc(auStack_88,"animations");
        iVar20 = FUN_0050444c();
        if (iVar20 != 0) {
          uVar38 = FUN_005043ae(uVar21);
          iVar20 = *(int *)(param_1 + 0x94);
          pbVar53 = param_1 + 0x90;
          iVar49 = iVar20 - *(int *)(param_1 + 0x90) >> 2;
          uVar40 = iVar49 * -0x45d1745d;
          if (uVar40 < uVar38) {
            FUN_00400e64(pbVar53,uVar38 + iVar49 * 0x45d1745d);
          }
          else if (uVar38 < uVar40) {
            iVar49 = uVar38 * 0x2c + *(int *)(param_1 + 0x90);
            for (; iVar20 != iVar49; iVar20 = iVar20 + -0x2c) {
              if (*(int *)(iVar20 + -0xc) != 0) {
                *(int *)(iVar20 + -8) = *(int *)(iVar20 + -0xc);
                __wrap__ZdlPv();
              }
              if (*(int *)(iVar20 + -0x18) != 0) {
                *(int *)(iVar20 + -0x14) = *(int *)(iVar20 + -0x18);
                __wrap__ZdlPv();
              }
              if ((*(byte *)(iVar20 + -0x2c) & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(iVar20 + -0x24));
              }
            }
            *(int *)(param_1 + 0x94) = iVar49;
          }
          FUN_00505bfc(&local_7c0,uVar21);
          local_108 = CONCAT44(CONCAT31(local_108._5_3_,(char)uStack_7bc),
                               CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
          FUN_00505c22(&local_7c0,uVar21);
          uVar21 = 0;
          pauVar19 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x4);
          pauVar25 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8);
          pauVar60 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
          local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          pbVar32 = param_1 + 0x9c;
          local_8a0 = 0;
          while (iVar20 = FUN_00501cd2(&local_108,&local_7d0), iVar20 == 0) {
            uVar22 = FUN_00501ca4(&local_108);
            if (!bVar5) goto LAB_003fb05c;
            iVar20 = FUN_00504458(uVar22);
            if (iVar20 == 0) {
              FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                           "bad animation object in animations");
              bVar5 = false;
            }
            else {
              iVar20 = *(int *)pbVar53;
              uVar26 = FUN_005050d8(uVar22,"name");
              local_870 = 0;
              uStack_86f = 0;
              FUN_004fde32(&local_7c0,uVar26,&local_870);
              pbVar62 = (byte *)(local_8a0 * 0x2c + iVar20);
              if ((*pbVar62 & 1) != 0) {
                __wrap__ZdlPv(*(undefined4 *)(pbVar62 + 8));
              }
              *(undefined1 (**) [12])(pbVar62 + 8) = local_7b8;
              *(ulonglong *)pbVar62 =
                   CONCAT44(uStack_7bc,CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
              local_7c0 = 0;
              uStack_7bf = 0;
              if ((local_870 & 1) != 0) {
                __wrap__ZdlPv(local_868);
              }
              uVar26 = FUN_005050d8(uVar22,"samplers");
              iVar20 = FUN_0050444c();
              if (iVar20 == 0) {
                if ((*pbVar62 & 1) == 0) {
                  pbVar33 = pbVar62 + 1;
                }
                else {
                  pbVar33 = *(byte **)(pbVar62 + 8);
                }
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "bad samplers on \'%s\'",pbVar33);
                bVar5 = false;
              }
              else {
                FUN_00505bfc(&local_7c0,uVar26);
                local_7e0 = (int *)CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                local_7dc = (int *)CONCAT31(local_7dc._1_3_,(char)uStack_7bc);
                FUN_00505c22(&local_7c0,uVar26);
                local_7ec = CONCAT31(local_7ec._1_3_,(char)uStack_7bc);
                pbVar33 = pbVar62 + 0x14;
                pbVar34 = pbVar62 + 0x18;
                local_7f0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                pbVar35 = pbVar62 + 8;
                pbVar36 = pbVar62 + 1;
                while ((iVar20 = FUN_00501cd2(&local_7e0,&local_7f0), iVar20 == 0 &&
                       (uVar26 = FUN_00501ca4(&local_7e0), bVar5))) {
                  iVar20 = FUN_00504458(uVar26);
                  if (iVar20 == 0) {
                    pbVar44 = pbVar36;
                    if ((*pbVar62 & 1) != 0) {
                      pbVar44 = *(byte **)pbVar35;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "bad sampler on \'%s\'",pbVar44);
                    bVar5 = false;
                  }
                  else {
                    uVar23 = FUN_005050d8(uVar26,"input");
                    uVar38 = FUN_004fddfa(uVar23,0xffffffff);
                    if (((int)uVar38 < 0) ||
                       ((uint)((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 3) *
                              -0x6eb3e453) <= uVar38)) {
                      pbVar44 = pbVar36;
                      if ((*pbVar62 & 1) != 0) {
                        pbVar44 = *(byte **)pbVar35;
                      }
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Bad input index %d on sample on %s",uVar38,pbVar44);
                      iVar20 = 0;
LAB_003f9fe8:
                      bVar5 = false;
                    }
                    else {
                      iVar20 = uVar38 * 0x128 + *(int *)(param_1 + 0x3c);
                      if (*(int *)(iVar20 + 0x14) != 0x1406) {
                        pbVar44 = pbVar36;
                        if ((*pbVar62 & 1) != 0) {
                          pbVar44 = *(byte **)pbVar35;
                        }
                        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                     ,"Animation sampler input not of type GL_FLOAT on \'%s\'",
                                     pbVar44);
                        goto LAB_003f9fe8;
                      }
                    }
                    uVar23 = FUN_005050d8(uVar26,"output");
                    uVar38 = FUN_004fddfa(uVar23,0xffffffff);
                    if (((int)uVar38 < 0) ||
                       ((uint)((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 3) *
                              -0x6eb3e453) <= uVar38)) {
                      pbVar44 = pbVar36;
                      if ((*pbVar62 & 1) != 0) {
                        pbVar44 = *(byte **)pbVar35;
                      }
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"Bad input outputIndex %d on sample on %s",uVar38,pbVar44);
                      local_888 = 0;
                      bVar5 = false;
                    }
                    else {
                      local_888 = uVar38 * 0x128 + *(int *)(param_1 + 0x3c);
                    }
                    uVar26 = FUN_005050d8(uVar26,"interpolation");
                    cStack_86c = 'E';
                    sStack_86e = 0x4e49;
                    uStack_86f = 0x4c;
                    uStack_86b = 0x5241;
                    local_870 = 0xc;
                    uStack_869 = 0;
                    FUN_004fde32(&local_7c0,uVar26,&local_870);
                    if ((local_870 & 1) != 0) {
                      __wrap__ZdlPv(local_868);
                    }
                    pauVar64 = local_7b8;
                    if ((local_7c0 & 1) == 0) {
                      iVar49 = strcasecmp((char *)&uStack_7bf,"LINEAR");
                      if (iVar49 == 0) {
LAB_003fa12e:
                        uVar38 = 0;
                      }
                      else {
                        iVar49 = strcasecmp((char *)&uStack_7bf,"STEP");
                        if (iVar49 == 0) {
LAB_003fa13c:
                          uVar38 = 1;
                        }
                        else {
                          iVar49 = strcasecmp((char *)&uStack_7bf,"CATMULLROMSPLINE");
                          if (iVar49 == 0) {
LAB_003fa14a:
                            uVar38 = 2;
                          }
                          else {
                            iVar49 = strcasecmp((char *)&uStack_7bf,"CUBICSPLINE");
                            pauVar64 = (undefined1 (*) [12])&uStack_7bf;
                            if (iVar49 != 0) goto LAB_003fa0cc;
LAB_003fa120:
                            uVar38 = 3;
                          }
                        }
                      }
                      if (bVar5) {
                        if (uVar38 < 2) {
                          iVar49 = *(int *)(iVar20 + 0x18);
                          if (iVar49 != *(int *)(local_888 + 0x18)) {
                            pbVar44 = pbVar36;
                            if ((*pbVar62 & 1) != 0) {
                              pbVar44 = *(byte **)pbVar35;
                            }
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "Input and output have different counts on sampler %zd on animation \'%s\'"
                                         ,*(int *)pbVar34 - *(int *)pbVar33 >> 4,pbVar44);
                            iVar49 = *(int *)(iVar20 + 0x18);
                            bVar5 = false;
                          }
                          if (iVar49 < 2) {
                            pbVar44 = pbVar36;
                            if ((*pbVar62 & 1) != 0) {
                              pbVar44 = *(byte **)pbVar35;
                            }
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "Invalid number of samples on animation sampler input %d \'%s\'"
                                         ,iVar49,pbVar44);
                            goto LAB_003fa1b2;
                          }
                        }
                        else if (uVar38 == 2) {
                          iVar49 = *(int *)(iVar20 + 0x18);
                          if (iVar49 + 2 != *(int *)(local_888 + 0x18)) {
                            pbVar44 = pbVar36;
                            if ((*pbVar62 & 1) != 0) {
                              pbVar44 = *(byte **)pbVar35;
                            }
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "Input and output have invalid counts on sampler on animation \'%s\'"
                                         ,pbVar44);
                            iVar49 = *(int *)(iVar20 + 0x18);
                            bVar5 = false;
                          }
                          if (iVar49 < 4) {
                            pbVar44 = pbVar36;
                            if ((*pbVar62 & 1) != 0) {
                              pbVar44 = *(byte **)pbVar35;
                            }
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "Invalid number of samples on animation sampler input %d \'%s\'"
                                         ,iVar49,pbVar44);
                            uVar38 = 2;
                            bVar5 = false;
                          }
                          else {
                            uVar38 = 2;
                          }
                        }
                        else {
                          iVar49 = *(int *)(iVar20 + 0x18);
                          if (iVar49 * 3 != *(int *)(local_888 + 0x18)) {
                            pbVar44 = pbVar36;
                            if ((*pbVar62 & 1) != 0) {
                              pbVar44 = *(byte **)pbVar35;
                            }
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "Input and output have invalid counts on sampler on animation \'%s\'"
                                         ,pbVar44);
                            iVar49 = *(int *)(iVar20 + 0x18);
                            bVar5 = false;
                          }
                          if (iVar49 < 2) {
                            pbVar44 = pbVar36;
                            if ((*pbVar62 & 1) != 0) {
                              pbVar44 = *(byte **)pbVar35;
                            }
                            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                         ,
                                         "invalid number of samples on animation sampler input %d \'%s\'"
                                         ,iVar49,pbVar44);
                            bVar5 = false;
                          }
                          uVar38 = 3;
                        }
                      }
                    }
                    else {
                      iVar49 = strcasecmp((char *)local_7b8,"LINEAR");
                      if (iVar49 == 0) goto LAB_003fa12e;
                      iVar49 = strcasecmp((char *)pauVar64,"STEP");
                      if (iVar49 == 0) goto LAB_003fa13c;
                      iVar49 = strcasecmp((char *)pauVar64,"CATMULLROMSPLINE");
                      if (iVar49 == 0) goto LAB_003fa14a;
                      iVar49 = strcasecmp((char *)pauVar64,"CUBICSPLINE");
                      if (iVar49 == 0) goto LAB_003fa120;
LAB_003fa0cc:
                      pbVar44 = pbVar36;
                      if ((*pbVar62 & 1) != 0) {
                        pbVar44 = *(byte **)pbVar35;
                      }
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,
                                   "Error: Invalid interpolation type \'%s\' on sampler on animtion \'%s\'"
                                   ,pauVar64,pbVar44);
                      uVar38 = 0;
LAB_003fa1b2:
                      bVar5 = false;
                    }
                    piVar28 = *(int **)pbVar34;
                    if (piVar28 == *(int **)(pbVar62 + 0x1c)) {
                      pvVar63 = *(void **)pbVar33;
                      sVar50 = (int)piVar28 - (int)pvVar63;
                      uVar40 = (int)sVar50 >> 4;
                      uVar65 = uVar40 + 1;
                      if (0xfffffff < uVar65) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__vector_base_common<true>::__throw_length_error();
                      }
                      if (uVar65 <= (uint)((int)sVar50 >> 3)) {
                        uVar65 = (int)sVar50 >> 3;
                      }
                      if (0x7fffffe < uVar40) {
                        uVar65 = 0xfffffff;
                      }
                      if (uVar65 == 0) {
                        __dest_00 = (void *)0x0;
                      }
                      else {
                        if (0xfffffff < uVar65) {
                    /* WARNING: Subroutine does not return */
                          FUN_00192240(
                                      "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                      );
                        }
                        __dest_00 = (void *)__wrap__Znwj(uVar65 << 4);
                      }
                      *(int *)((int)__dest_00 + uVar40 * 0x10) = iVar20;
                      *(uint *)((int)__dest_00 + uVar40 * 0x10 + 4) = local_888;
                      *(undefined4 *)((int)__dest_00 + uVar40 * 0x10 + 8) = 0xffffffff;
                      *(uint *)((int)__dest_00 + uVar40 * 0x10 + 0xc) = uVar38;
                      if (0 < (int)sVar50) {
                        memcpy(__dest_00,pvVar63,sVar50);
                        pvVar63 = *(void **)pbVar33;
                      }
                      *(void **)pbVar33 = __dest_00;
                      *(uint *)pbVar34 = (int)__dest_00 + uVar40 * 0x10 + 0x10;
                      *(void **)(pbVar62 + 0x1c) = (void *)((int)__dest_00 + uVar65 * 0x10);
                      if (pvVar63 != (void *)0x0) {
                        __wrap__ZdlPv(pvVar63);
                      }
                    }
                    else {
                      piVar28[1] = local_888;
                      *piVar28 = iVar20;
                      piVar28[2] = -1;
                      piVar28[3] = uVar38;
                      *(int **)pbVar34 = piVar28 + 4;
                    }
                    if ((local_7c0 & 1) != 0) {
                      __wrap__ZdlPv(local_7b8);
                    }
                  }
                  FUN_00501caa(&local_7e0);
                }
              }
              uVar22 = FUN_005050d8(uVar22,"channels");
              iVar20 = FUN_0050444c();
              if (iVar20 == 0) {
                if ((*pbVar62 & 1) == 0) {
                  pbVar62 = pbVar62 + 1;
                }
                else {
                  pbVar62 = *(byte **)(pbVar62 + 8);
                }
                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                             "bad channels on \'%s\'",pbVar62);
                bVar5 = false;
              }
              else {
                FUN_00505bfc(&local_7c0,uVar22);
                local_7e0 = (int *)CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                local_7dc = (int *)CONCAT31(local_7dc._1_3_,(char)uStack_7bc);
                FUN_00505c22(&local_7c0,uVar22);
                local_7ec = CONCAT31(local_7ec._1_3_,(char)uStack_7bc);
                pbVar33 = pbVar62 + 0x24;
                pbVar34 = pbVar62 + 0x20;
                local_7f0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                pbVar35 = pbVar62 + 8;
                pbVar36 = pbVar62 + 1;
                while (iVar20 = FUN_00501cd2(&local_7e0,&local_7f0), iVar20 == 0) {
                  uVar22 = FUN_00501ca4(&local_7e0);
                  if (!bVar5) goto LAB_003f9dec;
                  iVar20 = FUN_00504458(uVar22);
                  if (iVar20 == 0) {
                    pbVar44 = pbVar36;
                    if ((*pbVar62 & 1) != 0) {
                      pbVar44 = *(byte **)pbVar35;
                    }
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "bad channel on \'%s\'",pbVar44);
                    bVar5 = false;
                  }
                  else {
                    uVar26 = FUN_005050d8(uVar22,"sampler");
                    uVar38 = FUN_004fddfa(uVar26,0xffffffff);
                    if (((int)uVar38 < 0) ||
                       ((uint)(*(int *)(pbVar62 + 0x18) - *(int *)(pbVar62 + 0x14) >> 4) <= uVar38))
                    {
                      pbVar44 = pbVar36;
                      if ((*pbVar62 & 1) != 0) {
                        pbVar44 = *(byte **)pbVar35;
                      }
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"bad samplerIndex %d on channel on %s",uVar38,pbVar44);
                      local_888 = 0;
                      bVar5 = false;
                    }
                    else {
                      local_888 = *(int *)(pbVar62 + 0x14) + uVar38 * 0x10;
                    }
                    uVar22 = FUN_005050d8(uVar22,"target");
                    iVar20 = FUN_00504458();
                    if (iVar20 == 0) {
                      pbVar44 = pbVar36;
                      if ((*pbVar62 & 1) != 0) {
                        pbVar44 = *(byte **)pbVar35;
                      }
                      FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                   ,"bad target object on \'%s\'",pbVar44);
                      uVar40 = 0;
                      uVar38 = 0xffffffff;
                      bVar5 = false;
                    }
                    else {
                      uVar26 = FUN_005050d8(uVar22,&DAT_0009d6b9);
                      uVar38 = FUN_004fddfa(uVar26,0xffffffff);
                      if ((-1 < (int)uVar38) &&
                         ((uint)((*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 4) *
                                -0x11111111) <= uVar38)) {
                        pbVar44 = pbVar36;
                        if ((*pbVar62 & 1) != 0) {
                          pbVar44 = *(byte **)pbVar35;
                        }
                        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                     ,"bad nodeIndex %d on target on \'%s\'",uVar38,pbVar44);
                        uVar38 = 0xffffffff;
                        bVar5 = false;
                      }
                      uVar22 = FUN_005050d8(uVar22,"path");
                      local_870 = 0;
                      uStack_86f = 0;
                      FUN_004fde32(&local_7c0,uVar22,&local_870);
                      if ((local_870 & 1) != 0) {
                        __wrap__ZdlPv(local_868);
                      }
                      pauVar64 = local_7b8;
                      if ((local_7c0 & 1) == 0) {
                        iVar20 = strcasecmp((char *)&uStack_7bf,"translation");
                        if (iVar20 == 0) {
                          uVar40 = 1;
                        }
                        else {
                          iVar20 = strcasecmp((char *)&uStack_7bf,"rotation");
                          if (iVar20 == 0) {
                            uVar40 = 2;
                          }
                          else {
                            iVar20 = strcasecmp((char *)&uStack_7bf,"scale");
                            if (iVar20 == 0) {
                              uVar40 = 3;
                            }
                            else {
                              iVar20 = strcasecmp((char *)&uStack_7bf,"weights");
                              pauVar64 = (undefined1 (*) [12])&uStack_7bf;
                              if (iVar20 == 0) {
                                uVar40 = 4;
                              }
                              else {
LAB_003fa626:
                                pbVar44 = pbVar36;
                                if ((*pbVar62 & 1) != 0) {
                                  pbVar44 = *(byte **)pbVar35;
                                }
                                FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp"
                                             ," bad path \'%s\' on target on \'%s\'",pauVar64,
                                             pbVar44);
                                uVar40 = 0;
                                bVar5 = false;
                                if ((local_7c0 & 1) != 0) goto LAB_003fa67e;
                              }
                            }
                          }
                        }
                      }
                      else {
                        iVar20 = strcasecmp((char *)local_7b8,"translation");
                        if (iVar20 == 0) {
                          uVar40 = 1;
                        }
                        else {
                          iVar20 = strcasecmp((char *)pauVar64,"rotation");
                          if (iVar20 == 0) {
                            uVar40 = 2;
                          }
                          else {
                            iVar20 = strcasecmp((char *)pauVar64,"scale");
                            if (iVar20 == 0) {
                              uVar40 = 3;
                            }
                            else {
                              iVar20 = strcasecmp((char *)pauVar64,"weights");
                              if (iVar20 != 0) goto LAB_003fa626;
                              uVar40 = 4;
                            }
                          }
                        }
LAB_003fa67e:
                        __wrap__ZdlPv(local_7b8);
                      }
                    }
                    puVar29 = *(uint **)pbVar33;
                    if (puVar29 == *(uint **)(pbVar62 + 0x28)) {
                      pvVar63 = *(void **)pbVar34;
                      sVar50 = (int)puVar29 - (int)pvVar63;
                      iVar20 = (int)sVar50 >> 2;
                      uVar65 = iVar20 * -0x55555555 + 1;
                      if (0x15555555 < uVar65) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__vector_base_common<true>::__throw_length_error();
                      }
                      if (uVar65 <= (uint)(iVar20 * 0x55555556)) {
                        uVar65 = iVar20 * 0x55555556;
                      }
                      if (0xaaaaaa9 < (uint)(iVar20 * -0x55555555)) {
                        uVar65 = 0x15555555;
                      }
                      if (uVar65 == 0) {
                        iVar49 = 0;
                      }
                      else {
                        if (0x15555555 < uVar65) {
                    /* WARNING: Subroutine does not return */
                          FUN_00192240(
                                      "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                      );
                        }
                        iVar49 = __wrap__Znwj(uVar65 * 0xc);
                      }
                      iVar57 = iVar49 + iVar20 * 4;
                      *(uint *)(iVar49 + iVar20 * 4) = uVar38;
                      *(uint *)(iVar57 + 4) = local_888;
                      *(uint *)(iVar57 + 8) = uVar40;
                      if (0 < (int)sVar50) {
                        memcpy((void *)(iVar57 - sVar50),pvVar63,sVar50);
                        pvVar63 = *(void **)pbVar34;
                      }
                      *(void **)pbVar34 = (void *)(iVar57 - sVar50);
                      *(int *)pbVar33 = iVar57 + 0xc;
                      *(uint *)(pbVar62 + 0x28) = iVar49 + uVar65 * 0xc;
                      if (pvVar63 != (void *)0x0) {
                        __wrap__ZdlPv(pvVar63);
                      }
                    }
                    else {
                      *puVar29 = uVar38;
                      puVar29[1] = local_888;
                      puVar29[2] = uVar40;
                      *(uint **)pbVar33 = puVar29 + 3;
                    }
                  }
                  FUN_00501caa(&local_7e0);
                }
                if ((bVar5) &&
                   (iVar20 = *(int *)(param_1 + 0x90), *(int *)(param_1 + 0x94) != iVar20)) {
                  uVar38 = 0;
                  do {
                    iVar20 = uVar38 * 0x2c + iVar20;
                    pfVar2 = (float *)(iVar20 + 0xc);
                    *pfVar2 = 3.4028235e+38;
                    pfVar3 = (float *)(iVar20 + 0x10);
                    *pfVar3 = -3.4028235e+38;
                    iVar20 = *(int *)pbVar53;
                    iVar57 = uVar38 * 0x2c + iVar20;
                    iVar49 = *(int *)(iVar57 + 0x14);
                    if (*(int *)(iVar57 + 0x18) != iVar49) {
                      uVar40 = 0;
                      do {
                        pfVar56 = (float *)(iVar49 + uVar40 * 0x10);
                        iVar20 = *(int *)(param_1 + 0x9c);
                        if (*(int *)(param_1 + 0xa0) != iVar20) {
                          fVar82 = (float)((*(int *)(param_1 + 0xa0) - iVar20 >> 3) * -0x55555555);
                          if ((uint)fVar82 < 2) {
                            fVar82 = 1.4013e-45;
                          }
                          pfVar39 = (float *)(iVar20 + 4);
                          fVar83 = 0.0;
                          do {
                            if (pfVar39[-1] == *pfVar56) {
                              fVar82 = *pfVar2;
                              if ((int)((uint)(*pfVar39 < *pfVar2) << 0x1f) < 0) {
                                fVar82 = *pfVar39;
                              }
                              *pfVar2 = fVar82;
                              fVar82 = *pfVar3;
                              if ((int)((uint)(*pfVar3 < pfVar39[1]) << 0x1f) < 0) {
                                fVar82 = pfVar39[1];
                              }
                              *pfVar3 = fVar82;
                              pfVar56[2] = fVar83;
                              goto LAB_003fa848;
                            }
                            fVar83 = (float)((int)fVar83 + 1);
                            pfVar39 = pfVar39 + 6;
                          } while (fVar82 != fVar83);
                        }
                        local_7c0 = (byte)uVar21;
                        uStack_7bf = (undefined1)((uint)uVar21 >> 8);
                        sStack_7be = (short)((uint)uVar21 >> 0x10);
                        pauStack_7ac = (undefined1 (*) [12])0x0;
                        pauStack_7b0 = (undefined1 (*) [12])0x0;
                        uStack_7bc = pauVar19;
                        local_7b8 = pauVar25;
                        local_7b4 = pauVar60;
                        FUN_003f6290(&local_7c0,param_1,*pfVar56);
                        if (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0xa0)) {
                          *(undefined1 (**) [12])(param_1 + 0x10) = uStack_7bc;
                          pauVar64 = local_7b8;
                        }
                        else {
                          pauVar61 = *(undefined1 (**) [12])(param_1 + 0x10);
                          if ((int)((uint)((float)uStack_7bc <
                                          (float)*(undefined1 (**) [12])(param_1 + 0x10)) << 0x1f) <
                              0) {
                            pauVar61 = uStack_7bc;
                          }
                          pauVar64 = *(undefined1 (**) [12])(param_1 + 0x14);
                          if ((int)((uint)((float)*(undefined1 (**) [12])(param_1 + 0x14) <
                                          (float)local_7b8) << 0x1f) < 0) {
                            pauVar64 = local_7b8;
                          }
                          *(undefined1 (**) [12])(param_1 + 0x10) = pauVar61;
                        }
                        *(undefined1 (**) [12])(param_1 + 0x14) = pauVar64;
                        pauVar64 = (undefined1 (*) [12])*pfVar2;
                        if ((int)((uint)((float)uStack_7bc < *pfVar2) << 0x1f) < 0) {
                          pauVar64 = uStack_7bc;
                        }
                        *pfVar2 = (float)pauVar64;
                        pauVar64 = (undefined1 (*) [12])*pfVar3;
                        if ((int)((uint)(*pfVar3 < (float)local_7b8) << 0x1f) < 0) {
                          pauVar64 = local_7b8;
                        }
                        *pfVar3 = (float)pauVar64;
                        puVar66 = *(undefined8 **)(param_1 + 0xa0);
                        if (puVar66 == *(undefined8 **)(param_1 + 0xa4)) {
                          pvVar63 = *(void **)pbVar32;
                          sVar50 = (int)puVar66 - (int)pvVar63;
                          iVar20 = (int)sVar50 >> 3;
                          uVar65 = iVar20 * -0x55555555 + 1;
                          if (0xaaaaaaa < uVar65) {
                    /* WARNING: Subroutine does not return */
                            std::__ndk1::__vector_base_common<true>::__throw_length_error();
                          }
                          if (uVar65 <= (uint)(iVar20 * 0x55555556)) {
                            uVar65 = iVar20 * 0x55555556;
                          }
                          if (0x5555554 < (uint)(iVar20 * -0x55555555)) {
                            uVar65 = 0xaaaaaaa;
                          }
                          if (uVar65 == 0) {
                            iVar49 = 0;
                          }
                          else {
                            if (0xaaaaaaa < uVar65) {
                    /* WARNING: Subroutine does not return */
                              FUN_00192240(
                                          "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                          );
                            }
                            iVar49 = __wrap__Znwj(uVar65 * 0x18);
                          }
                          uVar7 = CONCAT44(uStack_7bc,
                                           CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
                          auVar8._8_4_ = local_7b8;
                          auVar8._0_8_ = uVar7;
                          auVar8._12_4_ = local_7b4;
                          puVar67 = (undefined8 *)(iVar49 + iVar20 * 8);
                          puVar67[2] = CONCAT44(pauStack_7ac,pauStack_7b0);
                          *puVar67 = uVar7;
                          puVar67[1] = auVar8._8_8_;
                          puVar66 = puVar67 + 3;
                          if (0 < (int)sVar50) {
                            memcpy((void *)((int)puVar67 - sVar50),pvVar63,sVar50);
                            pvVar63 = *(void **)pbVar32;
                          }
                          *(void **)(param_1 + 0x9c) = (void *)((int)puVar67 - sVar50);
                          *(undefined8 **)(param_1 + 0xa0) = puVar66;
                          *(uint *)(param_1 + 0xa4) = iVar49 + uVar65 * 0x18;
                          if (pvVar63 != (void *)0x0) {
                            __wrap__ZdlPv(pvVar63);
                            puVar66 = *(undefined8 **)(param_1 + 0xa0);
                          }
                        }
                        else {
                          uVar7 = CONCAT44(uStack_7bc,
                                           CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
                          auVar6._8_4_ = local_7b8;
                          auVar6._0_8_ = uVar7;
                          auVar6._12_4_ = local_7b4;
                          puVar66[2] = CONCAT44(pauStack_7ac,pauStack_7b0);
                          *puVar66 = uVar7;
                          puVar66[1] = auVar6._8_8_;
                          puVar66 = puVar66 + 3;
                          *(undefined8 **)(param_1 + 0xa0) = puVar66;
                        }
                        pfVar56[2] = (float)(((int)puVar66 - *(int *)pbVar32 >> 3) * -0x55555555 +
                                            -1);
LAB_003fa848:
                        uVar40 = uVar40 + 1;
                        iVar20 = *(int *)pbVar53;
                        iVar57 = uVar38 * 0x2c + iVar20;
                        iVar49 = *(int *)(iVar57 + 0x14);
                      } while (uVar40 < (uint)(*(int *)(iVar57 + 0x18) - iVar49 >> 4));
                    }
                    uVar38 = uVar38 + 1;
                  } while (uVar38 < (uint)((*(int *)(param_1 + 0x94) - iVar20 >> 2) * -0x45d1745d));
                }
              }
LAB_003f9dec:
              local_8a0 = local_8a0 + 1;
            }
            FUN_00501caa(&local_108);
          }
          if (!bVar5) goto LAB_003fb05c;
        }
        uVar21 = FUN_005051bc(auStack_88,"scenes");
        iVar20 = FUN_0050444c();
        if (iVar20 != 0) {
          FUN_00505bfc(&local_7c0,uVar21);
          local_7d0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          local_7cc = CONCAT31(local_7cc._1_3_,(char)uStack_7bc);
          FUN_00505c22(&local_7c0,uVar21);
          pauVar19 = (undefined1 (*) [12])0x0;
          pauVar25 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x4);
          pauVar60 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0x8);
          pauVar64 = *(undefined1 (**) [12])((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_7dc = (int *)CONCAT31(local_7dc._1_3_,(char)uStack_7bc);
          local_7e0 = (int *)CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
          while( true ) {
            iVar20 = FUN_00501cd2(&local_7d0,&local_7e0);
            if ((iVar20 != 0) || (uVar21 = FUN_00501ca4(&local_7d0), !bVar5)) break;
            iVar20 = FUN_00504458(uVar21);
            if (iVar20 != 0) {
              local_870 = (byte)pauVar19;
              uStack_86f = (undefined1)((uint)pauVar19 >> 8);
              sStack_86e = (short)((uint)pauVar19 >> 0x10);
              cStack_86c = (char)pauVar25;
              uStack_86b = (undefined2)((uint)pauVar25 >> 8);
              uStack_869 = (undefined1)((uint)pauVar25 >> 0x18);
              local_868._0_1_ = SUB41(pauVar60,0);
              local_868._1_3_ = SUB43(pauVar19,0);
              pauStack_864._0_1_ = (undefined1)((uint)pauVar19 >> 0x18);
              pauStack_864._1_3_ = SUB43(pauVar25,0);
              pauStack_860 = (undefined1 (*) [12])CONCAT31((int3)pauVar60,uStack_869);
              pauStack_85c._0_1_ = (undefined1)((uint)pauVar60 >> 0x18);
              pauStack_85c._1_3_ = SUB43(pauVar64,0);
              local_858._0_1_ = (undefined1)((uint)pauVar64 >> 0x18);
              uVar22 = FUN_005050d8(uVar21,"name");
              local_108 = local_108 & 0xffffffffffff0000;
              FUN_004fde32(&local_7c0,uVar22,&local_108);
              if ((local_870 & 1) != 0) {
                __wrap__ZdlPv(local_868);
              }
              uStack_86f = uStack_7bf;
              local_870 = local_7c0;
              local_868 = local_7b8;
              local_7c0 = 0;
              uStack_7bf = 0;
              sStack_86e = sStack_7be;
              cStack_86c = (char)uStack_7bc;
              uStack_86b = (undefined2)((uint)uStack_7bc >> 8);
              uStack_869 = (undefined1)((uint)uStack_7bc >> 0x18);
              if ((local_108 & 1) != 0) {
                __wrap__ZdlPv(local_100);
              }
              uVar22 = FUN_005050d8(uVar21,"nodes");
              iVar20 = FUN_0050444c();
              if (iVar20 != 0) {
                FUN_00505bfc(&local_7c0,uVar22);
                local_108 = CONCAT44(CONCAT31(local_108._5_3_,(char)uStack_7bc),
                                     CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
                FUN_00505c22(&local_7c0,uVar22);
                local_7f0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                local_7ec = CONCAT31(local_7ec._1_3_,(char)uStack_7bc);
                while (iVar20 = FUN_00501cd2(&local_108,&local_7f0), iVar20 == 0) {
                  uVar22 = FUN_00501ca4(&local_108);
                  uVar38 = FUN_004fddfa(uVar22,0xffffffff);
                  if (((int)uVar38 < 0) ||
                     ((uint)((*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 4) *
                            -0x11111111) <= uVar38)) {
                    FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                                 "Error: Invalid nodeIndex %d in Model",uVar38);
                    bVar5 = false;
                  }
                  pauVar61 = pauStack_864;
                  if (pauStack_860 == pauStack_85c) {
                    sVar50 = (int)pauStack_860 - (int)pauStack_864;
                    uVar40 = (int)sVar50 >> 2;
                    uVar65 = uVar40 + 1;
                    if (0x3fffffff < uVar65) {
                    /* WARNING: Subroutine does not return */
                      std::__ndk1::__vector_base_common<true>::__throw_length_error();
                    }
                    if (uVar65 <= (uint)((int)sVar50 >> 1)) {
                      uVar65 = (int)sVar50 >> 1;
                    }
                    if (0x1ffffffe < uVar40) {
                      uVar65 = 0x3fffffff;
                    }
                    if (uVar65 == 0) {
                      pauVar75 = (undefined1 (*) [12])0x0;
                      puVar29 = (uint *)(uVar40 * 4);
                      *puVar29 = uVar38;
                      pauVar10 = pauStack_864;
                    }
                    else {
                      if (0x3fffffff < uVar65) {
                    /* WARNING: Subroutine does not return */
                        FUN_00192240(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                      pauVar75 = (undefined1 (*) [12])__wrap__Znwj(uVar65 << 2);
                      puVar29 = (uint *)(*pauVar75 + uVar40 * 4);
                      *puVar29 = uVar38;
                      pauVar10 = pauStack_864;
                    }
                    pauStack_864 = pauVar61;
                    if (0 < (int)sVar50) {
                      pauStack_864 = pauVar10;
                      memcpy(pauVar75,pauVar61,sVar50);
                    }
                    pauStack_85c = (undefined1 (*) [12])(*pauVar75 + uVar65 * 4);
                    pauStack_860 = (undefined1 (*) [12])(puVar29 + 1);
                    if (pauStack_864 != (undefined1 (*) [12])0x0) {
                      pauVar61 = pauStack_864;
                      pauStack_864 = pauVar75;
                      __wrap__ZdlPv(pauVar61);
                      pauVar75 = pauStack_864;
                    }
                  }
                  else {
                    *(uint *)*pauStack_860 = uVar38;
                    pauVar75 = pauStack_864;
                    pauStack_860 = (undefined1 (*) [12])(*pauStack_860 + 4);
                  }
                  pauStack_864 = pauVar75;
                  FUN_00501caa(&local_108);
                }
              }
              pbVar48 = *(basic_string **)(param_1 + 0xb8);
              if (pbVar48 == *(basic_string **)(param_1 + 0xbc)) {
                FUN_00401038(param_1 + 0xb4,&local_870);
              }
              else {
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(pbVar48);
                *(undefined4 *)(pbVar48 + 0xc) = 0;
                *(undefined4 *)(pbVar48 + 0x10) = 0;
                *(undefined4 *)(pbVar48 + 0x14) = 0;
                iVar20 = (int)pauStack_860 - (int)pauStack_864;
                if (iVar20 != 0) {
                  if (iVar20 < 0) {
                    /* WARNING: Subroutine does not return */
                    std::__ndk1::__vector_base_common<true>::__throw_length_error();
                  }
                  pvVar63 = (void *)__wrap__Znwj(iVar20);
                  *(void **)(pbVar48 + 0xc) = pvVar63;
                  *(void **)(pbVar48 + 0x10) = pvVar63;
                  *(void **)(pbVar48 + 0x14) = (void *)((int)pvVar63 + (iVar20 >> 2) * 4);
                  sVar50 = (int)pauStack_860 - (int)pauStack_864;
                  if (0 < (int)sVar50) {
                    memcpy(pvVar63,pauStack_864,sVar50);
                    pvVar63 = (void *)((int)pvVar63 + sVar50);
                  }
                  *(void **)(pbVar48 + 0x10) = pvVar63;
                }
                pbVar48[0x18] = local_858._0_1_;
                *(basic_string **)(param_1 + 0xb8) = pbVar48 + 0x1c;
              }
              uVar21 = FUN_005050d8(uVar21,"extensions");
              iVar20 = FUN_00504458();
              if (iVar20 != 0) {
                uVar21 = FUN_005050d8(uVar21,"oculus_tags");
                iVar20 = FUN_0050444c();
                if (iVar20 != 0) {
                  pbVar32 = *(byte **)(param_1 + 0x18);
                  pbVar53 = *(byte **)(param_1 + 0x1c);
                  while (pbVar62 = pbVar53, pbVar62 != pbVar32) {
                    pbVar53 = pbVar62 + -0x6c;
                    if ((*pbVar53 & 1) != 0) {
                      __wrap__ZdlPv(*(undefined4 *)(pbVar62 + -100));
                    }
                  }
                  *(byte **)(param_1 + 0x1c) = pbVar32;
                  FUN_00505bfc(&local_7c0,uVar21);
                  local_7f0 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                  local_7ec = CONCAT31(local_7ec._1_3_,(char)uStack_7bc);
                  FUN_00505c22(&local_7c0,uVar21);
                  local_b8 = CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0));
                  local_b4 = (char)uStack_7bc;
                  while( true ) {
                    iVar20 = FUN_00501cd2(&local_7f0,&local_b8);
                    if (iVar20 != 0) break;
                    uVar21 = FUN_00501ca4(&local_7f0);
                    iVar20 = FUN_00504458();
                    if (iVar20 != 0) {
                      local_778 = (undefined1 (*) [12])&LAB_3f800000;
                      puVar66 = *(undefined8 **)(param_1 + 0x1c);
                      uStack_790 = CONCAT44(0x3f800000,(undefined1 (*) [12])uStack_790);
                    /* WARNING: Ignoring partial resolution of indirect */
                      uStack_790._0_4_ = pauVar64;
                      local_7a0 = (undefined1 (*) [12])&LAB_3f800000;
                      local_7b4 = (undefined1 (*) [12])&LAB_3f800000;
                    /* WARNING: Ignoring partial resolution of indirect */
                      local_788._0_4_ = pauVar19;
                      local_7c0 = 0;
                      uStack_7bf = 0;
                      sStack_7be = 0;
                      uStack_7bc = (undefined1 (*) [12])0x0;
                      local_7b8 = (undefined1 (*) [12])0x0;
                      pauStack_7b0 = pauVar19;
                      local_794 = pauVar60;
                      local_780 = pauVar60;
                      pauStack_7ac = pauVar25;
                      local_7a8 = pauVar60;
                      pauStack_7a4 = pauVar64;
                      pauStack_79c = pauVar19;
                      local_798 = pauVar25;
                      local_77c = pauVar64;
                      local_774 = pauVar19;
                      pauStack_770 = pauVar25;
                      local_76c = pauVar60;
                      local_768 = pauVar64;
                      local_764 = pauVar19;
                      pauStack_760 = pauVar25;
                      local_75c = pauVar60;
                      local_758 = pauVar64;
                      if (puVar66 < *(undefined8 **)(param_1 + 0x20)) {
                        *(undefined4 *)(puVar66 + 1) = 0;
                        *puVar66 = 0;
                        local_7c0 = 0;
                        uStack_7bf = 0;
                        sStack_7be = 0;
                        uStack_7bc = (undefined1 (*) [12])0x0;
                        local_7b8 = (undefined1 (*) [12])0x0;
                        memcpy((void *)((int)puVar66 + 0xc),&local_7b4,0x60);
                        *(int *)(param_1 + 0x1c) = (int)puVar66 + 0x6c;
                      }
                      else {
                        FUN_004011b8(param_1 + 0x18,&local_7c0);
                        if ((local_7c0 & 1) != 0) {
                          __wrap__ZdlPv(local_7b8);
                        }
                      }
                      iVar20 = *(int *)(param_1 + 0x1c);
                      uVar22 = FUN_005050d8(uVar21,"name");
                      local_108 = local_108 & 0xffffffffffff0000;
                      FUN_004fde32(&local_7c0,uVar22,&local_108);
                      if ((*(byte *)(iVar20 + -0x6c) & 1) != 0) {
                        __wrap__ZdlPv(*(undefined4 *)(iVar20 + -100));
                      }
                      *(undefined1 (**) [12])(iVar20 + -100) = local_7b8;
                      *(ulonglong *)(iVar20 + -0x6c) =
                           CONCAT44(uStack_7bc,CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)));
                      local_7c0 = 0;
                      uStack_7bf = 0;
                      if ((local_108 & 1) != 0) {
                        __wrap__ZdlPv(local_100);
                      }
                      uVar22 = FUN_005050d8(uVar21,"matrix");
                      pcVar37 = (char *)FUN_004fdda8(uVar22,&DAT_000c6e64);
                      pauVar61 = (undefined1 (*) [12])strlen(pcVar37);
                      if ((undefined1 (*) [12])0xffffffef < pauVar61) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__basic_string_common<true>::__throw_length_error();
                      }
                      if (pauVar61 < (undefined1 (*) [12])0xb) {
                        local_7c0 = (byte)((int)pauVar61 << 1);
                        pauVar75 = (undefined1 (*) [12])&uStack_7bf;
                        if (pauVar61 != (undefined1 (*) [12])0x0) goto LAB_003faedc;
                      }
                      else {
                        uVar38 = (uint)(pauVar61[1] + 4) & 0xfffffff0;
                        pauVar75 = (undefined1 (*) [12])__wrap__Znwj(uVar38);
                        local_7c0 = (byte)uVar38 | 1;
                        uStack_7bf = (undefined1)(uVar38 >> 8);
                        sStack_7be = (short)(uVar38 >> 0x10);
                        uStack_7bc = pauVar61;
                        local_7b8 = pauVar75;
LAB_003faedc:
                        memcpy(pauVar75,pcVar37,(size_t)pauVar61);
                      }
                      (*pauVar75)[(int)pauVar61] = 0;
                      FUN_003fcda8(iVar20 + -0x60,&local_7c0);
                      if ((local_7c0 & 1) != 0) {
                        __wrap__ZdlPv(local_7b8);
                      }
                      uVar22 = FUN_005050d8(uVar21,"jointIndices");
                      pcVar37 = (char *)FUN_004fdda8(uVar22,&DAT_000c6e64);
                      pauVar61 = (undefined1 (*) [12])strlen(pcVar37);
                      if ((undefined1 (*) [12])0xffffffef < pauVar61) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__basic_string_common<true>::__throw_length_error();
                      }
                      if (pauVar61 < (undefined1 (*) [12])0xb) {
                        local_7c0 = (byte)((int)pauVar61 << 1);
                        pauVar75 = (undefined1 (*) [12])&uStack_7bf;
                        if (pauVar61 != (undefined1 (*) [12])0x0) goto LAB_003faf4e;
                      }
                      else {
                        uVar38 = (uint)(pauVar61[1] + 4) & 0xfffffff0;
                        pauVar75 = (undefined1 (*) [12])__wrap__Znwj(uVar38);
                        local_7c0 = (byte)uVar38 | 1;
                        uStack_7bf = (undefined1)(uVar38 >> 8);
                        sStack_7be = (short)(uVar38 >> 0x10);
                        uStack_7bc = pauVar61;
                        local_7b8 = pauVar75;
LAB_003faf4e:
                        memcpy(pauVar75,pcVar37,(size_t)pauVar61);
                      }
                      (*pauVar75)[(int)pauVar61] = 0;
                      FUN_003fd010(iVar20 + -0x20,&local_7c0);
                      if ((local_7c0 & 1) != 0) {
                        __wrap__ZdlPv(local_7b8);
                      }
                      uVar21 = FUN_005050d8(uVar21,"jointWeights");
                      pcVar37 = (char *)FUN_004fdda8(uVar21,&DAT_000c6e64);
                      pauVar61 = (undefined1 (*) [12])strlen(pcVar37);
                      if ((undefined1 (*) [12])0xffffffef < pauVar61) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__basic_string_common<true>::__throw_length_error();
                      }
                      if (pauVar61 < (undefined1 (*) [12])0xb) {
                        local_7c0 = (byte)((int)pauVar61 << 1);
                        pauVar75 = (undefined1 (*) [12])&uStack_7bf;
                        if (pauVar61 != (undefined1 (*) [12])0x0) goto LAB_003fafc0;
                      }
                      else {
                        uVar38 = (uint)(pauVar61[1] + 4) & 0xfffffff0;
                        pauVar75 = (undefined1 (*) [12])__wrap__Znwj(uVar38);
                        local_7c0 = (byte)uVar38 | 1;
                        uStack_7bf = (undefined1)(uVar38 >> 8);
                        sStack_7be = (short)(uVar38 >> 0x10);
                        uStack_7bc = pauVar61;
                        local_7b8 = pauVar75;
LAB_003fafc0:
                        memcpy(pauVar75,pcVar37,(size_t)pauVar61);
                      }
                      (*pauVar75)[(int)pauVar61] = 0;
                      FUN_003fd128(iVar20 + -0x10,&local_7c0);
                      if ((local_7c0 & 1) != 0) {
                        __wrap__ZdlPv(local_7b8);
                      }
                    }
                    FUN_00501caa(&local_7f0);
                  }
                }
              }
              if (pauStack_864 != (undefined1 (*) [12])0x0) {
                pauStack_860 = pauStack_864;
                __wrap__ZdlPv();
              }
              if ((local_870 & 1) != 0) {
                __wrap__ZdlPv(local_868);
              }
            }
            FUN_00501caa(&local_7d0);
          }
        }
        iVar20 = *(int *)(param_1 + 0xb4);
        iVar49 = *(int *)(param_1 + 0xb8);
        if (iVar49 != iVar20) {
          uVar38 = 0;
          do {
            iVar54 = iVar20 + uVar38 * 0x1c;
            iVar57 = *(int *)(iVar54 + 0xc);
            if (*(int *)(iVar54 + 0x10) != iVar57) {
              uVar40 = 0;
              do {
                FUN_003f6174(*(int *)(param_1 + 0x84) + *(int *)(iVar57 + uVar40 * 4) * 0xf0,param_1
                            );
                iVar20 = *(int *)(param_1 + 0xb4);
                uVar40 = uVar40 + 1;
                iVar49 = iVar20 + uVar38 * 0x1c;
                iVar57 = *(int *)(iVar49 + 0xc);
              } while (uVar40 < (uint)(*(int *)(iVar49 + 0x10) - iVar57 >> 2));
              iVar49 = *(int *)(param_1 + 0xb8);
            }
            uVar38 = uVar38 + 1;
          } while (uVar38 < (uint)((iVar49 - iVar20 >> 2) * -0x49249249));
        }
      }
LAB_003fb05c:
      if (bVar5) {
        uVar21 = FUN_005051bc(auStack_88,"scene");
        uVar38 = FUN_004fddfa(uVar21,0xffffffff);
        if (-1 < (int)uVar38) {
          iVar20 = *(int *)(param_1 + 0xb4);
          if ((uint)((*(int *)(param_1 + 0xb8) - iVar20 >> 2) * -0x49249249) <= uVar38) {
            FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                         "Error: Invalid initial scene index %d on gltfFile",uVar38);
            bVar5 = false;
            iVar20 = *(int *)(param_1 + 0xb4);
          }
          *(undefined1 *)(iVar20 + uVar38 * 0x1c + 0x18) = 1;
        }
      }
      if (!bVar5) {
        pbVar53 = *(byte **)(param_1 + 8);
        if ((*param_1 & 1) == 0) {
          pbVar53 = param_1 + 1;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                     "Could not load model \'%s\'",pbVar53);
      }
      piVar28 = (int *)(int)local_a8;
      while (piVar28 != (int *)0x0) {
        piVar28 = (int *)*piVar28;
        __wrap__ZdlPv();
      }
      iVar20 = (int)local_b0;
      local_b0 = local_b0 & 0xffffffff00000000;
      if (iVar20 != 0) {
        __wrap__ZdlPv();
      }
      uVar21 = 0;
      if (bVar5) {
        uVar21 = 1;
      }
      goto LAB_003fb108;
    }
  }
  uVar21 = 0;
LAB_003fb108:
  if ((local_98 & 1) != 0) {
    __wrap__ZdlPv(local_90);
  }
  FUN_005027f0(auStack_88);
  FUN_0053d514(auStack_6c);
  return uVar21;
LAB_003f7d2c:
  FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
               "Error: Mesh Index referenced by multiple nodes");
  bVar5 = false;
LAB_003f7adc:
  iVar20 = iVar20 + uVar40 * 0x28;
  iVar49 = *(int *)(iVar20 + 0x10);
  iVar20 = *(int *)(iVar20 + 0x14);
  local_870 = (byte)unaff_r7;
  uStack_86f = (undefined1)((uint)unaff_r7 >> 8);
  sStack_86e = (short)((uint)unaff_r7 >> 0x10);
  FUN_001c6cb4(&local_7c0,&local_b0,unaff_r7,&DAT_000ffe08,&local_870,&local_7e0);
  *(int *)(CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)) + 0xc) = iVar20 - iVar49 >> 2;
LAB_003f7b0a:
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_790._0_4_ = pauVar25;
  local_798 = (undefined1 (*) [12])&LAB_3f800000;
  local_788 = CONCAT44(0x3f800000,pauVar64);
  pauStack_7ac = (undefined1 (*) [12])&LAB_3f800000;
  local_7c0 = 0;
  uStack_7bf = 0;
  sStack_7be = 0x3f80;
  uStack_7bc = pauVar19;
  local_7b8 = pauVar25;
  local_7b4 = pauVar60;
  pauStack_7b0 = pauVar64;
  local_7a8 = pauVar19;
  pauStack_7a4 = pauVar25;
  local_7a0 = pauVar60;
  pauStack_79c = pauVar64;
  local_794 = pauVar19;
  FUN_003f5698(&local_7c0,*(undefined4 *)(pauVar61[3] + 4),*(undefined4 *)(pauVar61[3] + 8),
               *(undefined4 *)pauVar61[4],*(undefined4 *)pauVar61[2],
               *(undefined4 *)(pauVar61[2] + 4),*(undefined4 *)(pauVar61[2] + 8),
               *(undefined4 *)pauVar61[3],*(undefined4 *)(pauVar61[4] + 4),
               *(undefined4 *)(pauVar61[4] + 8),*(undefined4 *)pauVar61[5]);
  FUN_003f6124(pauVar61,CONCAT22(sStack_7be,CONCAT11(uStack_7bf,local_7c0)),uStack_7bc,local_7b8,
               local_7b4,pauStack_7b0,pauStack_7ac,local_7a8,pauStack_7a4,local_7a0,pauStack_79c,
               local_798,local_794,(undefined1 (*) [12])uStack_790,uStack_790._4_4_,
               (undefined1 (*) [12])local_788,local_788._4_4_);
  uVar21 = FUN_005050d8(uVar21,"children");
  iVar20 = FUN_0050444c();
  if (iVar20 != 0) {
    FUN_00505bfc(&local_870,uVar21);
    local_7e0 = (int *)CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870));
    local_7dc = (int *)CONCAT31(local_7dc._1_3_,cStack_86c);
    FUN_00505c22(&local_870,uVar21);
    pbVar62 = pauVar61[5] + 8;
    local_7f0 = CONCAT22(sStack_86e,CONCAT11(uStack_86f,local_870));
    local_7ec = CONCAT31(local_7ec._1_3_,cStack_86c);
    pauVar75 = pauVar61 + 6;
    pbVar32 = pauVar61[5] + 4;
    while (iVar20 = FUN_00501cd2(&local_7e0,&local_7f0), iVar20 == 0) {
      uVar21 = FUN_00501ca4(&local_7e0);
      uVar38 = FUN_004fddfa(uVar21,0);
      if (((int)uVar38 < 0) ||
         ((uint)((*(int *)(param_1 + 0x88) - *(int *)(param_1 + 0x84) >> 4) * -0x11111111) <= uVar38
         )) {
        FUN_004fdb5c("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelFile_glTF.cpp",
                     "Error: Invalid child node index %d for %d in gltfNode",uVar38,local_87c);
        bVar5 = false;
      }
      puVar29 = *(uint **)pbVar62;
      if (puVar29 == *(uint **)*pauVar75) {
        pvVar63 = *(void **)pbVar32;
        sVar50 = (int)puVar29 - (int)pvVar63;
        uVar40 = (int)sVar50 >> 2;
        uVar65 = uVar40 + 1;
        if (0x3fffffff < uVar65) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        if (uVar65 <= (uint)((int)sVar50 >> 1)) {
          uVar65 = (int)sVar50 >> 1;
        }
        if (0x1ffffffe < uVar40) {
          uVar65 = 0x3fffffff;
        }
        if (uVar65 == 0) {
          pauVar61 = (undefined1 (*) [12])0x0;
          puVar29 = (uint *)(uVar40 * 4);
          *puVar29 = uVar38;
        }
        else {
          if (0x3fffffff < uVar65) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pauVar61 = (undefined1 (*) [12])__wrap__Znwj(uVar65 << 2);
          puVar29 = (uint *)(*pauVar61 + uVar40 * 4);
          *puVar29 = uVar38;
        }
        if (0 < (int)sVar50) {
          memcpy(pauVar61,pvVar63,sVar50);
          pvVar63 = *(void **)pbVar32;
        }
        *(undefined1 (**) [12])pbVar32 = pauVar61;
        *(uint **)pbVar62 = puVar29 + 1;
        *(undefined1 **)*pauVar75 = *pauVar61 + uVar65 * 4;
        if (pvVar63 != (void *)0x0) {
          __wrap__ZdlPv(pvVar63);
        }
      }
      else {
        *puVar29 = uVar38;
        *(uint **)pbVar62 = puVar29 + 1;
      }
      *(int *)(*(int *)pbVar53 + uVar38 * 0xf0 + 0x4c) = local_87c;
      FUN_00501caa(&local_7e0);
    }
  }
  local_87c = local_87c + 1;
LAB_003f74f0:
  FUN_00501caa(&local_108);
  unaff_r7 = pauVar61;
  goto LAB_003f74fa;
}


// ==== 003fb710  FUN_003fb710  size=160

void FUN_003fb710(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  iVar1 = FUN_0050444c(param_3);
  if (iVar1 != 0) {
    FUN_00505bfc(&local_28,param_3);
    local_2c = local_24;
    local_30 = local_28;
    FUN_00505c22(&local_28,param_3);
    local_34 = local_24;
    local_38 = local_28;
    iVar1 = FUN_00501cd2(&local_30,&local_38);
    if (iVar1 == 0) {
      uVar5 = param_2 & ~((int)param_2 >> 0x1f);
      uVar4 = 0;
      do {
        uVar2 = FUN_00501ca4(&local_30);
        uVar3 = uVar5;
        if (uVar5 == uVar4) break;
        uVar2 = FUN_004fddfa(uVar2,0);
        *(undefined4 *)(param_1 + uVar4 * 4) = uVar2;
        FUN_00501caa(&local_30);
        iVar1 = FUN_00501cd2(&local_30,&local_38);
        uVar4 = uVar4 + 1;
        uVar3 = uVar4;
      } while (iVar1 == 0);
      if ((int)param_2 <= (int)uVar3) {
        return;
      }
      goto LAB_003fb794;
    }
  }
  uVar3 = 0;
  if ((int)param_2 < 1) {
    return;
  }
LAB_003fb794:
  FUN_0057a3f4(param_1 + uVar3 * 4,(param_2 - uVar3) * 4);
  return;
}


// ==== 003fb7b0  FUN_003fb7b0  size=162

void FUN_003fb7b0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  iVar1 = FUN_0050444c(param_3);
  if (iVar1 != 0) {
    FUN_00505bfc(&local_28,param_3);
    local_2c = local_24;
    local_30 = local_28;
    FUN_00505c22(&local_28,param_3);
    local_34 = local_24;
    local_38 = local_28;
    iVar1 = FUN_00501cd2(&local_30,&local_38);
    if (iVar1 == 0) {
      uVar3 = param_2 & ~((int)param_2 >> 0x1f);
      uVar5 = 0;
      puVar6 = param_1;
      do {
        uVar2 = FUN_00501ca4(&local_30);
        uVar4 = uVar3;
        if (uVar3 == uVar5) break;
        uVar2 = FUN_004fdde0(uVar2,0);
        *puVar6 = uVar2;
        FUN_00501caa(&local_30);
        iVar1 = FUN_00501cd2(&local_30,&local_38);
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 1;
        uVar4 = uVar5;
      } while (iVar1 == 0);
      if ((int)param_2 <= (int)uVar4) {
        return;
      }
      goto LAB_003fb836;
    }
  }
  uVar4 = 0;
  if ((int)param_2 < 1) {
    return;
  }
LAB_003fb836:
  FUN_0057a3f4(param_1 + uVar4,(param_2 - uVar4) * 4);
  return;
}


// ==== 003fb852  FUN_003fb852  size=58

undefined4 * FUN_003fb852(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[8] = 0;
  FUN_003c69fa(param_1 + 9);
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar3;
  param_1[0xf] = uVar4;
  return param_1;
}


// ==== 003fb8f0  FUN_003fb8f0  size=186

undefined4 * FUN_003fb8f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *param_1 = 0xffffffff;
  param_1[0x12] = 0;
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x11] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)((int)param_1 + 0x4d) = 0;
  *(undefined4 *)((int)param_1 + 0x49) = 0;
  *(undefined8 *)(param_1 + 7) = 4;
  *(undefined8 *)(param_1 + 9) = 0x140300000000;
  param_1[0xb] = 0x7f7fffff;
  param_1[0xc] = 0x7f7fffff;
  param_1[0xd] = 0x7f7fffff;
  param_1[0xe] = 0xff7fffff;
  param_1[0xf] = 0xff7fffff;
  param_1[0x10] = 0xff7fffff;
  FUN_001d35d0(param_1 + 0x15);
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  FUN_003c69fa(param_1 + 0x194);
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x197] = 0;
  param_1[0x198] = uVar2;
  param_1[0x199] = uVar3;
  param_1[0x19a] = uVar4;
  FUN_003c69fa(param_1 + 0x19b);
  param_1[0x19e] = uVar1;
  param_1[0x19f] = uVar2;
  param_1[0x1a0] = uVar3;
  param_1[0x1a1] = uVar4;
  FUN_003c69fa(param_1 + 0x1a2);
  param_1[0x1a5] = 0;
  param_1[0x1a6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x1a7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x1a8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return param_1;
}


// ==== 003fb9e8  FUN_003fb9e8  size=1450

bool FUN_003fb9e8(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  size_t sVar12;
  float *__src;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  void *__dest;
  size_t __n;
  float *pfVar17;
  uint uVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  byte bVar24;
  short sVar25;
  double dVar26;
  int local_44;
  
  if (param_3 < 0) {
    return true;
  }
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar13 = param_3 * 0x128 + iVar4;
  iVar11 = (*(int *)(param_2 + 0x40) - iVar4 >> 3) * -0x6eb3e453;
  uVar5 = *(uint *)(iVar13 + 0x18);
  iVar16 = 0;
  bVar2 = iVar11 - param_3 != 0 && param_3 <= iVar11;
  bVar3 = uVar5 == param_6 && bVar2;
  if (0x7fffffff < param_6) {
    bVar3 = bVar2;
  }
  iVar11 = *(int *)(iVar13 + 0x1c);
  if (iVar11 != param_4) {
    bVar3 = false;
  }
  piVar1 = (int *)(iVar13 + 0x14);
  iVar22 = *(int *)(param_2 + 0x30) + *(int *)(iVar13 + 0xc) * 0x20;
  if (*piVar1 - 0x1400U < 7) {
    iVar16 = *(int *)(&DAT_000ffe0c + (*piVar1 - 0x1400U) * 4);
  }
  bVar2 = true;
  iVar14 = iVar11;
  switch(iVar11) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    iVar11 = 4;
    bVar2 = true;
    iVar14 = 4;
    break;
  case 6:
    iVar11 = 9;
    bVar2 = true;
    iVar14 = 9;
    break;
  case 7:
    iVar11 = 0x10;
    bVar2 = true;
    iVar14 = 0x10;
    break;
  default:
    iVar14 = 0;
    bVar2 = false;
    iVar11 = 1;
  }
  __n = iVar14 * iVar16;
  uVar18 = param_5 - 0x1400;
  sVar12 = *(size_t *)(iVar22 + 0x18);
  if ((int)*(size_t *)(iVar22 + 0x18) < 1) {
    sVar12 = __n;
  }
  if (uVar18 < 7) {
    iVar20 = *(int *)(&DAT_000ffe0c + uVar18 * 4);
  }
  else {
    iVar20 = 0;
  }
  if (param_4 - 1U < 7) {
    local_44 = *(int *)(&DAT_000ffe28 + (param_4 - 1U) * 4);
  }
  else {
    local_44 = 0;
  }
  iVar4 = *(int *)(iVar22 + 0x10) + *(int *)(param_3 * 0x128 + iVar4 + 0x10);
  iVar22 = *(int *)(param_2 + 0x24) + *(int *)(iVar22 + 0xc) * 0x24;
  if (*(uint *)(iVar22 + 0x18) < sVar12 * uVar5 + iVar4) {
    bVar3 = false;
  }
  if (bVar3) {
    iVar9 = param_1[1] - *param_1 >> 2;
    uVar8 = iVar9 * -0x55555555;
    uVar15 = 0;
    if (param_7 != 0) {
      uVar15 = uVar8;
    }
    uVar7 = uVar15 + uVar5;
    if (uVar8 < uVar7) {
      FUN_001ba338(param_1,uVar7 + iVar9 * 0x55555555);
    }
    else if (uVar7 < uVar8) {
      param_1[1] = *param_1 + uVar7 * 0xc;
    }
    iVar9 = *piVar1;
    uVar8 = *(uint *)(iVar13 + 0x18);
    __src = (float *)(*(int *)(iVar22 + 0xc) + iVar4);
    if (iVar9 == param_5) {
      if (sVar12 == __n) {
        memcpy((void *)(*param_1 + uVar15 * 0xc),__src,sVar12 * uVar5);
      }
      else if (0 < (int)uVar8) {
        __dest = (void *)*param_1;
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((int)__dest + __n);
          uVar8 = uVar8 - 1;
          __src = (float *)((int)__src + sVar12);
        } while (uVar8 != 0);
      }
    }
    else if (param_5 == 0x1406) {
      pfVar17 = (float *)*param_1;
      switch(iVar9) {
      case 0x1400:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 127.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar17 = fVar23;
              pfVar17 = pfVar17 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      default:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(byte *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar17 = fVar23 / 255.0;
              pfVar17 = pfVar17 + 1;
              __src = (float *)((int)__src + 1);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      case 0x1402:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)__src,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar23 / 32767.0;
              in_fpscr = in_fpscr & 0xfffffff;
              if (fVar23 < -1.0) {
                fVar23 = -1.0;
              }
              *pfVar17 = fVar23;
              pfVar17 = pfVar17 + 1;
              iVar4 = iVar4 + -1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      case 0x1403:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              fVar23 = (float)VectorUnsignedToFloat
                                        ((uint)*(ushort *)__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar17 = fVar23 / 65535.0;
              pfVar17 = pfVar17 + 1;
              __src = (float *)((int)__src + 2);
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
        break;
      case 0x1405:
        if (0 < (int)uVar8 && bVar2) {
          uVar5 = 0;
          iVar4 = iVar11;
          pfVar6 = pfVar17;
          pfVar10 = __src;
          do {
            do {
              iVar4 = iVar4 + -1;
              dVar26 = (double)VectorUnsignedToFloat(*__src,(byte)(in_fpscr >> 0x16) & 3);
              *pfVar17 = (float)(dVar26 / 4294967295.0);
              pfVar17 = pfVar17 + 1;
              __src = __src + 1;
            } while (iVar4 != 0);
            pfVar17 = pfVar6 + iVar14;
            uVar5 = uVar5 + 1;
            __src = (float *)((int)pfVar10 + sVar12);
            iVar4 = iVar11;
            pfVar6 = pfVar17;
            pfVar10 = __src;
          } while (uVar5 != uVar8);
        }
      }
    }
    else {
      pfVar17 = (float *)*param_1;
      if (iVar9 == 0x1406) {
        if (0 < (int)uVar8) {
          uVar5 = 0;
          do {
            pfVar6 = pfVar17;
            pfVar10 = __src;
            iVar4 = iVar11;
            if (bVar2) {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar23 = (float)VectorSignedToFloat((int)(char)*(byte *)pfVar10,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 127.0;
                  goto LAB_003fbcfc;
                default:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(byte *)pfVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 255.0;
                  break;
                case 0x1402:
                  fVar23 = (float)VectorSignedToFloat((int)(short)*(ushort *)pfVar10,
                                                      (byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 32767.0;
LAB_003fbcfc:
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar23 < -1.0) {
                    fVar23 = -1.0;
                  }
                  break;
                case 0x1403:
                  fVar23 = (float)VectorUnsignedToFloat
                                            ((uint)*(ushort *)pfVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = fVar23 / 65535.0;
                  break;
                case 0x1405:
                  dVar26 = (double)VectorUnsignedToFloat(*pfVar10,(byte)(in_fpscr >> 0x16) & 3);
                  fVar23 = (float)(dVar26 / 4294967295.0);
                  break;
                case 0x1406:
                  fVar23 = *pfVar10;
                }
                if (uVar18 < 7) {
                  switch(&switchD_003fbd4a::switchdataD_003fbd4e +
                         (uint)*(byte *)(param_5 + 0x3fa94e) * 2) {
                  case (byte *)0x3fbd5c:
                    fVar23 = (float)((uint)(0.0 < fVar23) * (int)fVar23);
                  case (byte *)0x3fbd56:
                    *pfVar6 = fVar23;
                    goto LAB_003fbca4;
                  case (byte *)0x3fbd62:
                    bVar24 = (byte)(int)(fVar23 * 128.0);
                    goto LAB_003fbd74;
                  case (byte *)0x3fbd6c:
                    goto switchD_003fbd4a_caseD_3fbd6c;
                  case (byte *)0x3fbd7c:
                    sVar25 = (short)(int)fVar23;
                    break;
                  case (byte *)0x3fbd82:
                    sVar25 = (ushort)(0.0 < fVar23) * (short)(int)fVar23;
                  }
                  *(short *)pfVar6 = sVar25;
                }
                else {
switchD_003fbd4a_caseD_3fbd6c:
                  bVar24 = (0.0 < fVar23 * 255.0) * (char)(int)(fVar23 * 255.0);
LAB_003fbd74:
                  *(byte *)pfVar6 = bVar24;
                }
LAB_003fbca4:
                pfVar10 = (float *)((int)pfVar10 + iVar16);
                pfVar6 = (float *)((int)pfVar6 + iVar20);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            pfVar17 = (float *)((int)pfVar17 + local_44 * iVar20);
            uVar5 = uVar5 + 1;
            __src = (float *)((int)__src + sVar12);
          } while (uVar5 != uVar8);
        }
      }
      else if (0 < (int)uVar8) {
        uVar5 = 0;
        do {
          if (bVar2) {
            pfVar6 = __src;
            iVar4 = iVar11;
            pfVar10 = pfVar17;
            if (param_5 == 0x1400) {
              do {
                switch(*piVar1) {
                default:
                  bVar24 = *(byte *)pfVar6;
                  break;
                case 0x1405:
                  bVar24 = SUB41(*pfVar6,0);
                }
                *(byte *)pfVar10 = bVar24;
                iVar4 = iVar4 + -1;
                pfVar6 = (float *)((int)pfVar6 + iVar16);
                pfVar10 = (float *)((int)pfVar10 + iVar20);
              } while (iVar4 != 0);
            }
            else {
              do {
                switch(*piVar1) {
                case 0x1400:
                  fVar19 = (float)(int)(char)*(byte *)pfVar6;
                  fVar21 = (float)(uint)*(byte *)pfVar6;
                  fVar23 = fVar19;
                  if (param_5 != 0x1402) goto LAB_003fbe8a;
                  goto LAB_003fbe5e;
                default:
                  fVar23 = (float)(uint)*(byte *)pfVar6;
                  fVar19 = fVar23;
                  break;
                case 0x1402:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar19 = (float)(int)(short)*(ushort *)pfVar6;
                  break;
                case 0x1403:
                  fVar23 = (float)(uint)*(ushort *)pfVar6;
                  fVar19 = fVar23;
                  break;
                case 0x1405:
                  fVar23 = *pfVar6;
                  fVar19 = fVar23;
                }
                fVar21 = fVar19;
                if (param_5 == 0x1402) {
LAB_003fbe5e:
                  *(short *)pfVar10 = SUB42(fVar23,0);
                }
                else {
LAB_003fbe8a:
                  if (param_5 == 0x1403) {
                    *(byte *)pfVar10 = SUB41(fVar23,0);
                  }
                  else if (param_5 == 0x1405) {
                    *pfVar10 = fVar19;
                  }
                  else {
                    *(byte *)pfVar10 = SUB41(fVar21,0);
                  }
                }
                pfVar6 = (float *)((int)pfVar6 + iVar16);
                pfVar10 = (float *)((int)pfVar10 + iVar20);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          uVar5 = uVar5 + 1;
          __src = (float *)((int)__src + sVar12);
          pfVar17 = (float *)((int)pfVar17 + local_44 * iVar20);
        } while (uVar5 != uVar8);
      }
    }
  }
  return bVar3;
}


