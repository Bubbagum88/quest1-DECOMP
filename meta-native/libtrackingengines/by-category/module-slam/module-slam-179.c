// module-slam part 179 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f93ff8  FUN_00f93ff8  [none]
//   00f99050  FUN_00f99050  [none]
//   00f99238  FUN_00f99238  [none]
//   00f99768  FUN_00f99768  [none]
//   00f99aa4  FUN_00f99aa4  [none]
//   00f99b68  FUN_00f99b68  [none]
//   00f99c6c  FUN_00f99c6c  [none]
//   00f99dc0  FUN_00f99dc0  [none]
//   00f99ec4  FUN_00f99ec4  [none]
//   00f99fb0  FUN_00f99fb0  [none]
//   00f9a124  FUN_00f9a124  [none]
//   00f9a230  FUN_00f9a230  [none]
//   00f9a30c  FUN_00f9a30c  [none]
//   00f9a4b0  FUN_00f9a4b0  [none]
//   00f9a5b4  FUN_00f9a5b4  [none]
//   00f9a66c  FUN_00f9a66c  [none]
//   00f9a724  FUN_00f9a724  [none]
//   00f9a780  FUN_00f9a780  [none]
//   00f9a8a4  FUN_00f9a8a4  [none]
//   00f9a950  FUN_00f9a950  [none]
//   00f9a99c  FUN_00f9a99c  [none]
//   00f9a9e8  FUN_00f9a9e8  [none]
//   00f9aab4  FUN_00f9aab4  [none]
//   00f9aaec  FUN_00f9aaec  [none]
//   00f9abc4  FUN_00f9abc4  [none]
//   00f9ac0c  FUN_00f9ac0c  [none]
//   00f9ad38  FUN_00f9ad38  [none]
//   00f9ad94  FUN_00f9ad94  [none]
//   00f9ae20  FUN_00f9ae20  [none]
//   00f9aedc  FUN_00f9aedc  [none]
//   00f9af20  FUN_00f9af20  [none]
//   00f9afb4  FUN_00f9afb4  [none]
//   00f9b0d0  FUN_00f9b0d0  [none]
//   00f9b118  FUN_00f9b118  [none]
//   00f9b19c  FUN_00f9b19c  [none]
//   00f9b2e0  FUN_00f9b2e0  [none]
//   00f9b35c  FUN_00f9b35c  [none]

// ==== 00f93ff8  FUN_00f93ff8  size=18900

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f93ff8(uint *param_1,long *param_2,char *param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  double *pdVar4;
  uint *__s2;
  char *pcVar5;
  uint uVar6;
  short sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double *pdVar10;
  double *pdVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *puVar19;
  char cVar20;
  double *__ptr;
  double *pdVar21;
  double *pdVar22;
  double *pdVar23;
  double *pdVar24;
  double *pdVar25;
  bool bVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  double *pdVar30;
  byte *__ptr_00;
  byte *__ptr_01;
  byte *pbVar31;
  size_t sVar32;
  void *pvVar33;
  double *pdVar34;
  double *pdVar35;
  double *pdVar36;
  double *pdVar37;
  double *pdVar38;
  ushort uVar39;
  undefined4 uVar40;
  long *plVar41;
  void *pvVar42;
  int *piVar43;
  double dVar44;
  ulong uVar45;
  ulong uVar46;
  void *pvVar47;
  short *psVar48;
  ulong uVar49;
  double *pdVar50;
  long *plVar51;
  long *plVar52;
  int *piVar53;
  int *piVar54;
  size_t sVar55;
  double *pdVar56;
  undefined8 *puVar57;
  long lVar58;
  long lVar59;
  uint *puVar60;
  undefined8 *puVar61;
  uint *puVar62;
  uint *puVar63;
  uint *puVar64;
  long *plVar65;
  undefined8 *puVar66;
  ulong uVar67;
  undefined8 *puVar68;
  double *local_138;
  double local_128;
  size_t local_120;
  void *local_118;
  ulong local_110;
  size_t local_108;
  void *local_100;
  ulong local_f8;
  size_t local_f0;
  void *local_e8;
  double *local_e0;
  double *pdStack_d8;
  undefined8 *local_d0;
  double *local_c0;
  double *pdStack_b8;
  char *local_b0;
  ulong local_a8;
  undefined2 local_a0;
  undefined1 uStack_9e;
  undefined2 local_9b;
  undefined1 local_99;
  void *local_90;
  undefined4 local_88;
  ushort local_80;
  undefined1 local_7e;
  void *local_70;
  undefined4 local_68;
  
  if (*(short *)((long)param_1 + 0x16) == 3) {
    uVar46 = (ulong)*param_1;
    plVar41 = *(long **)(param_1 + 2);
    if (*param_1 != 0) {
      lVar59 = uVar46 * 0x30;
      plVar52 = plVar41 + uVar46 * 6;
      plVar51 = plVar41;
      do {
        iVar28 = (int)*plVar51;
        if ((*(ushort *)((long)plVar51 + 0x16) & 0x1000) != 0) {
          iVar28 = 0x15 - *(char *)((long)plVar51 + 0x15);
        }
        if (iVar28 == 0x11) {
          plVar65 = (long *)plVar51[1];
          if ((*(ushort *)((long)plVar51 + 0x16) & 0x1000) != 0) {
            plVar65 = plVar51;
          }
          if ((plVar65 == (long *)"CameraCalibration") ||
             ((*plVar65 == 0x61436172656d6143 && plVar65[1] == 0x6f6974617262696c) &&
              (char)plVar65[2] == 'n')) {
            plVar52 = plVar51;
            if (plVar51 == plVar41 + uVar46 * 6) goto LAB_00f94124;
            goto LAB_00f940f0;
          }
        }
        lVar59 = lVar59 + -0x30;
        plVar51 = plVar51 + 6;
      } while (lVar59 != 0);
      if (plVar52 != plVar41 + uVar46 * 6) {
LAB_00f940f0:
        param_1 = (uint *)(plVar52 + 3);
        sVar7 = *(short *)((long)plVar52 + 0x2e);
        goto joined_r0x00f94134;
      }
    }
  }
LAB_00f94124:
  *param_3 = '\x01';
  sVar7 = *(short *)((long)param_1 + 0x16);
joined_r0x00f94134:
  if (sVar7 == 4) {
    uVar6 = *param_1;
    plVar41 = param_2 + 1;
    FUN_00c00564(param_2,*plVar41);
    *param_2 = (long)plVar41;
    param_2[2] = 0;
    *plVar41 = 0;
    if (uVar6 != 0) {
      puVar57 = (undefined8 *)((ulong)&local_c0 | 1);
      pvVar47 = (void *)((ulong)&local_f8 | 1);
      pvVar42 = (void *)((ulong)&local_110 | 1);
      uVar46 = 0;
      do {
        lVar59 = *(long *)(param_1 + 2);
        local_138 = (double *)(lVar59 + uVar46 * 0x18);
        psVar48 = (short *)((long)local_138 + 0x16);
        plVar51 = param_2 + 1;
        if (*psVar48 == 3) {
          uVar49 = (ulong)*(uint *)local_138;
          piVar43 = *(int **)(lVar59 + uVar46 * 0x18 + 8);
          if (*(uint *)local_138 == 0) goto LAB_00f94390;
          lVar58 = uVar49 * 0x30;
          piVar54 = piVar43 + uVar49 * 0xc;
          piVar53 = piVar43;
          do {
            iVar28 = *piVar53;
            if ((*(ushort *)((long)piVar53 + 0x16) & 0x1000) != 0) {
              iVar28 = 0x15 - *(char *)((long)piVar53 + 0x15);
            }
            if (iVar28 == 2) {
              piVar3 = *(int **)(piVar53 + 2);
              if ((*(ushort *)((long)piVar53 + 0x16) & 0x1000) != 0) {
                piVar3 = piVar53;
              }
              if ((piVar3 == (int *)0x3aa5ca) || ((short)*piVar3 == 0x6449)) {
                piVar54 = piVar53;
                if (piVar53 == piVar43 + uVar49 * 0xc) goto LAB_00f94390;
                goto LAB_00f9426c;
              }
            }
            lVar58 = lVar58 + -0x30;
            piVar53 = piVar53 + 0xc;
          } while (lVar58 != 0);
          if (piVar54 == piVar43 + uVar49 * 0xc) goto LAB_00f94390;
LAB_00f9426c:
          uVar39 = *(ushort *)((long)piVar54 + 0x2e);
          pdVar30 = (double *)(piVar54 + 6);
          if ((uVar39 >> 10 & 1) != 0) goto LAB_00f94280;
LAB_00f943ac:
          local_d0 = (undefined8 *)0x0;
          pdStack_d8 = (double *)0x0;
          local_e0 = (double *)0x0;
          if ((uVar39 >> 5 & 1) != 0) {
            uVar27 = *(uint *)pdVar30;
                    /* try { // try from 00f943b4 to 00f943bf has its CatchHandler @ 00f98f84 */
            FUN_019131c0(&local_c0,uVar27);
            if (((ulong)local_e0 & 1) != 0) {
              free(local_d0);
            }
            pdStack_d8 = pdStack_b8;
            local_e0 = local_c0;
            local_d0 = (undefined8 *)local_b0;
            plVar52 = (long *)*plVar41;
            if ((long *)*plVar41 != (long *)0x0) goto LAB_00f942fc;
LAB_00f943f0:
            puVar68 = (undefined8 *)*plVar41;
            plVar51 = plVar41;
            plVar65 = plVar41;
            if (puVar68 != (undefined8 *)0x0) goto LAB_00f94504;
            goto LAB_00f94400;
          }
LAB_00f946c0:
          bVar26 = true;
          *param_3 = '\x01';
        }
        else {
LAB_00f94390:
          *param_3 = '\x01';
          uVar39 = *(ushort *)((long)local_138 + 0x16);
          pdVar30 = local_138;
          if ((uVar39 >> 10 & 1) == 0) goto LAB_00f943ac;
LAB_00f94280:
          local_d0 = (undefined8 *)0x0;
          pdStack_d8 = (double *)0x0;
          local_e0 = (double *)0x0;
          pdVar50 = (double *)pdVar30[1];
          if ((uVar39 & 0x1000) != 0) {
            pdVar50 = pdVar30;
          }
          pdVar30 = (double *)strlen((char *)pdVar50);
          if ((double *)0xffffffffffffffef < pdVar30) {
                    /* try { // try from 00f98968 to 00f9896f has its CatchHandler @ 00f98fdc */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_c0);
          }
          if (&DAT_00000016 < pdVar30) {
                    /* try { // try from 00f94340 to 00f94347 has its CatchHandler @ 00f98f94 */
            puVar68 = (undefined8 *)FUN_0068b3fc((ulong)(pdVar30 + 2) & 0xfffffffffffffff0);
            local_c0 = (double *)((ulong)(pdVar30 + 2) & 0xfffffffffffffff0 | 1);
            pdStack_b8 = pdVar30;
            local_b0 = (char *)puVar68;
LAB_00f94358:
            memcpy(puVar68,pdVar50,(size_t)pdVar30);
            *(undefined1 *)((long)puVar68 + (long)pdVar30) = 0;
          }
          else {
            local_c0 = (double *)CONCAT71(local_c0._1_7_,(char)((int)pdVar30 << 1));
            puVar68 = puVar57;
            if (pdVar30 != (double *)0x0) goto LAB_00f94358;
            *(undefined1 *)puVar57 = 0;
          }
          if (((ulong)local_e0 & 1) != 0) {
            free(local_d0);
          }
          pdStack_d8 = pdStack_b8;
          local_e0 = local_c0;
          local_d0 = (undefined8 *)local_b0;
                    /* try { // try from 00f942e0 to 00f942e7 has its CatchHandler @ 00f98fec */
          uVar27 = FUN_00f9d098(&local_e0);
          plVar52 = (long *)*plVar41;
          if ((long *)*plVar41 == (long *)0x0) goto LAB_00f943f0;
LAB_00f942fc:
          do {
            while (plVar65 = plVar52, (int)uVar27 < (int)plVar65[4]) {
              plVar51 = plVar65;
              plVar52 = (long *)*plVar65;
              if ((long *)*plVar65 == (long *)0x0) goto LAB_00f944fc;
            }
            if ((int)uVar27 <= (int)plVar65[4]) break;
            plVar51 = plVar65 + 1;
            plVar52 = (long *)*plVar51;
          } while ((long *)*plVar51 != (long *)0x0);
LAB_00f944fc:
          puVar68 = (undefined8 *)*plVar51;
          if (puVar68 == (undefined8 *)0x0) {
LAB_00f94400:
                    /* try { // try from 00f94400 to 00f94407 has its CatchHandler @ 00f98fa4 */
            puVar68 = (undefined8 *)FUN_0068b3fc(0x198);
            *(uint *)(puVar68 + 4) = uVar27;
            puVar68[6] = 0;
            puVar68[5] = 0;
            puVar68[0x22] = 0;
            puVar68[0x21] = 0;
            puVar68[0x24] = 0;
            puVar68[0x23] = 0;
            puVar68[0x26] = 0;
            puVar68[0x25] = 0;
            puVar68[0x28] = 0;
            puVar68[0x27] = 0;
            puVar68[0x2a] = 0;
            puVar68[0x29] = 0;
            puVar68[0x2c] = 0;
            puVar68[0x2b] = 0;
            uVar18 = _DAT_0041aa68;
            uVar17 = _UNK_0041aa60;
            uVar16 = _DAT_0041aa58;
            uVar15 = _UNK_0041aa50;
            uVar14 = _DAT_0041aa48;
            uVar13 = _UNK_0041aa40;
            uVar12 = _DAT_0041aa38;
            uVar9 = _UNK_0041aa30;
            uVar8 = _DAT_0041aa28;
            puVar68[0x16] = 0;
            puVar68[0x15] = 0;
            puVar68[0x18] = 0;
            puVar68[0x17] = 0;
            puVar68[0x1c] = 0;
            puVar68[0x1b] = 0;
            puVar68[0x16] = uVar18;
            puVar68[0x17] = 0;
            *(undefined4 *)(puVar68 + 6) = 9;
            puVar68[8] = 0;
            puVar68[7] = 0;
            puVar68[10] = 0;
            puVar68[9] = 0;
            puVar68[0xc] = 0;
            puVar68[0xb] = 0;
            puVar68[0xe] = 0;
            puVar68[0xd] = 0;
            puVar68[0x10] = 0;
            puVar68[0xf] = 0;
            puVar68[0x12] = 0;
            puVar68[0x11] = 0;
            puVar68[0x14] = 0;
            puVar68[0x13] = 0;
            puVar68[0x1a] = 0;
            puVar68[0x19] = 0;
            puVar68[0x1e] = 0;
            puVar68[0x1d] = 0;
            puVar68[0x20] = 0;
            puVar68[0x1f] = 0;
            puVar68[8] = 0;
            puVar68[9] = 0;
            puVar68[7] = 0;
            *(undefined4 *)(puVar68 + 10) = 0xf;
            puVar68[0xc] = 0;
            puVar68[0xd] = 0;
            puVar68[0xb] = 0;
            puVar68[0x18] = 0;
            puVar68[0x19] = 0;
            *(undefined4 *)(puVar68 + 0x1a) = 0;
            puVar68[0x1e] = 0;
            puVar68[0x1d] = 0;
            puVar68[0x20] = 0;
            puVar68[0x1f] = 0;
            puVar68[0x13] = uVar15;
            puVar68[0x12] = uVar14;
            puVar68[0x15] = uVar17;
            puVar68[0x14] = uVar16;
            puVar68[0xf] = uVar9;
            puVar68[0xe] = uVar8;
            puVar68[0x11] = uVar13;
            puVar68[0x10] = uVar12;
            puVar68[0x1c] = 0;
            puVar68[0x1b] = 0;
            puVar68[0x22] = 0;
            puVar68[0x21] = 0;
            puVar68[0x24] = 0;
            puVar68[0x23] = 0;
            puVar68[0x26] = 0;
            puVar68[0x25] = 0;
            puVar68[0x28] = 0;
            puVar68[0x27] = 0;
            puVar68[0x2a] = 0;
            puVar68[0x29] = 0;
            *(undefined8 *)((long)puVar68 + 0x15a) = 0;
            *(undefined8 *)((long)puVar68 + 0x152) = 0;
            puVar68[0x30] = 0;
            puVar68[0x2f] = 0;
            puVar68[0x32] = 0;
            puVar68[0x31] = 0;
            puVar68[0x2e] = 0;
            puVar68[0x2d] = 0;
            *puVar68 = 0;
            puVar68[1] = 0;
            puVar68[2] = plVar65;
            *plVar51 = (long)puVar68;
            puVar66 = puVar68;
            if (*(long *)*param_2 != 0) {
              *param_2 = *(long *)*param_2;
              puVar66 = (undefined8 *)*plVar51;
            }
            FUN_0068b434(param_2[1],puVar66);
            param_2[2] = param_2[2] + 1;
            if (*psVar48 != 3) goto LAB_00f94610;
LAB_00f94558:
                    /* try { // try from 00f94558 to 00f94567 has its CatchHandler @ 00f98fc8 */
            uVar27 = __strlen_chk("ImageSize",10);
            uVar49 = (ulong)*(uint *)local_138;
            puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
            if (*(uint *)local_138 == 0) goto LAB_00f94610;
            lVar58 = uVar49 * 0x30;
            puVar63 = puVar64;
            do {
              uVar29 = *puVar63;
              if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
              }
              if (uVar29 == uVar27) {
                puVar62 = *(uint **)(puVar63 + 2);
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  puVar62 = puVar63;
                }
                puVar60 = puVar63;
                if ((puVar62 == (uint *)0x39e1c6) ||
                   (iVar28 = memcmp("ImageSize",puVar62,(ulong)uVar27), iVar28 == 0)) break;
              }
              lVar58 = lVar58 + -0x30;
              puVar63 = puVar63 + 0xc;
              puVar60 = puVar64 + uVar49 * 0xc;
            } while (lVar58 != 0);
            if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f94610;
            pdVar30 = (double *)(puVar60 + 6);
            if (*(short *)((long)puVar60 + 0x2e) == 4) goto LAB_00f94658;
LAB_00f94694:
            if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f946ac to 00f946bf has its CatchHandler @ 00f98fb4 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                 *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                 "ImageSize must be an array of two integers",0x2a);
            }
            goto LAB_00f946c0;
          }
LAB_00f94504:
          if (*psVar48 == 3) goto LAB_00f94558;
LAB_00f94610:
          *param_3 = '\x01';
          pdVar30 = local_138;
          if (*(short *)((long)local_138 + 0x16) != 4) goto LAB_00f94694;
LAB_00f94658:
          if (*(uint *)pdVar30 != 2) goto LAB_00f94694;
          if ((*(byte *)((long)pdVar30[1] + 0x16) >> 5 & 1) == 0) {
            *param_3 = '\x01';
            *(undefined4 *)(puVar68 + 5) = 0;
            dVar44 = pdVar30[1];
            if ((*(byte *)((long)dVar44 + 0x2e) >> 5 & 1) == 0) goto LAB_00f94704;
LAB_00f9468c:
            uVar40 = *(undefined4 *)((long)dVar44 + 0x18);
          }
          else {
            *(undefined4 *)(puVar68 + 5) = *(undefined4 *)pdVar30[1];
            dVar44 = pdVar30[1];
            if ((*(byte *)((long)dVar44 + 0x2e) >> 5 & 1) != 0) goto LAB_00f9468c;
LAB_00f94704:
            uVar40 = 0;
            *param_3 = '\x01';
          }
          *(undefined4 *)((long)puVar68 + 0x2c) = uVar40;
          if (*psVar48 == 3) {
                    /* try { // try from 00f94724 to 00f94733 has its CatchHandler @ 00f98f60 */
            uVar27 = __strlen_chk("Projection",0xb);
            uVar49 = (ulong)*(uint *)local_138;
            puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
            if (*(uint *)local_138 == 0) goto LAB_00f947dc;
            lVar58 = uVar49 * 0x30;
            puVar63 = puVar64;
            do {
              uVar29 = *puVar63;
              if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
              }
              if (uVar29 == uVar27) {
                puVar62 = *(uint **)(puVar63 + 2);
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  puVar62 = puVar63;
                }
                puVar60 = puVar63;
                if ((puVar62 == (uint *)0x38f7e9) ||
                   (iVar28 = memcmp("Projection",puVar62,(ulong)uVar27), iVar28 == 0)) break;
              }
              lVar58 = lVar58 + -0x30;
              puVar63 = puVar63 + 0xc;
              puVar60 = puVar64 + uVar49 * 0xc;
            } while (lVar58 != 0);
            if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f947dc;
            pdVar50 = (double *)(puVar60 + 6);
            pdVar30 = (double *)(puVar60 + 6);
            if (*(short *)((long)puVar60 + 0x2e) == 3) goto LAB_00f94824;
LAB_00f948d0:
            *param_3 = '\x01';
            pdVar50 = pdVar30;
            pdVar56 = pdVar30;
            if (*(short *)((long)pdVar30 + 0x16) != 3) goto LAB_00f949dc;
LAB_00f948e8:
                    /* try { // try from 00f948e8 to 00f948f7 has its CatchHandler @ 00f98f50 */
            uVar27 = __strlen_chk("Coefficients",0xd);
            uVar49 = (ulong)*(uint *)pdVar50;
            puVar64 = (uint *)pdVar50[1];
            if (*(uint *)pdVar50 == 0) {
LAB_00f94994:
              *param_3 = '\x01';
              uVar39 = *(ushort *)((long)pdVar30 + 0x16);
              pdVar56 = pdVar50;
              goto joined_r0x00f949a8;
            }
            lVar58 = uVar49 * 0x30;
            puVar63 = puVar64;
            do {
              uVar29 = *puVar63;
              if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
              }
              if (uVar29 == uVar27) {
                puVar62 = *(uint **)(puVar63 + 2);
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  puVar62 = puVar63;
                }
                puVar60 = puVar63;
                if ((puVar62 == (uint *)0x378c66) ||
                   (iVar28 = memcmp("Coefficients",puVar62,(ulong)uVar27), iVar28 == 0)) break;
              }
              lVar58 = lVar58 + -0x30;
              puVar63 = puVar63 + 0xc;
              puVar60 = puVar64 + uVar49 * 0xc;
            } while (lVar58 != 0);
            if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f94994;
            pdVar56 = (double *)(puVar60 + 6);
            uVar39 = *(ushort *)((long)pdVar30 + 0x16);
            if ((uVar39 >> 10 & 1) == 0) goto LAB_00f949f0;
LAB_00f94a38:
            pdVar4 = (double *)pdVar30[1];
            if ((uVar39 & 0x1000) != 0) {
              pdVar4 = pdVar30;
            }
            sVar32 = strlen((char *)pdVar4);
            if (0xffffffffffffffef < sVar32) {
                    /* try { // try from 00f989a4 to 00f989ab has its CatchHandler @ 00f98f70 */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(&local_f8);
            }
            if (sVar32 < 0x17) {
              local_f8 = CONCAT71(local_f8._1_7_,(char)((int)sVar32 << 1));
              pvVar33 = pvVar47;
              if (sVar32 != 0) goto LAB_00f94a94;
            }
            else {
              uVar49 = sVar32 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f94a7c to 00f94a83 has its CatchHandler @ 00f98f20 */
              pvVar33 = (void *)FUN_0068b3fc(uVar49);
              local_f8 = uVar49 | 1;
              local_f0 = sVar32;
              local_e8 = pvVar33;
LAB_00f94a94:
              memcpy(pvVar33,pdVar4,sVar32);
            }
            *(undefined1 *)((long)pvVar33 + sVar32) = 0;
            uVar27 = (uint)(byte)local_f8;
          }
          else {
LAB_00f947dc:
            *param_3 = '\x01';
            pdVar50 = local_138;
            pdVar30 = local_138;
            if (*(short *)((long)local_138 + 0x16) != 3) goto LAB_00f948d0;
LAB_00f94824:
                    /* try { // try from 00f94824 to 00f94833 has its CatchHandler @ 00f98f3c */
            uVar27 = __strlen_chk("Model",6);
            uVar49 = (ulong)*(uint *)pdVar50;
            puVar64 = (uint *)pdVar50[1];
            pdVar30 = pdVar50;
            if (*(uint *)pdVar50 == 0) goto LAB_00f948d0;
            lVar58 = uVar49 * 0x30;
            puVar63 = puVar64;
            do {
              uVar29 = *puVar63;
              if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
              }
              if (uVar29 == uVar27) {
                puVar62 = *(uint **)(puVar63 + 2);
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  puVar62 = puVar63;
                }
                puVar60 = puVar63;
                if ((puVar62 == (uint *)0x394c58) ||
                   (iVar28 = memcmp("Model",puVar62,(ulong)uVar27), iVar28 == 0)) break;
              }
              lVar58 = lVar58 + -0x30;
              puVar63 = puVar63 + 0xc;
              puVar60 = puVar64 + uVar49 * 0xc;
            } while (lVar58 != 0);
            if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f948d0;
            pdVar30 = (double *)(puVar60 + 6);
            pdVar56 = pdVar50;
            if (*(short *)((long)pdVar50 + 0x16) == 3) goto LAB_00f948e8;
LAB_00f949dc:
            *param_3 = '\x01';
            uVar39 = *(ushort *)((long)pdVar30 + 0x16);
joined_r0x00f949a8:
            pdVar50 = pdVar56;
            if ((uVar39 >> 10 & 1) != 0) goto LAB_00f94a38;
LAB_00f949f0:
            uVar27 = 0;
            *param_3 = '\x01';
            local_f8 = 0;
            local_f0 = 0;
            local_e8 = (void *)0x0;
          }
          uVar29 = uVar27 & 1;
          sVar55 = (size_t)(uVar27 >> 1);
          sVar32 = sVar55;
          if (uVar29 != 0) {
            sVar32 = local_f0;
          }
          if (sVar32 == 0x10) {
                    /* try { // try from 00f94ac4 to 00f94adf has its CatchHandler @ 00f98f4c */
            iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,"PinholeSymmetric",0x10);
            if (iVar28 != 0) {
              uVar29 = (byte)local_f8 & 1;
              sVar55 = (size_t)((byte)local_f8 >> 1);
              goto LAB_00f94af4;
            }
            if ((*(short *)((long)pdVar56 + 0x16) != 4) || (*(uint *)pdVar56 != 3)) {
              if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f94ca4 to 00f94cb7 has its CatchHandler @ 00f98ec0 */
                thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                   *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                   "PinholeSymmetric model must be an array with 3 values",0x35);
              }
LAB_00f95088:
              bVar26 = true;
              *param_3 = '\x01';
              goto LAB_00f972bc;
            }
LAB_00f951d8:
            *(undefined4 *)(puVar68 + 6) = 2;
            uVar27 = *(uint *)pdVar56;
joined_r0x00f94d10:
            uVar49 = (ulong)uVar27;
            if (uVar27 != 0) {
              lVar58 = 0;
              do {
                dVar44 = pdVar56[1];
                uVar39 = *(ushort *)((long)dVar44 + lVar58 + 0x16);
                if ((uVar39 >> 9 & 1) == 0) {
                  if ((uVar39 >> 5 & 1) == 0) {
                    local_c0 = (double *)0x0;
                    *param_3 = '\x01';
                  }
                  else {
LAB_00f95268:
                    local_c0 = (double *)(double)(long)*(int *)((long)dVar44 + lVar58);
                  }
                }
                else if (uVar39 == 0) {
                  local_c0 = (double *)&DAT_7ff8000000000000;
                }
                else if ((uVar39 >> 9 & 1) == 0) {
                  if ((uVar39 >> 5 & 1) != 0) goto LAB_00f95268;
                  if ((uVar39 >> 6 & 1) == 0) {
                    if ((uVar39 >> 7 & 1) == 0) {
                      local_c0 = (double *)(double)*(ulong *)((long)dVar44 + lVar58);
                    }
                    else {
                      local_c0 = (double *)(double)(long)*(ulong *)((long)dVar44 + lVar58);
                    }
                  }
                  else {
                    local_c0 = (double *)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + lVar58));
                  }
                }
                else {
                  local_c0 = *(double **)((long)dVar44 + lVar58);
                }
                puVar66 = (undefined8 *)puVar68[8];
                if (puVar66 < (undefined8 *)puVar68[9]) {
                  *puVar66 = local_c0;
                  puVar68[8] = puVar66 + 1;
                }
                else {
                    /* try { // try from 00f95298 to 00f952a3 has its CatchHandler @ 00f98fc4 */
                  FUN_0075197c(puVar68 + 7,&local_c0);
                }
                lVar58 = lVar58 + 0x18;
              } while (uVar49 * 0x18 - lVar58 != 0);
            }
            sVar32 = local_f8 >> 1 & 0x7f;
            if ((local_f8 & 1) != 0) {
              sVar32 = local_f0;
            }
                    /* try { // try from 00f952d8 to 00f952f3 has its CatchHandler @ 00f98ec4 */
            if ((sVar32 == 0x2b) &&
               (iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,
                                      "PinholeSymmetricLinearTemperatureDependence",0x2b),
               iVar28 == 0)) {
              if (*(short *)((long)pdVar50 + 0x16) == 3) {
                    /* try { // try from 00f95304 to 00f95313 has its CatchHandler @ 00f98a4c */
                uVar29 = __strlen_chk("CoefficientTemperaturePixelPerDegC",0x23);
                uVar67 = (ulong)*(uint *)pdVar50;
                puVar64 = (uint *)pdVar50[1];
                if (*(uint *)pdVar50 == 0) {
                  uVar67 = 0;
                  puVar63 = puVar64;
                }
                else {
                  lVar58 = uVar67 * 0x30;
                  puVar62 = puVar64;
                  do {
                    uVar2 = *puVar62;
                    if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                      uVar2 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                    }
                    if (uVar2 == uVar29) {
                      puVar60 = *(uint **)(puVar62 + 2);
                      if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                        puVar60 = puVar62;
                      }
                      puVar63 = puVar62;
                      if ((puVar60 == (uint *)"CoefficientTemperaturePixelPerDegC") ||
                         (iVar28 = memcmp("CoefficientTemperaturePixelPerDegC",puVar60,(ulong)uVar29
                                         ), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar62 = puVar62 + 0xc;
                    puVar63 = puVar64 + uVar67 * 0xc;
                  } while (lVar58 != 0);
                }
                if (puVar63 == puVar64 + uVar67 * 0xc) goto LAB_00f96270;
                pdVar30 = (double *)(puVar63 + 6);
              }
              else {
LAB_00f96270:
                *param_3 = '\x01';
                pdVar30 = pdVar50;
              }
              puVar19 = PTR_PTR_019a2ce8;
              if (*(uint *)pdVar30 != uVar27) {
                local_c0 = (double *)0x3b23ab;
                local_b0 = "numProjectionCoefficients";
                    /* try { // try from 00f98930 to 00f9894b has its CatchHandler @ 00f99014 */
                pdStack_b8 = (double *)(ulong)*(uint *)pdVar30;
                local_a8 = uVar49;
                    /* WARNING: Subroutine does not return */
                FUN_006ee780("numTemperaturePixelPerDegC == numProjectionCoefficients",&local_c0,
                             &DAT_0040e0d9,0);
              }
              if (uVar27 != 0) {
                uVar67 = 0;
                lVar58 = 0x16;
                do {
                  if ((param_4 & 1) == 0) {
                    dVar44 = pdVar30[1];
                    uVar39 = *(ushort *)((long)dVar44 + lVar58);
                    if ((uVar39 >> 9 & 1) == 0) {
                      if ((uVar39 >> 5 & 1) == 0) {
                        *param_3 = '\x01';
                      }
                      else {
LAB_00f9635c:
                        dVar44 = (double)(long)*(int *)((long)dVar44 + lVar58 + -0x16);
LAB_00f963ac:
                        if (dVar44 != 0.0) goto LAB_00f963b4;
                      }
                    }
                    else {
                      if (uVar39 != 0) {
                        if ((uVar39 >> 9 & 1) == 0) {
                          if ((uVar39 >> 5 & 1) != 0) goto LAB_00f9635c;
                          if ((uVar39 >> 6 & 1) == 0) {
                            uVar45 = *(ulong *)((long)dVar44 + lVar58 + -0x16);
                            if ((uVar39 >> 7 & 1) == 0) {
                              dVar44 = (double)uVar45;
                            }
                            else {
                              dVar44 = (double)(long)uVar45;
                            }
                          }
                          else {
                            dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + lVar58 +
                                                                        -0x16));
                          }
                        }
                        else {
                          dVar44 = *(double *)((long)dVar44 + lVar58 + -0x16);
                        }
                        goto LAB_00f963ac;
                      }
LAB_00f963b4:
                      if ((puVar19[0x10] & 0xe) != 0) {
                    /* try { // try from 00f963c0 to 00f963db has its CatchHandler @ 00f98ecc */
                        FUN_006e48d0(puVar19,2,
                                     "PINHOLE_SYMMETRIC_LINEAR_T model will be loaded without temperature dependency.Ignoring non zero CoefficientTemperaturePixelPerDegC at index {}"
                                     ,0x8f,uVar67);
                      }
                    }
                  }
                  else {
                    dVar44 = pdVar30[1];
                    uVar39 = *(ushort *)((long)dVar44 + lVar58);
                    if ((uVar39 >> 9 & 1) == 0) {
                      if ((uVar39 >> 5 & 1) == 0) {
                        local_c0 = (double *)0x0;
                        *param_3 = '\x01';
                      }
                      else {
LAB_00f96348:
                        local_c0 = (double *)(double)(long)*(int *)((long)dVar44 + lVar58 + -0x16);
                      }
                    }
                    else if (uVar39 == 0) {
                      local_c0 = (double *)&DAT_7ff8000000000000;
                    }
                    else if ((uVar39 >> 9 & 1) == 0) {
                      if ((uVar39 >> 5 & 1) != 0) goto LAB_00f96348;
                      if ((uVar39 >> 6 & 1) == 0) {
                        uVar45 = *(ulong *)((long)dVar44 + lVar58 + -0x16);
                        if ((uVar39 >> 7 & 1) == 0) {
                          local_c0 = (double *)(double)uVar45;
                        }
                        else {
                          local_c0 = (double *)(double)(long)uVar45;
                        }
                      }
                      else {
                        local_c0 = (double *)
                                   NEON_ucvtf((ulong)*(uint *)((long)dVar44 + lVar58 + -0x16));
                      }
                    }
                    else {
                      local_c0 = *(double **)((long)dVar44 + lVar58 + -0x16);
                    }
                    puVar66 = (undefined8 *)puVar68[0x25];
                    if (puVar66 < (undefined8 *)puVar68[0x26]) {
                      *puVar66 = local_c0;
                      puVar68[0x25] = puVar66 + 1;
                    }
                    else {
                    /* try { // try from 00f96394 to 00f9639f has its CatchHandler @ 00f98f18 */
                      FUN_0075197c(puVar68 + 0x24,&local_c0);
                    }
                  }
                  uVar67 = uVar67 + 1;
                  lVar58 = lVar58 + 0x18;
                } while (uVar49 != uVar67);
              }
              if (*(short *)((long)pdVar50 + 0x16) == 3) {
                    /* try { // try from 00f96414 to 00f96423 has its CatchHandler @ 00f98a48 */
                uVar27 = __strlen_chk("CalibrationTemperatureDegC",0x1b);
                uVar49 = (ulong)*(uint *)pdVar50;
                puVar64 = (uint *)pdVar50[1];
                if (*(uint *)pdVar50 == 0) {
                  uVar49 = 0;
                  puVar63 = puVar64;
                }
                else {
                  lVar58 = uVar49 * 0x30;
                  puVar62 = puVar64;
                  do {
                    uVar29 = *puVar62;
                    if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar60 = *(uint **)(puVar62 + 2);
                      if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                        puVar60 = puVar62;
                      }
                      puVar63 = puVar62;
                      if ((puVar60 == (uint *)"CalibrationTemperatureDegC") ||
                         (iVar28 = memcmp("CalibrationTemperatureDegC",puVar60,(ulong)uVar27),
                         iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar62 = puVar62 + 0xc;
                    puVar63 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                }
                if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f964f8;
                pdVar50 = (double *)(puVar63 + 6);
                uVar29 = (uint)*(ushort *)((long)puVar63 + 0x2e);
                uVar27 = uVar29;
                if ((*(ushort *)((long)puVar63 + 0x2e) >> 9 & 1) == 0) goto LAB_00f96508;
LAB_00f964d8:
                if (uVar29 == 0) {
                  dVar44 = NAN;
                }
                else if ((uVar29 >> 9 & 1) == 0) {
                  if ((uVar29 >> 5 & 1) != 0) goto LAB_00f9651c;
                  if ((uVar29 >> 6 & 1) == 0) {
                    if ((uVar29 >> 7 & 1) == 0) {
                      dVar44 = (double)(ulong)*pdVar50;
                    }
                    else {
                      dVar44 = (double)(long)*pdVar50;
                    }
                  }
                  else {
                    dVar44 = (double)NEON_ucvtf((ulong)*(uint *)pdVar50);
                  }
                }
                else {
                  dVar44 = *pdVar50;
                }
              }
              else {
LAB_00f964f8:
                *param_3 = '\x01';
                uVar39 = *(ushort *)((long)pdVar50 + 0x16);
                uVar27 = (uint)uVar39;
                uVar29 = (uint)uVar39;
                if ((uVar39 >> 9 & 1) != 0) goto LAB_00f964d8;
LAB_00f96508:
                if ((uVar27 >> 5 & 1) == 0) {
                  dVar44 = 0.0;
                  *param_3 = '\x01';
                }
                else {
LAB_00f9651c:
                  dVar44 = (double)(long)(int)*(uint *)pdVar50;
                }
              }
              puVar68[0x27] = dVar44;
              if ((param_4 & 1) == 0) {
                *(undefined4 *)(puVar68 + 6) = 2;
              }
            }
LAB_00f96550:
            if (*psVar48 == 3) {
                    /* try { // try from 00f96560 to 00f9656f has its CatchHandler @ 00f98ed8 */
              uVar27 = __strlen_chk("Distortion",0xb);
              uVar49 = (ulong)*(uint *)local_138;
              puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
              if (*(uint *)local_138 == 0) goto LAB_00f96618;
              lVar58 = uVar49 * 0x30;
              puVar63 = puVar64;
              do {
                uVar29 = *puVar63;
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                }
                if (uVar29 == uVar27) {
                  puVar62 = *(uint **)(puVar63 + 2);
                  if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                    puVar62 = puVar63;
                  }
                  puVar60 = puVar63;
                  if ((puVar62 == (uint *)"Distortion") ||
                     (iVar28 = memcmp("Distortion",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                }
                lVar58 = lVar58 + -0x30;
                puVar63 = puVar63 + 0xc;
                puVar60 = puVar64 + uVar49 * 0xc;
              } while (lVar58 != 0);
              if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f96618;
              pdVar50 = (double *)(puVar60 + 6);
              pdVar30 = (double *)(puVar60 + 6);
              if (*(short *)((long)puVar60 + 0x2e) == 3) goto LAB_00f9665c;
LAB_00f96708:
              *param_3 = '\x01';
              pdVar50 = pdVar30;
              if (*(short *)((long)pdVar30 + 0x16) != 3) goto LAB_00f9681c;
LAB_00f96724:
                    /* try { // try from 00f96724 to 00f96733 has its CatchHandler @ 00f98ed4 */
              uVar27 = __strlen_chk("Coefficients",0xd);
              uVar49 = (ulong)*(uint *)pdVar50;
              puVar64 = (uint *)pdVar50[1];
              if (*(uint *)pdVar50 == 0) {
LAB_00f967d0:
                *param_3 = '\x01';
                uVar39 = *(ushort *)((long)pdVar30 + 0x16);
                goto joined_r0x00f9682c;
              }
              lVar58 = uVar49 * 0x30;
              puVar63 = puVar64;
              do {
                uVar29 = *puVar63;
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                }
                if (uVar29 == uVar27) {
                  puVar62 = *(uint **)(puVar63 + 2);
                  if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                    puVar62 = puVar63;
                  }
                  puVar60 = puVar63;
                  if ((puVar62 == (uint *)0x378c66) ||
                     (iVar28 = memcmp("Coefficients",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                }
                lVar58 = lVar58 + -0x30;
                puVar63 = puVar63 + 0xc;
                puVar60 = puVar64 + uVar49 * 0xc;
              } while (lVar58 != 0);
              if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f967d0;
              pdVar56 = (double *)(puVar60 + 6);
              uVar39 = *(ushort *)((long)pdVar30 + 0x16);
              if ((uVar39 >> 10 & 1) == 0) goto LAB_00f96830;
LAB_00f96878:
              pdVar4 = (double *)pdVar30[1];
              if ((uVar39 & 0x1000) != 0) {
                pdVar4 = pdVar30;
              }
              sVar32 = strlen((char *)pdVar4);
              if (0xffffffffffffffef < sVar32) {
                    /* try { // try from 00f989ac to 00f989b3 has its CatchHandler @ 00f98edc */
                    /* WARNING: Subroutine does not return */
                FUN_0191156c(&local_110);
              }
              if (sVar32 < 0x17) {
                local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar32 << 1));
                pvVar33 = pvVar42;
                if (sVar32 != 0) goto LAB_00f968d4;
              }
              else {
                uVar49 = sVar32 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f968bc to 00f968c3 has its CatchHandler @ 00f98ba0 */
                pvVar33 = (void *)FUN_0068b3fc(uVar49);
                local_110 = uVar49 | 1;
                local_108 = sVar32;
                local_100 = pvVar33;
LAB_00f968d4:
                memcpy(pvVar33,pdVar4,sVar32);
              }
              *(undefined1 *)((long)pvVar33 + sVar32) = 0;
              uVar27 = (uint)(byte)local_110;
            }
            else {
LAB_00f96618:
              *param_3 = '\x01';
              pdVar50 = local_138;
              pdVar30 = local_138;
              if (*(short *)((long)local_138 + 0x16) != 3) goto LAB_00f96708;
LAB_00f9665c:
                    /* try { // try from 00f9665c to 00f9666b has its CatchHandler @ 00f98ee0 */
              uVar27 = __strlen_chk("Model",6);
              uVar49 = (ulong)*(uint *)pdVar50;
              puVar64 = (uint *)pdVar50[1];
              pdVar30 = pdVar50;
              if (*(uint *)pdVar50 == 0) goto LAB_00f96708;
              lVar58 = uVar49 * 0x30;
              puVar63 = puVar64;
              do {
                uVar29 = *puVar63;
                if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                  uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                }
                if (uVar29 == uVar27) {
                  puVar62 = *(uint **)(puVar63 + 2);
                  if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                    puVar62 = puVar63;
                  }
                  puVar60 = puVar63;
                  if ((puVar62 == (uint *)0x394c58) ||
                     (iVar28 = memcmp("Model",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                }
                lVar58 = lVar58 + -0x30;
                puVar63 = puVar63 + 0xc;
                puVar60 = puVar64 + uVar49 * 0xc;
              } while (lVar58 != 0);
              if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f96708;
              pdVar30 = (double *)(puVar60 + 6);
              if (*(short *)((long)pdVar50 + 0x16) == 3) goto LAB_00f96724;
LAB_00f9681c:
              *param_3 = '\x01';
              uVar39 = *(ushort *)((long)pdVar30 + 0x16);
joined_r0x00f9682c:
              pdVar56 = pdVar50;
              if ((uVar39 >> 10 & 1) != 0) goto LAB_00f96878;
LAB_00f96830:
              uVar27 = 0;
              *param_3 = '\x01';
              local_110 = 0;
              local_108 = 0;
              local_100 = (void *)0x0;
            }
            uVar29 = uVar27 & 1;
            sVar55 = (size_t)(uVar27 >> 1);
            sVar32 = sVar55;
            if (uVar29 != 0) {
              sVar32 = local_108;
            }
            if (sVar32 == 6) {
                    /* try { // try from 00f96904 to 00f9691f has its CatchHandler @ 00f98ed0 */
              iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"Planar",6);
              if (iVar28 != 0) {
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
                goto LAB_00f96934;
              }
              iVar28 = 0;
LAB_00f96cd0:
              *(int *)(puVar68 + 10) = iVar28;
              if (*(short *)((long)pdVar56 + 0x16) == 4) {
                uVar27 = *(uint *)pdVar56;
                if (uVar27 != 0) {
                  lVar58 = 0;
                  do {
                    dVar44 = pdVar56[1];
                    uVar39 = *(ushort *)((long)dVar44 + lVar58 + 0x16);
                    if ((uVar39 >> 9 & 1) == 0) {
                      if ((uVar39 >> 5 & 1) == 0) {
                        local_c0 = (double *)0x0;
                        *param_3 = '\x01';
                      }
                      else {
LAB_00f96d54:
                        local_c0 = (double *)(double)(long)*(int *)((long)dVar44 + lVar58);
                      }
                    }
                    else if (uVar39 == 0) {
                      local_c0 = (double *)&DAT_7ff8000000000000;
                    }
                    else if ((uVar39 >> 9 & 1) == 0) {
                      if ((uVar39 >> 5 & 1) != 0) goto LAB_00f96d54;
                      if ((uVar39 >> 6 & 1) == 0) {
                        if ((uVar39 >> 7 & 1) == 0) {
                          local_c0 = (double *)(double)*(ulong *)((long)dVar44 + lVar58);
                        }
                        else {
                          local_c0 = (double *)(double)(long)*(ulong *)((long)dVar44 + lVar58);
                        }
                      }
                      else {
                        local_c0 = (double *)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + lVar58));
                      }
                    }
                    else {
                      local_c0 = *(double **)((long)dVar44 + lVar58);
                    }
                    puVar66 = (undefined8 *)puVar68[0xc];
                    if (puVar66 < (undefined8 *)puVar68[0xd]) {
                      *puVar66 = local_c0;
                      puVar68[0xc] = puVar66 + 1;
                    }
                    else {
                    /* try { // try from 00f96d84 to 00f96d8f has its CatchHandler @ 00f98f80 */
                      FUN_0075197c(puVar68 + 0xb,&local_c0);
                    }
                    lVar58 = lVar58 + 0x18;
                  } while ((ulong)uVar27 * 0x18 - lVar58 != 0);
                  iVar28 = *(int *)(puVar68 + 10);
                }
                if (iVar28 == 0xd) {
                  if (*(short *)((long)pdVar50 + 0x16) == 3) {
                    /* try { // try from 00f96df0 to 00f96dff has its CatchHandler @ 00f98a6c */
                    uVar27 = __strlen_chk("LookupTableSpacingPx",0x15);
                    uVar49 = (ulong)*(uint *)pdVar50;
                    puVar64 = (uint *)pdVar50[1];
                    if (*(uint *)pdVar50 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar58 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)"LookupTableSpacingPx") ||
                             (iVar28 = memcmp("LookupTableSpacingPx",puVar60,(ulong)uVar27),
                             iVar28 == 0)) break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f96ed8;
                    uVar29 = (uint)*(ushort *)((long)puVar63 + 0x2e);
                    pdVar30 = (double *)(puVar63 + 6);
                    uVar27 = uVar29;
                    if ((*(ushort *)((long)puVar63 + 0x2e) >> 9 & 1) == 0) goto LAB_00f96eec;
LAB_00f96eb8:
                    if (uVar29 == 0) {
                      dVar44 = NAN;
                    }
                    else if ((uVar29 >> 9 & 1) == 0) {
                      if ((uVar29 >> 5 & 1) != 0) goto LAB_00f96f00;
                      if ((uVar29 >> 6 & 1) == 0) {
                        if ((uVar29 >> 7 & 1) == 0) {
                          dVar44 = (double)(ulong)*pdVar30;
                        }
                        else {
                          dVar44 = (double)(long)*pdVar30;
                        }
                      }
                      else {
                        dVar44 = (double)NEON_ucvtf((ulong)*(uint *)pdVar30);
                      }
                    }
                    else {
                      dVar44 = *pdVar30;
                    }
                  }
                  else {
LAB_00f96ed8:
                    *param_3 = '\x01';
                    uVar39 = *(ushort *)((long)pdVar50 + 0x16);
                    uVar27 = (uint)uVar39;
                    uVar29 = (uint)uVar39;
                    pdVar30 = pdVar50;
                    if ((uVar39 >> 9 & 1) != 0) goto LAB_00f96eb8;
LAB_00f96eec:
                    if ((uVar27 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f96f00:
                      dVar44 = (double)(long)(int)*(uint *)pdVar30;
                    }
                  }
                  puVar68[0x28] = dVar44;
                  if (*(short *)((long)pdVar50 + 0x16) == 3) {
                    /* try { // try from 00f96f30 to 00f96f3f has its CatchHandler @ 00f98a68 */
                    uVar27 = __strlen_chk("LookupTableData",0x10);
                    uVar49 = (ulong)*(uint *)pdVar50;
                    puVar64 = (uint *)pdVar50[1];
                    if (*(uint *)pdVar50 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar58 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)"LookupTableData") ||
                             (iVar28 = memcmp("LookupTableData",puVar60,(ulong)uVar27), iVar28 == 0)
                             ) break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f97034;
                    pdVar50 = (double *)(puVar63 + 6);
                    uVar39 = *(ushort *)((long)puVar63 + 0x2e);
                    if ((uVar39 >> 10 & 1) == 0) goto LAB_00f97044;
LAB_00f96ff8:
                    pdVar30 = (double *)pdVar50[1];
                    if ((uVar39 & 0x1000) != 0) {
                      pdVar30 = pdVar50;
                    }
                    sVar32 = strlen((char *)pdVar30);
                    if (0xffffffffffffffef < sVar32) {
                    /* try { // try from 00f989b4 to 00f989bb has its CatchHandler @ 00f98a70 */
                    /* WARNING: Subroutine does not return */
                      FUN_0191156c(&local_128);
                    }
                    if (sVar32 < 0x17) {
                      local_128 = (double)CONCAT71(local_128._1_7_,(char)((int)sVar32 << 1));
                      pvVar33 = (void *)((ulong)&local_128 | 1);
                      if (sVar32 != 0) goto LAB_00f97078;
                    }
                    else {
                      uVar49 = sVar32 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f97060 to 00f97067 has its CatchHandler @ 00f98a40 */
                      pvVar33 = (void *)FUN_0068b3fc(uVar49);
                      local_128 = (double)(uVar49 | 1);
                      local_120 = sVar32;
                      local_118 = pvVar33;
LAB_00f97078:
                      memcpy(pvVar33,pdVar30,sVar32);
                    }
                    *(undefined1 *)((long)pvVar33 + sVar32) = 0;
                  }
                  else {
LAB_00f97034:
                    *param_3 = '\x01';
                    uVar39 = *(ushort *)((long)pdVar50 + 0x16);
                    if ((uVar39 >> 10 & 1) != 0) goto LAB_00f96ff8;
LAB_00f97044:
                    *param_3 = '\x01';
                    local_128 = 0.0;
                    local_120 = 0;
                    local_118 = (void *)0x0;
                  }
                    /* try { // try from 00f9708c to 00f97097 has its CatchHandler @ 00f98b88 */
                  FUN_00f9d18c(&local_c0,&local_128);
                  pvVar33 = (void *)puVar68[0x29];
                  if (pvVar33 != (void *)0x0) {
                    puVar68[0x2a] = pvVar33;
                    free(pvVar33);
                    puVar68[0x29] = 0;
                    puVar68[0x2a] = 0;
                    puVar68[0x2b] = 0;
                  }
                  puVar68[0x2a] = pdStack_b8;
                  puVar68[0x29] = local_c0;
                  puVar68[0x2b] = local_b0;
                  local_c0 = (double *)0x0;
                  pdStack_b8 = (double *)0x0;
                  local_b0 = (char *)0x0;
                  if (((ulong)local_128 & 1) != 0) {
                    free(local_118);
                  }
                  if (*param_3 == '\0') goto LAB_00f9711c;
                  if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) goto LAB_00f9871c;
                  bVar26 = true;
                    /* try { // try from 00f97104 to 00f97117 has its CatchHandler @ 00f98a54 */
                  thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                     *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                     "Failed parsing lookup table data.",0x21);
                }
                else {
LAB_00f9711c:
                  pdVar30 = local_138;
                  if (*psVar48 == 3) {
                    /* try { // try from 00f9712c to 00f9713b has its CatchHandler @ 00f98b10 */
                    uVar27 = __strlen_chk("DeviceFromCamera",0x11);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
                    if (*(uint *)local_138 != 0) {
                      lVar58 = uVar49 * 0x30;
                      puVar63 = puVar64;
                      do {
                        uVar29 = *puVar63;
                        if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar62 = *(uint **)(puVar63 + 2);
                          if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                            puVar62 = puVar63;
                          }
                          puVar60 = puVar63;
                          if ((puVar62 == (uint *)"DeviceFromCamera") ||
                             (iVar28 = memcmp("DeviceFromCamera",puVar62,(ulong)uVar27), iVar28 == 0
                             )) break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar63 = puVar63 + 0xc;
                        puVar60 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                      if (puVar60 != puVar64 + uVar49 * 0xc) {
                        pdVar30 = (double *)(puVar60 + 6);
                        sVar7 = *(short *)((long)puVar60 + 0x2e);
                        goto joined_r0x00f971e0;
                      }
                    }
                    *param_3 = '\x01';
                    sVar7 = *(short *)((long)local_138 + 0x16);
                  }
                  else {
                    *param_3 = '\x01';
                    sVar7 = *(short *)((long)local_138 + 0x16);
                  }
joined_r0x00f971e0:
                  if ((sVar7 != 4) || (*(uint *)pdVar30 != 0x10)) {
                    if ((*(byte *)((long)PTR_PTR_019a2ce8 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00f97290 to 00f972a3 has its CatchHandler @ 00f98a7c */
                      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                         *(undefined8 *)((long)PTR_PTR_019a2ce8 + 8),
                                         "DeviceFromCamera must be a 4x4 matrix",0x25);
                    }
                    goto LAB_00f972a4;
                  }
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x5e);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f972f0:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x48);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f972f0;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x48);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x48);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x48));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x48);
                  }
                  puVar68[0x17] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0xbe);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f97354:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0xa8);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f97354;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0xa8);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0xa8);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0xa8));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0xa8);
                  }
                  puVar68[0x18] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x11e);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f973b8:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x108);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f973b8;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x108);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x108);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x108));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x108);
                  }
                  puVar68[0x19] = dVar44;
                  pdVar50 = (double *)pdVar30[1];
                  uVar39 = *(ushort *)((long)pdVar50 + 0x16);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f9741c:
                      dVar44 = (double)(long)*(int *)pdVar50;
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f9741c;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)(ulong)*pdVar50;
                      }
                      else {
                        dVar44 = (double)(long)*pdVar50;
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)pdVar50);
                    }
                  }
                  else {
                    dVar44 = *pdVar50;
                  }
                  puVar68[0xe] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x2e);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f97480:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x18);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f97480;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x18);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x18);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x18));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x18);
                  }
                  puVar68[0xf] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x46);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f974e4:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x30);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f974e4;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x30);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x30);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x30));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x30);
                  }
                  puVar68[0x10] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x76);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f97548:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x60);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f97548;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x60);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x60);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x60));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x60);
                  }
                  puVar68[0x11] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x8e);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f975ac:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x78);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f975ac;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x78);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x78);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x78));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x78);
                  }
                  puVar68[0x12] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0xa6);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f97610:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0x90);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f97610;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0x90);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0x90);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0x90));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0x90);
                  }
                  puVar68[0x13] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0xd6);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f97674:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0xc0);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f97674;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0xc0);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0xc0);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0xc0));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0xc0);
                  }
                  puVar68[0x14] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0xee);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f976d8:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0xd8);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f976d8;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0xd8);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0xd8);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0xd8));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0xd8);
                  }
                  puVar68[0x15] = dVar44;
                  dVar44 = pdVar30[1];
                  uVar39 = *(ushort *)((long)dVar44 + 0x106);
                  if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) == 0) {
                      dVar44 = 0.0;
                      *param_3 = '\x01';
                    }
                    else {
LAB_00f9773c:
                      dVar44 = (double)(long)*(int *)((long)dVar44 + 0xf0);
                    }
                  }
                  else if (uVar39 == 0) {
                    dVar44 = NAN;
                  }
                  else if ((uVar39 >> 9 & 1) == 0) {
                    if ((uVar39 >> 5 & 1) != 0) goto LAB_00f9773c;
                    if ((uVar39 >> 6 & 1) == 0) {
                      if ((uVar39 >> 7 & 1) == 0) {
                        dVar44 = (double)*(ulong *)((long)dVar44 + 0xf0);
                      }
                      else {
                        dVar44 = (double)(long)*(ulong *)((long)dVar44 + 0xf0);
                      }
                    }
                    else {
                      dVar44 = (double)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + 0xf0));
                    }
                  }
                  else {
                    dVar44 = *(double *)((long)dVar44 + 0xf0);
                  }
                  puVar68[0x16] = dVar44;
                  if (*param_3 != '\0') {
                    if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) goto LAB_00f9871c;
                    bVar26 = true;
                    /* try { // try from 00f97784 to 00f97797 has its CatchHandler @ 00f98a24 */
                    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                       *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                       "Failed parsing camera extrinsics.",0x21);
                    goto LAB_00f972ac;
                  }
                  if (*psVar48 == 3) {
                    /* try { // try from 00f977ac to 00f977bb has its CatchHandler @ 00f98a30 */
                    uVar27 = __strlen_chk("Shutter",8);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
                    if (*(uint *)local_138 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar58 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)"Shutter") ||
                             (iVar28 = memcmp("Shutter",puVar60,(ulong)uVar27), iVar28 == 0)) break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f978e0;
                    if ((*param_3 != '\0') || ((*(ushort *)((long)puVar63 + 0x2e) >> 10 & 1) != 0))
                    goto LAB_00f978e8;
                    pdVar30 = (double *)(puVar63 + 6);
                    pdVar50 = pdVar30;
                    if (*(ushort *)((long)puVar63 + 0x2e) == 3) {
                    /* try { // try from 00f978a8 to 00f978b7 has its CatchHandler @ 00f989d8 */
                      uVar27 = __strlen_chk("Type",5);
                      uVar49 = (ulong)puVar63[6];
                      puVar64 = *(uint **)(puVar63 + 8);
                      if (puVar63[6] == 0) {
                        uVar49 = 0;
                        puVar62 = puVar64;
                      }
                      else {
                        lVar58 = uVar49 * 0x30;
                        puVar60 = puVar64;
                        do {
                          uVar29 = *puVar60;
                          if ((*(ushort *)((long)puVar60 + 0x16) & 0x1000) != 0) {
                            uVar29 = 0x15 - (int)*(char *)((long)puVar60 + 0x15);
                          }
                          if (uVar29 == uVar27) {
                            __s2 = *(uint **)(puVar60 + 2);
                            if ((*(ushort *)((long)puVar60 + 0x16) & 0x1000) != 0) {
                              __s2 = puVar60;
                            }
                            puVar62 = puVar60;
                            if ((__s2 == (uint *)0x3a12dc) ||
                               (iVar28 = memcmp("Type",__s2,(ulong)uVar27), iVar28 == 0)) break;
                          }
                          lVar58 = lVar58 + -0x30;
                          puVar60 = puVar60 + 0xc;
                          puVar62 = puVar64 + uVar49 * 0xc;
                        } while (lVar58 != 0);
                      }
                      if (puVar62 == puVar64 + uVar49 * 0xc) {
                        *param_3 = '\x01';
                      }
                      else {
                        pdVar50 = (double *)(puVar62 + 6);
                      }
                    }
                    else {
                      *param_3 = '\x01';
                    }
                    if ((*(ushort *)((long)pdVar50 + 0x16) >> 10 & 1) == 0) {
                      uVar27 = 0;
                      *param_3 = '\x01';
                      local_c0 = (double *)0x0;
                      pdStack_b8 = (double *)0x0;
                      local_b0 = (char *)0x0;
                    }
                    else {
                      pdVar56 = (double *)pdVar50[1];
                      if ((*(ushort *)((long)pdVar50 + 0x16) & 0x1000) != 0) {
                        pdVar56 = pdVar50;
                      }
                      pdVar50 = (double *)strlen((char *)pdVar56);
                      if ((double *)0xffffffffffffffef < pdVar50) {
                    /* try { // try from 00f989c4 to 00f989cb has its CatchHandler @ 00f989dc */
                    /* WARNING: Subroutine does not return */
                        FUN_0191156c(&local_c0);
                      }
                      if (&DAT_00000016 < pdVar50) {
                    /* try { // try from 00f98608 to 00f9860f has its CatchHandler @ 00f989fc */
                        puVar66 = (undefined8 *)
                                  FUN_0068b3fc((ulong)(pdVar50 + 2) & 0xfffffffffffffff0);
                        local_c0 = (double *)((ulong)(pdVar50 + 2) & 0xfffffffffffffff0 | 1);
                        pdStack_b8 = pdVar50;
                        local_b0 = (char *)puVar66;
LAB_00f98620:
                        memcpy(puVar66,pdVar56,(size_t)pdVar50);
                      }
                      else {
                        local_c0 = (double *)CONCAT71(local_c0._1_7_,(char)((int)pdVar50 << 1));
                        puVar66 = puVar57;
                        if (pdVar50 != (double *)0x0) goto LAB_00f98620;
                      }
                      *(undefined1 *)((long)puVar66 + (long)pdVar50) = 0;
                      uVar27 = (uint)(byte)local_c0;
                    }
                    uVar29 = uVar27 & 1;
                    pdVar56 = (double *)(ulong)(uVar27 >> 1);
                    pdVar50 = pdVar56;
                    if (uVar29 != 0) {
                      pdVar50 = pdStack_b8;
                    }
                    if (pdVar50 == (double *)&DAT_00000006) {
                    /* try { // try from 00f98650 to 00f9866b has its CatchHandler @ 00f989d4 */
                      iVar28 = FUN_01912414(&local_c0,0,0xffffffffffffffff,"Global",6);
                      if (iVar28 != 0) {
                        uVar29 = (byte)local_c0 & 1;
                        pdVar56 = (double *)(ulong)((byte)local_c0 >> 1);
                        goto LAB_00f98680;
                      }
                      *(undefined4 *)(puVar68 + 0x1a) = 0;
                    }
                    else {
LAB_00f98680:
                      if (uVar29 != 0) {
                        pdVar56 = pdStack_b8;
                      }
                    /* try { // try from 00f98690 to 00f986ab has its CatchHandler @ 00f989cc */
                      if ((pdVar56 != (double *)&DAT_00000007) ||
                         (iVar28 = FUN_01912414(&local_c0,0,0xffffffffffffffff,"Rolling",7),
                         iVar28 != 0)) {
                        if (*param_3 == '\0') {
                          if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                            pcVar5 = (char *)puVar57;
                            pdVar30 = (double *)((ulong)local_c0 >> 1 & 0x7f);
                            if (((ulong)local_c0 & 1) != 0) {
                              pcVar5 = local_b0;
                              pdVar30 = pdStack_b8;
                            }
                    /* try { // try from 00f986e8 to 00f98703 has its CatchHandler @ 00f989d0 */
                            FUN_0069cf20(PTR_PTR_019a2ce8,1,"Unknown shutter type: \'{}\'",0x1a,
                                         pcVar5,pdVar30);
                          }
                          *param_3 = '\x01';
                        }
                        if (((ulong)local_c0 & 1) != 0) {
                          free(local_b0);
                        }
                        goto LAB_00f9871c;
                      }
                      *(undefined4 *)(puVar68 + 0x1a) = 1;
                      if (*(short *)((long)puVar63 + 0x2e) == 3) {
                    /* try { // try from 00f98740 to 00f9874f has its CatchHandler @ 00f989e4 */
                        uVar27 = __strlen_chk("ReadoutTimeSec",0xf);
                        uVar49 = (ulong)puVar63[6];
                        puVar64 = *(uint **)(puVar63 + 8);
                        if (puVar63[6] == 0) {
                          uVar49 = 0;
                          puVar63 = puVar64;
                        }
                        else {
                          lVar58 = uVar49 * 0x30;
                          puVar62 = puVar64;
                          do {
                            uVar29 = *puVar62;
                            if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                              uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                            }
                            if (uVar29 == uVar27) {
                              puVar60 = *(uint **)(puVar62 + 2);
                              if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                                puVar60 = puVar62;
                              }
                              puVar63 = puVar62;
                              if ((puVar60 == (uint *)"ReadoutTimeSec") ||
                                 (iVar28 = memcmp("ReadoutTimeSec",puVar60,(ulong)uVar27),
                                 iVar28 == 0)) break;
                            }
                            lVar58 = lVar58 + -0x30;
                            puVar62 = puVar62 + 0xc;
                            puVar63 = puVar64 + uVar49 * 0xc;
                          } while (lVar58 != 0);
                        }
                        if (puVar63 == puVar64 + uVar49 * 0xc) {
                          *param_3 = '\x01';
                        }
                        else {
                          pdVar30 = (double *)(puVar63 + 6);
                        }
                      }
                      else {
                        *param_3 = '\x01';
                      }
                      uVar39 = *(ushort *)((long)pdVar30 + 0x16);
                      if ((uVar39 >> 9 & 1) == 0) {
                        if ((uVar39 >> 5 & 1) == 0) {
                          local_128 = 0.0;
                          *param_3 = '\x01';
                        }
                        else {
LAB_00f98858:
                          local_128 = (double)(long)(int)*(uint *)pdVar30;
                        }
                      }
                      else if (uVar39 == 0) {
                        local_128 = NAN;
                      }
                      else if ((uVar39 >> 9 & 1) == 0) {
                        if ((uVar39 >> 5 & 1) != 0) goto LAB_00f98858;
                        if ((uVar39 >> 6 & 1) == 0) {
                          if ((uVar39 >> 7 & 1) == 0) {
                            local_128 = (double)(ulong)*pdVar30;
                          }
                          else {
                            local_128 = (double)(long)*pdVar30;
                          }
                        }
                        else {
                          local_128 = (double)NEON_ucvtf((ulong)*(uint *)pdVar30);
                        }
                      }
                      else {
                        local_128 = *pdVar30;
                      }
                      pdVar30 = (double *)puVar68[0x1c];
                      if (pdVar30 < (double *)puVar68[0x1d]) {
                        *pdVar30 = local_128;
                        puVar68[0x1c] = pdVar30 + 1;
                      }
                      else {
                    /* try { // try from 00f988a8 to 00f988af has its CatchHandler @ 00f989e0 */
                        FUN_0075197c(puVar68 + 0x1b,&local_128);
                      }
                    }
                    if (((ulong)local_c0 & 1) != 0) {
                      free(local_b0);
                    }
                  }
                  else {
LAB_00f978e0:
                    *param_3 = '\x01';
LAB_00f978e8:
                    *param_3 = '\0';
                    *(undefined4 *)(puVar68 + 0x1a) = 0;
                  }
                    /* try { // try from 00f978f4 to 00f978fb has its CatchHandler @ 00f98a30 */
                  FUN_01912554(puVar68 + 0x1e,&local_e0);
                  if (*psVar48 == 3) {
                    /* try { // try from 00f9790c to 00f97aaf has its CatchHandler @ 00f98a20 */
                    uVar27 = __strlen_chk("SensorType",0xb);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
                    if (*(uint *)local_138 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar58 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)"SensorType") ||
                             (iVar28 = memcmp("SensorType",puVar60,(ulong)uVar27), iVar28 == 0))
                          break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f97a3c;
                    pdVar30 = (double *)(puVar63 + 6);
                  }
                  else {
LAB_00f97a3c:
                    *param_3 = '\x01';
                    pdVar30 = local_138;
                  }
                  if ((*(ushort *)((long)pdVar30 + 0x16) >> 10 & 1) == 0) {
                    *param_3 = '\x01';
                    local_c0 = (double *)0x0;
                    pdStack_b8 = (double *)0x0;
                    local_b0 = (char *)0x0;
                  }
                  else {
                    pdVar50 = (double *)pdVar30[1];
                    if ((*(ushort *)((long)pdVar30 + 0x16) & 0x1000) != 0) {
                      pdVar50 = pdVar30;
                    }
                    pdVar30 = (double *)strlen((char *)pdVar50);
                    if ((double *)0xffffffffffffffef < pdVar30) {
                    /* try { // try from 00f989bc to 00f989c3 has its CatchHandler @ 00f98a18 */
                    /* WARNING: Subroutine does not return */
                      FUN_0191156c(&local_c0);
                    }
                    if (&DAT_00000016 < pdVar30) {
                      puVar66 = (undefined8 *)
                                FUN_0068b3fc((ulong)(pdVar30 + 2) & 0xfffffffffffffff0);
                      local_c0 = (double *)((ulong)(pdVar30 + 2) & 0xfffffffffffffff0 | 1);
                      pdStack_b8 = pdVar30;
                      local_b0 = (char *)puVar66;
LAB_00f97ac0:
                      memcpy(puVar66,pdVar50,(size_t)pdVar30);
                    }
                    else {
                      local_c0 = (double *)CONCAT71(local_c0._1_7_,(char)((int)pdVar30 << 1));
                      puVar66 = puVar57;
                      if (pdVar30 != (double *)0x0) goto LAB_00f97ac0;
                    }
                    *(undefined1 *)((long)puVar66 + (long)pdVar30) = 0;
                  }
                  if ((*(byte *)(puVar68 + 0x21) & 1) != 0) {
                    free((void *)puVar68[0x23]);
                  }
                  puVar68[0x23] = local_b0;
                  puVar68[0x22] = pdStack_b8;
                  puVar68[0x21] = local_c0;
                  if (*psVar48 == 3) {
                    /* try { // try from 00f97b08 to 00f97b17 has its CatchHandler @ 00f98a14 */
                    uVar27 = __strlen_chk("HorizontalFlip",0xf);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
                    if (*(uint *)local_138 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar58 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)"HorizontalFlip") ||
                             (iVar28 = memcmp("HorizontalFlip",puVar60,(ulong)uVar27), iVar28 == 0))
                          break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f97bec;
                    if (*param_3 != '\0') goto LAB_00f97bf4;
                    uVar39 = *(ushort *)((long)puVar63 + 0x2e);
                    bVar26 = (uVar39 >> 3 & 1) != 0;
                    if (!bVar26) {
                      *param_3 = '\x01';
                    }
                    *(bool *)(puVar68 + 0x2c) = bVar26 && uVar39 == 10;
                    if (*psVar48 == 3) goto LAB_00f97c0c;
LAB_00f97da4:
                    *param_3 = '\x01';
LAB_00f97dac:
                    *param_3 = '\0';
                    *(undefined1 *)((long)puVar68 + 0x161) = 0;
                  }
                  else {
LAB_00f97bec:
                    *param_3 = '\x01';
LAB_00f97bf4:
                    *param_3 = '\0';
                    *(undefined1 *)(puVar68 + 0x2c) = 0;
                    if (*psVar48 != 3) goto LAB_00f97da4;
LAB_00f97c0c:
                    /* try { // try from 00f97c0c to 00f97dc3 has its CatchHandler @ 00f98a2c */
                    uVar27 = __strlen_chk("VerticalFlip",0xd);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = *(uint **)(lVar59 + uVar46 * 0x18 + 8);
                    if (*(uint *)local_138 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar58 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)"VerticalFlip") ||
                             (iVar28 = memcmp("VerticalFlip",puVar60,(ulong)uVar27), iVar28 == 0))
                          break;
                        }
                        lVar58 = lVar58 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar58 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f97da4;
                    if (*param_3 != '\0') goto LAB_00f97dac;
                    uVar39 = *(ushort *)((long)puVar63 + 0x2e);
                    bVar26 = (uVar39 >> 3 & 1) != 0;
                    if (!bVar26) {
                      *param_3 = '\x01';
                    }
                    *(bool *)((long)puVar68 + 0x161) = bVar26 && uVar39 == 10;
                  }
                  uVar27 = __strlen_chk("UnprojectedFovUnitPlane",0x18);
                  puVar66 = (undefined8 *)(lVar59 + uVar46 * 0x18 + 8);
                  puVar64 = (uint *)*puVar66;
                  uVar49 = (ulong)*(uint *)local_138;
                  if (*(uint *)local_138 == 0) {
                    uVar49 = 0;
                    puVar63 = puVar64;
                  }
                  else {
                    lVar59 = uVar49 * 0x30;
                    puVar62 = puVar64;
                    do {
                      uVar29 = *puVar62;
                      if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                        uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                      }
                      if (uVar29 == uVar27) {
                        puVar60 = *(uint **)(puVar62 + 2);
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          puVar60 = puVar62;
                        }
                        puVar63 = puVar62;
                        if ((puVar60 == (uint *)"UnprojectedFovUnitPlane") ||
                           (iVar28 = memcmp("UnprojectedFovUnitPlane",puVar60,(ulong)uVar27),
                           iVar28 == 0)) break;
                      }
                      lVar59 = lVar59 + -0x30;
                      puVar62 = puVar62 + 0xc;
                      puVar63 = puVar64 + uVar49 * 0xc;
                    } while (lVar59 != 0);
                  }
                  puVar61 = (undefined8 *)PTR_PTR_019a2ce8;
                  if (puVar63 == puVar64 + uVar49 * 0xc) {
                    bVar26 = false;
                  }
                  else {
                    if (*psVar48 == 3) {
                    /* try { // try from 00f97e94 to 00f97ea3 has its CatchHandler @ 00f98a38 */
                      uVar27 = __strlen_chk("UnprojectedFovUnitPlane",0x18);
                      puVar64 = (uint *)*puVar66;
                      uVar49 = (ulong)*(uint *)local_138;
                      if (*(uint *)local_138 == 0) {
                        uVar49 = 0;
                        puVar63 = puVar64;
                      }
                      else {
                        lVar59 = uVar49 * 0x30;
                        puVar62 = puVar64;
                        do {
                          uVar29 = *puVar62;
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                          }
                          if (uVar29 == uVar27) {
                            puVar60 = *(uint **)(puVar62 + 2);
                            if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                              puVar60 = puVar62;
                            }
                            puVar61 = (undefined8 *)PTR_PTR_019a2ce8;
                            puVar63 = puVar62;
                            if ((puVar60 == (uint *)"UnprojectedFovUnitPlane") ||
                               (iVar28 = memcmp("UnprojectedFovUnitPlane",puVar60,(ulong)uVar27),
                               puVar61 = (undefined8 *)PTR_PTR_019a2ce8, iVar28 == 0)) break;
                          }
                          lVar59 = lVar59 + -0x30;
                          puVar62 = puVar62 + 0xc;
                          puVar61 = (undefined8 *)PTR_PTR_019a2ce8;
                          puVar63 = puVar64 + uVar49 * 0xc;
                        } while (lVar59 != 0);
                      }
                      if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f97f78;
                      local_138 = (double *)(puVar63 + 6);
                      if (*param_3 != '\0') goto LAB_00f97f80;
                    }
                    else {
LAB_00f97f78:
                      *param_3 = '\x01';
LAB_00f97f80:
                      if ((*(byte *)(puVar61 + 2) & 0xf) != 0) {
                    /* try { // try from 00f97f90 to 00f97fa3 has its CatchHandler @ 00f98a10 */
                        thunk_FUN_01849690(1,*puVar61,puVar61[1],
                                           "Failed parsing UnprojectedFovUnitPlane.",0x27);
                      }
                    }
                    /* try { // try from 00f97fa4 to 00f9806f has its CatchHandler @ 00f98a38 */
                    uVar27 = __strlen_chk(&DAT_00371fc9,2);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = (uint *)local_138[1];
                    if (*(uint *)local_138 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar59 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)&DAT_00371fc9) ||
                             (iVar28 = memcmp(&DAT_00371fc9,puVar60,(ulong)uVar27), iVar28 == 0))
                          break;
                        }
                        lVar59 = lVar59 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar59 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) {
LAB_00f9894c:
                    /* try { // try from 00f9894c to 00f98967 has its CatchHandler @ 00f98ffc */
                    /* WARNING: Subroutine does not return */
                      FUN_0069f0f8(1,
                                   "unprojectedFovInfoNode.HasMember(\"x\") && unprojectedFovInfoNode.HasMember(\"y\")"
                                   ,&DAT_0040e0d9,0);
                    }
                    uVar27 = __strlen_chk(&DAT_00370910,2);
                    uVar49 = (ulong)*(uint *)local_138;
                    puVar64 = (uint *)local_138[1];
                    if (*(uint *)local_138 == 0) {
                      uVar49 = 0;
                      puVar63 = puVar64;
                    }
                    else {
                      lVar59 = uVar49 * 0x30;
                      puVar62 = puVar64;
                      do {
                        uVar29 = *puVar62;
                        if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                          uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                        }
                        if (uVar29 == uVar27) {
                          puVar60 = *(uint **)(puVar62 + 2);
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            puVar60 = puVar62;
                          }
                          puVar63 = puVar62;
                          if ((puVar60 == (uint *)&DAT_00370910) ||
                             (iVar28 = memcmp(&DAT_00370910,puVar60,(ulong)uVar27), iVar28 == 0))
                          break;
                        }
                        lVar59 = lVar59 + -0x30;
                        puVar62 = puVar62 + 0xc;
                        puVar63 = puVar64 + uVar49 * 0xc;
                      } while (lVar59 != 0);
                    }
                    if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f9894c;
                    if (*(short *)((long)local_138 + 0x16) == 3) {
                    /* try { // try from 00f98130 to 00f9813f has its CatchHandler @ 00f98a04 */
                      uVar27 = __strlen_chk(&DAT_00371fc9,2);
                      uVar49 = (ulong)*(uint *)local_138;
                      puVar64 = (uint *)local_138[1];
                      if (*(uint *)local_138 == 0) {
                        uVar49 = 0;
                        puVar63 = puVar64;
                      }
                      else {
                        lVar59 = uVar49 * 0x30;
                        puVar62 = puVar64;
                        do {
                          uVar29 = *puVar62;
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                          }
                          if (uVar29 == uVar27) {
                            puVar60 = *(uint **)(puVar62 + 2);
                            if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                              puVar60 = puVar62;
                            }
                            puVar63 = puVar62;
                            if ((puVar60 == (uint *)&DAT_00371fc9) ||
                               (iVar28 = memcmp(&DAT_00371fc9,puVar60,(ulong)uVar27), iVar28 == 0))
                            break;
                          }
                          lVar59 = lVar59 + -0x30;
                          puVar62 = puVar62 + 0xc;
                          puVar63 = puVar64 + uVar49 * 0xc;
                        } while (lVar59 != 0);
                      }
                      if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f98200;
                      pdVar30 = (double *)(puVar63 + 6);
                      if (*param_3 != '\0') goto LAB_00f9820c;
                    }
                    else {
LAB_00f98200:
                      *param_3 = '\x01';
                      pdVar30 = local_138;
LAB_00f9820c:
                      if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f98224 to 00f98237 has its CatchHandler @ 00f98a08 */
                        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                           *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                           "Failed parsing UnprojectedFovUnitPlane::x.",0x2a);
                      }
                    }
                    if (*(short *)((long)local_138 + 0x16) == 3) {
                    /* try { // try from 00f98248 to 00f98257 has its CatchHandler @ 00f98a00 */
                      uVar27 = __strlen_chk(&DAT_00370910,2);
                      uVar49 = (ulong)*(uint *)local_138;
                      puVar64 = (uint *)local_138[1];
                      if (*(uint *)local_138 == 0) {
                        uVar49 = 0;
                        puVar63 = puVar64;
                      }
                      else {
                        lVar59 = uVar49 * 0x30;
                        puVar62 = puVar64;
                        do {
                          uVar29 = *puVar62;
                          if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                            uVar29 = 0x15 - (int)*(char *)((long)puVar62 + 0x15);
                          }
                          if (uVar29 == uVar27) {
                            puVar60 = *(uint **)(puVar62 + 2);
                            if ((*(ushort *)((long)puVar62 + 0x16) & 0x1000) != 0) {
                              puVar60 = puVar62;
                            }
                            puVar63 = puVar62;
                            if ((puVar60 == (uint *)&DAT_00370910) ||
                               (iVar28 = memcmp(&DAT_00370910,puVar60,(ulong)uVar27), iVar28 == 0))
                            break;
                          }
                          lVar59 = lVar59 + -0x30;
                          puVar62 = puVar62 + 0xc;
                          puVar63 = puVar64 + uVar49 * 0xc;
                        } while (lVar59 != 0);
                      }
                      if (puVar63 == puVar64 + uVar49 * 0xc) goto LAB_00f9831c;
                      local_138 = (double *)(puVar63 + 6);
                      if (*param_3 != '\0') goto LAB_00f98324;
                    }
                    else {
LAB_00f9831c:
                      *param_3 = '\x01';
LAB_00f98324:
                      if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f9833c to 00f9834f has its CatchHandler @ 00f98a0c */
                        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                           *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                           "Failed parsing UnprojectedFovUnitPlane::y.",0x2a);
                      }
                    }
                    uVar27 = *(uint *)pdVar30;
                    if (uVar27 != *(uint *)local_138) {
                      local_c0 = (double *)0x3d1085;
                      local_b0 = "unprojectedFovYNode.Size()";
                    /* try { // try from 00f98988 to 00f989a3 has its CatchHandler @ 00f98fd8 */
                      pdStack_b8 = (double *)(ulong)uVar27;
                      local_a8 = (ulong)*(uint *)local_138;
                    /* WARNING: Subroutine does not return */
                      FUN_006ee780("unprojectedFovXNode.Size() == unprojectedFovYNode.Size()",
                                   &local_c0,&DAT_0040e0d9,0);
                    }
                    if (uVar27 == 0) {
                      bVar26 = false;
                    }
                    else {
                      lVar59 = 0;
                      uVar49 = 0;
                      do {
                        dVar44 = pdVar30[1];
                        uVar39 = *(ushort *)((long)dVar44 + lVar59 + 0x16);
                        if ((uVar39 >> 9 & 1) == 0) {
                          if ((uVar39 >> 5 & 1) == 0) {
                            local_c0 = (double *)0x0;
                            *param_3 = '\x01';
                          }
                          else {
LAB_00f983e0:
                            local_c0 = (double *)(double)(long)*(int *)((long)dVar44 + lVar59);
                          }
                        }
                        else if (uVar39 == 0) {
                          local_c0 = (double *)0x7ff8000000000000;
                        }
                        else if ((uVar39 >> 9 & 1) == 0) {
                          if ((uVar39 >> 5 & 1) != 0) goto LAB_00f983e0;
                          if ((uVar39 >> 6 & 1) == 0) {
                            if ((uVar39 >> 7 & 1) == 0) {
                              local_c0 = (double *)(double)*(ulong *)((long)dVar44 + lVar59);
                            }
                            else {
                              local_c0 = (double *)(double)(long)*(ulong *)((long)dVar44 + lVar59);
                            }
                          }
                          else {
                            local_c0 = (double *)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + lVar59))
                            ;
                          }
                        }
                        else {
                          local_c0 = *(double **)((long)dVar44 + lVar59);
                        }
                        pdVar50 = (double *)puVar68[0x2e];
                        if (pdVar50 < (double *)puVar68[0x2f]) {
                          *pdVar50 = (double)local_c0;
                          puVar68[0x2e] = pdVar50 + 1;
                        }
                        else {
                    /* try { // try from 00f9841c to 00f98427 has its CatchHandler @ 00f98b1c */
                          FUN_0075197c(puVar68 + 0x2d,&local_c0);
                        }
                        dVar44 = local_138[1];
                        uVar39 = *(ushort *)((long)dVar44 + lVar59 + 0x16);
                        if ((uVar39 >> 9 & 1) == 0) {
                          if ((uVar39 >> 5 & 1) == 0) {
                            local_c0 = (double *)0x0;
                            *param_3 = '\x01';
                          }
                          else {
LAB_00f98470:
                            local_c0 = (double *)(double)(long)*(int *)((long)dVar44 + lVar59);
                          }
                        }
                        else if (uVar39 == 0) {
                          local_c0 = (double *)&DAT_7ff8000000000000;
                        }
                        else if ((uVar39 >> 9 & 1) == 0) {
                          if ((uVar39 >> 5 & 1) != 0) goto LAB_00f98470;
                          if ((uVar39 >> 6 & 1) == 0) {
                            if ((uVar39 >> 7 & 1) == 0) {
                              local_c0 = (double *)(double)*(ulong *)((long)dVar44 + lVar59);
                            }
                            else {
                              local_c0 = (double *)(double)(long)*(ulong *)((long)dVar44 + lVar59);
                            }
                          }
                          else {
                            local_c0 = (double *)NEON_ucvtf((ulong)*(uint *)((long)dVar44 + lVar59))
                            ;
                          }
                        }
                        else {
                          local_c0 = *(double **)((long)dVar44 + lVar59);
                        }
                        puVar66 = (undefined8 *)puVar68[0x31];
                        if (puVar66 < (undefined8 *)puVar68[0x32]) {
                          *puVar66 = local_c0;
                          puVar68[0x31] = puVar66 + 1;
                        }
                        else {
                    /* try { // try from 00f984a0 to 00f984ab has its CatchHandler @ 00f98b18 */
                          FUN_0075197c(puVar68 + 0x30,&local_c0);
                        }
                        uVar49 = uVar49 + 1;
                        bVar26 = false;
                        lVar59 = lVar59 + 0x18;
                      } while (uVar49 < *(uint *)pdVar30);
                    }
                  }
                }
              }
              else {
                if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f96dc0 to 00f96dd3 has its CatchHandler @ 00f98c08 */
                  thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                     *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                     "Distortion coefficients must be an array",0x28);
                }
LAB_00f972a4:
                bVar26 = true;
                *param_3 = '\x01';
              }
            }
            else {
LAB_00f96934:
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 9) {
                    /* try { // try from 00f96944 to 00f9695f has its CatchHandler @ 00f98ec8 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"Fisheye44",9);
                if (iVar28 == 0) {
                  iVar28 = 1;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 9) {
                    /* try { // try from 00f96984 to 00f9699f has its CatchHandler @ 00f98ebc */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"Fisheye62",9);
                if (iVar28 == 0) {
                  iVar28 = 2;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 0x16) {
                    /* try { // try from 00f969c4 to 00f969df has its CatchHandler @ 00f98c00 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"FisheyeRadTanThinPrism",0x16)
                ;
                if (iVar28 == 0) {
                  iVar28 = 4;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 6) {
                    /* try { // try from 00f96a04 to 00f96a1f has its CatchHandler @ 00f98b28 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"RadTan",6);
                if (iVar28 != 0) {
                  uVar29 = (byte)local_110 & 1;
                  sVar55 = (size_t)((byte)local_110 >> 1);
                  goto LAB_00f96a34;
                }
LAB_00f96c84:
                iVar28 = 6;
                goto LAB_00f96cd0;
              }
LAB_00f96a34:
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 0x10) {
                    /* try { // try from 00f96a44 to 00f96a5f has its CatchHandler @ 00f98b14 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"RadialTangential",0x10);
                if (iVar28 == 0) goto LAB_00f96c84;
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 8) {
                    /* try { // try from 00f96a84 to 00f96a9f has its CatchHandler @ 00f98a78 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"RadTan22",8);
                if (iVar28 == 0) {
                  iVar28 = 7;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 0xf) {
                    /* try { // try from 00f96ac4 to 00f96adf has its CatchHandler @ 00f98a64 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"KannalaBrandtK3",0xf);
                if (iVar28 == 0) {
                  iVar28 = 9;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 9) {
                    /* try { // try from 00f96b04 to 00f96b1f has its CatchHandler @ 00f98a58 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"StellaMMS",9);
                if (iVar28 == 0) {
                  iVar28 = 8;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 0xc) {
                    /* try { // try from 00f96b44 to 00f96b5f has its CatchHandler @ 00f98a50 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"BrownConrady",0xc);
                if (iVar28 == 0) {
                  iVar28 = 0xc;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 0xc) {
                    /* try { // try from 00f96b84 to 00f96b9f has its CatchHandler @ 00f98a44 */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"Fisheye62Lut",0xc);
                if (iVar28 == 0) {
                  iVar28 = 0xd;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_108;
              }
              if (sVar32 == 0xf) {
                    /* try { // try from 00f96bc4 to 00f96bdf has its CatchHandler @ 00f98a3c */
                iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"FisheyeCubicRD4",0xf);
                if (iVar28 == 0) {
                  iVar28 = 5;
                  goto LAB_00f96cd0;
                }
                uVar29 = (byte)local_110 & 1;
                sVar55 = (size_t)((byte)local_110 >> 1);
              }
              if (uVar29 != 0) {
                sVar55 = local_108;
              }
                    /* try { // try from 00f96c04 to 00f96c1f has its CatchHandler @ 00f98a28 */
              if ((sVar55 == 4) &&
                 (iVar28 = FUN_01912414(&local_110,0,0xffffffffffffffff,"None",4), iVar28 == 0)) {
                iVar28 = 0xe;
                goto LAB_00f96cd0;
              }
              if (*param_3 == '\0') {
                if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                  pvVar33 = pvVar42;
                  sVar32 = local_110 >> 1 & 0x7f;
                  if ((local_110 & 1) != 0) {
                    pvVar33 = local_100;
                    sVar32 = local_108;
                  }
                    /* try { // try from 00f96c5c to 00f96c6f has its CatchHandler @ 00f98a1c */
                  FUN_0069cf20(PTR_PTR_019a2ce8,1,"Unknown camera distortion model: \'{}\'",0x25,
                               pvVar33,sVar32);
                }
                goto LAB_00f972a4;
              }
LAB_00f9871c:
              bVar26 = true;
            }
LAB_00f972ac:
            if ((local_110 & 1) != 0) {
              free(local_100);
            }
          }
          else {
LAB_00f94af4:
            sVar32 = sVar55;
            if (uVar29 != 0) {
              sVar32 = local_f0;
            }
            if (sVar32 == 0x2b) {
                    /* try { // try from 00f94b04 to 00f94b1f has its CatchHandler @ 00f98f38 */
              iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,
                                    "PinholeSymmetricLinearTemperatureDependence",0x2b);
              if (iVar28 == 0) {
                if ((*(short *)((long)pdVar56 + 0x16) != 4) || (*(uint *)pdVar56 != 3)) {
                  if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f94d30 to 00f94d43 has its CatchHandler @ 00f98c04 */
                    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                       *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                       "PinholeSymmetricLinearTemperatureDependence model must be an array with 3 values"
                                       ,0x50);
                  }
                  goto LAB_00f95088;
                }
                if ((param_4 & 1) == 0) goto LAB_00f951d8;
                *(undefined4 *)(puVar68 + 6) = 5;
                uVar27 = *(uint *)pdVar56;
                goto joined_r0x00f94d10;
              }
              uVar29 = (byte)local_f8 & 1;
              sVar55 = (size_t)((byte)local_f8 >> 1);
            }
            sVar32 = sVar55;
            if (uVar29 != 0) {
              sVar32 = local_f0;
            }
            if (sVar32 == 7) {
                    /* try { // try from 00f94b44 to 00f94b5f has its CatchHandler @ 00f98f34 */
              iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,"Pinhole",7);
              if (iVar28 == 0) {
                if ((*(short *)((long)pdVar56 + 0x16) != 4) || (*(uint *)pdVar56 != 4)) {
                  if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f94d8c to 00f94d9f has its CatchHandler @ 00f98b84 */
                    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                       *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                       "Pinhole model must be an array with 4 values",0x2c);
                  }
                  goto LAB_00f95088;
                }
                *(undefined4 *)(puVar68 + 6) = 0;
                uVar27 = *(uint *)pdVar56;
                goto joined_r0x00f94d10;
              }
              uVar29 = (byte)local_f8 & 1;
              sVar55 = (size_t)((byte)local_f8 >> 1);
            }
            sVar32 = sVar55;
            if (uVar29 != 0) {
              sVar32 = local_f0;
            }
            if (sVar32 == 0xf) {
                    /* try { // try from 00f94b84 to 00f94b9f has its CatchHandler @ 00f98f30 */
              iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,"PinholeWithSkew",0xf);
              if (iVar28 == 0) {
                if ((*(short *)((long)pdVar56 + 0x16) != 4) || (*(uint *)pdVar56 != 5)) {
                  if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f95074 to 00f95087 has its CatchHandler @ 00f98b20 */
                    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                       *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                       "PinholeWithSkew model must be an array with 5 values",0x34);
                  }
                  goto LAB_00f95088;
                }
                *(undefined4 *)(puVar68 + 6) = 1;
                uVar27 = *(uint *)pdVar56;
                goto joined_r0x00f94d10;
              }
              uVar29 = (byte)local_f8 & 1;
              sVar55 = (size_t)((byte)local_f8 >> 1);
            }
            sVar32 = sVar55;
            if (uVar29 != 0) {
              sVar32 = local_f0;
            }
            if (sVar32 == 3) {
                    /* try { // try from 00f94bc4 to 00f94bdf has its CatchHandler @ 00f98f1c */
              iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,&DAT_003b17cd,3);
              if (iVar28 != 0) {
                uVar29 = (byte)local_f8 & 1;
                sVar55 = (size_t)((byte)local_f8 >> 1);
                goto LAB_00f94bf4;
              }
              *(undefined4 *)(puVar68 + 6) = 6;
              local_110 = local_110 & 0xffffffffffffff00;
              puVar61 = puVar68 + 7;
              puVar68[8] = *puVar61;
              local_a8 = CONCAT44(local_a8._4_4_,0x1b);
              local_a0 = 0x4402;
              local_c0 = (double *)CONCAT53(local_c0._3_5_,0x4e02);
              uStack_9e = 0;
              local_88 = 0x1a;
                    /* try { // try from 00f94e2c to 00f94e33 has its CatchHandler @ 00f98e2c */
              pbVar31 = (byte *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f94e38 to 00f94e43 has its CatchHandler @ 00f98e0c */
              FUN_01911874(pbVar31,&local_c0);
              puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              *(undefined4 *)(pbVar31 + 0x18) = (undefined4)local_a8;
                    /* try { // try from 00f94e58 to 00f94e5f has its CatchHandler @ 00f98dd4 */
              FUN_01911874(pbVar31 + 0x20,&local_a0);
              *(undefined4 *)(pbVar31 + 0x38) = local_88;
              if ((local_a0 & 1) != 0) {
                free(local_90);
              }
              if (((ulong)local_c0 & 1) != 0) {
                free(local_b0);
              }
              local_a0 = CONCAT11(local_a0._1_1_,0xc);
              local_c0 = (double *)CONCAT26(local_c0._6_2_,0x6e61656d08);
              local_a8 = CONCAT44(local_a8._4_4_,2);
              local_9b = 0x6461;
              local_99 = 0;
              local_88 = 2;
                    /* try { // try from 00f94ed4 to 00f94edb has its CatchHandler @ 00f98c1c */
              __ptr_00 = (byte *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f94ee0 to 00f94eeb has its CatchHandler @ 00f98e90 */
              FUN_01911874(__ptr_00,&local_c0);
              *(undefined4 *)(__ptr_00 + 0x18) = (undefined4)local_a8;
                    /* try { // try from 00f94ef8 to 00f94eff has its CatchHandler @ 00f98e50 */
              FUN_01911874(__ptr_00 + 0x20,&local_a0);
              *(undefined4 *)(__ptr_00 + 0x38) = local_88;
              if ((local_a0 & 1) != 0) {
                free(local_90);
              }
              if (((ulong)local_c0 & 1) != 0) {
                free(local_b0);
              }
              local_a0 = CONCAT11(local_a0._1_1_,0xc);
              local_c0 = (double *)CONCAT26(local_c0._6_2_,0x6e61656d08);
              local_a8 = CONCAT44(local_a8._4_4_,3);
              local_9b = 0x6461;
              local_99 = 0;
              local_88 = 3;
                    /* try { // try from 00f94f74 to 00f94f7b has its CatchHandler @ 00f98da0 */
              __ptr_01 = (byte *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f94f80 to 00f94f8b has its CatchHandler @ 00f98d80 */
              FUN_01911874(__ptr_01,&local_c0);
              *(undefined4 *)(__ptr_01 + 0x18) = (undefined4)local_a8;
                    /* try { // try from 00f94f98 to 00f94f9f has its CatchHandler @ 00f98c24 */
              FUN_01911874(__ptr_01 + 0x20,&local_a0);
              *(undefined4 *)(__ptr_01 + 0x38) = local_88;
              pdVar30 = pdVar56;
              if ((local_a0 & 1) == 0) {
                if (((ulong)local_c0 & 1) != 0) goto LAB_00f953a8;
LAB_00f94fb8:
                if (*(short *)((long)pdVar56 + 0x16) != 3) goto LAB_00f953c0;
LAB_00f94fc8:
                    /* try { // try from 00f94fc8 to 00f94fd7 has its CatchHandler @ 00f98ae8 */
                uVar27 = __strlen_chk("forward",8);
                uVar49 = (ulong)*(uint *)pdVar56;
                puVar64 = (uint *)pdVar56[1];
                if (*(uint *)pdVar56 == 0) {
LAB_00f9550c:
                  local_110 = CONCAT71(local_110._1_7_,1);
                }
                else {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)0x3a54de) ||
                         (iVar28 = memcmp("forward",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f9550c;
                  pdVar30 = (double *)(puVar60 + 6);
                }
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                if (*(short *)((long)pdVar30 + 0x16) == 3) goto LAB_00f953d8;
LAB_00f95580:
                local_110 = CONCAT71(local_110._1_7_,1);
                pdVar50 = pdVar30;
              }
              else {
                free(local_90);
                if (((ulong)local_c0 & 1) == 0) goto LAB_00f94fb8;
LAB_00f953a8:
                free(local_b0);
                if (*(short *)((long)pdVar56 + 0x16) == 3) goto LAB_00f94fc8;
LAB_00f953c0:
                local_110 = CONCAT71(local_110._1_7_,1);
                if (*(short *)((long)pdVar56 + 0x16) != 3) goto LAB_00f95580;
LAB_00f953d8:
                    /* try { // try from 00f953d8 to 00f953e7 has its CatchHandler @ 00f98aa0 */
                uVar27 = __strlen_chk("u",2);
                uVar49 = (ulong)*(uint *)pdVar30;
                puVar64 = (uint *)pdVar30[1];
                if (*(uint *)pdVar30 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)0x372c8c) ||
                         (iVar28 = memcmp("u",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar50 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f955c4;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                pdVar50 = pdVar30;
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
LAB_00f955c4:
              pbVar1 = pbVar31 + 0x40;
                    /* try { // try from 00f955c8 to 00f955db has its CatchHandler @ 00f98e04 */
              FUN_00f9d468(&local_c0,pdVar50,pbVar31,pbVar1,&local_110);
              pdVar4 = pdStack_b8;
              pdVar50 = local_c0;
              pdVar34 = pdVar30;
              if (*(short *)((long)pdVar30 + 0x16) == 3) {
                    /* try { // try from 00f955f8 to 00f95607 has its CatchHandler @ 00f98ac8 */
                uVar27 = __strlen_chk(&DAT_003725ad,2);
                uVar49 = (ulong)*(uint *)pdVar30;
                puVar64 = (uint *)pdVar30[1];
                if (*(uint *)pdVar30 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)&DAT_003725ad) ||
                         (iVar28 = memcmp(&DAT_003725ad,puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar34 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f956f8;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
              }
LAB_00f956f8:
                    /* try { // try from 00f956f8 to 00f9570b has its CatchHandler @ 00f98e80 */
              FUN_00f9d468(&local_c0,pdVar34,pbVar31,pbVar1,&local_110);
              pdVar21 = pdStack_b8;
              pdVar34 = local_c0;
              pdVar35 = pdVar30;
              if (*(short *)((long)pdVar30 + 0x16) == 3) {
                    /* try { // try from 00f95728 to 00f95737 has its CatchHandler @ 00f98af0 */
                uVar27 = __strlen_chk("img_scaling",0xc);
                uVar49 = (ulong)*(uint *)pdVar30;
                puVar64 = (uint *)pdVar30[1];
                if (*(uint *)pdVar30 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)"img_scaling") ||
                         (iVar28 = memcmp("img_scaling",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar35 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f95828;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
              }
LAB_00f95828:
                    /* try { // try from 00f9582c to 00f9583f has its CatchHandler @ 00f98d70 */
              FUN_00f9d468(&local_c0,pdVar35,__ptr_00,__ptr_00 + 0x40,&local_110);
              pdVar22 = pdStack_b8;
              pdVar35 = local_c0;
              if (*(short *)((long)pdVar30 + 0x16) == 3) {
                    /* try { // try from 00f9585c to 00f9586b has its CatchHandler @ 00f98a80 */
                uVar27 = __strlen_chk("obj_scaling",0xc);
                uVar49 = (ulong)*(uint *)pdVar30;
                puVar64 = (uint *)pdVar30[1];
                if (*(uint *)pdVar30 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)"obj_scaling") ||
                         (iVar28 = memcmp("obj_scaling",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar30 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f95954;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
              }
LAB_00f95954:
                    /* try { // try from 00f95958 to 00f9596f has its CatchHandler @ 00f98db4 */
              FUN_00f9d468(&local_c0,pdVar30,__ptr_01,__ptr_01 + 0x40,&local_110);
              pdVar23 = pdStack_b8;
              pdVar30 = local_c0;
              if (*(short *)((long)pdVar56 + 0x16) == 3) {
                    /* try { // try from 00f9598c to 00f9599b has its CatchHandler @ 00f98aa8 */
                uVar27 = __strlen_chk("backward",9);
                uVar49 = (ulong)*(uint *)pdVar56;
                puVar64 = (uint *)pdVar56[1];
                if (*(uint *)pdVar56 == 0) {
LAB_00f95ae0:
                  local_110 = CONCAT71(local_110._1_7_,1);
                }
                else {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)0x3a6136) ||
                         (iVar28 = memcmp("backward",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 == puVar64 + uVar49 * 0xc) goto LAB_00f95ae0;
                  pdVar56 = (double *)(puVar60 + 6);
                }
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                if (*(short *)((long)pdVar56 + 0x16) == 3) goto LAB_00f95a34;
LAB_00f95b54:
                local_110 = CONCAT71(local_110._1_7_,1);
                pdVar36 = pdVar56;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
                if (*(short *)((long)pdVar56 + 0x16) != 3) goto LAB_00f95b54;
LAB_00f95a34:
                    /* try { // try from 00f95a34 to 00f95a43 has its CatchHandler @ 00f98b00 */
                uVar27 = __strlen_chk(&DAT_00371fc9,2);
                uVar49 = (ulong)*(uint *)pdVar56;
                puVar64 = (uint *)pdVar56[1];
                if (*(uint *)pdVar56 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)&DAT_00371fc9) ||
                         (iVar28 = memcmp(&DAT_00371fc9,puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar36 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f95b98;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                pdVar36 = pdVar56;
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
LAB_00f95b98:
                    /* try { // try from 00f95b98 to 00f95bab has its CatchHandler @ 00f98c0c */
              FUN_00f9d468(&local_c0,pdVar36,pbVar31,pbVar1,&local_110);
              pdVar24 = pdStack_b8;
              pdVar36 = local_c0;
              pdVar37 = pdVar56;
              if (*(short *)((long)pdVar56 + 0x16) == 3) {
                    /* try { // try from 00f95bc8 to 00f95bd7 has its CatchHandler @ 00f98a90 */
                uVar27 = __strlen_chk(&DAT_00370910,2);
                uVar49 = (ulong)*(uint *)pdVar56;
                puVar64 = (uint *)pdVar56[1];
                if (*(uint *)pdVar56 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)&DAT_00370910) ||
                         (iVar28 = memcmp(&DAT_00370910,puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar37 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f95cc8;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
              }
LAB_00f95cc8:
                    /* try { // try from 00f95cc8 to 00f95cdb has its CatchHandler @ 00f98dc4 */
              FUN_00f9d468(&local_c0,pdVar37,pbVar31,pbVar1,&local_110);
              pdVar25 = pdStack_b8;
              pdVar37 = local_c0;
              pdVar38 = pdVar56;
              if (*(short *)((long)pdVar56 + 0x16) == 3) {
                    /* try { // try from 00f95cf8 to 00f95d07 has its CatchHandler @ 00f98ab8 */
                uVar27 = __strlen_chk("img_scaling",0xc);
                uVar49 = (ulong)*(uint *)pdVar56;
                puVar64 = (uint *)pdVar56[1];
                if (*(uint *)pdVar56 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)"img_scaling") ||
                         (iVar28 = memcmp("img_scaling",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar38 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f95df4;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
              }
LAB_00f95df4:
                    /* try { // try from 00f95df4 to 00f95e07 has its CatchHandler @ 00f98e40 */
              FUN_00f9d468(&local_c0,pdVar38,__ptr_00,__ptr_00 + 0x40,&local_110);
              pdVar11 = pdStack_b8;
              pdVar38 = local_c0;
              if (*(short *)((long)pdVar56 + 0x16) == 3) {
                    /* try { // try from 00f95e1c to 00f95e2b has its CatchHandler @ 00f98ad8 */
                uVar27 = __strlen_chk("obj_scaling",0xc);
                uVar49 = (ulong)*(uint *)pdVar56;
                puVar64 = (uint *)pdVar56[1];
                if (*(uint *)pdVar56 != 0) {
                  lVar58 = uVar49 * 0x30;
                  puVar63 = puVar64;
                  do {
                    uVar29 = *puVar63;
                    if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                      uVar29 = 0x15 - (int)*(char *)((long)puVar63 + 0x15);
                    }
                    if (uVar29 == uVar27) {
                      puVar62 = *(uint **)(puVar63 + 2);
                      if ((*(ushort *)((long)puVar63 + 0x16) & 0x1000) != 0) {
                        puVar62 = puVar63;
                      }
                      puVar60 = puVar63;
                      if ((puVar62 == (uint *)"obj_scaling") ||
                         (iVar28 = memcmp("obj_scaling",puVar62,(ulong)uVar27), iVar28 == 0)) break;
                    }
                    lVar58 = lVar58 + -0x30;
                    puVar63 = puVar63 + 0xc;
                    puVar60 = puVar64 + uVar49 * 0xc;
                  } while (lVar58 != 0);
                  if (puVar60 != puVar64 + uVar49 * 0xc) {
                    pdVar56 = (double *)(puVar60 + 6);
                    puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
                    goto LAB_00f95f14;
                  }
                }
                local_110 = CONCAT71(local_110._1_7_,1);
                puVar66 = (undefined8 *)PTR_PTR_019a2ce8;
              }
              else {
                local_110 = CONCAT71(local_110._1_7_,1);
              }
LAB_00f95f14:
                    /* try { // try from 00f95f14 to 00f95f2b has its CatchHandler @ 00f98c54 */
              FUN_00f9d468(&local_c0,pdVar56,__ptr_01,__ptr_01 + 0x40,&local_110);
              __ptr = local_c0;
              pdVar56 = pdVar35;
              pdVar10 = pdVar38;
              if ((long)pdVar22 - (long)pdVar35 == (long)pdVar11 - (long)pdVar38) {
                for (; pdVar56 != pdVar22; pdVar56 = pdVar56 + 1) {
                  if (2.220446049250313e-16 <= ABS(*pdVar56 - *pdVar10)) goto LAB_00f96084;
                  pdVar10 = pdVar10 + 1;
                }
                pdVar56 = pdVar30;
                pdVar11 = local_c0;
                if ((long)pdVar23 - (long)pdVar30 != (long)pdStack_b8 - (long)local_c0) {
LAB_00f960ac:
                  if ((*(byte *)(puVar66 + 2) & 0xf) != 0) {
                    /* try { // try from 00f960bc to 00f960cf has its CatchHandler @ 00f98a34 */
                    thunk_FUN_01849690(1,*puVar66,puVar66[1],
                                       "The object scaling parameters missmatch between the forward and backward projections!"
                                       ,0x55);
                  }
                  goto LAB_00f960d0;
                }
                for (; pdVar56 != pdVar23; pdVar56 = pdVar56 + 1) {
                  if (2.220446049250313e-16 <= ABS(*pdVar56 - *pdVar11)) goto LAB_00f960ac;
                  pdVar11 = pdVar11 + 1;
                }
                    /* try { // try from 00f96000 to 00f96073 has its CatchHandler @ 00f98b2c */
                FUN_00f4f754(puVar61,puVar68[8],pdVar50,pdVar4);
                FUN_00f4f754(puVar61,puVar68[8],pdVar34,pdVar21);
                FUN_00f4f754(puVar61,puVar68[8],pdVar36,pdVar24);
                FUN_00f4f754(puVar61,puVar68[8],pdVar37,pdVar25);
                FUN_00f4f754(puVar61,puVar68[8],pdVar35,pdVar22);
                FUN_00f4f754(puVar61,puVar68[8],pdVar30,pdVar23);
                bVar26 = (byte)local_110 == '\0';
              }
              else {
LAB_00f96084:
                if ((*(byte *)(puVar66 + 2) & 0xf) != 0) {
                    /* try { // try from 00f96094 to 00f960a7 has its CatchHandler @ 00f98a74 */
                  thunk_FUN_01849690(1,*puVar66,puVar66[1],
                                     "The image scaling parameters missmatch between the forward and backward projections!"
                                     ,0x54);
                }
LAB_00f960d0:
                bVar26 = false;
              }
              if (__ptr != (double *)0x0) {
                free(__ptr);
              }
              if (pdVar38 != (double *)0x0) {
                free(pdVar38);
              }
              if (pdVar37 != (double *)0x0) {
                free(pdVar37);
              }
              if (pdVar36 != (double *)0x0) {
                free(pdVar36);
              }
              if (pdVar30 != (double *)0x0) {
                free(pdVar30);
              }
              if (pdVar35 != (double *)0x0) {
                free(pdVar35);
              }
              if (pdVar34 != (double *)0x0) {
                free(pdVar34);
              }
              if (pdVar50 != (double *)0x0) {
                free(pdVar50);
              }
              if ((__ptr_01[0x20] & 1) == 0) {
                if ((*__ptr_01 & 1) != 0) goto LAB_00f961a0;
LAB_00f96150:
                free(__ptr_01);
                if ((__ptr_00[0x20] & 1) != 0) goto LAB_00f961b8;
LAB_00f96160:
                if ((*__ptr_00 & 1) != 0) goto LAB_00f961c8;
LAB_00f96168:
                free(__ptr_00);
                if ((pbVar31[0x20] & 1) != 0) goto LAB_00f961e0;
LAB_00f96178:
                if ((*pbVar31 & 1) != 0) goto LAB_00f961f0;
LAB_00f96180:
                free(pbVar31);
                if (!bVar26) goto LAB_00f96204;
                goto LAB_00f96550;
              }
              free(*(void **)(__ptr_01 + 0x30));
              if ((*__ptr_01 & 1) == 0) goto LAB_00f96150;
LAB_00f961a0:
              free(*(void **)(__ptr_01 + 0x10));
              free(__ptr_01);
              if ((__ptr_00[0x20] & 1) == 0) goto LAB_00f96160;
LAB_00f961b8:
              free(*(void **)(__ptr_00 + 0x30));
              if ((*__ptr_00 & 1) == 0) goto LAB_00f96168;
LAB_00f961c8:
              free(*(void **)(__ptr_00 + 0x10));
              free(__ptr_00);
              if ((pbVar31[0x20] & 1) == 0) goto LAB_00f96178;
LAB_00f961e0:
              free(*(void **)(pbVar31 + 0x30));
              if ((*pbVar31 & 1) == 0) goto LAB_00f96180;
LAB_00f961f0:
              free(*(void **)(pbVar31 + 0x10));
              free(pbVar31);
              if (bVar26) goto LAB_00f96550;
LAB_00f96204:
              if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f9621c to 00f9622f has its CatchHandler @ 00f98a5c */
                thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                   *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                                   "Could not parse RFM model from JSON",0x23);
              }
LAB_00f96230:
              bVar26 = true;
              *param_3 = '\x01';
            }
            else {
LAB_00f94bf4:
              sVar32 = sVar55;
              if (uVar29 != 0) {
                sVar32 = local_f0;
              }
              if (sVar32 == 0xc) {
                    /* try { // try from 00f94c04 to 00f94c1f has its CatchHandler @ 00f98f14 */
                iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,"Polynomial2d",0xc);
                if (iVar28 == 0) {
                  *(undefined4 *)(puVar68 + 6) = 7;
                  local_110 = local_110 & 0xffffffffffffff00;
                  puVar66 = puVar68 + 7;
                  uVar9 = CONCAT53(s_normalization_0038fa94._8_5_,s_normalization_0038fa94._5_3_);
                  puVar68[8] = *puVar66;
                  uVar8 = CONCAT35(s_normalization_0038fa94._5_3_,s_normalization_0038fa94._0_5_);
                  local_c0 = (double *)CONCAT71(local_c0._1_7_,0x1a);
                  *(undefined8 *)((long)puVar57 + 5) = uVar9;
                  *puVar57 = uVar8;
                  local_a8 = CONCAT44(local_a8._4_4_,4);
                  local_a0 = 0x7802;
                  pdStack_b8._0_7_ = (uint7)(uint6)pdStack_b8;
                  uStack_9e = 0;
                  local_88 = 100;
                  local_80 = 0x7902;
                  local_7e = 0;
                  local_68 = 100;
                    /* try { // try from 00f95100 to 00f95107 has its CatchHandler @ 00f98bf8 */
                  pbVar31 = (byte *)FUN_0068b3fc(0x60);
                    /* try { // try from 00f9510c to 00f95113 has its CatchHandler @ 00f98bdc */
                  FUN_01911874(pbVar31,&local_c0);
                  *(undefined4 *)(pbVar31 + 0x18) = (undefined4)local_a8;
                    /* try { // try from 00f95120 to 00f95143 has its CatchHandler @ 00f98ee4 */
                  FUN_01911874(pbVar31 + 0x20,&local_a0);
                  *(undefined4 *)(pbVar31 + 0x38) = local_88;
                  FUN_01911874(pbVar31 + 0x40,&local_80);
                  *(undefined4 *)(pbVar31 + 0x58) = local_68;
                  if ((local_80 & 1) != 0) {
                    free(local_70);
                  }
                  if ((local_a0 & 1) != 0) {
                    free(local_90);
                  }
                  if (((ulong)local_c0 & 1) != 0) {
                    free(local_b0);
                  }
                    /* try { // try from 00f95170 to 00f95183 has its CatchHandler @ 00f98ba4 */
                  FUN_00f9d468(&local_c0,pdVar56,pbVar31,pbVar31 + 0x60,&local_110);
                  pvVar33 = (void *)*puVar66;
                  if (pvVar33 != (void *)0x0) {
                    puVar68[8] = pvVar33;
                    free(pvVar33);
                    *puVar66 = 0;
                    puVar68[8] = 0;
                    puVar68[9] = 0;
                  }
                  puVar68[8] = pdStack_b8;
                  puVar68[7] = local_c0;
                  puVar68[9] = local_b0;
                  cVar20 = (byte)local_110;
                  if ((pbVar31[0x40] & 1) == 0) {
                    if ((pbVar31[0x20] & 1) != 0) goto LAB_00f954a0;
LAB_00f951c0:
                    if ((*pbVar31 & 1) != 0) goto LAB_00f954b0;
LAB_00f951c8:
                    free(pbVar31);
                  }
                  else {
                    free(*(void **)(pbVar31 + 0x50));
                    if ((pbVar31[0x20] & 1) == 0) goto LAB_00f951c0;
LAB_00f954a0:
                    free(*(void **)(pbVar31 + 0x30));
                    if ((*pbVar31 & 1) == 0) goto LAB_00f951c8;
LAB_00f954b0:
                    free(*(void **)(pbVar31 + 0x10));
                    free(pbVar31);
                  }
                  if (cVar20 != '\0') {
                    if ((*(byte *)((long)PTR_PTR_019a2ce8 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00f954dc to 00f954ef has its CatchHandler @ 00f98a60 */
                      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                                         *(undefined8 *)((long)PTR_PTR_019a2ce8 + 8),
                                         "Could not parse Polynomial2d model from Json",0x2c);
                    }
                    goto LAB_00f96230;
                  }
                  goto LAB_00f96550;
                }
                uVar29 = (byte)local_f8 & 1;
                sVar55 = (size_t)((byte)local_f8 >> 1);
              }
              if (uVar29 != 0) {
                sVar55 = local_f0;
              }
                    /* try { // try from 00f94c44 to 00f94c5f has its CatchHandler @ 00f98f10 */
              if ((sVar55 == 9) &&
                 (iVar28 = FUN_01912414(&local_f8,0,0xffffffffffffffff,"Spherical",9), iVar28 == 0))
              {
                *(undefined4 *)(puVar68 + 6) = 8;
                uVar27 = *(uint *)pdVar56;
                goto joined_r0x00f94d10;
              }
              if (*param_3 == '\0') {
                if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                  pvVar33 = pvVar47;
                  sVar32 = local_f8 >> 1 & 0x7f;
                  if ((local_f8 & 1) != 0) {
                    pvVar33 = local_e8;
                    sVar32 = local_f0;
                  }
                    /* try { // try from 00f94dd4 to 00f94de7 has its CatchHandler @ 00f98b24 */
                  FUN_0069cf20(PTR_PTR_019a2ce8,1,"Unknown camera projection model: \'{}\'",0x25,
                               pvVar33,sVar32);
                }
                goto LAB_00f95088;
              }
              bVar26 = true;
            }
          }
LAB_00f972bc:
          if ((local_f8 & 1) != 0) {
            free(local_e8);
          }
        }
        if (((ulong)local_e0 & 1) != 0) {
          free(local_d0);
        }
      } while ((!bVar26) && (uVar46 = uVar46 + 1, uVar46 != uVar6));
    }
  }
  else {
    *param_3 = '\x01';
  }
  return;
}


// ==== 00f99050  FUN_00f99050  size=276

void FUN_00f99050(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  
  uVar6 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  FUN_01911874(param_1 + 2,param_2 + 2);
  puVar4 = param_1 + 6;
  *puVar4 = 0;
  param_1[5] = puVar4;
  param_1[7] = 0;
  plVar5 = (long *)param_2[5];
  while (plVar5 != param_2 + 6) {
                    /* try { // try from 00f990ac to 00f990bb has its CatchHandler @ 00f99210 */
    FUN_00f99aa4(param_1 + 5,puVar4,plVar5 + 4,plVar5 + 4);
    plVar2 = (long *)plVar5[1];
    if ((long *)plVar5[1] == (long *)0x0) {
      plVar2 = plVar5 + 2;
      bVar1 = *(long **)*plVar2 != plVar5;
      plVar5 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar5 = (long *)*plVar2;
        } while (*plVar5 != lVar3);
      }
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
                    /* try { // try from 00f9910c to 00f99113 has its CatchHandler @ 00f991f4 */
  FUN_00f99238(param_1 + 8,param_2 + 8);
  param_1[0x38] = param_2[0x38];
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
                    /* try { // try from 00f9912c to 00f99133 has its CatchHandler @ 00f991e4 */
  FUN_01911874(param_1 + 0x3a,param_2 + 0x3a);
                    /* try { // try from 00f9913c to 00f99143 has its CatchHandler @ 00f991cc */
  FUN_00f9b658(param_1 + 0x3d,param_2 + 0x3d);
                    /* try { // try from 00f9914c to 00f9914f has its CatchHandler @ 00f99164 */
  FUN_00f9bba4(param_1 + 0x55,param_2 + 0x55);
  return;
}


// ==== 00f99238  FUN_00f99238  size=336

void FUN_00f99238(long param_1,long param_2)

{
  FUN_01911874();
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
                    /* try { // try from 00f99270 to 00f99277 has its CatchHandler @ 00f99758 */
  FUN_01911874(param_1 + 0x20,param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
                    /* try { // try from 00f99288 to 00f99293 has its CatchHandler @ 00f99744 */
  FUN_01911874(param_1 + 0x40,param_2 + 0x40);
                    /* try { // try from 00f9929c to 00f992a7 has its CatchHandler @ 00f99730 */
  FUN_01911874(param_1 + 0x58,param_2 + 0x58);
                    /* try { // try from 00f992b0 to 00f992bb has its CatchHandler @ 00f9971c */
  FUN_01911874(param_1 + 0x70,param_2 + 0x70);
                    /* try { // try from 00f992c4 to 00f992cf has its CatchHandler @ 00f99708 */
  FUN_01911874(param_1 + 0x88,param_2 + 0x88);
                    /* try { // try from 00f992d8 to 00f992e3 has its CatchHandler @ 00f99688 */
  FUN_01911874(param_1 + 0xa0,param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
                    /* try { // try from 00f992f4 to 00f992fb has its CatchHandler @ 00f99664 */
  FUN_00f99b68(param_1 + 0xc0,param_2 + 0xc0);
                    /* try { // try from 00f99304 to 00f9930b has its CatchHandler @ 00f9961c */
  FUN_00f99c6c(param_1 + 0xd8,param_2 + 0xd8);
                    /* try { // try from 00f99314 to 00f9931b has its CatchHandler @ 00f99590 */
  FUN_00f99dc0(param_1 + 0xf0,param_2 + 0xf0);
                    /* try { // try from 00f99324 to 00f9932b has its CatchHandler @ 00f99548 */
  FUN_00f99ec4(param_1 + 0x108,param_2 + 0x108);
                    /* try { // try from 00f99334 to 00f9933b has its CatchHandler @ 00f99520 */
  FUN_00f99fb0(param_1 + 0x120,param_2 + 0x120);
                    /* try { // try from 00f99344 to 00f9934b has its CatchHandler @ 00f994a4 */
  FUN_00f9a124(param_1 + 0x138,param_2 + 0x138);
                    /* try { // try from 00f99354 to 00f9935b has its CatchHandler @ 00f99454 */
  FUN_00f9a230(param_1 + 0x150,param_2 + 0x150);
                    /* try { // try from 00f99364 to 00f99367 has its CatchHandler @ 00f99388 */
  FUN_00f9a30c(param_1 + 0x168,param_2 + 0x168);
  return;
}


// ==== 00f99768  FUN_00f99768  size=824

void FUN_00f99768(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  byte *pbVar4;
  void *pvVar5;
  void *pvVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 auStack_28 [8];
  
  pbVar4 = *(byte **)(param_1 + 0x168);
  if (pbVar4 != (byte *)0x0) {
    pbVar8 = pbVar4;
    pbVar7 = *(byte **)(param_1 + 0x170);
    if (*(byte **)(param_1 + 0x170) != pbVar4) {
      do {
        uVar1 = *(uint *)(pbVar7 + -0xe0);
                    /* try { // try from 00f997ac to 00f997bb has its CatchHandler @ 00f99aa0 */
        FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,pbVar7 + -0xd8,in_x4,in_x5,0,0);
        pbVar8 = pbVar7 + -0x140;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar7 + -0x130));
        }
        pbVar7 = pbVar8;
      } while (pbVar4 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0x168);
    }
    *(byte **)(param_1 + 0x170) = pbVar4;
    free(pbVar8);
  }
  pvVar6 = *(void **)(param_1 + 0x150);
  if (pvVar6 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x158);
    pvVar3 = pvVar6;
    if (pvVar5 != pvVar6) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x200);
        FUN_00f9b35c(pvVar5);
      } while (pvVar6 != pvVar5);
      pvVar3 = *(void **)(param_1 + 0x150);
    }
    *(void **)(param_1 + 0x158) = pvVar6;
    free(pvVar3);
  }
  pvVar6 = *(void **)(param_1 + 0x138);
  if (pvVar6 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x140);
    pvVar3 = pvVar6;
    if (pvVar5 != pvVar6) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x2e0);
        FUN_00f9b118(param_1 + 0x148,pvVar5);
      } while (pvVar6 != pvVar5);
      pvVar3 = *(void **)(param_1 + 0x138);
    }
    *(void **)(param_1 + 0x140) = pvVar6;
    free(pvVar3);
  }
  pvVar6 = *(void **)(param_1 + 0x120);
  if (pvVar6 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x128);
    pvVar3 = pvVar6;
    if (pvVar5 != pvVar6) {
      do {
        if ((*(byte *)((long)pvVar5 + -0x20) & 1) == 0) {
          bVar2 = *(byte *)((long)pvVar5 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar5 + -0x10));
          bVar2 = *(byte *)((long)pvVar5 + -0x38);
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)((long)pvVar5 + -0x28));
        }
        pvVar5 = (void *)((long)pvVar5 + -0x38);
      } while (pvVar6 != pvVar5);
      pvVar3 = *(void **)(param_1 + 0x120);
    }
    *(void **)(param_1 + 0x128) = pvVar6;
    free(pvVar3);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    FUN_00f9af20(param_1 + 0x108);
    free(*(void **)(param_1 + 0x108));
  }
  pvVar6 = *(void **)(param_1 + 0xf0);
  if (pvVar6 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0xf8);
    pvVar3 = pvVar6;
    if (pvVar5 != pvVar6) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0xe0);
        FUN_00f9ad94(pvVar5);
      } while (pvVar6 != pvVar5);
      pvVar3 = *(void **)(param_1 + 0xf0);
    }
    *(void **)(param_1 + 0xf8) = pvVar6;
    free(pvVar3);
  }
  pbVar4 = *(byte **)(param_1 + 0xd8);
  if (pbVar4 != (byte *)0x0) {
    pbVar8 = pbVar4;
    pbVar7 = *(byte **)(param_1 + 0xe0);
    if (*(byte **)(param_1 + 0xe0) != pbVar4) {
      do {
        pbVar8 = pbVar7 + -0x1a0;
        FUN_00f9abc4(pbVar7 + -0x170);
        if ((pbVar7[-0x188] & 1) == 0) {
          bVar2 = *pbVar8;
        }
        else {
          free(*(void **)(pbVar7 + -0x178));
          bVar2 = *pbVar8;
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)(pbVar7 + -400));
        }
        pbVar7 = pbVar8;
      } while (pbVar4 != pbVar8);
      pbVar8 = *(byte **)(param_1 + 0xd8);
    }
    *(byte **)(param_1 + 0xe0) = pbVar4;
    free(pbVar8);
  }
  pvVar6 = *(void **)(param_1 + 0xc0);
  if (pvVar6 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 200);
    pvVar3 = pvVar6;
    if (pvVar5 != pvVar6) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0x1d0);
        FUN_00f9a9e8(pvVar5);
      } while (pvVar6 != pvVar5);
      pvVar3 = *(void **)(param_1 + 0xc0);
    }
    *(void **)(param_1 + 200) = pvVar6;
    free(pvVar3);
  }
  if ((param_1[0xa0] & 1) == 0) {
    bVar2 = param_1[0x88];
  }
  else {
    free(*(void **)(param_1 + 0xb0));
    bVar2 = param_1[0x88];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = param_1[0x70];
  }
  else {
    free(*(void **)(param_1 + 0x98));
    bVar2 = param_1[0x70];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = param_1[0x58];
  }
  else {
    free(*(void **)(param_1 + 0x80));
    bVar2 = param_1[0x58];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = param_1[0x40];
  }
  else {
    free(*(void **)(param_1 + 0x68));
    bVar2 = param_1[0x40];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = param_1[0x20];
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar2 = param_1[0x20];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar2 = *param_1;
  }
  if ((bVar2 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00f99aa4  FUN_00f99aa4  size=176

undefined1  [16]
FUN_00f99aa4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x38);
                    /* try { // try from 00f99af0 to 00f99af7 has its CatchHandler @ 00f99b54 */
    FUN_01911874(puVar4 + 4,param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_28;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00f99b68  FUN_00f99b68  size=180

void FUN_00f99b68(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 4;
    if (0x8d3dcb08d3dcb0 < (ulong)(lVar3 * 0x34f72c234f72c235)) {
                    /* try { // try from 00f99c14 to 00f99c1b has its CatchHandler @ 00f99c1c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f99bc0 to 00f99bc3 has its CatchHandler @ 00f99c1c */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x10;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x1d0) {
                    /* try { // try from 00f99be4 to 00f99bef has its CatchHandler @ 00f99c24 */
      FUN_00f9a4b0(lVar2,lVar3);
      lVar2 = lVar2 + 0x1d0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00f99c6c  FUN_00f99c6c  size=188

void FUN_00f99c6c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x9d89d89d89d89d < (ulong)(lVar3 * 0x4ec4ec4ec4ec4ec5)) {
                    /* try { // try from 00f99d20 to 00f99d27 has its CatchHandler @ 00f99d28 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f99cc4 to 00f99cc7 has its CatchHandler @ 00f99d28 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x1a0) {
                    /* try { // try from 00f99cec to 00f99cfb has its CatchHandler @ 00f99d30 */
      FUN_00f9aaec(param_1 + 2,lVar2,lVar3);
      lVar2 = lVar2 + 0x1a0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00f99dc0  FUN_00f99dc0  size=180

void FUN_00f99dc0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x124924924924924 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00f99e6c to 00f99e73 has its CatchHandler @ 00f99e74 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f99e18 to 00f99e1b has its CatchHandler @ 00f99e74 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0xe0) {
                    /* try { // try from 00f99e3c to 00f99e47 has its CatchHandler @ 00f99e7c */
      FUN_00f9ac0c(lVar2,lVar3);
      lVar2 = lVar2 + 0xe0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00f99ec4  FUN_00f99ec4  size=188

void FUN_00f99ec4(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    if (0x38e38e38e38e38e < (ulong)(lVar3 * -0x71c71c71c71c71c7)) {
                    /* try { // try from 00f99f78 to 00f99f7f has its CatchHandler @ 00f99f80 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f99f1c to 00f99f1f has its CatchHandler @ 00f99f80 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 8;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x48) {
                    /* try { // try from 00f99f44 to 00f99f53 has its CatchHandler @ 00f99f88 */
      FUN_00f9ae20(param_1 + 2,lVar2,lVar3);
      lVar2 = lVar2 + 0x48;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00f99fb0  FUN_00f99fb0  size=216

void FUN_00f99fb0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00f9a080 to 00f9a087 has its CatchHandler @ 00f9a088 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f9a008 to 00f9a00b has its CatchHandler @ 00f9a088 */
    lVar3 = FUN_0068b3fc();
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + lVar4 * 8;
    lVar4 = *param_2;
    lVar2 = param_2[1];
    if (lVar4 != lVar2) {
      do {
        lVar5 = lVar3;
                    /* try { // try from 00f9a030 to 00f9a03b has its CatchHandler @ 00f9a090 */
        FUN_01911874(lVar5,lVar4);
                    /* try { // try from 00f9a044 to 00f9a04f has its CatchHandler @ 00f9a098 */
        FUN_01911874(lVar5 + 0x18,lVar4 + 0x18);
        puVar1 = (undefined8 *)(lVar4 + 0x30);
        lVar4 = lVar4 + 0x38;
        *(undefined8 *)(lVar5 + 0x30) = *puVar1;
        lVar3 = lVar5 + 0x38;
      } while (lVar4 != lVar2);
      lVar3 = lVar5 + 0x38;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 00f9a124  FUN_00f9a124  size=180

void FUN_00f9a124(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x590b21642c8590 < (ulong)(lVar3 * -0x2c8590b21642c859)) {
                    /* try { // try from 00f9a1d0 to 00f9a1d7 has its CatchHandler @ 00f9a1d8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f9a17c to 00f9a17f has its CatchHandler @ 00f9a1d8 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x2e0) {
                    /* try { // try from 00f9a1a0 to 00f9a1ab has its CatchHandler @ 00f9a1e0 */
      FUN_00f9afb4(lVar2,lVar3);
      lVar2 = lVar2 + 0x2e0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00f9a230  FUN_00f9a230  size=140

void FUN_00f9a230(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* try { // try from 00f9a2b4 to 00f9a2bb has its CatchHandler @ 00f9a2bc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f9a25c to 00f9a263 has its CatchHandler @ 00f9a2bc */
    lVar3 = FUN_0068b3fc(lVar2);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3 + (lVar2 >> 9) * 0x200;
    lVar1 = param_2[1];
    for (lVar2 = *param_2; lVar2 != lVar1; lVar2 = lVar2 + 0x200) {
                    /* try { // try from 00f9a284 to 00f9a28f has its CatchHandler @ 00f9a2c4 */
      FUN_00f9b19c(lVar3,lVar2);
      lVar3 = lVar3 + 0x200;
    }
    param_1[1] = lVar3;
  }
  return;
}


// ==== 00f9a30c  FUN_00f9a30c  size=260

void FUN_00f9a30c(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long local_40 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar5 = param_2[1] - *param_2 >> 6;
    if (0xcccccccccccccc < (ulong)(lVar5 * -0x3333333333333333)) {
                    /* try { // try from 00f9a408 to 00f9a40f has its CatchHandler @ 00f9a410 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f9a35c to 00f9a35f has its CatchHandler @ 00f9a410 */
    lVar4 = FUN_0068b3fc();
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + lVar5 * 0x40;
    lVar5 = *param_2;
    lVar2 = param_2[1];
    if (lVar5 != lVar2) {
      do {
        lVar6 = lVar4;
                    /* try { // try from 00f9a384 to 00f9a38f has its CatchHandler @ 00f9a418 */
        FUN_01911874(lVar6,lVar5);
        uVar9 = *(undefined8 *)(lVar5 + 0x20);
        uVar8 = *(undefined8 *)(lVar5 + 0x38);
        uVar7 = *(undefined8 *)(lVar5 + 0x30);
        local_40[0] = lVar6 + 0x68;
        *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)(lVar5 + 0x28);
        *(undefined8 *)(lVar6 + 0x20) = uVar9;
        *(undefined8 *)(lVar6 + 0x38) = uVar8;
        *(undefined8 *)(lVar6 + 0x30) = uVar7;
        uVar8 = *(undefined8 *)(lVar5 + 0x48);
        uVar7 = *(undefined8 *)(lVar5 + 0x40);
        *(undefined8 *)(lVar6 + 0x50) = *(undefined8 *)(lVar5 + 0x50);
        *(undefined8 *)(lVar6 + 0x48) = uVar8;
        *(undefined8 *)(lVar6 + 0x40) = uVar7;
        uVar3 = *(uint *)(lVar5 + 0x60);
                    /* try { // try from 00f9a3bc to 00f9a3cf has its CatchHandler @ 00f9a420 */
        FUN_00f9b3f8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,local_40,lVar5 + 0x68,param_5,param_6,0,0);
        puVar1 = (uint *)(lVar5 + 0x60);
        lVar5 = lVar5 + 0x140;
        *(uint *)(lVar6 + 0x60) = *puVar1 ^ (int)*puVar1 >> 0x1f;
        lVar4 = lVar6 + 0x140;
      } while (lVar5 != lVar2);
      lVar4 = lVar6 + 0x140;
    }
    param_1[1] = lVar4;
  }
  return;
}


// ==== 00f9a4b0  FUN_00f9a4b0  size=112

void FUN_00f9a4b0(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_01911874();
                    /* try { // try from 00f9a4d0 to 00f9a4d7 has its CatchHandler @ 00f9a598 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0x58);
  uVar1 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
                    /* try { // try from 00f9a4f8 to 00f9a4fb has its CatchHandler @ 00f9a568 */
  FUN_00f9a5b4(param_1 + 0x70,param_2 + 0x70);
                    /* try { // try from 00f9a504 to 00f9a507 has its CatchHandler @ 00f9a520 */
  FUN_00f9a66c(param_1 + 0x100,param_2 + 0x100);
  *(undefined1 *)(param_1 + 0x1c0) = *(undefined1 *)(param_2 + 0x1c0);
  return;
}


// ==== 00f9a5b4  FUN_00f9a5b4  size=140

void FUN_00f9a5b4(uint *param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint *local_30 [2];
  
  local_30[0] = param_1 + 2;
  uVar1 = *param_2;
  FUN_00f9a724(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_30,param_2 + 2,param_5,param_6,0,0);
  local_30[0] = param_1 + 0x16;
  *param_1 = *param_2 ^ (int)*param_2 >> 0x1f;
  uVar1 = param_2[0x14];
                    /* try { // try from 00f9a60c to 00f9a61b has its CatchHandler @ 00f9a640 */
  FUN_00f9a780(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_30,param_2 + 0x16,param_5,param_6,0,0);
  param_1[0x14] = param_2[0x14] ^ (int)param_2[0x14] >> 0x1f;
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  return;
}


// ==== 00f9a66c  FUN_00f9a66c  size=140

void FUN_00f9a66c(uint *param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint *local_30 [2];
  
  local_30[0] = param_1 + 2;
  uVar1 = *param_2;
  FUN_00f9a8a4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_30,param_2 + 2,param_5,param_6,0,0);
  local_30[0] = param_1 + 0x28;
  *param_1 = *param_2 ^ (int)*param_2 >> 0x1f;
  uVar1 = param_2[0x26];
                    /* try { // try from 00f9a6c4 to 00f9a6d3 has its CatchHandler @ 00f9a6f8 */
  FUN_00f9a950(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_30,param_2 + 0x28,param_5,param_6,0,0);
  param_1[0x26] = param_2[0x26] ^ (int)param_2[0x26] >> 0x1f;
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  return;
}


// ==== 00f9a724  FUN_00f9a724  size=92

/* WARNING: Switch with 1 destination removed at 0x00f9a778 : 18 cases all go to same destination */

void FUN_00f9a724(undefined8 param_1,uint param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_2 < 2) {
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *param_4;
    puVar1[1] = param_4[1];
    *puVar1 = uVar2;
    uVar5 = param_4[5];
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    puVar1[8] = param_4[8];
    puVar1[5] = uVar5;
    puVar1[4] = uVar4;
    puVar1[7] = uVar3;
    puVar1[6] = uVar2;
    puVar1[3] = uVar7;
    puVar1[2] = uVar6;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f9a780  FUN_00f9a780  size=260

void FUN_00f9a780(undefined8 param_1,undefined4 param_2,undefined8 *param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  switch(param_2) {
  case 0:
    plVar4 = (long *)*param_3;
    lVar7 = param_4[1];
    lVar5 = *param_4;
    plVar4[2] = param_4[2];
    plVar4[1] = lVar7;
    *plVar4 = lVar5;
    break;
  case 1:
    plVar4 = (long *)*param_3;
    lVar7 = param_4[1];
    lVar5 = *param_4;
    plVar4[2] = param_4[2];
    plVar4[1] = lVar7;
    *plVar4 = lVar5;
    lVar7 = param_4[4];
    lVar5 = param_4[3];
    plVar4[5] = param_4[5];
    plVar4[4] = lVar7;
    plVar4[3] = lVar5;
    return;
  case 2:
    plVar4 = (long *)*param_3;
    *plVar4 = 0;
    plVar4[1] = 0;
    plVar4[2] = 0;
    lVar5 = param_4[1] - *param_4;
    if (lVar5 != 0) {
      if (lVar5 < 0) {
                    /* try { // try from 00f9a87c to 00f9a883 has its CatchHandler @ 00f9a884 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar4);
      }
                    /* try { // try from 00f9a81c to 00f9a823 has its CatchHandler @ 00f9a884 */
      puVar3 = (undefined8 *)FUN_0068b3fc(lVar5);
      *plVar4 = (long)puVar3;
      plVar4[1] = (long)puVar3;
      plVar4[2] = (long)(puVar3 + (lVar5 >> 5) * 4);
      puVar2 = (undefined8 *)param_4[1];
      for (puVar1 = (undefined8 *)*param_4; puVar1 != puVar2; puVar1 = puVar1 + 4) {
        *puVar3 = *puVar1;
        uVar8 = puVar1[2];
        uVar6 = puVar1[1];
        puVar3[3] = puVar1[3];
        puVar3[2] = uVar8;
        puVar3[1] = uVar6;
        puVar3 = puVar3 + 4;
      }
      plVar4[1] = (long)puVar3;
      return;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  return;
}


// ==== 00f9a8a4  FUN_00f9a8a4  size=172

void FUN_00f9a8a4(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *param_4;
    puVar1[1] = param_4[1];
    *puVar1 = uVar2;
    uVar5 = param_4[5];
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    puVar1[8] = param_4[8];
    puVar1[5] = uVar5;
    puVar1[4] = uVar4;
    puVar1[7] = uVar3;
    puVar1[6] = uVar2;
    puVar1[3] = uVar7;
    puVar1[2] = uVar6;
    uVar3 = param_4[0xb];
    uVar2 = param_4[0x11];
    uVar5 = param_4[0x10];
    uVar4 = param_4[0xf];
    uVar7 = param_4[0xe];
    uVar6 = param_4[0xd];
    puVar1[0xc] = param_4[0xc];
    puVar1[0xb] = uVar3;
    puVar1[0x11] = uVar2;
    puVar1[0x10] = uVar5;
    puVar1[0xf] = uVar4;
    puVar1[0xe] = uVar7;
    puVar1[0xd] = uVar6;
    uVar2 = param_4[9];
    puVar1[10] = param_4[10];
    puVar1[9] = uVar2;
    return;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *param_4;
    puVar1[1] = param_4[1];
    *puVar1 = uVar2;
    uVar5 = param_4[5];
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    puVar1[8] = param_4[8];
    puVar1[5] = uVar5;
    puVar1[4] = uVar4;
    puVar1[7] = uVar3;
    puVar1[6] = uVar2;
    puVar1[3] = uVar7;
    puVar1[2] = uVar6;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f9a950  FUN_00f9a950  size=76

/* WARNING: Switch with 1 destination removed at 0x00f9a994 : 19 cases all go to same destination */

void FUN_00f9a950(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    puVar1 = (undefined8 *)*param_3;
    uVar3 = param_4[1];
    uVar2 = *param_4;
    puVar1[2] = param_4[2];
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f9a99c  FUN_00f9a99c  size=76

void FUN_00f9a99c(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__ptr;
  
  if (param_2 < 2) {
    return;
  }
  switch(param_2) {
  case 2:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  __ptr = (void *)*param_4;
  if (__ptr == (void *)0x0) {
    return;
  }
  param_4[1] = __ptr;
  free(__ptr);
  return;
}


// ==== 00f9a9e8  FUN_00f9a9e8  size=188

void FUN_00f9a9e8(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  uVar1 = *(uint *)(param_1 + 0x198);
                    /* try { // try from 00f9aa00 to 00f9aa0f has its CatchHandler @ 00f9aab0 */
  FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_30,param_1 + 0x1a0,in_x4,in_x5,0,0);
  uVar1 = *(uint *)(param_1 + 0x100);
                    /* try { // try from 00f9aa1c to 00f9aa2b has its CatchHandler @ 00f9aaac */
  FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 0x108,in_x4,in_x5,0,0);
  uVar1 = *(uint *)(param_1 + 0xc0);
                    /* try { // try from 00f9aa38 to 00f9aa47 has its CatchHandler @ 00f9aaa8 */
  FUN_00f9a99c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_20,param_1 + 200,in_x4,in_x5,0,0);
  uVar1 = *(uint *)(param_1 + 0x70);
                    /* try { // try from 00f9aa54 to 00f9aa63 has its CatchHandler @ 00f9aaa4 */
  FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x78,in_x4,in_x5,0,0);
  if ((param_1[0x18] & 1) == 0) {
    bVar2 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar2 = *param_1;
  }
  if ((bVar2 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00f9aab4  FUN_00f9aab4  size=56

/* WARNING: Switch with 1 destination removed at 0x00f9aae4 : 19 cases all go to same destination */

void FUN_00f9aab4(undefined8 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f9aaec  FUN_00f9aaec  size=140

void FUN_00f9aaec(undefined8 param_1,long param_2,long param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_01911874(param_2,param_3);
                    /* try { // try from 00f9ab10 to 00f9ab17 has its CatchHandler @ 00f9aba8 */
  FUN_01911874(param_2 + 0x18,param_3 + 0x18);
                    /* try { // try from 00f9ab20 to 00f9ab23 has its CatchHandler @ 00f9ab78 */
  FUN_00f50890(param_2 + 0x30,param_3 + 0x30);
  uVar5 = *(undefined8 *)(param_3 + 0x140);
  uVar4 = *(undefined8 *)(param_3 + 0x158);
  uVar2 = *(undefined8 *)(param_3 + 0x150);
  *(undefined8 *)(param_2 + 0x148) = *(undefined8 *)(param_3 + 0x148);
  *(undefined8 *)(param_2 + 0x140) = uVar5;
  *(undefined8 *)(param_2 + 0x158) = uVar4;
  *(undefined8 *)(param_2 + 0x150) = uVar2;
  uVar4 = *(undefined8 *)(param_3 + 0x168);
  uVar2 = *(undefined8 *)(param_3 + 0x160);
  *(undefined8 *)(param_2 + 0x170) = *(undefined8 *)(param_3 + 0x170);
  *(undefined8 *)(param_2 + 0x168) = uVar4;
  *(undefined8 *)(param_2 + 0x160) = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x180);
  uVar1 = *(undefined1 *)(param_3 + 0x188);
  *(undefined1 *)(param_2 + 0x18c) = 0;
  *(undefined1 *)(param_2 + 400) = 0;
  *(undefined8 *)(param_2 + 0x180) = uVar2;
  *(undefined1 *)(param_2 + 0x188) = uVar1;
  if (*(char *)(param_3 + 400) != '\0') {
    uVar3 = *(undefined4 *)(param_3 + 0x18c);
    *(undefined1 *)(param_2 + 400) = 1;
    *(undefined4 *)(param_2 + 0x18c) = uVar3;
  }
  return;
}


// ==== 00f9abc4  FUN_00f9abc4  size=68

void FUN_00f9abc4(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 ^ (int)*param_1 >> 0x1f;
  if (uVar1 < 0x11) {
    return;
  }
  if (uVar1 == 0x13) {
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  if (uVar1 == 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  if (uVar1 == 0x11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f9abf8 to 00f9ac07 has its CatchHandler @ 00f9ac08 */
    FUN_00f50888();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f9ac0c  FUN_00f9ac0c  size=184

void FUN_00f9ac0c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_38;
  
  FUN_01911874();
                    /* try { // try from 00f9ac30 to 00f9ac37 has its CatchHandler @ 00f9ad1c */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
  local_38 = param_1 + 0x38;
  uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 00f9ac4c to 00f9ac5b has its CatchHandler @ 00f9acec */
  FUN_00f9ad38(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_38,param_2 + 0x38,param_5,param_6,0,0);
  local_38 = param_1 + 0x88;
  *(uint *)(param_1 + 0x30) = *(uint *)(param_2 + 0x30) ^ (int)*(uint *)(param_2 + 0x30) >> 0x1f;
  uVar1 = *(uint *)(param_2 + 0x80);
                    /* try { // try from 00f9ac7c to 00f9ac8b has its CatchHandler @ 00f9acc4 */
  FUN_00f9a950(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_38,param_2 + 0x88,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x80) = *(uint *)(param_2 + 0x80) ^ (int)*(uint *)(param_2 + 0x80) >> 0x1f;
  uVar4 = *(undefined8 *)(param_2 + 0xa0);
  uVar3 = *(undefined8 *)(param_2 + 0xb8);
  uVar2 = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uVar4;
  *(undefined8 *)(param_1 + 0xb8) = uVar3;
  *(undefined8 *)(param_1 + 0xb0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 200);
  uVar2 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 200) = uVar3;
  *(undefined8 *)(param_1 + 0xc0) = uVar2;
  return;
}


// ==== 00f9ad38  FUN_00f9ad38  size=92

/* WARNING: Switch with 1 destination removed at 0x00f9ad8c : 19 cases all go to same destination */

void FUN_00f9ad38(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_2 == 0) {
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *param_4;
    puVar1[1] = param_4[1];
    *puVar1 = uVar2;
    uVar5 = param_4[5];
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    puVar1[8] = param_4[8];
    puVar1[5] = uVar5;
    puVar1[4] = uVar4;
    puVar1[7] = uVar3;
    puVar1[6] = uVar2;
    puVar1[3] = uVar7;
    puVar1[2] = uVar6;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f9ad94  FUN_00f9ad94  size=132

void FUN_00f9ad94(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  uVar1 = *(uint *)(param_1 + 0x80);
                    /* try { // try from 00f9adac to 00f9adbb has its CatchHandler @ 00f9ae1c */
  FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_20,param_1 + 0x88,in_x4,in_x5,0,0);
  uVar1 = *(uint *)(param_1 + 0x30);
                    /* try { // try from 00f9adc8 to 00f9add7 has its CatchHandler @ 00f9ae18 */
  FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x38,in_x4,in_x5,0,0);
  if ((param_1[0x18] & 1) == 0) {
    bVar2 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar2 = *param_1;
  }
  if ((bVar2 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00f9ae20  FUN_00f9ae20  size=112

void FUN_00f9ae20(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  long local_28;
  
  FUN_01911874(param_2,param_3);
                    /* try { // try from 00f9ae48 to 00f9ae4f has its CatchHandler @ 00f9aec0 */
  FUN_01911874(param_2 + 0x18,param_3 + 0x18);
  local_28 = param_2 + 0x38;
  uVar1 = *(uint *)(param_3 + 0x30);
                    /* try { // try from 00f9ae64 to 00f9ae73 has its CatchHandler @ 00f9ae90 */
  FUN_00f9aedc(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_28,param_3 + 0x38,param_5,param_6,0,0);
  *(uint *)(param_2 + 0x30) = *(uint *)(param_3 + 0x30) ^ (int)*(uint *)(param_3 + 0x30) >> 0x1f;
  return;
}


// ==== 00f9aedc  FUN_00f9aedc  size=68

/* WARNING: Switch with 1 destination removed at 0x00f9af18 : 19 cases all go to same destination */

void FUN_00f9aedc(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *param_4;
    puVar1[1] = param_4[1];
    *puVar1 = uVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f9af20  FUN_00f9af20  size=144

void FUN_00f9af20(long *param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  long lVar4;
  undefined1 auStack_28 [8];
  
  lVar1 = *param_1;
  for (lVar4 = param_1[1]; lVar4 != lVar1; lVar4 = lVar4 + -0x48) {
    uVar2 = *(uint *)(lVar4 + -0x18);
                    /* try { // try from 00f9af68 to 00f9af77 has its CatchHandler @ 00f9afb0 */
    FUN_00f9aab4(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,auStack_28,lVar4 + -0x10,in_x4,in_x5,0,0);
    if ((*(byte *)(lVar4 + -0x30) & 1) == 0) {
      bVar3 = *(byte *)(lVar4 + -0x48);
    }
    else {
      free(*(void **)(lVar4 + -0x20));
      bVar3 = *(byte *)(lVar4 + -0x48);
    }
    if ((bVar3 & 1) != 0) {
      free(*(void **)(lVar4 + -0x38));
    }
  }
  param_1[1] = lVar1;
  return;
}


// ==== 00f9afb4  FUN_00f9afb4  size=168

void FUN_00f9afb4(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_28;
  
  FUN_01911874();
                    /* try { // try from 00f9afd4 to 00f9afdb has its CatchHandler @ 00f9b0b4 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
                    /* try { // try from 00f9afe4 to 00f9afeb has its CatchHandler @ 00f9b094 */
  FUN_01911874(param_1 + 0x30,param_2 + 0x30);
  local_28 = param_1 + 0x60;
  uVar1 = *(uint *)(param_2 + 0x50);
                    /* try { // try from 00f9b000 to 00f9b00f has its CatchHandler @ 00f9b05c */
  FUN_00f9b0d0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_28,param_2 + 0x60,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_2 + 0x50) ^ (int)*(uint *)(param_2 + 0x50) >> 0x1f;
  uVar4 = *(undefined8 *)(param_2 + 0x260);
  uVar3 = *(undefined8 *)(param_2 + 0x278);
  uVar2 = *(undefined8 *)(param_2 + 0x270);
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
  *(undefined8 *)(param_1 + 0x260) = uVar4;
  *(undefined8 *)(param_1 + 0x278) = uVar3;
  *(undefined8 *)(param_1 + 0x270) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x288);
  uVar2 = *(undefined8 *)(param_2 + 0x280);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 0x290);
  *(undefined8 *)(param_1 + 0x288) = uVar3;
  *(undefined8 *)(param_1 + 0x280) = uVar2;
  uVar4 = *(undefined8 *)(param_2 + 0x2a0);
  uVar3 = *(undefined8 *)(param_2 + 0x2b8);
  uVar2 = *(undefined8 *)(param_2 + 0x2b0);
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_2 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2a0) = uVar4;
  *(undefined8 *)(param_1 + 0x2b8) = uVar3;
  *(undefined8 *)(param_1 + 0x2b0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x2c8);
  uVar2 = *(undefined8 *)(param_2 + 0x2c0);
  *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_2 + 0x2d0);
  *(undefined8 *)(param_1 + 0x2c8) = uVar3;
  *(undefined8 *)(param_1 + 0x2c0) = uVar2;
  return;
}


// ==== 00f9b0d0  FUN_00f9b0d0  size=72

void FUN_00f9b0d0(undefined8 param_1,undefined4 param_2,undefined8 *param_3,void *param_4)

{
  switch(param_2) {
  case 0:
    memcpy((void *)*param_3,param_4,0x200);
    return;
  case 1:
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f9b118  FUN_00f9b118  size=128

void FUN_00f9b118(undefined8 param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  byte bVar2;
  undefined1 auStack_18 [8];
  
  uVar1 = *(uint *)(param_2 + 0x50);
                    /* try { // try from 00f9b130 to 00f9b13f has its CatchHandler @ 00f9b198 */
  FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_2 + 0x60,param_5,param_6,0,0);
  if ((param_2[0x30] & 1) == 0) {
    bVar2 = param_2[0x18];
  }
  else {
    free(*(void **)(param_2 + 0x40));
    bVar2 = param_2[0x18];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *param_2;
  }
  else {
    free(*(void **)(param_2 + 0x28));
    bVar2 = *param_2;
  }
  if ((bVar2 & 1) == 0) {
    return;
  }
  free(*(void **)(param_2 + 0x10));
  return;
}


// ==== 00f9b19c  FUN_00f9b19c  size=168

void FUN_00f9b19c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_38;
  
  FUN_01911874();
                    /* try { // try from 00f9b1c0 to 00f9b1c7 has its CatchHandler @ 00f9b2c4 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
                    /* try { // try from 00f9b1d0 to 00f9b1d7 has its CatchHandler @ 00f9b2a4 */
  FUN_01911874(param_1 + 0x30,param_2 + 0x30);
                    /* try { // try from 00f9b1e0 to 00f9b1e7 has its CatchHandler @ 00f9b284 */
  FUN_01911874(param_1 + 0x48,param_2 + 0x48);
  local_38 = param_1 + 0x70;
  uVar1 = *(uint *)(param_2 + 0x60);
                    /* try { // try from 00f9b1fc to 00f9b20b has its CatchHandler @ 00f9b244 */
  FUN_00f9b2e0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_38,param_2 + 0x70,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x60) = *(uint *)(param_2 + 0x60) ^ (int)*(uint *)(param_2 + 0x60) >> 0x1f;
  uVar4 = *(undefined8 *)(param_2 + 0x1c0);
  uVar3 = *(undefined8 *)(param_2 + 0x1d8);
  uVar2 = *(undefined8 *)(param_2 + 0x1d0);
  *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_2 + 0x1c8);
  *(undefined8 *)(param_1 + 0x1c0) = uVar4;
  *(undefined8 *)(param_1 + 0x1d8) = uVar3;
  *(undefined8 *)(param_1 + 0x1d0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x1e8);
  uVar2 = *(undefined8 *)(param_2 + 0x1e0);
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_2 + 0x1f0);
  *(undefined8 *)(param_1 + 0x1e8) = uVar3;
  *(undefined8 *)(param_1 + 0x1e0) = uVar2;
  return;
}


// ==== 00f9b2e0  FUN_00f9b2e0  size=124

void FUN_00f9b2e0(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *param_4;
    puVar1[1] = param_4[1];
    *puVar1 = uVar2;
    uVar4 = param_4[6];
    uVar3 = param_4[9];
    uVar2 = param_4[8];
    uVar8 = param_4[3];
    uVar7 = param_4[2];
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    puVar1[7] = param_4[7];
    puVar1[6] = uVar4;
    puVar1[9] = uVar3;
    puVar1[8] = uVar2;
    puVar1[3] = uVar8;
    puVar1[2] = uVar7;
    puVar1[5] = uVar6;
    puVar1[4] = uVar5;
    uVar5 = param_4[0xd];
    uVar4 = param_4[0xc];
    uVar3 = param_4[0xf];
    uVar2 = param_4[0xe];
    uVar7 = param_4[0xb];
    uVar6 = param_4[10];
    puVar1[0x10] = param_4[0x10];
    puVar1[0xd] = uVar5;
    puVar1[0xc] = uVar4;
    puVar1[0xf] = uVar3;
    puVar1[0xe] = uVar2;
    puVar1[0xb] = uVar7;
    puVar1[10] = uVar6;
    return;
  case 1:
    memcpy((void *)*param_3,param_4,0x150);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f9b35c  FUN_00f9b35c  size=152

void FUN_00f9b35c(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_18 [8];
  
  uVar1 = *(uint *)(param_1 + 0x60);
                    /* try { // try from 00f9b374 to 00f9b383 has its CatchHandler @ 00f9b3f4 */
  FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x70,in_x4,in_x5,0,0);
  if ((param_1[0x48] & 1) == 0) {
    bVar2 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar2 = param_1[0x30];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar2 = param_1[0x18];
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar2 = *param_1;
  }
  if ((bVar2 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


