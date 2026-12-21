// audio-video part 1 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003a621c  Adpcm__FUN_003a621c  [source]
//   003a6648  Adpcm__FUN_003a6648  [source]
//   003a4f10  Audio3dIO__FUN_003a4f10  [source]
//   003a5044  Audio3dIO__FUN_003a5044  [source]
//   003a51ec  AudioEngine__FUN_003a51ec  [source]
//   003a57bc  AudioEngine__FUN_003a57bc  [source]
//   003a368c  AudioMixer__FUN_003a368c  [source]
//   003a3aa0  AudioMixer__FUN_003a3aa0  [source]
//   003a4170  AudioMixer__FUN_003a4170  [neighbor]
//   003a4234  AudioMixer__FUN_003a4234  [source]
//   003a452c  AudioMixer__FUN_003a452c  [neighbor]
//   003a45b0  AudioMixer__FUN_003a45b0  [neighbor]
//   003a4a6c  AudioMixer__FUN_003a4a6c  [source]
//   00321140  AudioSystem__FUN_00321140  [source]
//   0032117c  AudioSystem__FUN_0032117c  [neighbor]
//   003219f4  AudioSystem__FUN_003219f4  [neighbor]
//   0039cc64  MediaFrameCopier__FUN_0039cc64  [source]
//   0039d75c  MediaFrameCopy__FUN_0039d75c  [source]
//   0039db34  MediaFrameSwapChain__FUN_0039db34  [source]
//   00299210  OneTimeInit  [symbol]
//   0022bc64  ShakaCore__FUN_0022bc64  [source]
//   0022be10  ShakaCore::Process  [tag]
//   0022d564  ShakaCore__FUN_0022d564  [neighbor]
//   0022d8d4  ShakaCore__FUN_0022d8d4  [neighbor]
//   0022db24  ShakaCore__FUN_0022db24  [neighbor]
//   0022dca0  ShakaCore__FUN_0022dca0  [neighbor]
//   0022ddcc  ShakaCore__FUN_0022ddcc  [neighbor]
//   0022ddd4  ShakaCore__FUN_0022ddd4  [source]
//   00295b98  ShellVideoContext__FUN_00295b98  [source]
//   00295c20  ShellVideoContext__FUN_00295c20  [neighbor]
//   00295d94  ShellVideoContext__FUN_00295d94  [source]
//   00295ec4  ShellVideoContext__FUN_00295ec4  [neighbor]
//   00295f74  ShellVideoContext__FUN_00295f74  [neighbor]
//   00295fdc  ShellVideoContext__FUN_00295fdc  [neighbor]
//   00295fe8  ShellVideoContext__FUN_00295fe8  [neighbor]
//   00296210  ShellVideoContext__FUN_00296210  [neighbor]
//   002962e8  ShellVideoContext__FUN_002962e8  [neighbor]
//   00296304  ShellVideoContext__FUN_00296304  [neighbor]

// ==== 003a621c  FUN_003a621c  size=1034

int FUN_003a621c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  undefined2 *puVar16;
  uint uVar17;
  int local_3c [6];
  
  if (param_5 != 4) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Adpcm.cpp",
                 "%s:%d: Invariant failure (%s).We only support 4 bits per sample IMA Adpcm currently.. Check caller."
                 ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/Adpcm.cpp",0x30,
                 "bitsPerSample == 4");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_6 - 1U < 2) {
    local_3c[5] = param_1 + 2;
    local_3c[4] = param_1;
    iVar3 = FUN_00579970(param_3,param_4);
    iVar4 = FUN_00579970(param_4,param_6 << 2);
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        iVar5 = 0;
        puVar12 = (uint *)(iVar8 * param_4 + param_2);
        do {
          psVar6 = (short *)local_3c[iVar5 + 4];
          uVar7 = *puVar12;
          local_3c[iVar5 + 4] = (int)(psVar6 + param_6);
          *psVar6 = (short)uVar7;
          puVar13 = puVar12 + 1;
          local_3c[iVar5] = (int)(short)*puVar12;
          local_3c[iVar5 + 2] = (int)*(char *)((int)puVar12 + 2);
          iVar5 = iVar5 + 1;
          puVar12 = puVar13;
        } while (param_6 != iVar5);
        if (1 < iVar4) {
          iVar5 = 0;
          do {
            iVar10 = param_6;
            piVar14 = local_3c + 4;
            piVar15 = local_3c;
            puVar12 = (uint *)(local_3c + 2);
            do {
              uVar17 = *puVar13;
              uVar7 = *puVar12;
              if ((int)(uVar17 << 0x1d) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              puVar16 = (undefined2 *)*piVar14;
              if ((int)(uVar17 << 0x1e) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              if ((uVar17 & 1) != 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if ((int)(uVar17 << 0x1c) < 0) {
                iVar11 = -iVar11;
              }
              uVar7 = uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 & 0xf) * 4) &
                      ~((int)(uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 & 0xf) * 4)) >> 0x1f);
              iVar1 = SignedSaturate(*piVar15 + iVar11,0xf);
              SignedDoesSaturate(*piVar15 + iVar11,0xf);
              *puVar16 = (short)iVar1;
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 0x19) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 0x1a) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              if ((int)(uVar17 << 0x1b) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              puVar16 = puVar16 + param_6;
              if ((int)(uVar17 << 0x18) < 0) {
                iVar11 = -iVar11;
              }
              iVar9 = SignedSaturate(iVar11 + iVar1,0xf);
              SignedDoesSaturate(iVar11 + iVar1,0xf);
              uVar7 = uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 4 & 0xf) * 4) &
                      ~((int)(uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 4 & 0xf) * 4)) >> 0x1f);
              *puVar16 = (short)iVar9;
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 0x15) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 0x16) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              if ((int)(uVar17 << 0x17) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if ((int)(uVar17 << 0x14) < 0) {
                iVar11 = -iVar11;
              }
              puVar16 = puVar16 + param_6;
              iVar1 = SignedSaturate(iVar11 + iVar9,0xf);
              SignedDoesSaturate(iVar11 + iVar9,0xf);
              uVar7 = uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 8 & 0xf) * 4) &
                      ~((int)(uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 8 & 0xf) * 4)) >> 0x1f);
              *puVar16 = (short)iVar1;
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 0x11) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 0x12) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              if ((int)(uVar17 << 0x13) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              puVar16 = puVar16 + param_6;
              iVar9 = *(int *)(&DAT_000f56c0 + (uVar17 >> 0xc & 0xf) * 4);
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if ((int)(uVar17 << 0x10) < 0) {
                iVar11 = -iVar11;
              }
              iVar2 = SignedSaturate(iVar11 + iVar1,0xf);
              SignedDoesSaturate(iVar11 + iVar1,0xf);
              *puVar16 = (short)iVar2;
              puVar16 = puVar16 + param_6;
              uVar7 = uVar7 + iVar9 & ~((int)(uVar7 + iVar9) >> 0x1f);
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 0xd) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 0xe) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              if ((int)(uVar17 << 0xf) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if ((int)(uVar17 << 0xc) < 0) {
                iVar11 = -iVar11;
              }
              iVar1 = SignedSaturate(iVar11 + iVar2,0xf);
              SignedDoesSaturate(iVar11 + iVar2,0xf);
              uVar7 = uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 0x10 & 0xf) * 4) &
                      ~((int)(uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 0x10 & 0xf) * 4)) >> 0x1f)
              ;
              *puVar16 = (short)iVar1;
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 9) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 10) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              if ((int)(uVar17 << 0xb) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              puVar16 = puVar16 + param_6;
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if ((int)(uVar17 << 8) < 0) {
                iVar11 = -iVar11;
              }
              iVar9 = SignedSaturate(iVar11 + iVar1,0xf);
              SignedDoesSaturate(iVar11 + iVar1,0xf);
              uVar7 = uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 0x14 & 0xf) * 4) &
                      ~((int)(uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 0x14 & 0xf) * 4)) >> 0x1f)
              ;
              *puVar16 = (short)iVar9;
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 5) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 6) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              puVar16 = puVar16 + param_6;
              if ((int)(uVar17 << 7) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if ((int)(uVar17 << 4) < 0) {
                iVar11 = -iVar11;
              }
              uVar7 = uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 0x18 & 0xf) * 4) &
                      ~((int)(uVar7 + *(int *)(&DAT_000f56c0 + (uVar17 >> 0x18 & 0xf) * 4)) >> 0x1f)
              ;
              iVar1 = SignedSaturate(iVar11 + iVar9,0xf);
              SignedDoesSaturate(iVar11 + iVar9,0xf);
              *puVar16 = (short)iVar1;
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              if ((int)(uVar17 << 1) < 0) {
                iVar11 = *(int *)(&DAT_000f555c + uVar7 * 4);
              }
              else {
                iVar11 = 0;
              }
              if ((int)(uVar17 << 2) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 1);
              }
              iVar9 = *(int *)(&DAT_000f56c0 + (uVar17 >> 0x1c) * 4);
              if ((int)(uVar17 << 3) < 0) {
                iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 2);
              }
              iVar11 = iVar11 + (*(int *)(&DAT_000f555c + uVar7 * 4) >> 3);
              if (0x7fffffff < uVar17) {
                iVar11 = -iVar11;
              }
              iVar2 = SignedSaturate(iVar11 + iVar1,0xf);
              SignedDoesSaturate(iVar11 + iVar1,0xf);
              puVar16[param_6] = (short)iVar2;
              *piVar15 = iVar2;
              *piVar14 = (int)(puVar16 + param_6 + param_6);
              uVar7 = iVar9 + uVar7 & ~((int)(iVar9 + uVar7) >> 0x1f);
              if (0x57 < (int)uVar7) {
                uVar7 = 0x58;
              }
              *puVar12 = uVar7;
              iVar10 = iVar10 + -1;
              puVar13 = puVar13 + 1;
              piVar14 = piVar14 + 1;
              piVar15 = piVar15 + 1;
              puVar12 = puVar12 + 1;
            } while (iVar10 != 0);
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar4 + -1);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar3);
    }
    return iVar3;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Adpcm.cpp",
               "%s:%d: Invariant failure (%s).We only support mono and stereo adpcm sources currently. Check caller."
               ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/Adpcm.cpp",0x33,
               "numChannels > 0 && numChannels <= MaxChannels");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a6648  FUN_003a6648  size=676

void FUN_003a6648(ushort *param_1,int param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ushort *local_38;
  ushort local_2c [3];
  ushort uStack_26;
  
  iVar6 = FUN_00579970((param_5 * -7 + param_4) * 8,param_5 << 2);
  iVar7 = FUN_00579970(param_3,param_4);
  if (0 < iVar7) {
    uVar8 = param_5 & 0xfffffff8;
    iVar15 = 0;
    do {
      local_38 = (ushort *)(iVar15 * param_4 + param_2);
      uStack_26 = 0;
      if ((int)param_5 < 1) {
        local_2c[0] = 0;
        local_2c[1] = 0;
      }
      else {
        uVar9 = 0;
        do {
          uVar5 = *local_38;
          *(byte *)((int)local_2c + uVar9 + 6) = (byte)uVar5;
          if (param_7 <= (char)(byte)uVar5) {
            FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Adpcm.cpp",
                         "%s:%d: Invariant failure (%s).Predictors are outside of the valid range, ADPCM stream is corrupt.. Check caller."
                         ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/Adpcm.cpp",0x89,
                         "predictors[i] < numCoefficients");
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar9 = uVar9 + 1;
          local_38 = (ushort *)((int)local_38 + 1);
        } while (uVar9 != param_5);
        local_2c[0] = 0;
        local_2c[1] = 0;
        if (0 < (int)param_5) {
          if ((param_5 < 8) || ((local_2c < local_38 + param_5 && (local_38 < local_2c + param_5))))
          {
            puVar11 = local_38;
            uVar9 = 0;
LAB_003a672c:
            iVar16 = param_5 - uVar9;
            puVar10 = puVar11;
            puVar13 = local_2c + uVar9;
            do {
              puVar11 = puVar10 + 1;
              iVar16 = iVar16 + -1;
              *puVar13 = *puVar10;
              puVar10 = puVar11;
              puVar13 = puVar13 + 1;
            } while (iVar16 != 0);
          }
          else {
            puVar11 = local_38 + uVar8;
            iVar16 = 0;
            uVar9 = uVar8;
            do {
              uVar9 = uVar9 - 8;
              uVar18 = *(undefined8 *)((byte *)((int)local_38 + iVar16) + 8);
              *(undefined8 *)((int)local_2c + iVar16) = *(undefined8 *)((int)local_38 + iVar16);
              *(undefined8 *)(&stack0xffffffdc + iVar16) = uVar18;
              iVar16 = iVar16 + 0x10;
            } while (uVar9 != 0);
            uVar9 = uVar8;
            if (uVar8 != param_5) goto LAB_003a672c;
          }
          local_38 = puVar11;
          if (0 < (int)param_5) {
            if ((param_5 < 8) ||
               ((puVar10 = param_1 + param_5, puVar10 < puVar11 + param_5 &&
                (puVar11 < param_1 + param_5 * 2)))) {
              puVar13 = puVar11;
              uVar9 = 0;
LAB_003a6762:
              iVar16 = param_5 - uVar9;
              puVar11 = puVar13;
              puVar10 = param_1 + param_5 + uVar9;
              do {
                puVar13 = puVar11 + 1;
                iVar16 = iVar16 + -1;
                *puVar10 = *puVar11;
                puVar11 = puVar13;
                puVar10 = puVar10 + 1;
              } while (iVar16 != 0);
            }
            else {
              puVar13 = puVar11 + uVar8;
              uVar9 = uVar8;
              do {
                uVar18 = *(undefined8 *)puVar11;
                uVar19 = *(undefined8 *)(puVar11 + 4);
                puVar11 = puVar11 + 8;
                uVar9 = uVar9 - 8;
                *(undefined8 *)puVar10 = uVar18;
                *(undefined8 *)(puVar10 + 4) = uVar19;
                puVar10 = puVar10 + 8;
              } while (uVar9 != 0);
              uVar9 = uVar8;
              if (uVar8 != param_5) goto LAB_003a6762;
            }
            local_38 = puVar13;
            if (0 < (int)param_5) {
              if ((param_5 < 8) || ((param_1 < puVar13 + param_5 && (puVar13 < param_1 + param_5))))
              {
                uVar9 = 0;
              }
              else {
                local_38 = puVar13 + uVar8;
                uVar9 = uVar8;
                puVar11 = param_1;
                do {
                  uVar18 = *(undefined8 *)puVar13;
                  uVar19 = *(undefined8 *)(puVar13 + 4);
                  puVar13 = puVar13 + 8;
                  uVar9 = uVar9 - 8;
                  *(undefined8 *)puVar11 = uVar18;
                  *(undefined8 *)(puVar11 + 4) = uVar19;
                  puVar11 = puVar11 + 8;
                } while (uVar9 != 0);
                uVar9 = uVar8;
                if (uVar8 == param_5) goto LAB_003a67dc;
              }
              iVar16 = param_5 - uVar9;
              puVar11 = param_1 + uVar9;
              puVar10 = local_38;
              do {
                local_38 = puVar10 + 1;
                iVar16 = iVar16 + -1;
                *puVar11 = *puVar10;
                puVar11 = puVar11 + 1;
                puVar10 = local_38;
              } while (iVar16 != 0);
            }
          }
        }
      }
LAB_003a67dc:
      param_1 = param_1 + param_5 * 2;
      if (0 < iVar6 && 0 < (int)param_5) {
        iVar16 = 0;
        uVar9 = 0;
        bVar4 = false;
        do {
          uVar17 = param_5;
          puVar11 = local_2c + 3;
          puVar10 = local_2c;
          do {
            bVar4 = !bVar4;
            if (bVar4) {
              uVar9 = (uint)(byte)*local_38;
              local_38 = (ushort *)((int)local_38 + 1);
            }
            cVar3 = (char)uVar9;
            uVar9 = uVar9 << 4;
            uVar1 = (int)cVar3 >> 4;
            iVar12 = (int)*(short *)(param_6 + (char)*puVar11 * 4) * (int)(short)param_1[-param_5] +
                     (int)*(short *)(param_6 + (char)*puVar11 * 4 + 2) *
                     (int)(short)param_1[param_5 * -2];
            uVar5 = *(ushort *)(&DAT_000d5308 + (uVar1 & 0xf) * 2);
            iVar12 = uVar1 * *puVar10 + ((int)(iVar12 + ((uint)(iVar12 >> 0x1f) >> 0x18)) >> 8);
            uVar2 = SignedSaturate(iVar12,0xf);
            SignedDoesSaturate(iVar12,0xf);
            *param_1 = (ushort)uVar2;
            param_1 = param_1 + 1;
            uVar14 = 0x10;
            if (0x10 < (uint)uVar5 * (uint)*puVar10 >> 8) {
              uVar14 = (ushort)((uint)uVar5 * (uint)*puVar10 >> 8);
            }
            *puVar10 = uVar14;
            uVar17 = uVar17 - 1;
            puVar11 = (ushort *)((int)puVar11 + 1);
            puVar10 = puVar10 + 1;
          } while (uVar17 != 0);
          iVar16 = iVar16 + 1;
        } while (iVar16 != iVar6);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar7);
  }
  return;
}


// ==== 003a4f10  FUN_003a4f10  size=232

undefined4 * FUN_003a4f10(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  
  puVar3 = param_1 + 2;
  *(undefined1 *)(param_1 + 1) = param_2;
  *param_1 = &PTR_FUN_003a5044_1_0058c928;
  *puVar3 = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  uVar1 = FUN_003a6d38(auStack_14,auStack_18,auStack_1c);
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",
               "ovrAudio_GetVersion: %s",uVar1);
  local_30 = 0x800000014;
  uStack_28 = 0x3c00000bb80;
  local_20 = 0;
  if ((*(char *)(param_1 + 1) != '\0') && (iVar2 = thunk_FUN_003a7680(puVar3,&local_30), iVar2 != 0)
     ) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",
                 "%s:%d: Invariant failure (%s).ovrAudio_CreateContext failed. Check caller.",
                 "arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",0x3e,
                 "ovrAudio_CreateContext(&AudioContext, &config) == ovrSuccess");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = FUN_003a6d20(0x3c0);
  param_1[4] = uVar1;
  uVar1 = FUN_003a6d20(0x780);
  param_1[5] = uVar1;
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp","Input: %p  Output: %p"
               ,param_1[4]);
  if (*(char *)(param_1 + 1) != '\0') {
    iVar2 = FUN_003a95ac(*puVar3,48000,0x3c0,1,1,param_1 + 3);
    if (iVar2 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",
                   "%s:%d: Invariant failure (%s).ovrAudio_CreateAmbisonicStream failed. Check caller."
                   ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",0x4f,
                   "ovrAudio_CreateAmbisonicStream( AudioContext, PLAY_SAMPLE_RATE, PLAY_SAMPLES, ovrAudioAmbisonicFormat_AmbiX, 1, &AmbiXFormatStream) == ovrSuccess"
                  );
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar1 = FUN_003a6d20(0xf00);
    param_1[6] = uVar1;
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",
               "ovrAudio_Init complete");
  return param_1;
}


// ==== 003a5044  FUN_003a5044  size=62

undefined4 * FUN_003a5044(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_003a5044_1_0058c928;
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/Audio3dIO.cpp",
               "virtual AudioLibrary::OVRAudio3dIO::~OVRAudio3dIO()");
  FUN_003a6d2c(param_1[4]);
  FUN_003a6d2c(param_1[5]);
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_003a6d2c(param_1[6]);
    FUN_003a966c(param_1[3]);
    FUN_003a86a4(param_1[2]);
  }
  return param_1;
}


// ==== 003a51ec  FUN_003a51ec  size=76

int * FUN_003a51ec(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  *param_1 = (int)&PTR_FUN_003a51ec_1_0058c96c;
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",
               "virtual AudioLibrary::AudioEngine::~AudioEngine()");
  (**(code **)(*param_1 + 0x10))(param_1);
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x3d1));
  piVar1 = (int *)param_1[0x3ce];
  if (param_1 + 0x3ca == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_003a522e;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_003a522e:
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 1));
  return param_1;
}


// ==== 003a57bc  FUN_003a57bc  size=310

void FUN_003a57bc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_30;
  char local_2c;
  uint local_28;
  int iStack_24;
  int local_20;
  int local_1c;
  
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",
               "virtual void AudioLibrary::AudioEngine::DisablePlayer()");
  local_2c = '\x01';
  local_30 = param_1 + 4;
  std::__ndk1::mutex::lock();
  if (*(char *)(param_1 + 0xf40) != '\0') {
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",
                 "Setting ShuttingDown.");
    *(undefined1 *)(param_1 + 0xf41) = 1;
    std::__ndk1::chrono::steady_clock::now();
    local_20 = local_28 + 1500000000;
    local_1c = iStack_24 + (uint)(0xa697d0ff < local_28);
    do {
      if (*(char *)(param_1 + 0xf42) != '\0') goto LAB_003a5846;
      iVar1 = FUN_00217d6c(param_1 + 0xf44,&local_30,&local_20);
    } while (iVar1 != 1);
    if (*(char *)(param_1 + 0xf42) == '\0') {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",
                   "Couldn\'t disable audio player after waiting for %lld milliseconds.Proceeding with shutdown."
                   ,0x5dc,0);
    }
LAB_003a5846:
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp","Stopping player");
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = (**(code **)*puVar2)(puVar2,1);
      if (iVar1 != 0) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",
                     "%s:%d: Invariant failure (%s).OpenSL error on %s: %i. Check caller.",
                     "arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",0x3d,
                     "code == SL_RESULT_SUCCESS","SetPlayState",iVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
      if (iVar1 != 0) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",
                     "%s:%d: Invariant failure (%s).OpenSL error on %s: %i. Check caller.",
                     "arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioEngine.cpp",0x3d,
                     "code == SL_RESULT_SUCCESS","ClearPlay",iVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x18))();
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x18))();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x18))();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (local_2c == '\0') {
      return;
    }
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 003a368c  FUN_003a368c  size=342

undefined4 * FUN_003a368c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  *param_1 = &PTR_FUN_003a368c_1_0058c890;
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
               "virtual AudioLibrary::AudioMixer::~AudioMixer()");
  FUN_003a38e0(param_1,0);
  piVar2 = (int *)param_1[3];
  param_1[3] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)(param_1 + 300));
  FUN_001a4f26(param_1 + 0x128,param_1[0x129]);
  pbVar5 = (byte *)param_1[0x127];
  param_1[0x127] = 0;
  if (pbVar5 != (byte *)0x0) {
    iVar3 = *(int *)(pbVar5 + 0x40);
    pbVar5[0x40] = 0;
    pbVar5[0x41] = 0;
    pbVar5[0x42] = 0;
    pbVar5[0x43] = 0;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    piVar2 = *(int **)(pbVar5 + 0x2c);
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if ((*pbVar5 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + 8));
    }
    __wrap__ZdlPv(pbVar5);
  }
  pbVar5 = (byte *)(param_1 + 0x126);
  do {
    pbVar5[-0xffffffff00000008] = 0;
    pbVar5[-0xffffffff00000007] = 0;
    pbVar5[-0xffffffff00000006] = 0;
    pbVar5[-0xffffffff00000005] = 0;
    if (*(int *)(pbVar5 + -8) != 0) {
      __wrap__ZdlPv();
    }
    piVar2 = *(int **)(pbVar5 + -0x1c);
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    pbVar6 = pbVar5 + -0x48;
    if ((*pbVar6 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar5 + -0x40));
    }
    pbVar5 = pbVar6;
  } while (pbVar6 != (byte *)(param_1 + 6));
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 4));
  piVar2 = (int *)param_1[3];
  param_1[3] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar2 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return param_1;
}


// ==== 003a3aa0  FUN_003a3aa0  size=1568

void FUN_003a3aa0(int param_1,int *param_2,byte *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  int iVar17;
  bool bVar18;
  uint in_fpscr;
  uint uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  double dVar26;
  
  uVar19 = in_fpscr & 0xfffffff | (uint)(*(double *)(param_3 + 0x38) == 0.0) << 0x1e;
  if ((byte)(uVar19 >> 0x1e) == 0) {
    dVar26 = (double)FUN_004835f0();
    dVar25 = *(double *)(param_3 + 0x38);
    uVar13 = uVar19 & 0xfffffff | (uint)(dVar26 < dVar25) << 0x1f | (uint)(dVar26 == dVar25) << 0x1e
    ;
    uVar19 = uVar13 | (uint)(NAN(dVar26) || NAN(dVar25)) << 0x1c;
    bVar2 = (byte)(uVar13 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar19 >> 0x1c) & 1)) {
      pbVar12 = *(byte **)(param_3 + 8);
      if ((*param_3 & 1) == 0) {
        pbVar12 = param_3 + 1;
      }
      FUN_003a4170(param_1,param_2,pbVar12);
      return;
    }
  }
  fVar24 = *(float *)(param_3 + 0x1c);
  fVar23 = *(float *)(param_3 + 0x24);
  *(float *)(param_3 + 0x24) = fVar24;
  if (*(int *)(param_3 + 0x40) != 0) {
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc) + 8))();
    iVar11 = *(int *)(param_3 + 0x40);
    iVar14 = *(int *)(iVar11 + 0x10000);
    uVar13 = *(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + -1);
    iVar17 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 3);
    pbVar12 = Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 7;
    pbVar12[0] = 0;
    pbVar12[1] = 0;
    pbVar12[2] = 0;
    pbVar12[3] = 0;
    uVar15 = iVar14 - uVar13;
    if ((uVar15 < 0x3c0) || (uVar15 < 0x780 && (uVar13 == 0 && iVar17 == 0))) {
      FUN_0057a3f4(puVar7,0xf00);
    }
    else {
      iVar14 = 0x3bf;
      while( true ) {
        *(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + -1) = uVar13 + 1;
        *(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 3) =
             iVar17 + (uint)(0xfffffffe < uVar13);
        iVar17 = (int)*(short *)(iVar11 + (uVar13 & 0x7fff) * 2);
        uVar20 = VectorSignedToFloat(iVar17,(byte)(uVar19 >> 0x16) & 3);
        uVar15 = (iVar17 + (iVar17 >> 0xf) ^ iVar17 >> 0xf) & 0xffff;
        *puVar7 = uVar20;
        uVar13 = *(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 7);
        if ((int)*(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 7) < (int)uVar15) {
          uVar13 = uVar15;
        }
        *(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 7) = uVar13;
        if (iVar14 == 0) break;
        uVar13 = *(uint *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + -1);
        iVar17 = *(int *)(Elf32_Ehdr_00010000.e_ident_pad + iVar11 + 3);
        puVar7 = puVar7 + 1;
        iVar14 = iVar14 + -1;
      }
    }
  }
  fVar24 = fVar24 - fVar23;
  if (((int)*(uint *)(param_3 + 0x44) < 0) || (param_3[0x20] != 0)) {
    piVar8 = *(int **)(param_3 + 0x28);
    if (piVar8 != (int *)0x0) goto LAB_003a3bb2;
LAB_003a3cd8:
    bVar18 = false;
  }
  else {
    *(uint *)(param_1 + 0x498) =
         1 << (*(uint *)(param_3 + 0x44) & 0xff) | *(uint *)(param_1 + 0x498);
    param_3[0x44] = 0xff;
    param_3[0x45] = 0xff;
    param_3[0x46] = 0xff;
    param_3[0x47] = 0xff;
    piVar8 = *(int **)(param_3 + 0x28);
    if (piVar8 == (int *)0x0) goto LAB_003a3cd8;
LAB_003a3bb2:
    iVar11 = piVar8[1];
    if (piVar8[3] == 16000) {
      if (iVar11 != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                     "%s:%d: Invariant failure (%s).Can only play mono audio files at RECORD_SAMPLE_RATE. Check caller."
                     ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",0xf1,
                     "is.FxWav->audioChannels == 1");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar11 = *(int *)(param_3 + 0x34);
      iVar14 = 0;
      uVar13 = 0;
      if (iVar11 < piVar8[4]) goto LAB_003a3bdc;
      while (param_3[0x30] != 0) {
        iVar11 = 0;
        param_3[0x34] = 0;
        param_3[0x35] = 0;
        param_3[0x36] = 0;
        param_3[0x37] = 0;
LAB_003a3bdc:
        do {
          uVar20 = VectorSignedToFloat((int)*(short *)(*piVar8 + iVar11 * 2),
                                       (byte)(uVar19 >> 0x16) & 3);
          iVar11 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          *(undefined4 *)(iVar11 + uVar13 * 0xc) = uVar20;
          iVar11 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          *(undefined4 *)(iVar11 + uVar13 * 0xc + 4) = uVar20;
          iVar17 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          iVar11 = uVar13 * 0xc;
          uVar13 = uVar13 + 1;
          *(undefined4 *)(iVar17 + iVar11 + 8) = uVar20;
          iVar11 = *(int *)(param_3 + 0x34) + 1;
          *(int *)(param_3 + 0x34) = iVar11;
          if (uVar13 == 0x140) goto LAB_003a3cd8;
          piVar8 = *(int **)(param_3 + 0x28);
          iVar14 = iVar14 + 4;
        } while (iVar11 < piVar8[4]);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)param_3);
      piVar8 = *(int **)(param_3 + 0x2c);
      param_3[0x28] = 0;
      param_3[0x29] = 0;
      param_3[0x2a] = 0;
      param_3[0x2b] = 0;
      param_3[0x2c] = 0;
      param_3[0x2d] = 0;
      param_3[0x2e] = 0;
      param_3[0x2f] = 0;
      if (piVar8 != (int *)0x0) {
        piVar10 = piVar8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar11 = *piVar10;
          bVar18 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar18);
        *piVar10 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      param_3[0x38] = 0;
      param_3[0x39] = 0;
      param_3[0x3a] = 0;
      param_3[0x3b] = 0;
      param_3[0x3c] = 0;
      param_3[0x3d] = 0;
      param_3[0x3e] = 0;
      param_3[0x3f] = 0;
      if (uVar13 >> 6 < 0xf) {
        do {
          iVar11 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          *(undefined4 *)(iVar11 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != 0xf00);
      }
LAB_003a4048:
      bVar18 = true;
    }
    else {
      if (iVar11 == 2) {
        iVar11 = *(int *)(param_3 + 0x34);
        iVar14 = 0;
        uVar13 = 0;
        if (iVar11 < piVar8[4]) goto LAB_003a3e48;
        while (param_3[0x30] != 0) {
          iVar11 = 0;
          param_3[0x34] = 0;
          param_3[0x35] = 0;
          param_3[0x36] = 0;
          param_3[0x37] = 0;
LAB_003a3e48:
          do {
            pfVar16 = (float *)(param_4 + uVar13 * 8);
            fVar21 = (float)VectorSignedToFloat((int)*(short *)(*piVar8 + iVar11 * 4),
                                                (byte)(uVar19 >> 0x16) & 3);
            *pfVar16 = *pfVar16 + fVar23 * fVar21;
            iVar11 = uVar13 * 8;
            uVar13 = uVar13 + 1;
            fVar21 = (float)VectorSignedToFloat((int)*(short *)(**(int **)(param_3 + 0x28) +
                                                               *(int *)(param_3 + 0x34) * 4 + 2),
                                                (byte)(uVar19 >> 0x16) & 3);
            pfVar16 = (float *)(iVar11 + 4 + param_4);
            *pfVar16 = *pfVar16 + fVar23 * fVar21;
            iVar11 = *(int *)(param_3 + 0x34) + 1;
            *(int *)(param_3 + 0x34) = iVar11;
            if (uVar13 == 0x3c0) {
              return;
            }
            fVar23 = fVar24 / 960.0 + fVar23;
            piVar8 = *(int **)(param_3 + 0x28);
            iVar14 = iVar14 + 4;
          } while (iVar11 < piVar8[4]);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)param_3);
        piVar8 = *(int **)(param_3 + 0x2c);
        param_3[0x28] = 0;
        param_3[0x29] = 0;
        param_3[0x2a] = 0;
        param_3[0x2b] = 0;
        param_3[0x2c] = 0;
        param_3[0x2d] = 0;
        param_3[0x2e] = 0;
        param_3[0x2f] = 0;
        if (piVar8 != (int *)0x0) {
          piVar10 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar11 = *piVar10;
            bVar18 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar18);
          *piVar10 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 0) {
            (**(code **)(*piVar8 + 8))(piVar8);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        param_3[0x38] = 0;
        param_3[0x39] = 0;
        param_3[0x3a] = 0;
        param_3[0x3b] = 0;
        param_3[0x3c] = 0;
        param_3[0x3d] = 0;
        param_3[0x3e] = 0;
        param_3[0x3f] = 0;
        if (0xe < uVar13 >> 6) {
          return;
        }
        do {
          iVar11 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          *(undefined4 *)(iVar11 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != 0xf00);
        return;
      }
      if (iVar11 != 1) goto LAB_003a4110;
      iVar11 = *(int *)(param_3 + 0x34);
      bVar18 = true;
      iVar14 = 0;
      uVar13 = 0;
      if (iVar11 < piVar8[4]) goto LAB_003a3c6c;
      while (param_3[0x30] != 0) {
        iVar11 = 0;
        param_3[0x34] = 0;
        param_3[0x35] = 0;
        param_3[0x36] = 0;
        param_3[0x37] = 0;
LAB_003a3c6c:
        do {
          uVar20 = VectorSignedToFloat((int)*(short *)(*piVar8 + iVar11 * 2),
                                       (byte)(uVar19 >> 0x16) & 3);
          iVar17 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          iVar11 = uVar13 * 4;
          bVar18 = uVar13 < 0x3bf;
          uVar13 = uVar13 + 1;
          *(undefined4 *)(iVar17 + iVar11) = uVar20;
          iVar11 = *(int *)(param_3 + 0x34) + 1;
          *(int *)(param_3 + 0x34) = iVar11;
          if (uVar13 == 0x3c0) goto LAB_003a3f90;
          piVar8 = *(int **)(param_3 + 0x28);
          iVar14 = iVar14 + 4;
        } while (iVar11 < piVar8[4]);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((char *)param_3);
      piVar8 = *(int **)(param_3 + 0x2c);
      param_3[0x28] = 0;
      param_3[0x29] = 0;
      param_3[0x2a] = 0;
      param_3[0x2b] = 0;
      param_3[0x2c] = 0;
      param_3[0x2d] = 0;
      param_3[0x2e] = 0;
      param_3[0x2f] = 0;
      if (piVar8 != (int *)0x0) {
        piVar10 = piVar8 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar11 = *piVar10;
          bVar3 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar3);
        *piVar10 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      param_3[0x38] = 0;
      param_3[0x39] = 0;
      param_3[0x3a] = 0;
      param_3[0x3b] = 0;
      param_3[0x3c] = 0;
      param_3[0x3d] = 0;
      param_3[0x3e] = 0;
      param_3[0x3f] = 0;
      if (uVar13 >> 6 < 0xf) {
        do {
          iVar11 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
          *(undefined4 *)(iVar11 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != 0xf00);
      }
LAB_003a3f90:
      if ((*(int *)(param_3 + 0x28) != 0) &&
         (uVar19 = uVar19 & 0xfffffff | (uint)(*(double *)(param_3 + 0x38) == 0.0) << 0x1e,
         (byte)(uVar19 >> 0x1e) == 0)) {
        dVar26 = (double)FUN_004835f0();
        dVar25 = *(double *)(param_3 + 0x38);
        uVar19 = uVar19 & 0xfffffff | (uint)(dVar26 < dVar25) << 0x1f |
                 (uint)(dVar26 == dVar25) << 0x1e;
        uVar13 = uVar19 | (uint)(NAN(dVar26) || NAN(dVar25)) << 0x1c;
        bVar2 = (byte)(uVar19 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                       "Forcing fade of mono effect");
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                    ((char *)param_3);
          piVar8 = *(int **)(param_3 + 0x2c);
          iVar11 = 0;
          param_3[0x28] = 0;
          param_3[0x29] = 0;
          param_3[0x2a] = 0;
          param_3[0x2b] = 0;
          param_3[0x2c] = 0;
          param_3[0x2d] = 0;
          param_3[0x2e] = 0;
          param_3[0x2f] = 0;
          if (piVar8 != (int *)0x0) {
            piVar10 = piVar8 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar14 = *piVar10;
              bVar18 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar18);
            *piVar10 = iVar14 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar14 == 0) {
              (**(code **)(*piVar8 + 8))(piVar8);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          iVar14 = 0x3bf;
          param_3[0x38] = 0;
          param_3[0x39] = 0;
          param_3[0x3a] = 0;
          param_3[0x3b] = 0;
          param_3[0x3c] = 0;
          param_3[0x3d] = 0;
          param_3[0x3e] = 0;
          param_3[0x3f] = 0;
          do {
            iVar17 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
            fVar21 = (float)VectorSignedToFloat(iVar14,(byte)(uVar13 >> 0x16) & 3);
            fVar22 = *(float *)(iVar17 + iVar11);
            iVar17 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
            pfVar16 = (float *)(iVar17 + iVar11);
            iVar11 = iVar11 + 4;
            iVar14 = iVar14 + -1;
            *pfVar16 = (fVar22 * fVar21) / 960.0;
          } while (iVar14 != -1);
          goto LAB_003a4048;
        }
      }
    }
  }
  fVar24 = fVar24 / 960.0;
  cVar1 = '\0';
  if (param_3[0x20] != 0) {
    cVar1 = *(char *)(param_1 + 4);
  }
  if (param_3[0x20] == 0 || cVar1 == '\0') {
    pfVar16 = (float *)(param_4 + 4);
    uVar19 = 0xfffffffe;
    iVar11 = 0;
    do {
      iVar14 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
      pfVar9 = (float *)(iVar14 + iVar11);
      uVar19 = uVar19 + 2;
      iVar11 = iVar11 + 4;
      fVar21 = fVar23 * *pfVar9;
      fVar23 = fVar24 + fVar23;
      *pfVar16 = fVar21 + *pfVar16;
      pfVar16[-1] = pfVar16[-1] + fVar21;
      pfVar16 = pfVar16 + 2;
    } while (uVar19 < 0x77e);
    return;
  }
  uVar19 = *(uint *)(param_3 + 0x44);
  if (0x7fffffff < uVar19) {
    iVar11 = *(int *)(param_1 + 0x498);
    if (iVar11 == 0) {
      pbVar12 = *(byte **)(param_3 + 8);
      if ((*param_3 & 1) == 0) {
        pbVar12 = param_3 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
                   "Too many active positional streams, skipping %s",pbVar12);
      return;
    }
    bVar4 = (byte)iVar11;
    bVar5 = (byte)((uint)iVar11 >> 8);
    bVar6 = (byte)((uint)iVar11 >> 0x10);
    bVar2 = (byte)((uint)iVar11 >> 0x18);
    iVar11 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) <<
                                      1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                   bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
    *(int *)(param_3 + 0x44) = iVar11;
    *(uint *)(param_1 + 0x498) = *(uint *)(param_1 + 0x498) & ~(1 << iVar11);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x20))
              (*(int **)(param_1 + 0xc),*(undefined4 *)(param_3 + 0x44));
    uVar19 = *(uint *)(param_3 + 0x44);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
            (*(int **)(param_1 + 0xc),uVar19,*(undefined4 *)(param_3 + 0x10),
             *(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18),param_3[0x21]);
  if ((char)param_2[1] == '\0') {
    std::__ndk1::__throw_system_error(1,"unique_lock::unlock: not locked");
LAB_003a40fc:
    std::__ndk1::__throw_system_error(1,"unique_lock::lock: references null mutex");
  }
  else {
    std::__ndk1::mutex::unlock();
    *(undefined1 *)(param_2 + 1) = 0;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))
              (*(int **)(param_1 + 0xc),*(undefined4 *)(param_3 + 0x44));
    if (*param_2 == 0) goto LAB_003a40fc;
    if ((char)param_2[1] == '\0') {
      std::__ndk1::mutex::lock();
      *(undefined1 *)(param_2 + 1) = 1;
      if (-1 < (int)*(uint *)(param_3 + 0x44) && bVar18 == true) {
        *(uint *)(param_1 + 0x498) =
             1 << (*(uint *)(param_3 + 0x44) & 0xff) | *(uint *)(param_1 + 0x498);
        param_3[0x44] = 0xff;
        param_3[0x45] = 0xff;
        param_3[0x46] = 0xff;
        param_3[0x47] = 0xff;
      }
      iVar11 = 0;
      do {
        iVar14 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
        pfVar16 = (float *)(iVar14 + iVar11);
        pfVar9 = (float *)(param_4 + iVar11);
        iVar11 = iVar11 + 4;
        fVar21 = fVar23 * *pfVar16;
        fVar23 = fVar24 + fVar23;
        *pfVar9 = *pfVar9 + fVar21;
      } while (iVar11 != 0x1e00);
      return;
    }
  }
  std::__ndk1::__throw_system_error(0x23,"unique_lock::lock: already locked");
LAB_003a4110:
  FUN_004fdb80("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
               "%s:%d: Invariant failure (%s).Can only play stereo and mono audio files as sound effects. Check caller."
               ,"arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",0x128,
               "is.FxWav->audioChannels == 1");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003a4170  FUN_003a4170  size=188

void FUN_003a4170(int param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  puVar7 = (undefined4 *)(param_1 + 0x40);
  do {
    sVar3 = strlen(param_3);
    sVar6 = puVar7[-9];
    if ((*(byte *)(puVar7 + -10) & 1) == 0) {
      sVar6 = (size_t)(*(byte *)(puVar7 + -10) >> 1);
    }
    if (sVar3 == sVar6) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)(puVar7 + -10),0,(char *)0xffffffff,(uint)param_3);
      if (iVar4 == 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((char *)(puVar7 + -10));
        piVar8 = (int *)puVar7[1];
        *puVar7 = 0;
        puVar7[1] = 0;
        if (piVar8 != (int *)0x0) {
          piVar5 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 0) {
            (**(code **)(*piVar8 + 8))(piVar8);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        iVar4 = puVar7[6];
        puVar7[4] = 0;
        puVar7[5] = 0;
        puVar7[6] = 0;
        if (iVar4 != 0) {
          __wrap__ZdlPv();
        }
        if (-1 < (int)puVar7[7]) {
          *(uint *)(param_1 + 0x498) = 1 << (puVar7[7] & 0xff) | *(uint *)(param_1 + 0x498);
          puVar7[7] = 0xffffffff;
        }
        return;
      }
    }
    puVar2 = puVar7 + 8;
    puVar7 = puVar7 + 0x12;
  } while (puVar2 != (undefined4 *)(param_1 + 0x498));
  return;
}


// ==== 003a4234  FUN_003a4234  size=724

void FUN_003a4234(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  
  uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  FUN_0057a3f4(uVar2,0x3c00);
  piVar3 = *(int **)(param_3 + 0x28);
  iVar5 = piVar3[1];
  if (iVar5 == 4) {
    iVar5 = *(int *)(param_3 + 0x34);
    iVar7 = 0;
    if (iVar5 < piVar3[4]) goto LAB_003a42e8;
    while (param_3[0x30] != '\0') {
      iVar5 = 0;
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
LAB_003a42e8:
      do {
        fVar9 = *(float *)(param_3 + 0x1c);
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(*piVar3 + iVar5 * 8),
                                           (byte)(in_fpscr >> 0x16) & 3);
        iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
        *(float *)(iVar5 + iVar7) = fVar9 * fVar8 + *(float *)(iVar5 + iVar7);
        fVar9 = *(float *)(param_3 + 0x1c);
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(**(int **)(param_3 + 0x28) +
                                                          *(int *)(param_3 + 0x34) * 8 + 2),
                                           (byte)(in_fpscr >> 0x16) & 3);
        iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
        *(float *)(iVar5 + iVar7 + 4) = fVar9 * fVar8 + *(float *)(iVar5 + iVar7 + 4);
        fVar9 = *(float *)(param_3 + 0x1c);
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(**(int **)(param_3 + 0x28) +
                                                          *(int *)(param_3 + 0x34) * 8 + 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
        *(float *)(iVar5 + iVar7 + 8) = fVar9 * fVar8 + *(float *)(iVar5 + iVar7 + 8);
        fVar9 = *(float *)(param_3 + 0x1c);
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(**(int **)(param_3 + 0x28) +
                                                          *(int *)(param_3 + 0x34) * 8 + 6),
                                           (byte)(in_fpscr >> 0x16) & 3);
        iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
        *(float *)(iVar5 + iVar7 + 0xc) = fVar9 * fVar8 + *(float *)(iVar5 + iVar7 + 0xc);
        iVar5 = *(int *)(param_3 + 0x34) + 1;
        *(int *)(param_3 + 0x34) = iVar5;
        if (iVar7 == 0x3bf0) {
          return;
        }
        piVar3 = *(int **)(param_3 + 0x28);
        iVar7 = iVar7 + 0x10;
      } while (iVar5 < piVar3[4]);
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp","Finishing Effect");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_3);
    piVar3 = *(int **)(param_3 + 0x2c);
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    if (piVar3 == (int *)0x0) goto LAB_003a44fc;
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
  }
  else if (iVar5 == 2) {
    iVar7 = *(int *)(param_3 + 0x34);
    pfVar6 = (float *)(param_4 + 4);
    iVar5 = 0x3bf;
    if (iVar7 < piVar3[4]) goto LAB_003a43de;
    while (param_3[0x30] != '\0') {
      iVar7 = 0;
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
LAB_003a43de:
      do {
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(*piVar3 + iVar7 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        pfVar6[-1] = pfVar6[-1] + *(float *)(param_3 + 0x1c) * fVar8;
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(**(int **)(param_3 + 0x28) +
                                                          *(int *)(param_3 + 0x34) * 4 + 2),
                                           (byte)(in_fpscr >> 0x16) & 3);
        *pfVar6 = *pfVar6 + *(float *)(param_3 + 0x1c) * fVar8;
        iVar7 = *(int *)(param_3 + 0x34) + 1;
        *(int *)(param_3 + 0x34) = iVar7;
        if (iVar5 == 0) {
          return;
        }
        pfVar6 = pfVar6 + 2;
        piVar3 = *(int **)(param_3 + 0x28);
        iVar5 = iVar5 + -1;
      } while (iVar7 < piVar3[4]);
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp","Finishing Effect");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_3);
    piVar3 = *(int **)(param_3 + 0x2c);
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    if (piVar3 == (int *)0x0) goto LAB_003a44fc;
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
  }
  else {
    if (iVar5 != 1) {
      return;
    }
    iVar7 = *(int *)(param_3 + 0x34);
    pfVar6 = (float *)(param_4 + 4);
    iVar5 = 0x3bf;
    if (iVar7 < piVar3[4]) goto LAB_003a4282;
    while (param_3[0x30] != '\0') {
      iVar7 = 0;
      param_3[0x34] = '\0';
      param_3[0x35] = '\0';
      param_3[0x36] = '\0';
      param_3[0x37] = '\0';
LAB_003a4282:
      do {
        fVar9 = *(float *)(param_3 + 0x1c);
        fVar8 = (float)VectorSignedToFloat((int)*(short *)(*piVar3 + iVar7 * 2),
                                           (byte)(in_fpscr >> 0x16) & 3);
        pfVar6[-1] = pfVar6[-1] + fVar9 * fVar8;
        *pfVar6 = fVar9 * fVar8 + *pfVar6;
        iVar7 = *(int *)(param_3 + 0x34) + 1;
        *(int *)(param_3 + 0x34) = iVar7;
        if (iVar5 == 0) {
          return;
        }
        pfVar6 = pfVar6 + 2;
        piVar3 = *(int **)(param_3 + 0x28);
        iVar5 = iVar5 + -1;
      } while (iVar7 < piVar3[4]);
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp","Finishing Effect");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_3);
    piVar3 = *(int **)(param_3 + 0x2c);
    param_3[0x28] = '\0';
    param_3[0x29] = '\0';
    param_3[0x2a] = '\0';
    param_3[0x2b] = '\0';
    param_3[0x2c] = '\0';
    param_3[0x2d] = '\0';
    param_3[0x2e] = '\0';
    param_3[0x2f] = '\0';
    if (piVar3 == (int *)0x0) goto LAB_003a44fc;
    piVar4 = piVar3 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar5 == 0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    std::__ndk1::__shared_weak_count::__release_weak();
  }
LAB_003a44fc:
  param_3[0x38] = '\0';
  param_3[0x39] = '\0';
  param_3[0x3a] = '\0';
  param_3[0x3b] = '\0';
  param_3[0x3c] = '\0';
  param_3[0x3d] = '\0';
  param_3[0x3e] = '\0';
  param_3[0x3f] = '\0';
  return;
}


// ==== 003a452c  FUN_003a452c  size=122

/* WARNING: Control flow encountered bad instruction data */

void FUN_003a452c(undefined8 *param_1,int *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  undefined4 unaff_r7;
  int iVar4;
  undefined8 uVar5;
  
  if ((char)param_2[1] == '\0') {
    std::__ndk1::__throw_system_error(1,"unique_lock::unlock: not locked");
  }
  else {
    std::__ndk1::mutex::unlock();
    iVar4 = 0;
    *(undefined1 *)(param_2 + 1) = 0;
    (**(code **)(**(int **)((int)param_1 + 0xc) + 0x1c))();
    do {
      iVar1 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0xc))();
      pfVar3 = (float *)(param_3 + iVar4);
      pfVar2 = (float *)(iVar1 + iVar4);
      iVar4 = iVar4 + 4;
      *pfVar3 = *pfVar2 + *pfVar3;
    } while (iVar4 != 0x1e00);
    unaff_r7 = 0x1e00;
    unaff_r5 = param_3;
    if (*param_2 != 0) {
      if ((char)param_2[1] == '\0') {
        std::__ndk1::mutex::lock();
        *(undefined1 *)(param_2 + 1) = 1;
        return;
      }
      goto LAB_003a4598;
    }
  }
  std::__ndk1::__throw_system_error(1,"unique_lock::lock: references null mutex");
LAB_003a4598:
  uVar5 = std::__ndk1::__throw_system_error(0x23,"unique_lock::lock: already locked");
  *param_1 = uVar5;
  *(undefined4 *)(param_1 + 1) = extraout_r2;
  *(undefined4 *)((int)param_1 + 0xc) = extraout_r3;
  *(int *)(param_1 + 2) = unaff_r5;
  *(undefined8 **)((int)param_1 + 0x14) = param_1;
  *(undefined4 *)(param_1 + 3) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 003a45b0  FUN_003a45b0  size=236

byte FUN_003a45b0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  int *piVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  uint extraout_r1;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  byte bVar9;
  int *piVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 local_1e28 [7684];
  
  FUN_0057a3f4(local_1e28,0x1e00);
  piVar10 = (int *)(param_1 + 0x40);
  bVar9 = 0;
  do {
    bVar2 = *(byte *)(piVar10 + -10);
    uVar6 = piVar10[-9];
    if ((bVar2 & 1) == 0) {
      uVar6 = (uint)(bVar2 >> 1);
    }
    if (uVar6 == 1) {
      uVar13 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((uint)(piVar10 + -10),0,(char *)0xffffffff,0xa749b);
      uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) goto LAB_003a45dc;
    }
    else {
LAB_003a45dc:
      if (*piVar10 == 0) {
        if (piVar10[6] == 0) goto LAB_003a45f6;
      }
      else {
        bVar9 = bVar9 | (char)piVar10[2] == '\0';
      }
      FUN_003a3aa0(param_1,param_2,piVar10 + -10,local_1e28);
      uVar6 = extraout_r1;
    }
LAB_003a45f6:
    piVar3 = piVar10 + 8;
    piVar10 = piVar10 + 0x12;
    if (piVar3 == (int *)(param_1 + 0x498)) {
      uVar4 = (uint)*(byte *)(param_1 + 4);
      if (uVar4 != 0) {
        iVar7 = *(int *)(param_1 + 0x49c);
        if (iVar7 != 0) {
          uVar4 = *(uint *)(iVar7 + 0x28);
        }
        if (iVar7 != 0 && uVar4 != 0) {
          FUN_003a4234(param_1,uVar6,iVar7,local_1e28);
          FUN_003a452c(param_1,param_2,local_1e28);
        }
      }
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x7fff00007fff;
      pauVar5 = (undefined1 (*) [16])local_1e28;
      iVar7 = 0;
      do {
        auVar12 = *pauVar5;
        pauVar5 = pauVar5 + 1;
        puVar8 = (undefined8 *)(param_3 + iVar7);
        auVar11 = FPToFixed(auVar12,0,0,3,0x20);
        iVar7 = iVar7 + 8;
        auVar12._8_8_ = 0xffff8001ffff8001;
        auVar12._0_8_ = 0xffff8001ffff8001;
        auVar12 = VectorMax(auVar11,auVar12,4,0);
        auVar12 = VectorMin(auVar12,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4,0);
        uVar13 = VectorCopyNarrow(auVar12,4);
        *puVar8 = uVar13;
      } while (iVar7 != 0xf00);
      return bVar9;
    }
  } while( true );
}


// ==== 003a4a6c  FUN_003a4a6c  size=346

void FUN_003a4a6c(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar8 = 0;
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar2 = (char *)__wrap__Znwj(0x48);
  pcVar2[0x24] = '\0';
  pcVar2[0x25] = '\0';
  pcVar2[0x26] = '\0';
  pcVar2[0x27] = '\0';
  pcVar2[0x28] = '\0';
  pcVar2[0x29] = '\0';
  pcVar2[0x2a] = '\0';
  pcVar2[0x2b] = '\0';
  pcVar2[0x20] = '\0';
  pcVar2[0x21] = '\0';
  pcVar2[0x1c] = '\0';
  pcVar2[0x1d] = '\0';
  pcVar2[0x1e] = -0x80;
  pcVar2[0x1f] = '?';
  pcVar2[0] = '\x02';
  pcVar2[1] = '0';
  pcVar2[2] = '\0';
  pcVar2[0x2d] = '\0';
  pcVar2[0x2e] = '\0';
  pcVar2[0x2f] = '\0';
  pcVar2[0x30] = '\0';
  pcVar2[0x29] = '\0';
  pcVar2[0x2a] = '\0';
  pcVar2[0x2b] = '\0';
  pcVar2[0x2c] = '\0';
  pcVar2[0x44] = -1;
  pcVar2[0x45] = -1;
  pcVar2[0x46] = -1;
  pcVar2[0x47] = -1;
  pcVar2[0xc] = -1;
  pcVar2[0xd] = -1;
  pcVar2[0xe] = -1;
  pcVar2[0xf] = -1;
  pcVar2[0x10] = '\0';
  pcVar2[0x11] = '<';
  pcVar2[0x12] = '\x1c';
  pcVar2[0x13] = 'F';
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '<';
  pcVar2[0x16] = '\x1c';
  pcVar2[0x17] = 'F';
  pcVar2[0x18] = '\0';
  pcVar2[0x19] = '<';
  pcVar2[0x1a] = '\x1c';
  pcVar2[0x1b] = 'F';
  *(undefined4 *)(pcVar2 + 0x34) = uVar8;
  *(undefined4 *)(pcVar2 + 0x38) = uVar9;
  *(undefined4 *)(pcVar2 + 0x3c) = uVar10;
  *(undefined4 *)(pcVar2 + 0x40) = uVar11;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pcVar2);
  iVar5 = *param_2;
  iVar3 = param_2[1];
  pcVar2[0x34] = '\0';
  pcVar2[0x35] = '\0';
  pcVar2[0x36] = '\0';
  pcVar2[0x37] = '\0';
  pcVar2[0x30] = (char)param_3;
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  piVar6 = *(int **)(pcVar2 + 0x2c);
  *(int *)(pcVar2 + 0x28) = iVar5;
  *(int *)(pcVar2 + 0x2c) = iVar3;
  if (piVar6 != (int *)0x0) {
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  pcVar2[0x20] = '\0';
  pcVar2[0x21] = '\0';
  pcVar2[0x10] = '\0';
  pcVar2[0x11] = '\0';
  pcVar2[0x12] = '\0';
  pcVar2[0x13] = '\0';
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  pcVar2[0x18] = '\0';
  pcVar2[0x19] = '\0';
  pcVar2[0x1a] = '\0';
  pcVar2[0x1b] = '\0';
  *(undefined4 *)(pcVar2 + 0x1c) = param_4;
  std::__ndk1::mutex::lock();
  pbVar7 = *(byte **)(param_1 + 0x49c);
  *(char **)(param_1 + 0x49c) = pcVar2;
  if (pbVar7 != (byte *)0x0) {
    iVar3 = *(int *)(pbVar7 + 0x40);
    pbVar7[0x40] = 0;
    pbVar7[0x41] = 0;
    pbVar7[0x42] = 0;
    pbVar7[0x43] = 0;
    if (iVar3 != 0) {
      __wrap__ZdlPv();
    }
    piVar6 = *(int **)(pbVar7 + 0x2c);
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    if ((*pbVar7 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar7 + 8));
    }
    __wrap__ZdlPv(pbVar7);
  }
  std::__ndk1::mutex::unlock();
  pcVar2 = "looping ";
  if (param_3 == 0) {
    pcVar2 = "";
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/AudioLibrary/cpp/AudioMixer.cpp",
               "PlayAmbisonicWavFile: %i %ssamples %d channels.",*(undefined4 *)(*param_2 + 0x10),
               pcVar2,*(undefined4 *)(*param_2 + 4));
  return;
}


// ==== 00321140  FUN_00321140  size=50

void FUN_00321140(int param_1)

{
  undefined4 uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x24) + 0x38))(*(int **)(param_1 + 0x24),1);
  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  uVar1 = FUN_0026bba0(*(undefined4 *)(param_1 + 4),0);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Audio/AudioSystem.cpp","Got audio focus : %d",
               uVar1);
  return;
}


// ==== 0032117c  FUN_0032117c  size=34

void FUN_0032117c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x24) + 0x38))(*(int **)(param_1 + 0x24),0);
  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  FUN_0026bbe6(*(undefined4 *)(param_1 + 4));
  return;
}


// ==== 003219f4  FUN_003219f4  size=168

byte * FUN_003219f4(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  pbVar4 = *(byte **)(param_1 + 4);
  pbVar2 = param_2 + 0x28;
  pbVar1 = param_2;
  pbVar3 = param_2;
  if (pbVar2 != pbVar4) {
    do {
      if ((*pbVar3 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 8));
      }
      uVar5 = *(undefined8 *)(pbVar3 + 0x28);
      pbVar3[0x28] = 0;
      pbVar3[0x29] = 0;
      *(undefined4 *)(pbVar3 + 8) = *(undefined4 *)(pbVar3 + 0x30);
      *(undefined4 *)(pbVar3 + 0xc) = *(undefined4 *)(pbVar3 + 0x34);
      *(undefined8 *)pbVar3 = uVar5;
      if ((pbVar3[0x10] & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + 0x18));
      }
      uVar5 = *(undefined8 *)(pbVar3 + 0x38);
      pbVar1 = pbVar3 + 0x28;
      *(undefined4 *)(pbVar3 + 0x24) = *(undefined4 *)(pbVar3 + 0x4c);
      pbVar2 = pbVar3 + 0x50;
      *(undefined4 *)(pbVar3 + 0x18) = *(undefined4 *)(pbVar3 + 0x40);
      pbVar3[0x38] = 0;
      pbVar3[0x39] = 0;
      *(undefined8 *)(pbVar3 + 0x10) = uVar5;
      *(undefined8 *)(pbVar3 + 0x1c) = *(undefined8 *)(pbVar3 + 0x44);
      pbVar3 = pbVar1;
    } while (pbVar2 != pbVar4);
    pbVar2 = *(byte **)(param_1 + 4);
    if (pbVar2 == pbVar1) goto LAB_00321a90;
  }
  do {
    if ((pbVar2[-0x18] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0x10));
    }
    if ((pbVar2[-0x28] & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -0x20));
    }
    pbVar2 = pbVar2 + -0x28;
  } while (pbVar1 != pbVar2);
LAB_00321a90:
  *(byte **)(param_1 + 4) = pbVar1;
  return param_2;
}


// ==== 0039cc64  FUN_0039cc64  size=416

void FUN_0039cc64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_30 [8];
  float local_28;
  float local_24;
  
  FUN_0039b1c8(auStack_30,param_2,0,0);
  iVar2 = FUN_0039bbfe(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_0039bc0e(param_2);
    if (iVar2 == 0) {
      return;
    }
    dVar6 = 0.5;
    fVar4 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x3c) / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x40) / 3,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(longlong)(local_28 * fVar4 + 0.5);
    if (iVar2 != (int)(longlong)(local_24 * fVar5 + 0.5)) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/ShellVideoSDKRenderer/cpp/MediaFrameCopier.cpp",
                   "Non square cube face: %dx%d",iVar2);
    }
    dVar8 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = 2;
    if (iVar2 % 0x20 == 0x10) {
      dVar6 = 8.0;
      iVar2 = iVar2 + -0x10;
    }
    *(int *)(param_1 + 0x188) = iVar2;
    dVar6 = dVar6 / dVar8;
    dVar8 = dVar6;
  }
  else {
    fVar4 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x40) / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x3c) / 3,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(longlong)(local_28 * fVar5 + 0.5);
    iVar1 = (int)(longlong)(local_24 * fVar4 + 0.5);
    dVar8 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x188) = iVar2;
    uVar3 = 3;
    dVar7 = (1.0 - 1.0 / (double)*(float *)(param_2 + 0x8c)) * 0.5;
    dVar6 = 0.5 / dVar8;
    if ((int)((uint)(0.5 / dVar8 < dVar7) << 0x1f) < 0) {
      dVar6 = dVar7;
    }
    dVar8 = 0.5 / dVar9;
    if ((int)((uint)(0.5 / dVar9 < dVar7) << 0x1f) < 0) {
      dVar8 = dVar7;
    }
  }
  FUN_0039ce0c(param_1,uVar3,SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),dVar8,param_1 + 8);
  return;
}


// ==== 0039d75c  FUN_0039d75c  size=288

int * FUN_0039d75c(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  *param_1 = *param_3;
  iVar3 = param_3[1];
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = -1;
  param_1[0x2b] = -1;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x16] = iVar3;
  param_1[0x17] = iVar5;
  param_1[0x18] = iVar2;
  param_1[0x10] = 0;
  param_1[0x11] = iVar3;
  param_1[0x12] = iVar5;
  param_1[0x13] = iVar2;
  param_1[0xb] = 0;
  param_1[0xc] = iVar3;
  param_1[0xd] = iVar5;
  param_1[0xe] = iVar2;
  param_1[0x25] = 0;
  param_1[0x26] = iVar3;
  param_1[0x27] = iVar5;
  param_1[0x28] = iVar2;
  param_1[0x20] = 0;
  param_1[0x21] = iVar3;
  param_1[0x22] = iVar5;
  param_1[0x23] = iVar2;
  param_1[0x19] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0x24] = 0x3f800000;
  param_1[0x1f] = 0x3f800000;
  param_1[0x1b] = 0;
  param_1[0x1c] = iVar3;
  param_1[0x1d] = iVar5;
  param_1[0x1e] = iVar2;
  param_1[0x1a] = 0x3f800000;
  if (*param_3 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/ShellVideoSDKRenderer/cpp/MediaFrameCopy.cpp",
                 "%s:%d: Required state failure (%s). Verify expectations at call site.",
                 "arvr/apps/SystemShell/Common/ShellVideoSDKRenderer/cpp/MediaFrameCopy.cpp",0xd,
                 "swapChain");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (0 < *(int *)(*param_3 + 4)) {
    iVar5 = 0;
    iVar3 = 0;
    do {
      FUN_0039b354(&local_60,param_2,iVar5);
      *(undefined8 *)(param_1 + iVar3 + 0x16) = local_30;
      *(undefined8 *)(param_1 + iVar3 + 0x18) = uStack_28;
      *(undefined8 *)(param_1 + iVar3 + 0x12) = local_40;
      *(undefined8 *)(param_1 + iVar3 + 0x14) = uStack_38;
      *(undefined8 *)(param_1 + iVar3 + 0xe) = local_50;
      *(undefined8 *)(param_1 + iVar3 + 0x10) = uStack_48;
      param_1[iVar3 + 10] = local_60;
      param_1[iVar3 + 0xb] = iStack_5c;
      param_1[iVar3 + 0xc] = iStack_58;
      param_1[iVar3 + 0xd] = iStack_54;
      FUN_0039b1c8(&local_60,param_2,iVar5,0);
      iVar5 = iVar5 + 1;
      *(int *)((int)param_1 + iVar3 + 8) = local_60;
      *(int *)((int)param_1 + iVar3 + 0xc) = iStack_5c;
      *(int *)((int)param_1 + iVar3 + 0x10) = iStack_58;
      *(int *)((int)param_1 + iVar3 + 0x14) = iStack_54;
      iVar3 = iVar3 + 0x10;
    } while (iVar5 < *(int *)(*param_3 + 4));
  }
  return param_1;
}


// ==== 0039db34  FUN_0039db34  size=188

void FUN_0039db34(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (0 < *(int *)(param_1 + 4)) {
    iVar3 = 0;
    do {
      FUN_004fdb38("arvr/apps/SystemShell/Common/ShellVideoSDKRenderer/cpp/MediaFrameSwapChain.cpp",
                   "Creating swapchain for eye %i",iVar3);
      uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))
                        (*(int **)(param_1 + 0xc),2,0x8c43,0,param_2,param_2,1,3);
      *(undefined4 *)(param_1 + 0x10 + iVar3 * 4) = uVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  *(uint *)(param_1 + 0x20) = uVar2;
  if (0 < *(int *)(param_1 + 4)) {
    iVar3 = uVar2 << 2;
    if (uVar2 != (uVar2 & 0x3fffffff)) {
      iVar3 = -1;
    }
    iVar4 = 0;
    do {
      FUN_004fdb38("arvr/apps/SystemShell/Common/ShellVideoSDKRenderer/cpp/MediaFrameSwapChain.cpp",
                   "Creating FBO for eye %i",iVar4);
      uVar1 = __wrap__Znaj(iVar3);
      *(undefined4 *)(param_1 + 0x18 + iVar4 * 4) = uVar1;
      glGenFramebuffers(uVar2,uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  return;
}


// ==== 00299210  OneTimeInit  size=178

/* ShellVideoPlayer::OneTimeInit(AppJava_ const*, ShellConfig const&, unsigned long long,
   ISwapChainApi const&, bool) */

void ShellVideoPlayer::OneTimeInit
               (AppJava_ *param_1,ShellConfig *param_2,ulonglong param_3,ISwapChainApi *param_4,
               bool param_5)

{
  undefined1 uVar1;
  AppJava_ AVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined3 in_stack_00000005;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  uVar4 = (undefined4)param_3;
  *(ShellConfig **)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = in_stack_00000008;
  piVar3 = (int *)ovrVideo_CreateOculusVideoPlayer
                            (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),uVar4,
                             (int)(param_3 >> 0x20));
  iVar5 = *(int *)(param_1 + 0x10);
  *(int **)(param_1 + 0x10) = piVar3;
  if (iVar5 != 0) {
    (**(code **)(param_1 + 0x14))(iVar5);
    piVar3 = *(int **)(param_1 + 0x10);
  }
  (**(code **)(*piVar3 + 8))(piVar3,*(code **)(*piVar3 + 8),param_4,_param_5);
  local_20 = 0x10001;
  uStack_1c = 0x10001;
  local_14 = 0;
  local_18 = 0x3ba3d70a;
  uVar1 = FUN_0037e368(uVar4);
  uStack_1c._0_2_ = CONCAT11(uVar1,(undefined1)uStack_1c);
  uVar1 = FUN_0037e362(uVar4);
  local_20 = CONCAT13(uVar1,(undefined3)local_20);
  AVar2 = (AppJava_)FUN_0037e36e(uVar4);
  param_1[0x34] = AVar2;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),&local_20);
  if (in_stack_0000000c != 0) {
    uVar4 = FUN_0039e0c6(0,*(undefined4 *)(param_1 + 0x24),1,0,0x280,0x280);
    iVar5 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = uVar4;
    if (iVar5 != 0) {
      (**(code **)(param_1 + 0x44))();
      uVar4 = *(undefined4 *)(param_1 + 0x40);
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc4))(*(int **)(param_1 + 0x10),uVar4);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0xcc))(*(int **)(param_1 + 0x10),param_1);
  return;
}


// ==== 0022bc64  FUN_0022bc64  size=190

int FUN_0022bc64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0022dfd2();
  FUN_0019bc54(param_1 + 0xc,param_3);
  *(undefined4 *)(param_1 + 0x18) = *param_4;
  iVar2 = param_4[1];
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x20) = *param_5;
  iVar2 = param_5[1];
  *(int *)(param_1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 **)(param_1 + 0x38) = (undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xbff00000;
  *(undefined1 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 **)(param_1 + 0x54) = (undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 **)(param_1 + 0x44) = (undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  iVar2 = FUN_0022ebf4(param_2);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                 "%s:%d: Invariant failure (%s).Shaka cannot start with an invalid config.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x22);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return param_1;
}


// ==== 0022be10  FUN_0022be10  size=5272

/* WARNING: Type propagation algorithm not settling */

void FUN_0022be10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  float *pfVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uVar5;
  float *pfVar6;
  float *pfVar7;
  int ****ppppiVar8;
  int **ppiVar9;
  undefined4 *puVar10;
  int iVar11;
  int ****ppppiVar12;
  uint uVar13;
  int *****pppppiVar14;
  int *******pppppppiVar15;
  int *****pppppiVar16;
  int ******ppppppiVar17;
  int ****ppppiVar18;
  int ******ppppppiVar19;
  int *****extraout_r1;
  int *****extraout_r1_00;
  int *****extraout_r1_01;
  int *****extraout_r1_02;
  int *****extraout_r1_03;
  int *****extraout_r1_04;
  int *****extraout_r1_05;
  int *piVar20;
  int *******pppppppiVar21;
  int *piVar22;
  int ***pppiVar23;
  int ****ppppiVar24;
  int ***pppiVar25;
  int ****ppppiVar26;
  code *pcVar27;
  int ******ppppppiVar28;
  int *****pppppiVar29;
  int *******pppppppiVar30;
  int *piVar31;
  int *****pppppiVar32;
  int ******ppppppiVar33;
  int *******pppppppiVar34;
  uint uVar35;
  int ******ppppppiVar36;
  int ******ppppppiVar37;
  int **ppiVar38;
  void *pvVar39;
  int ******ppppppiVar40;
  int iVar41;
  int *******pppppppiVar42;
  int *******pppppppiVar43;
  int **ppiVar44;
  int iVar45;
  ushort *puVar46;
  int *******pppppppiVar47;
  ushort *puVar48;
  int iVar49;
  int iVar50;
  bool bVar51;
  int *****pppppiVar52;
  double dVar53;
  int ****ppppiVar54;
  undefined8 uVar55;
  double dVar56;
  ulonglong uVar57;
  uint local_39c;
  uint local_394;
  undefined1 auStack_370 [92];
  void *local_314;
  void *local_310;
  void *local_30c;
  int *****local_308;
  int *****local_304;
  int ****local_300;
  int ****ppppiStack_2fc;
  uint local_2f8;
  undefined1 local_2cc;
  undefined1 auStack_2cb [115];
  undefined1 local_258;
  float *local_24c;
  float *local_248;
  float *local_244;
  int ******local_240;
  int ******ppppppiStack_23c;
  int *****local_238;
  int *****local_234;
  int ****ppppiStack_230;
  int ****local_22c;
  int ****local_228;
  int ****local_220;
  int ****local_21c;
  char local_218;
  uint local_210 [11];
  undefined1 local_1e4;
  undefined4 local_1e3;
  undefined4 uStack_1df;
  undefined4 uStack_1db;
  undefined4 uStack_1d7;
  undefined8 local_1d3;
  undefined4 local_1c4;
  char local_1c0;
  undefined1 local_1bc [80];
  undefined1 local_16c;
  int *local_168;
  int *piStack_164;
  int ****local_160;
  int ****local_15c;
  int ****local_158;
  undefined4 local_154;
  int *******local_14c;
  int *******local_148;
  int local_144;
  int *local_140;
  int local_13c;
  int local_138;
  int *******local_134;
  int *******local_130;
  int local_12c;
  int local_128;
  int *****pppppiStack_124;
  int local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  int *******local_114;
  int *******local_110;
  int local_10c;
  int *******local_108;
  int *******local_104;
  int local_100;
  undefined1 local_fc [4];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined4 local_d9;
  undefined1 auStack_d5 [101];
  undefined1 local_70;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  FUN_0053d4e8(local_fc,"ShakaCore::Process");
  dVar53 = (double)CONCAT44(param_4,param_3);
  if (*(double *)(param_1 + 0xc) == dVar53) goto LAB_0022d1d2;
  if (-1 < (int)((uint)(*(double *)(param_1 + 0xc) < dVar53) << 0x1f)) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                 "%s:%d: Invariant failure (%s).Process called with a decreasing display time (%0.4f -> %0.4f). Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x30,
                 "predictedDisplayTimeInSeconds > lastPredictedDisplayTimeInSeconds");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*(int *)param_1[6] + 8))();
  pppppiStack_124 = *(int ******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_120 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_128 = 0;
  local_104 = (int *******)0x0;
  local_100 = 0;
  local_110 = (int *******)0x0;
  local_10c = 0;
  piVar22 = (int *)param_1[4];
  local_118 = 0x3f800000;
  local_114 = (int *******)&local_110;
  local_108 = (int *******)&local_104;
  if (piVar22 != param_1 + 3) {
    local_394 = 0;
    do {
      if (local_394 == 0xffff) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                     "%s:%d: Invariant failure (%s).Too many devices.. Check caller.",
                     "arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x3b,
                     "driverId < std::numeric_limits<uint16_t>::max()");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (**(code **)(*(int *)piVar22[2] + 8))(&local_240,(int *)piVar22[2],param_3,param_4);
      local_394 = local_394 + 1;
      if ((int *******)local_240 != &ppppppiStack_23c) {
        ppppppiVar17 = local_240;
        do {
          pppppiVar32 = ppppppiVar17[4];
          ppppiVar8 = (int ****)__wrap__Znwj(0x80);
          ppppiVar54 = ppppiVar8 + 1;
          *ppppiVar54 = (int ***)0x0;
          ppppiVar12 = ppppiVar8 + 4;
          ppppiVar8[2] = (int ***)0x0;
          *ppppiVar8 = (int ***)&DAT_0057f400;
          FUN_0022e09a(ppppiVar12,pppppiVar32);
          if (*(char *)(ppppiVar8 + 8) == '\0') {
            uVar4 = *(ushort *)ppppiVar12;
            pppppppiVar30 = (int *******)&local_104;
            pppppppiVar47 = (int *******)&local_104;
            pppppppiVar15 = local_104;
            while (pppppppiVar15 != (int *******)0x0) {
              while (pppppppiVar47 = pppppppiVar15, uVar4 < *(ushort *)((int)pppppppiVar47 + 0xe)) {
                pppppppiVar15 = (int *******)*pppppppiVar47;
                pppppppiVar30 = pppppppiVar47;
                if ((int *******)*pppppppiVar47 == (int *******)0x0) {
                  ppppppiVar40 = *pppppppiVar47;
                  goto joined_r0x0022c268;
                }
              }
              if (uVar4 <= *(ushort *)((int)pppppppiVar47 + 0xe)) break;
              pppppppiVar30 = pppppppiVar47 + 1;
              pppppppiVar15 = (int *******)*pppppppiVar30;
            }
            ppppppiVar40 = *pppppppiVar30;
joined_r0x0022c268:
            if (ppppppiVar40 == (int ******)0x0) {
              ppppppiVar40 = (int ******)__wrap__Znwj(0x14);
              *(ushort *)((int)ppppppiVar40 + 0xe) = uVar4;
              *(undefined1 *)(ppppppiVar40 + 4) = 0;
              *ppppppiVar40 = (int *****)0x0;
              ppppppiVar40[1] = (int *****)0x0;
              ppppppiVar40[2] = (int *****)pppppppiVar47;
              *pppppppiVar30 = ppppppiVar40;
              if ((int *******)*local_108 != (int *******)0x0) {
                ppppppiVar40 = *pppppppiVar30;
                local_108 = (int *******)*local_108;
              }
              FUN_001a706e(local_104,ppppppiVar40);
              local_100 = local_100 + 1;
            }
          }
          else {
            pppppppiVar47 = (int *******)&local_104;
            pppppppiVar30 = (int *******)&local_104;
            if (local_104 != (int *******)0x0) {
              pppppppiVar15 = local_104;
              do {
                while (pppppppiVar47 = pppppppiVar15,
                      *(ushort *)ppppiVar12 < *(ushort *)((int)pppppppiVar47 + 0xe)) {
                  pppppppiVar15 = (int *******)*pppppppiVar47;
                  pppppppiVar30 = pppppppiVar47;
                  if ((int *******)*pppppppiVar47 == (int *******)0x0) {
                    ppppppiVar40 = *pppppppiVar47;
                    goto joined_r0x0022c018;
                  }
                }
                if (*(ushort *)ppppiVar12 <= *(ushort *)((int)pppppppiVar47 + 0xe)) break;
                pppppppiVar30 = pppppppiVar47 + 1;
                pppppppiVar15 = (int *******)*pppppppiVar30;
              } while ((int *******)*pppppppiVar30 != (int *******)0x0);
            }
            ppppppiVar40 = *pppppppiVar30;
joined_r0x0022c018:
            if (ppppppiVar40 == (int ******)0x0) {
              ppppppiVar40 = (int ******)__wrap__Znwj(0x14);
              *(undefined1 *)(ppppppiVar40 + 4) = 0;
              uVar4 = *(ushort *)ppppiVar12;
              *ppppppiVar40 = (int *****)0x0;
              ppppppiVar40[1] = (int *****)0x0;
              ppppppiVar40[2] = (int *****)pppppppiVar47;
              *(ushort *)((int)ppppppiVar40 + 0xe) = uVar4;
              *pppppppiVar30 = ppppppiVar40;
              ppppppiVar19 = ppppppiVar40;
              if ((int *******)*local_108 != (int *******)0x0) {
                ppppppiVar19 = *pppppppiVar30;
                local_108 = (int *******)*local_108;
              }
              FUN_001a706e(local_104,ppppppiVar19);
              local_100 = local_100 + 1;
            }
            *(undefined1 *)(ppppppiVar40 + 4) = 1;
          }
          pppiVar23 = ppppiVar8[6];
          pppiVar25 = ppppiVar8[7];
          if (pppiVar25 != (int ***)0x0 || pppiVar25 < (int ***)(uint)((int ***)0xffff < pppiVar23))
          {
            FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                         "%s:%d: Invariant failure (%s).Driver set reserved bits in the id (%llx). Check caller."
                         ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x4f,
                         "(internalDevice->deviceId & kDeviceIdDriverBits) == internalDevice->deviceId"
                        );
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (pppiVar23 == (int ***)0x0 && pppiVar25 == (int ***)0x0) {
            FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                         "%s:%d: Invariant failure (%s).Driver set an invalid device id. Check caller."
                         ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x51,
                         "internalDevice->deviceId != Device::kInvalidDeviceId");
                    /* WARNING: Subroutine does not return */
            abort();
          }
          ppppiVar8[6] = (int ***)((uint)pppiVar23 | (uint)*(ushort *)(ppppiVar8 + 4) << 0x10);
          ppppiVar8[7] = (int ***)(local_394 & 0xffff | (uint)pppiVar25);
          pppppiVar32 = ppppppiVar17[4];
          pppppppiVar30 = (int *******)&local_110;
          pppppppiVar47 = (int *******)&local_110;
          if (local_110 != (int *******)0x0) {
            uVar4 = *(ushort *)pppppiVar32;
            pppppppiVar15 = local_110;
            do {
              while (pppppppiVar47 = pppppppiVar15, uVar4 < *(ushort *)(pppppppiVar47 + 4)) {
                pppppppiVar30 = pppppppiVar47;
                pppppppiVar15 = (int *******)*pppppppiVar47;
                if ((int *******)*pppppppiVar47 == (int *******)0x0) {
                  ppppppiVar40 = *pppppppiVar47;
                  goto joined_r0x0022c0d0;
                }
              }
              if (uVar4 <= *(ushort *)(pppppppiVar47 + 4)) break;
              pppppppiVar30 = pppppppiVar47 + 1;
              pppppppiVar15 = (int *******)*pppppppiVar30;
            } while ((int *******)*pppppppiVar30 != (int *******)0x0);
          }
          ppppppiVar40 = *pppppppiVar30;
joined_r0x0022c0d0:
          if (ppppppiVar40 == (int ******)0x0) {
            ppppppiVar40 = (int ******)__wrap__Znwj(0x20);
            *(ushort *)(ppppppiVar40 + 4) = *(ushort *)pppppiVar32;
            ppppppiVar40[7] = (int *****)0x0;
            ppppppiVar40[6] = (int *****)0x0;
            ppppppiVar40[5] = (int *****)(ppppppiVar40 + 6);
            *ppppppiVar40 = (int *****)0x0;
            ppppppiVar40[1] = (int *****)0x0;
            ppppppiVar40[2] = (int *****)pppppppiVar47;
            *pppppppiVar30 = ppppppiVar40;
            ppppppiVar19 = ppppppiVar40;
            if ((int *******)*local_114 != (int *******)0x0) {
              ppppppiVar19 = *pppppppiVar30;
              local_114 = (int *******)*local_114;
            }
            FUN_001a706e(local_110,ppppppiVar19);
            local_10c = local_10c + 1;
            ppppppiVar19 = ppppppiVar40 + 6;
            ppppppiVar37 = (int ******)*ppppppiVar19;
          }
          else {
            ppppppiVar19 = ppppppiVar40 + 6;
            ppppppiVar37 = (int ******)*ppppppiVar19;
          }
          ppppppiVar33 = ppppppiVar19;
          if (ppppppiVar37 == (int ******)0x0) {
LAB_0022c124:
            pppppiVar32 = *ppppppiVar33;
          }
          else {
            ppppiVar18 = (int ****)ppppiVar8[7];
            ppppppiVar33 = ppppppiVar40 + 6;
            do {
              while( true ) {
                ppppppiVar19 = ppppppiVar37;
                ppppiVar26 = ppppppiVar19[4][2];
                ppppiVar24 = ppppppiVar19[4][3];
                if (ppppiVar18 <= ppppiVar24 &&
                    (uint)(ppppiVar26 <= ppppiVar8[6]) <= (uint)((int)ppppiVar18 - (int)ppppiVar24))
                break;
                if (ppppiVar18 < ppppiVar24 ||
                    (uint)((int)ppppiVar24 - (int)ppppiVar18) < (uint)(ppppiVar8[6] <= ppppiVar26))
                goto LAB_0022c124;
                ppppppiVar33 = ppppppiVar19 + 1;
                ppppppiVar37 = (int ******)*ppppppiVar33;
                if ((int ******)*ppppppiVar33 == (int ******)0x0) goto LAB_0022c124;
              }
              ppppppiVar37 = (int ******)*ppppppiVar19;
              ppppppiVar33 = ppppppiVar19;
            } while ((int ******)*ppppppiVar19 != (int ******)0x0);
            pppppiVar32 = *ppppppiVar19;
          }
          if (pppppiVar32 == (int *****)0x0) {
            pppppiVar32 = (int *****)__wrap__Znwj(0x18);
            pppppiVar32[4] = ppppiVar12;
            pppppiVar32[5] = ppppiVar8;
            do {
              ExclusiveAccess(ppppiVar54);
              bVar51 = (bool)hasExclusiveAccess(ppppiVar54);
            } while (!bVar51);
            *ppppiVar54 = (int ***)((int)*ppppiVar54 + 1);
            pppppiVar32[2] = (int ****)ppppppiVar19;
            *pppppiVar32 = (int ****)0x0;
            pppppiVar32[1] = (int ****)0x0;
            *ppppppiVar33 = pppppiVar32;
            if ((int *****)*ppppppiVar40[5] != (int *****)0x0) {
              ppppppiVar40[5] = (int *****)*ppppppiVar40[5];
              pppppiVar32 = *ppppppiVar33;
            }
            FUN_001a706e(ppppppiVar40[6],pppppiVar32);
            ppppppiVar40[7] = (int *****)((int)ppppppiVar40[7] + 1);
          }
          pppiVar23 = ppppiVar8[0x1e];
          for (pppiVar25 = ppppiVar8[0x1d]; pppiVar25 != pppiVar23; pppiVar25 = pppiVar25 + 2) {
            ppiVar44 = *pppiVar25;
            puVar48 = (ushort *)ppiVar44[0xd];
            puVar46 = (ushort *)ppiVar44[0xe];
            if (puVar48 != puVar46) {
              ppiVar38 = pppiVar25[1];
              uVar4 = *puVar48;
              while( true ) {
                if (ppiVar38 != (int **)0x0) {
                  ppiVar9 = ppiVar38 + 1;
                  do {
                    ExclusiveAccess(ppiVar9);
                    bVar51 = (bool)hasExclusiveAccess(ppiVar9);
                  } while (!bVar51);
                  *ppiVar9 = (int *)((int)*ppiVar9 + 1);
                }
                puVar10 = (undefined4 *)__wrap__Znwj(0x14);
                puVar10[3] = ppiVar44;
                puVar10[4] = ppiVar38;
                *(ushort *)(puVar10 + 2) = uVar4;
                *puVar10 = 0;
                puVar10[1] = (uint)uVar4;
                FUN_0022e350(&local_128,puVar10);
                puVar48 = puVar48 + 1;
                if (puVar48 == puVar46) break;
                ppiVar44 = *pppiVar25;
                ppiVar38 = pppiVar25[1];
                uVar4 = *puVar48;
              }
            }
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(ppppiVar54);
            pppiVar23 = *ppppiVar54;
            bVar51 = (bool)hasExclusiveAccess(ppppiVar54);
          } while (!bVar51);
          *ppppiVar54 = (int ***)((int)pppiVar23 + -1);
          DataMemoryBarrier(0x1b);
          if (pppiVar23 == (int ***)0x0) {
            (*(code *)(*ppppiVar8)[2])(ppppiVar8);
            std::__ndk1::__shared_weak_count::__release_weak();
            ppppppiVar40 = (int ******)ppppppiVar17[1];
            if ((int ******)ppppppiVar17[1] == (int ******)0x0) goto LAB_0022c242;
LAB_0022c238:
            do {
              ppppppiVar19 = ppppppiVar40;
              ppppppiVar40 = (int ******)*ppppppiVar19;
            } while ((int ******)*ppppppiVar19 != (int ******)0x0);
          }
          else {
            ppppppiVar40 = (int ******)ppppppiVar17[1];
            if ((int ******)ppppppiVar17[1] != (int ******)0x0) goto LAB_0022c238;
LAB_0022c242:
            ppppppiVar40 = ppppppiVar17 + 2;
            ppppppiVar19 = (int ******)*ppppppiVar40;
            if ((int ******)*ppppppiVar19 != ppppppiVar17) {
              do {
                pppppiVar32 = *ppppppiVar40;
                ppppppiVar40 = (int ******)(pppppiVar32 + 2);
                ppppppiVar19 = (int ******)*ppppppiVar40;
              } while (*ppppppiVar19 != pppppiVar32);
            }
          }
          ppppppiVar17 = ppppppiVar19;
        } while ((int *******)ppppppiVar19 != &ppppppiStack_23c);
      }
      FUN_001c6500(&local_240,ppppppiStack_23c);
      piVar22 = (int *)piVar22[1];
    } while (piVar22 != param_1 + 3);
  }
  iVar45 = *param_1;
  iVar49 = param_1[1];
  iVar50 = param_1[10];
  if (iVar45 == iVar49) {
    iVar41 = 0;
  }
  else {
    iVar41 = 0;
    if (local_104 == (int *******)0x0) {
      do {
        piVar22 = *(int **)(iVar45 + 0x14);
        if (piVar22 == (int *)0x0) goto LAB_0022c338;
        while (piVar22[3] != 1) {
          piVar22 = (int *)*piVar22;
          if (piVar22 == (int *)0x0) {
            iVar41 = 0;
            goto LAB_0022c332;
          }
        }
        bVar51 = iVar50 == iVar45;
        iVar45 = iVar45 + 0x48;
        if (bVar51) {
          iVar50 = 0;
        }
      } while (iVar45 != iVar49);
    }
    else {
      do {
        piVar22 = *(int **)(iVar45 + 0x14);
        if (piVar22 == (int *)0x0) goto LAB_0022c338;
        bVar51 = true;
        do {
          iVar11 = iVar41;
          if (piVar22[3] == 1) {
            uVar4 = *(ushort *)(piVar22 + 2);
            pppppppiVar30 = local_104;
            pppppppiVar47 = (int *******)&local_104;
            do {
              pppppppiVar21 = pppppppiVar47;
              pppppppiVar43 = pppppppiVar30;
              uVar3 = *(ushort *)((int)pppppppiVar43 + 0xe);
              pppppppiVar15 = pppppppiVar43;
              if (uVar3 < uVar4) {
                pppppppiVar15 = pppppppiVar43 + 1;
              }
              pppppppiVar47 = pppppppiVar43;
              if (uVar3 < uVar4) {
                pppppppiVar47 = pppppppiVar21;
              }
              pppppppiVar30 = (int *******)*pppppppiVar15;
            } while ((int *******)*pppppppiVar15 != (int *******)0x0);
            if (((int ********)pppppppiVar47 == &local_104) ||
               (uVar4 < *(ushort *)((int)pppppppiVar47 + 0xe))) {
              if (iVar50 == iVar45) {
                iVar50 = 0;
              }
              goto joined_r0x0022c298;
            }
            if (uVar3 < uVar4) {
              pppppppiVar43 = pppppppiVar21;
            }
            bVar51 = (bool)(bVar51 & *(char *)(pppppppiVar43 + 4) != '\0');
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
        if (iVar41 == 0) {
          iVar11 = iVar45;
        }
        if (bVar51) goto LAB_0022c332;
joined_r0x0022c298:
        iVar41 = iVar11;
        iVar45 = iVar45 + 0x48;
      } while (iVar45 != iVar49);
    }
  }
LAB_0022c342:
  if (iVar50 != 0) {
    iVar41 = iVar50;
  }
  param_1[10] = iVar41;
  if (iVar41 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                 "%s:%d: Invariant failure (%s).No valid interaction mode could be found. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x65,
                 "currentInteractionMode != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  goto LAB_0022c35a;
LAB_0022ca1c:
  pppppiVar32 = ppppppiVar19[0xf];
  uVar13 = 0;
  if (ppppppiVar19[0x10] == pppppiVar32) {
    bVar51 = false;
LAB_0022cab8:
    ppppppiVar37 = (int ******)0xffffffff;
    ppppppiVar40 = (int ******)0xffffffff;
  }
  else {
    bVar1 = (float)*pppppiVar32 == 0.0;
    bVar51 = !bVar1;
    if (!bVar1) {
      pppppiVar32 = (int *****)(uint)*(byte *)(param_1 + 0x14);
    }
    if (bVar1 || pppppiVar32 == (int *****)0x0) goto LAB_0022cab8;
    ppppppiVar37 = (int ******)0xffffffff;
    ppppppiVar40 = (int ******)0xffffffff;
    if (local_148 != (int *******)0x0) {
      ppppppiVar37 = (int ******)ppppppiVar19[2];
      ppppppiVar40 = (int ******)ppppppiVar19[3];
      pppppppiVar15 = local_148;
      pppppppiVar43 = (int *******)&local_148;
      do {
        pppppppiVar42 = pppppppiVar43;
        pppppppiVar34 = pppppppiVar15;
        ppppppiVar19 = pppppppiVar34[5];
        bVar51 = (uint)(ppppppiVar37 <= pppppppiVar34[4]) <=
                 (uint)((int)ppppppiVar19 - (int)ppppppiVar40);
        pppppppiVar21 = pppppppiVar34;
        if (ppppppiVar19 <= ppppppiVar40 && bVar51) {
          pppppppiVar21 = pppppppiVar34 + 1;
        }
        pppppppiVar43 = pppppppiVar34;
        if (ppppppiVar19 <= ppppppiVar40 && bVar51) {
          pppppppiVar43 = pppppppiVar42;
        }
        pppppppiVar15 = (int *******)*pppppppiVar21;
      } while ((int *******)*pppppppiVar21 != (int *******)0x0);
      if ((int ********)pppppppiVar43 != &local_148) {
        if (ppppppiVar19 <= ppppppiVar40 &&
            (uint)(ppppppiVar37 <= pppppppiVar34[4]) <=
            (uint)((int)ppppppiVar19 - (int)ppppppiVar40)) {
          pppppppiVar34 = pppppppiVar42;
        }
        if (pppppppiVar34[5] < ppppppiVar40 ||
            (uint)((int)ppppppiVar40 - (int)pppppppiVar34[5]) <
            (uint)(pppppppiVar34[4] <= ppppppiVar37)) {
          ppppppiVar37 = pppppppiVar43[6];
          ppppppiVar40 = pppppppiVar43[7];
          pppppppiVar15 = (int *******)pppppppiVar43[1];
          if ((int *******)pppppppiVar43[1] == (int *******)0x0) {
            pppppppiVar15 = pppppppiVar43 + 2;
            pppppppiVar21 = (int *******)*pppppppiVar15;
            if ((int *******)*pppppppiVar21 != pppppppiVar43) {
              do {
                ppppppiVar19 = *pppppppiVar15;
                pppppppiVar15 = (int *******)(ppppppiVar19 + 2);
                pppppppiVar21 = (int *******)*pppppppiVar15;
              } while (*pppppppiVar21 != ppppppiVar19);
            }
          }
          else {
            do {
              pppppppiVar21 = pppppppiVar15;
              pppppppiVar15 = (int *******)*pppppppiVar21;
            } while ((int *******)*pppppppiVar21 != (int *******)0x0);
          }
          if (local_14c == pppppppiVar43) {
            local_14c = pppppppiVar21;
          }
          local_144 = local_144 + -1;
          FUN_001e8496(local_148,pppppppiVar43);
          if (pppppppiVar43 == (int *******)0x0) {
            bVar51 = true;
          }
          else {
            ppppppiVar33 = ppppppiVar17;
            ppppppiVar19 = ppppppiVar17;
            if ((int ******)*ppppppiVar17 != (int ******)0x0) {
              ppppppiVar28 = pppppppiVar43[5];
              ppppppiVar36 = (int ******)*ppppppiVar17;
              do {
                while( true ) {
                  ppppppiVar33 = ppppppiVar36;
                  ppppppiVar36 = (int ******)ppppppiVar33[5];
                  if (ppppppiVar36 < ppppppiVar28 ||
                      (uint)((int)ppppppiVar28 - (int)ppppppiVar36) <
                      (uint)(ppppppiVar33[4] <= pppppppiVar43[4])) break;
                  ppppppiVar19 = ppppppiVar33;
                  ppppppiVar36 = (int ******)*ppppppiVar33;
                  if ((int ******)*ppppppiVar33 == (int ******)0x0) goto LAB_0022d020;
                }
                if (ppppppiVar28 < ppppppiVar36 ||
                    (uint)((int)ppppppiVar36 - (int)ppppppiVar28) <
                    (uint)(pppppppiVar43[4] <= ppppppiVar33[4])) {
                  if (ppppppiVar33 != (int ******)0x0) {
                    __wrap__ZdlPv(pppppppiVar43);
                    bVar51 = true;
                    goto LAB_0022cac0;
                  }
                  break;
                }
                ppppppiVar19 = ppppppiVar33 + 1;
                ppppppiVar36 = (int ******)*ppppppiVar19;
              } while ((int ******)*ppppppiVar19 != (int ******)0x0);
            }
LAB_0022d020:
            *pppppppiVar43 = (int ******)0x0;
            pppppppiVar43[1] = (int ******)0x0;
            pppppppiVar43[2] = ppppppiVar33;
            *ppppppiVar19 = (int *****)pppppppiVar43;
            if (*(int *)param_1[0x15] != 0) {
              param_1[0x15] = *(int *)param_1[0x15];
              pppppppiVar43 = (int *******)*ppppppiVar19;
            }
            FUN_001a706e(param_1[0x16],pppppppiVar43);
            bVar51 = true;
            param_1[0x17] = param_1[0x17] + 1;
          }
          goto LAB_0022cac0;
        }
      }
      bVar51 = true;
      goto LAB_0022cab8;
    }
  }
LAB_0022cac0:
  local_244 = (float *)0x0;
  pppppiVar52 = pppppppiVar47[4][8];
  pppppiVar32 = pppppppiVar47[4][9];
  local_24c = (float *)0x0;
  local_248 = (float *)0x0;
  if (pppppiVar32 == pppppiVar52) {
    local_39c = 0xffffffff;
    if (pppppiVar52 != pppppiVar32) goto LAB_0022cd46;
  }
  else {
    uVar35 = 0;
    local_39c = 0xffffffff;
    pppppiVar29 = (int *****)0x0;
    do {
      pcVar27 = *(code **)(*(int *)param_1[6] + 0xc);
      (*pcVar27)(&local_308,(int *)param_1[6],pppppiVar52[uVar35 * 2],pcVar27,ppppppiVar37);
      if (local_248 < local_244) {
        *local_248 = 0.0;
        *local_248 = (float)local_308;
        local_248[1] = 0.0;
        local_248[1] = (float)local_304;
        local_248[2] = 0.0;
        local_248[2] = (float)local_300;
        local_248 = local_248 + 3;
      }
      else {
        FUN_0022e590(&local_24c,&local_308);
        if (local_308 != (int *****)0x0) {
          local_304 = local_308;
          __wrap__ZdlPv();
        }
      }
      piVar20 = (int *)local_248[-3];
      if (piVar20 != (int *)local_248[-2]) {
        if ((int ******)*piVar20 == ppppppiVar37 && (int ******)piVar20[1] == ppppppiVar40) {
          ppppiVar12 = pppppiVar52[uVar35 * 2];
          memcpy(auStack_370,piVar20,0x58);
          local_314 = (void *)__wrap__Znwj(0x58);
          pvVar39 = (void *)((int)local_314 + 0x58);
          local_30c = pvVar39;
          memcpy(local_314,auStack_370,0x58);
          local_310 = pvVar39;
          (*(code *)(*ppppiVar12)[4])(&local_308,ppppiVar12,&local_314);
          uVar13 = local_2f8;
          ppppiVar18 = ppppiStack_2fc;
          ppppiVar12 = local_300;
          pppppiVar32 = local_308;
          local_70 = local_2cc;
          memcpy(&local_f8,auStack_2cb,0x73);
          uVar5 = local_258;
          ppppiVar24 = local_228;
          if (local_314 != (void *)0x0) {
            local_310 = local_314;
            __wrap__ZdlPv();
            ppppiVar24 = local_228;
          }
        }
        else {
          (*(code *)(*pppppiVar52[uVar35 * 2])[4])(&local_308);
          uVar13 = local_2f8;
          ppppiVar18 = ppppiStack_2fc;
          ppppiVar12 = local_300;
          pppppiVar32 = local_308;
          local_70 = local_2cc;
          memcpy(&local_f8,auStack_2cb,0x73);
          uVar5 = local_258;
          ppppiVar24 = local_228;
        }
        if (((float)pppppiVar29 < (float)pppppiVar32) || (local_228 = ppppiVar24, local_218 == '\0')
           ) {
          local_22c = pppppiVar52[uVar35 * 2];
          local_228 = pppppiVar52[uVar35 * 2 + 1];
          if (local_228 != (int ****)0x0) {
            ppppiVar26 = local_228 + 1;
            do {
              ExclusiveAccess(ppppiVar26);
              bVar1 = (bool)hasExclusiveAccess(ppppiVar26);
            } while (!bVar1);
            *ppppiVar26 = (int ***)((int)*ppppiVar26 + 1);
          }
          if (ppppiVar24 != (int ****)0x0) {
            ppppiVar26 = ppppiVar24 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(ppppiVar26);
              pppiVar23 = *ppppiVar26;
              bVar1 = (bool)hasExclusiveAccess(ppppiVar26);
            } while (!bVar1);
            *ppppiVar26 = (int ***)((int)pppiVar23 + -1);
            DataMemoryBarrier(0x1b);
            if (pppiVar23 == (int ***)0x0) {
              (*(code *)(*ppppiVar24)[2])(ppppiVar24);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          if (local_218 == '\0') {
            local_218 = '\x01';
          }
          local_1d3 = local_e8;
          local_1e3 = local_f8;
          uStack_1df = uStack_f4;
          uStack_1db = uStack_f0;
          uStack_1d7 = uStack_ec;
          local_1e4 = local_70;
          local_1c4 = local_d9;
          if (local_1c0 == '\0') {
            local_1c0 = '\x01';
          }
          local_220 = ppppiVar12;
          local_21c = ppppiVar18;
          local_210[0] = uVar13;
          memcpy(local_1bc,auStack_d5,0x50);
          pppppiVar29 = pppppiVar32;
          local_39c = uVar35;
          local_16c = uVar5;
        }
      }
      uVar35 = uVar35 + 1;
      pppppiVar52 = pppppppiVar47[4][8];
      pppppiVar32 = pppppppiVar47[4][9];
      uVar13 = (int)pppppiVar32 - (int)pppppiVar52 >> 3;
    } while (uVar35 < uVar13);
    if (pppppiVar52 != pppppiVar32) {
LAB_0022cd46:
      ppppiVar12 = local_228;
      ppppiVar18 = local_228;
      if (local_22c == (int ****)0x0) {
        local_22c = pppppiVar32[-2];
        ppppiVar18 = pppppiVar32[-1];
        if (ppppiVar18 != (int ****)0x0) {
          ppppiVar24 = ppppiVar18 + 1;
          do {
            ExclusiveAccess(ppppiVar24);
            bVar1 = (bool)hasExclusiveAccess(ppppiVar24);
          } while (!bVar1);
          *ppppiVar24 = (int ***)((int)*ppppiVar24 + 1);
        }
        local_39c = uVar13 - 1;
        if (local_228 != (int ****)0x0) {
          ppppiVar24 = local_228 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(ppppiVar24);
            pppiVar23 = *ppppiVar24;
            bVar1 = (bool)hasExclusiveAccess(ppppiVar24);
          } while (!bVar1);
          *ppppiVar24 = (int ***)((int)pppiVar23 + -1);
          DataMemoryBarrier(0x1b);
          if (pppiVar23 == (int ***)0x0) {
            pppiVar23 = *local_228;
            local_228 = ppppiVar18;
            (*(code *)pppiVar23[2])(ppppiVar12);
            std::__ndk1::__shared_weak_count::__release_weak();
            ppppiVar18 = local_228;
          }
        }
      }
      local_228 = ppppiVar18;
      pfVar2 = local_24c;
      uVar13 = ((int)local_248 - (int)local_24c >> 2) * -0x55555555;
      if (uVar13 < local_39c || uVar13 - local_39c == 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
      }
      if (local_168 != (int *)0x0) {
        piStack_164 = local_168;
        __wrap__ZdlPv();
      }
      local_168 = (int *)pfVar2[local_39c * 3];
      piStack_164 = (int *)pfVar2[local_39c * 3 + 1];
      local_160 = (int ****)pfVar2[local_39c * 3 + 2];
      pfVar2[local_39c * 3] = 0.0;
      pfVar2[local_39c * 3 + 1] = 0.0;
      pfVar2[local_39c * 3 + 2] = 0.0;
    }
  }
  ppppppiVar40 = (int ******)0x0;
  if (bVar51) {
    ppppppiVar19 = (int ******)*ppppppiVar17;
    ppppiVar18 = local_220;
    ppppiVar12 = local_21c;
    if (local_218 == '\0') {
      ppppiVar12 = (int ****)0xffffffff;
      ppppiVar18 = (int ****)0xffffffff;
    }
    if (ppppppiVar19 == (int ******)0x0) {
LAB_0022ce0a:
      if (ppppiVar18 != (int ****)0xffffffff || ppppiVar12 != (int ****)0xffffffff)
      goto LAB_0022ce1a;
    }
    else {
      pppppiVar32 = pppppppiVar47[4][2];
      ppppppiVar33 = (int ******)pppppppiVar47[4][3];
      ppppppiVar37 = ppppppiVar17;
      ppppppiVar40 = ppppppiVar19;
      do {
        ppppppiVar28 = (int ******)ppppppiVar40[5];
        bVar51 = (uint)(pppppiVar32 <= ppppppiVar40[4]) <=
                 (uint)((int)ppppppiVar28 - (int)ppppppiVar33);
        ppppppiVar36 = ppppppiVar40;
        if (ppppppiVar28 <= ppppppiVar33 && bVar51) {
          ppppppiVar36 = ppppppiVar40 + 1;
        }
        if (ppppppiVar28 > ppppppiVar33 || !bVar51) {
          ppppppiVar37 = ppppppiVar40;
        }
        ppppppiVar40 = (int ******)*ppppppiVar36;
      } while ((int ******)*ppppppiVar36 != (int ******)0x0);
      if (ppppppiVar37 == ppppppiVar17) goto LAB_0022ce0a;
      pppppiVar52 = ppppppiVar37[4];
      ppppppiVar40 = (int ******)ppppppiVar37[5];
      if (ppppppiVar33 <= ppppppiVar40 &&
          (uint)(pppppiVar52 <= pppppiVar32) <= (uint)((int)ppppppiVar33 - (int)ppppppiVar40))
      goto LAB_0022ce0a;
      pppppiVar32 = (int *****)((uint)ppppiVar12 ^ 0xffffffff);
      bVar51 = pppppiVar32 == (int *****)0x0;
      uVar13 = 0;
      if (ppppiVar18 != (int ****)0xffffffff || !bVar51) {
        pppppiVar32 = ppppppiVar37[6];
        pppppiVar52 = ppppppiVar37[7];
        ppppppiVar37 = (int ******)((uint)pppppiVar32 ^ (uint)ppppiVar18);
        uVar13 = (uint)pppppiVar52 ^ (uint)ppppiVar12;
      }
      if (ppppiVar18 == (int ****)0xffffffff && bVar51 ||
          ppppppiVar37 == (int ******)0x0 && uVar13 == 0) goto LAB_0022cf62;
      if (pppppiVar32 != (int *****)0xffffffff || pppppiVar52 != (int *****)0xffffffff) {
        (**(code **)(*(int *)param_1[6] + 0x14))();
      }
LAB_0022ce1a:
      pcVar27 = *(code **)(*(int *)param_1[6] + 0x10);
      (*pcVar27)((int *)param_1[6],pcVar27,ppppiVar18,ppppiVar12);
      ppppppiVar19 = (int ******)*ppppppiVar17;
    }
    ppppppiVar33 = pppppppiVar47[4];
    ppppppiVar40 = ppppppiVar17;
    ppppppiVar37 = ppppppiVar17;
    if (ppppppiVar19 == (int ******)0x0) {
LAB_0022cebe:
      pppppiVar32 = *ppppppiVar40;
    }
    else {
      pppppiVar32 = ppppppiVar33[3];
      do {
        while( true ) {
          ppppppiVar37 = ppppppiVar19;
          pppppiVar52 = ppppppiVar37[5];
          if (pppppiVar32 <= pppppiVar52 &&
              (uint)(ppppppiVar37[4] <= ppppppiVar33[2]) <=
              (uint)((int)pppppiVar32 - (int)pppppiVar52)) break;
          if (pppppiVar32 < pppppiVar52 ||
              (uint)((int)pppppiVar52 - (int)pppppiVar32) <
              (uint)(ppppppiVar33[2] <= ppppppiVar37[4])) goto LAB_0022cebe;
          ppppppiVar40 = ppppppiVar37 + 1;
          ppppppiVar19 = (int ******)*ppppppiVar40;
          if ((int ******)*ppppppiVar40 == (int ******)0x0) goto LAB_0022cebe;
        }
        ppppppiVar40 = ppppppiVar37;
        ppppppiVar19 = (int ******)*ppppppiVar37;
      } while ((int ******)*ppppppiVar37 != (int ******)0x0);
      pppppiVar32 = *ppppppiVar37;
    }
    if (pppppiVar32 == (int *****)0x0) {
      pppppiVar32 = (int *****)__wrap__Znwj(0x20);
      pppppiVar52 = ppppppiVar33[3];
      pppppiVar32[4] = (int ****)ppppppiVar33[2];
      pppppiVar32[5] = (int ****)pppppiVar52;
      pppppiVar32[6] = (int ****)0x0;
      pppppiVar32[7] = (int ****)0x0;
      *pppppiVar32 = (int ****)0x0;
      pppppiVar32[1] = (int ****)0x0;
      pppppiVar32[2] = (int ****)ppppppiVar37;
      *ppppppiVar40 = pppppiVar32;
      pppppiVar52 = pppppiVar32;
      if (*(int *)param_1[0x15] != 0) {
        param_1[0x15] = *(int *)param_1[0x15];
        pppppiVar52 = *ppppppiVar40;
      }
      FUN_001a706e(param_1[0x16],pppppiVar52);
      param_1[0x17] = param_1[0x17] + 1;
    }
    pppppiVar32[6] = ppppiVar18;
    pppppiVar32[7] = ppppiVar12;
  }
LAB_0022cf62:
  pfVar7 = local_24c;
  pfVar2 = local_248;
  if (local_24c != (float *)0x0) {
    while (pfVar6 = pfVar2, pfVar6 != pfVar7) {
      pfVar2 = pfVar6 + -3;
      if (*pfVar2 != 0.0) {
        pfVar6[-2] = *pfVar2;
        __wrap__ZdlPv();
      }
    }
    local_248 = pfVar7;
    __wrap__ZdlPv(local_24c);
  }
LAB_0022c50a:
  if (((local_1c0 != '\0') && (iVar50 = (*(code *)(*local_22c)[6])(), iVar50 != 0)) &&
     (pppppppiVar47[4][0x10] != pppppppiVar47[4][0xf])) {
    iVar50 = (*(code *)(*local_22c)[7])(local_22c,local_210);
    pppppiVar32 = pppppppiVar47[4][0xf];
    if (pppppppiVar47[4][0x10] == pppppiVar32) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    pppppiVar52 = (int *****)0x0;
    if (iVar50 != 0) {
      pppppiVar52 = (int *****)0x3f800000;
    }
    *pppppiVar32 = (int ****)pppppiVar52;
  }
  uVar57 = ZEXT48(&local_140);
  dVar56 = dVar53;
  FUN_0022d564(&local_308,param_1,pppppppiVar47[4]);
  if (local_238 != (int *****)0x0) {
    local_234 = local_238;
    __wrap__ZdlPv();
  }
  pppppiVar52 = pppppiStack_124;
  local_238 = local_308;
  local_234 = local_304;
  ppppiStack_230 = local_300;
  ppppppiVar19 = pppppppiVar47[4];
  pppppiVar32 = local_304;
  if (pppppiStack_124 != (int *****)0x0) {
    pppppiVar29 = (int *****)(uint)*(ushort *)ppppppiVar19;
    uVar13 = (int)pppppiStack_124 - ((uint)pppppiStack_124 >> 1 & 0x55555555);
    uVar13 = (uVar13 & 0x33333333) + (uVar13 >> 2 & 0x33333333);
    pppppiVar32 = (int *****)0x1010101;
    uVar13 = (uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar13 < 2) {
      pppppiVar14 = (int *****)((int)pppppiStack_124 - 1U & (uint)pppppiVar29);
    }
    else {
      pppppiVar14 = pppppiVar29;
      if (pppppiStack_124 <= pppppiVar29) {
        FUN_0057a3fc(pppppiVar29,pppppiStack_124,local_300,&local_22c,dVar56,uVar57);
        pppppiVar32 = extraout_r1_01;
        pppppiVar14 = extraout_r1_01;
      }
    }
    puVar10 = *(undefined4 **)(local_128 + (int)pppppiVar14 * 4);
    if (puVar10 != (undefined4 *)0x0) {
      ppppppiVar40 = (int ******)*puVar10;
    }
    if (puVar10 != (undefined4 *)0x0 && ppppppiVar40 != (int ******)0x0) {
      if (uVar13 < 2) {
        do {
          if (ppppppiVar40[1] == pppppiVar29) {
            pppppiVar32 = (int *****)(uint)*(ushort *)(ppppppiVar40 + 2);
            ppppppiVar37 = ppppppiVar40;
            if (pppppiVar32 == pppppiVar29) goto LAB_0022caa6;
          }
          else {
            pppppiVar32 = (int *****)((uint)ppppppiVar40[1] & (int)pppppiVar52 - 1U);
            if (pppppiVar32 != pppppiVar14) break;
          }
          ppppppiVar40 = (int ******)*ppppppiVar40;
        } while (ppppppiVar40 != (int ******)0x0);
      }
      else {
        do {
          pppppiVar16 = ppppppiVar40[1];
          if (pppppiVar16 == pppppiVar29) {
            ppppppiVar37 = ppppppiVar40;
            if ((int *****)(uint)*(ushort *)(ppppppiVar40 + 2) == pppppiVar29) goto LAB_0022caa6;
          }
          else {
            if (pppppiVar52 <= pppppiVar16) {
              FUN_0057a3fc(pppppiVar16,pppppiVar52);
              pppppiVar16 = extraout_r1_05;
              pppppiVar32 = extraout_r1_05;
            }
            if (pppppiVar16 != pppppiVar14) break;
          }
          ppppppiVar40 = (int ******)*ppppppiVar40;
        } while (ppppppiVar40 != (int ******)0x0);
      }
    }
  }
  ppppppiVar37 = (int ******)0x0;
LAB_0022c636:
  ppppppiVar40 = (int ******)0x0;
  goto LAB_0022c638;
  while ((int *****)(uint)*(ushort *)(ppppppiVar40 + 2) == pppppiVar29) {
LAB_0022caa6:
    ppppppiVar40 = (int ******)*ppppppiVar40;
    if (ppppppiVar40 == (int ******)0x0) goto LAB_0022c636;
  }
LAB_0022c638:
  if (ppppppiVar40 != ppppppiVar37) {
    do {
      pppppiVar52 = ppppppiVar37[3];
      pppppiVar29 = ppppppiVar37[4];
      if (pppppiVar29 != (int *****)0x0) {
        pppppiVar32 = pppppiVar29 + 1;
        do {
          ExclusiveAccess(pppppiVar32);
          bVar51 = (bool)hasExclusiveAccess(pppppiVar32);
        } while (!bVar51);
        *pppppiVar32 = (int ****)((int)*pppppiVar32 + 1);
      }
      pppppiVar32 = pppppppiVar47[4][5];
      if (pppppiVar32 != pppppppiVar47[4][6]) {
        uVar55 = FUN_0022d8d4(pppppiVar52);
        pppppiVar32 = (int *****)((ulonglong)uVar55 >> 0x20);
        if ((int)uVar55 != 0) {
          FUN_0022db24(&local_15c,local_158,pppppiVar52[0x10],pppppiVar52[0x11]);
          pppppiVar32 = extraout_r1_02;
        }
      }
      if (pppppiVar29 != (int *****)0x0) {
        pppppiVar52 = pppppiVar29 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(pppppiVar52);
          pppppiVar32 = (int *****)*pppppiVar52;
          bVar51 = (bool)hasExclusiveAccess(pppppiVar52);
        } while (!bVar51);
        *pppppiVar52 = (int ****)((int)pppppiVar32 + -1);
        DataMemoryBarrier(0x1b);
        if (pppppiVar32 == (int *****)0x0) {
          (*(code *)(*pppppiVar29)[2])(pppppiVar29);
          std::__ndk1::__shared_weak_count::__release_weak();
          pppppiVar32 = extraout_r1_03;
        }
      }
      ppppppiVar37 = (int ******)*ppppppiVar37;
    } while (ppppppiVar37 != ppppppiVar40);
    ppppppiVar19 = pppppppiVar47[4];
  }
  pppppppiVar43 = (int *******)&local_130;
  pppppppiVar15 = (int *******)&local_130;
  if (local_130 != (int *******)0x0) {
    pppppppiVar21 = local_130;
    do {
      while (pppppppiVar43 = pppppppiVar21,
            pppppiVar32 = (int *****)(uint)*(ushort *)(pppppppiVar43 + 4),
            (int *****)(uint)*(ushort *)ppppppiVar19 < pppppiVar32) {
        pppppppiVar21 = (int *******)*pppppppiVar43;
        pppppppiVar15 = pppppppiVar43;
        if ((int *******)*pppppppiVar43 == (int *******)0x0) {
          ppppppiVar40 = *pppppppiVar43;
          pppppiVar32 = (int *****)0x0;
          goto joined_r0x0022c6f4;
        }
      }
      if ((int *****)(uint)*(ushort *)ppppppiVar19 <= pppppiVar32) break;
      pppppppiVar15 = pppppppiVar43 + 1;
      pppppiVar32 = (int *****)0x0;
      pppppppiVar21 = (int *******)*pppppppiVar15;
    } while ((int *******)*pppppppiVar15 != (int *******)0x0);
  }
  ppppppiVar40 = *pppppppiVar15;
joined_r0x0022c6f4:
  if (ppppppiVar40 == (int ******)0x0) {
    ppppppiVar40 = (int ******)__wrap__Znwj(0x20);
    *(ushort *)(ppppppiVar40 + 4) = *(ushort *)ppppppiVar19;
    ppppppiVar40[7] = (int *****)0x0;
    ppppppiVar40[6] = (int *****)0x0;
    ppppppiVar40[5] = (int *****)(ppppppiVar40 + 6);
    *ppppppiVar40 = (int *****)0x0;
    ppppppiVar40[1] = (int *****)0x0;
    ppppppiVar40[2] = (int *****)pppppppiVar43;
    *pppppppiVar15 = ppppppiVar40;
    ppppppiVar19 = ppppppiVar40;
    if ((int *******)*local_134 != (int *******)0x0) {
      ppppppiVar19 = *pppppppiVar15;
      local_134 = (int *******)*local_134;
    }
    FUN_001a706e(local_130,ppppppiVar19);
    ppppppiVar19 = pppppppiVar47[4];
    local_12c = local_12c + 1;
    ppppppiVar40 = ppppppiVar40 + 6;
    ppppppiVar37 = (int ******)*ppppppiVar40;
    pppppiVar32 = extraout_r1_04;
  }
  else {
    ppppppiVar40 = ppppppiVar40 + 6;
    ppppppiVar37 = (int ******)*ppppppiVar40;
  }
  ppppppiVar33 = ppppppiVar40;
  if (ppppppiVar37 != (int ******)0x0) {
    pppppiVar32 = ppppppiVar19[2];
    pppppiVar52 = ppppppiVar19[3];
    ppppppiVar36 = ppppppiVar40;
    do {
      pppppiVar29 = ppppppiVar37[5];
      bVar51 = (uint)(pppppiVar32 <= ppppppiVar37[4]) <= (uint)((int)pppppiVar29 - (int)pppppiVar52)
      ;
      ppppppiVar28 = ppppppiVar37;
      if (pppppiVar29 <= pppppiVar52 && bVar51) {
        ppppppiVar28 = ppppppiVar37 + 1;
      }
      if (pppppiVar29 > pppppiVar52 || !bVar51) {
        ppppppiVar36 = ppppppiVar37;
      }
      ppppppiVar37 = (int ******)*ppppppiVar28;
    } while ((int ******)*ppppppiVar28 != (int ******)0x0);
    if ((ppppppiVar36 != ppppppiVar40) &&
       (bVar51 = ppppppiVar36[4] <= pppppiVar32,
       pppppiVar32 = (int *****)((int)pppppiVar32 - (int)ppppppiVar36[4]),
       ppppppiVar33 = ppppppiVar36,
       pppppiVar52 <= ppppppiVar36[5] &&
       (uint)bVar51 <= (uint)((int)pppppiVar52 - (int)ppppppiVar36[5]))) {
      ppppppiVar33 = ppppppiVar40;
    }
  }
  pppppppiVar43 = (int *******)&local_130;
  pppppppiVar15 = (int *******)&local_130;
  if (local_130 != (int *******)0x0) {
    pppppppiVar21 = local_130;
    do {
      while (pppppppiVar43 = pppppppiVar21,
            pppppiVar32 = (int *****)(uint)*(ushort *)(pppppppiVar43 + 4),
            (int *****)(uint)*(ushort *)ppppppiVar19 < pppppiVar32) {
        pppppppiVar21 = (int *******)*pppppppiVar43;
        pppppppiVar15 = pppppppiVar43;
        if ((int *******)*pppppppiVar43 == (int *******)0x0) {
          pppppiVar32 = (int *****)0x0;
          goto LAB_0022c7b2;
        }
      }
      if ((int *****)(uint)*(ushort *)ppppppiVar19 <= pppppiVar32) break;
      pppppppiVar15 = pppppppiVar43 + 1;
      pppppiVar32 = (int *****)0x0;
      pppppppiVar21 = (int *******)*pppppppiVar15;
    } while ((int *******)*pppppppiVar15 != (int *******)0x0);
  }
LAB_0022c7b2:
  ppppppiVar40 = *pppppppiVar15;
  if (ppppppiVar40 == (int ******)0x0) {
    ppppppiVar40 = (int ******)__wrap__Znwj(0x20,pppppiVar32);
    *(ushort *)(ppppppiVar40 + 4) = *(ushort *)ppppppiVar19;
    ppppppiVar40[7] = (int *****)0x0;
    ppppppiVar40[6] = (int *****)0x0;
    ppppppiVar40[5] = (int *****)(ppppppiVar40 + 6);
    *ppppppiVar40 = (int *****)0x0;
    ppppppiVar40[1] = (int *****)0x0;
    ppppppiVar40[2] = (int *****)pppppppiVar43;
    *pppppppiVar15 = ppppppiVar40;
    ppppppiVar19 = ppppppiVar40;
    if ((int *******)*local_134 != (int *******)0x0) {
      ppppppiVar19 = *pppppppiVar15;
      local_134 = (int *******)*local_134;
    }
    FUN_001a706e(local_130,ppppppiVar19);
    local_12c = local_12c + 1;
  }
  if (ppppppiVar33 != ppppppiVar40 + 6) {
    ppppppiVar17 = pppppppiVar47[4];
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                 "%s:%d: Invariant failure (%s).Multiple devices with the same device id (type %u, id %llx). Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0xf5,
                 "interactionsByType[device->deviceType].find(device->deviceId) == interactionsByType[device->deviceType].end()"
                 ,*(undefined2 *)ppppppiVar17,ppppppiVar17[2],ppppppiVar17[3]);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  ppppppiVar40 = pppppppiVar47[4];
  pppppppiVar43 = (int *******)&local_130;
  pppppppiVar15 = (int *******)&local_130;
  if (local_130 != (int *******)0x0) {
    pppppppiVar21 = local_130;
    do {
      while (pppppppiVar43 = pppppppiVar21, *(ushort *)ppppppiVar40 < *(ushort *)(pppppppiVar43 + 4)
            ) {
        pppppppiVar21 = (int *******)*pppppppiVar43;
        pppppppiVar15 = pppppppiVar43;
        if ((int *******)*pppppppiVar43 == (int *******)0x0) {
          ppppppiVar19 = *pppppppiVar43;
          goto joined_r0x0022c874;
        }
      }
      if (*(ushort *)ppppppiVar40 <= *(ushort *)(pppppppiVar43 + 4)) break;
      pppppppiVar15 = pppppppiVar43 + 1;
      pppppppiVar21 = (int *******)*pppppppiVar15;
    } while ((int *******)*pppppppiVar15 != (int *******)0x0);
  }
  ppppppiVar19 = *pppppppiVar15;
joined_r0x0022c874:
  if (ppppppiVar19 == (int ******)0x0) {
    ppppppiVar19 = (int ******)__wrap__Znwj(0x20);
    *(ushort *)(ppppppiVar19 + 4) = *(ushort *)ppppppiVar40;
    ppppppiVar19[7] = (int *****)0x0;
    ppppppiVar19[6] = (int *****)0x0;
    ppppppiVar19[5] = (int *****)(ppppppiVar19 + 6);
    *ppppppiVar19 = (int *****)0x0;
    ppppppiVar19[1] = (int *****)0x0;
    ppppppiVar19[2] = (int *****)pppppppiVar43;
    *pppppppiVar15 = ppppppiVar19;
    ppppppiVar40 = ppppppiVar19;
    if ((int *******)*local_134 != (int *******)0x0) {
      ppppppiVar40 = *pppppppiVar15;
      local_134 = (int *******)*local_134;
    }
    FUN_001a706e(local_130,ppppppiVar40);
    ppppppiVar40 = pppppppiVar47[4];
    local_12c = local_12c + 1;
    ppppppiVar37 = ppppppiVar19 + 6;
    ppppppiVar33 = (int ******)*ppppppiVar37;
  }
  else {
    ppppppiVar37 = ppppppiVar19 + 6;
    ppppppiVar33 = (int ******)*ppppppiVar37;
  }
  ppppppiVar36 = ppppppiVar37;
  if (ppppppiVar33 == (int ******)0x0) {
LAB_0022c8c2:
    pppppiVar32 = *ppppppiVar36;
  }
  else {
    pppppiVar32 = ppppppiVar40[3];
    ppppppiVar36 = ppppppiVar19 + 6;
    do {
      while( true ) {
        ppppppiVar37 = ppppppiVar33;
        pppppiVar52 = ppppppiVar37[5];
        if (pppppiVar32 <= pppppiVar52 &&
            (uint)(ppppppiVar37[4] <= ppppppiVar40[2]) <=
            (uint)((int)pppppiVar32 - (int)pppppiVar52)) break;
        if (pppppiVar32 < pppppiVar52 ||
            (uint)((int)pppppiVar52 - (int)pppppiVar32) < (uint)(ppppppiVar40[2] <= ppppppiVar37[4])
           ) goto LAB_0022c8c2;
        ppppppiVar36 = ppppppiVar37 + 1;
        ppppppiVar33 = (int ******)*ppppppiVar36;
        if ((int ******)*ppppppiVar36 == (int ******)0x0) goto LAB_0022c8c2;
      }
      ppppppiVar33 = (int ******)*ppppppiVar37;
      ppppppiVar36 = ppppppiVar37;
    } while ((int ******)*ppppppiVar37 != (int ******)0x0);
    pppppiVar32 = *ppppppiVar37;
  }
  if (pppppiVar32 == (int *****)0x0) {
    pppppiVar32 = (int *****)__wrap__Znwj(0x108);
    pppppiVar52 = ppppppiVar40[3];
    pppppiVar32[4] = (int ****)ppppppiVar40[2];
    pppppiVar32[5] = (int ****)pppppiVar52;
    FUN_0057a3f4(pppppiVar32 + 6,0xf0);
    pppppiVar32[2] = (int ****)ppppppiVar37;
    *pppppiVar32 = (int ****)0x0;
    pppppiVar32[1] = (int ****)0x0;
    *ppppppiVar36 = pppppiVar32;
    pppppiVar52 = pppppiVar32;
    if ((int *****)*ppppppiVar19[5] != (int *****)0x0) {
      ppppppiVar19[5] = (int *****)*ppppppiVar19[5];
      pppppiVar52 = *ppppppiVar36;
    }
    FUN_001a706e(ppppppiVar19[6],pppppiVar52);
    ppppppiVar19[7] = (int *****)((int)ppppppiVar19[7] + 1);
  }
  FUN_0022dca0(pppppiVar32 + 6,&local_240);
  if (local_15c != (int ****)0x0) {
    local_158 = local_15c;
    __wrap__ZdlPv();
  }
  if (local_168 != (int *)0x0) {
    piStack_164 = local_168;
    __wrap__ZdlPv();
  }
  if (local_228 != (int ****)0x0) {
    ppppiVar12 = local_228 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(ppppiVar12);
      pppiVar23 = *ppppiVar12;
      bVar51 = (bool)hasExclusiveAccess(ppppiVar12);
    } while (!bVar51);
    *ppppiVar12 = (int ***)((int)pppiVar23 + -1);
    DataMemoryBarrier(0x1b);
    if (pppiVar23 == (int ***)0x0) {
      (*(code *)(*local_228)[2])(local_228);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (local_238 != (int *****)0x0) {
    local_234 = local_238;
    __wrap__ZdlPv();
  }
  if (ppppppiStack_23c != (int ******)0x0) {
    ppppppiVar40 = ppppppiStack_23c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(ppppppiVar40);
      pppppiVar32 = *ppppppiVar40;
      bVar51 = (bool)hasExclusiveAccess(ppppppiVar40);
    } while (!bVar51);
    *ppppppiVar40 = (int *****)((int)pppppiVar32 + -1);
    DataMemoryBarrier(0x1b);
    if (pppppiVar32 == (int *****)0x0) {
      (*(code *)(*ppppppiStack_23c)[2])(ppppppiStack_23c);
      std::__ndk1::__shared_weak_count::__release_weak();
      pppppppiVar15 = (int *******)pppppppiVar47[1];
      goto joined_r0x0022c98c;
    }
  }
  pppppppiVar15 = (int *******)pppppppiVar47[1];
joined_r0x0022c98c:
  if (pppppppiVar15 == (int *******)0x0) {
    pppppppiVar15 = pppppppiVar47 + 2;
    bVar51 = (int *******)**pppppppiVar15 != pppppppiVar47;
    pppppppiVar47 = (int *******)*pppppppiVar15;
    if (bVar51) {
      do {
        ppppppiVar40 = *pppppppiVar15;
        pppppppiVar15 = (int *******)(ppppppiVar40 + 2);
        pppppppiVar47 = (int *******)*pppppppiVar15;
      } while (*pppppppiVar47 != ppppppiVar40);
    }
  }
  else {
    do {
      pppppppiVar47 = pppppppiVar15;
      pppppppiVar15 = (int *******)*pppppppiVar47;
    } while ((int *******)*pppppppiVar47 != (int *******)0x0);
  }
  goto LAB_0022c414;
LAB_0022c332:
  if (iVar45 == 0) goto LAB_0022c342;
LAB_0022c338:
  param_1[10] = iVar45;
LAB_0022c35a:
  local_144 = param_1[0x17];
  local_14c = (int *******)param_1[0x15];
  local_148 = (int *******)param_1[0x16];
  local_130 = (int *******)0x0;
  local_12c = 0;
  local_13c = 0;
  local_138 = 0;
  if (local_144 == 0) {
    local_14c = (int *******)&local_148;
  }
  else {
    local_148[2] = (int ******)&local_148;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x15] = (int)(param_1 + 0x16);
  }
  local_140 = &local_13c;
  local_134 = (int *******)&local_130;
  if ((int ********)local_114 != &local_110) {
    piVar22 = (int *)0x0;
    piVar31 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    ppppiVar54 = *(int *****)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    ppppiVar8 = *(int *****)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    ppppppiVar17 = (int ******)(param_1 + 0x16);
    pppppppiVar30 = local_114;
    do {
      pppppppiVar47 = (int *******)pppppppiVar30[5];
LAB_0022c414:
      if (pppppppiVar47 != pppppppiVar30 + 6) {
        local_16c = 0;
        local_1bc[0] = 0;
        local_158 = (int ****)0x0;
        local_154 = 0;
        local_1c0 = '\0';
        local_210[0] = local_210[0] & 0xffffff00;
        local_218 = '\0';
        local_220 = (int ****)((uint)local_220 & 0xffffff00);
        local_240 = pppppppiVar47[4];
        ppppppiStack_23c = pppppppiVar47[5];
        local_238 = (int *****)ppppiVar54;
        local_234 = (int *****)piVar22;
        ppppiStack_230 = (int ****)piVar31;
        local_22c = ppppiVar54;
        local_228 = ppppiVar8;
        local_168 = piVar22;
        piStack_164 = piVar31;
        local_160 = ppppiVar54;
        local_15c = ppppiVar8;
        if (ppppppiStack_23c == (int ******)0x0) {
          ppppppiVar40 = (int ******)param_1[10];
          pppppiVar32 = ppppppiVar40[4];
        }
        else {
          ppppppiVar40 = ppppppiStack_23c + 1;
          do {
            ExclusiveAccess(ppppppiVar40);
            bVar51 = (bool)hasExclusiveAccess(ppppppiVar40);
          } while (!bVar51);
          *ppppppiVar40 = (int *****)((int)*ppppppiVar40 + 1);
          if (piVar31 != (int *)0x0) {
            piVar20 = piVar31 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar20);
              iVar50 = *piVar20;
              bVar51 = (bool)hasExclusiveAccess(piVar20);
            } while (!bVar51);
            *piVar20 = iVar50 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar50 == 0) {
              (**(code **)(*piVar31 + 8))(piVar31);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          ppppppiVar40 = (int ******)param_1[10];
          pppppiVar32 = ppppppiVar40[4];
        }
        if (pppppiVar32 != (int *****)0x0) {
          ppppppiVar19 = pppppppiVar47[4];
          uVar13 = (int)pppppiVar32 - ((uint)pppppiVar32 >> 1 & 0x55555555);
          uVar13 = (uVar13 & 0x33333333) + (uVar13 >> 2 & 0x33333333);
          pppppiVar52 = (int *****)(uint)*(ushort *)ppppppiVar19;
          uVar13 = (uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
          if (uVar13 < 2) {
            pppppiVar29 = (int *****)((int)pppppiVar32 - 1U & (uint)pppppiVar52);
          }
          else {
            pppppiVar29 = pppppiVar52;
            if (pppppiVar32 <= pppppiVar52) {
              FUN_0057a3fc(pppppiVar52,pppppiVar32);
              pppppiVar29 = extraout_r1;
            }
          }
          ppppiVar12 = ppppppiVar40[3][(int)pppppiVar29];
          if (ppppiVar12 != (int ****)0x0) {
            ppppppiVar40 = (int ******)*ppppiVar12;
          }
          if (ppppiVar12 != (int ****)0x0 && ppppppiVar40 != (int ******)0x0) {
            if (uVar13 < 2) {
              do {
                if (ppppppiVar40[1] == pppppiVar52) {
                  if ((int *****)(uint)*(ushort *)(ppppppiVar40 + 2) == pppppiVar52)
                  goto LAB_0022ca1c;
                }
                else if ((int *****)((uint)ppppppiVar40[1] & (int)pppppiVar32 - 1U) != pppppiVar29)
                break;
                ppppppiVar40 = (int ******)*ppppppiVar40;
              } while (ppppppiVar40 != (int ******)0x0);
            }
            else {
              do {
                pppppiVar14 = ppppppiVar40[1];
                if (pppppiVar14 == pppppiVar52) {
                  if ((int *****)(uint)*(ushort *)(ppppppiVar40 + 2) == pppppiVar52)
                  goto LAB_0022ca1c;
                }
                else {
                  if (pppppiVar32 <= pppppiVar14) {
                    FUN_0057a3fc(pppppiVar14,pppppiVar32);
                    pppppiVar14 = extraout_r1_00;
                  }
                  if (pppppiVar14 != pppppiVar29) break;
                }
                ppppppiVar40 = (int ******)*ppppppiVar40;
              } while (ppppppiVar40 != (int ******)0x0);
            }
          }
        }
        goto LAB_0022c50a;
      }
      pppppppiVar47 = (int *******)pppppppiVar30[1];
      if ((int *******)pppppppiVar30[1] == (int *******)0x0) {
        pppppppiVar47 = pppppppiVar30 + 2;
        pppppppiVar15 = (int *******)*pppppppiVar47;
        if ((int *******)*pppppppiVar15 != pppppppiVar30) {
          do {
            ppppppiVar40 = *pppppppiVar47;
            pppppppiVar47 = (int *******)(ppppppiVar40 + 2);
            pppppppiVar15 = (int *******)*pppppppiVar47;
          } while (*pppppppiVar15 != ppppppiVar40);
        }
      }
      else {
        do {
          pppppppiVar15 = pppppppiVar47;
          pppppppiVar47 = (int *******)*pppppppiVar15;
        } while ((int *******)*pppppppiVar15 != (int *******)0x0);
      }
      pppppppiVar30 = pppppppiVar15;
    } while ((int ********)pppppppiVar15 != &local_110);
  }
  (**(code **)(*(int *)param_1[8] + 8))((int *)param_1[8],param_1[10],&local_134);
  pppppppiVar30 = local_14c;
  while ((int ********)pppppppiVar30 != &local_148) {
    if (pppppppiVar30[7] != (int ******)0xffffffff || pppppppiVar30[6] != (int ******)0xffffffff) {
      (**(code **)(*(int *)param_1[6] + 0x14))();
    }
    pppppppiVar47 = (int *******)pppppppiVar30[1];
    if ((int *******)pppppppiVar30[1] == (int *******)0x0) {
      pppppppiVar47 = pppppppiVar30 + 2;
      bVar51 = (int *******)**pppppppiVar47 != pppppppiVar30;
      pppppppiVar30 = (int *******)*pppppppiVar47;
      if (bVar51) {
        do {
          ppppppiVar17 = *pppppppiVar47;
          pppppppiVar47 = (int *******)(ppppppiVar17 + 2);
          pppppppiVar30 = (int *******)*pppppppiVar47;
        } while (*pppppppiVar30 != ppppppiVar17);
      }
    }
    else {
      do {
        pppppppiVar30 = pppppppiVar47;
        pppppppiVar47 = (int *******)*pppppppiVar30;
      } while ((int *******)*pppppppiVar30 != (int *******)0x0);
    }
  }
  (**(code **)(*(int *)param_1[6] + 0x18))();
  ppppppiVar17 = (int ******)(param_1 + 0xf);
  FUN_001a597c(param_1 + 0xe,*ppppppiVar17);
  param_1[0xe] = (int)local_134;
  *ppppppiVar17 = (int *****)local_130;
  param_1[0x10] = local_12c;
  if (local_12c == 0) {
    param_1[0xe] = (int)ppppppiVar17;
  }
  else {
    local_130[2] = ppppppiVar17;
    local_130 = (int *******)0x0;
    local_12c = 0;
    local_134 = (int *******)&local_130;
  }
  piVar22 = param_1 + 0x12;
  FUN_001a594c(param_1 + 0x11,*piVar22);
  param_1[0x11] = (int)local_140;
  *piVar22 = local_13c;
  param_1[0x13] = local_138;
  if (local_138 == 0) {
    param_1[0x11] = (int)piVar22;
  }
  else {
    *(int **)(local_13c + 8) = piVar22;
    local_13c = 0;
    local_138 = 0;
    local_140 = &local_13c;
  }
  FUN_001a4f26(&local_14c,local_148);
  FUN_001a594c(&local_140,local_13c);
  FUN_001a597c(&local_134,local_130);
  piVar22 = (int *)local_120;
  while (iVar50 = local_128, piVar22 != (int *)0x0) {
    iVar50 = *piVar22;
    piVar31 = (int *)piVar22[4];
    if (piVar31 != (int *)0x0) {
      piVar20 = piVar31 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar45 = *piVar20;
        bVar51 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar51);
      *piVar20 = iVar45 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar45 == 0) {
        (**(code **)(*piVar31 + 8))(piVar31);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    __wrap__ZdlPv(piVar22);
    piVar22 = (int *)iVar50;
  }
  local_128 = 0;
  if (iVar50 != 0) {
    __wrap__ZdlPv();
  }
  FUN_0022e06c(&local_114,local_110);
  FUN_001a4f26(&local_108,local_104);
LAB_0022d1d2:
  FUN_0053d514(local_fc);
  if ((int)__stack_chk_guard == local_6c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0022d564  FUN_0022d564  size=846

void FUN_0022d564(int *param_1,int param_2,ushort *param_3,undefined4 param_4,undefined8 param_5,
                 int *param_6)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int local_38;
  int local_34;
  
  piVar8 = (int *)(param_2 + 0x48);
  if ((int *)*piVar8 != (int *)0x0) {
    uVar3 = *(uint *)(param_3 + 6);
    piVar13 = piVar8;
    piVar14 = (int *)*piVar8;
    do {
      uVar10 = piVar14[5];
      bVar1 = (uint)(*(uint *)(param_3 + 4) <= (uint)piVar14[4]) <= uVar10 - uVar3;
      piVar7 = piVar14;
      if (uVar10 <= uVar3 && bVar1) {
        piVar7 = piVar14 + 1;
      }
      if (uVar10 > uVar3 || !bVar1) {
        piVar13 = piVar14;
      }
      piVar14 = (int *)*piVar7;
    } while ((int *)*piVar7 != (int *)0x0);
    if ((piVar13 != piVar8) &&
       ((uint)piVar13[5] < uVar3 ||
        uVar3 - piVar13[5] < (uint)((uint)piVar13[4] <= *(uint *)(param_3 + 4)))) {
      puVar11 = (undefined4 *)(param_2 + 0x3c);
      puVar12 = (undefined4 *)*puVar11;
      puVar5 = puVar11;
      if (puVar12 == (undefined4 *)0x0) {
LAB_0022d7ac:
        puVar12 = (undefined4 *)*puVar11;
      }
      else {
        puVar11 = (undefined4 *)(param_2 + 0x3c);
        do {
          while (puVar5 = puVar12, *(ushort *)(puVar5 + 4) <= *param_3) {
            if (*param_3 <= *(ushort *)(puVar5 + 4)) goto LAB_0022d7ac;
            puVar11 = puVar5 + 1;
            puVar12 = (undefined4 *)*puVar11;
            if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto LAB_0022d7ac;
          }
          puVar11 = puVar5;
          puVar12 = (undefined4 *)*puVar5;
        } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
        puVar12 = (undefined4 *)*puVar5;
      }
      if (puVar12 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)__wrap__Znwj(0x20);
        puVar12[7] = 0;
        puVar12[6] = 0;
        puVar12[5] = puVar12 + 6;
        uVar2 = *param_3;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = puVar5;
        *(ushort *)(puVar12 + 4) = uVar2;
        *puVar11 = puVar12;
        puVar5 = puVar12;
        if (**(int **)(param_2 + 0x38) != 0) {
          *(int *)(param_2 + 0x38) = **(int **)(param_2 + 0x38);
          puVar5 = (undefined4 *)*puVar11;
        }
        FUN_001a706e(*(undefined4 *)(param_2 + 0x3c),puVar5);
        *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
      }
      piVar13 = piVar13 + 6;
      puVar11 = puVar12 + 6;
      puVar9 = (undefined4 *)*puVar11;
      puVar5 = puVar11;
      if (puVar9 == (undefined4 *)0x0) {
LAB_0022d846:
        puVar9 = (undefined4 *)*puVar11;
      }
      else {
        uVar3 = *(uint *)(param_3 + 6);
        puVar11 = puVar12 + 6;
        do {
          while( true ) {
            puVar5 = puVar9;
            uVar10 = puVar5[5];
            if (uVar3 <= uVar10 &&
                (uint)((uint)puVar5[4] <= *(uint *)(param_3 + 4)) <= uVar3 - uVar10) break;
            if (uVar3 < uVar10 || uVar10 - uVar3 < (uint)(*(uint *)(param_3 + 4) <= (uint)puVar5[4])
               ) goto LAB_0022d846;
            puVar11 = puVar5 + 1;
            puVar9 = (undefined4 *)*puVar11;
            if ((undefined4 *)*puVar11 == (undefined4 *)0x0) goto LAB_0022d846;
          }
          puVar11 = puVar5;
          puVar9 = (undefined4 *)*puVar5;
        } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
        puVar9 = (undefined4 *)*puVar5;
      }
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)__wrap__Znwj(0x108);
        uVar4 = *(undefined4 *)(param_3 + 6);
        puVar9[4] = *(undefined4 *)(param_3 + 4);
        puVar9[5] = uVar4;
        FUN_0057a3f4(puVar9 + 6,0xf0);
        puVar9[2] = puVar5;
        *puVar9 = 0;
        puVar9[1] = 0;
        *puVar11 = puVar9;
        puVar5 = puVar9;
        if (*(int *)puVar12[5] != 0) {
          puVar12[5] = *(int *)puVar12[5];
          puVar5 = (undefined4 *)*puVar11;
        }
        FUN_001a706e(puVar12[6],puVar5);
        puVar12[7] = puVar12[7] + 1;
      }
      puVar9 = puVar9 + 8;
      goto LAB_0022d5f4;
    }
  }
  piVar8 = (int *)(param_2 + 0x3c);
  if ((int *)*piVar8 == (int *)0x0) {
LAB_0022d5f0:
    piVar13 = (int *)0x0;
  }
  else {
    uVar2 = *param_3;
    piVar14 = piVar8;
    piVar13 = (int *)*piVar8;
    do {
      piVar7 = piVar13;
      if (*(ushort *)(piVar13 + 4) < uVar2) {
        piVar7 = piVar13 + 1;
      }
      if (*(ushort *)(piVar13 + 4) >= uVar2) {
        piVar14 = piVar13;
      }
      piVar13 = (int *)*piVar7;
    } while ((int *)*piVar7 != (int *)0x0);
    if ((piVar14 == piVar8) || (uVar2 < *(ushort *)(piVar14 + 4))) goto LAB_0022d5f0;
    piVar14 = piVar14 + 6;
    piVar13 = (int *)0x0;
    if ((int *)*piVar14 != (int *)0x0) {
      uVar3 = *(uint *)(param_3 + 6);
      piVar13 = piVar14;
      piVar8 = (int *)*piVar14;
      do {
        uVar10 = piVar8[5];
        bVar1 = (uint)(*(uint *)(param_3 + 4) <= (uint)piVar8[4]) <= uVar10 - uVar3;
        piVar7 = piVar8;
        if (uVar10 <= uVar3 && bVar1) {
          piVar7 = piVar8 + 1;
        }
        if (uVar10 > uVar3 || !bVar1) {
          piVar13 = piVar8;
        }
        piVar8 = (int *)*piVar7;
      } while ((int *)*piVar7 != (int *)0x0);
      if ((piVar13 == piVar14) ||
         (uVar3 <= (uint)piVar13[5] &&
          (uint)((uint)piVar13[4] <= *(uint *)(param_3 + 4)) <= uVar3 - piVar13[5]))
      goto LAB_0022d5f0;
      piVar13 = piVar13 + 8;
    }
  }
  puVar9 = (undefined4 *)0x0;
LAB_0022d5f4:
  uVar15 = param_5;
  FUN_0022ddd4(&local_3c,param_3 + 0x1e,piVar13);
  FUN_0022e748(&local_48,*(undefined4 *)(param_2 + 0x28),*param_3,&local_3c,puVar9,
               (int)((ulonglong)uVar15 >> 0x20),param_5);
  if (local_48 == local_44) {
    *param_1 = local_3c;
    param_1[1] = local_38;
    param_1[2] = local_34;
    local_34 = 0;
    local_3c = 0;
    local_38 = 0;
    if (local_48 != 0) {
      local_44 = local_48;
      __wrap__ZdlPv(local_48);
      if (local_3c != 0) {
        local_38 = local_3c;
        __wrap__ZdlPv();
      }
    }
    return;
  }
  piVar8 = param_6 + 1;
  piVar14 = (int *)*piVar8;
  piVar13 = piVar8;
  if (piVar14 == (int *)0x0) {
LAB_0022d69a:
    puVar11 = (undefined4 *)*piVar8;
  }
  else {
    uVar3 = *(uint *)(param_3 + 6);
    piVar8 = param_6 + 1;
    do {
      while( true ) {
        piVar13 = piVar14;
        uVar10 = piVar13[5];
        if (uVar3 <= uVar10 && (uint)((uint)piVar13[4] <= *(uint *)(param_3 + 4)) <= uVar3 - uVar10)
        break;
        if (uVar3 < uVar10 || uVar10 - uVar3 < (uint)(*(uint *)(param_3 + 4) <= (uint)piVar13[4]))
        goto LAB_0022d69a;
        piVar8 = piVar13 + 1;
        piVar14 = (int *)*piVar8;
        if ((int *)*piVar8 == (int *)0x0) goto LAB_0022d69a;
      }
      piVar8 = piVar13;
      piVar14 = (int *)*piVar13;
    } while ((int *)*piVar13 != (int *)0x0);
    puVar11 = (undefined4 *)*piVar13;
  }
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)__wrap__Znwj(0x28);
    uVar4 = *(undefined4 *)(param_3 + 4);
    uVar6 = *(undefined4 *)(param_3 + 6);
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = piVar13;
    puVar11[4] = uVar4;
    puVar11[5] = uVar6;
    puVar11[6] = 0;
    puVar11[7] = 0;
    puVar11[8] = 0;
    *piVar8 = (int)puVar11;
    puVar5 = puVar11;
    if (*(int *)*param_6 != 0) {
      *param_6 = *(int *)*param_6;
      puVar5 = (undefined4 *)*piVar8;
    }
    FUN_001a706e(param_6[1],puVar5);
    param_6[2] = param_6[2] + 1;
  }
  if (puVar11[6] != 0) {
    puVar11[7] = puVar11[6];
    __wrap__ZdlPv();
    puVar11[6] = 0;
    puVar11[7] = 0;
    puVar11[8] = 0;
  }
  puVar11[8] = local_34;
  puVar11[6] = local_3c;
  puVar11[7] = local_38;
  *param_1 = local_48;
  param_1[1] = local_44;
  param_1[2] = iStack_40;
  return;
}


// ==== 0022d8d4  FUN_0022d8d4  size=584

undefined4 FUN_0022d8d4(float *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  
  fVar4 = *param_1;
  fVar13 = *(float *)(param_2 + 0x10);
  fVar2 = param_1[3];
  fVar7 = param_1[4];
  fVar6 = param_1[1];
  fVar10 = *(float *)(param_2 + 0x14);
  fVar15 = *(float *)(param_2 + 0x18);
  fVar17 = param_1[6];
  fVar8 = param_1[2];
  uVar1 = 0;
  fVar12 = param_1[5];
  fVar11 = fVar2 * 0.0 + fVar4 * fVar13 + fVar6 * fVar10 + fVar8 * fVar15;
  fVar14 = ((fVar4 * -0.0 - fVar2 * fVar7) + fVar6 * fVar17) - fVar8 * fVar12;
  fVar16 = ((fVar2 * 0.0 - fVar4 * fVar7) - fVar6 * fVar12) - fVar8 * fVar17;
  fVar9 = fVar8 * fVar10 + ((fVar2 * fVar13 + fVar4 * -0.0) - fVar6 * fVar15);
  fVar5 = ((fVar2 * fVar10 + fVar4 * fVar15) - fVar6 * 0.0) - fVar8 * fVar13;
  fVar3 = fVar8 * fVar7 + ((-(fVar12 * fVar2) - fVar4 * fVar17) - fVar6 * 0.0);
  fVar10 = (fVar6 * fVar13 + (fVar2 * fVar15 - fVar4 * fVar10)) - fVar8 * 0.0;
  fVar7 = ((fVar4 * fVar12 - fVar2 * fVar17) - fVar6 * fVar7) - fVar8 * 0.0;
  if (((ABS((((fVar4 * fVar16 + fVar2 * fVar14 + fVar8 * fVar3) - fVar6 * fVar7) +
            ((fVar4 * fVar11 + fVar2 * fVar9 + fVar8 * fVar5) - fVar6 * fVar10)) -
            (param_1[7] + param_1[10]) * 0.5) <= (param_1[10] - param_1[7]) * 0.5) &&
      (ABS((fVar4 * fVar7 + fVar2 * fVar3 + (fVar6 * fVar16 - fVar8 * fVar14) +
           fVar4 * fVar10 + fVar2 * fVar5 + (fVar6 * fVar11 - fVar8 * fVar9)) -
           (param_1[8] + param_1[0xb]) * 0.5) <= (param_1[0xb] - param_1[8]) * 0.5)) &&
     (uVar1 = 0,
     ABS((fVar2 * fVar7 + ((fVar8 * fVar16 + fVar6 * fVar14) - fVar4 * fVar3) +
         fVar2 * fVar10 + ((fVar8 * fVar11 + fVar6 * fVar9) - fVar4 * fVar5)) -
         (param_1[9] + param_1[0xc]) * 0.5) <= (param_1[0xc] - param_1[9]) * 0.5)) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 0022db24  FUN_0022db24  size=374

undefined8 * FUN_0022db24(int *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar8 = (int)param_4 - (int)param_3;
  if (0 < (int)uVar8) {
    puVar7 = (undefined8 *)param_1[1];
    iVar4 = (int)uVar8 >> 4;
    if (param_1[2] - (int)puVar7 >> 4 < iVar4) {
      iVar10 = *param_1;
      uVar11 = iVar4 + ((int)puVar7 - iVar10 >> 4);
      if (0xfffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      iVar1 = param_1[2] - iVar10;
      uVar3 = iVar1 >> 3;
      if (uVar11 <= uVar3) {
        uVar11 = uVar3;
      }
      if (0x7fffffe < (uint)(iVar1 >> 4)) {
        uVar11 = 0xfffffff;
      }
      if (uVar11 == 0) {
        iVar1 = 0;
      }
      else {
        if (0xfffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        iVar1 = __wrap__Znwj(uVar11 << 4);
      }
      uVar3 = uVar8 | (int)uVar8 >> 0x1f;
      if (0 < (int)uVar3) {
        uVar3 = 1;
      }
      if ((int)uVar8 < (int)param_3 - (int)param_4) {
        uVar8 = (int)param_3 - (int)param_4;
      }
      puVar12 = (undefined8 *)(iVar1 + ((int)param_2 - iVar10 >> 4) * 0x10);
      puVar9 = puVar12 + iVar4 * 2;
      iVar4 = (uVar8 >> 4) * uVar3 * 0x10;
      puVar2 = puVar12;
      do {
        uVar13 = *param_3;
        uVar14 = param_3[1];
        param_3 = param_3 + 2;
        iVar4 = iVar4 + -0x10;
        *puVar2 = uVar13;
        puVar2[1] = uVar14;
        puVar2 = puVar2 + 2;
      } while (iVar4 != 0);
      sVar5 = (int)param_2 - *param_1;
      if (0 < (int)sVar5) {
        memcpy((void *)((int)puVar12 - sVar5),(void *)*param_1,sVar5);
        puVar7 = (undefined8 *)param_1[1];
      }
      for (; puVar7 != param_2; param_2 = param_2 + 2) {
        uVar13 = param_2[1];
        *puVar9 = *param_2;
        puVar9[1] = uVar13;
        puVar9 = puVar9 + 2;
      }
      iVar4 = *param_1;
      param_1[1] = (int)puVar9;
      param_1[2] = iVar1 + uVar11 * 0x10;
      *param_1 = (int)((int)puVar12 - sVar5);
      if (iVar4 != 0) {
        __wrap__ZdlPv();
      }
      return puVar12;
    }
    iVar10 = (int)puVar7 - (int)param_2 >> 4;
    puVar2 = puVar7;
    puVar9 = param_4;
    if (iVar10 < iVar4) {
      puVar9 = param_3 + iVar10 * 2;
      for (puVar12 = puVar9; puVar12 != param_4; puVar12 = puVar12 + 2) {
        uVar13 = puVar12[1];
        *puVar2 = *puVar12;
        puVar2[1] = uVar13;
        puVar2 = puVar2 + 2;
      }
      param_1[1] = (int)puVar2;
      if ((int)puVar7 - (int)param_2 < 1) {
        return param_2;
      }
    }
    sVar5 = (int)puVar2 - (int)(param_2 + iVar4 * 2);
    puVar6 = puVar2;
    for (puVar12 = puVar2 + iVar4 * -2; puVar12 < puVar7; puVar12 = puVar12 + 2) {
      uVar13 = puVar12[1];
      *puVar6 = *puVar12;
      puVar6[1] = uVar13;
      puVar6 = puVar6 + 2;
    }
    param_1[1] = (int)puVar6;
    if (sVar5 != 0) {
      memmove(puVar2 + ((int)sVar5 >> 4) * -2,param_2,sVar5);
    }
    if ((int)puVar9 - (int)param_3 != 0) {
      memmove(param_2,param_3,(int)puVar9 - (int)param_3);
    }
  }
  return param_2;
}


// ==== 0022dca0  FUN_0022dca0  size=300

undefined4 * FUN_0022dca0(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  uVar2 = *param_2;
  uVar4 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  piVar6 = (int *)param_1[1];
  *param_1 = uVar2;
  param_1[1] = uVar4;
  if (piVar6 != (int *)0x0) {
    piVar3 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
      iVar5 = param_1[2];
      goto joined_r0x0022dcd6;
    }
  }
  iVar5 = param_1[2];
joined_r0x0022dcd6:
  if (iVar5 != 0) {
    param_1[3] = iVar5;
    __wrap__ZdlPv();
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  uVar2 = param_2[5];
  uVar4 = param_2[6];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  piVar6 = (int *)param_1[6];
  param_1[5] = uVar2;
  param_1[6] = uVar4;
  if (piVar6 != (int *)0x0) {
    piVar3 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  memcpy(param_1 + 8,param_2 + 8,0xb5);
  if (param_1[0x36] != 0) {
    param_1[0x37] = param_1[0x36];
    __wrap__ZdlPv();
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x38] = 0;
  }
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  if (param_1[0x39] != 0) {
    param_1[0x3a] = param_1[0x39];
    __wrap__ZdlPv();
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
  }
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  return param_1;
}


// ==== 0022ddcc  FUN_0022ddcc  size=6

void FUN_0022ddcc(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x50) = param_2;
  return;
}


// ==== 0022ddd4  FUN_0022ddd4  size=462

void FUN_0022ddd4(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined8 param_5)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float *pfVar9;
  undefined8 *puVar10;
  int iVar11;
  bool bVar12;
  char *pcVar13;
  bool bVar14;
  float fVar15;
  double dVar16;
  undefined8 uVar17;
  
  iVar4 = *param_2;
  iVar5 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar5 = iVar5 - iVar4;
  uVar7 = iVar5 >> 2;
  if (iVar5 == 0) {
    if (param_3 == (int *)0x0) {
      return;
    }
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    if (0xfffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar5 = iVar5 * 4;
    iVar4 = __wrap__Znwj(iVar5);
    param_1[2] = iVar4 + uVar7 * 0x10;
    *param_1 = iVar4;
    FUN_0057a3f4(iVar4,iVar5);
    iVar5 = iVar5 + iVar4;
    param_1[1] = iVar5;
    if (param_3 == (int *)0x0) {
      if (iVar5 == iVar4) {
        return;
      }
      iVar5 = 8;
      iVar6 = 0;
      uVar7 = 0;
      do {
        *(undefined2 *)(iVar4 + iVar6 * 4) = 0;
        puVar10 = (undefined8 *)(iVar4 + iVar5);
        *(undefined1 *)(iVar4 + iVar6 * 4 + 2) = 0;
        iVar5 = iVar5 + 0x10;
        uVar7 = uVar7 + 1;
        pfVar9 = (float *)(*param_2 + iVar6);
        iVar6 = iVar6 + 4;
        uVar17 = 0;
        if (*pfVar9 != 0.0) {
          uVar17 = param_5;
        }
        *puVar10 = uVar17;
        iVar4 = *param_1;
      } while (uVar7 < (uint)(param_1[1] - iVar4 >> 4));
      return;
    }
  }
  iVar6 = *param_3;
  uVar1 = param_3[1] - iVar6 >> 4;
  if (uVar7 != uVar1) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",
                 "%s:%d: Invariant failure (%s).Devices must not change the number of buttons they expose (changed from %zu to %zu).. Check caller."
                 ,"arvr/apps/SystemShell/Common/Shaka/cpp/ShakaCore.cpp",0x18e,
                 "deviceButtonState.size() == lastRawInteractionButtons->size()",uVar1,uVar7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (iVar5 == iVar4) {
    return;
  }
  if (param_3[1] != iVar6) {
    iVar11 = 0;
    iVar5 = 0;
    uVar7 = 0;
    do {
      pcVar13 = (char *)(iVar6 + iVar5);
      bVar3 = false;
      dVar16 = *(double *)(pcVar13 + 8);
      fVar15 = *(float *)(*param_2 + iVar11);
      bVar14 = *(char *)(iVar6 + iVar5) != '\0';
      bVar12 = bVar14 || dVar16 == 0.0;
      bVar8 = bVar12 && fVar15 != 0.0;
      *(bool *)(iVar4 + iVar5) = bVar8;
      iVar4 = iVar4 + iVar5;
      if (bVar8) {
        bVar3 = *pcVar13 == '\0';
      }
      *(bool *)(iVar4 + 1) = bVar3;
      cVar2 = *pcVar13;
      *(bool *)(iVar4 + 2) = (!bVar14 && dVar16 != 0.0 || fVar15 == 0.0) && cVar2 != '\0';
      uVar17 = param_5;
      if (((!bVar3) && (uVar17 = 0, !(bool)(~bVar12 & fVar15 == 0.0))) && (cVar2 == '\0' || bVar8))
      {
        uVar17 = *(undefined8 *)(pcVar13 + 8);
      }
      *(undefined8 *)(iVar4 + 8) = uVar17;
      uVar7 = uVar7 + 1;
      iVar4 = *param_1;
      if ((uint)(param_1[1] - iVar4 >> 4) <= uVar7) {
        return;
      }
      iVar6 = *param_3;
      iVar11 = iVar11 + 4;
      iVar5 = iVar5 + 0x10;
    } while (uVar7 < (uint)(param_3[1] - iVar6 >> 4));
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
}


// ==== 00295b98  FUN_00295b98  size=114

void FUN_00295b98(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = __wrap__Znwj(0x170);
    FUN_003a14e8();
    iVar2 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar2 != 0) {
      FUN_003a27c0();
      __wrap__ZdlPv();
      iVar1 = *(int *)(param_1 + 0x4c);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (iVar1 + 0xc),(basic_string *)(param_1 + 0x34));
    FUN_00295c20(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
    *(bool *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) != '\0' && *(char *)(param_1 + 0x5d) == '\0'
    ;
    if (*(char *)(param_1 + 0x5d) != '\0') {
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp",
                   "Auto-resuming video on remount");
    }
    FUN_00295d94(param_1,param_2);
    return;
  }
  return;
}


// ==== 00295c20  FUN_00295c20  size=370

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_00295c20(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1
            ,basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2
            )

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xc,param_2 + 0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x18,param_2 + 0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x24,param_2 + 0x24);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x30,param_2 + 0x30);
  uVar2 = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x44,param_2 + 0x44);
  uVar3 = *(undefined8 *)(param_2 + 0x5d);
  uVar4 = *(undefined8 *)(param_2 + 0x65);
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  *(undefined8 *)(param_1 + 0x5d) = uVar3;
  *(undefined8 *)(param_1 + 0x65) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x70,param_2 + 0x70);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x7c,param_2 + 0x7c);
  if (param_1 == param_2) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_1 + 0x94,param_2 + 0x94);
  }
  else {
    FUN_002981c6(param_1 + 0x88,*(undefined4 *)(param_2 + 0x88),param_2 + 0x8c);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(param_1 + 0x94,param_2 + 0x94);
    FUN_002984d4(param_1 + 0xa0,*(undefined4 *)(param_2 + 0xa0),param_2 + 0xa4);
    FUN_002987ee(param_1 + 0xac,*(undefined4 *)(param_2 + 0xac),param_2 + 0xb0);
    FUN_00298b66(param_1 + 0xb8,*(undefined4 *)(param_2 + 0xb8),param_2 + 0xbc);
    FUN_002987ee(param_1 + 0xc4,*(undefined4 *)(param_2 + 0xc4),param_2 + 200);
  }
  uVar1 = *(undefined2 *)(param_2 + 0xd0);
  param_1[0xd2] = param_2[0xd2];
  *(undefined2 *)(param_1 + 0xd0) = uVar1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xd4,param_2 + 0xd4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xe0,param_2 + 0xe0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xec,param_2 + 0xec);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xf8,param_2 + 0xf8);
  memcpy(param_1 + 0x104,param_2 + 0x104,0x44);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x148,param_2 + 0x148);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x154,param_2 + 0x154);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x160,param_2 + 0x160);
  *(undefined2 *)(param_1 + 0x16c) = *(undefined2 *)(param_2 + 0x16c);
  return param_1;
}


// ==== 00295d94  FUN_00295d94  size=244

void FUN_00295d94(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  bool bVar3;
  byte local_28 [12];
  byte local_1c;
  undefined1 auStack_1b [3];
  uint local_18;
  undefined1 *local_14;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp","StartVideo");
  if ((0x7fffffff < *(uint *)(param_1 + 0x58)) && (*(int *)(*(int *)(param_1 + 0x4c) + 0x104) == 0))
  {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_28);
    FUN_004c4caa(&local_1c,local_28);
    if ((local_1c & 1) == 0) {
      local_18 = (uint)(local_1c >> 1);
    }
    if (local_18 == 8) {
      iVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_1c,0,(char *)0xffffffff,0x9716c);
      bVar3 = iVar1 != 0;
    }
    else {
      bVar3 = true;
    }
    if ((local_1c & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    if ((local_28[0] & 1) != 0) {
      __wrap__ZdlPv();
    }
    if (bVar3) {
      *(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x16c) = 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((*(byte *)(iVar1 + 0x24) & 1) == 0) {
    iVar1 = iVar1 + 0x25;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x2c);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Video/ShellVideoContext.cpp","Starting Video: %s",
               iVar1);
  FUN_003a28f0(&local_1c,*(undefined4 *)(param_1 + 0x4c));
  puVar2 = local_14;
  if ((local_1c & 1) == 0) {
    puVar2 = auStack_1b;
  }
  (**(code **)(*param_2 + 0x2c))(param_2,puVar2,0);
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar1 != 0) {
    FUN_003a27c0();
    __wrap__ZdlPv();
  }
  return;
}


// ==== 00295ec4  FUN_00295ec4  size=146

void FUN_00295ec4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar2 != 0) {
    FUN_003a27c0();
    __wrap__ZdlPv();
  }
  *(undefined2 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  uVar3 = __wrap__Znwj(0x54);
  FUN_0029ad94();
  puVar4 = (undefined4 *)__wrap__Znwj(0x10);
  piVar6 = *(int **)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 **)(param_1 + 0x30) = puVar4;
  puVar4[2] = 0;
  puVar4[3] = uVar3;
  *puVar4 = &PTR____shared_weak_count_00585244;
  puVar4[1] = 0;
  if (piVar6 != (int *)0x0) {
    piVar5 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      std::__ndk1::__shared_weak_count::__release_weak();
      iVar2 = *(int *)(param_1 + 0x6c);
      goto joined_r0x00295f52;
    }
  }
  iVar2 = *(int *)(param_1 + 0x6c);
joined_r0x00295f52:
  if (iVar2 != 0) {
    uVar3 = FUN_0029afc4(*(undefined4 *)(param_1 + 0x2c));
    FUN_0029be34(uVar3,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
    return;
  }
  return;
}


// ==== 00295f74  FUN_00295f74  size=76

void FUN_00295f74(int param_1,int param_2,undefined4 param_3)

{
  basic_string *pbVar1;
  byte local_1c [8];
  undefined4 local_14;
  
  if (param_2 == 0x49) {
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  FUN_004c5a60(local_1c,param_3);
  pbVar1 = *(basic_string **)(param_1 + 0x78);
  if (pbVar1 < *(basic_string **)(param_1 + 0x7c)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(pbVar1);
    *(basic_string **)(param_1 + 0x78) = pbVar1 + 0xc;
  }
  else {
    FUN_001a67b4(param_1 + 0x74,local_1c);
  }
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 00295fdc  FUN_00295fdc  size=6

undefined1 FUN_00295fdc(int param_1)

{
  return *(undefined1 *)(param_1 + 0x40);
}


// ==== 00295fe8  FUN_00295fe8  size=544

void FUN_00295fe8(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined1 uVar18;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_34;
  
  local_34 = (int)__stack_chk_guard;
  uVar2 = (**(code **)(*param_2 + 0x60))(param_2);
  if (*(char *)(param_1 + 0x48) == '\0') goto LAB_002961f0;
  if (uVar2 < 8) {
    uVar3 = 1 << (uVar2 & 0xff);
    if ((uVar3 & 0xe1) == 0) {
      if ((uVar3 & 6) == 0) {
        iVar13 = FUN_002959f8(param_1,param_2);
        iVar15 = *param_3;
        iVar14 = param_3[1];
        if (iVar14 != 0) {
          piVar16 = (int *)(iVar14 + 4);
          do {
            ExclusiveAccess(piVar16);
            bVar1 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar1);
          *piVar16 = *piVar16 + 1;
        }
        piVar16 = *(int **)(param_1 + 0x54);
        *(int *)(param_1 + 0x50) = iVar15;
        *(int *)(param_1 + 0x54) = iVar14;
        if (piVar16 != (int *)0x0) {
          piVar4 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar14 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 0) {
            (**(code **)(*piVar16 + 8))(piVar16);
            std::__ndk1::__shared_weak_count::__release_weak();
          }
        }
        if (iVar13 == 0) goto LAB_002961f0;
      }
      else {
        iVar14 = *param_3;
        iVar13 = param_3[1];
        if (iVar13 != 0) {
          piVar16 = (int *)(iVar13 + 4);
          do {
            ExclusiveAccess(piVar16);
            bVar1 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar1);
          *piVar16 = *piVar16 + 1;
        }
        piVar16 = *(int **)(param_1 + 0x54);
        *(int *)(param_1 + 0x50) = iVar14;
        *(int *)(param_1 + 0x54) = iVar13;
        if (piVar16 != (int *)0x0) {
          piVar4 = piVar16 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar13 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar13 + -1;
          goto LAB_00296086;
        }
      }
    }
    else {
      piVar16 = *(int **)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      if (piVar16 != (int *)0x0) {
        piVar4 = piVar16 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar13 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar13 + -1;
LAB_00296086:
        DataMemoryBarrier(0x1b);
        if (iVar13 == 0) {
          (**(code **)(*piVar16 + 8))(piVar16);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_b8 = 0;
  uVar17 = 0;
  local_48 = 0;
  local_58 = 0;
  local_68 = 0;
  local_78 = 0;
  local_88 = 0;
  local_98 = 0;
  local_a8 = 0;
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  uStack_9c = uStack_ac;
  uStack_94 = uStack_b4;
  uStack_90 = uStack_b0;
  uStack_8c = uStack_ac;
  uStack_84 = uStack_b4;
  uStack_80 = uStack_b0;
  uStack_7c = uStack_ac;
  uStack_74 = uStack_b4;
  uStack_70 = uStack_b0;
  uStack_6c = uStack_ac;
  uStack_64 = uStack_b4;
  uStack_60 = uStack_b0;
  uStack_5c = uStack_ac;
  uStack_54 = uStack_b4;
  uStack_50 = uStack_b0;
  uStack_4c = uStack_ac;
  uStack_44 = uStack_b4;
  uStack_40 = uStack_b0;
  uStack_3c = uStack_ac;
  (**(code **)(*param_2 + 0xa4))(param_2,&local_b8,0x80,0);
  uVar5 = *(undefined4 *)(param_1 + 0x44);
  uVar6 = ovrVideo_VideoPlayerStateToString(uVar2);
  uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
  if (*param_3 != 0) {
    uVar17 = *(undefined4 *)(*param_3 + 0x68);
  }
  uVar8 = (**(code **)(*param_2 + 0x84))(param_2);
  fVar9 = (float)(**(code **)(*param_2 + 0x8c))(param_2);
  uVar10 = (**(code **)(*param_2 + 100))(param_2);
  if (*param_3 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(undefined1 *)(*param_3 + 0x6c);
  }
  uVar11 = (**(code **)(*param_2 + 0x50))(param_2);
  uVar12 = (**(code **)(*param_2 + 0x98))(param_2);
  (**(code **)(*param_2 + 0x38))(param_2);
  FUN_003ed0f8(uVar5,"videoStatus %s %i %i %i %f %i %i %i %i \"%s\" %f",uVar6,uVar7,uVar17,uVar8,
               (double)fVar9,uVar10,uVar18,uVar11,uVar12,&local_b8);
LAB_002961f0:
  if ((int)__stack_chk_guard == local_34) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00296210  FUN_00296210  size=186

void FUN_00296210(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  
  if (param_2 != 0) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    if (*(int **)(param_2 + 0xac) != (int *)(param_2 + 0xb0)) {
      uVar4 = 0;
      piVar7 = *(int **)(param_2 + 0xac);
      while( true ) {
        uVar2 = local_1c;
        if ((uVar4 & 1) == 0) {
          uVar2 = uVar4 >> 1;
        }
        if (uVar2 != 0) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((char)&local_20);
        }
        uVar4 = piVar7[9];
        if ((*(byte *)(piVar7 + 7) & 1) == 0) {
          uVar4 = (int)piVar7 + 0x1d;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append((char *)&local_20,uVar4);
        piVar3 = (int *)piVar7[1];
        if ((int *)piVar7[1] == (int *)0x0) {
          piVar3 = piVar7 + 2;
          piVar1 = (int *)*piVar3;
          if ((int *)*piVar1 != piVar7) {
            do {
              iVar5 = *piVar3;
              piVar3 = (int *)(iVar5 + 8);
              piVar1 = (int *)*piVar3;
            } while (*piVar1 != iVar5);
          }
        }
        else {
          do {
            piVar1 = piVar3;
            piVar3 = (int *)*piVar1;
          } while ((int *)*piVar1 != (int *)0x0);
        }
        if (piVar1 == (int *)(param_2 + 0xb0)) break;
        uVar4 = local_20 & 0xff;
        piVar7 = piVar1;
      }
    }
    if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
      iVar5 = param_1 + 0x19;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x20);
    }
    iVar6 = local_18;
    if ((local_20 & 1) == 0) {
      iVar6 = (int)&local_20 + 1;
    }
    FUN_003ed0f8(*(undefined4 *)(param_1 + 0x44),"videoSubtitleInfo \"%s\" \"%s\"",iVar5,iVar6);
    if ((local_20 & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
  }
  return;
}


// ==== 002962e8  FUN_002962e8  size=22

void FUN_002962e8(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_003ed0f8(*(undefined4 *)(param_1 + 0x44),"videoTrackInfo %i",*(undefined4 *)(param_2 + 0xc0));
  return;
}


// ==== 00296304  FUN_00296304  size=22

void FUN_00296304(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x5c) == '\0') {
    return;
  }
  FUN_003ed0f8(*(undefined4 *)(param_1 + 0x44),"videoAnalytics %s",param_2);
  return;
}


