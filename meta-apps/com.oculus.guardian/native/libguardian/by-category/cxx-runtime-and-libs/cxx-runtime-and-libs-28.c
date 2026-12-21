// cxx-runtime-and-libs part 28 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004acadc  FUN_004acadc  [none]
//   004b0a70  FUN_004b0a70  [none]
//   004b0f80  FUN_004b0f80  [none]
//   004b1450  FUN_004b1450  [none]
//   004b1850  FUN_004b1850  [none]
//   004b1918  FUN_004b1918  [none]
//   004b19d4  FUN_004b19d4  [none]
//   004b1a40  FUN_004b1a40  [none]
//   004b1e24  FUN_004b1e24  [none]
//   004b1e70  FUN_004b1e70  [none]
//   004b1ef8  FUN_004b1ef8  [none]
//   004b2094  FUN_004b2094  [none]
//   004b20e0  FUN_004b20e0  [none]
//   004b216c  FUN_004b216c  [none]
//   004b2174  FUN_004b2174  [none]
//   004b21ac  FUN_004b21ac  [none]
//   004b2270  FUN_004b2270  [none]
//   004b22bc  FUN_004b22bc  [none]
//   004b2470  FUN_004b2470  [none]
//   004b2508  FUN_004b2508  [none]
//   004b2604  FUN_004b2604  [none]
//   004b2700  FUN_004b2700  [none]

// ==== 004acadc  FUN_004acadc  size=16276

uint * FUN_004acadc(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  code *pcVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  ushort uVar9;
  bool bVar10;
  char cVar11;
  byte bVar12;
  undefined1 uVar13;
  char cVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long *__ptr;
  float *__ptr_00;
  long lVar30;
  void *pvVar31;
  undefined1 *puVar32;
  bool bVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  uint *puVar39;
  code *pcVar40;
  uint *puVar41;
  uint uVar42;
  undefined8 uVar43;
  uint uVar44;
  long lVar45;
  undefined1 *puVar46;
  ushort uVar47;
  size_t __size;
  byte *pbVar48;
  int *piVar49;
  long *plVar50;
  void *__src;
  undefined8 *puVar51;
  uint *puVar52;
  ulong uVar53;
  int iVar54;
  float *pfVar55;
  char *pcVar56;
  char *pcVar57;
  ulong uVar58;
  ulong uVar59;
  float *pfVar60;
  double dVar61;
  undefined1 auVar62 [12];
  undefined1 auVar68 [12];
  undefined1 auVar69 [16];
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  undefined1 auVar63 [12];
  int iVar86;
  undefined1 auVar64 [12];
  uint uVar87;
  int iVar88;
  undefined1 auVar72 [16];
  undefined1 auVar65 [12];
  undefined1 auVar74 [16];
  undefined1 auVar66 [12];
  undefined1 auVar76 [16];
  undefined1 auVar67 [12];
  undefined1 auVar78 [16];
  uint uVar89;
  float fVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  uint uVar94;
  uint uVar95;
  float fVar96;
  uint uVar103;
  undefined1 auVar97 [12];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  uint uVar105;
  uint uVar107;
  undefined1 auVar100 [16];
  uint uVar108;
  undefined1 auVar101 [16];
  uint uVar104;
  uint uVar106;
  uint uVar109;
  undefined1 auVar102 [16];
  float fVar110;
  float fVar111;
  double __y;
  uint local_49d0;
  uint local_48f4;
  void *local_4868;
  uint local_4850;
  undefined8 local_4830;
  long *local_4828;
  void *local_4820;
  undefined8 local_4818;
  int local_4810 [4546];
  undefined1 uStack_108;
  code *local_c8;
  code *local_c0;
  code *local_b8;
  int local_b0;
  int iStack_ac;
  int local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint local_94;
  long local_90;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar73 [16];
  undefined1 auVar75 [16];
  undefined1 auVar77 [16];
  undefined1 auVar79 [16];
  undefined1 uVar80;
  undefined1 uVar81;
  
  lVar7 = tpidr_el0;
  local_90 = *(long *)(lVar7 + 0x28);
                    /* try { // try from 004acb24 to 005acb73 has its CatchHandler @ 004acb24
                       catch() { ... } // from try @ 004acb24 with catch @ 004acb24
                       catch() { ... } // from try @ 004acb78 with catch @ 004acb24 */
  uVar59 = (ulong)param_5;
  local_c8 = FUN_004b1450;
  local_c0 = FUN_004b1850;
  local_b8 = FUN_004b1918;
  uStack_108 = 0xff;
  local_4830 = param_1;
  cVar11 = FUN_004b19d4(&local_4830);
  if (cVar11 != -0x28) {
                    /* try { // try from 004acb74 to 005acb77 has its CatchHandler @ 004accc4 */
                    /* try { // try from 004acb78 to 005accff has its CatchHandler @ 004acb24 */
    DAT_00564090 = "no SOI";
  }
  *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
  *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
  if (cVar11 != -0x28) {
    lVar34 = 0;
LAB_004acbe0:
    cVar11 = FUN_004b1e70(param_1);
    if ((&DAT_0020f8d8)[lVar34] == cVar11) goto code_r0x004acbf4;
    DAT_00564090 = "bad png sig";
    *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
    *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
    cVar11 = FUN_004b1e70(param_1);
    if ((cVar11 != 'B') || (cVar11 = FUN_004b1e70(param_1), cVar11 != 'M')) {
      *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
      *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
LAB_004adb40:
      cVar11 = FUN_004b1e70(param_1);
                    /* try { // try from 004adb5c to 005adb73 has its CatchHandler @ 004ade08 */
                    /* try { // try from 004adb74 to 005adbbf has its CatchHandler @ 004ada3c */
      if ((((cVar11 == 'G') && (cVar11 = FUN_004b1e70(param_1), cVar11 == 'I')) &&
          ((cVar11 = FUN_004b1e70(param_1), cVar11 == 'F' &&
           (cVar11 = FUN_004b1e70(param_1), cVar11 == '8')))) &&
         ((cVar11 = FUN_004b1e70(param_1), cVar11 == '7' || (cVar11 == '9')))) {
        cVar11 = FUN_004b1e70(param_1);
                    /* try { // try from 004adbc0 to 005adbc7 has its CatchHandler @ 004ade00 */
        *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
        *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
                    /* try { // try from 004adbc8 to 005adc23 has its CatchHandler @ 004ada3c */
        if (cVar11 == 'a') {
          puVar39 = malloc(0x4860);
          memset(puVar39,0,0x4860);
          iVar17 = FUN_004b4ec0(param_1,puVar39,param_4,0);
          if (iVar17 == 0) {
            puVar41 = (uint *)0x0;
            goto LAB_004b0224;
          }
          uVar20 = *puVar39;
          __src = *(void **)(puVar39 + 2);
          __size = (long)(int)uVar20 * 4 * (long)(int)puVar39[1];
          pvVar31 = malloc(__size);
          *(void **)(puVar39 + 2) = pvVar31;
          if (pvVar31 == (void *)0x0) {
            DAT_00564090 = "outofmem";
            goto LAB_004b0220;
          }
                    /* try { // try from 004adc24 to 005adc2b has its CatchHandler @ 004adde4 */
                    /* try { // try from 004adc40 to 005adc47 has its CatchHandler @ 004addd4 */
          switch(puVar39[10] >> 2 & 7) {
          case 0:
            uVar18 = 0;
            uVar19 = 0;
            uVar35 = (long)(int)uVar20 * 4 & 0xffffffff;
                    /* try { // try from 004adc60 to 005adc67 has its CatchHandler @ 004addc4 */
            uVar37 = __size & 0xffffffff;
            break;
          case 1:
                    /* try { // try from 004b0014 to 005b0017 has its CatchHandler @ 004b0c44 */
            if (__src != (void *)0x0) {
              memcpy(pvVar31,__src,__size);
            }
            *(void **)(puVar39 + 4) = __src;
            goto switchD_004adc4c_default;
          case 2:
            if (__src != (void *)0x0) {
              memcpy(pvVar31,__src,__size);
            }
            uVar18 = puVar39[0x1211];
            uVar19 = puVar39[0x1212];
            uVar35 = (ulong)puVar39[0x1213];
            uVar37 = (ulong)puVar39[0x1214];
            break;
          case 3:
                    /* try { // try from 004b0050 to 005b006f has its CatchHandler @ 004b0c00 */
            lVar34 = *(long *)(puVar39 + 4);
            if ((lVar34 != 0) && (uVar20 = puVar39[0x1212], (int)uVar20 < (int)puVar39[0x1214])) {
              while( true ) {
                    /* try { // try from 004b0070 to 005b0077 has its CatchHandler @ 004b0c1c */
                lVar45 = (long)(int)puVar39[0x1211] + (long)(int)uVar20;
                    /* try { // try from 004b0078 to 005b008f has its CatchHandler @ 004b0c40 */
                memcpy((void *)((long)pvVar31 + lVar45),(void *)(lVar34 + lVar45),
                       (long)(int)puVar39[0x1213] - (long)(int)puVar39[0x1211]);
                uVar20 = uVar20 + *puVar39 * 4;
                    /* try { // try from 004b0094 to 005b00f3 has its CatchHandler @ 004b0cdc */
                if ((int)puVar39[0x1214] <= (int)uVar20) break;
                pvVar31 = *(void **)(puVar39 + 2);
                lVar34 = *(long *)(puVar39 + 4);
              }
            }
          default:
            goto switchD_004adc4c_default;
          }
          FUN_004b5048(puVar39,uVar18,uVar19,uVar35,uVar37);
          goto switchD_004adc4c_default;
        }
      }
      else {
        *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
        *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
      }
      iVar17 = FUN_004b1e70(param_1);
                    /* try { // try from 004adc80 to 005adc87 has its CatchHandler @ 004addb4 */
      uVar20 = FUN_004b1e70(param_1);
      uVar18 = FUN_004b1e70(param_1);
      uVar19 = FUN_004b1e70(param_1);
                    /* try { // try from 004adcac to 005adcbb has its CatchHandler @ 004adda4 */
                    /* try { // try from 004adcbc to 005add3b has its CatchHandler @ 004ada3c */
      *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
      *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
      if ((iVar17 << 0x18 | (uVar20 & 0xff) << 0x10 | uVar19 & 0xff | (uVar18 & 0xff) << 8) !=
          0x38425053) {
        lVar34 = 0;
                    /* catch() { ... } // from try @ 004adc24 with catch @ 004adde4 */
        goto LAB_004adde8;
      }
      iVar17 = FUN_004b1e70(param_1);
      uVar20 = FUN_004b1e70(param_1);
      uVar18 = FUN_004b1e70(param_1);
      uVar19 = FUN_004b1e70(param_1);
      if ((iVar17 << 0x18 | (uVar20 & 0xff) << 0x10 | uVar19 & 0xff | (uVar18 & 0xff) << 8) !=
          0x38425053) {
        DAT_00564090 = "not PSD";
        goto LAB_004afdd4;
      }
      uVar20 = FUN_004b1e70(param_1);
      uVar18 = FUN_004b1e70(param_1);
      if ((uVar18 & 0xff | (uVar20 & 0xff) << 8) != 1) {
        DAT_00564090 = "wrong version";
        goto LAB_004afdd4;
      }
      if (*(long *)(param_1 + 4) == 0) {
        lVar34 = *(long *)(param_1 + 0x2e);
LAB_004ae41c:
        *(long *)(param_1 + 0x2e) = lVar34 + 6;
      }
      else {
        lVar34 = *(long *)(param_1 + 0x2e);
        iVar17 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar34;
                    /* try { // try from 004add3c to 005add53 has its CatchHandler @ 004adda0 */
        if (5 < iVar17) goto LAB_004ae41c;
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
                    /* try { // try from 004add54 to 005ade1f has its CatchHandler @ 004ada3c */
        (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),6 - iVar17);
      }
      uVar20 = FUN_004b1e70(param_1);
                    /* try { // try from 004ae42c to 005ae443 has its CatchHandler @ 004ae490 */
      uVar18 = FUN_004b1e70(param_1);
      uVar20 = uVar18 & 0xff | (uVar20 & 0xff) << 8;
                    /* try { // try from 004ae444 to 005ae4bf has its CatchHandler @ 004ae240 */
      if (0x10 < uVar20) {
        DAT_00564090 = "wrong channel count";
        goto LAB_004afdd4;
      }
      iVar17 = FUN_004b1e70(param_1);
      uVar19 = FUN_004b1e70(param_1);
      uVar27 = FUN_004b1e70(param_1);
      uVar28 = FUN_004b1e70(param_1);
                    /* catch() { ... } // from try @ 004ae42c with catch @ 004ae490 */
                    /* catch() { ... } // from try @ 004ae314 with catch @ 004ae494 */
      iVar24 = FUN_004b1e70(param_1);
      uVar29 = FUN_004b1e70(param_1);
                    /* catch() { ... } // from try @ 004ae370 with catch @ 004ae4ac */
      uVar26 = FUN_004b1e70(param_1);
      uVar82 = FUN_004b1e70(param_1);
                    /* try { // try from 004ae4c0 to 005ae5b3 has its CatchHandler @ 004ae4c0
                       catch() { ... } // from try @ 004ae4c0 with catch @ 004ae4c0
                       catch() { ... } // from try @ 004ae5cc with catch @ 004ae4c0
                       catch() { ... } // from try @ 004ae65c with catch @ 004ae4c0 */
      uVar18 = FUN_004b1e70(param_1);
      uVar83 = FUN_004b1e70(param_1);
      uVar18 = uVar83 & 0xff | (uVar18 & 0xff) << 8;
      if ((uVar18 != 8) && (uVar18 != 0x10)) {
        DAT_00564090 = "unsupported bit depth";
        goto LAB_004aed48;
      }
      uVar83 = FUN_004b1e70(param_1);
      uVar84 = FUN_004b1e70(param_1);
      if ((uVar84 & 0xff | (uVar83 & 0xff) << 8) != 3) {
        DAT_00564090 = "wrong color format";
        goto LAB_004aed48;
      }
      iVar86 = FUN_004b1e70(param_1);
      uVar83 = FUN_004b1e70(param_1);
      uVar84 = FUN_004b1e70(param_1);
      uVar85 = FUN_004b1e70(param_1);
      FUN_004b2094(param_1,iVar86 << 0x18 | (uVar83 & 0xff) << 0x10 |
                           uVar85 & 0xff | (uVar84 & 0xff) << 8);
      iVar86 = FUN_004b1e70(param_1);
      uVar83 = FUN_004b1e70(param_1);
      uVar84 = FUN_004b1e70(param_1);
      uVar85 = FUN_004b1e70(param_1);
      FUN_004b2094(param_1,iVar86 << 0x18 | (uVar83 & 0xff) << 0x10 |
                           uVar85 & 0xff | (uVar84 & 0xff) << 8);
      iVar86 = FUN_004b1e70(param_1);
                    /* try { // try from 004ae5b4 to 005ae5cb has its CatchHandler @ 004ae6c4 */
      uVar83 = FUN_004b1e70(param_1);
      uVar84 = FUN_004b1e70(param_1);
                    /* try { // try from 004ae5cc to 005ae60b has its CatchHandler @ 004ae4c0 */
      uVar85 = FUN_004b1e70(param_1);
      FUN_004b2094(param_1,iVar86 << 0x18 | (uVar83 & 0xff) << 0x10 |
                           uVar85 & 0xff | (uVar84 & 0xff) << 8);
      uVar83 = FUN_004b1e70(param_1);
      uVar84 = FUN_004b1e70(param_1);
      uVar83 = uVar84 & 0xff | (uVar83 & 0xff) << 8;
                    /* try { // try from 004ae60c to 005ae613 has its CatchHandler @ 004ae6bc */
      if (1 < uVar83) {
        DAT_00564090 = "bad compression";
                    /* try { // try from 004ae620 to 005ae64f has its CatchHandler @ 004ae6dc */
        goto LAB_004aed48;
      }
      uVar19 = iVar17 << 0x18 | (uVar19 & 0xff) << 0x10 | uVar28 & 0xff | (uVar27 & 0xff) << 8;
      uVar27 = iVar24 << 0x18 | (uVar29 & 0xff) << 0x10 | uVar82 & 0xff | (uVar26 & 0xff) << 8;
      puVar52 = malloc((long)(int)(uVar19 * uVar27 * 4));
      if (puVar52 != (uint *)0x0) {
                    /* try { // try from 004af444 to 005af44b has its CatchHandler @ 004af764 */
        uVar28 = uVar27 * uVar19;
                    /* try { // try from 004af44c to 005af5db has its CatchHandler @ 004af1a8 */
        if (uVar83 == 0) {
          uVar35 = 0;
          do {
            pcVar56 = (char *)((long)puVar52 + uVar35);
            if (uVar35 < uVar20) {
              if (uVar18 == 0x10) {
                uVar29 = uVar28;
                if (0 < (int)uVar28) {
                  do {
                    cVar11 = FUN_004b1e70(param_1);
                    FUN_004b1e70(param_1);
                    uVar29 = uVar29 - 1;
                    *pcVar56 = cVar11;
                    pcVar56 = pcVar56 + 4;
                  } while (uVar29 != 0);
                }
              }
              else {
                uVar29 = uVar28;
                if (0 < (int)uVar28) {
                  do {
                    cVar11 = FUN_004b1e70(param_1);
                    uVar29 = uVar29 - 1;
                    *pcVar56 = cVar11;
                    pcVar56 = pcVar56 + 4;
                  } while (uVar29 != 0);
                }
              }
            }
            else {
              uVar29 = uVar28;
              if (0 < (int)uVar28) {
                do {
                  uVar29 = uVar29 - 1;
                  *pcVar56 = -(uVar35 == 3);
                  pcVar56 = pcVar56 + 4;
                } while (uVar29 != 0);
              }
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 != 4);
        }
        else {
          FUN_004b2094(param_1,uVar20 * uVar19 * 2);
          uVar35 = 0;
          do {
            pcVar56 = (char *)((long)puVar52 + uVar35);
            if (uVar35 < uVar20) {
              if (0 < (int)uVar28) {
                iVar17 = 0;
                do {
                  uVar18 = FUN_004b1e70(param_1);
                  uVar18 = uVar18 & 0xff;
                  if (uVar18 != 0x80) {
                    if (uVar18 >> 7 == 0) {
                      pcVar57 = pcVar56;
                      iVar24 = uVar18 + 1;
                      do {
                        cVar11 = FUN_004b1e70(param_1);
                        iVar24 = iVar24 + -1;
                        pcVar56 = pcVar57 + 4;
                        *pcVar57 = cVar11;
                        pcVar57 = pcVar56;
                      } while (iVar24 != 0);
                      iVar17 = uVar18 + 1 + iVar17;
                    }
                    else {
                      cVar11 = FUN_004b1e70(param_1);
                      iVar24 = uVar18 - 0x101;
                      pcVar57 = pcVar56;
                      do {
                        bVar10 = iVar24 != -1;
                        iVar24 = iVar24 + 1;
                        pcVar56 = pcVar57 + 4;
                        *pcVar57 = cVar11;
                        pcVar57 = pcVar56;
                      } while (bVar10);
                      iVar17 = (0x101 - uVar18) + iVar17;
                    }
                  }
                } while (iVar17 < (int)uVar28);
              }
            }
            else if (0 < (int)uVar28) {
              uVar18 = uVar28;
              do {
                uVar18 = uVar18 - 1;
                *pcVar56 = -(uVar35 == 3);
                pcVar56 = pcVar56 + 4;
              } while (uVar18 != 0);
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 != 4);
        }
        if ((3 < uVar20) && (0 < (int)uVar28)) {
          uVar35 = (ulong)uVar28;
          pbVar48 = (byte *)((long)puVar52 + 1);
          do {
            bVar12 = pbVar48[2];
            if ((bVar12 != 0) && (bVar12 != 0xff)) {
              fVar8 = 1.0 / ((float)bVar12 / 255.0);
              fVar90 = (1.0 - fVar8) * 255.0;
              fVar96 = (float)NEON_ucvtf((uint)pbVar48[-1]);
              fVar110 = (float)NEON_ucvtf((uint)*pbVar48);
              fVar111 = (float)NEON_ucvtf((uint)pbVar48[1]);
              pbVar48[-1] = (byte)(int)(fVar90 + fVar96 * fVar8);
              *pbVar48 = (byte)(int)(fVar90 + fVar110 * fVar8);
              pbVar48[1] = (byte)(int)(fVar90 + fVar111 * fVar8);
            }
            uVar35 = uVar35 - 1;
            pbVar48 = pbVar48 + 4;
          } while (uVar35 != 0);
        }
                    /* try { // try from 004aff64 to 005aff6b has its CatchHandler @ 004b0c48 */
                    /* try { // try from 004aff6c to 005affef has its CatchHandler @ 004afd3c */
        if (((param_5 & 0xfffffffb) == 0) ||
           (puVar52 = (uint *)FUN_004b36b0(puVar52,4,uVar59,uVar27,uVar19), puVar52 != (uint *)0x0))
        {
          if (param_4 != (uint *)0x0) {
            *param_4 = 4;
          }
          *param_3 = uVar19;
          *param_2 = uVar27;
        }
        goto LAB_004afdd8;
      }
      goto LAB_004b0538;
    }
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
    FUN_004b1e70(param_1);
                    /* catch() { ... } // from try @ 004acb74 with catch @ 004accc4 */
    FUN_004b1e70(param_1);
    uVar20 = FUN_004b1e70(param_1);
    uVar18 = FUN_004b1e70(param_1);
    uVar19 = FUN_004b1e70(param_1);
    iVar17 = FUN_004b1e70(param_1);
                    /* try { // try from 004acd00 to 005acd57 has its CatchHandler @ 004acd00
                       catch() { ... } // from try @ 004acd00 with catch @ 004acd00
                       catch() { ... } // from try @ 004acd5c with catch @ 004acd00 */
    uVar20 = uVar20 & 0xff | (uVar18 & 0xff) << 8 | (uVar19 & 0xff) << 0x10 | iVar17 << 0x18;
    if (((uVar20 < 0x39) && ((1L << ((ulong)uVar20 & 0x3f) & 0x100010000001000U) != 0)) ||
       (uVar20 == 0x6c)) {
      *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
      *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
    }
    else {
      *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
      *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
      if (uVar20 != 0x7c) goto LAB_004adb40;
    }
    local_94 = 0xff;
    lVar34 = FUN_004b4740(param_1,&local_b0);
    uVar20 = local_94;
    iVar17 = local_b0;
    if (lVar34 == 0) goto LAB_004afdd4;
    uVar19 = param_1[1];
                    /* try { // try from 004acd58 to 005acd5b has its CatchHandler @ 004ace64 */
                    /* try { // try from 004acd5c to 005ace9f has its CatchHandler @ 004acd00 */
    uVar18 = -uVar19;
    if (-1 < (int)uVar19) {
      uVar18 = uVar19;
    }
    param_1[1] = uVar18;
    if (local_a8 == 0xc) {
      if (local_b0 < 0x18) {
        uVar27 = (iStack_ac + -0x26) / 3;
      }
      else {
LAB_004ae1fc:
                    /* try { // try from 004ae1fc to 005ae23f has its CatchHandler @ 004ae190 */
        uVar27 = 0;
      }
    }
    else {
                    /* try { // try from 004ae1e0 to 005ae1fb has its CatchHandler @ 004ae22c */
      if (0xf < local_b0) goto LAB_004ae1fc;
      uVar27 = (iStack_ac - local_a8) + -0xe >> 2;
    }
    uVar28 = 3;
    if (uStack_98 != 0) {
      uVar28 = 4;
    }
    uVar29 = param_5;
    if ((int)param_5 < 3) {
      uVar29 = uVar28;
    }
                    /* catch() { ... } // from try @ 004ae1e0 with catch @ 004ae22c */
    param_1[2] = uVar28;
    puVar52 = malloc((ulong)(uVar29 * uVar18 * *param_1));
                    /* try { // try from 004ae240 to 005ae313 has its CatchHandler @ 004ae240
                       catch() { ... } // from try @ 004ae240 with catch @ 004ae240
                       catch() { ... } // from try @ 004ae330 with catch @ 004ae240
                       catch() { ... } // from try @ 004ae394 with catch @ 004ae240
                       catch() { ... } // from try @ 004ae444 with catch @ 004ae240 */
    if (puVar52 == (uint *)0x0) goto LAB_004ae640;
    if (0xf < iVar17) {
      FUN_004b2094(param_1,(iStack_ac - local_a8) + -0xe);
      if (iVar17 == 0x10) {
        auVar97._4_4_ = uStack_a0;
        auVar97._0_4_ = uStack_a4;
        auVar97._8_4_ = uStack_9c;
        local_49d0 = *param_1 * -2 & 2;
LAB_004aee28:
        if (((auVar97._0_4_ == 0) || (auVar97._4_4_ == 0)) || (auVar97._8_4_ == 0)) {
                    /* try { // try from 004af3d8 to 005af443 has its CatchHandler @ 004af1a8 */
          free(puVar52);
          DAT_00564090 = "bad masks";
          goto LAB_004afdd4;
        }
        iVar24 = FUN_004b4e54(auVar97._0_4_);
        uVar18 = iVar24 - 7;
        iVar24 = FUN_004b4e54(auVar97._4_4_);
        uVar27 = iVar24 - 7;
        iVar24 = FUN_004b4e54(auVar97._8_4_);
        uVar28 = iVar24 - 7;
        iVar24 = FUN_004b4e54(uStack_98);
        auVar97._8_4_ = uStack_9c;
        auVar97._0_8_ = CONCAT44(uStack_a0,uStack_a4);
        local_48f4 = iVar24 - 7;
        bVar12 = (byte)(uStack_9c >> 0x18);
        bVar15 = (byte)(uStack_98 >> 0x18);
        auVar62._0_8_ = CONCAT44(uStack_a0,uStack_a4) & 0x5555555555555555;
        auVar62[8] = (byte)uStack_9c & 0x55;
        auVar62[9] = (byte)(uStack_9c >> 8) & 0x55;
        auVar62[10] = (byte)(uStack_9c >> 0x10) & 0x55;
        auVar62[0xb] = bVar12 & 0x55;
        auVar99[0xc] = (byte)uStack_98 & 0x55;
        auVar99._0_12_ = auVar62;
        auVar99[0xd] = (byte)(uStack_98 >> 8) & 0x55;
        auVar99[0xe] = (byte)(uStack_98 >> 0x10) & 0x55;
        auVar99[0xf] = bVar15 & 0x55;
        uVar26 = (CONCAT13((byte)(uStack_a4 >> 0x19),(int3)(uStack_a4 >> 1)) & 0x55555555) +
                 (uStack_a4 & 0x55555555);
        uVar82 = (CONCAT13((byte)(uStack_a0 >> 0x19),(int3)(uStack_a0 >> 1)) & 0x55555555) +
                 (int)(auVar62._0_8_ >> 0x20);
        uVar84 = (CONCAT13(bVar12 >> 1,(int3)(uStack_9c >> 1)) & 0x55555555) + auVar62._8_4_;
        uVar87 = (CONCAT13(bVar15 >> 1,(int3)(uStack_98 >> 1)) & 0x55555555) + auVar99._12_4_;
        uVar83 = uVar82 >> 2;
        uVar85 = uVar84 >> 2;
        auVar63._0_8_ =
             CONCAT17((byte)(uVar82 >> 0x1a),
                      CONCAT16((char)(uVar83 >> 0x10),
                               CONCAT15((char)(uVar83 >> 8),
                                        CONCAT14((char)uVar83,
                                                 CONCAT13((byte)(uVar26 >> 0x1a),(int3)(uVar26 >> 2)
                                                         ))))) & 0x3333333333333333;
        auVar63[8] = (byte)uVar85 & 0x33;
        auVar63[9] = (byte)(uVar85 >> 8) & 0x33;
        auVar63[10] = (byte)(uVar85 >> 0x10) & 0x33;
        auVar63[0xb] = (byte)(uVar84 >> 0x1a) & 0x33;
        auVar70[0xc] = (byte)(uVar87 >> 2) & 0x33;
        auVar70._0_12_ = auVar63;
        auVar70[0xd] = (byte)((uVar87 >> 2) >> 8) & 0x33;
        auVar70[0xe] = (byte)((uint3)(uVar87 >> 10) >> 8) & 0x33;
        auVar70[0xf] = (byte)(uVar87 >> 0x1a) & 0x33;
        uVar26 = (int)auVar63._0_8_ + (uVar26 & 0x33333333);
        uVar82 = (int)(auVar63._0_8_ >> 0x20) + (uVar82 & 0x33333333);
        uVar83 = auVar63._8_4_ + (uVar84 & 0x33333333);
        uVar84 = auVar70._12_4_ + (uVar87 & 0x33333333);
        iVar24 = uVar82 + (uVar82 >> 4);
        iVar86 = uVar83 + (uVar83 >> 4);
        iVar88 = uVar84 + (uVar84 >> 4);
        auVar64._0_8_ =
             CONCAT17((char)((uint)iVar24 >> 0x18),
                      CONCAT16((char)((uint)iVar24 >> 0x10),
                               CONCAT15((char)((uint)iVar24 >> 8),
                                        CONCAT14((char)iVar24,uVar26 + (uVar26 >> 4))))) &
             0xf0f0f0f0f0f0f0f;
        auVar64[8] = (byte)iVar86 & 0xf;
        auVar64[9] = (byte)((uint)iVar86 >> 8) & 0xf;
        auVar64[10] = (byte)((uint)iVar86 >> 0x10) & 0xf;
        auVar64[0xb] = (byte)((uint)iVar86 >> 0x18) & 0xf;
        auVar71[0xc] = (byte)iVar88 & 0xf;
        auVar71._0_12_ = auVar64;
        auVar71[0xd] = (byte)((uint)iVar88 >> 8) & 0xf;
        auVar71[0xe] = (byte)((uint)iVar88 >> 0x10) & 0xf;
        auVar71[0xf] = (byte)((uint)iVar88 >> 0x18) & 0xf;
        uVar26 = (uint)(auVar64._0_8_ >> 0x20);
        iVar24 = (uint)auVar64._0_8_ + ((uint)auVar64._0_8_ >> 8);
        iVar86 = uVar26 + (uVar26 >> 8);
        iVar88 = auVar64._8_4_ + (auVar64._8_4_ >> 8);
        iVar22 = auVar71._12_4_ + (auVar71._12_4_ >> 8);
        auVar69[0] = (char)iVar24 + (char)((uint)iVar24 >> 0x10);
        auVar69[4] = (char)iVar86 + (char)((uint)iVar86 >> 0x10);
        auVar69._1_3_ = 0;
        auVar69._5_3_ = 0;
        auVar69[8] = (char)iVar88 + (char)((uint)iVar88 >> 0x10) & 0x3f;
        auVar69._9_3_ = 0;
        auVar69[0xc] = (char)iVar22 + (char)((uint)iVar22 >> 0x10) & 0x3f;
        auVar69._13_3_ = 0;
        bVar33 = false;
        bVar10 = true;
      }
      else {
        auVar97._4_4_ = uStack_a0;
        auVar97._0_4_ = uStack_a4;
        auVar97._8_4_ = uStack_9c;
        if (iVar17 == 0x20) {
          if ((((uStack_98 != 0xff000000) || (uStack_a4 != 0xff0000)) || (uStack_a0 != 0xff00)) ||
             (uStack_9c != 0xff)) goto LAB_004aee24;
          bVar10 = false;
          local_49d0 = 0;
          uVar18 = 0;
          uVar27 = 0;
          uVar28 = 0;
          local_48f4 = 0;
          auVar69 = ZEXT816(0);
          bVar33 = true;
        }
        else {
          if (iVar17 != 0x18) {
LAB_004aee24:
            local_49d0 = 0;
            goto LAB_004aee28;
          }
          bVar33 = false;
          uVar18 = 0;
          local_49d0 = *param_1 & 3;
          uVar27 = 0;
          uVar28 = 0;
          local_48f4 = 0;
          bVar10 = false;
          auVar69 = ZEXT816(0);
        }
      }
      uVar26 = param_1[1];
      if (0 < (int)uVar26) {
        uVar83 = auVar69._0_4_;
        uVar84 = auVar69._4_4_;
        iVar24 = uVar83 * 4;
                    /* try { // try from 004aeef8 to 005aef83 has its CatchHandler @ 004aeef8
                       catch() { ... } // from try @ 004aeef8 with catch @ 004aeef8
                       catch() { ... } // from try @ 004aef8c with catch @ 004aeef8 */
        uVar85 = auVar69._8_4_;
        iVar86 = uVar84 * 4;
        uVar87 = auVar69._12_4_;
        iVar88 = uVar85 * 4;
        iVar22 = uVar87 * 4;
        uVar82 = 0;
        if (uVar83 != 0) {
          uVar82 = (7 - uVar83) / uVar83;
        }
        uVar42 = 0;
        if (uVar84 != 0) {
          uVar42 = (7 - uVar84) / uVar84;
        }
                    /* try { // try from 004aef84 to 005aef8b has its CatchHandler @ 004af0c0 */
                    /* try { // try from 004aef8c to 005af0fb has its CatchHandler @ 004aeef8 */
        uVar44 = 0;
        if (uVar85 != 0) {
          uVar44 = (7 - uVar85) / uVar85;
        }
        uVar6 = 0;
        if (uVar87 != 0) {
          uVar6 = (7 - uVar87) / uVar87;
        }
        iVar23 = 0;
        iVar21 = 0;
        do {
          if (bVar10) {
            if (0 < (int)*param_1) {
              iVar54 = 0;
              do {
                uVar25 = FUN_004b1e70(param_1);
                uVar26 = FUN_004b1e70(param_1);
                uVar26 = (uVar26 & 0xff) << 8;
                if (iVar17 == 0x10) {
                  uVar26 = uVar26 | uVar25 & 0xff;
                }
                else {
                  uVar94 = FUN_004b1e70(param_1);
                  iVar91 = FUN_004b1e70(param_1);
                  uVar26 = uVar26 | uVar25 & 0xff | (uVar94 & 0xff) << 0x10 | iVar91 << 0x18;
                }
                uVar25 = uVar26 & auVar97._0_4_;
                uVar94 = uVar25 << (ulong)(-uVar18 & 0x1f);
                if (-1 < (int)uVar18) {
                  uVar94 = (int)uVar25 >> (uVar18 & 0x1f);
                }
                if (uVar83 < 8) {
                  auVar72._4_4_ = uVar94;
                  auVar72._0_4_ = uVar94;
                  auVar72._8_4_ = uVar94;
                  auVar72._12_4_ = uVar94;
                    /* catch() { ... } // from try @ 004aef84 with catch @ 004af0c0 */
                  uVar35 = (ulong)CONCAT14(auVar69[0] * '\x02',uVar83);
                  uVar37 = (ulong)CONCAT14(auVar69[0] * '\x04',uVar83 * 3);
                  uVar25 = 0xfffffffc;
                  uVar103 = 0;
                  uVar105 = 0;
                  uVar107 = 0;
                  do {
                    uVar109 = uVar107;
                    uVar106 = uVar105;
                    uVar104 = uVar103;
                    uVar95 = uVar94;
                    auVar98._0_4_ = -(int)uVar35;
                    iVar91 = (int)(uVar35 >> 0x20);
                    auVar98._4_4_ = -iVar91;
                    auVar98._8_4_ = -(int)uVar37;
                    iVar92 = (int)(uVar37 >> 0x20);
                    auVar98._12_4_ = -iVar92;
                    uVar89 = uVar25 + 4;
                    uVar1 = uVar25 + 8;
                    auVar99 = NEON_sshl(auVar72,auVar98,4);
                    uVar94 = auVar99._0_4_ + uVar95;
                    uVar103 = auVar99._4_4_ + uVar104;
                    uVar105 = auVar99._8_4_ + uVar106;
                    uVar107 = auVar99._12_4_ + uVar109;
                    uVar35 = CONCAT44(iVar91 + iVar24,(int)uVar35 + iVar24);
                    uVar37 = CONCAT44(iVar92 + iVar24,(int)uVar37 + iVar24);
                    uVar25 = uVar89;
                  } while (uVar1 != (uVar82 + 4 & 0xfffffffc));
                  bVar12 = (byte)uVar89;
                  uVar13 = (undefined1)(uVar89 >> 8);
                  uVar80 = (undefined1)(uVar89 >> 0x10);
                  uVar81 = (undefined1)(uVar89 >> 0x18);
                  uVar35 = CONCAT17(uVar81,CONCAT16(uVar80,CONCAT15(uVar13,CONCAT14(bVar12,uVar89)))
                                   ) | 0x100000000;
                  auVar65[8] = bVar12 | 2;
                  auVar65._0_8_ = uVar35;
                  auVar65[9] = uVar13;
                  auVar65[10] = uVar80;
                  auVar65[0xb] = uVar81;
                  auVar73[0xc] = bVar12 | 3;
                  auVar73._0_12_ = auVar65;
                  auVar73[0xd] = uVar13;
                  auVar73[0xe] = uVar80;
                  auVar73[0xf] = uVar81;
                  uVar94 = (uVar94 ^ (uVar94 ^ uVar95) & -(uint)(uVar82 < uVar89)) +
                           (uVar103 ^ (uVar103 ^ uVar104) & -(uint)(uVar82 < (uint)(uVar35 >> 0x20))
                           ) + (uVar105 ^ (uVar105 ^ uVar106) & -(uint)(uVar82 < auVar65._8_4_)) +
                               (uVar107 ^ (uVar107 ^ uVar109) & -(uint)(uVar82 < auVar73._12_4_));
                }
                uVar25 = uVar26 & auVar97._4_4_;
                    /* try { // try from 004af128 to 005af143 has its CatchHandler @ 004af1a4 */
                uVar103 = uVar25 << (ulong)(-uVar27 & 0x1f);
                if (-1 < (int)uVar27) {
                  uVar103 = (int)uVar25 >> (uVar27 & 0x1f);
                }
                *(char *)((long)puVar52 + (long)iVar23) = (char)uVar94;
                if (uVar84 < 8) {
                  auVar74._4_4_ = uVar103;
                  auVar74._0_4_ = uVar103;
                  auVar74._8_4_ = uVar103;
                  auVar74._12_4_ = uVar103;
                  uVar25 = 0xfffffffc;
                  uVar94 = 0;
                  uVar105 = 0;
                  uVar107 = 0;
                  uVar89 = uVar84;
                  iVar91 = uVar84 * 2;
                  iVar92 = uVar84 * 3;
                  iVar93 = uVar84 * 4;
                  do {
                    uVar108 = uVar107;
                    uVar109 = uVar105;
                    uVar106 = uVar94;
                    uVar104 = uVar103;
                    auVar100._0_4_ = -uVar89;
                    auVar100._4_4_ = -iVar91;
                    auVar100._8_4_ = -iVar92;
                    auVar100._12_4_ = -iVar93;
                    /* try { // try from 004af168 to 005af183 has its CatchHandler @ 004af1a0 */
                    uVar1 = uVar25 + 4;
                    uVar95 = uVar25 + 8;
                    auVar99 = NEON_sshl(auVar74,auVar100,4);
                    uVar103 = auVar99._0_4_ + uVar104;
                    uVar94 = auVar99._4_4_ + uVar106;
                    uVar105 = auVar99._8_4_ + uVar109;
                    uVar107 = auVar99._12_4_ + uVar108;
                    uVar89 = uVar89 + iVar86;
                    iVar91 = iVar91 + iVar86;
                    iVar92 = iVar92 + iVar86;
                    iVar93 = iVar93 + iVar86;
                    uVar25 = uVar1;
                  } while (uVar95 != (uVar42 + 4 & 0xfffffffc));
                  bVar12 = (byte)uVar1;
                  uVar13 = (undefined1)(uVar1 >> 8);
                  uVar80 = (undefined1)(uVar1 >> 0x10);
                  uVar81 = (undefined1)(uVar1 >> 0x18);
                  uVar35 = CONCAT17(uVar81,CONCAT16(uVar80,CONCAT15(uVar13,CONCAT14(bVar12,uVar1))))
                           | 0x100000000;
                  auVar66[8] = bVar12 | 2;
                  auVar66._0_8_ = uVar35;
                  auVar66[9] = uVar13;
                  auVar66[10] = uVar80;
                  auVar66[0xb] = uVar81;
                  auVar75[0xc] = bVar12 | 3;
                  auVar75._0_12_ = auVar66;
                  auVar75[0xd] = uVar13;
                  auVar75[0xe] = uVar80;
                  auVar75[0xf] = uVar81;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004af168 with catch @ 004af1a0
                        */
                  uVar103 = (uVar103 ^ (uVar103 ^ uVar104) & -(uint)(uVar42 < uVar1)) +
                            (uVar94 ^ (uVar94 ^ uVar106) & -(uint)(uVar42 < (uint)(uVar35 >> 0x20)))
                            + (uVar105 ^ (uVar105 ^ uVar109) & -(uint)(uVar42 < auVar66._8_4_)) +
                              (uVar107 ^ (uVar107 ^ uVar108) & -(uint)(uVar42 < auVar75._12_4_));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004af128 with catch @ 004af1a4
                        */
                }
                    /* try { // try from 004af1a8 to 005af3cb has its CatchHandler @ 004af1a8
                       catch() { ... } // from try @ 004af1a8 with catch @ 004af1a8
                       catch() { ... } // from try @ 004af3d8 with catch @ 004af1a8
                       catch() { ... } // from try @ 004af44c with catch @ 004af1a8
                       catch() { ... } // from try @ 004af5f4 with catch @ 004af1a8
                       catch() { ... } // from try @ 004af65c with catch @ 004af1a8
                       catch() { ... } // from try @ 004af6c4 with catch @ 004af1a8 */
                uVar25 = uVar26 & auVar97._8_4_;
                uVar94 = uVar25 << (ulong)(-uVar28 & 0x1f);
                if (-1 < (int)uVar28) {
                  uVar94 = (int)uVar25 >> (uVar28 & 0x1f);
                }
                lVar34 = (long)iVar23;
                *(char *)((long)puVar52 + lVar34 + 1) = (char)uVar103;
                if (uVar85 < 8) {
                  auVar76._4_4_ = uVar94;
                  auVar76._0_4_ = uVar94;
                  auVar76._8_4_ = uVar94;
                  auVar76._12_4_ = uVar94;
                  uVar25 = 0xfffffffc;
                  uVar103 = 0;
                  uVar105 = 0;
                  uVar107 = 0;
                  uVar89 = uVar85;
                  iVar91 = uVar85 * 2;
                  iVar92 = uVar85 * 3;
                  iVar93 = uVar85 * 4;
                  do {
                    uVar108 = uVar107;
                    uVar109 = uVar105;
                    uVar106 = uVar103;
                    uVar104 = uVar94;
                    auVar101._0_4_ = -uVar89;
                    auVar101._4_4_ = -iVar91;
                    auVar101._8_4_ = -iVar92;
                    auVar101._12_4_ = -iVar93;
                    uVar1 = uVar25 + 4;
                    uVar95 = uVar25 + 8;
                    auVar99 = NEON_sshl(auVar76,auVar101,4);
                    uVar94 = auVar99._0_4_ + uVar104;
                    uVar103 = auVar99._4_4_ + uVar106;
                    uVar105 = auVar99._8_4_ + uVar109;
                    uVar107 = auVar99._12_4_ + uVar108;
                    uVar89 = uVar89 + iVar88;
                    iVar91 = iVar91 + iVar88;
                    iVar92 = iVar92 + iVar88;
                    iVar93 = iVar93 + iVar88;
                    uVar25 = uVar1;
                  } while (uVar95 != (uVar44 + 4 & 0xfffffffc));
                  bVar12 = (byte)uVar1;
                  uVar13 = (undefined1)(uVar1 >> 8);
                  uVar80 = (undefined1)(uVar1 >> 0x10);
                  uVar81 = (undefined1)(uVar1 >> 0x18);
                  uVar35 = CONCAT17(uVar81,CONCAT16(uVar80,CONCAT15(uVar13,CONCAT14(bVar12,uVar1))))
                           | 0x100000000;
                  auVar67[8] = bVar12 | 2;
                  auVar67._0_8_ = uVar35;
                  auVar67[9] = uVar13;
                  auVar67[10] = uVar80;
                  auVar67[0xb] = uVar81;
                  auVar77[0xc] = bVar12 | 3;
                  auVar77._0_12_ = auVar67;
                  auVar77[0xd] = uVar13;
                  auVar77[0xe] = uVar80;
                  auVar77[0xf] = uVar81;
                  uVar94 = (uVar94 ^ (uVar94 ^ uVar104) & -(uint)(uVar44 < uVar1)) +
                           (uVar103 ^ (uVar103 ^ uVar106) & -(uint)(uVar44 < (uint)(uVar35 >> 0x20))
                           ) + (uVar105 ^ (uVar105 ^ uVar109) & -(uint)(uVar44 < auVar67._8_4_)) +
                               (uVar107 ^ (uVar107 ^ uVar108) & -(uint)(uVar44 < auVar77._12_4_));
                }
                *(char *)((long)puVar52 + lVar34 + 2) = (char)uVar94;
                if (uStack_98 == 0) {
                  uVar25 = 0xff;
                }
                else {
                  uVar25 = (uVar26 & uStack_98) << (ulong)(-local_48f4 & 0x1f);
                  if (-1 < (int)local_48f4) {
                    uVar25 = (int)(uVar26 & uStack_98) >> (local_48f4 & 0x1f);
                  }
                  if (uVar87 < 8) {
                    auVar78._4_4_ = uVar25;
                    auVar78._0_4_ = uVar25;
                    auVar78._8_4_ = uVar25;
                    auVar78._12_4_ = uVar25;
                    uVar26 = 0xfffffffc;
                    uVar94 = 0;
                    uVar103 = 0;
                    uVar105 = 0;
                    uVar107 = uVar87;
                    iVar91 = uVar87 * 2;
                    iVar92 = uVar87 * 3;
                    iVar93 = uVar87 * 4;
                    do {
                      uVar109 = uVar105;
                      uVar106 = uVar103;
                      uVar104 = uVar94;
                      uVar95 = uVar25;
                      auVar102._0_4_ = -uVar107;
                      auVar102._4_4_ = -iVar91;
                      auVar102._8_4_ = -iVar92;
                      auVar102._12_4_ = -iVar93;
                      uVar89 = uVar26 + 4;
                      uVar1 = uVar26 + 8;
                      auVar99 = NEON_sshl(auVar78,auVar102,4);
                      uVar25 = auVar99._0_4_ + uVar95;
                      uVar94 = auVar99._4_4_ + uVar104;
                      uVar103 = auVar99._8_4_ + uVar106;
                      uVar105 = auVar99._12_4_ + uVar109;
                      uVar107 = uVar107 + iVar22;
                      iVar91 = iVar91 + iVar22;
                      iVar92 = iVar92 + iVar22;
                      iVar93 = iVar93 + iVar22;
                      uVar26 = uVar89;
                    } while (uVar1 != (uVar6 + 4 & 0xfffffffc));
                    bVar12 = (byte)uVar89;
                    uVar13 = (undefined1)(uVar89 >> 8);
                    uVar80 = (undefined1)(uVar89 >> 0x10);
                    uVar81 = (undefined1)(uVar89 >> 0x18);
                    uVar35 = CONCAT17(uVar81,CONCAT16(uVar80,CONCAT15(uVar13,CONCAT14(bVar12,uVar89)
                                                                     ))) | 0x100000000;
                    auVar68[8] = bVar12 | 2;
                    auVar68._0_8_ = uVar35;
                    auVar68[9] = uVar13;
                    auVar68[10] = uVar80;
                    auVar68[0xb] = uVar81;
                    auVar79[0xc] = bVar12 | 3;
                    auVar79._0_12_ = auVar68;
                    auVar79[0xd] = uVar13;
                    auVar79[0xe] = uVar80;
                    auVar79[0xf] = uVar81;
                    uVar25 = (uVar25 ^ (uVar25 ^ uVar95) & -(uint)(uVar6 < uVar89)) +
                             (uVar94 ^ (uVar94 ^ uVar104) & -(uint)(uVar6 < (uint)(uVar35 >> 0x20)))
                             + (uVar103 ^ (uVar103 ^ uVar106) & -(uint)(uVar6 < auVar68._8_4_)) +
                               (uVar105 ^ (uVar105 ^ uVar109) & -(uint)(uVar6 < auVar79._12_4_));
                  }
                }
                uVar35 = lVar34 + 3;
                if (uVar29 == 4) {
                  *(char *)((long)puVar52 + uVar35) = (char)uVar25;
                  uVar35 = (ulong)(iVar23 + 4);
                }
                iVar54 = iVar54 + 1;
                uVar20 = uVar25 | uVar20;
                iVar23 = (int)uVar35;
              } while (iVar54 < (int)*param_1);
            }
          }
          else if (0 < (int)*param_1) {
            iVar54 = 0;
            do {
              uVar13 = FUN_004b1e70(param_1);
              puVar32 = (undefined1 *)((long)puVar52 + (long)iVar23);
              puVar32[2] = uVar13;
              uVar13 = FUN_004b1e70(param_1);
              puVar32[1] = uVar13;
              uVar13 = FUN_004b1e70(param_1);
              *puVar32 = uVar13;
              if (bVar33) {
                bVar12 = FUN_004b1e70(param_1);
              }
              else {
                bVar12 = 0xff;
              }
              uVar35 = (long)iVar23 + 3;
              if (uVar29 == 4) {
                *(byte *)((long)puVar52 + uVar35) = bVar12;
                uVar35 = (ulong)(iVar23 + 4);
              }
              iVar54 = iVar54 + 1;
              uVar20 = uVar20 | bVar12;
              iVar23 = (int)uVar35;
            } while (iVar54 < (int)*param_1);
          }
          FUN_004b2094(param_1,local_49d0);
          uVar26 = param_1[1];
          iVar21 = iVar21 + 1;
                    /* try { // try from 004af3cc to 005af3d7 has its CatchHandler @ 004af748 */
        } while (iVar21 < (int)uVar26);
      }
      goto LAB_004af6a0;
    }
    if ((uVar27 == 0) || (0x100 < (int)uVar27)) {
      free(puVar52);
      DAT_00564090 = "invalid";
      goto LAB_004afdd4;
    }
    if (0 < (int)uVar27) {
      uVar35 = (ulong)uVar27;
      puVar32 = (undefined1 *)((ulong)&local_4830 | 3);
      do {
        uVar13 = FUN_004b1e70(param_1);
        puVar32[-1] = uVar13;
        uVar13 = FUN_004b1e70(param_1);
        puVar32[-2] = uVar13;
        uVar13 = FUN_004b1e70(param_1);
        puVar32[-3] = uVar13;
        if (local_a8 != 0xc) {
          FUN_004b1e70(param_1);
        }
        uVar35 = uVar35 - 1;
        *puVar32 = 0xff;
        puVar32 = puVar32 + 4;
      } while (uVar35 != 0);
    }
    iVar24 = -4;
    if (local_a8 == 0xc) {
      iVar24 = -3;
    }
    FUN_004b2094(param_1,(uVar27 * iVar24 - local_a8) + iStack_ac + -0xe);
    if (iVar17 != 8) {
      if (iVar17 == 4) {
        uVar18 = *param_1 + 1 >> 1;
        uVar27 = *param_1;
        goto LAB_004af53c;
      }
      free(puVar52);
      DAT_00564090 = "bad bpp";
      goto LAB_004aed48;
    }
    uVar18 = *param_1;
    uVar27 = uVar18;
LAB_004af53c:
    uVar26 = param_1[1];
    if ((int)uVar26 < 1) {
LAB_004af6a0:
                    /* try { // try from 004af6bc to 005af6c3 has its CatchHandler @ 004af760 */
      if (((uVar29 == 4) && (uVar20 == 0)) && (iVar17 = uVar26 * *param_1 * 4, -1 < iVar17 + -1)) {
        uVar20 = iVar17 + 3;
                    /* try { // try from 004af6c4 to 005af79f has its CatchHandler @ 004af1a8 */
        do {
          uVar20 = uVar20 - 4;
          *(undefined1 *)((long)puVar52 + (ulong)uVar20) = 0xff;
        } while (3 < (int)uVar20);
      }
      if ((0 < (int)uVar19) && (1 < (int)uVar26)) {
        uVar20 = uVar26 >> 1;
        uVar18 = *param_1 * uVar29;
        uVar37 = 0;
        uVar35 = 0;
        if (uVar20 < 2) {
          uVar20 = 1;
        }
        uVar19 = uVar18 * (uVar26 - 1);
        do {
          if (0 < (int)uVar18) {
            puVar32 = (undefined1 *)((long)puVar52 + (ulong)uVar19);
            puVar46 = (undefined1 *)((long)puVar52 + uVar37);
            uVar58 = (ulong)uVar18;
            do {
                    /* catch() { ... } // from try @ 004af654 with catch @ 004af72c */
              uVar13 = *puVar46;
              uVar58 = uVar58 - 1;
                    /* catch() { ... } // from try @ 004af5dc with catch @ 004af734 */
              *puVar46 = *puVar32;
              *puVar32 = uVar13;
              puVar32 = puVar32 + 1;
              puVar46 = puVar46 + 1;
            } while (uVar58 != 0);
          }
          uVar35 = uVar35 + 1;
          uVar19 = uVar19 - uVar18;
                    /* catch() { ... } // from try @ 004af3cc with catch @ 004af748 */
          uVar37 = (ulong)((int)uVar37 + uVar18);
        } while (uVar35 != uVar20);
      }
                    /* catch() { ... } // from try @ 004af6bc with catch @ 004af760 */
                    /* catch() { ... } // from try @ 004af444 with catch @ 004af764 */
      if (((param_5 == 0) || (uVar29 == param_5)) ||
         (puVar52 = (uint *)FUN_004b36b0(puVar52,uVar29,uVar59,*param_1), puVar52 != (uint *)0x0)) {
        *param_2 = *param_1;
        *param_3 = param_1[1];
        if (param_4 != (uint *)0x0) {
          *param_4 = param_1[2];
        }
      }
      goto LAB_004afdd8;
    }
    iVar86 = 0;
    iVar24 = 0;
    do {
      if (0 < (int)uVar27) {
        iVar88 = 0;
        do {
          uVar26 = FUN_004b1e70(param_1);
          uVar27 = uVar26 & 0xf;
          uVar28 = uVar26 >> 4 & 0xf;
          if (iVar17 != 4) {
            uVar28 = uVar26 & 0xff;
          }
          lVar34 = (ulong)uVar28 * 4;
          uVar35 = (long)iVar86 + 3;
          puVar32 = (undefined1 *)((long)puVar52 + (long)iVar86);
          if (iVar17 != 4) {
            uVar27 = 0;
          }
          uVar13 = *(undefined1 *)((long)&local_4830 + lVar34 + 1);
          uVar80 = *(undefined1 *)((long)&local_4830 + lVar34 + 2);
          *puVar32 = *(undefined1 *)((long)&local_4830 + lVar34);
          puVar32[1] = uVar13;
          puVar32[2] = uVar80;
          if (uVar29 == 4) {
            *(undefined1 *)((long)puVar52 + uVar35) = 0xff;
            uVar35 = (ulong)(iVar86 + 4);
          }
                    /* try { // try from 004af5dc to 005af5f3 has its CatchHandler @ 004af734 */
          iVar86 = (int)uVar35;
          if (iVar88 + 1U == *param_1) break;
          if (iVar17 == 8) {
                    /* try { // try from 004af5f4 to 005af653 has its CatchHandler @ 004af1a8 */
            uVar27 = FUN_004b1e70(param_1);
            uVar27 = uVar27 & 0xff;
          }
          lVar34 = (ulong)uVar27 * 4;
          uVar13 = *(undefined1 *)((long)&local_4830 + lVar34 + 1);
          uVar80 = *(undefined1 *)((long)&local_4830 + lVar34 + 2);
          puVar32 = (undefined1 *)((long)puVar52 + (long)iVar86);
          uVar35 = (long)iVar86 + 3;
          *puVar32 = *(undefined1 *)((long)&local_4830 + lVar34);
          puVar32[1] = uVar13;
          puVar32[2] = uVar80;
          if (uVar29 == 4) {
            *(undefined1 *)((long)puVar52 + uVar35) = 0xff;
            uVar35 = (ulong)(iVar86 + 4);
          }
          iVar88 = iVar88 + 2;
          iVar86 = (int)uVar35;
                    /* try { // try from 004af654 to 005af65b has its CatchHandler @ 004af72c */
        } while (iVar88 < (int)*param_1);
      }
      FUN_004b2094(param_1,-uVar18 & 3);
      uVar26 = param_1[1];
      iVar24 = iVar24 + 1;
      if ((int)uVar26 <= iVar24) goto LAB_004af6a0;
      uVar27 = *param_1;
    } while( true );
  }
  __ptr = malloc(0x4780);
  __ptr[0x8ed] = (long)FUN_004b1450;
  *__ptr = (long)param_1;
  __ptr[0x8ee] = (long)FUN_004b1850;
  __ptr[0x8ef] = (long)FUN_004b1918;
  param_1[2] = 0;
  if (param_5 < 5) {
    lVar34 = 0;
    do {
      puVar51 = (undefined8 *)((long)__ptr + lVar34 + 0x45d8);
      lVar34 = lVar34 + 0x60;
      *puVar51 = 0;
      puVar51[1] = 0;
    } while (lVar34 != 0x180);
    *(undefined4 *)(__ptr + 0x8ec) = 0;
    iVar17 = FUN_004b0f80(__ptr,0);
    if (iVar17 != 0) {
      cVar11 = FUN_004b19d4(__ptr);
LAB_004ace0c:
      if (cVar11 != -0x26) {
        if (cVar11 == -0x27) {
          if (((int)__ptr[0x8e6] != 0) && (lVar34 = *__ptr, 0 < *(int *)(lVar34 + 8))) {
                    /* try { // try from 004aeab4 to 005aeb07 has its CatchHandler @ 004ae9b0 */
            lVar45 = 0;
            do {
              lVar38 = __ptr[lVar45 * 0xc + 0x8b8];
              if (0 < (int)lVar38) {
                iVar24 = *(int *)((long)__ptr + lVar45 * 0x60 + 0x45bc);
                    /* try { // try from 004aeb08 to 005aeb1f has its CatchHandler @ 004aed00 */
                uVar20 = iVar24 + 7 >> 3;
                iVar17 = 0;
                if ((int)uVar20 < 2) {
                  uVar20 = 1;
                }
                do {
                  if (0 < iVar24) {
                    uVar59 = 0;
                    do {
                    /* try { // try from 004aeb50 to 005aeb57 has its CatchHandler @ 004aecec */
                      iVar86 = *(int *)((long)__ptr + lVar45 * 0x60 + 0x45ac);
                      lVar36 = 0;
                      lVar34 = __ptr[lVar45 * 0xc + 0x8be] +
                               (long)(((int)uVar59 + (int)__ptr[lVar45 * 0xc + 0x8bf] * iVar17) *
                                     0x40) * 2;
                      do {
                        *(ushort *)(lVar34 + lVar36 * 2) =
                             *(short *)(lVar34 + lVar36 * 2) *
                             (ushort)*(byte *)((long)__ptr + lVar36 + (long)iVar86 * 0x40 + 0x3488);
                        lVar36 = lVar36 + 1;
                      } while (lVar36 != 0x40);
                    /* try { // try from 004aeb94 to 005aeba7 has its CatchHandler @ 004aed20 */
                      (*(code *)__ptr[0x8ed])
                                (__ptr[lVar45 * 0xc + 0x8ba] +
                                 (long)(iVar17 * 8 * *(int *)((long)__ptr + lVar45 * 0x60 + 0x45c4))
                                 + uVar59 * 8);
                      uVar59 = uVar59 + 1;
                    } while (uVar59 != uVar20);
                  }
                    /* try { // try from 004aebb4 to 005aebbb has its CatchHandler @ 004aecb4 */
                  iVar17 = iVar17 + 1;
                    /* try { // try from 004aebbc to 005aebf7 has its CatchHandler @ 004ae9b0 */
                } while (iVar17 < (int)lVar38 + 7 >> 3);
                lVar34 = *__ptr;
              }
              lVar45 = lVar45 + 1;
            } while (lVar45 < *(int *)(lVar34 + 8));
          }
          puVar52 = (uint *)*__ptr;
          uVar18 = puVar52[2];
          uVar20 = uVar18;
          if (param_5 != 0) {
            uVar20 = param_5;
          }
                    /* try { // try from 004aebf8 to 005aec0b has its CatchHandler @ 004aed1c */
          if ((int)uVar20 < 3 && uVar18 == 3) {
            uVar18 = 1;
          }
          if ((int)uVar18 < 1) {
            uVar19 = *puVar52;
LAB_004af7bc:
            uVar27 = puVar52[1];
            puVar52 = malloc((ulong)(uVar19 * uVar20 * uVar27 + 1));
            if (puVar52 == (uint *)0x0) {
              FUN_004b20e0(__ptr);
              goto LAB_004afb54;
            }
            if (uVar27 != 0) {
                    /* try { // try from 004af7fc to 005af847 has its CatchHandler @ 004af7fc
                       catch() { ... } // from try @ 004af7fc with catch @ 004af7fc
                       catch() { ... } // from try @ 004af880 with catch @ 004af7fc
                       catch() { ... } // from try @ 004af960 with catch @ 004af7fc */
              uVar27 = 0;
              iVar17 = 0;
              while( true ) {
                    /* try { // try from 004af848 to 005af853 has its CatchHandler @ 004afab4 */
                if (0 < (int)uVar18) {
                  lVar34 = 0;
                  piVar49 = &local_b0;
                  plVar50 = __ptr + 0x8b8;
                  do {
                    puVar51 = (undefined8 *)((long)&local_4830 + lVar34);
                    iVar86 = *(int *)((long)&local_4818 + lVar34 + 4);
                    iVar88 = *(int *)((long)local_4810 + lVar34 + 4);
                    /* try { // try from 004af868 to 005af87f has its CatchHandler @ 004afa9c */
                    iVar24 = iVar86 >> 1;
                    lVar45 = 8;
                    if (iVar24 <= iVar88) {
                      lVar45 = 0x10;
                    }
                    lVar38 = 0x10;
                    if (iVar24 <= iVar88) {
                      lVar38 = 8;
                    }
                    /* try { // try from 004af880 to 005af953 has its CatchHandler @ 004af7fc */
                    uVar43 = (*(code *)*puVar51)(plVar50[5],*(undefined8 *)((long)puVar51 + lVar45),
                                                 *(undefined8 *)((long)puVar51 + lVar38),
                                                 *(undefined4 *)((long)local_4810 + lVar34),
                                                 *(undefined4 *)((long)&local_4818 + lVar34));
                    *(undefined8 *)piVar49 = uVar43;
                    *(int *)((long)local_4810 + lVar34 + 4) = iVar88 + 1;
                    if (iVar86 <= iVar88 + 1) {
                      lVar45 = *plVar50;
                      lVar38 = *(long *)((long)&local_4820 + lVar34);
                      iVar24 = *(int *)((long)local_4810 + lVar34 + 8) + 1;
                      *(long *)((long)&local_4828 + lVar34) = lVar38;
                      *(undefined4 *)((long)local_4810 + lVar34 + 4) = 0;
                      *(int *)((long)local_4810 + lVar34 + 8) = iVar24;
                      if (iVar24 < (int)lVar45) {
                        *(long *)((long)&local_4820 + lVar34) = lVar38 + *(int *)((long)plVar50 + 4)
                        ;
                      }
                    }
                    lVar34 = lVar34 + 0x30;
                    plVar50 = plVar50 + 0xc;
                    piVar49 = piVar49 + 2;
                  } while ((ulong)uVar18 * 0x30 - lVar34 != 0);
                }
                lVar34 = CONCAT44(iStack_ac,local_b0);
                puVar39 = (uint *)*__ptr;
                puVar32 = (undefined1 *)((long)puVar52 + (ulong)(uVar19 * uVar20 * uVar27));
                if ((int)uVar20 < 3) {
                  if (uVar20 == 1) {
                    if (*puVar39 != 0) {
                      uVar59 = 0;
                      do {
                        *(undefined1 *)((long)puVar52 + uVar59 + uVar19 * iVar17) =
                             *(undefined1 *)(lVar34 + uVar59);
                        uVar59 = uVar59 + 1;
                      } while (uVar59 < *puVar39);
                    }
                  }
                  else if (*puVar39 != 0) {
                    uVar59 = 0;
                    do {
                      uVar13 = *(undefined1 *)(lVar34 + uVar59);
                      puVar32[1] = 0xff;
                      uVar59 = uVar59 + 1;
                      *puVar32 = uVar13;
                      puVar32 = puVar32 + 2;
                    } while (uVar59 < *puVar39);
                  }
                }
                else if (puVar39[2] == 3) {
                  if ((int)__ptr[0x8e9] == 3) {
                    if (*puVar39 != 0) {
                      uVar59 = 0;
                      puVar32 = (undefined1 *)((long)puVar52 + (ulong)(uVar19 * iVar17) + 1);
                      do {
                        puVar32[-1] = *(undefined1 *)(lVar34 + uVar59);
                    /* try { // try from 004af954 to 005af95f has its CatchHandler @ 004afa8c */
                        *puVar32 = *(undefined1 *)(CONCAT44(uStack_a4,local_a8) + uVar59);
                        uVar13 = *(undefined1 *)(CONCAT44(uStack_9c,uStack_a0) + uVar59);
                        puVar32[2] = 0xff;
                    /* try { // try from 004af960 to 005afaef has its CatchHandler @ 004af7fc */
                        uVar59 = uVar59 + 1;
                        puVar32[1] = uVar13;
                        puVar32 = puVar32 + (int)uVar20;
                      } while (uVar59 < *puVar39);
                    }
                  }
                  else {
                    (*(code *)__ptr[0x8ee])
                              (puVar32,lVar34,CONCAT44(uStack_a4,local_a8),
                               CONCAT44(uStack_9c,uStack_a0),*puVar39,uVar20);
                    puVar39 = (uint *)*__ptr;
                  }
                }
                else if (*puVar39 != 0) {
                  uVar59 = 0;
                  puVar32 = (undefined1 *)((long)puVar52 + (ulong)(uVar19 * iVar17) + 3);
                  do {
                    uVar13 = *(undefined1 *)(lVar34 + uVar59);
                    *puVar32 = 0xff;
                    uVar59 = uVar59 + 1;
                    puVar32[-1] = uVar13;
                    puVar32[-2] = uVar13;
                    puVar32[-3] = uVar13;
                    puVar32 = puVar32 + (int)uVar20;
                  } while (uVar59 < *puVar39);
                }
                uVar27 = uVar27 + 1;
                if (puVar39[1] <= uVar27) break;
                uVar19 = *puVar39;
                    /* catch() { ... } // from try @ 004af954 with catch @ 004afa8c */
                iVar17 = iVar17 + uVar20;
              }
            }
                    /* catch() { ... } // from try @ 004af868 with catch @ 004afa9c */
            FUN_004b20e0(__ptr);
            puVar39 = (uint *)*__ptr;
            *param_2 = *puVar39;
                    /* catch() { ... } // from try @ 004af848 with catch @ 004afab4 */
            *param_3 = puVar39[1];
            if (param_4 != (uint *)0x0) {
              *param_4 = puVar39[2];
            }
          }
          else {
            uVar19 = *puVar52;
                    /* try { // try from 004aec1c to 005aec23 has its CatchHandler @ 004aecb0 */
                    /* try { // try from 004aec24 to 005aec8f has its CatchHandler @ 004ae9b0 */
            uVar59 = (ulong)uVar18;
            puVar39 = (uint *)&local_4818;
            piVar49 = (int *)((long)__ptr + 0x45a4);
            while( true ) {
              pvVar31 = malloc((ulong)(uVar19 + 3));
              *(void **)(piVar49 + 0x11) = pvVar31;
              if (pvVar31 == (void *)0x0) break;
              uVar27 = 0;
              if (*piVar49 != 0) {
                uVar27 = (int)__ptr[0x8b1] / *piVar49;
              }
              uVar28 = 0;
              if (piVar49[1] != 0) {
                uVar28 = *(int *)((long)__ptr + 0x458c) / piVar49[1];
              }
              *puVar39 = uVar27;
              puVar39[1] = uVar28;
              puVar39[3] = (int)uVar28 >> 1;
              uVar19 = *puVar52;
              uVar43 = *(undefined8 *)(piVar49 + 0xb);
              puVar39[4] = 0;
              uVar29 = 0;
              if (uVar27 != 0) {
                uVar29 = ((uVar27 + uVar19) - 1) / uVar27;
              }
                    /* try { // try from 004aec90 to 005aec97 has its CatchHandler @ 004aed24 */
              puVar39[2] = uVar29;
              *(undefined8 *)(puVar39 + -4) = uVar43;
              *(undefined8 *)(puVar39 + -2) = uVar43;
              pcVar40 = FUN_004b2270;
                    /* try { // try from 004aec98 to 005aed3f has its CatchHandler @ 004ae9b0 */
              if (uVar27 == 2) {
                if (uVar28 == 1) {
                  pcVar40 = FUN_004b21ac;
                }
                else if (uVar28 == 2) {
                  pcVar40 = (code *)__ptr[0x8ef];
                }
              }
              else {
                    /* catch() { ... } // from try @ 004aea14 with catch @ 004aec9c */
                if (uVar27 == 1) {
                  pcVar2 = FUN_004b2174;
                  if (uVar28 != 2) {
                    pcVar2 = FUN_004b2270;
                  }
                  pcVar40 = FUN_004b216c;
                    /* catch() { ... } // from try @ 004aec1c with catch @ 004aecb0 */
                  if (uVar28 != 1) {
                    pcVar40 = pcVar2;
                  }
                }
              }
              *(code **)(puVar39 + -6) = pcVar40;
              puVar39 = puVar39 + 0xc;
              uVar59 = uVar59 - 1;
                    /* catch() { ... } // from try @ 004aeb50 with catch @ 004aecec */
              piVar49 = piVar49 + 0x18;
              if (uVar59 == 0) goto LAB_004af7bc;
            }
            FUN_004b20e0(__ptr);
            puVar52 = (uint *)0x0;
LAB_004afb54:
            DAT_00564090 = "outofmem";
                    /* try { // try from 004afb64 to 005afb67 has its CatchHandler @ 004afd00 */
          }
          goto LAB_004aed20;
        }
        iVar17 = FUN_004b1a40(__ptr,cVar11);
        if (iVar17 != 0) goto LAB_004ace30;
        goto LAB_004aed08;
      }
      lVar34 = *__ptr;
      uVar18 = FUN_004b1e70(lVar34);
      uVar19 = FUN_004b1e70(lVar34);
                    /* catch() { ... } // from try @ 004acd58 with catch @ 004ace64 */
      bVar12 = FUN_004b1e70(*__ptr);
      uVar20 = (uint)bVar12;
      *(uint *)((long)__ptr + 0x474c) = uVar20;
      if (((byte)(bVar12 - 1) < 4) && (lVar34 = *__ptr, (int)uVar20 <= *(int *)(lVar34 + 8))) {
        if ((uVar19 & 0xff | (uVar18 & 0xff) << 8) == uVar20 * 2 + 6) {
          lVar45 = 0;
          do {
            uVar18 = FUN_004b1e70(lVar34);
                    /* try { // try from 004acec4 to 005acf1b has its CatchHandler @ 004acec4
                       catch() { ... } // from try @ 004acec4 with catch @ 004acec4
                       catch() { ... } // from try @ 004acf8c with catch @ 004acec4 */
            uVar19 = FUN_004b1e70(*__ptr);
            lVar34 = *__ptr;
            uVar20 = *(uint *)(lVar34 + 8);
            if ((int)uVar20 < 1) {
              uVar59 = 0;
            }
            else {
              uVar59 = 0;
              puVar52 = (uint *)(__ptr + 0x8b4);
              while (*puVar52 != (uVar18 & 0xff)) {
                uVar59 = uVar59 + 1;
                puVar52 = puVar52 + 0x18;
                if (uVar20 == uVar59) goto LAB_004aed08;
              }
            }
            if ((uint)uVar59 == uVar20) goto LAB_004aed08;
                    /* try { // try from 004acf1c to 005acf2f has its CatchHandler @ 004ad154 */
            *(uint *)(__ptr + (uVar59 & 0xffffffff) * 0xc + 0x8b6) = (uVar19 & 0xff) >> 4;
            if (0x3f < (uVar19 & 0xff)) {
                    /* try { // try from 004ae654 to 005ae65b has its CatchHandler @ 004ae6ac */
              DAT_00564090 = "bad DC huff";
                    /* try { // try from 004ae65c to 005ae6f7 has its CatchHandler @ 004ae4c0 */
              goto LAB_004aed08;
            }
                    /* try { // try from 004acf48 to 005acf5b has its CatchHandler @ 004ad11c */
            *(uint *)((long)__ptr + (uVar59 & 0xffffffff) * 0x60 + 0x45b4) = uVar19 & 0xf;
            if (3 < (uVar19 & 0xf)) {
              DAT_00564090 = "bad AC huff";
              goto LAB_004aed08;
            }
            *(uint *)((long)__ptr + lVar45 * 4 + 0x4750) = (uint)uVar59;
            lVar45 = lVar45 + 1;
          } while (lVar45 < *(int *)((long)__ptr + 0x474c));
                    /* try { // try from 004acf78 to 005acf8b has its CatchHandler @ 004ad0e4 */
          uVar20 = FUN_004b1e70(lVar34);
          *(uint *)((long)__ptr + 0x4734) = uVar20 & 0xff;
                    /* try { // try from 004acf8c to 005ad18f has its CatchHandler @ 004acec4 */
          uVar20 = FUN_004b1e70(*__ptr);
          *(uint *)(__ptr + 0x8e7) = uVar20 & 0xff;
          uVar19 = FUN_004b1e70(*__ptr);
          iVar17 = *(int *)((long)__ptr + 0x4734);
          uVar18 = uVar19 >> 4 & 0xf;
          uVar20 = uVar19 & 0xf;
          *(uint *)((long)__ptr + 0x473c) = uVar18;
          *(uint *)(__ptr + 0x8e8) = uVar20;
          if ((int)__ptr[0x8e6] == 0) {
            if ((iVar17 != 0) || (uVar18 != 0 || uVar20 != 0)) {
LAB_004afc08:
                    /* try { // try from 004afc08 to 005afc0f has its CatchHandler @ 004afcfc */
                    /* try { // try from 004afc10 to 005afd3b has its CatchHandler @ 004afb10 */
              DAT_00564090 = "bad SOS";
              goto LAB_004aed08;
            }
            *(undefined4 *)(__ptr + 0x8e7) = 0x3f;
          }
          else if ((((0x3f < iVar17) || (0x3f < (int)__ptr[0x8e7])) || ((int)__ptr[0x8e7] < iVar17))
                  || ((0xdf < (uVar19 & 0xff) || (0xd < uVar20)))) goto LAB_004afc08;
          *(undefined1 *)(__ptr + 0x8e5) = 0xff;
          iVar17 = 0x7fffffff;
          if ((int)__ptr[0x8ec] != 0) {
            iVar17 = (int)__ptr[0x8ec];
          }
          bVar10 = *(int *)((long)__ptr + 0x474c) != 1;
          __ptr[0x8e4] = 0;
          *(undefined4 *)((long)__ptr + 0x472c) = 0;
          *(undefined4 *)(__ptr + 0x8cf) = 0;
          *(undefined4 *)(__ptr + 0x8c3) = 0;
          *(undefined4 *)(__ptr + 0x8b7) = 0;
          *(int *)((long)__ptr + 0x4764) = iVar17;
          *(undefined4 *)((long)__ptr + 0x4744) = 0;
          if ((int)__ptr[0x8e6] == 0) {
            if (bVar10) {
              iVar24 = *(int *)((long)__ptr + 0x4594);
              if (iVar24 < 1) goto LAB_004adac0;
              iVar88 = (int)__ptr[0x8b2];
              iVar86 = 0;
              do {
                if (0 < iVar88) {
                  iVar24 = 0;
                  do {
                    iVar88 = *(int *)((long)__ptr + 0x474c);
                    if (0 < iVar88) {
                      lVar34 = 0;
                      do {
                        lVar45 = (long)*(int *)((long)__ptr + lVar34 * 4 + 0x4750);
                    /* try { // try from 004ad8c4 to 005ad91f has its CatchHandler @ 004ad8c4
                       catch() { ... } // from try @ 004ad8c4 with catch @ 004ad8c4
                       catch() { ... } // from try @ 004ad974 with catch @ 004ad8c4 */
                        iVar17 = (int)__ptr[lVar45 * 0xc + 0x8b5];
                        if (0 < iVar17) {
                          piVar49 = (int *)((long)__ptr + lVar45 * 0x60 + 0x45a4);
                          iVar22 = *piVar49;
                          iVar88 = 0;
                    /* try { // try from 004ad920 to 005ad92f has its CatchHandler @ 004ada20 */
                          do {
                            if (0 < iVar22) {
                    /* try { // try from 004ad930 to 005ad93f has its CatchHandler @ 004ada08 */
                              iVar21 = 0;
                              do {
                    /* try { // try from 004ad940 to 005ad94f has its CatchHandler @ 004ad9f0 */
                                lVar38 = (long)*(int *)((long)__ptr + lVar45 * 0x60 + 0x45b4);
                    /* try { // try from 004ad958 to 005ad973 has its CatchHandler @ 004ad9d8 */
                    /* try { // try from 004ad974 to 005ada3b has its CatchHandler @ 004ad8c4 */
                                iVar23 = FUN_004b22bc(__ptr,&local_4830,
                                                      __ptr + (long)(int)__ptr[lVar45 * 0xc + 0x8b6]
                                                              * 0xd2 + 1,
                                                      __ptr + lVar38 * 0xd2 + 0x349,
                                                      __ptr + lVar38 * 0x80 + 0x6b1,lVar45,
                                                      __ptr + (long)*(int *)((long)__ptr +
                                                                            lVar45 * 0x60 + 0x45ac)
                                                              * 8 + 0x691);
                                if (iVar23 == 0) goto LAB_004adab8;
                                iVar23 = *(int *)((long)__ptr + lVar45 * 0x60 + 0x45c4);
                                (*(code *)__ptr[0x8ed])
                                          (__ptr[lVar45 * 0xc + 0x8ba] +
                                           (long)((iVar88 + iVar17 * iVar86) * iVar23 * 8) +
                                           (long)((iVar21 + iVar24 * iVar22) * 8),iVar23,&local_4830
                                          );
                                iVar21 = iVar21 + 1;
                                iVar22 = *piVar49;
                    /* catch() { ... } // from try @ 004ad958 with catch @ 004ad9d8 */
                                iVar17 = (int)__ptr[lVar45 * 0xc + 0x8b5];
                              } while (iVar21 < iVar22);
                            }
                            iVar88 = iVar88 + 1;
                          } while (iVar88 < iVar17);
                    /* catch() { ... } // from try @ 004ad940 with catch @ 004ad9f0 */
                          iVar88 = *(int *)((long)__ptr + 0x474c);
                        }
                        lVar34 = lVar34 + 1;
                    /* catch() { ... } // from try @ 004ad930 with catch @ 004ada08 */
                      } while (lVar34 < iVar88);
                      iVar17 = *(int *)((long)__ptr + 0x4764);
                    }
                    iVar88 = iVar17 + -1;
                    *(int *)((long)__ptr + 0x4764) = iVar88;
                    bVar10 = iVar17 < 1;
                    iVar17 = iVar88;
                    if (iVar88 == 0 || bVar10) {
                    /* catch() { ... } // from try @ 004ad920 with catch @ 004ada20 */
                      if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                        FUN_004b2470(__ptr);
                      }
                    /* try { // try from 004ada3c to 005adb5b has its CatchHandler @ 004ada3c
                       catch() { ... } // from try @ 004ada3c with catch @ 004ada3c
                       catch() { ... } // from try @ 004adb74 with catch @ 004ada3c
                       catch() { ... } // from try @ 004adbc8 with catch @ 004ada3c
                       catch() { ... } // from try @ 004adcbc with catch @ 004ada3c
                       catch() { ... } // from try @ 004add54 with catch @ 004ada3c */
                      if ((*(byte *)(__ptr + 0x8e5) & 0xf8) != 0xd0) goto LAB_004adac0;
                      *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                      iVar17 = 0x7fffffff;
                      if ((int)__ptr[0x8ec] != 0) {
                        iVar17 = (int)__ptr[0x8ec];
                      }
                      __ptr[0x8e4] = 0;
                      *(undefined4 *)((long)__ptr + 0x472c) = 0;
                      *(undefined4 *)(__ptr + 0x8cf) = 0;
                      *(undefined4 *)(__ptr + 0x8c3) = 0;
                      *(undefined4 *)(__ptr + 0x8b7) = 0;
                      *(int *)((long)__ptr + 0x4764) = iVar17;
                      *(undefined4 *)((long)__ptr + 0x4744) = 0;
                    }
                    iVar88 = (int)__ptr[0x8b2];
                    iVar24 = iVar24 + 1;
                  } while (iVar24 < iVar88);
                  iVar24 = *(int *)((long)__ptr + 0x4594);
                }
                iVar86 = iVar86 + 1;
                bVar10 = true;
              } while (iVar86 < iVar24);
            }
            else {
              lVar34 = __ptr[0x8ea];
              lVar45 = (long)(int)lVar34;
              if (0 < (int)__ptr[lVar45 * 0xc + 0x8b8]) {
                iVar24 = *(int *)((long)__ptr + lVar45 * 0x60 + 0x45bc);
                    /* try { // try from 004ad568 to 005ad57b has its CatchHandler @ 004ad654 */
                uVar20 = iVar24 + 7 >> 3;
                iVar17 = (int)__ptr[lVar45 * 0xc + 0x8b8] + 7 >> 3;
                if ((int)uVar20 < 2) {
                  uVar20 = 1;
                }
                iVar86 = 0;
                    /* try { // try from 004ad594 to 005ad59b has its CatchHandler @ 004ad63c */
                if (iVar17 < 2) {
                  iVar17 = 1;
                }
                iVar88 = 0;
                do {
                  if (0 < iVar24) {
                    lVar38 = 0;
                    do {
                    /* try { // try from 004ad5b4 to 005ad5c3 has its CatchHandler @ 004ad624 */
                    /* try { // try from 004ad5c4 to 005ad66f has its CatchHandler @ 004ad4a0 */
                      lVar36 = (long)*(int *)((long)__ptr + lVar45 * 0x60 + 0x45b4);
                      iVar22 = FUN_004b22bc(__ptr,&local_4830,
                                            __ptr + (long)(int)__ptr[lVar45 * 0xc + 0x8b6] * 0xd2 +
                                                    1,__ptr + lVar36 * 0xd2 + 0x349,
                                            __ptr + lVar36 * 0x80 + 0x6b1,(int)lVar34,
                                            __ptr + (long)*(int *)((long)__ptr +
                                                                  lVar45 * 0x60 + 0x45ac) * 8 +
                                                    0x691);
                      if (iVar22 == 0) goto LAB_004adab8;
                      iVar22 = *(int *)((long)__ptr + lVar45 * 0x60 + 0x45c4);
                    /* catch() { ... } // from try @ 004ad5b4 with catch @ 004ad624 */
                      (*(code *)__ptr[0x8ed])
                                (__ptr[lVar45 * 0xc + 0x8ba] + (long)(iVar86 * iVar22) + lVar38,
                                 iVar22,&local_4830);
                      iVar22 = *(int *)((long)__ptr + 0x4764);
                      iVar21 = iVar22 + -1;
                      *(int *)((long)__ptr + 0x4764) = iVar21;
                    /* catch() { ... } // from try @ 004ad594 with catch @ 004ad63c */
                      if (iVar21 == 0 || iVar22 < 1) {
                        if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                          FUN_004b2470(__ptr);
                    /* catch() { ... } // from try @ 004ad568 with catch @ 004ad654 */
                        }
                        if ((*(byte *)(__ptr + 0x8e5) & 0xf8) != 0xd0) goto LAB_004adac0;
                    /* try { // try from 004ad670 to 005ad6c7 has its CatchHandler @ 004ad670
                       catch() { ... } // from try @ 004ad670 with catch @ 004ad670
                       catch() { ... } // from try @ 004ad6d8 with catch @ 004ad670
                       catch() { ... } // from try @ 004ad7c8 with catch @ 004ad670 */
                        *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                        iVar22 = 0x7fffffff;
                        if ((int)__ptr[0x8ec] != 0) {
                          iVar22 = (int)__ptr[0x8ec];
                        }
                        __ptr[0x8e4] = 0;
                        *(undefined4 *)((long)__ptr + 0x472c) = 0;
                        *(undefined4 *)(__ptr + 0x8cf) = 0;
                        *(undefined4 *)(__ptr + 0x8c3) = 0;
                        *(undefined4 *)(__ptr + 0x8b7) = 0;
                        *(int *)((long)__ptr + 0x4764) = iVar22;
                        *(undefined4 *)((long)__ptr + 0x4744) = 0;
                      }
                      lVar38 = lVar38 + 8;
                    } while ((ulong)uVar20 * 8 - lVar38 != 0);
                  }
                  iVar86 = iVar86 + 8;
                  iVar88 = iVar88 + 1;
                } while (iVar88 != iVar17);
              }
LAB_004adac0:
              bVar10 = true;
            }
            goto LAB_004adac4;
          }
          if (bVar10) {
            iVar24 = *(int *)((long)__ptr + 0x4594);
            if (0 < iVar24) {
                    /* try { // try from 004ad6d8 to 005ad7ab has its CatchHandler @ 004ad670 */
              iVar86 = 0;
              iVar88 = (int)__ptr[0x8b2];
              do {
                if (0 < iVar88) {
                  iVar24 = 0;
                  do {
                    iVar88 = *(int *)((long)__ptr + 0x474c);
                    if (0 < iVar88) {
                      lVar34 = 0;
                      do {
                        iVar22 = *(int *)((long)__ptr + lVar34 * 4 + 0x4750);
                        lVar45 = (long)iVar22;
                        iVar17 = (int)__ptr[lVar45 * 0xc + 0x8b5];
                        if (0 < iVar17) {
                          piVar49 = (int *)((long)__ptr + lVar45 * 0x60 + 0x45a4);
                          iVar21 = *piVar49;
                          iVar88 = 0;
                          do {
                            if (0 < iVar21) {
                              iVar23 = 0;
                              do {
                                iVar17 = FUN_004b2508(__ptr,__ptr[lVar45 * 0xc + 0x8be] +
                                                            (long)((iVar23 + (int)__ptr[lVar45 * 0xc
                                                                                        + 0x8bf] *
                                                                             (iVar88 + iVar86 * 
                                                  iVar17) + iVar24 * iVar21) * 0x40) * 2,
                                                  __ptr + (long)(int)__ptr[lVar45 * 0xc + 0x8b6] *
                                                          0xd2 + 1,iVar22);
                    /* try { // try from 004ad7ac to 005ad7c7 has its CatchHandler @ 004ad82c */
                                if (iVar17 == 0) goto LAB_004aed08;
                                iVar21 = *piVar49;
                                iVar17 = (int)__ptr[lVar45 * 0xc + 0x8b5];
                                iVar23 = iVar23 + 1;
                              } while (iVar23 < iVar21);
                            }
                            iVar88 = iVar88 + 1;
                    /* try { // try from 004ad7c8 to 005ad87f has its CatchHandler @ 004ad670 */
                          } while (iVar88 < iVar17);
                          iVar88 = *(int *)((long)__ptr + 0x474c);
                        }
                        lVar34 = lVar34 + 1;
                      } while (lVar34 < iVar88);
                      iVar17 = *(int *)((long)__ptr + 0x4764);
                    }
                    iVar88 = iVar17 + -1;
                    *(int *)((long)__ptr + 0x4764) = iVar88;
                    bVar10 = iVar17 < 1;
                    iVar17 = iVar88;
                    if (iVar88 == 0 || bVar10) {
                      if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                        FUN_004b2470(__ptr);
                      }
                      bVar12 = *(byte *)(__ptr + 0x8e5);
                      if ((bVar12 & 0xf8) != 0xd0) goto LAB_004adad0;
                    /* catch() { ... } // from try @ 004ad7ac with catch @ 004ad82c */
                      *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                      iVar17 = 0x7fffffff;
                      if ((int)__ptr[0x8ec] != 0) {
                        iVar17 = (int)__ptr[0x8ec];
                      }
                      __ptr[0x8e4] = 0;
                    /* catch() { ... } // from try @ 004ad6c8 with catch @ 004ad844 */
                      *(undefined4 *)((long)__ptr + 0x472c) = 0;
                      *(undefined4 *)(__ptr + 0x8cf) = 0;
                      *(undefined4 *)(__ptr + 0x8c3) = 0;
                      *(undefined4 *)(__ptr + 0x8b7) = 0;
                      *(int *)((long)__ptr + 0x4764) = iVar17;
                      *(undefined4 *)((long)__ptr + 0x4744) = 0;
                    }
                    iVar88 = (int)__ptr[0x8b2];
                    iVar24 = iVar24 + 1;
                  } while (iVar24 < iVar88);
                  iVar24 = *(int *)((long)__ptr + 0x4594);
                }
                iVar86 = iVar86 + 1;
              } while (iVar86 < iVar24);
            }
          }
          else {
            lVar34 = (long)(int)__ptr[0x8ea];
            if (0 < (int)__ptr[lVar34 * 0xc + 0x8b8]) {
              iVar88 = *(int *)((long)__ptr + lVar34 * 0x60 + 0x45bc);
              iVar24 = (int)__ptr[lVar34 * 0xc + 0x8b8] + 7 >> 3;
              iVar17 = 0;
              iVar86 = iVar88 + 7 >> 3;
              if (iVar86 < 2) {
                iVar86 = 1;
              }
              if (iVar24 < 2) {
                iVar24 = 1;
              }
              do {
                if (0 < iVar88) {
                  iVar22 = 0;
                  do {
                    uVar20 = *(uint *)((long)__ptr + 0x4734);
                    uVar59 = (ulong)uVar20;
                    /* catch() { ... } // from try @ 004acf48 with catch @ 004ad11c */
                    lVar45 = __ptr[lVar34 * 0xc + 0x8be] +
                             (long)((iVar22 + (int)__ptr[lVar34 * 0xc + 0x8bf] * iVar17) * 0x40) * 2
                    ;
                    if (uVar20 == 0) {
                      iVar21 = FUN_004b2508(__ptr,lVar45,
                                            __ptr + (long)(int)__ptr[lVar34 * 0xc + 0x8b6] * 0xd2 +
                                                    1,lVar34);
                      if (iVar21 == 0) goto LAB_004aed08;
                    }
                    else {
                      uVar18 = *(uint *)(__ptr + 0x8e8);
                      lVar38 = (long)*(int *)((long)__ptr + lVar34 * 0x60 + 0x45b4);
                      if (*(int *)((long)__ptr + 0x473c) == 0) {
                        iVar21 = *(int *)((long)__ptr + 0x4744);
                        if (iVar21 == 0) {
                          do {
                            if (*(int *)((long)__ptr + 0x4724) < 0x10) {
                              FUN_004b2470(__ptr);
                            }
                            sVar3 = *(short *)((long)__ptr +
                                              ((ulong)(*(uint *)(__ptr + 0x8e4) >> 0x16) & 0x3fe) +
                                              lVar38 * 0x400 + 0x3588);
                            iVar21 = (int)uVar59;
                            if ((int)sVar3 == 0) {
                              uVar20 = FUN_004b2604(__ptr,__ptr + lVar38 * 0xd2 + 0x349);
                              if ((int)uVar20 < 0) goto LAB_004afb74;
                              uVar19 = uVar20 >> 4;
                              if ((uVar20 & 0xf) == 0) {
                                if ((int)uVar20 < 0xf0) {
                                  *(int *)((long)__ptr + 0x4744) = 1 << (ulong)(uVar19 & 0x1f);
                                  if (uVar19 != 0) {
                                    iVar21 = FUN_004b27c4(__ptr);
                                    iVar21 = iVar21 + *(int *)((long)__ptr + 0x4744);
                                    goto LAB_004ad20c;
                                  }
                                  iVar21 = 0;
                                  goto LAB_004ad210;
                                }
                                uVar19 = iVar21 + 0x10;
                              }
                              else {
                                bVar12 = (&DAT_0025a573)[(ulong)uVar19 + (long)iVar21];
                                uVar19 = (int)((ulong)uVar19 + (long)iVar21) + 1;
                                iVar21 = FUN_004b2700(__ptr,uVar20 & 0xf);
                                *(short *)(lVar45 + (ulong)bVar12 * 2) =
                                     (short)(iVar21 << (ulong)(uVar18 & 0x1f));
                              }
                            }
                            else {
                              uVar20 = (int)sVar3 & 0xf;
                              *(uint *)(__ptr + 0x8e4) = *(uint *)(__ptr + 0x8e4) << (ulong)uVar20;
                              lVar36 = ((ulong)(long)sVar3 >> 4 & 0xf) + (long)iVar21;
                              bVar12 = (&DAT_0025a573)[lVar36];
                              uVar19 = (int)lVar36 + 1;
                              *(uint *)((long)__ptr + 0x4724) =
                                   *(int *)((long)__ptr + 0x4724) - uVar20;
                              *(short *)(lVar45 + (ulong)bVar12 * 2) =
                                   (short)(((int)sVar3 >> 8) << (ulong)(uVar18 & 0x1f));
                            }
                            uVar59 = (ulong)uVar19;
                          } while ((int)uVar19 <= (int)__ptr[0x8e7]);
                        }
                        else {
LAB_004ad20c:
                          iVar21 = iVar21 + -1;
LAB_004ad210:
                          *(int *)((long)__ptr + 0x4744) = iVar21;
                        }
                      }
                      else {
                    /* catch() { ... } // from try @ 004acf1c with catch @ 004ad154 */
                        uVar5 = (ushort)(1 << (ulong)(uVar18 & 0x1f));
                        if (*(int *)((long)__ptr + 0x4744) == 0) {
                          do {
                            uVar20 = FUN_004b2604(__ptr,__ptr + lVar38 * 0xd2 + 0x349);
                            if ((int)uVar20 < 0) goto LAB_004afb74;
                            uVar18 = uVar20 >> 4;
                            if ((uVar20 & 0xf) == 1) {
                              iVar21 = FUN_004b2778(__ptr);
                              uVar47 = -uVar5;
                              if (iVar21 != 0) {
                                uVar47 = uVar5;
                              }
                            }
                            else {
                    /* try { // try from 004ad3b4 to 005ad3b7 has its CatchHandler @ 004ad464 */
                              if ((uVar20 & 0xf) != 0) goto LAB_004afb74;
                    /* try { // try from 004ad3b8 to 005ad49f has its CatchHandler @ 004ad358 */
                              if ((int)uVar20 < 0xf0) {
                                *(int *)((long)__ptr + 0x4744) = ~(-1 << (ulong)(uVar18 & 0x1f));
                                if (uVar18 == 0) {
                                  uVar18 = 0x40;
                                  uVar47 = 0;
                                }
                                else {
                                  iVar21 = FUN_004b27c4(__ptr,uVar18);
                                  uVar18 = 0x40;
                                  *(int *)((long)__ptr + 0x4744) =
                                       *(int *)((long)__ptr + 0x4744) + iVar21;
                                  uVar47 = 0;
                                }
                              }
                              else {
                                uVar47 = 0;
                              }
                            }
                            iVar21 = (int)__ptr[0x8e7];
                            if ((int)uVar59 <= iVar21) {
                              uVar35 = (long)(int)uVar59;
                              do {
                                uVar59 = (ulong)(byte)(&DAT_0025a573)[uVar35];
                                if (*(short *)(lVar45 + uVar59 * 2) == 0) {
                                  if (uVar18 == 0) {
                                    *(ushort *)(lVar45 + uVar59 * 2) = uVar47;
                                    iVar21 = (int)__ptr[0x8e7];
                                    uVar59 = (ulong)((int)uVar35 + 1);
                                    break;
                                  }
                                  uVar18 = uVar18 - 1;
                                }
                                else {
                                  iVar21 = FUN_004b2778(__ptr);
                                  if ((iVar21 != 0) &&
                                     (uVar4 = *(ushort *)(lVar45 + uVar59 * 2), (uVar5 & uVar4) == 0
                                     )) {
                    /* catch() { ... } // from try @ 004ad3b4 with catch @ 004ad464 */
                                    uVar9 = uVar5;
                                    if ((short)uVar4 < 1) {
                                      uVar9 = -uVar5;
                                    }
                                    *(ushort *)(lVar45 + uVar59 * 2) = uVar4 + uVar9;
                                  }
                                }
                                iVar21 = (int)__ptr[0x8e7];
                                uVar59 = uVar35 + 1;
                                bVar10 = (long)uVar35 < (long)iVar21;
                                uVar35 = uVar59;
                              } while (bVar10);
                            }
                          } while ((int)uVar59 <= iVar21);
                        }
                        else {
                          *(int *)((long)__ptr + 0x4744) = *(int *)((long)__ptr + 0x4744) + -1;
                          if ((int)uVar20 <= (int)__ptr[0x8e7]) {
                            lVar38 = (long)(int)uVar20;
                            do {
                              uVar59 = (ulong)(byte)(&DAT_0025a573)[lVar38];
                              if (((*(short *)(lVar45 + uVar59 * 2) != 0) &&
                                  (iVar21 = FUN_004b2778(__ptr), iVar21 != 0)) &&
                                 (uVar47 = *(ushort *)(lVar45 + uVar59 * 2), (uVar5 & uVar47) == 0))
                              {
                                uVar4 = uVar5;
                                if ((short)uVar47 < 1) {
                                  uVar4 = -uVar5;
                                }
                                *(ushort *)(lVar45 + uVar59 * 2) = uVar47 + uVar4;
                              }
                              bVar10 = lVar38 < (int)__ptr[0x8e7];
                              lVar38 = lVar38 + 1;
                            } while (bVar10);
                          }
                        }
                      }
                    }
                    iVar21 = *(int *)((long)__ptr + 0x4764);
                    iVar23 = iVar21 + -1;
                    *(int *)((long)__ptr + 0x4764) = iVar23;
                    if (iVar23 == 0 || iVar21 < 1) {
                      if (*(int *)((long)__ptr + 0x4724) < 0x18) {
                        FUN_004b2470(__ptr);
                      }
                      bVar12 = *(byte *)(__ptr + 0x8e5);
                      if ((bVar12 & 0xf8) != 0xd0) goto LAB_004adad0;
                      *(undefined1 *)(__ptr + 0x8e5) = 0xff;
                      iVar21 = 0x7fffffff;
                      if ((int)__ptr[0x8ec] != 0) {
                        iVar21 = (int)__ptr[0x8ec];
                      }
                    /* try { // try from 004ad358 to 005ad3b3 has its CatchHandler @ 004ad358
                       catch() { ... } // from try @ 004ad358 with catch @ 004ad358
                       catch() { ... } // from try @ 004ad3b8 with catch @ 004ad358 */
                      __ptr[0x8e4] = 0;
                      *(undefined4 *)((long)__ptr + 0x472c) = 0;
                      *(undefined4 *)(__ptr + 0x8cf) = 0;
                      *(undefined4 *)(__ptr + 0x8c3) = 0;
                      *(undefined4 *)(__ptr + 0x8b7) = 0;
                      *(int *)((long)__ptr + 0x4764) = iVar21;
                      *(undefined4 *)((long)__ptr + 0x4744) = 0;
                    }
                    iVar22 = iVar22 + 1;
                  } while (iVar22 != iVar86);
                }
                iVar17 = iVar17 + 1;
              } while (iVar17 != iVar24);
            }
          }
          goto LAB_004adac8;
        }
                    /* catch() { ... } // from try @ 004aeb08 with catch @ 004aed00 */
        DAT_00564090 = "bad SOS len";
      }
      else {
        DAT_00564090 = "bad SOS component count";
      }
    }
LAB_004aed08:
    FUN_004b20e0(__ptr);
    puVar52 = (uint *)0x0;
  }
  else {
    puVar52 = (uint *)0x0;
    DAT_00564090 = "bad req_comp";
  }
LAB_004aed20:
                    /* catch() { ... } // from try @ 004aeb94 with catch @ 004aed20 */
  free(__ptr);
                    /* catch() { ... } // from try @ 004aea6c with catch @ 004aed24
                       catch() { ... } // from try @ 004aec90 with catch @ 004aed24 */
LAB_004afdd8:
  if (*(long *)(lVar7 + 0x28) == local_90) {
    return puVar52;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x004acbf4:
  lVar34 = lVar34 + 1;
  if (lVar34 == 8) goto code_r0x004acc00;
  goto LAB_004acbe0;
code_r0x004acc00:
  *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
  *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
  if (4 < param_5) {
    puVar52 = (uint *)0x0;
    DAT_00564090 = "bad req_comp";
    local_4830 = param_1;
    goto LAB_004afdd8;
  }
  local_4830 = param_1;
  iVar17 = FUN_004b2828(&local_4830,0,uVar59);
  if (iVar17 == 0) {
    puVar52 = (uint *)0x0;
  }
  else {
    puVar52 = local_4818;
    if (local_4810[0] == 0x10) {
      uVar20 = local_4830[1] * *local_4830 * local_4830[3];
      puVar52 = malloc((long)(int)uVar20);
                    /* catch() { ... } // from try @ 004add3c with catch @ 004adda0 */
                    /* catch() { ... } // from try @ 004adcac with catch @ 004adda4 */
      if (0 < (int)uVar20) {
        uVar35 = (ulong)uVar20;
                    /* catch() { ... } // from try @ 004adc80 with catch @ 004addb4 */
        puVar39 = local_4818;
        puVar41 = puVar52;
        do {
          puVar32 = (undefined1 *)((long)puVar39 + 1);
          uVar35 = uVar35 - 1;
          puVar39 = (uint *)((long)puVar39 + 2);
                    /* catch() { ... } // from try @ 004adc60 with catch @ 004addc4 */
          *(undefined1 *)puVar41 = *puVar32;
          puVar41 = (uint *)((long)puVar41 + 1);
        } while (uVar35 != 0);
      }
      free(local_4818);
                    /* catch() { ... } // from try @ 004adc40 with catch @ 004addd4 */
    }
    puVar39 = local_4830;
    if ((param_5 != 0) && (local_4830[3] != param_5)) {
      puVar52 = (uint *)FUN_004b36b0(puVar52,local_4830[3],uVar59,*local_4830,local_4830[1]);
      puVar39[3] = param_5;
      if (puVar52 == (uint *)0x0) goto LAB_004afdd8;
    }
    *param_2 = *puVar39;
    *param_3 = puVar39[1];
    if (param_4 == (uint *)0x0) {
      local_4818 = (uint *)0x0;
    }
    else {
      local_4818 = (uint *)0x0;
      *param_4 = puVar39[2];
    }
  }
  free(local_4818);
  free(local_4820);
  __ptr = local_4828;
  goto LAB_004aed20;
switchD_004adc4c_default:
  cVar11 = FUN_004b1e70(param_1);
  if (cVar11 == '!') {
    cVar11 = FUN_004b1e70(param_1);
    if (cVar11 == -7) {
      cVar11 = FUN_004b1e70(param_1);
      if (cVar11 == '\x04') {
        uVar20 = FUN_004b1e70();
        puVar39[10] = uVar20 & 0xff;
        uVar20 = FUN_004b1e70(param_1);
        uVar18 = FUN_004b1e70(param_1);
        puVar39[0xb] = uVar20 & 0xff | (uVar18 & 0xff) << 8;
        uVar20 = FUN_004b1e70(param_1);
                    /* try { // try from 004b0100 to 005b012b has its CatchHandler @ 004b0cd8 */
        puVar39[9] = uVar20 & 0xff;
        goto LAB_004b0118;
      }
      FUN_004b2094(param_1);
    }
    else {
LAB_004b0118:
      while (cVar11 = FUN_004b1e70(param_1), cVar11 != '\0') {
        FUN_004b2094(param_1,cVar11);
      }
    }
    goto switchD_004adc4c_default;
  }
  puVar41 = param_1;
  if (cVar11 != ';') {
                    /* try { // try from 004b014c to 005b015f has its CatchHandler @ 004b0c3c */
    if (cVar11 == ',') {
      uVar20 = FUN_004b1e70(param_1);
      uVar18 = FUN_004b1e70(param_1);
                    /* try { // try from 004b016c to 005b0173 has its CatchHandler @ 004b0c18 */
      uVar20 = uVar20 & 0xff | (uVar18 & 0xff) << 8;
                    /* try { // try from 004b0174 to 005b01af has its CatchHandler @ 004afd3c */
      uVar18 = FUN_004b1e70(param_1);
      uVar19 = FUN_004b1e70(param_1);
      uVar27 = FUN_004b1e70(param_1);
      uVar28 = FUN_004b1e70(param_1);
      uVar29 = FUN_004b1e70(param_1);
                    /* try { // try from 004b01b0 to 005b01c3 has its CatchHandler @ 004b0c38 */
      uVar26 = FUN_004b1e70(param_1);
      iVar17 = (uVar27 & 0xff | (uVar28 & 0xff) << 8) + uVar20;
      if (iVar17 <= (int)*puVar39) {
                    /* try { // try from 004b01d4 to 005b01ff has its CatchHandler @ 004b0c8c */
        uVar18 = uVar18 & 0xff | (uVar19 & 0xff) << 8;
        uVar19 = uVar29 & 0xff | (uVar26 & 0xff) << 8;
        if ((int)(uVar19 + uVar18) <= (int)puVar39[1]) {
          uVar27 = *puVar39 * 4;
          uVar18 = uVar27 * uVar18;
          uVar20 = uVar20 << 2;
          puVar39[0x1217] = uVar27;
          puVar39[0x1211] = uVar20;
          puVar39[0x1212] = uVar18;
          puVar39[0x1213] = iVar17 * 4;
          puVar39[0x1214] = uVar18 + uVar19 * uVar27;
          puVar39[0x1215] = uVar20;
          puVar39[0x1216] = uVar18;
          uVar18 = FUN_004b1e70(param_1);
          uVar20 = puVar39[0x1217];
          if ((uVar18 & 0x40) != 0) {
            uVar20 = puVar39[0x1217] << 3;
          }
          puVar39[0x120f] = uVar20;
          puVar39[0x1210] = uVar18 & 0xff;
                    /* try { // try from 004b04e8 to 005b052f has its CatchHandler @ 004b0c20 */
          puVar39[0x120e] = -((uVar18 & 0xff) >> 6 & 1) & 3;
          if ((uVar18 >> 7 & 1) == 0) {
            if (-1 < (char)puVar39[6]) {
              DAT_00564090 = "missing color table";
LAB_004b050c:
              puVar41 = (uint *)0x0;
              goto LAB_004b0224;
            }
            uVar20 = puVar39[9];
            if (((int)uVar20 < 0) || ((puVar39[10] & 1) == 0)) {
                    /* try { // try from 004b07ac to 005b07e7 has its CatchHandler @ 004afd3c */
              local_4868._0_4_ = 0xffffffff;
            }
            else {
              bVar12 = *(byte *)((long)puVar39 + (ulong)uVar20 * 4 + 0x33);
              *(undefined1 *)((long)puVar39 + (ulong)uVar20 * 4 + 0x33) = 0;
              local_4868._0_4_ = (uint)bVar12;
            }
            puVar52 = puVar39 + 0xc;
          }
          else {
            puVar52 = puVar39 + 0x10c;
            if ((puVar39[10] & 1) == 0) {
              uVar20 = 0xffffffff;
            }
            else {
              uVar20 = puVar39[9];
            }
            FUN_004b50c4(param_1,puVar52,2 << (ulong)(uVar18 & 7),uVar20);
            local_4868._0_4_ = 0xffffffff;
          }
          *(uint **)(puVar39 + 0x120c) = puVar52;
          uVar20 = FUN_004b1e70(param_1);
          if ((uVar20 & 0xff) < 0xd) {
                    /* try { // try from 004b0834 to 005b0847 has its CatchHandler @ 004b0be4 */
            uVar19 = 1 << (ulong)(uVar20 & 0x1f);
            uVar35 = 0;
                    /* try { // try from 004b0848 to 005b088b has its CatchHandler @ 004afd3c */
            uVar18 = uVar19;
            if ((int)uVar19 < 2) {
              uVar18 = 1;
            }
            puVar32 = (undefined1 *)((long)puVar39 + 0x833);
            do {
              *(undefined2 *)(puVar32 + -3) = 0xffff;
              puVar32[-1] = (char)uVar35;
              *puVar32 = (char)uVar35;
              uVar35 = uVar35 + 1;
              puVar32 = puVar32 + 4;
            } while (uVar18 != uVar35);
            uVar18 = (uVar20 & 0xff) + 1;
            uVar28 = 0;
                    /* try { // try from 004b088c to 005b089f has its CatchHandler @ 004b0be0 */
            uVar27 = 0;
            uVar20 = (2 << (ulong)(uVar20 & 0x1f)) - 1;
                    /* try { // try from 004b08a4 to 005b08ab has its CatchHandler @ 004b0bc8 */
                    /* try { // try from 004b08ac to 005b08eb has its CatchHandler @ 004afd3c */
            uVar29 = 0;
            uVar26 = uVar19 + 2;
            uVar82 = 0xffffffff;
            uVar83 = uVar20;
            uVar84 = uVar18;
            bVar10 = false;
LAB_004b08cc:
            while (bVar33 = bVar10, uVar87 = uVar84, uVar42 = uVar83, uVar44 = uVar82,
                  uVar85 = uVar26, uVar26 = uVar29 - uVar87, (int)uVar87 <= (int)uVar29) {
                    /* try { // try from 004b0914 to 005b095b has its CatchHandler @ 004b0c04 */
              uVar6 = uVar28 & uVar42;
              uVar28 = (int)uVar28 >> (uVar87 & 0x1f);
              uVar29 = uVar26;
              uVar26 = uVar19 + 2;
              uVar82 = 0xffffffff;
              uVar83 = uVar20;
              uVar84 = uVar18;
              bVar10 = true;
              if (uVar6 != uVar19) {
                if (uVar6 == uVar19 + 1) goto LAB_004b09fc;
                if ((int)uVar85 < (int)uVar6) {
LAB_004b09e4:
                    /* try { // try from 004b09e8 to 005b09fb has its CatchHandler @ 004b0c0c */
                  DAT_00564090 = "illegal code in raster";
                  goto LAB_004b050c;
                }
                if (!bVar33) {
                    /* try { // try from 004b0a54 to 005b0a5b has its CatchHandler @ 004b0bdc */
                  DAT_00564090 = "no clear code";
                  goto LAB_004b050c;
                }
                if ((int)uVar44 < 0) {
                    /* try { // try from 004b0998 to 005b09af has its CatchHandler @ 004b0bd0 */
                  if (uVar6 == uVar85) goto LAB_004b09e4;
                }
                else {
                  if (0xfff < (int)uVar85) {
                    /* try { // try from 004b0a5c to 005b0ac7 has its CatchHandler @ 004afd3c */
                    DAT_00564090 = "too many codes";
                    goto LAB_004b050c;
                  }
                  lVar34 = (long)(int)uVar85;
                    /* try { // try from 004b095c to 005b0997 has its CatchHandler @ 004afd3c */
                  *(short *)(puVar39 + lVar34 + 0x20c) = (short)uVar44;
                  uVar13 = *(undefined1 *)((long)puVar39 + (ulong)uVar44 * 4 + 0x832);
                  uVar85 = uVar85 + 1;
                  *(undefined1 *)((long)(puVar39 + lVar34 + 0x20c) + 2) = uVar13;
                  if (uVar6 != uVar85) {
                    uVar13 = *(undefined1 *)((long)puVar39 + (long)(int)uVar6 * 4 + 0x832);
                  }
                  *(undefined1 *)((long)puVar39 + lVar34 * 4 + 0x833) = uVar13;
                }
                FUN_004b5138(puVar39,uVar6);
                uVar26 = uVar87 + 1;
                    /* try { // try from 004b09c8 to 005b09d3 has its CatchHandler @ 004b0ce4 */
                if ((int)uVar85 < 0x1000 && (uVar85 & uVar42) == 0) {
                  uVar87 = uVar87 + 1;
                  uVar42 = ~(-1 << (ulong)(uVar26 & 0x1f));
                }
                uVar26 = uVar85;
                uVar82 = uVar6;
                uVar83 = uVar42;
                uVar84 = uVar87;
                bVar10 = true;
              }
            }
            if (uVar27 == 0) {
              bVar12 = FUN_004b1e70(param_1);
              uVar27 = (uint)bVar12;
              if (bVar12 == 0) goto LAB_004b0a1c;
            }
                    /* try { // try from 004b08ec to 005b08f3 has its CatchHandler @ 004b0bc4 */
            uVar27 = uVar27 - 1;
            uVar26 = FUN_004b1e70(param_1);
            uVar28 = (uVar26 & 0xff) << (ulong)(uVar29 & 0x1f) | uVar28;
            uVar29 = uVar29 + 8;
            uVar26 = uVar85;
            uVar82 = uVar44;
            uVar83 = uVar42;
            uVar84 = uVar87;
            bVar10 = bVar33;
            goto LAB_004b08cc;
          }
          puVar41 = (uint *)0x0;
          goto LAB_004b0224;
        }
      }
      DAT_00564090 = "bad Image Descriptor";
                    /* try { // try from 004b0200 to 005b023b has its CatchHandler @ 004afd3c */
    }
    else {
      DAT_00564090 = "unknown code";
    }
LAB_004b0220:
    puVar41 = (uint *)0x0;
  }
  goto LAB_004b0224;
LAB_004b09fc:
  while( true ) {
                    /* try { // try from 004b09fc to 005b0a53 has its CatchHandler @ 004afd3c */
    FUN_004b2094(param_1,uVar27);
    bVar12 = FUN_004b1e70(param_1);
    if (bVar12 == 0) break;
    uVar27 = (uint)bVar12;
  }
LAB_004b0a1c:
  puVar41 = *(uint **)(puVar39 + 2);
  if ((puVar41 != (uint *)0x0) && ((uint)local_4868 != 0xffffffff)) {
    *(char *)((long)puVar39 + (long)(int)puVar39[9] * 4 + 0x33) = (char)(uint)local_4868;
  }
LAB_004b0224:
  puVar52 = (uint *)0x0;
  if (puVar41 != param_1) {
    puVar52 = puVar41;
  }
  if (puVar52 == (uint *)0x0) {
    if (*(void **)(puVar39 + 2) != (void *)0x0) {
      free(*(void **)(puVar39 + 2));
    }
    puVar52 = (uint *)0x0;
  }
  else {
    uVar20 = puVar39[1];
                    /* try { // try from 004b023c to 005b024b has its CatchHandler @ 004b0cd8 */
    *param_2 = *puVar39;
    *param_3 = uVar20;
    if ((param_5 & 0xfffffffb) != 0) {
                    /* try { // try from 004b0258 to 005b026b has its CatchHandler @ 004b0c34 */
      puVar52 = (uint *)FUN_004b36b0(puVar52,4,uVar59);
    }
  }
  free(puVar39);
  goto LAB_004afdd8;
                    /* catch() { ... } // from try @ 004adbc0 with catch @ 004ade00 */
  while (lVar34 = lVar34 + 1, lVar34 != 4) {
LAB_004adde8:
    cVar11 = FUN_004b1e70(param_1);
    if ((&DAT_0022895f)[lVar34] != cVar11) goto LAB_004adef8;
  }
                    /* catch() { ... } // from try @ 004adb5c with catch @ 004ade08 */
  iVar17 = 0x54;
  do {
    FUN_004b1e70(param_1);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
                    /* try { // try from 004ade20 to 005adf03 has its CatchHandler @ 004ade20
                       catch() { ... } // from try @ 004ade20 with catch @ 004ade20
                       catch() { ... } // from try @ 004adf1c with catch @ 004ade20
                       catch() { ... } // from try @ 004adfa4 with catch @ 004ade20
                       catch() { ... } // from try @ 004ae060 with catch @ 004ade20 */
  lVar34 = 0;
  do {
    cVar11 = FUN_004b1e70(param_1);
    if ((&DAT_00226372)[lVar34] != cVar11) goto LAB_004adef8;
    lVar34 = lVar34 + 1;
  } while (lVar34 != 4);
  iVar17 = 0x5c;
  *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
  *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
  do {
    FUN_004b1e70(param_1);
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
  uVar20 = FUN_004b1e70(param_1);
  uVar18 = FUN_004b1e70(param_1);
  uVar19 = FUN_004b1e70(param_1);
  uVar27 = FUN_004b1e70(param_1);
  if (*(long *)(param_1 + 4) == 0) {
LAB_004adeb4:
    if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) {
LAB_004ae3f8:
      DAT_00564090 = "bad file";
      goto LAB_004aed48;
    }
  }
  else {
    iVar17 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
    if (iVar17 != 0) {
      if (param_1[0xc] != 0) goto LAB_004adeb4;
      goto LAB_004ae3f8;
    }
  }
  uVar29 = uVar18 & 0xff | (uVar20 & 0xff) << 8;
  uVar26 = uVar27 & 0xff | (uVar19 & 0xff) << 8;
  uVar20 = 0;
  if (uVar29 != 0) {
    uVar20 = 0x10000000 / uVar29;
  }
  if (uVar20 < uVar26) {
    DAT_00564090 = "too large";
    goto LAB_004aed48;
  }
  FUN_004b1e70(param_1);
  FUN_004b1e70(param_1);
  FUN_004b1e70(param_1);
  FUN_004b1e70(param_1);
  FUN_004b1e70(param_1);
  FUN_004b1e70(param_1);
  FUN_004b1e70(param_1);
                    /* catch() { ... } // from try @ 004ae654 with catch @ 004ae6ac */
  FUN_004b1e70(param_1);
  uVar35 = (ulong)(uVar26 * uVar29 * 4);
                    /* catch() { ... } // from try @ 004ae60c with catch @ 004ae6bc */
                    /* catch() { ... } // from try @ 004ae5b4 with catch @ 004ae6c4 */
  puVar52 = malloc(uVar35);
  memset(puVar52,0xff,uVar35);
                    /* catch() { ... } // from try @ 004ae620 with catch @ 004ae6dc */
  lVar34 = 0;
  bVar12 = 0;
  pbVar48 = (byte *)((ulong)&local_4830 | 2);
  do {
    if (lVar34 == 10) {
LAB_004aeda0:
      DAT_00564090 = "bad format";
      goto LAB_004afae8;
    }
                    /* try { // try from 004ae6f8 to 005ae7d3 has its CatchHandler @ 004ae6f8
                       catch() { ... } // from try @ 004ae6f8 with catch @ 004ae6f8
                       catch() { ... } // from try @ 004ae7ec with catch @ 004ae6f8
                       catch() { ... } // from try @ 004ae870 with catch @ 004ae6f8
                       catch() { ... } // from try @ 004ae928 with catch @ 004ae6f8 */
    cVar11 = FUN_004b1e70(param_1);
    bVar15 = FUN_004b1e70(param_1);
    pbVar48[-2] = bVar15;
    bVar16 = FUN_004b1e70(param_1);
    pbVar48[-1] = bVar16;
    bVar16 = FUN_004b1e70(param_1);
    *pbVar48 = bVar16;
    if (*(long *)(param_1 + 4) == 0) {
LAB_004ae74c:
      if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) {
LAB_004afad0:
        DAT_00564090 = "bad file";
        goto LAB_004afae8;
      }
    }
    else {
      iVar17 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
      if (iVar17 != 0) {
        if (param_1[0xc] != 0) goto LAB_004ae74c;
        goto LAB_004afad0;
      }
    }
    if (bVar15 != 8) goto LAB_004aeda0;
    lVar34 = lVar34 + 1;
    bVar12 = bVar12 | bVar16;
    pbVar48 = pbVar48 + 3;
  } while (cVar11 != '\0');
  uVar20 = 3;
  if ((bVar12 & 0x10) != 0) {
    uVar20 = 4;
  }
  *param_4 = uVar20;
  if (uVar26 != 0) {
    uVar35 = 0;
    do {
      lVar38 = 0;
      lVar45 = (long)puVar52 + (long)(int)(uVar29 * 4 * (int)uVar35);
      do {
        cVar11 = *(char *)((long)&local_4830 + lVar38 * 3 + 1);
                    /* try { // try from 004ae7d4 to 005ae7eb has its CatchHandler @ 004ae97c */
        if (cVar11 == '\0') {
          if (uVar29 != 0) {
            uVar13 = *(undefined1 *)((long)&local_4830 + lVar38 * 3 + 2);
            lVar36 = lVar45;
            uVar20 = uVar29;
            do {
              lVar30 = FUN_004b5240(param_1,uVar13,lVar36);
              if (lVar30 == 0) goto LAB_004afae8;
              uVar20 = uVar20 - 1;
                    /* catch() { ... } // from try @ 004ae910 with catch @ 004ae970 */
              lVar36 = lVar36 + 4;
                    /* catch() { ... } // from try @ 004ae838 with catch @ 004ae974 */
            } while (uVar20 != 0);
          }
        }
        else if (cVar11 == '\x01') {
                    /* catch() { ... } // from try @ 004ae7d4 with catch @ 004ae97c */
          if (uVar29 != 0) {
                    /* catch() { ... } // from try @ 004ae84c with catch @ 004ae994 */
            pbVar48 = (byte *)((long)&local_4830 + lVar38 * 3 + 2);
            lVar36 = lVar45;
            uVar20 = uVar29;
LAB_004ae998:
            local_b0 = 0;
            uVar18 = FUN_004b1e70(param_1);
            if (*(long *)(param_1 + 4) == 0) {
LAB_004ae9c4:
              if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) goto LAB_004b02ac;
            }
            else {
                    /* try { // try from 004ae9b0 to 005aea13 has its CatchHandler @ 004ae9b0
                       catch() { ... } // from try @ 004ae9b0 with catch @ 004ae9b0
                       catch() { ... } // from try @ 004aea48 with catch @ 004ae9b0
                       catch() { ... } // from try @ 004aeab4 with catch @ 004ae9b0
                       catch() { ... } // from try @ 004aebbc with catch @ 004ae9b0
                       catch() { ... } // from try @ 004aec24 with catch @ 004ae9b0
                       catch() { ... } // from try @ 004aec98 with catch @ 004ae9b0 */
              iVar17 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
              if (iVar17 != 0) {
                if (param_1[0xc] != 0) goto LAB_004ae9c4;
LAB_004b02ac:
                DAT_00564090 = "bad file";
                goto LAB_004afae8;
              }
            }
            uVar19 = (uint)*pbVar48;
            lVar30 = FUN_004b5240(param_1,uVar19,&local_b0);
            if (lVar30 == 0) goto LAB_004afae8;
            uVar27 = uVar20;
            if ((int)(uVar18 & 0xff) <= (int)uVar20) {
              uVar27 = uVar18;
            }
            uVar27 = uVar27 & 0xff;
            if (uVar27 != 0) {
              uVar18 = 0;
              while( true ) {
                lVar30 = 0;
                uVar28 = 0x80;
                do {
                  if ((uVar28 & uVar19) != 0) {
                    /* try { // try from 004aea14 to 005aea23 has its CatchHandler @ 004aec9c */
                    *(undefined1 *)(lVar36 + lVar30) = *(undefined1 *)((long)&local_b0 + lVar30);
                  }
                  lVar30 = lVar30 + 1;
                  uVar28 = (int)uVar28 >> 1;
                } while (lVar30 != 4);
                uVar18 = uVar18 + 1;
                lVar36 = lVar36 + 4;
                if (uVar18 == uVar27) break;
                uVar19 = (uint)*pbVar48;
                    /* try { // try from 004aea3c to 005aea47 has its CatchHandler @ 004aed18 */
              }
            }
            uVar20 = uVar20 - uVar27;
                    /* try { // try from 004aea48 to 005aea6b has its CatchHandler @ 004ae9b0 */
            if ((int)uVar20 < 1) goto LAB_004aea4c;
            goto LAB_004ae998;
          }
        }
        else {
          if (cVar11 != '\x02') {
            DAT_00564090 = "bad format";
            goto LAB_004afae8;
          }
                    /* try { // try from 004ae7ec to 005ae837 has its CatchHandler @ 004ae6f8 */
          if (uVar29 != 0) {
            pbVar48 = (byte *)((long)&local_4830 + lVar38 * 3 + 2);
            lVar36 = lVar45;
            uVar20 = uVar29;
            do {
              uVar18 = FUN_004b1e70(param_1);
              if (*(long *)(param_1 + 4) == 0) {
LAB_004ae830:
                    /* try { // try from 004ae838 to 005ae83f has its CatchHandler @ 004ae974 */
                if (*(ulong *)(param_1 + 0x30) <= *(ulong *)(param_1 + 0x2e)) goto LAB_004b02ac;
              }
              else {
                iVar17 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 10));
                if (iVar17 != 0) {
                  if (param_1[0xc] != 0) goto LAB_004ae830;
                  goto LAB_004b02ac;
                }
              }
              uVar18 = uVar18 & 0xff;
              if (uVar18 >> 7 == 0) {
                    /* try { // try from 004ae84c to 005ae86f has its CatchHandler @ 004ae994 */
                if ((int)uVar20 <= (int)uVar18) goto LAB_004b02ac;
                bVar12 = *pbVar48;
                uVar18 = uVar18 + 1;
                uVar19 = uVar18;
                do {
                  lVar30 = FUN_004b5240(param_1,bVar12,lVar36);
                  if (lVar30 == 0) goto LAB_004afae8;
                    /* try { // try from 004ae870 to 005ae90f has its CatchHandler @ 004ae6f8 */
                  uVar19 = uVar19 - 1;
                  lVar36 = lVar36 + 4;
                } while (uVar19 != 0);
              }
              else {
                local_b0 = 0;
                if (uVar18 == 0x80) {
                  uVar18 = FUN_004b1e70(param_1);
                  uVar19 = FUN_004b1e70(param_1);
                  uVar18 = uVar19 & 0xff | (uVar18 & 0xff) << 8;
                }
                else {
                  uVar18 = uVar18 - 0x7f;
                }
                if ((int)uVar20 < (int)uVar18) goto LAB_004b02ac;
                uVar19 = (uint)*pbVar48;
                lVar30 = FUN_004b5240(param_1,uVar19,&local_b0);
                if (lVar30 == 0) goto LAB_004afae8;
                if (0 < (int)uVar18) {
                  uVar27 = 0;
                  while( true ) {
                    lVar30 = 0;
                    uVar28 = 0x80;
                    do {
                      if ((uVar28 & uVar19) != 0) {
                        *(undefined1 *)(lVar36 + lVar30) = *(undefined1 *)((long)&local_b0 + lVar30)
                        ;
                      }
                      lVar30 = lVar30 + 1;
                      uVar28 = (int)uVar28 >> 1;
                    /* try { // try from 004ae910 to 005ae927 has its CatchHandler @ 004ae970 */
                    } while (lVar30 != 4);
                    uVar27 = uVar27 + 1;
                    lVar36 = lVar36 + 4;
                    if (uVar27 == uVar18) break;
                    uVar19 = (uint)*pbVar48;
                    /* try { // try from 004ae928 to 005ae9af has its CatchHandler @ 004ae6f8 */
                  }
                }
              }
              uVar20 = uVar20 - uVar18;
            } while (0 < (int)uVar20);
          }
        }
LAB_004aea4c:
        lVar38 = lVar38 + 1;
      } while (lVar34 != lVar38);
      uVar35 = uVar35 + 1;
                    /* try { // try from 004aea6c to 005aeab3 has its CatchHandler @ 004aed24 */
    } while (uVar35 != uVar26);
  }
  if (puVar52 == (uint *)0x0) {
LAB_004afae8:
    free(puVar52);
    puVar52 = (uint *)0x0;
  }
  *param_2 = uVar29;
  *param_3 = uVar26;
  if (param_5 == 0) {
    uVar59 = (ulong)*param_4;
  }
  uVar28 = 4;
                    /* try { // try from 004afb10 to 005afb63 has its CatchHandler @ 004afb10
                       catch() { ... } // from try @ 004afb10 with catch @ 004afb10
                       catch() { ... } // from try @ 004afb68 with catch @ 004afb10
                       catch() { ... } // from try @ 004afc10 with catch @ 004afb10 */
LAB_004afb1c:
  puVar52 = (uint *)FUN_004b36b0(puVar52,uVar28,uVar59,uVar29,uVar26);
  goto LAB_004afdd8;
LAB_004adef8:
  *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
  *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
                    /* try { // try from 004adf04 to 005adf1b has its CatchHandler @ 004ae0c0 */
  cVar11 = FUN_004b1e70(param_1);
  cVar14 = FUN_004b1e70(param_1);
                    /* try { // try from 004adf1c to 005adf67 has its CatchHandler @ 004ade20 */
  if ((cVar11 == 'P') && ((byte)(cVar14 - 0x35U) < 2)) {
    iVar17 = FUN_004b52e4(param_1,param_1,param_1 + 1,param_1 + 2);
    if (iVar17 != 0) {
      *param_2 = *param_1;
      *param_3 = param_1[1];
                    /* try { // try from 004adf68 to 005adf6f has its CatchHandler @ 004ae0b8 */
      *param_4 = param_1[2];
      uVar35 = (ulong)(*param_1 * param_1[2] * param_1[1]);
                    /* try { // try from 004adf7c to 005adfa3 has its CatchHandler @ 004ae0d8 */
      puVar52 = malloc(uVar35);
      if (puVar52 == (uint *)0x0) {
        puVar52 = (uint *)0x0;
        DAT_00564090 = "outofmem";
        goto LAB_004afdd8;
      }
      FUN_004b3a34(param_1,puVar52,uVar35);
                    /* try { // try from 004adfa4 to 005ae047 has its CatchHandler @ 004ade20 */
      if ((param_5 == 0) || (uVar28 = param_1[2], uVar28 == param_5)) goto LAB_004afdd8;
      uVar29 = *param_1;
      uVar26 = param_1[1];
      goto LAB_004afb1c;
    }
  }
  else {
    *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
    *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
    iVar17 = FUN_004ab2d4(param_1);
                    /* try { // try from 004ae048 to 005ae05f has its CatchHandler @ 004ae0b4 */
    if (iVar17 != 0) {
                    /* try { // try from 004ae060 to 005ae0f3 has its CatchHandler @ 004ade20 */
      __ptr_00 = (float *)FUN_004b0a70(param_1,param_2,param_3,param_4,uVar59);
      if (param_5 == 0) {
        uVar59 = (ulong)*param_4;
      }
      uVar20 = *param_3 * *param_2;
      uVar18 = (uint)uVar59;
      puVar52 = malloc((long)(int)(uVar18 * uVar20));
      fVar8 = DAT_00527284;
      if (puVar52 != (uint *)0x0) {
        if (0 < (int)uVar20) {
                    /* catch() { ... } // from try @ 004ae048 with catch @ 004ae0b4 */
                    /* catch() { ... } // from try @ 004adf68 with catch @ 004ae0b8 */
                    /* catch() { ... } // from try @ 004adf04 with catch @ 004ae0c0 */
          uVar19 = (uVar18 + (uVar18 & 1)) - 1;
          uVar35 = 0;
                    /* catch() { ... } // from try @ 004adf7c with catch @ 004ae0d8 */
          __y = (double)DAT_00527280;
          puVar39 = puVar52;
          pfVar55 = __ptr_00;
          do {
            uVar37 = (ulong)uVar19;
            puVar41 = puVar39;
            pfVar60 = pfVar55;
            if ((int)uVar19 < 1) {
              uVar27 = 0;
            }
            else {
              do {
                dVar61 = pow((double)(fVar8 * *pfVar60),__y);
                fVar90 = (float)dVar61 * 255.0 + 0.5;
                if (fVar90 <= 0.0) {
                  fVar90 = 0.0;
                }
                if (255.0 < fVar90) {
                  fVar90 = 255.0;
                }
                uVar37 = uVar37 - 1;
                *(char *)puVar41 = (char)(int)fVar90;
                puVar41 = (uint *)((long)puVar41 + 1);
                pfVar60 = pfVar60 + 1;
                uVar27 = uVar19;
              } while (uVar37 != 0);
            }
            if ((int)uVar27 < (int)uVar18) {
              lVar34 = uVar35 * (long)(int)uVar18 + (long)(int)uVar27;
              fVar90 = __ptr_00[lVar34] * 255.0 + 0.5;
              if (fVar90 <= 0.0) {
                fVar90 = 0.0;
              }
              if (255.0 < fVar90) {
                fVar90 = 255.0;
              }
              *(char *)((long)puVar52 + lVar34) = (char)(int)fVar90;
            }
            uVar35 = uVar35 + 1;
                    /* try { // try from 004ae190 to 005ae1df has its CatchHandler @ 004ae190
                       catch() { ... } // from try @ 004ae190 with catch @ 004ae190
                       catch() { ... } // from try @ 004ae1fc with catch @ 004ae190 */
            puVar39 = (uint *)((long)puVar39 + (long)(int)uVar18);
            pfVar55 = (float *)((long)pfVar55 +
                               (-(uVar59 >> 0x1f) & 0xfffffffc00000000 | uVar59 << 2));
          } while (uVar35 != uVar20);
        }
        free(__ptr_00);
        goto LAB_004afdd8;
      }
      free(__ptr_00);
LAB_004ae640:
      DAT_00564090 = "outofmem";
      goto LAB_004afdd4;
    }
                    /* try { // try from 004ae314 to 005ae32f has its CatchHandler @ 004ae494 */
    FUN_004b1e70(param_1);
    bVar12 = FUN_004b1e70(param_1);
    if (bVar12 < 2) {
                    /* try { // try from 004ae330 to 005ae36f has its CatchHandler @ 004ae240 */
      uVar20 = FUN_004b1e70(param_1);
      if (bVar12 == 1) {
        if ((uVar20 & 0xf7) != 1) goto LAB_004afdbc;
        if (*(long *)(param_1 + 4) == 0) {
          lVar34 = *(long *)(param_1 + 0x2e);
LAB_004afb98:
          *(long *)(param_1 + 0x2e) = lVar34 + 4;
        }
        else {
          lVar34 = *(long *)(param_1 + 0x2e);
          iVar17 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar34;
          if (3 < iVar17) goto LAB_004afb98;
                    /* try { // try from 004ae370 to 005ae393 has its CatchHandler @ 004ae4ac */
          *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
          (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),4 - iVar17);
        }
        uVar35 = FUN_004b1e70(param_1);
        if ((0x20 < ((uint)uVar35 & 0xff)) || ((1L << (uVar35 & 0x3f) & 0x101018100U) == 0))
        goto LAB_004afdbc;
        if (*(long *)(param_1 + 4) == 0) {
          lVar34 = *(long *)(param_1 + 0x2e);
        }
        else {
          lVar34 = *(long *)(param_1 + 0x2e);
          iVar17 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar34;
          if (iVar17 < 4) {
            pcVar40 = *(code **)(param_1 + 6);
            uVar43 = *(undefined8 *)(param_1 + 10);
            *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
            iVar24 = 4;
            goto LAB_004afbfc;
          }
        }
        lVar34 = lVar34 + 4;
LAB_004afc20:
        *(long *)(param_1 + 0x2e) = lVar34;
      }
      else {
        if ((0xb < (uVar20 & 0xff)) || ((1 << (ulong)(uVar20 & 0x1f) & 0xc0cU) == 0))
        goto LAB_004afdbc;
        if (*(long *)(param_1 + 4) == 0) {
                    /* try { // try from 004afb68 to 005afc07 has its CatchHandler @ 004afb10 */
          lVar34 = *(long *)(param_1 + 0x2e);
LAB_004afb6c:
          lVar34 = lVar34 + 9;
          goto LAB_004afc20;
        }
        lVar34 = *(long *)(param_1 + 0x2e);
        iVar17 = (int)*(undefined8 *)(param_1 + 0x30) - (int)lVar34;
        if (8 < iVar17) goto LAB_004afb6c;
        pcVar40 = *(code **)(param_1 + 6);
        uVar43 = *(undefined8 *)(param_1 + 10);
        *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x30);
        iVar24 = 9;
LAB_004afbfc:
        (*pcVar40)(uVar43,iVar24 - iVar17);
      }
      cVar11 = FUN_004b1e70(param_1);
      cVar14 = FUN_004b1e70(param_1);
      if (cVar11 != '\0' || cVar14 != '\0') {
        cVar11 = FUN_004b1e70(param_1);
        cVar14 = FUN_004b1e70(param_1);
        if (cVar11 != '\0' || cVar14 != '\0') {
          uVar35 = FUN_004b1e70(param_1);
          if (bVar12 == 1) {
            uVar20 = (uint)uVar35 & 0xff;
            if ((uVar20 == 8) || (uVar20 == 0x10)) {
LAB_004afcbc:
              *(long *)(param_1 + 0x30) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),8);
              *(long *)(param_1 + 0x2e) = SUB168(*(undefined1 (*) [16])(param_1 + 0x32),0);
              uVar13 = FUN_004b1e70(param_1);
              cVar11 = FUN_004b1e70(param_1);
              local_4850 = FUN_004b1e70(param_1);
              local_4850 = local_4850 & 0xff;
              uVar20 = FUN_004b1e70(param_1);
                    /* catch() { ... } // from try @ 004afc08 with catch @ 004afcfc */
                    /* catch() { ... } // from try @ 004afb64 with catch @ 004afd00 */
              uVar18 = FUN_004b1e70(param_1);
              uVar19 = FUN_004b1e70(param_1);
              uVar27 = FUN_004b1e70(param_1);
              uVar28 = FUN_004b1e70(param_1);
              FUN_004b1e70(param_1);
                    /* try { // try from 004afd3c to 005aff63 has its CatchHandler @ 004afd3c
                       catch() { ... } // from try @ 004afd3c with catch @ 004afd3c
                       catch() { ... } // from try @ 004aff6c with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0174 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0200 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b02a4 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0344 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b03a4 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0530 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b07ac with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0848 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b08ac with catch @ 004afd3c
                       catch() { ... } // from try @ 004b095c with catch @ 004afd3c
                       catch() { ... } // from try @ 004b09fc with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0a5c with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0ad0 with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0bbc with catch @ 004afd3c
                       catch() { ... } // from try @ 004b0d00 with catch @ 004afd3c */
              FUN_004b1e70(param_1);
              FUN_004b1e70(param_1);
              FUN_004b1e70(param_1);
              uVar29 = FUN_004b1e70(param_1);
              uVar26 = FUN_004b1e70(param_1);
              uVar82 = FUN_004b1e70(param_1);
              uVar83 = FUN_004b1e70(param_1);
              uVar84 = FUN_004b1e70(param_1);
              uVar85 = FUN_004b1e70(param_1);
              if (cVar11 == '\0') {
                uVar28 = uVar84 & 0xff;
                if (uVar28 < 0x10) {
                  if (uVar28 == 8) {
LAB_004b02f0:
                    bVar33 = false;
                    bVar10 = true;
                    uVar28 = 1;
                    goto LAB_004b0334;
                  }
                  if (uVar28 == 0xf) goto LAB_004b02d0;
                  goto LAB_004b030c;
                }
                if ((uVar28 == 0x20) || (uVar28 == 0x18)) {
                  uVar28 = uVar84 >> 3 & 0x1f;
                    /* try { // try from 004b0324 to 005b0337 has its CatchHandler @ 004b0c30 */
                }
                else {
                  if (uVar28 != 0x10) goto LAB_004b030c;
                    /* try { // try from 004afff0 to 005b0003 has its CatchHandler @ 004b0cc8 */
                  uVar28 = local_4850 - 8;
                  if (local_4850 < 8) {
                    uVar28 = local_4850;
                  }
                  if (uVar28 != 3) goto LAB_004b02d0;
                  uVar28 = 2;
                }
LAB_004b0330:
                bVar33 = false;
                bVar10 = true;
LAB_004b0334:
                    /* try { // try from 004b033c to 005b0343 has its CatchHandler @ 004b0c14 */
                uVar29 = uVar29 & 0xff | (uVar26 & 0xff) << 8;
                    /* try { // try from 004b0344 to 005b038f has its CatchHandler @ 004afd3c */
                uVar26 = uVar82 & 0xff | (uVar83 & 0xff) << 8;
                *param_2 = uVar29;
                *param_3 = uVar26;
                if (param_4 != (uint *)0x0) {
                  *param_4 = uVar28;
                }
                uVar82 = uVar26 * uVar29;
                uVar35 = (ulong)uVar82;
                puVar52 = malloc(uVar28 * uVar35);
                if (puVar52 == (uint *)0x0) {
                  DAT_00564090 = "outofmem";
                  goto LAB_004aed48;
                }
                    /* try { // try from 004b0390 to 005b03a3 has its CatchHandler @ 004b0c2c */
                    /* try { // try from 004b03a4 to 005b03cb has its CatchHandler @ 004afd3c */
                uVar37 = (ulong)uVar28;
                uVar83 = (uVar85 >> 5 ^ 0xffffffff) & 1;
                FUN_004b2094(param_1,uVar13);
                if ((cVar11 == '\0' && local_4850 < 8) && !bVar33) {
                  if (uVar26 != 0) {
                    iVar17 = 0;
                    /* try { // try from 004b0464 to 005b04cf has its CatchHandler @ 004b0ce0 */
                    iVar24 = uVar26 - 1;
                    do {
                      iVar86 = iVar17;
                      if (uVar83 != 0) {
                        iVar86 = iVar24;
                      }
                      FUN_004b3a34(param_1,(long)puVar52 + (long)(int)(iVar86 * uVar29 * uVar28),
                                   uVar29 * uVar28);
                      iVar24 = iVar24 + -1;
                      iVar17 = iVar17 + 1;
                    } while (iVar24 != -1);
                    goto LAB_004b0738;
                  }
LAB_004b0778:
                  if ((param_5 == 0) || (uVar28 == param_5)) goto LAB_004afdd8;
                  goto LAB_004afb1c;
                }
                    /* try { // try from 004b03cc to 005b03e3 has its CatchHandler @ 004b0c28 */
                uVar19 = uVar19 & 0xff | (uVar27 & 0xff) << 8;
                if (cVar11 == '\0') {
                  local_4868 = (void *)0x0;
                  bVar10 = bVar33;
LAB_004b059c:
                  if (uVar82 != 0) {
                    /* try { // try from 004b05a0 to 005b05bb has its CatchHandler @ 004b0ce0 */
                    uVar58 = 0;
                    iVar17 = 0;
                    bVar12 = 1;
                    uVar20 = 0;
                    do {
                      if (local_4850 < 8) {
LAB_004b05ec:
                        if (cVar11 == '\0') {
                          if (bVar10) {
                            stbi__tga_read_rgb16(param_1,&local_4830);
                          }
                          else {
                            if (uVar28 == 0) goto LAB_004b06a4;
                            puVar51 = &local_4830;
                            uVar53 = uVar37;
                            do {
                              uVar13 = FUN_004b1e70(param_1);
                              uVar53 = uVar53 - 1;
                              *(undefined1 *)puVar51 = uVar13;
                              puVar51 = (undefined8 *)((long)puVar51 + 1);
                            } while (uVar53 != 0);
                          }
                          goto LAB_004b0688;
                        }
                        uVar18 = FUN_004b1e70(param_1);
                        uVar18 = uVar18 & 0xff;
                        if ((uVar84 & 0xff) != 8) {
                          uVar27 = FUN_004b1e70(param_1);
                          uVar18 = uVar18 | (uVar27 & 0xff) << 8;
                        }
                        if (uVar28 != 0) {
                          if (uVar19 <= uVar18) {
                            uVar18 = 0;
                          }
                          memcpy(&local_4830,(void *)((long)local_4868 + (ulong)(uVar18 * uVar28)),
                                 uVar37);
                          goto LAB_004b068c;
                        }
                      }
                      else {
                        if (iVar17 == 0) {
                          uVar20 = FUN_004b1e70(param_1);
                          iVar17 = (uVar20 & 0x7f) + 1;
                    /* try { // try from 004b05e8 to 005b0743 has its CatchHandler @ 004b0ce4 */
                          uVar20 = uVar20 >> 7 & 1;
                          goto LAB_004b05ec;
                        }
                    /* try { // try from 004b05c8 to 005b05d7 has its CatchHandler @ 004b0c24 */
                        if (!(bool)(uVar20 != 0 & (bVar12 ^ 1))) goto LAB_004b05ec;
LAB_004b0688:
                        if (uVar28 != 0) {
LAB_004b068c:
                          memcpy((void *)((long)puVar52 + (ulong)((int)uVar58 * uVar28)),&local_4830
                                 ,uVar37);
                        }
                      }
LAB_004b06a4:
                      uVar58 = uVar58 + 1;
                      bVar12 = 0;
                      iVar17 = iVar17 + -1;
                    } while (uVar58 != uVar35);
                  }
                  if ((uVar26 != 0) && (uVar83 != 0)) {
                    uVar18 = 0;
                    uVar20 = 0;
                    iVar17 = uVar29 * uVar28;
                    iVar24 = iVar17 * (uVar26 - 1);
                    do {
                      if (iVar17 != 0) {
                        puVar32 = (undefined1 *)((long)puVar52 + (ulong)uVar18);
                        puVar46 = (undefined1 *)((long)puVar52 + (long)iVar24);
                        iVar86 = iVar17 + 1;
                        do {
                          uVar13 = *puVar32;
                          iVar86 = iVar86 + -1;
                          *puVar32 = *puVar46;
                          *puVar46 = uVar13;
                          puVar32 = puVar32 + 1;
                          puVar46 = puVar46 + 1;
                        } while (1 < iVar86);
                      }
                      bVar10 = uVar20 != uVar26 - 1 >> 1;
                      uVar20 = uVar20 + 1;
                      iVar24 = iVar24 - iVar17;
                      uVar18 = uVar18 + iVar17;
                    } while (bVar10);
                  }
                  if (local_4868 != (void *)0x0) {
                    free(local_4868);
                  }
LAB_004b0738:
                  if ((uVar82 != 0) && (!bVar33 && 2 < uVar28)) {
                    puVar32 = (undefined1 *)((long)puVar52 + 2);
                    do {
                      uVar13 = puVar32[-2];
                    /* try { // try from 004b0764 to 005b07ab has its CatchHandler @ 004b0c08 */
                      uVar20 = (int)uVar35 - 1;
                      uVar35 = (ulong)uVar20;
                      puVar32[-2] = *puVar32;
                      *puVar32 = uVar13;
                      puVar32 = puVar32 + uVar37;
                    } while (uVar20 != 0);
                  }
                  goto LAB_004b0778;
                }
                    /* try { // try from 004b03e8 to 005b0417 has its CatchHandler @ 004b0c80 */
                FUN_004b2094(param_1,uVar20 & 0xff | (uVar18 & 0xff) << 8);
                local_4868 = malloc((ulong)(uVar19 * uVar28));
                if (local_4868 != (void *)0x0) {
                  uVar20 = uVar19;
                  pvVar31 = local_4868;
                    /* try { // try from 004b0420 to 005b0463 has its CatchHandler @ 004b0cd4 */
                  if (bVar10) {
                    iVar17 = FUN_004b3a34(param_1,local_4868,(ulong)(uVar19 * uVar28));
                    if (iVar17 == 0) {
                      free(puVar52);
                      free(local_4868);
                    /* try { // try from 004b07e8 to 005b07ff has its CatchHandler @ 004b0bd4 */
                      DAT_00564090 = "bad palette";
                      goto LAB_004aed48;
                    }
                    bVar10 = false;
                  }
                  else {
                    for (; uVar20 != 0; uVar20 = uVar20 - 1) {
                      stbi__tga_read_rgb16(param_1,pvVar31);
                      pvVar31 = (void *)((long)pvVar31 + uVar37);
                    }
                    bVar10 = true;
                  }
                  goto LAB_004b059c;
                }
                    /* try { // try from 004b0530 to 005b056b has its CatchHandler @ 004afd3c */
                free(puVar52);
LAB_004b0538:
                DAT_00564090 = "outofmem";
              }
              else {
                uVar87 = uVar28 & 0xff;
                if (uVar87 < 0x18) {
                  if (uVar87 - 0xf < 2) {
LAB_004b02d0:
                    /* try { // try from 004b02e0 to 005b030b has its CatchHandler @ 004b0c84 */
                    bVar10 = false;
                    uVar28 = 3;
                    bVar33 = true;
                    goto LAB_004b0334;
                  }
                  if (uVar87 == 8) goto LAB_004b02f0;
                }
                else if ((uVar87 == 0x18) || (uVar87 == 0x20)) {
                    /* try { // try from 004b02a4 to 005b02df has its CatchHandler @ 004afd3c */
                  uVar28 = uVar28 >> 3 & 0x1f;
                  goto LAB_004b0330;
                }
LAB_004b030c:
                DAT_00564090 = "bad format";
              }
LAB_004aed48:
              puVar52 = (uint *)0x0;
              goto LAB_004afdd8;
            }
          }
          else if ((((uint)uVar35 & 0xff) < 0x21) && ((1L << (uVar35 & 0x3f) & 0x101018100U) != 0))
          goto LAB_004afcbc;
        }
      }
    }
LAB_004afdbc:
    DAT_00564090 = "unknown image type";
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_1 + 0x32);
  }
LAB_004afdd4:
  puVar52 = (uint *)0x0;
  goto LAB_004afdd8;
LAB_004adab8:
  bVar10 = false;
LAB_004adac4:
  if (!bVar10) goto LAB_004aed08;
LAB_004adac8:
  bVar12 = *(byte *)(__ptr + 0x8e5);
LAB_004adad0:
  if (bVar12 == 0xff) {
    do {
      lVar34 = *__ptr;
      if (*(long *)(lVar34 + 0x10) == 0) {
LAB_004adafc:
        if (*(ulong *)(lVar34 + 0xc0) <= *(ulong *)(lVar34 + 0xb8)) goto LAB_004ace30;
      }
      else {
        iVar17 = (**(code **)(lVar34 + 0x20))(*(undefined8 *)(lVar34 + 0x28));
        if (iVar17 != 0) {
          if (*(int *)(lVar34 + 0x30) != 0) goto LAB_004adafc;
          goto LAB_004ace30;
        }
      }
      cVar11 = FUN_004b1e70(*__ptr);
    } while (cVar11 == '\0');
    if (cVar11 != -1) {
      DAT_00564090 = "junk before marker";
      goto LAB_004aed08;
    }
    uVar13 = FUN_004b1e70(*__ptr);
    *(undefined1 *)(__ptr + 0x8e5) = uVar13;
  }
LAB_004ace30:
  cVar11 = FUN_004b19d4(__ptr);
  goto LAB_004ace0c;
LAB_004afb74:
  DAT_00564090 = "bad huffman code";
  goto LAB_004aed08;
}


// ==== 004b0a70  FUN_004b0a70  size=1296

void * FUN_004b0a70(undefined8 param_1,uint *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  void *__ptr;
  uint uVar17;
  char *__s1;
  void *__ptr_00;
  ulong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  char *local_480;
  byte local_478;
  char local_477;
  undefined1 local_476;
  undefined1 local_475;
  undefined1 auStack_474 [4];
  char local_470;
  undefined1 uStack_46f;
  char cStack_46e;
  undefined5 uStack_46d;
  undefined3 uStack_468;
  undefined4 uStack_465;
  undefined1 local_461;
  undefined7 uStack_460;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  FUN_004b558c(param_1,&local_470);
                    /* try { // try from 004b0ac8 to 005b0acf has its CatchHandler @ 004b0bdc */
                    /* try { // try from 004b0ad0 to 005b0b0b has its CatchHandler @ 004afd3c */
  if (CONCAT53(uStack_46d,CONCAT12(cStack_46e,CONCAT11(uStack_46f,local_470))) == 0x4e41494441523f23
      && CONCAT35(uStack_468,uStack_46d) == 0x45434e41494441) {
    FUN_004b558c(param_1,&local_470);
                    /* try { // try from 004b0b0c to 005b0b23 has its CatchHandler @ 004b0bc0 */
    if (local_470 != '\0') {
      bVar5 = false;
      do {
                    /* try { // try from 004b0b48 to 005b0b57 has its CatchHandler @ 004b0ce4 */
                    /* try { // try from 004b0b64 to 005b0b67 has its CatchHandler @ 004b0c10 */
        if ((CONCAT53(uStack_46d,CONCAT12(cStack_46e,CONCAT11(uStack_46f,local_470))) ==
             0x333d54414d524f46 &&
            CONCAT17(local_461,CONCAT43(uStack_465,uStack_468)) == 0x6c725f7469622d32) &&
            CONCAT71(uStack_460,local_461) == 0x656267725f656c) {
          bVar5 = true;
        }
        FUN_004b558c(param_1,&local_470);
      } while (local_470 != '\0');
      if (bVar5) {
        FUN_004b558c(param_1,&local_470);
                    /* try { // try from 004b0b9c to 005b0ba3 has its CatchHandler @ 004b0c20 */
                    /* try { // try from 004b0ba4 to 005b0bab has its CatchHandler @ 004b0c08 */
                    /* try { // try from 004b0bac to 005b0bb3 has its CatchHandler @ 004b0c04 */
        if (CONCAT11(uStack_46f,local_470) == 0x592d && cStack_46e == ' ') {
                    /* try { // try from 004b0bb4 to 005b0bbb has its CatchHandler @ 004b0bdc */
          local_480 = (char *)((ulong)&local_470 | 3);
                    /* try { // try from 004b0bbc to 005b0cfb has its CatchHandler @ 004afd3c */
                    /* catch() { ... } // from try @ 004b0b0c with catch @ 004b0bc0 */
                    /* catch() { ... } // from try @ 004b08ec with catch @ 004b0bc4 */
          lVar12 = strtol(local_480,&local_480,10);
                    /* catch() { ... } // from try @ 004b08a4 with catch @ 004b0bc8 */
                    /* catch() { ... } // from try @ 004b0998 with catch @ 004b0bd0 */
          cVar7 = *local_480;
          __s1 = local_480;
                    /* catch() { ... } // from try @ 004b07e8 with catch @ 004b0bd4 */
          while (cVar7 == ' ') {
                    /* catch() { ... } // from try @ 004b0a54 with catch @ 004b0bdc
                       catch() { ... } // from try @ 004b0ac8 with catch @ 004b0bdc
                       catch() { ... } // from try @ 004b0bb4 with catch @ 004b0bdc */
            __s1 = __s1 + 1;
            cVar7 = *__s1;
                    /* catch() { ... } // from try @ 004b088c with catch @ 004b0be0 */
                    /* catch() { ... } // from try @ 004b0834 with catch @ 004b0be4 */
          }
          local_480 = __s1;
          iVar9 = strncmp(__s1,"+X ",3);
                    /* catch() { ... } // from try @ 004b0050 with catch @ 004b0c00 */
          if (iVar9 == 0) {
            local_480 = __s1 + 3;
            uVar13 = strtol(local_480,(char **)0x0,10);
            uVar17 = (uint)uVar13;
            *param_2 = uVar17;
            iVar9 = (int)lVar12;
            *param_3 = iVar9;
            if (param_4 != (undefined4 *)0x0) {
                    /* catch() { ... } // from try @ 004b03e8 with catch @ 004b0c80 */
                    /* catch() { ... } // from try @ 004b02e0 with catch @ 004b0c84 */
              *param_4 = 3;
            }
                    /* catch() { ... } // from try @ 004b027c with catch @ 004b0c88 */
            iVar1 = 3;
                    /* catch() { ... } // from try @ 004b01d4 with catch @ 004b0c8c */
            if (param_5 != 0) {
              iVar1 = param_5;
            }
            iVar2 = iVar1 * uVar17;
            __ptr = malloc(-(ulong)((uint)(iVar2 * iVar9) >> 0x1f) & 0xfffffffc00000000 |
                           (ulong)(uint)(iVar2 * iVar9) << 2);
            if (uVar17 - 8 >> 3 < 0xfff) {
              if (iVar9 < 1) {
                __ptr_00 = (void *)0x0;
              }
              else {
                    /* catch() { ... } // from try @ 004afff0 with catch @ 004b0cc8 */
                iVar15 = 0;
                    /* catch() { ... } // from try @ 004b0420 with catch @ 004b0cd4 */
                iVar14 = 0;
                    /* catch() { ... } // from try @ 004b0100 with catch @ 004b0cd8
                       catch() { ... } // from try @ 004b023c with catch @ 004b0cd8 */
                __ptr_00 = (void *)0x0;
                    /* catch() { ... } // from try @ 004b0094 with catch @ 004b0cdc */
                    /* catch() { ... } // from try @ 004b0464 with catch @ 004b0ce0
                       catch() { ... } // from try @ 004b05a0 with catch @ 004b0ce0 */
                    /* catch() { ... } // from try @ 004b05e8 with catch @ 004b0ce4
                       catch() { ... } // from try @ 004b09c8 with catch @ 004b0ce4
                       catch() { ... } // from try @ 004b0b48 with catch @ 004b0ce4 */
                do {
                    /* try { // try from 004b0cfc to 005b0cff has its CatchHandler @ 004b0d08 */
                  bVar6 = FUN_004b1e70(param_1);
                    /* try { // try from 004b0d00 to 005b0d0b has its CatchHandler @ 004afd3c */
                    /* catch() { ... } // from try @ 004b0cfc with catch @ 004b0d08 */
                  cVar7 = FUN_004b1e70(param_1);
                  uVar10 = FUN_004b1e70(param_1);
                  if (((bVar6 != 2) || (cVar7 != '\x02')) || ((uVar10 >> 7 & 1) != 0)) {
                    local_476 = (undefined1)uVar10;
                    local_478 = bVar6;
                    local_477 = cVar7;
                    local_475 = FUN_004b1e70(param_1);
                    FUN_004b5668(__ptr,&local_478,iVar1);
                    free(__ptr_00);
                    iVar15 = 0;
                    iVar14 = 1;
                    goto LAB_004b0f44;
                  }
                  uVar11 = FUN_004b1e70(param_1);
                  if ((uVar11 & 0xff | (uVar10 & 0xff) << 8) != uVar17) {
                    free(__ptr);
                    free(__ptr_00);
                    /* try { // try from 004b0f1c to 005b0f23 has its CatchHandler @ 004b0f98 */
                    /* try { // try from 004b0f24 to 005b0fd7 has its CatchHandler @ 004b0dec */
                    DAT_00564090 = "invalid decoded scanline length";
                    goto LAB_004b0c20;
                  }
                  if (__ptr_00 == (void *)0x0) {
                    __ptr_00 = malloc((ulong)(uVar17 << 2));
                  }
                  iVar19 = 0;
                  do {
                    iVar20 = 0;
                    do {
                      uVar10 = FUN_004b1e70(param_1);
                      uVar10 = uVar10 & 0xff;
                      if (uVar10 < 0x81) {
                        if (uVar10 != 0) {
                          iVar21 = iVar19 + iVar20 * 4;
                          do {
                            uVar8 = FUN_004b1e70(param_1);
                            *(undefined1 *)((long)__ptr_00 + (long)iVar21) = uVar8;
                            iVar21 = iVar21 + 4;
                            uVar10 = uVar10 - 1;
                            iVar20 = iVar20 + 1;
                          } while (uVar10 != 0);
                        }
                      }
                      else {
                        uVar8 = FUN_004b1e70(param_1);
                        uVar10 = uVar10 ^ 0x80;
                        if (uVar10 != 0) {
                          uVar3 = uVar10 - 1;
                          uVar11 = 0;
                          iVar22 = iVar20 + 1;
                          iVar23 = iVar20 + 2;
                          iVar24 = iVar20 + 3;
                          iVar21 = iVar20;
                          do {
                            if (uVar11 <= uVar3) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar21 * 4 + iVar19)) = uVar8;
                            }
                            if ((uVar11 | 1) <= uVar3) {
                    /* try { // try from 004b0dec to 005b0eaf has its CatchHandler @ 004b0dec
                       catch() { ... } // from try @ 004b0dec with catch @ 004b0dec
                       catch() { ... } // from try @ 004b0eb4 with catch @ 004b0dec
                       catch() { ... } // from try @ 004b0f24 with catch @ 004b0dec */
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar22 * 4 + iVar19)) = uVar8;
                            }
                            if ((uVar11 | 2) <= uVar3) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar23 * 4 + iVar19)) = uVar8;
                            }
                            if (((uint)(CONCAT17((char)(uVar11 >> 0x18),
                                                 CONCAT16((char)(uVar11 >> 0x10),
                                                          CONCAT15((char)(uVar11 >> 8),
                                                                   CONCAT14((char)uVar11,uVar11))))
                                       >> 0x20) | 3) <= uVar3) {
                              *(undefined1 *)((long)__ptr_00 + (long)(iVar24 * 4 + iVar19)) = uVar8;
                            }
                            uVar11 = uVar11 + 4;
                            iVar21 = iVar21 + 4;
                            iVar22 = iVar22 + 4;
                            iVar23 = iVar23 + 4;
                            iVar24 = iVar24 + 4;
                          } while ((uVar10 + 3 & 0x1fc) != uVar11);
                          iVar20 = iVar20 + uVar10;
                        }
                      }
                    } while (iVar20 < (int)uVar17);
                    iVar19 = iVar19 + 1;
                  } while (iVar19 != 4);
                  uVar18 = 0;
                  uVar16 = uVar13 & 0xffffffff;
                  iVar19 = iVar15;
                  do {
                    FUN_004b5668((void *)((long)__ptr + (long)iVar19 * 4),
                                 (long)__ptr_00 + (uVar18 & 0xfffffffc),iVar1);
                    uVar18 = uVar18 + 4;
                    uVar16 = uVar16 - 1;
                    iVar19 = iVar19 + iVar1;
                  } while (uVar16 != 0);
                  iVar14 = iVar14 + 1;
                    /* try { // try from 004b0eb0 to 005b0eb3 has its CatchHandler @ 004b0f9c */
                  iVar15 = iVar15 + iVar2;
                    /* try { // try from 004b0eb4 to 005b0f1b has its CatchHandler @ 004b0dec */
                } while (iVar14 != iVar9);
              }
              free(__ptr_00);
            }
            else {
              for (iVar15 = 0; iVar15 < iVar9; iVar15 = iVar15 + 1) {
                for (iVar14 = 0; iVar14 < (int)uVar17; iVar14 = iVar14 + 1) {
LAB_004b0f44:
                  FUN_004b3a34(param_1,auStack_474,4);
                  FUN_004b5668((long)__ptr + (long)(iVar14 * iVar1) * 4 + (long)(iVar2 * iVar15) * 4
                               ,auStack_474,iVar1);
                }
              }
            }
            goto LAB_004b0c28;
          }
        }
                    /* catch() { ... } // from try @ 004b0914 with catch @ 004b0c04
                       catch() { ... } // from try @ 004b0bac with catch @ 004b0c04 */
                    /* catch() { ... } // from try @ 004b0764 with catch @ 004b0c08
                       catch() { ... } // from try @ 004b0ba4 with catch @ 004b0c08 */
                    /* catch() { ... } // from try @ 004b09e8 with catch @ 004b0c0c */
        DAT_00564090 = "unsupported data layout";
                    /* catch() { ... } // from try @ 004b0b64 with catch @ 004b0c10 */
        goto LAB_004b0c20;
      }
    }
                    /* catch() { ... } // from try @ 004b033c with catch @ 004b0c14 */
                    /* catch() { ... } // from try @ 004b016c with catch @ 004b0c18 */
                    /* catch() { ... } // from try @ 004b0070 with catch @ 004b0c1c */
    DAT_00564090 = "unsupported format";
  }
  else {
    DAT_00564090 = "not HDR";
  }
LAB_004b0c20:
                    /* catch() { ... } // from try @ 004b04e8 with catch @ 004b0c20
                       catch() { ... } // from try @ 004b0b9c with catch @ 004b0c20 */
  __ptr = (void *)0x0;
                    /* catch() { ... } // from try @ 004b05c8 with catch @ 004b0c24 */
LAB_004b0c28:
                    /* catch() { ... } // from try @ 004b03cc with catch @ 004b0c28 */
                    /* catch() { ... } // from try @ 004b0390 with catch @ 004b0c2c */
                    /* catch() { ... } // from try @ 004b0324 with catch @ 004b0c30 */
                    /* catch() { ... } // from try @ 004b0258 with catch @ 004b0c34 */
  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 004b01b0 with catch @ 004b0c38 */
                    /* catch() { ... } // from try @ 004b014c with catch @ 004b0c3c */
                    /* catch() { ... } // from try @ 004b0078 with catch @ 004b0c40 */
                    /* catch() { ... } // from try @ 004b0014 with catch @ 004b0c44 */
                    /* catch() { ... } // from try @ 004aff64 with catch @ 004b0c48 */
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004b0f80  FUN_004b0f80  size=1232

undefined8 FUN_004b0f80(undefined8 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 *puVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  
                    /* catch() { ... } // from try @ 004b0f1c with catch @ 004b0f98 */
                    /* catch() { ... } // from try @ 004b0eb0 with catch @ 004b0f9c */
  *(undefined1 *)(param_1 + 0x8e5) = 0xff;
  cVar3 = FUN_004b19d4();
  if (cVar3 != -0x28) {
    DAT_00564090 = "no SOI";
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  bVar4 = FUN_004b19d4(param_1);
                    /* try { // try from 004b1024 to 005b1127 has its CatchHandler @ 004b1024
                       catch() { ... } // from try @ 004b1024 with catch @ 004b1024
                       catch() { ... } // from try @ 004b1144 with catch @ 004b1024 */
  while ((bVar4 != 0xc2 && ((bVar4 & 0xfe) != 0xc0))) {
    uVar9 = FUN_004b1a40(param_1);
    if ((int)uVar9 == 0) {
      return uVar9;
    }
    while (bVar4 = FUN_004b19d4(param_1), bVar4 == 0xff) {
      iVar5 = FUN_004b1e24(*param_1);
      if (iVar5 != 0) {
        DAT_00564090 = "no SOF";
        return 0;
      }
    }
  }
  *(uint *)(param_1 + 0x8e6) = (uint)(bVar4 == 0xc2);
  puVar14 = (uint *)*param_1;
  uVar6 = FUN_004b1e70(puVar14);
  uVar7 = FUN_004b1e70(puVar14);
  uVar6 = uVar7 & 0xff | (uVar6 & 0xff) << 8;
  if (10 < uVar6) {
    cVar3 = FUN_004b1e70(puVar14);
    if (cVar3 != '\b') {
      DAT_00564090 = "only 8-bit";
      return 0;
    }
    uVar7 = FUN_004b1e70(puVar14);
    uVar8 = FUN_004b1e70(puVar14);
    uVar7 = uVar8 & 0xff | (uVar7 & 0xff) << 8;
    puVar14[1] = uVar7;
    if (uVar7 == 0) {
      DAT_00564090 = "no header height";
      return 0;
    }
    uVar7 = FUN_004b1e70(puVar14);
    uVar8 = FUN_004b1e70(puVar14);
    uVar7 = uVar8 & 0xff | (uVar7 & 0xff) << 8;
    *puVar14 = uVar7;
    if (uVar7 == 0) {
      DAT_00564090 = "0 width";
      return 0;
    }
    uVar10 = FUN_004b1e70(puVar14);
    if (((uint)uVar10 & 0xfd) != 1) {
      DAT_00564090 = "bad component count";
      return 0;
    }
                    /* try { // try from 004b1128 to 005b1143 has its CatchHandler @ 004b12ac */
    uVar12 = uVar10 & 0xff;
    puVar14[2] = (uint)uVar10 & 0xff;
    puVar13 = param_1 + 0x8bd;
    do {
      puVar13[-3] = 0;
      *puVar13 = 0;
      uVar12 = uVar12 - 1;
      puVar13 = puVar13 + 0xc;
    } while (uVar12 != 0);
                    /* try { // try from 004b1144 to 005b12c7 has its CatchHandler @ 004b1024 */
    if (uVar6 == puVar14[2] * 3 + 8) {
      uVar10 = 0;
      puVar15 = (uint *)(param_1 + 0x8b5);
      *(undefined4 *)(param_1 + 0x8e9) = 0;
      while( true ) {
        uVar6 = puVar14[2];
        if ((long)(int)uVar6 <= (long)uVar10) {
          if (param_2 != 0) {
            return 1;
          }
          uVar10 = (ulong)uVar6;
          uVar7 = 0;
          if (*puVar14 != 0) {
            uVar7 = 0x40000000 / *puVar14;
          }
          uVar8 = 0;
          if (uVar6 != 0) {
            uVar8 = uVar7 / uVar6;
          }
          if (uVar8 < puVar14[1]) {
            DAT_00564090 = "too large";
            return 0;
          }
          if ((int)uVar6 < 1) {
            uVar9 = 0x100000001;
          }
          else {
                    /* try { // try from 004b12c8 to 005b132f has its CatchHandler @ 004b12c8
                       catch() { ... } // from try @ 004b12c8 with catch @ 004b12c8
                       catch() { ... } // from try @ 004b1344 with catch @ 004b12c8
                       catch() { ... } // from try @ 004b1420 with catch @ 004b12c8
                       catch() { ... } // from try @ 004b14bc with catch @ 004b12c8
                       catch() { ... } // from try @ 004b15d8 with catch @ 004b12c8
                       catch() { ... } // from try @ 004b16ac with catch @ 004b12c8
                       catch() { ... } // from try @ 004b176c with catch @ 004b12c8
                       catch() { ... } // from try @ 004b17c4 with catch @ 004b12c8
                       catch() { ... } // from try @ 004b18ac with catch @ 004b12c8 */
            uVar9 = 0x100000001;
            puVar13 = (undefined8 *)((long)param_1 + 0x45a4);
            do {
              uVar10 = uVar10 - 1;
              uVar9 = NEON_smax(*puVar13,uVar9,4);
              puVar13 = puVar13 + 0xc;
            } while (uVar10 != 0);
          }
          uVar7 = (uint)uVar9;
          uVar17 = uVar7 * 8;
          uVar8 = (uint)((ulong)uVar9 >> 0x20);
          uVar18 = uVar8 * 8;
          param_1[0x8b1] = uVar9;
          param_1[0x8b3] = CONCAT44(uVar18,uVar17);
          uVar6 = 0;
          if (uVar17 != 0) {
            uVar6 = ((uVar17 + *puVar14) - 1) / uVar17;
          }
          *(uint *)(param_1 + 0x8b2) = uVar6;
          uVar17 = 0;
          if (uVar18 != 0) {
            uVar17 = ((uVar18 + puVar14[1]) - 1) / uVar18;
          }
          *(uint *)((long)param_1 + 0x4594) = uVar17;
                    /* try { // try from 004b1330 to 005b1343 has its CatchHandler @ 004b1868 */
          if (0 < (int)puVar14[2]) {
                    /* try { // try from 004b1344 to 005b13c3 has its CatchHandler @ 004b12c8 */
            lVar16 = 0;
            puVar13 = param_1 + 0x8af;
            while( true ) {
              iVar5 = *(int *)(puVar13 + 6) * uVar17;
              uVar18 = 0;
              if (uVar7 != 0) {
                uVar18 = ((uVar7 - 1) + *(int *)((long)puVar13 + 0x2c) * *puVar14) / uVar7;
              }
              *(uint *)((long)puVar13 + 0x44) = uVar18;
              uVar18 = puVar14[1];
              iVar1 = *(int *)((long)puVar13 + 0x2c) * uVar6;
              *(int *)((long)puVar13 + 0x4c) = iVar1 * 8;
              *(int *)(puVar13 + 10) = iVar5 * 8;
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = ((uVar8 - 1) + *(int *)(puVar13 + 6) * uVar18) / uVar8;
              }
              *(uint *)(puVar13 + 9) = uVar2;
              pvVar11 = malloc((long)(int)(iVar5 * 8 * iVar1 * 8 | 0xf));
              puVar13[0xc] = pvVar11;
              if (pvVar11 == (void *)0x0) break;
              puVar13[0xb] = (long)pvVar11 + 0xfU & 0xfffffffffffffff0;
              puVar13[0xe] = 0;
                    /* try { // try from 004b13c4 to 005b13df has its CatchHandler @ 004b185c */
              if (*(int *)(param_1 + 0x8e6) == 0) {
                uVar10 = 0;
                pvVar11 = (void *)0x0;
              }
              else {
                *(int *)(puVar13 + 0x10) = iVar1;
                *(int *)((long)puVar13 + 0x84) = iVar5;
                pvVar11 = malloc(((ulong)(long)(iVar1 * iVar5 * 0x40) >> 6) << 7 | 0xf);
                uVar10 = (long)pvVar11 + 0xfU & 0xfffffffffffffff0;
              }
                    /* try { // try from 004b13fc to 005b140f has its CatchHandler @ 004b1858 */
              puVar13[0xf] = uVar10;
              puVar13[0xd] = pvVar11;
              lVar16 = lVar16 + 1;
              puVar13 = puVar13 + 0xc;
              if ((int)puVar14[2] <= lVar16) {
                return 1;
              }
            }
                    /* try { // try from 004b1420 to 005b146b has its CatchHandler @ 004b12c8 */
            if ((int)lVar16 != 0) {
              lVar16 = lVar16 + 1;
              do {
                free((void *)*puVar13);
                lVar16 = lVar16 + -1;
                *puVar13 = 0;
                puVar13 = puVar13 + -0xc;
              } while (1 < lVar16);
            }
            DAT_00564090 = "outofmem";
            return 0;
          }
          return 1;
        }
        bVar4 = FUN_004b1e70(puVar14);
        puVar15[-2] = (uint)bVar4;
        if ((uVar10 + 1 != (ulong)bVar4) && (uVar10 != bVar4)) {
          if ((&DAT_0025a5c2)[uVar10] != bVar4) {
            DAT_00564090 = "bad component ID";
            return 0;
          }
          *(int *)(param_1 + 0x8e9) = *(int *)(param_1 + 0x8e9) + 1;
        }
        uVar7 = FUN_004b1e70(puVar14);
        uVar6 = uVar7 >> 4 & 0xf;
        puVar15[-1] = uVar6;
        if ((0x4f < (uVar7 & 0xff)) || (uVar6 == 0)) break;
        *puVar15 = uVar7 & 0xf;
        if (3 < (uVar7 & 0xf) - 1) {
          DAT_00564090 = "bad V";
          return 0;
                    /* catch() { ... } // from try @ 004b1128 with catch @ 004b12ac */
        }
        uVar6 = FUN_004b1e70(puVar14);
        puVar15[1] = uVar6 & 0xff;
        puVar15 = puVar15 + 0x18;
        uVar10 = uVar10 + 1;
        if (3 < (uVar6 & 0xff)) {
          DAT_00564090 = "bad TQ";
          return 0;
        }
      }
      DAT_00564090 = "bad H";
      return 0;
    }
  }
  DAT_00564090 = "bad SOF len";
  return 0;
}


// ==== 004b1450  FUN_004b1450  size=1024

void FUN_004b1450(long param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  int *piVar22;
  long lVar23;
  undefined1 *puVar24;
  short sVar25;
  int local_170 [16];
  int local_130 [8];
  int local_110 [8];
  int local_f0 [8];
  int local_d0 [8];
  int local_b0 [8];
  int local_90 [8];
  long local_70;
  
                    /* try { // try from 004b146c to 005b1473 has its CatchHandler @ 004b1854 */
  lVar21 = tpidr_el0;
  lVar23 = 0;
  param_3 = param_3 + 0x40;
                    /* try { // try from 004b1498 to 005b14ab has its CatchHandler @ 004b1850 */
  piVar22 = local_f0;
                    /* try { // try from 004b14b8 to 005b14bb has its CatchHandler @ 004b1814 */
  local_70 = *(long *)(lVar21 + 0x28);
                    /* try { // try from 004b14bc to 005b150f has its CatchHandler @ 004b12c8 */
  do {
    psVar6 = (short *)(param_3 + lVar23);
    sVar10 = psVar6[-0x18];
    sVar25 = psVar6[-0x10];
    if (sVar10 == 0 && sVar25 == 0) {
      if ((((psVar6[-8] != 0) || (*(short *)(param_3 + lVar23) != 0)) ||
          (*(short *)(param_3 + lVar23 + 0x10) != 0)) ||
         ((*(short *)(param_3 + lVar23 + 0x20) != 0 || (*(short *)(param_3 + lVar23 + 0x30) != 0))))
      {
        sVar25 = 0;
        goto LAB_004b150c;
      }
      iVar2 = (int)psVar6[-0x20] << 2;
      piVar22[0x18] = iVar2;
      piVar22[0x10] = iVar2;
      piVar22[8] = iVar2;
      *piVar22 = iVar2;
                    /* try { // try from 004b1640 to 005b1677 has its CatchHandler @ 004b18a0 */
      piVar22[-8] = iVar2;
      piVar22[-0x10] = iVar2;
      piVar22[-0x18] = iVar2;
      piVar22[-0x20] = iVar2;
    }
    else {
LAB_004b150c:
                    /* try { // try from 004b1510 to 005b151f has its CatchHandler @ 004b1864 */
      sVar8 = psVar6[0x18];
      sVar9 = psVar6[8];
      sVar11 = psVar6[-8];
                    /* try { // try from 004b1530 to 005b153f has its CatchHandler @ 004b1860 */
      iVar1 = (int)*psVar6 + (int)psVar6[-0x20];
      iVar20 = (int)psVar6[-0x20] - (int)*psVar6;
      iVar2 = (int)sVar11 + (int)sVar8;
      iVar3 = (int)sVar9 + (int)sVar10;
      iVar14 = ((int)psVar6[0x10] + (int)sVar25) * 0x8a9;
      iVar12 = iVar14 + psVar6[0x10] * -0x1d8f;
      iVar14 = iVar14 + sVar25 * 0xc3f;
                    /* try { // try from 004b1554 to 005b15a3 has its CatchHandler @ 004b18a0 */
      iVar15 = iVar2 * -0x1f62;
      iVar16 = iVar3 * -0x63d;
      iVar17 = (iVar2 + iVar3) * 0x12d0;
      iVar13 = iVar17 + ((int)sVar8 + (int)sVar10) * -0xe65;
      iVar17 = iVar17 + ((int)sVar11 + (int)sVar9) * -0x2901;
      iVar4 = iVar16 + sVar10 * 0x1805 + iVar13;
      iVar5 = iVar15 + sVar11 * 0x312a + iVar17;
      iVar17 = iVar16 + sVar9 * 0x20da + iVar17;
      iVar13 = iVar15 + sVar8 * 0x4c7 + iVar13;
      iVar2 = iVar14 + iVar1 * 0x1000 + 0x200;
      iVar3 = iVar12 + iVar20 * 0x1000 + 0x200;
      iVar12 = (iVar20 * 0x1000 - iVar12) + 0x200;
      iVar1 = (iVar1 * 0x1000 - iVar14) + 0x200;
                    /* try { // try from 004b15b4 to 005b15c7 has its CatchHandler @ 004b180c */
                    /* try { // try from 004b15d4 to 005b15d7 has its CatchHandler @ 004b1808 */
                    /* try { // try from 004b15d8 to 005b163f has its CatchHandler @ 004b12c8 */
      piVar22[-0x20] = iVar4 + iVar2 >> 10;
      piVar22[0x18] = iVar2 - iVar4 >> 10;
      piVar22[-0x18] = iVar5 + iVar3 >> 10;
      piVar22[0x10] = iVar3 - iVar5 >> 10;
      piVar22[-0x10] = iVar17 + iVar12 >> 10;
      piVar22[8] = iVar12 - iVar17 >> 10;
      piVar22[-8] = iVar13 + iVar1 >> 10;
      *piVar22 = iVar1 - iVar13 >> 10;
    }
    lVar23 = lVar23 + 2;
    piVar22 = piVar22 + 1;
    if ((int)lVar23 == 0x10) {
      lVar23 = 0;
      puVar24 = (undefined1 *)(param_1 + 3);
                    /* try { // try from 004b1688 to 005b169b has its CatchHandler @ 004b1804 */
      do {
        iVar3 = *(int *)((long)local_170 + lVar23 + 8);
        iVar1 = *(int *)((long)local_170 + lVar23 + 0xc);
                    /* try { // try from 004b16a8 to 005b16ab has its CatchHandler @ 004b17fc */
        iVar12 = *(int *)((long)local_170 + lVar23 + 0x18);
        iVar17 = *(int *)((long)local_170 + lVar23 + 0x1c);
                    /* try { // try from 004b16ac to 005b172f has its CatchHandler @ 004b12c8 */
        iVar13 = *(int *)((long)local_170 + lVar23 + 0x10);
        iVar14 = *(int *)((long)local_170 + lVar23 + 0x14);
        iVar15 = *(int *)((long)local_170 + lVar23 + 4);
        iVar2 = iVar13 + *(int *)((long)local_170 + lVar23);
        iVar13 = *(int *)((long)local_170 + lVar23) - iVar13;
        iVar20 = (iVar12 + iVar3) * 0x8a9;
        iVar16 = iVar20 + iVar12 * -0x1d8f;
        iVar20 = iVar20 + iVar3 * 0xc3f;
        iVar18 = (iVar15 + iVar14) * -0x63d;
        iVar19 = (iVar1 + iVar17) * -0x1f62;
        iVar4 = (iVar15 + iVar14 + iVar1 + iVar17) * 0x12d0;
        iVar5 = iVar4 + (iVar15 + iVar17) * -0xe65;
        iVar4 = iVar4 + (iVar1 + iVar14) * -0x2901;
        iVar3 = iVar18 + iVar15 * 0x1805 + iVar5;
        iVar12 = iVar20 + iVar2 * 0x1000 + 0x1010000;
                    /* try { // try from 004b1730 to 005b1737 has its CatchHandler @ 004b18a0 */
        iVar1 = iVar19 + iVar1 * 0x312a + iVar4;
        iVar4 = iVar18 + iVar14 * 0x20da + iVar4;
        iVar5 = iVar19 + iVar17 * 0x4c7 + iVar5;
        iVar17 = iVar16 + iVar13 * 0x1000 + 0x1010000;
        iVar13 = (iVar13 * 0x1000 - iVar16) + 0x1010000;
        iVar2 = (iVar2 * 0x1000 - iVar20) + 0x1010000;
                    /* try { // try from 004b1748 to 005b175b has its CatchHandler @ 004b1800 */
        iVar14 = iVar3 + iVar12;
        iVar12 = iVar12 - iVar3;
        iVar3 = iVar1 + iVar17;
        iVar17 = iVar17 - iVar1;
        iVar1 = iVar4 + iVar13;
        iVar13 = iVar13 - iVar4;
        iVar4 = iVar5 + iVar2;
        iVar2 = iVar2 - iVar5;
                    /* try { // try from 004b1768 to 005b176b has its CatchHandler @ 004b17f8 */
        uVar7 = iVar14 >> 0x11;
                    /* try { // try from 004b176c to 005b17bf has its CatchHandler @ 004b12c8 */
        if (0xff < uVar7) {
          uVar7 = ~(iVar14 >> 0x1f);
        }
        puVar24[-3] = (char)uVar7;
        uVar7 = iVar12 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar12 >> 0x1f);
        }
        puVar24[4] = (char)uVar7;
        uVar7 = iVar3 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar3 >> 0x1f);
        }
        puVar24[-2] = (char)uVar7;
        uVar7 = iVar17 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar17 >> 0x1f);
        }
        puVar24[3] = (char)uVar7;
        uVar7 = iVar1 >> 0x11;
                    /* try { // try from 004b17c0 to 005b17c3 has its CatchHandler @ 004b1810 */
                    /* try { // try from 004b17c4 to 005b18a7 has its CatchHandler @ 004b12c8 */
        if (0xff < uVar7) {
          uVar7 = ~(iVar1 >> 0x1f);
        }
        puVar24[-1] = (char)uVar7;
        uVar7 = iVar13 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar13 >> 0x1f);
        }
        puVar24[2] = (char)uVar7;
        uVar7 = iVar4 >> 0x11;
        if (0xff < uVar7) {
          uVar7 = ~(iVar4 >> 0x1f);
        }
        *puVar24 = (char)uVar7;
        uVar7 = iVar2 >> 0x11;
                    /* catch() { ... } // from try @ 004b1768 with catch @ 004b17f8 */
                    /* catch() { ... } // from try @ 004b16a8 with catch @ 004b17fc */
                    /* catch() { ... } // from try @ 004b1748 with catch @ 004b1800 */
        if (0xff < uVar7) {
          uVar7 = ~(iVar2 >> 0x1f);
        }
                    /* catch() { ... } // from try @ 004b1688 with catch @ 004b1804 */
        lVar23 = lVar23 + 0x20;
                    /* catch() { ... } // from try @ 004b15d4 with catch @ 004b1808 */
        puVar24[1] = (char)uVar7;
                    /* catch() { ... } // from try @ 004b15b4 with catch @ 004b180c */
                    /* catch() { ... } // from try @ 004b17c0 with catch @ 004b1810 */
        puVar24 = puVar24 + param_2;
                    /* catch() { ... } // from try @ 004b14b8 with catch @ 004b1814 */
      } while ((int)lVar23 != 0x100);
                    /* catch() { ... } // from try @ 004b141c with catch @ 004b1818 */
      if (*(long *)(lVar21 + 0x28) == local_70) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 004b1850  FUN_004b1850  size=200

void FUN_004b1850(long param_1,byte *param_2,byte *param_3,byte *param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined1 *puVar9;
  uint uVar10;
  
                    /* catch() { ... } // from try @ 004b1498 with catch @ 004b1850 */
                    /* catch() { ... } // from try @ 004b146c with catch @ 004b1854 */
  if (0 < (int)param_5) {
                    /* catch() { ... } // from try @ 004b13fc with catch @ 004b1858 */
                    /* catch() { ... } // from try @ 004b13c4 with catch @ 004b185c */
                    /* catch() { ... } // from try @ 004b1530 with catch @ 004b1860 */
                    /* catch() { ... } // from try @ 004b1510 with catch @ 004b1864 */
                    /* catch() { ... } // from try @ 004b1330 with catch @ 004b1868 */
    uVar8 = (ulong)param_5;
    puVar9 = (undefined1 *)(param_1 + 1);
    do {
      uVar5 = (uint)*param_2 << 0x14 | 0x80000;
                    /* catch() { ... } // from try @ 004b1554 with catch @ 004b18a0
                       catch() { ... } // from try @ 004b1640 with catch @ 004b18a0
                       catch() { ... } // from try @ 004b1730 with catch @ 004b18a0 */
      iVar6 = uVar5 + (*param_4 - 0x80) * 0x166f00;
                    /* try { // try from 004b18a8 to 005b18ab has its CatchHandler @ 004b18b4 */
                    /* try { // try from 004b18ac to 005b18b7 has its CatchHandler @ 004b12c8 */
      iVar7 = uVar5 + (*param_3 - 0x80) * 0x1c5a00;
                    /* catch() { ... } // from try @ 004b18a8 with catch @ 004b18b4 */
                    /* try { // try from 004b18b8 to 005b19a3 has its CatchHandler @ 004b18b8
                       catch() { ... } // from try @ 004b18b8 with catch @ 004b18b8
                       catch() { ... } // from try @ 004b19d0 with catch @ 004b18b8 */
      uVar2 = iVar6 >> 0x14;
      iVar1 = uVar5 + (*param_4 - 0x80) * -0xb6d00 + ((*param_3 - 0x80) * -0x58200 & 0xffff0000);
      uVar10 = 0xff;
      uVar5 = 0;
      if (-1 < iVar6) {
        uVar5 = uVar10;
      }
      uVar3 = iVar1 >> 0x14;
      if (uVar2 < 0x100) {
        uVar5 = uVar2;
      }
      uVar2 = 0;
      if (-1 < iVar1) {
        uVar2 = uVar10;
      }
      uVar4 = iVar7 >> 0x14;
      if (uVar3 < 0x100) {
        uVar2 = uVar3;
      }
      uVar3 = 0;
      if (-1 < iVar7) {
        uVar3 = uVar10;
      }
      *puVar9 = (char)uVar2;
      if (uVar4 < 0x100) {
        uVar3 = uVar4;
      }
      puVar9[2] = 0xff;
      puVar9[-1] = (char)uVar5;
      uVar8 = uVar8 - 1;
      puVar9[1] = (char)uVar3;
      puVar9 = puVar9 + param_6;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    } while (uVar8 != 0);
  }
  return;
}


// ==== 004b1918  FUN_004b1918  size=188

void FUN_004b1918(undefined1 *param_1,byte *param_2,byte *param_3,uint param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  
  if (param_4 == 1) {
    uVar3 = (undefined1)((uint)*param_3 + (uint)*param_2 * 3 + 2 >> 2);
    param_1[1] = uVar3;
    *param_1 = uVar3;
    return;
  }
  iVar4 = (uint)*param_2 * 3 + (uint)*param_3;
  uVar3 = (undefined1)(iVar4 + 2U >> 2);
  *param_1 = uVar3;
  if (1 < (int)param_4) {
    lVar5 = (ulong)param_4 - 1;
    puVar2 = param_1;
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      lVar5 = lVar5 + -1;
      iVar1 = (uint)*param_2 * 3 + (uint)*param_3;
                    /* try { // try from 004b19a4 to 005b19a7 has its CatchHandler @ 004b1a18 */
      puVar2[1] = (char)(iVar4 * 3 + iVar1 + 8U >> 4);
      puVar2[2] = (char)(iVar4 + iVar1 * 3 + 8U >> 4);
      iVar4 = iVar1;
      puVar2 = puVar2 + 2;
    } while (lVar5 != 0);
                    /* try { // try from 004b19c0 to 005b19cf has its CatchHandler @ 004b1a20 */
    uVar3 = (undefined1)(iVar1 + 2U >> 2);
  }
  param_1[(long)(int)(param_4 << 1) + -1] = uVar3;
                    /* try { // try from 004b19d0 to 005b1a5f has its CatchHandler @ 004b18b8 */
  return;
}


// ==== 004b19d4  FUN_004b19d4  size=108

ulong FUN_004b19d4(undefined8 *param_1)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x8e5);
  uVar3 = (ulong)bVar1;
  if (bVar1 == 0xff) {
    cVar2 = FUN_004b1e70(*param_1);
    if (cVar2 == -1) {
      do {
                    /* catch() { ... } // from try @ 004b19c0 with catch @ 004b1a20 */
        uVar3 = FUN_004b1e70(*param_1);
      } while ((~(uint)uVar3 & 0xff) == 0);
    }
    else {
                    /* catch() { ... } // from try @ 004b19a4 with catch @ 004b1a18 */
      uVar3 = 0xff;
    }
  }
  else {
    *(byte *)(param_1 + 0x8e5) = 0xff;
  }
  return uVar3;
}


// ==== 004b1a40  FUN_004b1a40  size=996

void FUN_004b1a40(undefined8 *param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 *puVar19;
  uint local_a8 [16];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if ((int)param_2 < 0xdd) {
    if (param_2 == 0xc4) {
      uVar16 = *param_1;
      uVar10 = FUN_004b1e70(uVar16);
      uVar11 = FUN_004b1e70(uVar16);
      for (iVar4 = (uVar11 & 0xff | (uVar10 & 0xff) << 8) - 2; 0 < iVar4;
          iVar4 = (iVar4 + -0x11) - uVar11) {
        uVar10 = FUN_004b1e70(*param_1);
        if ((0x1f < (uVar10 & 0xff)) || (3 < (uVar10 & 0xf))) {
          DAT_00564090 = "bad DHT header";
          goto LAB_004b1dc4;
        }
        lVar17 = 0;
        uVar11 = 0;
        do {
          uVar12 = FUN_004b1e70(*param_1);
          *(uint *)((long)local_a8 + lVar17) = uVar12 & 0xff;
          lVar17 = lVar17 + 4;
          uVar11 = uVar11 + (uVar12 & 0xff);
        } while (lVar17 != 0x40);
        uVar18 = (ulong)(uVar10 & 0xf);
        if ((uVar10 & 0xf0) == 0) {
          iVar13 = FUN_004b1ef8(param_1 + uVar18 * 0xd2 + 1,local_a8);
          if (iVar13 == 0) goto LAB_004b1dc4;
          lVar17 = uVar18 * 0xd2 + 0x81;
        }
        else {
          iVar13 = FUN_004b1ef8(param_1 + uVar18 * 0xd2 + 0x349,local_a8);
          if (iVar13 == 0) goto LAB_004b1dc4;
          lVar17 = uVar18 * 0xd2 + 0x3c9;
        }
        if (uVar11 != 0) {
          uVar14 = (ulong)uVar11;
          puVar19 = param_1 + lVar17;
          do {
            uVar9 = FUN_004b1e70(*param_1);
            uVar14 = uVar14 - 1;
            *(undefined1 *)puVar19 = uVar9;
            puVar19 = (undefined8 *)((long)puVar19 + 1);
          } while (uVar14 != 0);
        }
        if ((uVar10 & 0xf0) != 0) {
          lVar17 = 0;
          lVar6 = uVar18 * 0x400 + 0x3588;
          do {
            uVar14 = (ulong)*(byte *)((long)param_1 + lVar17 + uVar18 * 0x690 + 0x1a48);
            *(undefined2 *)((long)param_1 + lVar17 * 2 + lVar6) = 0;
                    /* try { // try from 004b1cb0 to 005b1cc7 has its CatchHandler @ 004b1e78 */
            if (uVar14 != 0xff) {
              lVar7 = uVar14 + uVar18 * 0x690;
              bVar2 = *(byte *)((long)param_1 + lVar7 + 0x1e48);
              uVar10 = bVar2 & 0xf;
                    /* try { // try from 004b1cc8 to 005b1dff has its CatchHandler @ 004b1bc8 */
              if ((bVar2 & 0xf) != 0) {
                uVar15 = (uint)*(byte *)((long)param_1 + lVar7 + 0x1f48);
                uVar12 = uVar10 + uVar15;
                if (uVar12 < 10) {
                  uVar3 = ((int)lVar17 << (ulong)(uVar15 & 0x1f) & 0x1ffU) >>
                          (ulong)(9 - uVar10 & 0x1f);
                  uVar15 = -1 << (ulong)uVar10 | 1;
                  if (1 << (ulong)(uVar10 - 1 & 0x1f) <= (int)uVar3) {
                    uVar15 = 0;
                  }
                  iVar13 = uVar15 + uVar3;
                  if (iVar13 == (char)iVar13) {
                    *(ushort *)((long)param_1 + lVar17 * 2 + lVar6) =
                         (short)uVar12 + (bVar2 & 0xf0) + (short)iVar13 * 0x100;
                  }
                }
              }
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 != 0x200);
        }
      }
    }
    else {
      if (param_2 != 0xdb) {
LAB_004b1b38:
        if ((param_2 != 0xfe) && ((param_2 & 0xfffffff0) != 0xe0)) {
LAB_004b1dc4:
          bVar8 = false;
          goto LAB_004b1df0;
        }
        uVar16 = *param_1;
        uVar10 = FUN_004b1e70(uVar16);
        uVar11 = FUN_004b1e70(uVar16);
        FUN_004b2094(uVar16,(uVar11 & 0xff | (uVar10 & 0xff) << 8) - 2);
LAB_004b1d98:
        bVar8 = true;
        goto LAB_004b1df0;
      }
      uVar16 = *param_1;
      uVar10 = FUN_004b1e70(uVar16);
      uVar11 = FUN_004b1e70(uVar16);
      iVar13 = (uVar11 & 0xff | (uVar10 & 0xff) << 8) - 2;
      iVar4 = iVar13;
      if (0 < iVar13) {
        do {
          uVar10 = FUN_004b1e70(*param_1);
          if ((uVar10 & 0xf0) != 0) {
            DAT_00564090 = "bad DQT type";
            goto LAB_004b1de8;
          }
          if (3 < (uVar10 & 0xf)) {
            DAT_00564090 = "bad DQT table";
            goto LAB_004b1de8;
          }
          lVar17 = 0;
          do {
            uVar9 = FUN_004b1e70(*param_1);
            pbVar1 = &DAT_0025a573 + lVar17;
            lVar17 = lVar17 + 1;
            *(undefined1 *)((long)param_1 + (ulong)*pbVar1 + (ulong)(uVar10 & 0xf) * 0x40 + 0x3488)
                 = uVar9;
          } while (lVar17 != 0x40);
          iVar4 = iVar13 + -0x41;
          bVar8 = 0x40 < iVar13;
          iVar13 = iVar4;
        } while (iVar4 != 0 && bVar8);
      }
    }
    bVar8 = iVar4 == 0;
  }
  else {
    if (param_2 == 0xdd) {
      uVar16 = *param_1;
      uVar10 = FUN_004b1e70(uVar16);
      uVar11 = FUN_004b1e70(uVar16);
      if ((uVar11 & 0xff | (uVar10 & 0xff) << 8) == 4) {
        uVar16 = *param_1;
        uVar10 = FUN_004b1e70(uVar16);
        uVar11 = FUN_004b1e70(uVar16);
        *(uint *)(param_1 + 0x8ec) = uVar11 & 0xff | (uVar10 & 0xff) << 8;
        goto LAB_004b1d98;
      }
      DAT_00564090 = "bad DRI len";
    }
    else {
      if (param_2 != 0xff) goto LAB_004b1b38;
      DAT_00564090 = "expected marker";
    }
LAB_004b1de8:
    bVar8 = false;
  }
LAB_004b1df0:
  if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 004b1e00 to 005b1e17 has its CatchHandler @ 004b1e74 */
                    /* try { // try from 004b1e18 to 005b1e93 has its CatchHandler @ 004b1bc8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar8);
}


// ==== 004b1e24  FUN_004b1e24  size=76

ulong FUN_004b1e24(long param_1)

{
  ulong uVar1;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar1 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
    if ((int)uVar1 == 0) {
      return uVar1;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      return 1;
    }
  }
  return (ulong)(*(ulong *)(param_1 + 0xc0) <= *(ulong *)(param_1 + 0xb8));
}


// ==== 004b1e70  FUN_004b1e70  size=136

ulong FUN_004b1e70(long param_1)

{
  int iVar1;
  ulong uVar2;
  byte *pbVar3;
  
                    /* catch() { ... } // from try @ 004b1e00 with catch @ 004b1e74 */
                    /* catch() { ... } // from try @ 004b1cb0 with catch @ 004b1e78 */
  pbVar3 = *(byte **)(param_1 + 0xb8);
  if (pbVar3 < *(byte **)(param_1 + 0xc0)) {
    *(byte **)(param_1 + 0xb8) = pbVar3 + 1;
    uVar2 = (ulong)*pbVar3;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined8 *)(param_1 + 0x28),param_1 + 0x38,
                       *(undefined4 *)(param_1 + 0x34));
    iVar1 = (int)uVar2;
    if (iVar1 == 0) {
                    /* try { // try from 004b1ed8 to 005b1f67 has its CatchHandler @ 004b1ed8
                       catch() { ... } // from try @ 004b1ed8 with catch @ 004b1ed8
                       catch() { ... } // from try @ 004b1f6c with catch @ 004b1ed8 */
      *(undefined4 *)(param_1 + 0x30) = 0;
      pbVar3 = (byte *)(param_1 + 0x39);
      *(undefined1 *)(param_1 + 0x38) = 0;
    }
    else {
      uVar2 = (ulong)*(byte *)(param_1 + 0x38);
      pbVar3 = (byte *)(param_1 + 0x38) + iVar1;
    }
    *(long *)(param_1 + 0xb8) = param_1 + 0x39;
    *(byte **)(param_1 + 0xc0) = pbVar3;
  }
  return uVar2;
}


// ==== 004b1ef8  FUN_004b1ef8  size=412

undefined4 FUN_004b1ef8(void *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  
  lVar3 = 0;
  iVar7 = 0;
  do {
    if (0 < *(int *)(param_2 + lVar3 * 4)) {
      lVar4 = 0;
      do {
        *(char *)((long)param_1 + lVar4 + (long)iVar7 + 0x500) = (char)lVar3 + '\x01';
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < *(int *)(param_2 + lVar3 * 4));
      iVar7 = iVar7 + (int)lVar4;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  iVar5 = 0;
  uVar8 = 0;
                    /* try { // try from 004b1f68 to 005b1f6b has its CatchHandler @ 004b2020 */
                    /* try { // try from 004b1f6c to 005b205b has its CatchHandler @ 004b1ed8 */
  *(undefined1 *)((long)param_1 + (long)iVar7 + 0x500) = 0;
  uVar6 = 1;
  do {
    iVar7 = (int)uVar8;
    *(int *)((long)param_1 + uVar6 * 4 + 0x64c) = iVar7 - iVar5;
    if (uVar6 == *(byte *)((long)param_1 + (long)iVar7 + 0x500)) {
      uVar8 = (ulong)iVar7;
      do {
        iVar7 = iVar5;
        *(short *)((long)param_1 + uVar8 * 2 + 0x200) = (short)iVar7;
        lVar3 = uVar8 + 0x501;
        uVar8 = uVar8 + 1;
        iVar5 = iVar7 + 1;
      } while (uVar6 == *(byte *)((long)param_1 + lVar3));
      if (1 << (ulong)((uint)uVar6 & 0x1f) <= iVar7) {
        DAT_00564090 = "bad code lengths";
        return 0;
      }
    }
    uVar2 = uVar6 + 1;
    iVar7 = iVar5 << (ulong)(0x10 - (uint)uVar6 & 0x1f);
    iVar5 = iVar5 << 1;
    *(int *)((long)param_1 + uVar6 * 4 + 0x604) = iVar7;
    uVar6 = uVar2;
    if (uVar2 == 0x11) {
      *(undefined4 *)((long)param_1 + 0x648) = 0xffffffff;
      memset(param_1,0xff,0x200);
      if (0 < (int)uVar8) {
        uVar6 = 0;
        do {
          uVar2 = (ulong)*(byte *)((long)param_1 + uVar6 + 0x500);
                    /* catch() { ... } // from try @ 004b1f68 with catch @ 004b2020 */
          if (uVar2 < 10) {
            uVar2 = 9 - uVar2;
            uVar1 = 1 << (ulong)((uint)uVar2 & 0x1f);
            if ((int)uVar1 < 2) {
              uVar1 = 1;
            }
            memset((void *)((long)param_1 +
                           ((ulong)*(ushort *)((long)param_1 + uVar6 * 2 + 0x200) << (uVar2 & 0x3f))
                           ),(int)uVar6,(ulong)uVar1);
          }
          uVar6 = uVar6 + 1;
                    /* try { // try from 004b205c to 005b20ab has its CatchHandler @ 004b205c
                       catch() { ... } // from try @ 004b205c with catch @ 004b205c
                       catch() { ... } // from try @ 004b20b0 with catch @ 004b205c */
        } while ((uVar8 & 0xffffffff) != uVar6);
      }
      return 1;
    }
  } while( true );
}


// ==== 004b2094  FUN_004b2094  size=76

void FUN_004b2094(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  
  if ((int)param_2 < 0) {
    lVar2 = *(long *)(param_1 + 0xc0);
  }
  else {
    if (*(long *)(param_1 + 0x10) == 0) {
      lVar2 = *(long *)(param_1 + 0xb8);
    }
    else {
      lVar2 = *(long *)(param_1 + 0xb8);
      iVar1 = (int)*(undefined8 *)(param_1 + 0xc0) - (int)lVar2;
                    /* try { // try from 004b20ac to 005b20af has its CatchHandler @ 004b2138 */
      if (iVar1 < (int)param_2) {
                    /* try { // try from 004b20b0 to 005b2173 has its CatchHandler @ 004b205c */
        *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x004b20c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),param_2 - iVar1);
        return;
      }
    }
    lVar2 = lVar2 + (ulong)param_2;
  }
  *(long *)(param_1 + 0xb8) = lVar2;
  return;
}


// ==== 004b20e0  FUN_004b20e0  size=140

void FUN_004b20e0(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (0 < *(int *)(*param_1 + 8)) {
    lVar1 = 0;
    plVar2 = param_1 + 0x8be;
    do {
      if ((void *)plVar2[-3] != (void *)0x0) {
        free((void *)plVar2[-3]);
        plVar2[-4] = 0;
        plVar2[-3] = 0;
      }
      if ((void *)plVar2[-2] != (void *)0x0) {
        free((void *)plVar2[-2]);
        plVar2[-2] = 0;
        *plVar2 = 0;
      }
                    /* catch() { ... } // from try @ 004b20ac with catch @ 004b2138 */
      if ((void *)plVar2[-1] != (void *)0x0) {
        free((void *)plVar2[-1]);
        plVar2[-1] = 0;
      }
      lVar1 = lVar1 + 1;
      plVar2 = plVar2 + 0xc;
    } while (lVar1 < *(int *)(*param_1 + 8));
  }
  return;
}


// ==== 004b216c  FUN_004b216c  size=8

undefined8 FUN_004b216c(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}


// ==== 004b2174  FUN_004b2174  size=56

void FUN_004b2174(undefined1 *param_1,byte *param_2,byte *param_3,uint param_4)

{
  ulong uVar1;
  
  if (0 < (int)param_4) {
    uVar1 = (ulong)param_4;
    do {
      uVar1 = uVar1 - 1;
      *param_1 = (char)((uint)*param_3 + (uint)*param_2 * 3 + 2 >> 2);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 != 0);
  }
  return;
}


// ==== 004b21ac  FUN_004b21ac  size=196

void FUN_004b21ac(byte *param_1,byte *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  
  bVar2 = *param_2;
  uVar3 = param_4 - 1;
  if (uVar3 == 0) {
    param_1[1] = bVar2;
    *param_1 = bVar2;
    return;
  }
  *param_1 = bVar2;
                    /* try { // try from 004b21d0 to 005b2247 has its CatchHandler @ 004b21d0
                       catch() { ... } // from try @ 004b21d0 with catch @ 004b21d0
                       catch() { ... } // from try @ 004b224c with catch @ 004b21d0
                       catch() { ... } // from try @ 004b2360 with catch @ 004b21d0 */
  param_1[1] = (byte)((uint)param_2[1] + (uint)*param_2 * 3 + 2 >> 2);
  if (param_4 < 3) {
    uVar4 = 2;
  }
  else {
    pbVar5 = param_2 + 1;
    lVar7 = (ulong)uVar3 - 1;
    pbVar6 = param_1 + 3;
    do {
      lVar7 = lVar7 + -1;
      iVar1 = (uint)*pbVar5 * 3 + 2;
      pbVar6[-1] = (byte)(iVar1 + (uint)pbVar5[-1] >> 2);
      pbVar5 = pbVar5 + 1;
      *pbVar6 = (byte)(iVar1 + (uint)*pbVar5 >> 2);
      pbVar6 = pbVar6 + 2;
    } while (lVar7 != 0);
    uVar4 = uVar3 * 2;
  }
                    /* try { // try from 004b2248 to 005b224b has its CatchHandler @ 004b23f0 */
                    /* try { // try from 004b224c to 005b22f7 has its CatchHandler @ 004b21d0 */
  param_1[uVar4] =
       (byte)((uint)param_2[(int)uVar3] + (uint)param_2[(long)param_4 + -2] * 3 + 2 >> 2);
  param_1[(ulong)uVar4 | 1] = param_2[(int)uVar3];
  return;
}


// ==== 004b2270  FUN_004b2270  size=76

void FUN_004b2270(long param_1,long param_2,undefined8 param_3,uint param_4,uint param_5)

{
  int iVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  
  if (0 < (int)param_4) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      if (0 < (int)param_5) {
        puVar3 = (undefined1 *)(param_1 + iVar1);
        uVar4 = (ulong)param_5;
        do {
          uVar4 = uVar4 - 1;
          *puVar3 = *(undefined1 *)(param_2 + uVar2);
          puVar3 = puVar3 + 1;
        } while (uVar4 != 0);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + param_5;
    } while (uVar2 != param_4);
  }
  return;
}


// ==== 004b22bc  FUN_004b22bc  size=436

undefined8
FUN_004b22bc(long param_1,short *param_2,undefined8 param_3,undefined8 param_4,long param_5,
            int param_6,byte *param_7)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar8;
  int iVar9;
  
                    /* try { // try from 004b22f8 to 005b2327 has its CatchHandler @ 004b23f8 */
  if (*(int *)(param_1 + 0x4724) < 0x10) {
    FUN_004b2470(param_1);
  }
  iVar5 = FUN_004b2604(param_1,param_3);
  if (iVar5 < 0) {
LAB_004b2440:
    uVar7 = 0;
    DAT_00564090 = "bad huffman code";
  }
  else {
    param_2[0x34] = 0;
    param_2[0x35] = 0;
    param_2[0x36] = 0;
    param_2[0x37] = 0;
    param_2[0x30] = 0;
    param_2[0x31] = 0;
    param_2[0x32] = 0;
    param_2[0x33] = 0;
    param_2[0x3c] = 0;
    param_2[0x3d] = 0;
    param_2[0x3e] = 0;
    param_2[0x3f] = 0;
    param_2[0x38] = 0;
    param_2[0x39] = 0;
    param_2[0x3a] = 0;
    param_2[0x3b] = 0;
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    param_2[0x2c] = 0;
    param_2[0x2d] = 0;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    param_2[0x2b] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    if (iVar5 == 0) {
      iVar5 = 0;
      uVar7 = 0;
    }
    else {
      iVar5 = FUN_004b2700(param_1,iVar5);
      uVar7 = extraout_x1;
                    /* try { // try from 004b2348 to 005b235f has its CatchHandler @ 004b23cc */
    }
    lVar8 = param_1 + (long)param_6 * 0x60;
                    /* try { // try from 004b2360 to 005b2433 has its CatchHandler @ 004b21d0 */
    iVar9 = 1;
    iVar5 = *(int *)(lVar8 + 0x45b8) + iVar5;
    *(int *)(lVar8 + 0x45b8) = iVar5;
    *param_2 = (short)iVar5 * (ushort)*param_7;
    do {
      if (*(int *)(param_1 + 0x4724) < 0x10) {
        FUN_004b2470(param_1,uVar7);
        uVar7 = extraout_x1_00;
      }
      uVar6 = *(uint *)(param_1 + 0x4720);
      uVar3 = *(ushort *)(param_5 + ((ulong)(uVar6 >> 0x16) & 0x3fe));
      if (uVar3 == 0) {
        uVar6 = FUN_004b2604(param_1,param_4);
                    /* catch() { ... } // from try @ 004b2248 with catch @ 004b23f0 */
        if ((int)uVar6 < 0) goto LAB_004b2440;
                    /* catch() { ... } // from try @ 004b22f8 with catch @ 004b23f8 */
        if ((uVar6 & 0xf) == 0) {
          if (uVar6 != 0xf0) break;
          iVar9 = iVar9 + 0x10;
          uVar7 = 0;
        }
        else {
          lVar8 = (ulong)(uVar6 >> 4) + (long)iVar9;
          bVar2 = (&DAT_0025a573)[lVar8];
          iVar9 = (int)lVar8 + 1;
          sVar4 = FUN_004b2700(param_1);
          param_2[bVar2] = sVar4 * (ushort)param_7[bVar2];
          uVar7 = extraout_x1_01;
        }
      }
      else {
        lVar8 = ((ulong)(uVar3 >> 4) & 0xf) + (long)iVar9;
        bVar2 = (&DAT_0025a573)[lVar8];
        uVar1 = uVar3 & 0xf;
        *(uint *)(param_1 + 0x4720) = uVar6 << (ulong)uVar1;
        *(uint *)(param_1 + 0x4724) = *(int *)(param_1 + 0x4724) - uVar1;
                    /* catch() { ... } // from try @ 004b2348 with catch @ 004b23cc */
        iVar9 = (int)lVar8 + 1;
        param_2[bVar2] = (short)(char)(uVar3 >> 8) * (ushort)param_7[bVar2];
      }
                    /* try { // try from 004b2434 to 005b24a7 has its CatchHandler @ 004b2434
                       catch() { ... } // from try @ 004b2434 with catch @ 004b2434
                       catch() { ... } // from try @ 004b24dc with catch @ 004b2434
                       catch() { ... } // from try @ 004b26b4 with catch @ 004b2434
                       catch() { ... } // from try @ 004b2718 with catch @ 004b2434 */
    } while (iVar9 < 0x40);
    uVar7 = 1;
  }
  return uVar7;
}


// ==== 004b2470  FUN_004b2470  size=152

void FUN_004b2470(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  do {
    if (*(int *)((long)param_1 + 0x472c) == 0) {
      uVar3 = FUN_004b1e70(*param_1);
                    /* try { // try from 004b24a8 to 005b24bb has its CatchHandler @ 004b2954 */
      uVar3 = uVar3 & 0xff;
      if (uVar3 == 0xff) {
        cVar2 = FUN_004b1e70(*param_1);
        if (cVar2 != '\0') {
          *(char *)(param_1 + 0x8e5) = cVar2;
          *(undefined4 *)((long)param_1 + 0x472c) = 1;
          return;
        }
        uVar3 = 0xff;
      }
    }
    else {
      uVar3 = 0;
    }
    iVar1 = *(int *)((long)param_1 + 0x4724);
                    /* try { // try from 004b24d4 to 005b24db has its CatchHandler @ 004b2910 */
                    /* try { // try from 004b24dc to 005b2693 has its CatchHandler @ 004b2434 */
    *(uint *)(param_1 + 0x8e4) = uVar3 << (ulong)(0x18U - iVar1 & 0x1f) | *(uint *)(param_1 + 0x8e4)
    ;
    *(int *)((long)param_1 + 0x4724) = iVar1 + 8;
  } while (iVar1 < 0x11);
  return;
}


// ==== 004b2508  FUN_004b2508  size=252

undefined8 FUN_004b2508(long param_1,short *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x4738) != 0) {
    DAT_00564090 = "can\'t merge dc and ac";
    return 0;
  }
  if (*(int *)(param_1 + 0x4724) < 0x10) {
    FUN_004b2470(param_1);
  }
  if (*(int *)(param_1 + 0x473c) == 0) {
    param_2[0x34] = 0;
    param_2[0x35] = 0;
    param_2[0x36] = 0;
    param_2[0x37] = 0;
    param_2[0x30] = 0;
    param_2[0x31] = 0;
    param_2[0x32] = 0;
    param_2[0x33] = 0;
    param_2[0x3c] = 0;
    param_2[0x3d] = 0;
    param_2[0x3e] = 0;
    param_2[0x3f] = 0;
    param_2[0x38] = 0;
    param_2[0x39] = 0;
    param_2[0x3a] = 0;
    param_2[0x3b] = 0;
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    param_2[0x2c] = 0;
    param_2[0x2d] = 0;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    param_2[0x2b] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    iVar2 = FUN_004b2604(param_1,param_3);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_004b2700(param_1,iVar2);
    }
    lVar4 = param_1 + (long)param_4 * 0x60;
    iVar1 = *(int *)(lVar4 + 0x45b8) + iVar1;
    *(int *)(lVar4 + 0x45b8) = iVar1;
    sVar3 = (short)(iVar1 << (ulong)(*(uint *)(param_1 + 0x4740) & 0x1f));
  }
  else {
    iVar1 = FUN_004b2778(param_1);
    if (iVar1 == 0) {
      return 1;
    }
    sVar3 = *param_2 +
            (short)((uint)(0x10000 << (ulong)(*(uint *)(param_1 + 0x4740) & 0x1f)) >> 0x10);
  }
  *param_2 = sVar3;
  return 1;
}


// ==== 004b2604  FUN_004b2604  size=252

ulong FUN_004b2604(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  
  puVar1 = (uint *)(param_1 + 0x4720);
  if (*(int *)(param_1 + 0x4724) < 0x10) {
    FUN_004b2470();
  }
  uVar2 = *puVar1;
  uVar8 = (ulong)*(byte *)(param_2 + (ulong)(uVar2 >> 0x17));
  if (uVar8 == 0xff) {
    lVar6 = 0;
    do {
      lVar9 = lVar6;
      lVar6 = lVar9 + 1;
    } while (*(uint *)(param_2 + 0x62c + lVar9 * 4) <= uVar2 >> 0x10);
    iVar3 = *(int *)(param_1 + 0x4724);
    iVar7 = (int)(lVar9 + 1);
    if (iVar7 == 8) {
                    /* try { // try from 004b2694 to 005b26a7 has its CatchHandler @ 004b294c */
      *(int *)(param_1 + 0x4724) = iVar3 + -0x10;
    }
    else {
      uVar10 = (uint)(lVar9 + 10U);
      if ((int)uVar10 <= iVar3) {
        uVar8 = lVar9 + 10U & 0xffffffff;
        uVar5 = *(uint *)(&DAT_0025a5c8 + uVar8 * 4);
        iVar4 = *(int *)(param_2 + uVar8 * 4 + 0x64c);
        *puVar1 = uVar2 << (ulong)(uVar10 & 0x1f);
        *(int *)(param_1 + 0x4724) = (iVar3 - iVar7) + -9;
                    /* try { // try from 004b26f8 to 005b270b has its CatchHandler @ 004b2948 */
        return (ulong)*(byte *)(param_2 + (int)((uVar5 & uVar2 >> (ulong)(0x17U - iVar7 & 0x1f)) +
                                               iVar4) + 0x400);
      }
    }
  }
  else {
    param_2 = param_2 + uVar8;
    uVar10 = (uint)*(byte *)(param_2 + 0x500);
    if ((int)uVar10 <= *(int *)(param_1 + 0x4724)) {
      *puVar1 = uVar2 << (ulong)(uVar10 & 0x1f);
      *(uint *)(param_1 + 0x4724) = *(int *)(param_1 + 0x4724) - uVar10;
      return (ulong)*(byte *)(param_2 + 0x400);
    }
  }
                    /* try { // try from 004b26ac to 005b26b3 has its CatchHandler @ 004b2900 */
                    /* try { // try from 004b26b4 to 005b26f7 has its CatchHandler @ 004b2434 */
  return 0xffffffff;
}


// ==== 004b2700  FUN_004b2700  size=120

int FUN_004b2700(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
                    /* try { // try from 004b2710 to 005b2717 has its CatchHandler @ 004b28fc */
  iVar5 = *(int *)(param_1 + 0x4724);
                    /* try { // try from 004b2718 to 005b298f has its CatchHandler @ 004b2434 */
  if (iVar5 < param_2) {
    FUN_004b2470();
    iVar5 = *(int *)(param_1 + 0x4724);
  }
  uVar1 = *(uint *)(param_1 + 0x4720);
  uVar2 = *(uint *)(&DAT_0025a5c8 + (long)param_2 * 4);
  uVar3 = *(uint *)(&DAT_0025a60c + (long)param_2 * 4);
  uVar4 = uVar1 >> (-param_2 & 0x1fU) | uVar1 << 0x20 - (-param_2 & 0x1fU);
  *(uint *)(param_1 + 0x4720) = uVar4 & (uVar2 ^ 0xffffffff);
  *(int *)(param_1 + 0x4724) = iVar5 - param_2;
  return (uVar3 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) + (uVar4 & uVar2);
}


