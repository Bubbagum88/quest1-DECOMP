// module-slam part 166 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f34958  FUN_00f34958  [none]
//   00f34b30  FUN_00f34b30  [none]
//   00f351a0  FUN_00f351a0  [none]
//   00f36864  FUN_00f36864  [none]
//   00f36bb4  FUN_00f36bb4  [none]
//   00f36fbc  FUN_00f36fbc  [none]
//   00f3714c  FUN_00f3714c  [none]
//   00f3727c  FUN_00f3727c  [none]
//   00f37420  FUN_00f37420  [none]
//   00f37b58  FUN_00f37b58  [none]
//   00f37ce0  FUN_00f37ce0  [none]
//   00f37e68  FUN_00f37e68  [none]
//   00f39508  FUN_00f39508  [none]
//   00f39718  FUN_00f39718  [none]
//   00f39918  FUN_00f39918  [none]
//   00f39ae4  FUN_00f39ae4  [none]
//   00f3a744  FUN_00f3a744  [none]
//   00f3abe8  FUN_00f3abe8  [none]

// ==== 00f34958  FUN_00f34958  size=348

void FUN_00f34958(long *param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *__s;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long lStack_78;
  undefined4 local_6c;
  long local_68;
  
  uVar3 = param_2[10];
  local_6c = *param_3;
  uVar4 = param_2[0x13];
  if (((param_4 & 1) == 0) && (lVar5 = param_1[2], 0 < lVar5)) {
    pvVar1 = (void *)*param_1;
    lVar2 = param_1[1];
    lVar6 = 0;
    __s = pvVar1;
    do {
      lVar7 = lVar2;
      if (lVar6 <= lVar2) {
        lVar7 = lVar6;
      }
      if (lVar7 < 1) {
        lVar7 = 0;
        if (0 < lVar2) goto LAB_00f349f8;
      }
      else {
        memset(__s,0,lVar7 << 2);
        if (lVar7 < lVar2) {
LAB_00f349f8:
          *(undefined4 *)((long)pvVar1 + lVar7 * 0xfc) = 0;
        }
      }
      lVar6 = lVar6 + 1;
      __s = (void *)((long)__s + 0xf8);
    } while (lVar5 != lVar6);
  }
  lVar5 = param_1[2];
  lVar6 = param_2[2];
  local_a8 = 0;
  local_a0 = 0;
  local_98 = lVar5;
  local_90 = lVar5;
  local_88 = lVar6;
  local_68 = lVar5;
  FUN_00c67744(&local_88,&local_98,&local_68,1);
  local_80 = local_88 * local_98;
  lStack_78 = local_90 * local_88;
                    /* try { // try from 00f34a58 to 00f34a73 has its CatchHandler @ 00f34ab4 */
  FUN_00f29ad8(lVar5,lVar6,*param_2,param_2[9],uVar3,uVar4,*param_1,param_1[6],&local_6c,&local_a8);
  if (local_a8 != 0) {
    free(*(void **)(local_a8 + -8));
  }
  if (local_a0 != 0) {
    free(*(void **)(local_a0 + -8));
  }
  return;
}


// ==== 00f34b30  FUN_00f34b30  size=1624

void FUN_00f34b30(long *param_1,ulong param_2,long param_3,undefined8 param_4,long *param_5,
                 long *param_6,undefined8 param_7)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  int *piVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  long local_80 [3];
  ulong uStack_68;
  
  if (((DAT_019ce930 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019ce930), iVar6 != 0)) {
                    /* try { // try from 00f35158 to 00f3516f has its CatchHandler @ 00f35188 */
    uVar16 = FUN_015967c8();
    DAT_019ce928 = (long *)FUN_01596830(uVar16,0x11,"setSubmaps total",1);
    FUN_01921464(&DAT_019ce930);
  }
  if (*(char *)((long)param_1 + 0x3082) == '\0') {
    if (param_3 != 0) {
      if (param_5 != (long *)0x0) {
        param_1[0x524] = 0;
        if (*param_5 != 0) {
          puVar9 = (undefined8 *)param_5[1];
          lVar12 = 0;
          puVar10 = puVar9 + *param_5 * 0x18;
          while( true ) {
            param_1[0x524] = lVar12 + 1;
            uVar16 = *puVar9;
            puVar13 = (undefined8 *)(param_1[0x522] + lVar12 * 0xc0);
            puVar13[1] = puVar9[1];
            *puVar13 = uVar16;
            uVar16 = puVar9[2];
            puVar13[3] = puVar9[3];
            puVar13[2] = uVar16;
            uVar16 = puVar9[4];
            *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(puVar9 + 5);
            puVar13[4] = uVar16;
            uVar20 = puVar9[0xc];
            uVar19 = puVar9[0xf];
            uVar16 = puVar9[0xe];
            uVar22 = puVar9[9];
            uVar21 = puVar9[8];
            uVar25 = puVar9[0xb];
            uVar23 = puVar9[10];
            puVar13[0xd] = puVar9[0xd];
            puVar13[0xc] = uVar20;
            puVar13[0xf] = uVar19;
            puVar13[0xe] = uVar16;
            puVar13[9] = uVar22;
            puVar13[8] = uVar21;
            puVar13[0xb] = uVar25;
            puVar13[10] = uVar23;
            uVar20 = puVar9[0x14];
            uVar19 = puVar9[0x17];
            uVar16 = puVar9[0x16];
            uVar22 = puVar9[0x11];
            uVar21 = puVar9[0x10];
            uVar25 = puVar9[0x13];
            uVar23 = puVar9[0x12];
            puVar13[0x15] = puVar9[0x15];
            puVar13[0x14] = uVar20;
            puVar13[0x17] = uVar19;
            puVar13[0x16] = uVar16;
            puVar13[0x11] = uVar22;
            puVar13[0x10] = uVar21;
            puVar13[0x13] = uVar25;
            puVar13[0x12] = uVar23;
            puVar3 = puVar9 + 7;
            uVar16 = puVar9[6];
            puVar9 = puVar9 + 0x18;
            puVar13[7] = *puVar3;
            puVar13[6] = uVar16;
            if (puVar9 == puVar10) break;
            lVar12 = param_1[0x524];
          }
        }
      }
      if (param_6 != (long *)0x0) {
        lVar12 = *param_6;
        *(int *)(param_1 + 0x531) = (int)param_6[1];
        param_1[0x530] = lVar12;
        if ((char)param_1[0x52e] == '\0') {
          lVar12 = param_6[2];
          param_1[0x533] = param_6[3];
          param_1[0x532] = lVar12;
          lVar12 = param_6[4];
          *(int *)(param_1 + 0x535) = (int)param_6[5];
          param_1[0x534] = lVar12;
          lVar12 = param_6[8];
          lVar26 = param_6[0xb];
          lVar24 = param_6[10];
          lVar11 = param_6[0xd];
          lVar8 = param_6[0xc];
          lVar15 = param_6[0xf];
          lVar7 = param_6[0xe];
          param_1[0x539] = param_6[9];
          param_1[0x538] = lVar12;
          param_1[0x53f] = lVar15;
          param_1[0x53e] = lVar7;
          param_1[0x53d] = lVar11;
          param_1[0x53c] = lVar8;
          param_1[0x53b] = lVar26;
          param_1[0x53a] = lVar24;
          lVar12 = param_6[0x10];
          lVar26 = param_6[0x13];
          lVar24 = param_6[0x12];
          lVar11 = param_6[0x15];
          lVar8 = param_6[0x14];
          lVar15 = param_6[0x17];
          lVar7 = param_6[0x16];
          param_1[0x541] = param_6[0x11];
          param_1[0x540] = lVar12;
          param_1[0x547] = lVar15;
          param_1[0x546] = lVar7;
          param_1[0x545] = lVar11;
          param_1[0x544] = lVar8;
          param_1[0x543] = lVar26;
          param_1[0x542] = lVar24;
          lVar12 = param_6[6];
          param_1[0x537] = param_6[7];
          param_1[0x536] = lVar12;
          *(undefined1 *)(param_1 + 0x548) = 0;
          if ((char)param_6[0x18] != '\0') {
            lVar12 = param_6[0x1a];
            param_1[0x54b] = param_6[0x1b];
            param_1[0x54a] = lVar12;
            lVar12 = param_6[0x1c];
            *(int *)(param_1 + 0x54d) = (int)param_6[0x1d];
            param_1[0x54c] = lVar12;
            *(undefined1 *)(param_1 + 0x548) = 1;
          }
          *(char *)(param_1 + 0x52e) = '\x01';
        }
        else {
          lVar12 = param_6[2];
          param_1[0x533] = param_6[3];
          param_1[0x532] = lVar12;
          *(int *)(param_1 + 0x534) = (int)param_6[4];
          *(undefined4 *)((long)param_1 + 0x29a4) = *(undefined4 *)((long)param_6 + 0x24);
          *(int *)(param_1 + 0x535) = (int)param_6[5];
          lVar12 = param_6[6];
          param_1[0x537] = param_6[7];
          param_1[0x536] = lVar12;
          lVar12 = param_6[8];
          param_1[0x539] = param_6[9];
          param_1[0x538] = lVar12;
          lVar12 = param_6[10];
          param_1[0x53b] = param_6[0xb];
          param_1[0x53a] = lVar12;
          lVar12 = param_6[0xc];
          param_1[0x53d] = param_6[0xd];
          param_1[0x53c] = lVar12;
          lVar12 = param_6[0xe];
          param_1[0x53f] = param_6[0xf];
          param_1[0x53e] = lVar12;
          lVar12 = param_6[0x10];
          param_1[0x541] = param_6[0x11];
          param_1[0x540] = lVar12;
          lVar12 = param_6[0x12];
          param_1[0x543] = param_6[0x13];
          param_1[0x542] = lVar12;
          lVar12 = param_6[0x14];
          param_1[0x545] = param_6[0x15];
          param_1[0x544] = lVar12;
          lVar12 = param_6[0x16];
          param_1[0x547] = param_6[0x17];
          param_1[0x546] = lVar12;
          if ((char)param_1[0x548] == '\0') {
            if ((char)param_6[0x18] != '\0') {
              lVar12 = param_6[0x1a];
              param_1[0x54b] = param_6[0x1b];
              param_1[0x54a] = lVar12;
              lVar12 = param_6[0x1c];
              *(int *)(param_1 + 0x54d) = (int)param_6[0x1d];
              param_1[0x54c] = lVar12;
              *(undefined1 *)(param_1 + 0x548) = 1;
            }
          }
          else if ((char)param_6[0x18] == '\0') {
            *(undefined1 *)(param_1 + 0x548) = 0;
          }
          else {
            lVar12 = param_6[0x1a];
            param_1[0x54b] = param_6[0x1b];
            param_1[0x54a] = lVar12;
            *(int *)(param_1 + 0x54c) = (int)param_6[0x1c];
            *(undefined4 *)((long)param_1 + 0x2a64) = *(undefined4 *)((long)param_6 + 0xe4);
            *(int *)(param_1 + 0x54d) = (int)param_6[0x1d];
          }
        }
      }
    }
  }
  else {
    (**(code **)(*DAT_019ce928 + 0x10))();
    plVar2 = param_1 + 0x55e;
    FUN_00f89d6c(param_3,param_4,*(undefined8 *)(*param_1 + 0x10),param_1 + 0x4ed,param_1 + 0x54f,
                 plVar2);
    puVar5 = PTR_DAT_019a2958;
    lVar12 = CONCAT44((int)param_7,(int)((ulong)param_7 >> 0x20));
    if ((char)param_1[0x3c] == '\x03') {
      if ((param_2 & 1) != 0) {
LAB_00f34cd4:
        lVar11 = param_1[0x553];
        lVar15 = param_1[0x54f];
        lVar8 = (long)*(int *)(lVar11 + (long)*(int *)PTR_DAT_019a2958 * 4);
        lVar7 = lVar15 + lVar8 * 0x40;
        iVar6 = *(int *)(lVar7 + 0x20);
        if (iVar6 == 0) {
          uStack_68 = 0;
        }
        else {
          uVar14 = 0;
          do {
            uVar1 = uVar14 + 1;
            lVar15 = *(long *)(lVar7 + 0x28) +
                     (long)*(int *)(lVar7 + 0x30) *
                     (long)*(int *)(*(long *)(lVar7 + 0x10) +
                                   (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2));
            uVar14 = uVar1 & 0xffffffff;
            *(bool *)(lVar15 + 0x101) = -*(long *)(lVar15 + 0x78) == lVar12;
          } while (iVar6 != (int)uVar1);
          lVar11 = param_1[0x553];
          lVar15 = param_1[0x54f];
          lVar8 = (long)*(int *)(lVar11 + (long)*(int *)puVar5 * 4);
          uStack_68 = (ulong)*(uint *)(lVar15 + lVar8 * 0x40 + 0x20);
        }
        local_80[0] = lVar15 + lVar8 * 0x40;
        lVar15 = lVar15 + (long)*(int *)(lVar11 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
        local_80[1] = 0;
        local_80[2] = local_80[0];
        FUN_00f87254(param_1 + 0x3c,
                     *(long *)(lVar15 + 0x28) +
                     (long)*(int *)(lVar15 + 0x30) *
                     (long)*(int *)(*(long *)(lVar15 + 0x10) + (long)*(int *)(lVar15 + 0x20) * 4 +
                                   -4) + 0x10,1,*(undefined8 *)(*param_1 + 0x10),local_80,plVar2);
      }
    }
    else if ((param_5 != (long *)0x0) && (*param_5 != 0)) {
      lVar7 = *param_5 * 0xc0;
      piVar17 = (int *)(param_5[1] + 8);
      do {
        if ((*piVar17 == piVar17[-2]) && (piVar17[1] == piVar17[-1])) goto LAB_00f34cd4;
        lVar7 = lVar7 + -0xc0;
        piVar17 = piVar17 + 0x30;
      } while (lVar7 != 0);
    }
    FUN_00f8a008(param_3,param_4,param_5,param_6,param_1 + 0x3c,param_1 + 0x54f,plVar2);
    puVar5 = PTR_DAT_019a2958;
    lVar7 = param_1[0x54f] +
            (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    iVar6 = *(int *)(lVar7 + 0x20);
    if (iVar6 != 0) {
      uVar14 = 0;
      do {
        uVar1 = uVar14 + 1;
        lVar15 = *(long *)(lVar7 + 0x28) +
                 (long)*(int *)(lVar7 + 0x30) *
                 (long)*(int *)(*(long *)(lVar7 + 0x10) +
                               (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2));
        uVar14 = uVar1 & 0xffffffff;
        *(bool *)(lVar15 + 0x101) = -*(long *)(lVar15 + 0x78) == lVar12;
      } while (iVar6 != (int)uVar1);
    }
    puVar4 = PTR_DAT_0199e030;
    if ((param_5 != (long *)0x0) && (*param_5 != 0)) {
      piVar17 = (int *)param_5[1];
      piVar18 = piVar17 + *param_5 * 0x30;
      do {
        if ((piVar17[2] == *piVar17) && (piVar17[3] == piVar17[1])) {
          lVar12 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar5 * 4) * 0x40
          ;
          if (*(int *)(lVar12 + 0x20) != 0) {
            uVar14 = 0;
            do {
              lVar7 = *(long *)(lVar12 + 0x28) +
                      (long)*(int *)(*(long *)(lVar12 + 0x10) +
                                    (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2)) *
                      (long)*(int *)(lVar12 + 0x30);
              if (-*(long *)(lVar7 + 0x78) == CONCAT44(*piVar17,piVar17[1])) goto LAB_00f34f6c;
              uVar1 = uVar14 + 1;
              uVar14 = uVar1 & 0xffffffff;
            } while (*(int *)(lVar12 + 0x20) != (int)uVar1);
          }
          lVar7 = 0;
LAB_00f34f6c:
          lVar12 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar4 * 4) * 0x40
          ;
          FUN_00f89abc(piVar17,(char)param_1[0x45] != '\0',
                       *(long *)(lVar12 + 0x28) +
                       (long)*(int *)(lVar12 + 0x30) *
                       (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 0x20) * 4 +
                                     -4) + 0x10,lVar7,param_1 + 0x4ed);
        }
        piVar17 = piVar17 + 0x30;
      } while (piVar17 != piVar18);
    }
    (**(code **)(*DAT_019ce928 + 0x18))();
  }
  return;
}


// ==== 00f351a0  FUN_00f351a0  size=5532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f351a0(long *param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  char cVar8;
  long lVar9;
  undefined1 auVar10 [16];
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
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  ulong uVar32;
  long lVar33;
  int *piVar34;
  long lVar35;
  undefined8 *puVar36;
  float *pfVar37;
  long lVar38;
  char *pcVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  long lVar43;
  ulong uVar44;
  uint uVar45;
  ulong uVar46;
  char *pcVar47;
  ulong uVar48;
  ulong uVar49;
  byte bVar50;
  long lVar51;
  int iVar52;
  undefined8 *puVar53;
  undefined8 *puVar54;
  long *plVar55;
  byte bVar56;
  float fVar57;
  float fVar58;
  float fVar60;
  undefined8 uVar61;
  float fVar62;
  undefined1 auVar59 [16];
  float fVar63;
  float fVar64;
  float fVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar75;
  undefined1 auVar74 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  double dVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  double dVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  double dVar88;
  float fVar89;
  float fVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar93;
  double dVar94;
  float fVar95;
  float fVar96;
  undefined1 auVar97 [16];
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  float local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  long local_3e8;
  long lStack_3e0;
  long *local_3d8;
  undefined1 local_3d0;
  long local_3c8;
  long lStack_3c0;
  long *local_3b8;
  undefined1 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined4 local_390;
  int local_38c;
  undefined1 local_388;
  undefined2 local_387;
  undefined1 local_385;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  ulong local_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  long local_2f0 [5];
  undefined2 local_2c4;
  undefined1 local_2c2;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  float local_2a8;
  long local_298;
  long local_290;
  long *local_288;
  undefined1 local_280;
  long local_278 [2];
  long local_268;
  long local_248;
  long local_238;
  long local_230;
  long local_220;
  long local_218;
  long local_208;
  long local_200;
  long alStack_1f8 [10];
  ulong local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  float local_188;
  undefined1 auStack_160 [144];
  char local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined8 local_c4;
  int local_bc;
  long lStack_b8;
  long lStack_a8;
  long local_98;
  
  lVar9 = tpidr_el0;
  local_98 = *(long *)(lVar9 + 0x28);
  if (((DAT_019ce940 & 1) == 0) && (iVar27 = FUN_0192134c(&DAT_019ce940), iVar27 != 0)) {
                    /* try { // try from 00f36708 to 00f3671f has its CatchHandler @ 00f3673c */
    uVar30 = FUN_015967c8();
    DAT_019ce938 = (long *)FUN_01596830(uVar30,0x1a,"addBatchSubmapConstraints",1);
    FUN_01921464(&DAT_019ce940);
  }
  (**(code **)(*DAT_019ce938 + 0x10))();
  lVar51 = param_1[0x4fc];
  uVar32 = param_1[0x4fe];
  lVar38 = param_1[0x4fd];
  if (uVar32 != 0) {
    uVar44 = uVar32 - 1;
    if (uVar44 != 0) {
      auVar66._8_8_ = 0;
      auVar66._0_8_ = uVar44;
      uVar44 = 0;
      if ((uVar32 * 0x60 - 0x60 <= (lVar51 + uVar32 * 0x60) - 0x50) &&
         (SUB168(auVar66 * ZEXT816(0x60),8) == 0)) {
        uVar42 = 0;
        uVar44 = uVar32 & 0xfffffffffffffffe;
        pcVar39 = (char *)(lVar51 + uVar32 * 0x60 + -0x50);
        do {
          pcVar47 = (char *)(lVar51 + (uVar32 + (uVar42 ^ 0xfffffffffffffffe)) * 0x60 + 0x10);
          cVar8 = *pcVar47;
          if (*pcVar39 != '\0') {
            *pcVar39 = '\0';
          }
          if (cVar8 != '\0') {
            *pcVar47 = '\0';
          }
          uVar42 = uVar42 + 2;
          pcVar39 = pcVar39 + -0xc0;
        } while (uVar44 != uVar42);
        if (uVar32 == uVar44) goto LAB_00f352d4;
      }
    }
    lVar33 = uVar32 - uVar44;
    pcVar39 = (char *)(lVar51 + lVar33 * 0x60 + -0x50);
    do {
      if (*pcVar39 != '\0') {
        *pcVar39 = '\0';
      }
      lVar33 = lVar33 + -1;
      pcVar39 = pcVar39 + -0x60;
    } while (lVar33 != 0);
  }
LAB_00f352d4:
  param_1[0x4fe] = 0;
  local_1a8 = 0;
  lVar40 = param_1[0x553];
  lVar43 = param_1[0x54f];
  iVar52 = *(int *)PTR_DAT_019a2958;
  lVar33 = lVar43 + (long)*(int *)(lVar40 + (long)iVar52 * 4) * 0x40;
  iVar27 = *(int *)(lVar33 + 0x20);
  if (iVar27 != 0) {
    plVar2 = param_1 + 0x4fe;
    plVar3 = param_1 + 0x54f;
    uVar32 = 0;
    do {
      lVar28 = *(long *)(lVar33 + 0x28) +
               (long)*(int *)(lVar33 + 0x30) *
               (long)*(int *)(*(long *)(lVar33 + 0x10) +
                             (-(uVar32 >> 0x1f) & 0xfffffffc00000000 | uVar32 << 2));
      if (((ulong)-*(long *)(lVar28 + 0x78) >> 0x20 != 0x7ffffffc) &&
         (*(char *)(lVar28 + 0x101) == '\0')) {
        plVar55 = alStack_1f8 + local_1a8;
        local_1a8 = local_1a8 + 1;
        *plVar55 = lVar28;
      }
      uVar44 = uVar32 + 1;
      uVar32 = uVar44 & 0xffffffff;
    } while (iVar27 != (int)uVar44);
    lVar43 = lVar43 + (long)*(int *)(lVar40 + (long)iVar52 * 4) * 0x40;
    iVar27 = *(int *)(lVar43 + 0x20);
    if (iVar27 != 0) {
      bVar50 = 0;
      uVar32 = 0;
      uVar61 = DAT_00415c70._8_8_;
      uVar30 = (undefined8)DAT_00415c70;
      do {
        lVar33 = *(long *)(lVar43 + 0x28) +
                 (long)*(int *)(lVar43 + 0x30) *
                 (long)*(int *)(*(long *)(lVar43 + 0x10) +
                               (-(uVar32 >> 0x1f) & 0xfffffffc00000000 | uVar32 << 2));
        if ((ulong)-*(long *)(lVar33 + 0x78) >> 0x20 != 0x7ffffffc) {
          if ((bVar50 & *(char *)(lVar33 + 0x101) == '\0') == 0) {
            local_200 = lVar33;
            if (*(char *)(lVar33 + 0x101) == '\0') {
              bVar56 = 0;
              plVar55 = &local_200;
              if ((char)param_1[0x3c] != '\x03') goto LAB_00f3548c;
              uVar44 = 1;
              if (1 < local_1a8) {
                if (local_1a8 == 0xffffffffffffffff) goto LAB_00f366f4;
                plVar55 = alStack_1f8;
                bVar56 = 1;
                uVar44 = local_1a8;
              }
            }
            else {
LAB_00f3548c:
              plVar55 = &local_200;
              bVar56 = 0;
              uVar44 = 1;
            }
                    /* try { // try from 00f354e4 to 00f354f7 has its CatchHandler @ 00f367e0 */
            lVar28 = FUN_00f8a238(local_278,
                                  (ulong)-*(long *)(lVar33 + 0x78) >> 0x20 |
                                  -*(long *)(lVar33 + 0x78) << 0x20,plVar3,bVar56,
                                  *(undefined4 *)((long)param_1 + 0x1e4),
                                  *(undefined8 *)(*param_1 + 0x10),param_1 + 0x4ed);
            lVar40 = local_278[0];
            iVar52 = (int)local_268;
            if (iVar52 < 3) {
              lVar40 = param_1[0x54f] +
                       (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
              local_190 = 0;
              local_188 = 0.0;
              local_d0 = '\0';
              local_c8 = 0;
              local_cc = 0;
              local_c4 = 0xbf80000000000000;
              local_280 = 0;
                    /* try { // try from 00f35594 to 00f355bb has its CatchHandler @ 00f3678c */
              local_298 = lVar51;
              local_290 = lVar38;
              local_288 = plVar2;
              local_1a0 = uVar30;
              uStack_198 = uVar61;
              FUN_00f8b6b0(bVar56,0,0,
                           *(long *)(lVar40 + 0x28) +
                           (long)*(int *)(lVar40 + 0x30) *
                           (long)*(int *)(*(long *)(lVar40 + 0x10) +
                                          (long)*(int *)(lVar40 + 0x20) * 4 + -4) + 0x10,local_278,
                           &local_1a0,lVar33);
              lStack_a8 = 0;
              lVar33 = 0;
              if (lStack_b8 != 0) {
                local_370 = *(undefined8 *)(lStack_b8 + -8);
                uStack_378 = SUB168(*(undefined1 (*) [16])(lStack_b8 + -0x18),8);
                local_380 = SUB168(*(undefined1 (*) [16])(lStack_b8 + -0x18),0);
                lVar40 = *(long *)(lStack_b8 + -0x28);
                puVar53 = &local_380;
                lStack_b8 = 0;
                do {
                  puVar54 = (undefined8 *)puVar53[2];
                    /* try { // try from 00f355ec to 00f355fb has its CatchHandler @ 00f36860 */
                  uVar29 = FUN_007f0050(lVar40 + 8);
                  FUN_016f194c(uVar29,puVar53);
                  puVar53 = puVar54;
                  lVar33 = lStack_b8;
                } while (puVar54 != (undefined8 *)0x0);
              }
            }
            else {
              if ((local_268 << 0x20 == -0x100000000) ||
                 ((local_268 << 0x20 != 0 && (local_278[0] == 0)))) {
LAB_00f366f4:
                    /* WARNING: Subroutine does not return */
                FUN_0068cbd4(lVar28);
              }
              fVar57 = -(float)*(undefined8 *)(lVar33 + 0x20);
              fVar60 = -(float)((ulong)*(undefined8 *)(lVar33 + 0x20) >> 0x20);
              fVar63 = -*(float *)(lVar33 + 0x28);
              fVar70 = *(float *)(lVar33 + 0x30);
              fVar62 = *(float *)(lVar33 + 0x2c);
              fVar58 = (float)*(undefined8 *)(lVar33 + 0x34);
              lVar28 = param_1[0x54f] +
                       (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
              fVar64 = fVar57 * fVar57;
              fVar65 = fVar60 * fVar60;
              auVar97._4_4_ = fVar65;
              auVar97._0_4_ = fVar64;
              auVar97._8_4_ = fVar63 * fVar63;
              auVar97._12_4_ = fVar62 * fVar62;
              auVar10._4_4_ = fVar65;
              auVar10._0_4_ = fVar64;
              auVar10._8_4_ = fVar63 * fVar63;
              auVar10._12_4_ = fVar62 * fVar62;
              auVar66 = NEON_ext(auVar97,auVar10,8,1);
              fVar64 = SQRT(fVar64 + fVar65 + auVar66._0_4_ + auVar66._4_4_);
              auVar67._0_4_ = fVar57 / fVar64;
              auVar67._4_4_ = fVar60 / fVar64;
              auVar67._8_4_ = fVar63 / fVar64;
              auVar67._12_4_ = fVar62 / fVar64;
              auVar66 = NEON_ext(auVar67,auVar67,8,1);
              fVar85 = (float)((ulong)*(undefined8 *)(lVar33 + 0x34) >> 0x20);
              fVar60 = auVar66._0_4_;
              auVar66 = NEON_ext(auVar67,auVar67,4,1);
              fVar71 = fVar70 * auVar67._4_4_ - fVar58 * auVar67._0_4_;
              lVar28 = *(long *)(lVar28 + 0x28) +
                       (long)*(int *)(lVar28 + 0x30) *
                       (long)*(int *)(*(long *)(lVar28 + 0x10) + (long)*(int *)(lVar28 + 0x20) * 4 +
                                     -4);
              fVar64 = auVar66._0_4_;
              fVar65 = auVar66._4_4_;
              dVar79 = (double)CONCAT44(fVar85 * auVar67._0_4_,fVar58 * fVar60) -
                       (double)CONCAT44(fVar70 * fVar65,fVar85 * fVar64);
              fVar71 = fVar71 + fVar71;
              fVar82 = *(float *)(lVar28 + 0x18);
              fVar81 = *(float *)(lVar28 + 0x1c);
              fVar78 = SUB84(dVar79,0);
              fVar80 = (float)((ulong)dVar79 >> 0x20);
              fVar78 = fVar78 + fVar78;
              fVar80 = fVar80 + fVar80;
              fVar84 = *(float *)(lVar28 + 0x28);
              dVar79 = (double)CONCAT44(fVar65 * fVar78,fVar64 * fVar71) -
                       (double)CONCAT44(auVar67._0_4_ * fVar71,fVar60 * fVar80);
              fVar62 = (float)*(undefined8 *)(lVar28 + 0x10);
              fVar63 = (float)((ulong)*(undefined8 *)(lVar28 + 0x10) >> 0x20);
              fVar57 = (float)*(undefined8 *)(lVar28 + 0x20);
              fVar95 = (float)((ulong)*(undefined8 *)(lVar28 + 0x20) >> 0x20);
              dVar88 = (double)CONCAT44(fVar65 * fVar57,fVar64 * fVar84) -
                       (double)CONCAT44(auVar67._0_4_ * fVar84,fVar60 * fVar95);
              fVar73 = SUB84(dVar88,0);
              fVar75 = (float)((ulong)dVar88 >> 0x20);
              fVar72 = (fVar82 * auVar67._12_4_ + fVar81 * auVar67._8_4_ + auVar67._0_4_ * fVar63) -
                       auVar67._4_4_ * fVar62;
              dVar88 = (double)CONCAT44(fVar63 * auVar67._12_4_ + auVar67._4_4_ * fVar81 +
                                        fVar65 * fVar62,
                                        fVar62 * auVar67._12_4_ + auVar67._0_4_ * fVar81 +
                                        fVar64 * fVar82) -
                       (double)CONCAT44(auVar67._0_4_ * fVar82,fVar60 * fVar63);
              fVar69 = auVar67._0_4_ * fVar95 - auVar67._4_4_ * fVar57;
              fVar69 = fVar69 + fVar69;
              fVar73 = fVar73 + fVar73;
              fVar75 = fVar75 + fVar75;
              fVar81 = ((fVar81 * auVar67._12_4_ - auVar67._0_4_ * fVar62) - auVar67._4_4_ * fVar63)
                       - fVar82 * auVar67._8_4_;
              fVar82 = SUB84(dVar88,0);
              fVar62 = fVar82 * fVar82;
              fVar98 = (float)((ulong)dVar88 >> 0x20);
              fVar63 = fVar98 * fVar98;
              dVar88 = (double)CONCAT44(fVar65 * fVar73,fVar64 * fVar69) -
                       (double)CONCAT44(auVar67._0_4_ * fVar69,fVar60 * fVar75);
              auVar11._4_4_ = fVar63;
              auVar11._0_4_ = fVar62;
              auVar11._8_4_ = fVar72 * fVar72;
              auVar11._12_4_ = fVar81 * fVar81;
              auVar12._4_4_ = fVar63;
              auVar12._0_4_ = fVar62;
              auVar12._8_4_ = fVar72 * fVar72;
              auVar12._12_4_ = fVar81 * fVar81;
              auVar66 = NEON_ext(auVar11,auVar12,8,1);
              fVar60 = SQRT(fVar62 + fVar63 + auVar66._0_4_ + auVar66._4_4_);
              local_2a8 = (auVar67._0_4_ * fVar80 - auVar67._4_4_ * fVar78) +
                          (fVar71 * auVar67._12_4_ - fVar85) +
                          (auVar67._0_4_ * fVar75 - auVar67._4_4_ * fVar73) +
                          fVar84 + fVar69 * auVar67._12_4_;
              local_2b0 = CONCAT44(-fVar58 + fVar80 * auVar67._12_4_ +
                                   (float)((ulong)dVar79 >> 0x20) +
                                   fVar95 + fVar75 * auVar67._12_4_ + (float)((ulong)dVar88 >> 0x20)
                                   ,-fVar70 + fVar78 * auVar67._12_4_ + SUB84(dVar79,0) +
                                    fVar57 + fVar73 * auVar67._12_4_ + SUB84(dVar88,0));
              uStack_2b8 = CONCAT44(fVar81 / fVar60,fVar72 / fVar60);
              local_2c0 = CONCAT44(fVar98 / fVar60,fVar82 / fVar60);
              if (*(char *)(lVar33 + 0x101) == '\0') {
                dVar79 = (double)(long)*(int *)((long)param_1 + 0x1e4);
              }
              else {
                dVar79 = 1000000.0;
              }
              if (((DAT_019ce950 & 1) == 0) && (iVar26 = FUN_0192134c(&DAT_019ce950), iVar26 != 0))
              {
                    /* try { // try from 00f36674 to 00f3668b has its CatchHandler @ 00f36754 */
                uVar29 = FUN_015967c8();
                DAT_019ce948 = (long *)FUN_01596830(uVar29,0x12,"RunPoseEstimation",1);
                FUN_01921464(&DAT_019ce950);
              }
                    /* try { // try from 00f35834 to 00f35837 has its CatchHandler @ 00f36784 */
              lVar28 = (**(code **)(*DAT_019ce948 + 0x10))();
              local_2f0[4] = 0;
              uVar24 = *(uint *)(param_1 + 0x55a);
              if (0 < (int)uVar24) {
                lVar35 = *(long *)param_1[0x55c] +
                         (long)*(int *)(((long *)param_1[0x55c])[4] +
                                       (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
                piVar34 = *(int **)(lVar35 + 0x10);
                lVar41 = (long)*(int *)(lVar35 + 0x30);
                lVar35 = *(long *)(lVar35 + 0x28) + 0x20;
                local_2f0[0] = *(long *)(lVar35 + *piVar34 * lVar41);
                local_2f0[4] = 1;
                if (uVar24 != 1) {
                  local_2f0[1] = *(undefined8 *)(lVar35 + piVar34[1] * lVar41);
                  local_2f0[4] = 2;
                  if (uVar24 != 2) {
                    uVar45 = 2;
                    do {
                      uVar5 = uVar45 & 0xff;
                      uVar45 = uVar45 + 1;
                      plVar4 = local_2f0 + local_2f0[4];
                      local_2f0[4] = local_2f0[4] + 1;
                      *plVar4 = *(long *)(lVar35 + piVar34[uVar5] * lVar41);
                    } while (uVar24 != uVar45);
                  }
                }
              }
              if ((((local_238 == -1) ||
                   ((((lVar28 = *(long *)(*param_1 + 0x10), local_248 == 0 && (local_238 != 0)) ||
                     (local_220 == -1)) || ((local_230 == 0 && (local_220 != 0)))))) ||
                  (uVar24 == 0xffffffff)) || (local_2f0[4] == -1)) goto LAB_00f366f4;
              local_38c = (int)dVar79;
              local_3a8 = DAT_00418c48;
              local_390 = 0x40a00000;
              uStack_398 = _UNK_00416648;
              local_3a0 = _DAT_00416640;
              local_388 = 0;
              local_385 = local_2c2;
              uStack_308 = 0;
              local_310 = 0;
              uStack_2f8 = 0;
              uStack_300 = 0;
              uStack_328 = 0;
              local_330 = 0;
              uStack_318 = 0;
              uStack_320 = 0;
              uStack_348 = 0;
              local_350 = 0;
              uStack_338 = 0;
              uStack_340 = 0;
              uStack_368 = 0;
              local_370 = 0;
              local_358 = 0;
              uStack_360 = 0;
              uStack_378 = 0;
              local_380 = 0;
              local_387 = local_2c4;
              if ((local_208 == -1) || ((local_218 == 0 && (local_208 != 0)))) goto LAB_00f366f4;
                    /* try { // try from 00f359ec to 00f35a13 has its CatchHandler @ 00f36780 */
              FUN_00cfe34c(&local_1a0,lVar28);
                    /* try { // try from 00f35a24 to 00f35a27 has its CatchHandler @ 00f3677c */
              (**(code **)(*DAT_019ce948 + 0x18))();
              if (local_d0 == '\0') {
                uVar29 = 1;
LAB_00f35a4c:
                lVar40 = param_1[0x54f] +
                         (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
                local_3b0 = 0;
                    /* try { // try from 00f35aa0 to 00f35ac3 has its CatchHandler @ 00f36778 */
                local_3c8 = lVar51;
                lStack_3c0 = lVar38;
                local_3b8 = plVar2;
                FUN_00f8b6b0(bVar56,uVar29,0,
                             *(long *)(lVar40 + 0x28) +
                             (long)*(int *)(lVar40 + 0x30) *
                             (long)*(int *)(*(long *)(lVar40 + 0x10) +
                                            (long)*(int *)(lVar40 + 0x20) * 4 + -4) + 0x10,local_278
                             ,&local_1a0,lVar33);
              }
              else {
                if (local_cc < (int)param_1[0x3d]) {
                  uVar29 = 2;
                  goto LAB_00f35a4c;
                }
                if (-1 < local_bc) {
                  iVar26 = *(int *)PTR_DAT_0199e030;
                  lVar28 = 0;
                  do {
                    if (*(short *)(lStack_b8 + lVar28 * 2) != 0) {
                      lVar35 = param_1[0x54f] +
                               (long)*(int *)(param_1[0x553] + (long)iVar26 * 4) * 0x40;
                      *(undefined8 *)(*(long *)(local_278[0] + lVar28 * 8) + 0x80) =
                           *(undefined8 *)
                            (*(long *)(lVar35 + 0x28) +
                             (long)*(int *)(lVar35 + 0x30) *
                             (long)*(int *)(*(long *)(lVar35 + 0x10) +
                                            (long)*(int *)(lVar35 + 0x20) * 4 + -4) + 0x600);
                    }
                    bVar1 = lVar28 < local_bc;
                    lVar28 = lVar28 + 1;
                  } while (bVar1);
                }
                if ((char)param_1[0x3c] == '\x01') {
                    /* try { // try from 00f35bb0 to 00f35bc3 has its CatchHandler @ 00f3676c */
                  uVar24 = FUN_00f36864(param_1,lVar33,&local_1a0,auStack_160);
                  lVar40 = param_1[0x54f] +
                           (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) *
                           0x40;
                  local_3d0 = 0;
                    /* try { // try from 00f35c20 to 00f35c5b has its CatchHandler @ 00f36768 */
                  uVar31 = 2;
                  if ((uVar24 & 1) != 0) {
                    uVar31 = 3;
                  }
                  local_3e8 = lVar51;
                  lStack_3e0 = lVar38;
                  local_3d8 = plVar2;
                  FUN_00f8b6b0(bVar56,uVar31,~uVar24 & 1,
                               *(long *)(lVar40 + 0x28) +
                               (long)*(int *)(lVar40 + 0x30) *
                               (long)*(int *)(*(long *)(lVar40 + 0x10) +
                                              (long)*(int *)(lVar40 + 0x20) * 4 + -4) + 0x10,
                               local_278,&local_1a0,lVar33);
                  if ((uVar24 & 1) != 0) goto LAB_00f36628;
                }
                else {
                  cVar8 = *(char *)((long)param_1 + 0x7204);
                  if (cVar8 == '\0') {
                    /* try { // try from 00f35c74 to 00f35c8f has its CatchHandler @ 00f36770 */
                    FUN_00f3ac98(param_1);
                    *(undefined1 *)(param_1 + 0x569) = 1;
                    FUN_00f6098c(plVar3);
                  }
                  plVar4 = plVar55 + uVar44;
                  do {
                    local_3f0 = (undefined4 *)*plVar55;
                    /* try { // try from 00f35ca8 to 00f35cc3 has its CatchHandler @ 00f367ec */
                    FUN_00f36bb4(&local_380,param_1 + 0x55e,6,*local_3f0,0,0,0);
                    puVar23 = local_3f0;
                    fVar85 = -(float)*(undefined8 *)(lVar33 + 0x20);
                    fVar70 = -(float)((ulong)*(undefined8 *)(lVar33 + 0x20) >> 0x20);
                    lVar28 = param_1[0x54f] +
                             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) *
                             0x40;
                    fVar63 = -*(float *)(lVar33 + 0x28);
                    fVar72 = -(float)local_1a0;
                    fVar73 = -(float)((ulong)local_1a0 >> 0x20);
                    fVar58 = -(float)uStack_198;
                    lVar35 = *(long *)(lVar28 + 0x28) +
                             (long)*(int *)(lVar28 + 0x30) *
                             (long)*(int *)(*(long *)(lVar28 + 0x10) +
                                            (long)*(int *)(lVar28 + 0x20) * 4 + -4);
                    fVar69 = *(float *)(lVar33 + 0x30);
                    puVar53 = (undefined8 *)(local_3f0 + 8);
                    fVar60 = (float)local_3f0[10];
                    fVar62 = (float)local_3f0[0xb];
                    fVar57 = (float)local_3f0[0xe];
                    puVar54 = (undefined8 *)(local_3f0 + 0xc);
                    fVar71 = *(float *)(lVar33 + 0x2c);
                    fVar65 = *(float *)(lVar35 + 0x1c);
                    fVar64 = *(float *)(lVar35 + 0x10);
                    fVar75 = *(float *)((ulong)&local_1a0 | 0xc);
                    if (((int)((ulong)-*(long *)(local_3f0 + 0x1e) >> 0x20) !=
                         (int)((ulong)-*(long *)(lVar33 + 0x78) >> 0x20)) ||
                       (puVar36 = (undefined8 *)0x0, local_400 = uVar30,
                       (int)-*(long *)(local_3f0 + 0x1e) != (int)-*(long *)(lVar33 + 0x78))) {
                      fVar78 = -(float)*(undefined8 *)(local_3f0 + 0x14);
                      fVar81 = -(float)((ulong)*(undefined8 *)(local_3f0 + 0x14) >> 0x20);
                      fVar82 = -(float)local_3f0[0x16];
                      fVar80 = (float)local_3f0[0x17];
                      fVar98 = *(float *)(lVar33 + 0x58);
                      fVar95 = *(float *)(lVar33 + 0x5c);
                      fVar84 = (float)((ulong)*(undefined8 *)(lVar33 + 0x50) >> 0x20);
                      auVar103._0_4_ = fVar78 * fVar78;
                      auVar103._4_4_ = fVar81 * fVar81;
                      auVar103._8_4_ = fVar82 * fVar82;
                      auVar103._12_4_ = fVar80 * fVar80;
                      auVar66 = NEON_ext(auVar103,auVar103,8,1);
                      fVar101 = SQRT(auVar103._0_4_ + auVar103._4_4_ + auVar66._0_4_ + auVar66._4_4_
                                    );
                      auVar91._0_4_ = fVar78 / fVar101;
                      auVar91._4_4_ = fVar81 / fVar101;
                      auVar91._8_4_ = fVar82 / fVar101;
                      auVar91._12_4_ = fVar80 / fVar101;
                      auVar66 = NEON_ext(auVar91,auVar91,4,1);
                      fVar81 = (float)*(undefined8 *)(lVar33 + 0x50);
                      auVar97 = NEON_ext(auVar91,auVar91,8,1);
                      fVar78 = (fVar81 * auVar91._12_4_ + fVar95 * auVar91._0_4_ +
                               fVar98 * auVar91._4_4_) - fVar84 * auVar91._8_4_;
                      dVar79 = (double)CONCAT44(fVar98 * auVar91._12_4_ + auVar66._4_4_ * fVar95 +
                                                fVar84 * auVar91._0_4_,
                                                fVar84 * auVar91._12_4_ + auVar66._0_4_ * fVar95 +
                                                fVar81 * auVar97._0_4_) -
                               (double)CONCAT44(fVar81 * auVar91._4_4_,fVar98 * auVar91._0_4_);
                      fVar80 = SUB84(dVar79,0);
                      fVar84 = ((fVar95 * auVar91._12_4_ - fVar81 * auVar91._0_4_) -
                               fVar84 * auVar91._4_4_) - fVar98 * auVar91._8_4_;
                      fVar82 = (float)((ulong)dVar79 >> 0x20);
                      auVar92._0_4_ = fVar78 * fVar78;
                      auVar92._4_4_ = fVar80 * fVar80;
                      auVar92._8_4_ = fVar82 * fVar82;
                      auVar92._12_4_ = fVar84 * fVar84;
                      auVar66 = NEON_ext(auVar92,auVar92,8,1);
                      fVar81 = SQRT(auVar92._0_4_ + auVar92._4_4_ + auVar66._0_4_ + auVar66._4_4_);
                      puVar36 = &local_400;
                      local_3f0 = (undefined4 *)CONCAT44(fVar84 / fVar81,fVar82 / fVar81);
                      local_400 = CONCAT44(fVar80 / fVar81,fVar78 / fVar81);
                    }
                    fVar78 = fVar72 * fVar72;
                    fVar81 = fVar73 * fVar73;
                    auVar19._4_4_ = fVar81;
                    auVar19._0_4_ = fVar78;
                    auVar19._8_4_ = fVar58 * fVar58;
                    auVar19._12_4_ = fVar75 * fVar75;
                    auVar20._4_4_ = fVar81;
                    auVar20._0_4_ = fVar78;
                    auVar20._8_4_ = fVar58 * fVar58;
                    auVar20._12_4_ = fVar75 * fVar75;
                    auVar66 = NEON_ext(auVar19,auVar20,8,1);
                    fVar78 = SQRT(fVar78 + fVar81 + auVar66._0_4_ + auVar66._4_4_);
                    fVar72 = fVar72 / fVar78;
                    fVar73 = fVar73 / fVar78;
                    fVar58 = fVar58 / fVar78;
                    fVar75 = fVar75 / fVar78;
                    fVar95 = (float)((ulong)local_190 >> 0x20);
                    fVar81 = (float)*(undefined8 *)(lVar35 + 0x14);
                    auVar21._4_4_ = fVar73;
                    auVar21._0_4_ = fVar72;
                    auVar21._8_4_ = fVar58;
                    auVar21._12_4_ = fVar75;
                    auVar22._4_4_ = fVar73;
                    auVar22._0_4_ = fVar72;
                    auVar22._8_4_ = fVar58;
                    auVar22._12_4_ = fVar75;
                    auVar66 = NEON_ext(auVar21,auVar22,8,1);
                    fVar80 = (float)local_190;
                    fVar101 = auVar66._0_4_;
                    fVar84 = fVar80 * fVar73 - fVar95 * fVar72;
                    fVar84 = fVar84 + fVar84;
                    dVar79 = (double)CONCAT44(local_188 * fVar72,fVar95 * fVar101) -
                             (double)CONCAT44(fVar80 * fVar58,local_188 * fVar73);
                    fVar98 = SUB84(dVar79,0);
                    fVar78 = (float)((ulong)dVar79 >> 0x20);
                    fVar98 = fVar98 + fVar98;
                    fVar78 = fVar78 + fVar78;
                    fVar82 = (float)((ulong)*(undefined8 *)(lVar35 + 0x14) >> 0x20);
                    dVar79 = (double)CONCAT44(fVar58 * fVar98,fVar73 * fVar84) -
                             (double)CONCAT44(fVar72 * fVar84,fVar101 * fVar78);
                    dVar88 = (double)CONCAT44(fVar73 * fVar65 + fVar81 * fVar75 + fVar82 * fVar72,
                                              fVar72 * fVar65 + fVar64 * fVar75 + fVar81 * fVar101)
                             - (double)CONCAT44(fVar64 * fVar58,fVar73 * fVar82);
                    auVar76._0_4_ = fVar85 * fVar85;
                    auVar76._4_4_ = fVar70 * fVar70;
                    auVar76._8_4_ = fVar63 * fVar63;
                    auVar76._12_4_ = fVar71 * fVar71;
                    fVar96 = (fVar72 * fVar78 - fVar73 * fVar98) + (fVar84 * fVar75 - local_188);
                    fVar87 = -fVar80 + fVar98 * fVar75 + SUB84(dVar79,0);
                    fVar89 = -fVar95 + fVar78 * fVar75 + (float)((ulong)dVar79 >> 0x20);
                    auVar66 = NEON_ext(auVar76,auVar76,8,1);
                    fVar93 = fVar64 * fVar89 - fVar81 * fVar87;
                    dVar79 = (double)CONCAT44(fVar82 * fVar87,fVar81 * fVar96) -
                             (double)CONCAT44(fVar64 * fVar96,fVar82 * fVar89);
                    fVar78 = SQRT(auVar76._0_4_ + auVar76._4_4_ + auVar66._0_4_ + auVar66._4_4_);
                    fVar93 = fVar93 + fVar93;
                    fVar95 = SUB84(dVar79,0);
                    fVar95 = fVar95 + fVar95;
                    fVar101 = (float)((ulong)dVar79 >> 0x20);
                    fVar101 = fVar101 + fVar101;
                    fVar85 = fVar85 / fVar78;
                    fVar70 = fVar70 / fVar78;
                    fVar63 = fVar63 / fVar78;
                    fVar71 = fVar71 / fVar78;
                    fVar84 = (float)((ulong)*(undefined8 *)(lVar33 + 0x34) >> 0x20);
                    dVar94 = (double)CONCAT44(fVar82 * fVar95,fVar81 * fVar93) -
                             (double)CONCAT44(fVar64 * fVar93,fVar82 * fVar101);
                    auVar15._4_4_ = fVar70;
                    auVar15._0_4_ = fVar85;
                    auVar15._8_4_ = fVar63;
                    auVar15._12_4_ = fVar71;
                    auVar16._4_4_ = fVar70;
                    auVar16._0_4_ = fVar85;
                    auVar16._8_4_ = fVar63;
                    auVar16._12_4_ = fVar71;
                    auVar66 = NEON_ext(auVar15,auVar16,8,1);
                    fVar78 = (float)*(undefined8 *)(lVar33 + 0x34);
                    fVar90 = auVar66._0_4_;
                    auVar17._4_4_ = fVar70;
                    auVar17._0_4_ = fVar85;
                    auVar17._8_4_ = fVar63;
                    auVar17._12_4_ = fVar71;
                    auVar18._4_4_ = fVar70;
                    auVar18._0_4_ = fVar85;
                    auVar18._8_4_ = fVar63;
                    auVar18._12_4_ = fVar71;
                    auVar66 = NEON_ext(auVar17,auVar18,4,1);
                    fVar80 = fVar69 * fVar70 - fVar78 * fVar85;
                    fVar98 = auVar66._0_4_;
                    fVar86 = auVar66._4_4_;
                    dVar79 = (double)CONCAT44(fVar84 * fVar85,fVar78 * fVar90) -
                             (double)CONCAT44(fVar69 * fVar86,fVar84 * fVar98);
                    fVar102 = ((fVar65 * fVar75 - fVar64 * fVar72) - fVar81 * fVar73) -
                              fVar58 * fVar82;
                    fVar80 = fVar80 + fVar80;
                    fVar58 = (fVar75 * fVar82 + fVar65 * fVar58 + fVar64 * fVar73) - fVar72 * fVar81
                    ;
                    fVar73 = SUB84(dVar79,0);
                    fVar75 = (float)((ulong)dVar79 >> 0x20);
                    fVar73 = fVar73 + fVar73;
                    fVar75 = fVar75 + fVar75;
                    fVar100 = (fVar85 * fVar75 - fVar70 * fVar73) + (fVar80 * fVar71 - fVar84);
                    fVar82 = SUB84(dVar88,0);
                    auVar104._0_4_ = fVar82 * fVar82;
                    fVar84 = (float)((ulong)dVar88 >> 0x20);
                    auVar104._4_4_ = fVar84 * fVar84;
                    auVar104._8_4_ = fVar58 * fVar58;
                    auVar104._12_4_ = fVar102 * fVar102;
                    dVar79 = (double)CONCAT44(fVar86 * fVar73,fVar98 * fVar80) -
                             (double)CONCAT44(fVar85 * fVar80,fVar90 * fVar75);
                    auVar66 = NEON_ext(auVar104,auVar104,8,1);
                    fVar72 = SQRT(auVar104._0_4_ + auVar104._4_4_ + auVar66._0_4_ + auVar66._4_4_);
                    auVar77._0_4_ = fVar82 / fVar72;
                    auVar77._4_4_ = fVar84 / fVar72;
                    auVar77._8_4_ = fVar58 / fVar72;
                    auVar77._12_4_ = fVar102 / fVar72;
                    auVar66 = NEON_ext(auVar77,auVar77,4,1);
                    fVar80 = auVar66._0_4_;
                    fVar82 = auVar66._4_4_;
                    auVar66 = NEON_ext(auVar77,auVar77,8,1);
                    fVar102 = -fVar69 + fVar73 * fVar71 + SUB84(dVar79,0);
                    fVar99 = -fVar78 + fVar75 * fVar71 + (float)((ulong)dVar79 >> 0x20);
                    fVar75 = auVar66._0_4_;
                    dVar88 = (double)CONCAT44(fVar70 * auVar77._12_4_ + auVar77._4_4_ * fVar71 +
                                              fVar82 * fVar85,
                                              fVar85 * auVar77._12_4_ + auVar77._0_4_ * fVar71 +
                                              fVar80 * fVar90) -
                             (double)CONCAT44(auVar77._0_4_ * fVar86,fVar75 * fVar98);
                    fVar58 = ((auVar77._12_4_ * fVar71 - auVar77._0_4_ * fVar85) -
                             auVar77._4_4_ * fVar70) - auVar77._8_4_ * fVar63;
                    dVar79 = (double)CONCAT44(fVar82 * fVar102,fVar80 * fVar100) -
                             (double)CONCAT44(auVar77._0_4_ * fVar100,fVar75 * fVar99);
                    fVar78 = auVar77._0_4_ * fVar99 - auVar77._4_4_ * fVar102;
                    fVar78 = fVar78 + fVar78;
                    fVar72 = SUB84(dVar79,0);
                    fVar73 = (float)((ulong)dVar79 >> 0x20);
                    fVar72 = fVar72 + fVar72;
                    fVar73 = fVar73 + fVar73;
                    fVar69 = (auVar77._12_4_ * fVar63 + auVar77._8_4_ * fVar71 +
                             auVar77._0_4_ * fVar70) - auVar77._4_4_ * fVar85;
                    dVar79 = (double)CONCAT44(fVar82 * fVar72,fVar80 * fVar78) -
                             (double)CONCAT44(auVar77._0_4_ * fVar78,fVar75 * fVar73);
                    fVar71 = SUB84(dVar88,0);
                    fVar63 = fVar71 * fVar71;
                    fVar75 = (float)((ulong)dVar88 >> 0x20);
                    fVar85 = fVar75 * fVar75;
                    auVar13._4_4_ = fVar85;
                    auVar13._0_4_ = fVar63;
                    auVar13._8_4_ = fVar69 * fVar69;
                    auVar13._12_4_ = fVar58 * fVar58;
                    auVar14._4_4_ = fVar85;
                    auVar14._0_4_ = fVar63;
                    auVar14._8_4_ = fVar69 * fVar69;
                    auVar14._12_4_ = fVar58 * fVar58;
                    auVar66 = NEON_ext(auVar13,auVar14,8,1);
                    fVar63 = SQRT(fVar63 + fVar85 + auVar66._0_4_ + auVar66._4_4_);
                    fVar70 = (float)((ulong)*puVar53 >> 0x20);
                    auVar74._0_4_ = fVar71 / fVar63;
                    auVar74._4_4_ = fVar75 / fVar63;
                    auVar74._8_4_ = fVar69 / fVar63;
                    auVar74._12_4_ = fVar58 / fVar63;
                    fVar69 = (float)*puVar53;
                    auVar66 = NEON_ext(auVar74,auVar74,8,1);
                    auVar97 = NEON_ext(auVar74,auVar74,4,1);
                    fVar58 = (float)*puVar54;
                    fVar63 = (float)((ulong)*puVar54 >> 0x20);
                    fVar82 = auVar97._0_4_;
                    fVar84 = auVar97._4_4_;
                    fVar80 = auVar66._0_4_;
                    fVar85 = fVar63 * auVar74._0_4_ - fVar58 * auVar74._4_4_;
                    dVar88 = (double)CONCAT44(fVar58 * fVar84,fVar57 * fVar82) -
                             (double)CONCAT44(fVar57 * auVar74._0_4_,fVar63 * fVar80);
                    fVar75 = (fVar69 * auVar74._12_4_ + fVar62 * auVar74._0_4_ +
                             fVar60 * auVar74._4_4_) - fVar70 * auVar74._8_4_;
                    dVar83 = (double)CONCAT44(fVar60 * auVar74._12_4_ + fVar84 * fVar62 +
                                              fVar70 * auVar74._0_4_,
                                              fVar70 * auVar74._12_4_ + fVar82 * fVar62 +
                                              fVar69 * fVar80) -
                             (double)CONCAT44(fVar69 * auVar74._4_4_,fVar60 * auVar74._0_4_);
                    fVar85 = fVar85 + fVar85;
                    fVar69 = ((fVar62 * auVar74._12_4_ - fVar69 * auVar74._0_4_) -
                             fVar70 * auVar74._4_4_) - fVar60 * auVar74._8_4_;
                    fVar60 = SUB84(dVar88,0);
                    fVar60 = fVar60 + fVar60;
                    fVar62 = (float)((ulong)dVar88 >> 0x20);
                    fVar62 = fVar62 + fVar62;
                    fVar70 = SUB84(dVar83,0);
                    fVar71 = (float)((ulong)dVar83 >> 0x20);
                    dVar88 = (double)CONCAT44(fVar84 * fVar60,fVar82 * fVar85) -
                             (double)CONCAT44(auVar74._0_4_ * fVar85,fVar80 * fVar62);
                    auVar68._0_4_ = fVar75 * fVar75;
                    auVar68._4_4_ = fVar70 * fVar70;
                    auVar68._8_4_ = fVar71 * fVar71;
                    auVar68._12_4_ = fVar69 * fVar69;
                    auVar66 = NEON_ext(auVar68,auVar68,8,1);
                    local_410 = CONCAT44((float)((ulong)*(undefined8 *)(lVar35 + 0x20) >> 0x20) +
                                         fVar89 + fVar101 * fVar65 + (float)((ulong)dVar94 >> 0x20)
                                         + fVar99 + fVar73 * auVar77._12_4_ +
                                           (float)((ulong)dVar79 >> 0x20) +
                                         fVar63 + fVar62 * auVar74._12_4_ +
                                         (float)((ulong)dVar88 >> 0x20),
                                         (float)*(undefined8 *)(lVar35 + 0x20) +
                                         fVar87 + fVar95 * fVar65 + SUB84(dVar94,0) +
                                         fVar102 + fVar72 * auVar77._12_4_ + SUB84(dVar79,0) +
                                         fVar58 + fVar60 * auVar74._12_4_ + SUB84(dVar88,0));
                    lVar28 = *(long *)(*param_1 + 0x10);
                    fVar58 = SQRT(auVar68._0_4_ + auVar68._4_4_ + auVar66._0_4_ + auVar66._4_4_);
                    local_408 = *(float *)(lVar35 + 0x28) +
                                (fVar64 * fVar101 - fVar81 * fVar95) + fVar65 + fVar93 * fVar96 +
                                (auVar77._0_4_ * fVar73 - auVar77._4_4_ * fVar72) +
                                fVar100 + fVar78 * auVar77._12_4_ +
                                (auVar74._0_4_ * fVar62 - auVar74._4_4_ * fVar60) +
                                fVar57 + fVar85 * auVar74._12_4_;
                    auVar59._0_8_ = CONCAT44(fVar70 / fVar58,fVar75 / fVar58);
                    auVar59._8_4_ = fVar71 / fVar58;
                    auVar59._12_4_ = fVar69 / fVar58;
                    uStack_418 = auVar59._8_8_;
                    local_420 = auVar59._0_8_;
                    uStack_3f8 = uVar61;
                    if (((lStack_a8 == -1) ||
                        (((lStack_b8 == 0 && (lStack_a8 != 0)) || (local_208 == -1)))) ||
                       ((local_218 == 0 && (local_208 != 0)))) goto LAB_00f366f4;
                    /* try { // try from 00f36248 to 00f3626f has its CatchHandler @ 00f367e8 */
                    iVar25 = FUN_01054080((int)param_1[0x48],*(undefined4 *)((long)param_1 + 0x23c),
                                          lVar28,plVar3,puVar23,&local_420,(long)iVar52,lVar40,
                                          lStack_a8,lStack_b8,local_208,local_218,(char)param_1[7],
                                          (char)param_1[0x610],&local_380,puVar36);
                    iVar26 = iVar25 + (int)uStack_378 + -6;
                    uVar42 = (ulong)iVar26;
                    uStack_378 = CONCAT44(uStack_378._4_4_,iVar26);
                    uVar44 = uVar42;
                    if (((local_358 & 3) == 0) &&
                       (uVar44 = (ulong)-((uint)local_358 >> 2) & 3, (long)uVar42 <= (long)uVar44))
                    {
                      uVar44 = uVar42;
                    }
                    uVar46 = uVar42 - uVar44;
                    uVar7 = uVar46 + 3;
                    if (-1 < (long)uVar46) {
                      uVar7 = uVar46;
                    }
                    fVar58 = 1.0 / (SQRT(*(float *)((long)param_1 + 0x1ec)) *
                                   SQRT(*(float *)((long)param_1 + 0x1ec)));
                    if (0 < (long)uVar44) {
                      if (uVar44 < 8) {
                        uVar48 = 0;
                      }
                      else {
                        uVar48 = uVar44 & 0xfffffffffffffff8;
                        pfVar37 = (float *)(local_358 + 0x10);
                        uVar49 = uVar48;
                        do {
                          fVar57 = *pfVar37;
                          fVar60 = pfVar37[1];
                          uVar49 = uVar49 - 8;
                          *pfVar37 = fVar58 * pfVar37[-2];
                          pfVar37[1] = fVar58 * pfVar37[-1];
                          pfVar37[-4] = fVar58 * pfVar37[-4];
                          pfVar37[-3] = fVar58 * pfVar37[-3];
                          pfVar37[4] = fVar58 * pfVar37[2];
                          pfVar37[5] = fVar58 * pfVar37[3];
                          *pfVar37 = fVar58 * fVar57;
                          pfVar37[1] = fVar58 * fVar60;
                          pfVar37 = pfVar37 + 8;
                        } while (uVar49 != 0);
                        if (uVar44 == uVar48) goto LAB_00f36330;
                      }
                      lVar28 = uVar44 - uVar48;
                      pfVar37 = (float *)(local_358 + uVar48 * 4);
                      do {
                        lVar28 = lVar28 + -1;
                        *pfVar37 = fVar58 * *pfVar37;
                        pfVar37 = pfVar37 + 1;
                      } while (lVar28 != 0);
                    }
LAB_00f36330:
                    lVar28 = (uVar7 & 0xfffffffffffffffc) + uVar44;
                    if (3 < (long)uVar46) {
                      pfVar37 = (float *)(local_358 + uVar44 * 4);
                      uVar49 = uVar44;
                      do {
                        uVar49 = uVar49 + 4;
                        pfVar37[4] = fVar58 * pfVar37[2];
                        pfVar37[5] = fVar58 * pfVar37[3];
                        *pfVar37 = fVar58 * *pfVar37;
                        pfVar37[1] = fVar58 * pfVar37[1];
                        pfVar37 = pfVar37 + 4;
                      } while ((long)uVar49 < lVar28);
                    }
                    if (lVar28 < (long)uVar42) {
                      uVar46 = (long)uVar46 % 4;
                      if (7 < uVar46) {
                        uVar49 = uVar46 & 0xfffffffffffffff8;
                        lVar28 = lVar28 + uVar49;
                        pfVar37 = (float *)(local_358 + (uVar44 + (uVar7 & 0xfffffffffffffffc)) * 4
                                           + 0x10);
                        uVar44 = uVar49;
                        do {
                          fVar57 = *pfVar37;
                          fVar60 = pfVar37[1];
                          uVar44 = uVar44 - 8;
                          *pfVar37 = fVar58 * pfVar37[-2];
                          pfVar37[1] = fVar58 * pfVar37[-1];
                          pfVar37[-4] = fVar58 * pfVar37[-4];
                          pfVar37[-3] = fVar58 * pfVar37[-3];
                          pfVar37[4] = fVar58 * pfVar37[2];
                          pfVar37[5] = fVar58 * pfVar37[3];
                          *pfVar37 = fVar58 * fVar57;
                          pfVar37[1] = fVar58 * fVar60;
                          pfVar37 = pfVar37 + 8;
                        } while (uVar44 != 0);
                        if (uVar46 == uVar49) goto LAB_00f363d4;
                      }
                      lVar35 = uVar42 - lVar28;
                      pfVar37 = (float *)(local_358 + lVar28 * 4);
                      do {
                        lVar35 = lVar35 + -1;
                        *pfVar37 = fVar58 * *pfVar37;
                        pfVar37 = pfVar37 + 1;
                      } while (lVar35 != 0);
                    }
LAB_00f363d4:
                    /* try { // try from 00f363e0 to 00f3645b has its CatchHandler @ 00f367f4 */
                    if ((iVar25 < 1) ||
                       (uVar44 = FUN_00fea278(param_1 + 0x55e,&local_380), (uVar44 & 1) == 0)) {
                      FUN_00f36fbc(&local_380);
                      uVar31 = 2;
                      uVar29 = 1;
                    }
                    else {
                      if (*(char *)(lVar33 + 0x101) == '\0') {
                        uVar42 = (ulong)(int)uStack_378;
                        uVar44 = uVar42;
                        if (((local_358 & 3) == 0) &&
                           (uVar44 = (ulong)-((uint)local_358 >> 2) & 3,
                           (long)uVar42 <= (long)uVar44)) {
                          uVar44 = uVar42;
                        }
                        uVar46 = uVar42 - uVar44;
                        uVar7 = uVar46 + 3;
                        if (-1 < (long)uVar46) {
                          uVar7 = uVar46;
                        }
                        fVar58 = 1.0 / (SQRT(*(float *)((long)param_1 + 0x1ec)) *
                                       SQRT(*(float *)((long)param_1 + 0x1ec)));
                        if (0 < (long)uVar44) {
                          if (uVar44 < 8) {
                            uVar48 = 0;
                          }
                          else {
                            uVar48 = uVar44 & 0xfffffffffffffff8;
                            pfVar37 = (float *)(local_358 + 0x10);
                            uVar49 = uVar48;
                            do {
                              fVar57 = *pfVar37;
                              fVar60 = pfVar37[1];
                              uVar49 = uVar49 - 8;
                              *pfVar37 = fVar58 * pfVar37[-2];
                              pfVar37[1] = fVar58 * pfVar37[-1];
                              pfVar37[-4] = fVar58 * pfVar37[-4];
                              pfVar37[-3] = fVar58 * pfVar37[-3];
                              pfVar37[4] = fVar58 * pfVar37[2];
                              pfVar37[5] = fVar58 * pfVar37[3];
                              *pfVar37 = fVar58 * fVar57;
                              pfVar37[1] = fVar58 * fVar60;
                              pfVar37 = pfVar37 + 8;
                            } while (uVar49 != 0);
                            if (uVar44 == uVar48) goto LAB_00f364b8;
                          }
                          lVar28 = uVar44 - uVar48;
                          pfVar37 = (float *)(local_358 + uVar48 * 4);
                          do {
                            lVar28 = lVar28 + -1;
                            *pfVar37 = fVar58 * *pfVar37;
                            pfVar37 = pfVar37 + 1;
                          } while (lVar28 != 0);
                        }
LAB_00f364b8:
                        lVar28 = (uVar7 & 0xfffffffffffffffc) + uVar44;
                        if (3 < (long)uVar46) {
                          pfVar37 = (float *)(local_358 + uVar44 * 4);
                          uVar49 = uVar44;
                          do {
                            uVar49 = uVar49 + 4;
                            pfVar37[4] = fVar58 * pfVar37[2];
                            pfVar37[5] = fVar58 * pfVar37[3];
                            *pfVar37 = fVar58 * *pfVar37;
                            pfVar37[1] = fVar58 * pfVar37[1];
                            pfVar37 = pfVar37 + 4;
                          } while ((long)uVar49 < lVar28);
                        }
                        if (lVar28 < (long)uVar42) {
                          uVar46 = (long)uVar46 % 4;
                          if (7 < uVar46) {
                            uVar49 = uVar46 & 0xfffffffffffffff8;
                            lVar28 = lVar28 + uVar49;
                            pfVar37 = (float *)(local_358 +
                                                (uVar44 + (uVar7 & 0xfffffffffffffffc)) * 4 + 0x10);
                            uVar44 = uVar49;
                            do {
                              fVar57 = *pfVar37;
                              fVar60 = pfVar37[1];
                              uVar44 = uVar44 - 8;
                              *pfVar37 = fVar58 * pfVar37[-2];
                              pfVar37[1] = fVar58 * pfVar37[-1];
                              pfVar37[-4] = fVar58 * pfVar37[-4];
                              pfVar37[-3] = fVar58 * pfVar37[-3];
                              pfVar37[4] = fVar58 * pfVar37[2];
                              pfVar37[5] = fVar58 * pfVar37[3];
                              *pfVar37 = fVar58 * fVar57;
                              pfVar37[1] = fVar58 * fVar60;
                              pfVar37 = pfVar37 + 8;
                            } while (uVar44 != 0);
                            if (uVar46 == uVar49) goto LAB_00f3655c;
                          }
                          lVar35 = uVar42 - lVar28;
                          pfVar37 = (float *)(local_358 + lVar28 * 4);
                          do {
                            lVar35 = lVar35 + -1;
                            *pfVar37 = fVar58 * *pfVar37;
                            pfVar37 = pfVar37 + 1;
                          } while (lVar35 != 0);
                        }
                      }
LAB_00f3655c:
                      uVar29 = 0;
                      uVar31 = 3;
                    }
                    uVar6 = 0;
                    if (iVar25 != 0) {
                      uVar6 = uVar31;
                    }
                    lVar28 = param_1[0x54f] +
                             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) *
                             0x40;
                    /* try { // try from 00f365c0 to 00f365eb has its CatchHandler @ 00f367e4 */
                    FUN_00f8b6b0(bVar56,uVar6,uVar29,
                                 *(long *)(lVar28 + 0x28) +
                                 (long)*(int *)(lVar28 + 0x30) *
                                 (long)*(int *)(*(long *)(lVar28 + 0x10) +
                                                (long)*(int *)(lVar28 + 0x20) * 4 + -4) + 0x10,
                                 local_278,&local_1a0,lVar33);
                    FUN_00f3714c(&local_380);
                    plVar55 = plVar55 + 1;
                  } while (plVar55 != plVar4);
                  if (cVar8 == '\0') {
                    /* try { // try from 00f3660c to 00f36627 has its CatchHandler @ 00f36770 */
                    FUN_00f3ac98(param_1);
                    *(undefined1 *)(param_1 + 0x569) = 0;
                    FUN_00f607f0(param_1 + 1,plVar3);
                  }
LAB_00f36628:
                  if (-1 < local_bc) {
                    lVar33 = 0;
                    do {
                      if (*(short *)(lStack_b8 + lVar33 * 2) == 0) {
                        *(undefined1 *)(*(long *)(local_278[0] + lVar33 * 8) + 0x7b) = 0;
                      }
                      bVar1 = lVar33 < local_bc;
                      lVar33 = lVar33 + 1;
                    } while (bVar1);
                  }
                }
              }
              lStack_a8 = 0;
              lVar33 = 0;
              if (lStack_b8 != 0) {
                local_370 = *(undefined8 *)(lStack_b8 + -8);
                uStack_378 = SUB168(*(undefined1 (*) [16])(lStack_b8 + -0x18),8);
                local_380 = SUB168(*(undefined1 (*) [16])(lStack_b8 + -0x18),0);
                lVar40 = *(long *)(lStack_b8 + -0x28);
                puVar53 = &local_380;
                lStack_b8 = 0;
                do {
                  puVar54 = (undefined8 *)puVar53[2];
                    /* try { // try from 00f35af4 to 00f35b03 has its CatchHandler @ 00f3685c */
                  uVar29 = FUN_007f0050(lVar40 + 8);
                  FUN_016f194c(uVar29,puVar53);
                  puVar53 = puVar54;
                  lVar33 = lStack_b8;
                } while (puVar54 != (undefined8 *)0x0);
              }
            }
            lStack_b8 = lVar33;
            bVar50 = bVar50 | bVar56;
            lVar28 = FUN_00f3727c(local_278);
          }
          else {
            bVar50 = 1;
          }
        }
        uVar44 = uVar32 + 1;
        uVar32 = uVar44 & 0xffffffff;
      } while (iVar27 != (int)uVar44);
    }
  }
                    /* try { // try from 00f366b4 to 00f366b7 has its CatchHandler @ 00f36774 */
  (**(code **)(*DAT_019ce938 + 0x18))();
  if (*(long *)(lVar9 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f36864  FUN_00f36864  size=828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f36864(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  undefined2 *local_138;
  undefined4 *puStack_130;
  undefined4 local_128;
  undefined1 local_124;
  undefined2 *local_120;
  long local_118;
  undefined4 local_110;
  undefined1 local_10c;
  undefined1 auStack_108 [8];
  int local_100;
  ulong local_e0;
  undefined2 local_c0 [8];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined2 local_90 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00f36bb4(auStack_108,param_1 + 0x2af0,6,*param_2,0,0,0);
  local_90[0] = 0x101;
  uStack_78 = *(undefined8 *)(param_2 + 0x16);
  local_80 = *(undefined8 *)(param_2 + 0x14);
  local_70 = *(undefined8 *)(param_2 + 0x18);
  local_68 = param_2[0x1a];
  lVar8 = *(long *)(param_1 + 0x2a98);
  lVar11 = *(long *)(param_1 + 0x2a78);
  lVar6 = (long)*(int *)PTR_DAT_0199e030 * 4;
  lVar4 = lVar11 + (long)*(int *)(lVar8 + lVar6) * 0x40;
  local_c0[0] = 0x101;
  lVar4 = *(long *)(lVar4 + 0x28) +
          (long)*(int *)(lVar4 + 0x30) *
          (long)*(int *)(*(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 0x20) * 4 + -4);
  uStack_a8 = *(undefined8 *)(lVar4 + 0xa8);
  local_b0 = *(undefined8 *)(lVar4 + 0xa0);
  local_138 = local_90;
  puStack_130 = param_2 + 8;
  local_a0 = *(undefined8 *)(lVar4 + 0xb0);
  local_98 = *(undefined4 *)(lVar4 + 0xb8);
  local_128 = *param_2;
  local_124 = 1;
  lVar4 = lVar11 + (long)*(int *)(lVar8 + lVar6) * 0x40;
  local_118 = *(long *)(lVar4 + 0x28) +
              (long)*(int *)(lVar4 + 0x30) *
              (long)*(int *)(*(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 0x20) * 4 + -4) + 0x10
  ;
  lVar11 = lVar11 + (long)*(int *)(lVar8 + lVar6) * 0x40;
  local_110 = *(undefined4 *)
               (*(long *)(lVar11 + 0x28) +
               (long)*(int *)(lVar11 + 0x30) *
               (long)*(int *)(*(long *)(lVar11 + 0x10) + (long)*(int *)(lVar11 + 0x20) * 4 + -4));
  local_10c = 0;
                    /* try { // try from 00f369dc to 00f36a6f has its CatchHandler @ 00f36ba0 */
  local_120 = local_c0;
  FUN_00f37420(auStack_108,&local_138,param_4,param_3);
  uVar3 = FUN_00fea278(*(undefined4 *)(param_1 + 0x2f04),param_1 + 0x2af0,auStack_108);
  if ((uVar3 & 1) == 0) {
    FUN_00f36fbc(auStack_108);
    goto LAB_00f36b64;
  }
  uVar7 = (ulong)local_100;
  uVar9 = uVar7;
  if (((local_e0 & 3) == 0) &&
     (uVar9 = (ulong)-((uint)local_e0 >> 2) & 3, (long)uVar7 <= (long)uVar9)) {
    uVar9 = uVar7;
  }
  uVar12 = uVar7 - uVar9;
  uVar1 = uVar12 + 3;
  if (-1 < (long)uVar12) {
    uVar1 = uVar12;
  }
  fVar15 = 1.0 / (*(float *)(param_1 + 0x1ec) * *(float *)(param_1 + 0x1ec));
  if (0 < (long)uVar9) {
    if (uVar9 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar9 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)(local_e0 + 0x10);
      uVar14 = uVar13;
      do {
        uVar14 = uVar14 - 8;
        puVar10[-1] = CONCAT44(fVar15 * (float)((ulong)puVar10[-1] >> 0x20),
                               fVar15 * (float)puVar10[-1]);
        puVar10[-2] = CONCAT44(fVar15 * (float)((ulong)puVar10[-2] >> 0x20),
                               fVar15 * (float)puVar10[-2]);
        puVar10[1] = CONCAT44(fVar15 * (float)((ulong)puVar10[1] >> 0x20),fVar15 * (float)puVar10[1]
                             );
        *puVar10 = CONCAT44(fVar15 * (float)((ulong)*puVar10 >> 0x20),fVar15 * (float)*puVar10);
        puVar10 = puVar10 + 4;
      } while (uVar14 != 0);
      if (uVar9 == uVar13) goto LAB_00f36ac4;
    }
    lVar4 = uVar9 - uVar13;
    pfVar5 = (float *)(local_e0 + uVar13 * 4);
    do {
      lVar4 = lVar4 + -1;
      *pfVar5 = fVar15 * *pfVar5;
      pfVar5 = pfVar5 + 1;
    } while (lVar4 != 0);
  }
LAB_00f36ac4:
  lVar4 = (uVar1 & 0xfffffffffffffffc) + uVar9;
  if (3 < (long)uVar12) {
    puVar10 = (undefined8 *)(local_e0 + uVar9 * 4);
    uVar14 = uVar9;
    do {
      uVar14 = uVar14 + 4;
      puVar10[1] = CONCAT44(fVar15 * (float)((ulong)puVar10[1] >> 0x20),fVar15 * (float)puVar10[1]);
      *puVar10 = CONCAT44(fVar15 * (float)((ulong)*puVar10 >> 0x20),fVar15 * (float)*puVar10);
      puVar10 = puVar10 + 2;
    } while ((long)uVar14 < lVar4);
  }
  if (lVar4 < (long)uVar7) {
    uVar12 = (long)uVar12 % 4;
    if (7 < uVar12) {
      uVar14 = uVar12 & 0xfffffffffffffff8;
      lVar4 = lVar4 + uVar14;
      puVar10 = (undefined8 *)(local_e0 + (uVar9 + (uVar1 & 0xfffffffffffffffc)) * 4 + 0x10);
      uVar9 = uVar14;
      do {
        uVar9 = uVar9 - 8;
        puVar10[-1] = CONCAT44(fVar15 * (float)((ulong)puVar10[-1] >> 0x20),
                               fVar15 * (float)puVar10[-1]);
        puVar10[-2] = CONCAT44(fVar15 * (float)((ulong)puVar10[-2] >> 0x20),
                               fVar15 * (float)puVar10[-2]);
        puVar10[1] = CONCAT44(fVar15 * (float)((ulong)puVar10[1] >> 0x20),fVar15 * (float)puVar10[1]
                             );
        *puVar10 = CONCAT44(fVar15 * (float)((ulong)*puVar10 >> 0x20),fVar15 * (float)*puVar10);
        puVar10 = puVar10 + 4;
      } while (uVar9 != 0);
      if (uVar12 == uVar14) goto LAB_00f36b64;
    }
    lVar11 = uVar7 - lVar4;
    pfVar5 = (float *)(local_e0 + lVar4 * 4);
    do {
      lVar11 = lVar11 + -1;
      *pfVar5 = fVar15 * *pfVar5;
      pfVar5 = pfVar5 + 1;
    } while (lVar11 != 0);
  }
LAB_00f36b64:
  FUN_00f3714c(auStack_108);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 00f36bb4  FUN_00f36bb4  size=1032

void FUN_00f36bb4(long *param_1,long param_2,int param_3,int param_4,int param_5,undefined8 param_6,
                 undefined1 *param_7)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  ulong uVar24;
  int iVar25;
  undefined1 auVar26 [16];
  
  if ((*(long *)(param_2 + 8) == 0) || (*(char *)(param_2 + 0x58) != '\0')) {
    iVar25 = 0;
  }
  else {
    iVar25 = *(int *)(param_2 + 0x54);
  }
  if (*(ulong *)(*(long *)(param_2 + 0x78) + -8) <
      (ulong)((long)*(int *)(param_2 + 0x70) + (long)param_3)) {
LAB_00f36c9c:
    FUN_00fddef4(param_2);
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = 1;
    }
  }
  else {
    iVar8 = param_5;
    if (param_5 <= iVar25) {
      iVar8 = iVar25;
    }
    iVar9 = *(int *)(param_2 + 0x4c) - param_4;
    uVar2 = iVar8 + 6;
    if (-1 < (int)(iVar8 + 3U)) {
      uVar2 = iVar8 + 3U;
    }
    uVar4 = iVar9 + 6;
    if (-1 < (int)(iVar9 + 3U)) {
      uVar4 = iVar9 + 3U;
    }
    plVar23 = *(long **)(param_2 + 0x60);
    lVar10 = *(long *)(param_2 + 0x68) + (long)iVar9 * 4;
    if (((ulong)(*plVar23 + plVar23[2] * 4) <
         (ulong)(*(long *)(param_2 + 0x68) +
                 (long)(int)((lVar10 + 0xfU & 0x3fffffff0) - lVar10 >> 2) * 4 +
                (long)(int)(param_3 * ((uVar2 >> 2) + (uVar4 >> 2)) * 4) * 4)) ||
       (*(long *)(param_2 + 0xa0) == *(long *)(param_2 + 0x98))) goto LAB_00f36c9c;
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = 0;
    }
  }
  iVar8 = *(int *)(param_2 + 0x4c);
  lVar20 = (long)*(int *)(param_2 + 0x70);
  lVar10 = *(long *)(param_2 + 0x88);
  uVar24 = (ulong)param_3;
  iVar9 = iVar8 - param_4;
  uVar2 = iVar9 + 6;
  if (-1 < (int)(iVar9 + 3U)) {
    uVar2 = iVar9 + 3U;
  }
  iVar3 = param_5;
  if (param_5 <= iVar25) {
    iVar3 = iVar25;
  }
  uVar1 = lVar10 + lVar20 * 4;
  uVar4 = iVar3 + 6;
  if (-1 < (int)(iVar3 + 3U)) {
    uVar4 = iVar3 + 3U;
  }
  uVar21 = uVar24;
  if (((uVar1 & 3) == 0) && (uVar21 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar24 <= (long)uVar21))
  {
    uVar21 = uVar24;
  }
  lVar22 = *(long *)(param_2 + 0x68);
  lVar6 = *(long *)(param_2 + 0x78);
  lVar7 = *(long *)(param_2 + 0x80);
  uVar16 = uVar24 - uVar21;
  uVar5 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar5 = uVar16;
  }
  if (0 < (long)uVar21) {
    if (uVar21 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar21 & 0xfffffffffffffff8;
      piVar11 = (int *)(lVar10 + lVar20 * 4 + 0x10);
      uVar19 = uVar17;
      do {
        *piVar11 = iVar8;
        piVar11[1] = iVar8;
        piVar11[-4] = iVar8;
        piVar11[-3] = iVar8;
        piVar11[4] = iVar8;
        piVar11[5] = iVar8;
        *piVar11 = iVar8;
        piVar11[1] = iVar8;
        uVar19 = uVar19 - 8;
        piVar11 = piVar11 + 8;
      } while (uVar19 != 0);
      if (uVar21 == uVar17) goto LAB_00f36d88;
    }
    lVar18 = uVar21 - uVar17;
    piVar11 = (int *)(lVar10 + (uVar17 + lVar20) * 4);
    do {
      lVar18 = lVar18 + -1;
      *piVar11 = iVar8;
      piVar11 = piVar11 + 1;
    } while (lVar18 != 0);
  }
LAB_00f36d88:
  lVar18 = (uVar5 & 0xfffffffffffffffc) + uVar21;
  if (3 < (long)uVar16) {
    piVar11 = (int *)(lVar10 + (uVar21 + lVar20) * 4);
    uVar19 = uVar21;
    do {
      uVar19 = uVar19 + 4;
      piVar11[4] = iVar8;
      piVar11[5] = iVar8;
      *piVar11 = iVar8;
      piVar11[1] = iVar8;
      piVar11 = piVar11 + 4;
    } while ((long)uVar19 < lVar18);
  }
  uVar19 = lVar7 + lVar20 * 4;
  if (lVar18 < (long)uVar24) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      uVar17 = uVar16 & 0xfffffffffffffff8;
      lVar18 = lVar18 + uVar17;
      piVar11 = (int *)(lVar10 + (uVar21 + (uVar5 & 0xfffffffffffffffc) + lVar20) * 4 + 0x10);
      uVar21 = uVar17;
      do {
        *piVar11 = iVar8;
        piVar11[1] = iVar8;
        piVar11[-4] = iVar8;
        piVar11[-3] = iVar8;
        piVar11[4] = iVar8;
        piVar11[5] = iVar8;
        *piVar11 = iVar8;
        piVar11[1] = iVar8;
        uVar21 = uVar21 - 8;
        piVar11 = piVar11 + 8;
      } while (uVar21 != 0);
      if (uVar16 == uVar17) goto LAB_00f36e1c;
    }
    lVar13 = uVar24 - lVar18;
    piVar11 = (int *)(lVar10 + (lVar18 + lVar20) * 4);
    do {
      lVar13 = lVar13 + -1;
      *piVar11 = iVar8;
      piVar11 = piVar11 + 1;
    } while (lVar13 != 0);
  }
LAB_00f36e1c:
  uVar21 = uVar24;
  if (((uVar19 & 3) == 0) &&
     (uVar21 = (ulong)-((uint)uVar19 >> 2) & 3, (long)uVar24 <= (long)uVar21)) {
    uVar21 = uVar24;
  }
  uVar16 = uVar24 - uVar21;
  uVar5 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar5 = uVar16;
  }
  if (0 < (long)uVar21) {
    if (uVar21 < 8) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar21 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(lVar7 + lVar20 * 4 + 0x10);
      auVar26 = NEON_fmov(0x3f800000,4);
      uVar17 = uVar14;
      do {
        puVar12[-1] = auVar26._8_8_;
        puVar12[-2] = auVar26._0_8_;
        puVar12[1] = auVar26._8_8_;
        *puVar12 = auVar26._0_8_;
        uVar17 = uVar17 - 8;
        puVar12 = puVar12 + 4;
      } while (uVar17 != 0);
      if (uVar21 == uVar14) goto LAB_00f36eb4;
    }
    lVar10 = uVar21 - uVar14;
    puVar15 = (undefined4 *)(lVar7 + (uVar14 + lVar20) * 4);
    do {
      lVar10 = lVar10 + -1;
      *puVar15 = 0x3f800000;
      puVar15 = puVar15 + 1;
    } while (lVar10 != 0);
  }
LAB_00f36eb4:
  lVar10 = (uVar5 & 0xfffffffffffffffc) + uVar21;
  if (3 < (long)uVar16) {
    auVar26 = NEON_fmov(0x3f800000,4);
    puVar12 = (undefined8 *)(lVar7 + (uVar21 + lVar20) * 4);
    uVar17 = uVar21;
    do {
      uVar17 = uVar17 + 4;
      puVar12[1] = auVar26._8_8_;
      *puVar12 = auVar26._0_8_;
      puVar12 = puVar12 + 2;
    } while ((long)uVar17 < lVar10);
  }
  lVar18 = lVar22 + (long)iVar9 * 4;
  iVar25 = ((uVar2 >> 2) + (uVar4 >> 2)) * 4 - iVar9;
  if (lVar10 < (long)uVar24) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      uVar17 = uVar16 & 0xfffffffffffffff8;
      lVar10 = lVar10 + uVar17;
      puVar12 = (undefined8 *)(lVar7 + (uVar21 + (uVar5 & 0xfffffffffffffffc) + lVar20) * 4 + 0x10);
      auVar26 = NEON_fmov(0x3f800000,4);
      uVar21 = uVar17;
      do {
        puVar12[-1] = auVar26._8_8_;
        puVar12[-2] = auVar26._0_8_;
        puVar12[1] = auVar26._8_8_;
        *puVar12 = auVar26._0_8_;
        uVar21 = uVar21 - 8;
        puVar12 = puVar12 + 4;
      } while (uVar21 != 0);
      if (uVar16 == uVar17) goto LAB_00f36f54;
    }
    lVar13 = uVar24 - lVar10;
    puVar15 = (undefined4 *)(lVar7 + (lVar10 + lVar20) * 4);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = 0x3f800000;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
LAB_00f36f54:
  param_1[6] = uVar1;
  param_1[7] = (long)(param_2 + 0x60);
  iVar8 = param_5;
  if (param_5 <= iVar25) {
    iVar8 = iVar25;
  }
  *(int *)(param_1 + 1) = param_3;
  *(int *)((long)param_1 + 0xc) = iVar9;
  *(int *)(param_1 + 2) = iVar8 + iVar9;
  *(int *)((long)param_1 + 0x14) = param_4;
  *(int *)(param_1 + 3) = param_5;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[4] = lVar6 + lVar20 * 4;
  param_1[5] = uVar19;
  *param_1 = lVar22 + (long)(int)((lVar18 + 0xfU & 0x3fffffff0) - lVar18 >> 2) * 4;
  *(undefined2 *)((long)param_1 + 0x44) = 0;
  return;
}


// ==== 00f36fbc  FUN_00f36fbc  size=400

void FUN_00f36fbc(long *param_1)

{
  void *__s;
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_90 [8];
  long *local_88;
  undefined4 *puStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  long local_58;
  undefined4 local_48 [2];
  
  if (*(char *)((long)param_1 + 0x44) == '\0') {
    iVar4 = (int)param_1[1];
    if (0 < iVar4) {
      lVar6 = 0;
      do {
        uVar7 = (ulong)((*(int *)((long)param_1 + 0xc) - *(int *)(param_1[6] + lVar6 * 4)) +
                       *(int *)((long)param_1 + 0x14));
        __s = (void *)(*param_1 + lVar6 * *(int *)((long)param_1 + 0x14) * 4 +
                      ((long)*(int *)((long)param_1 + 0xc) - uVar7) * 4);
        uVar5 = uVar7;
        if ((((ulong)__s & 3) == 0) &&
           (uVar5 = (ulong)-((uint)__s >> 2) & 3, (long)uVar7 <= (long)uVar5)) {
          uVar5 = uVar7;
        }
        uVar8 = uVar7 - uVar5;
        uVar2 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar2 = uVar8;
        }
        if (0 < (long)uVar5) {
          memset(__s,0,uVar5 << 2);
        }
        lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar5;
        if (3 < (long)uVar8) {
          lVar3 = lVar1;
          if ((long)uVar8 < 8) {
            lVar3 = uVar5 + 4;
          }
          memset((void *)((long)__s + uVar5 * 4),0,(lVar3 + ~uVar5) * 4 + 0x10 & 0xfffffffffffffff0)
          ;
        }
        if (lVar1 < (long)uVar7) {
          memset((void *)((long)__s + lVar1 * 4),0,((long)uVar8 % 4) * 4);
        }
        iVar4 = (int)param_1[1];
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar4);
    }
    lStack_a0 = (long)*(int *)((long)param_1 + 0x14);
    local_a8 = (long)(int)param_1[3];
    lStack_b0 = (long)iVar4;
    local_88 = alStack_68;
    local_b8 = *param_1 + (long)*(int *)((long)param_1 + 0xc) * 4;
    puStack_80 = local_48;
    local_78 = auStack_90;
    local_70 = &local_b8;
    local_48[0] = 0;
    alStack_68[0] = local_b8;
    local_58 = lStack_a0;
    FUN_00f37ce0(&local_88);
    *(undefined1 *)((long)param_1 + 0x44) = 1;
  }
  return;
}


// ==== 00f3714c  FUN_00f3714c  size=300

void FUN_00f3714c(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_b0;
  ulong uStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_70;
  undefined8 local_68;
  long lStack_60;
  undefined1 auStack_58 [8];
  long *local_50;
  undefined4 *puStack_48;
  undefined1 *local_40;
  undefined1 *local_38;
  long alStack_30 [2];
  long local_20;
  undefined4 local_18 [2];
  
  local_38 = (undefined1 *)&local_b0;
  if (*(char *)((long)param_1 + 0x44) == '\0') {
    lVar2 = param_1[7];
    *(undefined1 *)((long)param_1 + 0x44) = 1;
    if (lVar2 != 0) {
      uStack_a8 = (ulong)*(uint *)(param_1 + 8);
      if ((int)*(uint *)(param_1 + 8) < 1) {
        iVar1 = (int)param_1[1];
      }
      else {
        local_90 = (long)(int)param_1[1];
        local_80 = (long)(int)param_1[2];
        lStack_98 = *param_1;
        local_50 = alStack_30;
        puStack_48 = local_18;
        local_a0 = (long)(int)param_1[3] + (long)(int)param_1[2];
        local_70 = local_90 - uStack_a8;
        local_40 = auStack_58;
        local_b0 = lStack_98 + local_70 * local_80 * 4;
        local_18[0] = 0;
        local_68 = 0;
                    /* try { // try from 00f371e4 to 00f371eb has its CatchHandler @ 00f37278 */
        lStack_88 = local_a0;
        lStack_60 = local_80;
        alStack_30[0] = local_b0;
        local_20 = local_80;
        FUN_00f37b58(&local_50);
        lVar2 = param_1[7];
        iVar1 = (int)param_1[1] - (int)param_1[8];
        *(int *)(param_1 + 1) = iVar1;
      }
      if (iVar1 != 0) {
        lVar3 = *(long *)(lVar2 + 0x40);
        *(long *)(lVar2 + 0x40) = lVar3 + 1;
        lVar10 = param_1[2];
        lVar7 = param_1[5];
        lVar6 = param_1[4];
        lVar5 = param_1[6];
        lVar9 = param_1[1];
        lVar8 = *param_1;
        plVar4 = (long *)(*(long *)(lVar2 + 0x30) + lVar3 * 0x38);
        plVar4[3] = param_1[3];
        plVar4[2] = lVar10;
        plVar4[5] = lVar7;
        plVar4[4] = lVar6;
        plVar4[6] = lVar5;
        plVar4[1] = lVar9;
        *plVar4 = lVar8;
        *(long *)(lVar2 + 8) = *param_1 + (long)((int)param_1[2] * (int)param_1[1]) * 4;
        *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + (int)param_1[1];
        return;
      }
    }
  }
  return;
}


// ==== 00f3727c  FUN_00f3727c  size=400

void FUN_00f3727c(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_1[0xc];
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f372c0 to 00f372cf has its CatchHandler @ 00f3741c */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = param_1[9];
  param_1[0xb] = 0;
  param_1[9] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f37308 to 00f37317 has its CatchHandler @ 00f37418 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = param_1[6];
  param_1[8] = 0;
  param_1[6] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f37350 to 00f3735f has its CatchHandler @ 00f37414 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = param_1[3];
  param_1[5] = 0;
  param_1[3] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -0x20);
    local_40 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f37398 to 00f373a7 has its CatchHandler @ 00f37410 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f373e0 to 00f373ef has its CatchHandler @ 00f3740c */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00f37420  FUN_00f37420  size=1848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f37420(long param_1,long param_2,ulong param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float *pfVar15;
  float *pfVar16;
  long lVar17;
  float *pfVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  float *pfVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  undefined1 auVar39 [16];
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  float fVar58;
  double dVar59;
  float fVar61;
  undefined8 uVar60;
  undefined1 auVar62 [16];
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  
  FUN_00f37e68();
  fVar32 = (float)_UNK_00415c78;
  fVar30 = (float)_DAT_00415c70;
  fVar31 = (float)((ulong)_DAT_00415c70 >> 0x20);
  lVar17 = 0;
  fVar48 = 0.0;
  fVar49 = 0.0;
  fVar50 = 0.0;
  fVar46 = (float)((ulong)_UNK_00415c78 >> 0x20);
  do {
    puVar19 = *(undefined8 **)(param_2 + lVar17 + 8);
    if (*(char *)(param_2 + lVar17 + 0x14) == '\0') {
      fVar38 = *(float *)(puVar19 + 1);
      fVar40 = *(float *)((long)puVar19 + 0xc);
      auVar43._4_4_ = fVar31;
      auVar43._0_4_ = fVar30;
      auVar43._8_4_ = fVar32;
      auVar43._12_4_ = fVar46;
      auVar52._4_4_ = fVar31;
      auVar52._0_4_ = fVar30;
      auVar52._8_4_ = fVar32;
      auVar52._12_4_ = fVar46;
      auVar43 = NEON_ext(auVar43,auVar52,8,1);
      auVar57._4_4_ = fVar31;
      auVar57._0_4_ = fVar30;
      auVar57._8_4_ = fVar32;
      auVar57._12_4_ = fVar46;
      auVar62._4_4_ = fVar31;
      auVar62._0_4_ = fVar30;
      auVar62._8_4_ = fVar32;
      auVar62._12_4_ = fVar46;
      auVar52 = NEON_ext(auVar57,auVar62,4,1);
      fVar33 = (float)*puVar19;
      fVar35 = (float)((ulong)*puVar19 >> 0x20);
      fVar44 = *(float *)((long)puVar19 + 0x14);
      fVar41 = *(float *)(puVar19 + 3);
      fVar45 = *(float *)(puVar19 + 2);
      dVar59 = (double)CONCAT44(fVar35 * fVar46 + fVar31 * fVar40 + auVar52._4_4_ * fVar33,
                                fVar33 * fVar46 + fVar30 * fVar40 + auVar52._0_4_ * fVar38) -
               (double)CONCAT44(fVar30 * fVar38,auVar43._0_4_ * fVar35);
      fVar51 = (fVar38 * fVar46 + fVar40 * fVar32 + fVar30 * fVar35) - fVar31 * fVar33;
      fVar37 = fVar44 * fVar30 - fVar45 * fVar31;
      fVar55 = fVar41 * fVar31 - fVar44 * fVar32;
      fVar42 = fVar45 * fVar32 - fVar41 * fVar30;
      fVar37 = fVar37 + fVar37;
      fVar55 = fVar55 + fVar55;
      fVar42 = fVar42 + fVar42;
      fVar40 = ((fVar40 * fVar46 - fVar30 * fVar33) - fVar31 * fVar35) - fVar38 * fVar32;
      fVar56 = fVar37 * fVar31;
      fVar54 = fVar55 * fVar32;
      fVar33 = fVar42 * fVar32;
      fVar35 = fVar37 * fVar30;
      fVar53 = fVar42 * fVar30 - fVar55 * fVar31;
      fVar30 = SUB84(dVar59,0);
      fVar32 = fVar30 * fVar30;
      fVar31 = (float)((ulong)dVar59 >> 0x20);
      fVar38 = fVar31 * fVar31;
      auVar11._4_4_ = fVar38;
      auVar11._0_4_ = fVar32;
      auVar11._8_4_ = fVar51 * fVar51;
      auVar11._12_4_ = fVar40 * fVar40;
      auVar12._4_4_ = fVar38;
      auVar12._0_4_ = fVar32;
      auVar12._8_4_ = fVar51 * fVar51;
      auVar12._12_4_ = fVar40 * fVar40;
      auVar43 = NEON_ext(auVar11,auVar12,8,1);
      fVar38 = SQRT(fVar32 + fVar38 + auVar43._0_4_ + auVar43._4_4_);
      fVar30 = fVar30 / fVar38;
      fVar31 = fVar31 / fVar38;
      fVar32 = fVar51 / fVar38;
      fVar40 = fVar40 / fVar38;
      fVar33 = fVar45 + fVar55 * fVar46 + (fVar56 - fVar33);
      fVar35 = fVar44 + fVar42 * fVar46 + (fVar54 - fVar35);
    }
    else {
      fVar35 = *(float *)((long)puVar19 + 0x14);
      fVar33 = *(float *)(puVar19 + 3);
      fVar38 = -(float)*puVar19;
      fVar40 = -(float)((ulong)*puVar19 >> 0x20);
      fVar42 = -*(float *)(puVar19 + 1);
      fVar41 = *(float *)((long)puVar19 + 0xc);
      fVar37 = *(float *)(puVar19 + 2);
      auVar5._4_4_ = fVar31;
      auVar5._0_4_ = fVar30;
      auVar5._8_4_ = fVar32;
      auVar5._12_4_ = fVar46;
      auVar6._4_4_ = fVar31;
      auVar6._0_4_ = fVar30;
      auVar6._8_4_ = fVar32;
      auVar6._12_4_ = fVar46;
      auVar43 = NEON_ext(auVar5,auVar6,8,1);
      auVar7._4_4_ = fVar31;
      auVar7._0_4_ = fVar30;
      auVar7._8_4_ = fVar32;
      auVar7._12_4_ = fVar46;
      auVar8._4_4_ = fVar31;
      auVar8._0_4_ = fVar30;
      auVar8._8_4_ = fVar32;
      auVar8._12_4_ = fVar46;
      auVar52 = NEON_ext(auVar7,auVar8,4,1);
      fVar53 = fVar38 * fVar38;
      fVar55 = fVar40 * fVar40;
      auVar13._4_4_ = fVar55;
      auVar13._0_4_ = fVar53;
      auVar13._8_4_ = fVar42 * fVar42;
      auVar13._12_4_ = fVar41 * fVar41;
      auVar14._4_4_ = fVar55;
      auVar14._0_4_ = fVar53;
      auVar14._8_4_ = fVar42 * fVar42;
      auVar14._12_4_ = fVar41 * fVar41;
      auVar57 = NEON_ext(auVar13,auVar14,8,1);
      fVar53 = SQRT(fVar53 + fVar55 + auVar57._0_4_ + auVar57._4_4_);
      auVar39._0_4_ = fVar38 / fVar53;
      auVar39._4_4_ = fVar40 / fVar53;
      auVar39._8_4_ = fVar42 / fVar53;
      auVar39._12_4_ = fVar41 / fVar53;
      auVar57 = NEON_ext(auVar39,auVar39,8,1);
      auVar62 = NEON_ext(auVar39,auVar39,4,1);
      dVar59 = (double)CONCAT44(auVar39._4_4_ * fVar46 + fVar31 * auVar39._12_4_ +
                                auVar52._4_4_ * auVar39._0_4_,
                                auVar39._0_4_ * fVar46 + fVar30 * auVar39._12_4_ +
                                auVar52._0_4_ * auVar57._0_4_) -
               (double)CONCAT44(fVar30 * auVar62._4_4_,auVar43._0_4_ * auVar62._0_4_);
      fVar41 = fVar35 * auVar39._8_4_ - fVar33 * auVar39._4_4_;
      fVar53 = fVar33 * auVar39._0_4_ - fVar37 * auVar39._8_4_;
      fVar38 = fVar37 * auVar39._4_4_ - fVar35 * auVar39._0_4_;
      fVar41 = fVar41 + fVar41;
      fVar53 = fVar53 + fVar53;
      fVar38 = fVar38 + fVar38;
      fVar40 = ((fVar46 * auVar39._12_4_ - fVar30 * auVar39._0_4_) - fVar31 * auVar39._4_4_) -
               fVar32 * auVar39._8_4_;
      fVar44 = (fVar46 * auVar39._8_4_ + fVar32 * auVar39._12_4_ + fVar30 * auVar39._4_4_) -
               fVar31 * auVar39._0_4_;
      fVar42 = (fVar41 * auVar39._12_4_ - fVar37) +
               (fVar38 * auVar39._4_4_ - fVar53 * auVar39._8_4_);
      fVar45 = (fVar41 * auVar39._8_4_ - fVar38 * auVar39._0_4_) +
               (fVar53 * auVar39._12_4_ - fVar35);
      fVar41 = (fVar53 * auVar39._0_4_ - fVar41 * auVar39._4_4_) +
               (fVar38 * auVar39._12_4_ - fVar33);
      fVar58 = SUB84(dVar59,0);
      auVar36._0_4_ = fVar58 * fVar58;
      fVar61 = (float)((ulong)dVar59 >> 0x20);
      auVar36._4_4_ = fVar61 * fVar61;
      auVar36._8_4_ = fVar44 * fVar44;
      auVar36._12_4_ = fVar40 * fVar40;
      auVar43 = NEON_ext(auVar36,auVar36,8,1);
      fVar38 = fVar41 * fVar31 - fVar45 * fVar32;
      fVar55 = fVar42 * fVar32 - fVar41 * fVar30;
      fVar37 = fVar45 * fVar30 - fVar42 * fVar31;
      fVar38 = fVar38 + fVar38;
      fVar55 = fVar55 + fVar55;
      fVar37 = fVar37 + fVar37;
      fVar54 = fVar37 * fVar31;
      fVar56 = fVar38 * fVar32;
      fVar51 = SQRT(auVar36._0_4_ + auVar36._4_4_ + auVar43._0_4_ + auVar43._4_4_);
      fVar33 = fVar55 * fVar32;
      fVar35 = fVar37 * fVar30;
      fVar53 = fVar55 * fVar30 - fVar38 * fVar31;
      fVar30 = fVar58 / fVar51;
      fVar31 = fVar61 / fVar51;
      fVar32 = fVar44 / fVar51;
      fVar40 = fVar40 / fVar51;
      fVar33 = fVar42 + fVar38 * fVar46 + (fVar54 - fVar33);
      fVar35 = fVar45 + fVar55 * fVar46 + (fVar56 - fVar35);
    }
    lVar17 = lVar17 + 0x18;
    fVar49 = fVar49 + fVar35;
    fVar48 = fVar48 + fVar53 + fVar41 + fVar37 * fVar46;
    fVar50 = fVar50 + fVar33;
    fVar46 = fVar40;
  } while (lVar17 != 0x30);
  fVar30 = -fVar30;
  fVar31 = -fVar31;
  fVar32 = -fVar32;
  auVar47._0_4_ = fVar30 * fVar30;
  auVar47._4_4_ = fVar31 * fVar31;
  auVar47._8_4_ = fVar32 * fVar32;
  auVar47._12_4_ = fVar40 * fVar40;
  auVar43 = NEON_ext(auVar47,auVar47,8,1);
  fVar35 = param_4[3];
  fVar33 = param_4[4];
  fVar38 = *param_4;
  fVar46 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar43._0_4_ + auVar43._4_4_);
  auVar34._0_4_ = fVar30 / fVar46;
  auVar34._4_4_ = fVar31 / fVar46;
  auVar34._8_4_ = fVar32 / fVar46;
  auVar34._12_4_ = fVar40 / fVar46;
  fVar46 = (float)*(undefined8 *)(param_4 + 1);
  fVar30 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
  auVar43 = NEON_ext(auVar34,auVar34,8,1);
  auVar52 = NEON_ext(auVar34,auVar34,4,1);
  dVar59 = (double)CONCAT44(auVar34._4_4_ * fVar35 + fVar46 * auVar34._12_4_ +
                            fVar30 * auVar34._0_4_,
                            auVar34._0_4_ * fVar35 + fVar38 * auVar34._12_4_ +
                            fVar46 * auVar43._0_4_) -
           (double)CONCAT44(fVar38 * auVar52._4_4_,fVar30 * auVar52._0_4_);
  fVar37 = (fVar35 * auVar34._8_4_ + fVar30 * auVar34._12_4_ + fVar38 * auVar34._4_4_) -
           fVar46 * auVar34._0_4_;
  fVar38 = ((fVar35 * auVar34._12_4_ - fVar38 * auVar34._0_4_) - fVar46 * auVar34._4_4_) -
           fVar30 * auVar34._8_4_;
  fVar32 = SUB84(dVar59,0);
  fVar46 = fVar32 * fVar32;
  fVar35 = (float)((ulong)dVar59 >> 0x20);
  fVar30 = fVar35 * fVar35;
  auVar9._4_4_ = fVar30;
  auVar9._0_4_ = fVar46;
  auVar9._8_4_ = fVar37 * fVar37;
  auVar9._12_4_ = fVar38 * fVar38;
  auVar10._4_4_ = fVar30;
  auVar10._0_4_ = fVar46;
  auVar10._8_4_ = fVar37 * fVar37;
  auVar10._12_4_ = fVar38 * fVar38;
  auVar43 = NEON_ext(auVar9,auVar10,8,1);
  fVar46 = SQRT(fVar46 + fVar30 + auVar43._0_4_ + auVar43._4_4_);
  fVar32 = fVar32 / fVar46;
  fVar35 = fVar35 / fVar46;
  fVar37 = fVar37 / fVar46;
  fVar38 = fVar38 / fVar46;
  fVar30 = param_4[5];
  fVar31 = param_4[6];
  fVar46 = fVar32 * fVar32 + fVar37 * fVar37 + fVar35 * fVar35;
  if (9.9999994e-11 <= fVar46) {
    if (1e-05 <= ABS(fVar38)) {
      fVar38 = atanf(SQRT(fVar46) / fVar38);
      fVar38 = fVar38 + fVar38;
    }
    else if (fVar38 <= 0.0) {
      fVar38 = -3.1415927;
    }
    else {
      fVar38 = 3.1415927;
    }
    fVar38 = fVar38 / SQRT(fVar46);
  }
  else {
    fVar38 = 2.0 / fVar38 + (fVar46 * -0.6666667) / (fVar38 * fVar38 * fVar38);
  }
  puVar19 = *(undefined8 **)(param_1 + 0x20);
  uVar20 = (ulong)*(int *)(param_1 + 8);
  uVar22 = uVar20;
  if ((((ulong)puVar19 & 3) == 0) &&
     (uVar22 = (ulong)-((uint)puVar19 >> 2) & 3, (long)uVar20 <= (long)uVar22)) {
    uVar22 = uVar20;
  }
  uVar26 = uVar20 - uVar22;
  uVar23 = uVar26 + 3;
  if (-1 < (long)uVar26) {
    uVar23 = uVar26;
  }
  fVar33 = fVar33 - fVar50;
  fVar30 = fVar30 - fVar49;
  fVar31 = fVar31 - fVar48;
  fVar32 = fVar32 * fVar38;
  fVar35 = fVar35 * fVar38;
  fVar37 = fVar37 * fVar38;
  if (0 < (long)uVar22) {
    if ((uVar22 < 4) ||
       ((puVar19 < (undefined8 *)(uVar22 * 4 + param_3 + 0x78) &&
        (param_3 < (long)puVar19 + uVar22 * 4)))) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar22 & 0xfffffffffffffffc;
      uVar29 = uVar27;
      puVar25 = puVar19;
      puVar28 = (undefined8 *)(param_3 + 0x48);
      do {
        fVar46 = *(float *)(puVar28 + -3);
        fVar48 = *(float *)((long)puVar28 + -0x14);
        uVar63 = puVar28[-6];
        uVar66 = puVar28[6];
        uVar65 = puVar28[3];
        uVar60 = puVar28[-9];
        uVar64 = *puVar28;
        uVar29 = uVar29 - 4;
        puVar25[1] = CONCAT44(*(float *)((long)puVar28 + -0xc) * fVar31 +
                              (float)((ulong)puVar28[-5] >> 0x20) * fVar30 +
                              (float)((ulong)puVar28[-8] >> 0x20) * fVar33 +
                              (float)((ulong)puVar28[7] >> 0x20) * fVar37 +
                              (float)((ulong)puVar28[4] >> 0x20) * fVar35 +
                              (float)((ulong)puVar28[1] >> 0x20) * fVar32,
                              *(float *)(puVar28 + -2) * fVar31 + (float)puVar28[-5] * fVar30 +
                              (float)puVar28[-8] * fVar33 +
                              (float)puVar28[7] * fVar37 + (float)puVar28[4] * fVar35 +
                              (float)puVar28[1] * fVar32);
        *puVar25 = CONCAT44(fVar48 * fVar31 + (float)((ulong)uVar63 >> 0x20) * fVar30 +
                            (float)((ulong)uVar60 >> 0x20) * fVar33 +
                            (float)((ulong)uVar66 >> 0x20) * fVar37 +
                            (float)((ulong)uVar65 >> 0x20) * fVar35 +
                            (float)((ulong)uVar64 >> 0x20) * fVar32,
                            fVar46 * fVar31 + (float)uVar63 * fVar30 + (float)uVar60 * fVar33 +
                            (float)uVar66 * fVar37 + (float)uVar65 * fVar35 + (float)uVar64 * fVar32
                           );
        puVar25 = puVar25 + 2;
        puVar28 = puVar28 + 2;
      } while (uVar29 != 0);
      if (uVar22 == uVar27) goto LAB_00f37930;
    }
    lVar17 = uVar22 - uVar27;
    pfVar18 = (float *)((long)puVar19 + uVar27 * 4);
    pfVar24 = (float *)(uVar27 * 4 + param_3 + 0x48);
    do {
      lVar17 = lVar17 + -1;
      *pfVar18 = pfVar24[-0x12] + fVar33 * (pfVar24[-0xc] + fVar30 * pfVar24[-6] * fVar31) +
                 *pfVar24 + fVar32 * (pfVar24[6] + fVar35 * pfVar24[0xc] * fVar37);
      pfVar18 = pfVar18 + 1;
      pfVar24 = pfVar24 + 1;
    } while (lVar17 != 0);
  }
LAB_00f37930:
  lVar17 = (uVar23 & 0xfffffffffffffffc) + uVar22;
  if (3 < (long)uVar26) {
    puVar25 = (undefined8 *)(uVar22 * 4 + param_3 + 0x48);
    puVar28 = (undefined8 *)((long)puVar19 + uVar22 * 4);
    uVar27 = uVar22;
    do {
      puVar1 = puVar25 + -8;
      uVar60 = puVar25[-9];
      fVar46 = *(float *)(puVar25 + -6);
      fVar48 = *(float *)((long)puVar25 + -0x2c);
      pfVar18 = (float *)(puVar25 + -5);
      pfVar24 = (float *)((long)puVar25 + -0x24);
      puVar2 = puVar25 + -2;
      uVar63 = puVar25[-3];
      puVar4 = puVar25 + 1;
      uVar65 = *puVar25;
      fVar49 = *(float *)(puVar25 + 3);
      fVar50 = *(float *)((long)puVar25 + 0x1c);
      pfVar15 = (float *)(puVar25 + 4);
      pfVar16 = (float *)((long)puVar25 + 0x24);
      puVar3 = puVar25 + 7;
      uVar64 = puVar25[6];
      uVar27 = uVar27 + 4;
      puVar25 = puVar25 + 2;
      puVar28[1] = CONCAT44((float)((ulong)*puVar1 >> 0x20) * fVar33 + fVar30 * *pfVar24 +
                            fVar31 * (float)((ulong)*puVar2 >> 0x20) +
                            fVar32 * (float)((ulong)*puVar4 >> 0x20) + fVar35 * *pfVar16 +
                            fVar37 * (float)((ulong)*puVar3 >> 0x20),
                            (float)*puVar1 * fVar33 + fVar30 * *pfVar18 + fVar31 * (float)*puVar2 +
                            fVar32 * (float)*puVar4 + fVar35 * *pfVar15 + fVar37 * (float)*puVar3);
      *puVar28 = CONCAT44((float)((ulong)uVar60 >> 0x20) * fVar33 + fVar30 * fVar48 +
                          fVar31 * (float)((ulong)uVar63 >> 0x20) +
                          fVar32 * (float)((ulong)uVar65 >> 0x20) + fVar35 * fVar50 +
                          fVar37 * (float)((ulong)uVar64 >> 0x20),
                          (float)uVar60 * fVar33 + fVar30 * fVar46 + fVar31 * (float)uVar63 +
                          fVar32 * (float)uVar65 + fVar35 * fVar49 + fVar37 * (float)uVar64);
      puVar28 = puVar28 + 2;
    } while ((long)uVar27 < lVar17);
  }
  if (lVar17 < (long)uVar20) {
    uVar26 = (long)uVar26 % 4;
    if (3 < uVar26) {
      puVar25 = (undefined8 *)((long)puVar19 + (uVar22 + (uVar23 & 0xfffffffffffffffc)) * 4);
      lVar21 = ((long)uVar23 >> 2) * 0x10 + uVar22 * 4;
      if (((undefined8 *)(uVar20 * 4 + param_3 + 0x78) <= puVar25) ||
         ((long)puVar19 + uVar20 * 4 <= param_3 + lVar21)) {
        uVar23 = uVar26 & 0xfffffffffffffffc;
        lVar17 = lVar17 + uVar23;
        uVar22 = uVar23;
        puVar28 = (undefined8 *)(lVar21 + param_3 + 0x48);
        do {
          fVar46 = *(float *)(puVar28 + -3);
          fVar48 = *(float *)((long)puVar28 + -0x14);
          uVar63 = puVar28[-6];
          uVar66 = puVar28[6];
          uVar65 = puVar28[3];
          uVar60 = puVar28[-9];
          uVar64 = *puVar28;
          uVar22 = uVar22 - 4;
          puVar25[1] = CONCAT44(*(float *)((long)puVar28 + -0xc) * fVar31 +
                                (float)((ulong)puVar28[-5] >> 0x20) * fVar30 +
                                (float)((ulong)puVar28[-8] >> 0x20) * fVar33 +
                                (float)((ulong)puVar28[7] >> 0x20) * fVar37 +
                                (float)((ulong)puVar28[4] >> 0x20) * fVar35 +
                                (float)((ulong)puVar28[1] >> 0x20) * fVar32,
                                *(float *)(puVar28 + -2) * fVar31 + (float)puVar28[-5] * fVar30 +
                                (float)puVar28[-8] * fVar33 +
                                (float)puVar28[7] * fVar37 + (float)puVar28[4] * fVar35 +
                                (float)puVar28[1] * fVar32);
          *puVar25 = CONCAT44(fVar48 * fVar31 + (float)((ulong)uVar63 >> 0x20) * fVar30 +
                              (float)((ulong)uVar60 >> 0x20) * fVar33 +
                              (float)((ulong)uVar66 >> 0x20) * fVar37 +
                              (float)((ulong)uVar65 >> 0x20) * fVar35 +
                              (float)((ulong)uVar64 >> 0x20) * fVar32,
                              fVar46 * fVar31 + (float)uVar63 * fVar30 + (float)uVar60 * fVar33 +
                              (float)uVar66 * fVar37 + (float)uVar65 * fVar35 +
                              (float)uVar64 * fVar32);
          puVar25 = puVar25 + 2;
          puVar28 = puVar28 + 2;
        } while (uVar22 != 0);
        if (uVar26 == uVar23) {
          return;
        }
      }
    }
    lVar21 = uVar20 - lVar17;
    pfVar18 = (float *)((long)puVar19 + lVar17 * 4);
    pfVar24 = (float *)(lVar17 * 4 + param_3 + 0x48);
    do {
      lVar21 = lVar21 + -1;
      *pfVar18 = pfVar24[-0x12] + fVar33 * (pfVar24[-0xc] + fVar30 * pfVar24[-6] * fVar31) +
                 *pfVar24 + fVar32 * (pfVar24[6] + fVar35 * pfVar24[0xc] * fVar37);
      pfVar18 = pfVar18 + 1;
      pfVar24 = pfVar24 + 1;
    } while (lVar21 != 0);
  }
  return;
}


// ==== 00f37b58  FUN_00f37b58  size=392

void FUN_00f37b58(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[10];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 00f37ce0  FUN_00f37ce0  size=392

void FUN_00f37ce0(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[3];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 00f37e68  FUN_00f37e68  size=5792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f37e68(long *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  double dVar23;
  float fVar25;
  double dVar24;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  float *local_1c8;
  undefined8 uStack_1c0;
  float *local_1b8;
  float *local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  float *pfStack_198;
  undefined4 *local_190;
  undefined8 local_188;
  long lStack_180;
  long local_178;
  float *local_170;
  undefined8 uStack_168;
  float *pfStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  long local_148;
  float *pfStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  float *local_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined8 local_e4;
  float local_dc;
  undefined4 local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 auStack_a8 [8];
  
  lVar9 = *(long *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x2c) == '\0') {
    fVar13 = *(float *)(lVar9 + 0x10);
    fVar14 = (float)*(undefined8 *)(lVar9 + 0x14);
    fVar16 = (float)((ulong)*(undefined8 *)(lVar9 + 0x14) >> 0x20);
    fVar29 = *(float *)(lVar9 + 0x1c);
    fVar15 = fVar13 * 0.0 - fVar14 * 0.0;
    fVar17 = fVar14 * 0.0 - fVar16 * 0.0;
    fVar18 = fVar16 * 0.0 - fVar13 * 0.0;
    fVar15 = fVar15 + fVar15;
    fVar17 = fVar17 + fVar17;
    fVar18 = fVar18 + fVar18;
    dVar23 = (double)CONCAT44(fVar16 * fVar17,fVar14 * fVar15) -
             (double)CONCAT44(fVar13 * fVar15,fVar16 * fVar18);
    fVar16 = (float)*(undefined8 *)(lVar9 + 0x20) + fVar17 * fVar29 + 0.0 + SUB84(dVar23,0);
    fVar49 = (float)((ulong)*(undefined8 *)(lVar9 + 0x20) >> 0x20) +
             fVar18 * fVar29 + 0.0 + (float)((ulong)dVar23 >> 0x20);
    fVar29 = *(float *)(lVar9 + 0x28) + fVar29 + fVar15 * 0.0 + (fVar13 * fVar18 - fVar14 * fVar17);
  }
  else {
    fVar17 = *(float *)(lVar9 + 0x28);
    fVar13 = -(float)*(undefined8 *)(lVar9 + 0x10);
    fVar14 = -(float)((ulong)*(undefined8 *)(lVar9 + 0x10) >> 0x20);
    fVar16 = -*(float *)(lVar9 + 0x18);
    fVar15 = *(float *)(lVar9 + 0x1c);
    auVar31._0_4_ = fVar13 * fVar13;
    auVar31._4_4_ = fVar14 * fVar14;
    auVar31._8_4_ = fVar16 * fVar16;
    auVar31._12_4_ = fVar15 * fVar15;
    auVar34 = NEON_ext(auVar31,auVar31,8,1);
    fVar29 = SQRT(auVar31._0_4_ + auVar31._4_4_ + auVar34._0_4_ + auVar34._4_4_);
    fVar13 = fVar13 / fVar29;
    fVar14 = fVar14 / fVar29;
    fVar16 = fVar16 / fVar29;
    fVar15 = fVar15 / fVar29;
    fVar49 = (float)((ulong)*(undefined8 *)(lVar9 + 0x20) >> 0x20);
    fVar29 = (float)*(undefined8 *)(lVar9 + 0x20);
    auVar34._4_4_ = fVar14;
    auVar34._0_4_ = fVar13;
    auVar34._8_4_ = fVar16;
    auVar34._12_4_ = fVar15;
    auVar4._4_4_ = fVar14;
    auVar4._0_4_ = fVar13;
    auVar4._8_4_ = fVar16;
    auVar4._12_4_ = fVar15;
    auVar34 = NEON_ext(auVar34,auVar4,8,1);
    fVar26 = auVar34._0_4_;
    fVar20 = fVar29 * fVar14 - fVar49 * fVar13;
    fVar20 = fVar20 + fVar20;
    dVar23 = (double)CONCAT44(fVar17 * fVar13,fVar49 * fVar26) -
             (double)CONCAT44(fVar29 * fVar16,fVar17 * fVar14);
    fVar22 = SUB84(dVar23,0);
    fVar25 = (float)((ulong)dVar23 >> 0x20);
    fVar22 = fVar22 + fVar22;
    fVar25 = fVar25 + fVar25;
    fVar35 = fVar13 * 0.0 - fVar14 * 0.0;
    fVar18 = fVar14 * 0.0 - fVar16 * 0.0;
    fVar19 = fVar16 * 0.0 - fVar13 * 0.0;
    dVar23 = (double)CONCAT44(fVar16 * fVar22,fVar14 * fVar20) -
             (double)CONCAT44(fVar13 * fVar20,fVar26 * fVar25);
    fVar35 = fVar35 + fVar35;
    fVar18 = fVar18 + fVar18;
    fVar19 = fVar19 + fVar19;
    dVar24 = (double)CONCAT44(fVar16 * fVar18,fVar14 * fVar35) -
             (double)CONCAT44(fVar13 * fVar35,fVar26 * fVar19);
    fVar16 = -fVar29 + fVar22 * fVar15 + SUB84(dVar23,0) + fVar18 * fVar15 + 0.0 + SUB84(dVar24,0);
    fVar49 = -fVar49 + fVar25 * fVar15 + (float)((ulong)dVar23 >> 0x20) +
             fVar19 * fVar15 + 0.0 + (float)((ulong)dVar24 >> 0x20);
    fVar29 = (fVar13 * fVar25 - fVar14 * fVar22) + (fVar20 * fVar15 - fVar17) +
             (fVar13 * fVar19 - fVar14 * fVar18) + fVar35 * fVar15 + 0.0;
  }
  uStack_258 = param_3[1];
  local_260 = *param_3;
  local_248 = param_3[3];
  local_250 = param_3[2];
  uStack_228 = param_3[7];
  local_230 = param_3[6];
  local_218 = param_3[9];
  local_220 = param_3[8];
  uStack_238 = param_3[5];
  uStack_240 = (float *)param_3[4];
  uStack_1e8 = param_3[0xf];
  local_1f0 = param_3[0xe];
  local_1d8 = param_3[0x11];
  local_1e0 = param_3[0x10];
  uStack_208 = param_3[0xb];
  uStack_210 = param_3[10];
  uStack_1f8 = (float *)param_3[0xd];
  uStack_200 = param_3[0xc];
  lVar9 = 0;
  do {
    pcVar12 = *(char **)(param_2 + lVar9 * 0x18);
    if (lVar9 != 0) {
      if (*(char *)(param_2 + lVar9 * 0x18 + 0x14) == '\0') {
        fVar14 = -(float)*(undefined8 *)(pcVar12 + 0x10);
        fVar15 = -(float)((ulong)*(undefined8 *)(pcVar12 + 0x10) >> 0x20);
        fVar17 = -*(float *)(pcVar12 + 0x18);
        fVar18 = *(float *)(pcVar12 + 0x1c);
        fVar25 = *(float *)(pcVar12 + 0x20);
        fVar20 = (float)((ulong)*(undefined8 *)(pcVar12 + 0x24) >> 0x20);
        auVar27._0_4_ = fVar14 * fVar14;
        auVar27._4_4_ = fVar15 * fVar15;
        auVar27._8_4_ = fVar17 * fVar17;
        auVar27._12_4_ = fVar18 * fVar18;
        auVar34 = NEON_ext(auVar27,auVar27,8,1);
        fVar13 = SQRT(auVar27._0_4_ + auVar27._4_4_ + auVar34._0_4_ + auVar34._4_4_);
        fVar14 = fVar14 / fVar13;
        fVar15 = fVar15 / fVar13;
        fVar17 = fVar17 / fVar13;
        fVar18 = fVar18 / fVar13;
        fVar13 = (float)*(undefined8 *)(pcVar12 + 0x24);
        auVar5._4_4_ = fVar15;
        auVar5._0_4_ = fVar14;
        auVar5._8_4_ = fVar17;
        auVar5._12_4_ = fVar18;
        auVar6._4_4_ = fVar15;
        auVar6._0_4_ = fVar14;
        auVar6._8_4_ = fVar17;
        auVar6._12_4_ = fVar18;
        auVar34 = NEON_ext(auVar5,auVar6,8,1);
        fVar32 = auVar34._0_4_;
        fVar35 = fVar25 * fVar15 - fVar13 * fVar14;
        fVar35 = fVar35 + fVar35;
        fVar33 = fVar49 * fVar14;
        dVar23 = (double)CONCAT44(fVar20 * fVar14,fVar13 * fVar32) -
                 (double)CONCAT44(fVar25 * fVar17,fVar20 * fVar15);
        fVar19 = SUB84(dVar23,0);
        fVar22 = (float)((ulong)dVar23 >> 0x20);
        fVar19 = fVar19 + fVar19;
        fVar22 = fVar22 + fVar22;
        dVar23 = (double)CONCAT44(fVar16 * fVar17,fVar29 * fVar15) -
                 (double)CONCAT44(fVar29 * fVar14,fVar49 * fVar32);
        fVar39 = fVar33 - fVar16 * fVar15;
        fVar26 = SUB84(dVar23,0);
        fVar30 = (float)((ulong)dVar23 >> 0x20);
        fVar26 = fVar26 + fVar26;
        fVar30 = fVar30 + fVar30;
        fVar39 = fVar39 + fVar39;
        uVar21 = NEON_ext(CONCAT44(fVar30,fVar26),
                          CONCAT44((fVar33 - fVar33) + (fVar33 - fVar33),fVar39),4,1);
        dVar24 = (double)CONCAT44(fVar17 * fVar19,fVar15 * fVar35) -
                 (double)CONCAT44(fVar14 * fVar35,fVar32 * fVar22);
        dVar23 = (double)CONCAT44(fVar17 * fVar26,fVar15 * fVar39) -
                 (double)CONCAT44(fVar14 * (float)((ulong)uVar21 >> 0x20),fVar32 * (float)uVar21);
        fVar16 = -fVar25 + fVar19 * fVar18 + SUB84(dVar24,0) +
                 fVar16 + fVar26 * fVar18 + SUB84(dVar23,0);
        fVar49 = -fVar13 + fVar22 * fVar18 + (float)((ulong)dVar24 >> 0x20) +
                 fVar49 + fVar30 * fVar18 + (float)((ulong)dVar23 >> 0x20);
        fVar29 = (fVar14 * fVar22 - fVar15 * fVar19) + (fVar35 * fVar18 - fVar20) +
                 (fVar14 * fVar30 - fVar15 * fVar26) + fVar29 + fVar18 * fVar39;
      }
      else {
        fVar14 = *(float *)(pcVar12 + 0x10);
        fVar13 = *(float *)(pcVar12 + 0x1c);
        fVar15 = (float)*(undefined8 *)(pcVar12 + 0x14);
        fVar20 = fVar14 * fVar49 - fVar16 * fVar15;
        fVar17 = (float)((ulong)*(undefined8 *)(pcVar12 + 0x14) >> 0x20);
        dVar23 = (double)CONCAT44(fVar16 * fVar17,fVar29 * fVar15) -
                 (double)CONCAT44(fVar29 * fVar14,fVar49 * fVar17);
        fVar20 = fVar20 + fVar20;
        fVar18 = SUB84(dVar23,0);
        fVar19 = (float)((ulong)dVar23 >> 0x20);
        fVar18 = fVar18 + fVar18;
        fVar19 = fVar19 + fVar19;
        dVar23 = (double)CONCAT44(fVar17 * fVar18,fVar15 * fVar20) -
                 (double)CONCAT44(fVar14 * fVar20,fVar17 * fVar19);
        fVar16 = (float)*(undefined8 *)(pcVar12 + 0x20) + fVar16 + fVar18 * fVar13 + SUB84(dVar23,0)
        ;
        fVar49 = (float)((ulong)*(undefined8 *)(pcVar12 + 0x20) >> 0x20) +
                 fVar49 + fVar19 * fVar13 + (float)((ulong)dVar23 >> 0x20);
        fVar29 = *(float *)(pcVar12 + 0x28) +
                 fVar13 + fVar20 * fVar29 + (fVar14 * fVar19 - fVar15 * fVar18);
      }
    }
    lVar8 = 0;
    if (pcVar12[1] != '\0') {
      lVar8 = 3;
    }
    local_1a0 = 0;
    if (*pcVar12 != '\0') {
      local_1a0 = 3;
    }
    local_1a0 = local_1a0 + lVar8;
    if (local_1a0 == 0) {
      iVar7 = *(int *)((long)param_1 + 0x14);
      if (-1 < iVar7) goto LAB_00f38318;
LAB_00f38324:
      iVar7 = *(int *)((long)param_1 + 0xc);
    }
    else {
      iVar7 = *(int *)(param_2 + lVar9 * 0x18 + 0x10);
      if (iVar7 < 0) goto LAB_00f38324;
      iVar2 = *(int *)param_1[6];
      iVar1 = iVar7;
      if (iVar2 <= iVar7) {
        iVar1 = iVar2;
      }
      *(int *)param_1[6] = iVar1;
      iVar2 = *(int *)(param_1[6] + 4);
      iVar1 = iVar7;
      if (iVar2 <= iVar7) {
        iVar1 = iVar2;
      }
      *(int *)(param_1[6] + 4) = iVar1;
      iVar2 = *(int *)(param_1[6] + 8);
      iVar1 = iVar7;
      if (iVar2 <= iVar7) {
        iVar1 = iVar2;
      }
      *(int *)(param_1[6] + 8) = iVar1;
      iVar2 = *(int *)(param_1[6] + 0xc);
      iVar1 = iVar7;
      if (iVar2 <= iVar7) {
        iVar1 = iVar2;
      }
      *(int *)(param_1[6] + 0xc) = iVar1;
      iVar2 = *(int *)(param_1[6] + 0x10);
      iVar1 = iVar7;
      if (iVar2 <= iVar7) {
        iVar1 = iVar2;
      }
      *(int *)(param_1[6] + 0x10) = iVar1;
      iVar2 = *(int *)(param_1[6] + 0x14);
      iVar1 = iVar7;
      if (iVar2 <= iVar7) {
        iVar1 = iVar2;
      }
      *(int *)(param_1[6] + 0x14) = iVar1;
LAB_00f38318:
      iVar7 = iVar7 - *(int *)((long)param_1 + 0x14);
    }
    pfStack_198 = (float *)(long)(int)param_1[2];
    cVar3 = *pcVar12;
    local_170 = (float *)(*param_1 + (long)iVar7 * 4);
    if (*(char *)(param_2 + lVar9 * 0x18 + 0x14) == '\0') {
      if (lVar9 != 1) {
        if (cVar3 != '\0') {
          pfVar11 = local_170 + (long)pfStack_198;
          *local_170 = (float)local_260;
          local_170[1] = (float)local_248;
          local_170[2] = (float)local_230;
          *pfVar11 = local_260._4_4_;
          pfVar11[1] = local_248._4_4_;
          pfVar11[2] = local_230._4_4_;
          local_170[(long)pfStack_198 * 2] = (float)uStack_258;
          *(float *)((long)local_170 + ((long)pfStack_198 << 3 | 4U)) = (float)uStack_240;
          (local_170 + (long)pfStack_198 * 2)[2] = (float)uStack_228;
          pfVar11 = local_170 + (long)pfStack_198 * 3;
          *pfVar11 = uStack_258._4_4_;
          pfVar11[1] = uStack_240._4_4_;
          pfVar11[2] = uStack_228._4_4_;
          local_170[(long)pfStack_198 * 4] = (float)local_250;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 4U)) = (float)uStack_238;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 8U)) = (float)local_220;
          pfVar11 = local_170 + (long)pfStack_198 * 5;
          *pfVar11 = local_250._4_4_;
          pfVar11[1] = uStack_238._4_4_;
          pfVar11[2] = local_220._4_4_;
        }
        if (pcVar12[1] != '\0') {
          pfStack_140 = &local_d0;
          local_158 = (float *)0x0;
          uStack_150 = 0;
          fVar17 = *(float *)(pcVar12 + 0x18);
          fVar18 = *(float *)(pcVar12 + 0x1c);
          fVar15 = *(float *)(pcVar12 + 0x10);
          fVar14 = *(float *)(pcVar12 + 0x14);
          local_148 = 6;
          uStack_118 = _UNK_0040fbe8;
          local_120 = _DAT_0040fbe0;
          fVar19 = fVar29 * fVar15 - fVar17 * fVar16;
          fVar13 = fVar17 * fVar49 - fVar14 * fVar29;
          fVar20 = fVar14 * fVar16 - fVar15 * fVar49;
          fVar19 = fVar19 + fVar19;
          fVar13 = fVar13 + fVar13;
          fVar20 = fVar20 + fVar20;
          lStack_180 = local_1a0 + -3;
          local_bc = (fVar18 * fVar13 - fVar16) + (fVar14 * fVar20 - fVar17 * fVar19);
          local_b8 = (fVar17 * fVar13 - fVar15 * fVar20) + (fVar18 * fVar19 - fVar49);
          local_cc = (fVar15 * fVar19 - fVar14 * fVar13) + (fVar18 * fVar20 - fVar29);
          local_1c8 = local_170 + lStack_180;
          local_c4 = -local_cc;
          local_b4 = -local_bc;
          local_c8 = -local_b8;
          local_d0 = 0.0;
          local_c0 = 0.0;
          local_b0 = 0.0;
          local_110 = 6;
          uStack_1a8 = 6;
          local_188 = 0;
          uStack_1c0 = 6;
          local_1b0 = local_170;
          local_178 = (long)pfStack_198;
          local_170 = (float *)&local_260;
          pfStack_160 = (float *)&local_260;
          local_138 = &local_218;
          local_128 = (float *)&local_260;
          FUN_00f39718(&local_1c8,&local_170,&local_f8);
        }
      }
      else {
        if (cVar3 != '\0') {
          pfVar11 = local_170 + (long)pfStack_198;
          *local_170 = (float)local_260;
          local_170[1] = (float)local_248;
          local_170[2] = (float)local_230;
          *pfVar11 = local_260._4_4_;
          pfVar11[1] = local_248._4_4_;
          pfVar11[2] = local_230._4_4_;
          local_170[(long)pfStack_198 * 2] = (float)uStack_258;
          *(float *)((long)local_170 + ((long)pfStack_198 << 3 | 4U)) = (float)uStack_240;
          (local_170 + (long)pfStack_198 * 2)[2] = (float)uStack_228;
          pfVar11 = local_170 + (long)pfStack_198 * 3;
          *pfVar11 = uStack_258._4_4_;
          pfVar11[1] = uStack_240._4_4_;
          pfVar11[2] = uStack_228._4_4_;
          local_170[(long)pfStack_198 * 4] = (float)local_250;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 4U)) = (float)uStack_238;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 8U)) = (float)local_220;
          pfVar11 = local_170 + (long)pfStack_198 * 5;
          *pfVar11 = local_250._4_4_;
          pfVar11[1] = uStack_238._4_4_;
          pfVar11[2] = local_220._4_4_;
        }
        if (pcVar12[1] != '\0') {
          pfVar10 = local_170 + local_1a0 + -3;
          *pfVar10 = (float)local_218;
          pfVar11 = pfVar10 + (long)pfStack_198;
          local_170[local_1a0 + -2] = (float)uStack_200;
          local_170[local_1a0 + -1] = (float)uStack_1e8;
          *pfVar11 = local_218._4_4_;
          pfVar11[1] = uStack_200._4_4_;
          pfVar11[2] = uStack_1e8._4_4_;
          pfVar10[(long)pfStack_198 * 2] = (float)uStack_210;
          *(undefined4 *)((long)pfVar10 + ((long)pfStack_198 << 3 | 4U)) = (undefined4)uStack_1f8;
          (pfVar10 + (long)pfStack_198 * 2)[2] = (float)local_1e0;
          pfVar11 = pfVar10 + (long)pfStack_198 * 3;
          *pfVar11 = uStack_210._4_4_;
          pfVar11[1] = uStack_1f8._4_4_;
          pfVar11[2] = local_1e0._4_4_;
          pfVar10[(long)pfStack_198 * 4] = (float)uStack_208;
          *(undefined4 *)((long)pfVar10 + ((long)pfStack_198 << 4 | 4U)) = (undefined4)local_1f0;
          *(undefined4 *)((long)pfVar10 + ((long)pfStack_198 << 4 | 8U)) = (undefined4)local_1d8;
          pfVar10 = pfVar10 + (long)pfStack_198 * 5;
          *pfVar10 = uStack_208._4_4_;
          pfVar10[1] = local_1f0._4_4_;
          pfVar10[2] = local_1d8._4_4_;
        }
      }
      if (lVar9 == 0) {
        fVar15 = *(float *)(pcVar12 + 0x10);
        fVar22 = *(float *)(pcVar12 + 0x14);
        fVar17 = *(float *)(pcVar12 + 0x18);
        fVar18 = *(float *)(pcVar12 + 0x1c);
        fVar30 = fVar22 + fVar22;
        fVar39 = fVar17 + fVar17;
        fVar35 = (fVar15 + fVar15) * fVar18;
        fVar26 = fVar15 * (fVar15 + fVar15);
        fVar13 = (float)local_250;
        fVar14 = (float)((ulong)local_250 >> 0x20);
        fVar32 = fVar15 * fVar30 - fVar39 * fVar18;
        fVar20 = fVar15 * fVar39 + fVar30 * fVar18;
        fVar41 = fVar15 * fVar30 + fVar39 * fVar18;
        fVar25 = fVar15 * fVar39 - fVar30 * fVar18;
        fVar40 = fVar22 * fVar39 + fVar35;
        fVar35 = fVar22 * fVar39 - fVar35;
        fVar33 = 1.0 - (fVar26 + fVar17 * fVar39);
        fVar18 = (float)local_220;
        fVar19 = (float)((ulong)local_220 >> 0x20);
        fVar36 = (float)local_260;
        fVar37 = (float)((ulong)local_260 >> 0x20);
        fVar38 = 1.0 - (fVar22 * fVar30 + fVar17 * fVar39);
        fVar39 = (float)local_248;
        fVar43 = (float)((ulong)local_248 >> 0x20);
        fVar15 = (float)uStack_238;
        fVar17 = (float)((ulong)uStack_238 >> 0x20);
        fVar22 = 1.0 - (fVar26 + fVar22 * fVar30);
        local_250 = CONCAT44(fVar19 * fVar25 + fVar17 * fVar41 + fVar14 * fVar38,
                             fVar18 * fVar25 + fVar15 * fVar41 + fVar13 * fVar38);
        fVar26 = (float)local_230;
        fVar30 = (float)((ulong)local_230 >> 0x20);
        uStack_238 = CONCAT44(fVar19 * fVar40 + fVar17 * fVar33 + fVar14 * fVar32,
                              fVar18 * fVar40 + fVar15 * fVar33 + fVar13 * fVar32);
        uStack_168 = CONCAT44(fVar37 * fVar32 + fVar43 * fVar33 + fVar30 * fVar40,
                              fVar36 * fVar32 + fVar39 * fVar33 + fVar26 * fVar40);
        local_220 = CONCAT44(fVar19 * fVar22 + fVar17 * fVar35 + fVar14 * fVar20,
                             fVar18 * fVar22 + fVar15 * fVar35 + fVar13 * fVar20);
        local_230 = CONCAT44(fVar37 * fVar20 + fVar43 * fVar35 + fVar30 * fVar22,
                             fVar36 * fVar20 + fVar39 * fVar35 + fVar26 * fVar22);
        uStack_228 = CONCAT44((float)((ulong)uStack_258 >> 0x20) * fVar20 +
                              (float)((ulong)uStack_240 >> 0x20) * fVar35 +
                              (float)((ulong)uStack_228 >> 0x20) * fVar22,
                              (float)uStack_258 * fVar20 + SUB84(uStack_240,0) * fVar35 +
                              (float)uStack_228 * fVar22);
        local_260 = CONCAT44(fVar37 * fVar38 + fVar43 * fVar41 + fVar30 * fVar25,
                             fVar36 * fVar38 + fVar39 * fVar41 + fVar26 * fVar25);
        local_248 = uStack_168;
        uStack_240 = pfStack_160;
        fVar13 = *(float *)(pcVar12 + 0x10);
        fVar14 = *(float *)(pcVar12 + 0x14);
        fVar17 = *(float *)(pcVar12 + 0x18);
        fVar18 = *(float *)(pcVar12 + 0x1c);
        fVar22 = fVar14 + fVar14;
        fVar35 = fVar17 + fVar17;
        fVar15 = (fVar13 + fVar13) * fVar18;
        fVar20 = fVar13 * (fVar13 + fVar13);
        fVar33 = fVar13 * fVar22 - fVar35 * fVar18;
        fVar19 = fVar13 * fVar22 + fVar35 * fVar18;
        fVar32 = fVar14 * fVar35 - fVar15;
        fVar15 = fVar14 * fVar35 + fVar15;
        fVar48 = fVar13 * fVar35 + fVar22 * fVar18;
        fVar13 = fVar13 * fVar35 - fVar22 * fVar18;
        fVar25 = 1.0 - (fVar14 * fVar22 + fVar17 * fVar35);
        fVar17 = 1.0 - (fVar20 + fVar17 * fVar35);
        fVar44 = (float)local_218;
        fVar45 = (float)((ulong)local_218 >> 0x20);
        fVar46 = (float)uStack_210;
        fVar47 = (float)((ulong)uStack_210 >> 0x20);
        fVar35 = (float)local_1d8;
        fVar26 = (float)((ulong)local_1d8 >> 0x20);
        fVar36 = (float)uStack_200;
        fVar37 = (float)((ulong)uStack_200 >> 0x20);
        fVar43 = SUB84(uStack_1f8,0);
        fVar41 = (float)((ulong)uStack_1f8 >> 0x20);
        fVar30 = (float)local_1f0;
        fVar39 = (float)((ulong)local_1f0 >> 0x20);
        fVar20 = 1.0 - (fVar20 + fVar14 * fVar22);
        fVar14 = (float)uStack_208;
        fVar18 = (float)((ulong)uStack_208 >> 0x20);
        uStack_208 = CONCAT44(fVar26 * fVar13 + fVar39 * fVar19 + fVar18 * fVar25,
                              fVar35 * fVar13 + fVar30 * fVar19 + fVar14 * fVar25);
        fVar22 = (float)uStack_1e8;
        fVar40 = (float)((ulong)uStack_1e8 >> 0x20);
        fVar38 = (float)local_1e0;
        fVar42 = (float)((ulong)local_1e0 >> 0x20);
        auVar28._0_8_ =
             CONCAT44(fVar45 * fVar33 + fVar37 * fVar17 + fVar40 * fVar15,
                      fVar44 * fVar33 + fVar36 * fVar17 + fVar22 * fVar15);
        auVar28._8_4_ = fVar46 * fVar33 + fVar43 * fVar17 + fVar38 * fVar15;
        auVar28._12_4_ = fVar47 * fVar33 + fVar41 * fVar17 + fVar42 * fVar15;
        uStack_1f8 = auVar28._8_8_;
        local_158 = (float *)CONCAT44(fVar26 * fVar15 + fVar39 * fVar17 + fVar18 * fVar33,
                                      fVar35 * fVar15 + fVar30 * fVar17 + fVar14 * fVar33);
        local_218 = CONCAT44(fVar45 * fVar25 + fVar37 * fVar19 + fVar40 * fVar13,
                             fVar44 * fVar25 + fVar36 * fVar19 + fVar22 * fVar13);
        uStack_210 = CONCAT44(fVar47 * fVar25 + fVar41 * fVar19 + fVar42 * fVar13,
                              fVar46 * fVar25 + fVar43 * fVar19 + fVar38 * fVar13);
        uStack_1e8 = CONCAT44(fVar45 * fVar48 + fVar37 * fVar32 + fVar40 * fVar20,
                              fVar44 * fVar48 + fVar36 * fVar32 + fVar22 * fVar20);
        local_1e0 = CONCAT44(fVar47 * fVar48 + fVar41 * fVar32 + fVar42 * fVar20,
                             fVar46 * fVar48 + fVar43 * fVar32 + fVar38 * fVar20);
        local_1d8 = CONCAT44(fVar26 * fVar20 + fVar39 * fVar32 + fVar18 * fVar48,
                             fVar35 * fVar20 + fVar30 * fVar32 + fVar14 * fVar48);
        local_1f0 = local_158;
        uStack_200 = auVar28._0_8_;
        uStack_168 = auVar28._0_8_;
        pfStack_160 = uStack_1f8;
      }
    }
    else {
      local_1c8 = (float *)&local_260;
      pfStack_140 = pfStack_198;
      local_158 = local_170;
      local_148 = local_1a0;
      local_120 = (long)pfStack_140;
      if (lVar9 != 1) {
        if (cVar3 != '\0') {
          fVar13 = *(float *)(pcVar12 + 0x10);
          fVar14 = *(float *)(pcVar12 + 0x14);
          fVar17 = *(float *)(pcVar12 + 0x18);
          fVar19 = *(float *)(pcVar12 + 0x1c);
          fVar35 = fVar14 + fVar14;
          fVar30 = fVar17 + fVar17;
          fVar15 = (fVar13 + fVar13) * fVar19;
          fVar39 = fVar13 * (fVar13 + fVar13);
          fVar22 = fVar13 * fVar35 - fVar30 * fVar19;
          fVar18 = fVar13 * fVar35 + fVar30 * fVar19;
          fVar25 = fVar13 * fVar30 + fVar35 * fVar19;
          fVar26 = 1.0 - (fVar14 * fVar35 + fVar17 * fVar30);
          *local_170 = (fVar25 * -(float)local_230 - fVar22 * (float)local_248) -
                       (float)local_260 * fVar26;
          fVar20 = fVar14 * fVar30 - fVar15;
          fVar15 = fVar14 * fVar30 + fVar15;
          fVar17 = 1.0 - (fVar39 + fVar17 * fVar30);
          local_170[1] = (fVar20 * -(float)local_230 - fVar17 * (float)local_248) -
                         (float)local_260 * fVar18;
          fVar14 = 1.0 - (fVar39 + fVar14 * fVar35);
          fVar13 = fVar13 * fVar30 - fVar35 * fVar19;
          local_170[2] = (fVar14 * -(float)local_230 - fVar15 * (float)local_248) -
                         (float)local_260 * fVar13;
          pfVar11 = local_170 + (long)pfStack_198;
          *pfVar11 = (fVar25 * -local_230._4_4_ - fVar22 * local_248._4_4_) -
                     local_260._4_4_ * fVar26;
          pfVar11[1] = (fVar20 * -local_230._4_4_ - fVar17 * local_248._4_4_) -
                       local_260._4_4_ * fVar18;
          pfVar11[2] = (fVar14 * -local_230._4_4_ - fVar15 * local_248._4_4_) -
                       local_260._4_4_ * fVar13;
          local_170[(long)pfStack_198 * 2] =
               (fVar25 * -(float)uStack_228 - fVar22 * (float)uStack_240) -
               (float)uStack_258 * fVar26;
          *(float *)((long)local_170 + ((long)pfStack_198 << 3 | 4U)) =
               (fVar20 * -(float)uStack_228 - fVar17 * (float)uStack_240) -
               (float)uStack_258 * fVar18;
          (local_170 + (long)pfStack_198 * 2)[2] =
               (fVar14 * -(float)uStack_228 - fVar15 * (float)uStack_240) -
               (float)uStack_258 * fVar13;
          pfVar11 = local_170 + (long)pfStack_198 * 3;
          *pfVar11 = (fVar25 * -uStack_228._4_4_ - fVar22 * uStack_240._4_4_) -
                     uStack_258._4_4_ * fVar26;
          pfVar11[1] = (fVar20 * -uStack_228._4_4_ - fVar17 * uStack_240._4_4_) -
                       uStack_258._4_4_ * fVar18;
          pfVar11[2] = (fVar14 * -uStack_228._4_4_ - fVar15 * uStack_240._4_4_) -
                       uStack_258._4_4_ * fVar13;
          local_170[(long)pfStack_198 * 4] =
               (fVar25 * -(float)local_220 - fVar22 * (float)uStack_238) - (float)local_250 * fVar26
          ;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 4U)) =
               (fVar20 * -(float)local_220 - fVar17 * (float)uStack_238) - (float)local_250 * fVar18
          ;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 8U)) =
               (fVar14 * -(float)local_220 - fVar15 * (float)uStack_238) - (float)local_250 * fVar13
          ;
          pfVar11 = local_170 + (long)pfStack_198 * 5;
          *pfVar11 = (fVar25 * -local_220._4_4_ - fVar22 * uStack_238._4_4_) -
                     local_250._4_4_ * fVar26;
          pfVar11[1] = (fVar20 * -local_220._4_4_ - fVar17 * uStack_238._4_4_) -
                       local_250._4_4_ * fVar18;
          pfVar11[2] = (fVar14 * -local_220._4_4_ - fVar15 * uStack_238._4_4_) -
                       local_250._4_4_ * fVar13;
        }
        if (pcVar12[1] != '\0') {
          fVar13 = *(float *)(pcVar12 + 0x10);
          fVar14 = *(float *)(pcVar12 + 0x14);
          fVar15 = *(float *)(pcVar12 + 0x18);
          fVar17 = *(float *)(pcVar12 + 0x1c);
          local_128 = (float *)(local_1a0 + -3);
          local_170 = local_170 + (long)local_128;
          fVar19 = fVar14 + fVar14;
          fVar20 = fVar15 + fVar15;
          fVar22 = (fVar13 + fVar13) * fVar17;
          fVar18 = fVar13 * (fVar13 + fVar13);
          fVar25 = fVar13 * fVar20 + fVar19 * fVar17;
          fVar26 = fVar14 * fVar20 - fVar22;
          fVar30 = fVar13 * fVar20 - fVar19 * fVar17;
          fVar22 = fVar14 * fVar20 + fVar22;
          fVar32 = fVar13 * fVar19 - fVar20 * fVar17;
          fVar35 = fVar13 * fVar19 + fVar20 * fVar17;
          fVar39 = 1.0 - (fVar14 * fVar19 + fVar15 * fVar20);
          fVar15 = 1.0 - (fVar18 + fVar15 * fVar20);
          fVar17 = 1.0 - (fVar18 + fVar14 * fVar19);
          local_f4 = fVar29 - *(float *)(pcVar12 + 0x28);
          fVar13 = fVar16 - (float)*(undefined8 *)(pcVar12 + 0x20);
          fVar14 = fVar49 - (float)((ulong)*(undefined8 *)(pcVar12 + 0x20) >> 0x20);
          local_ec = -local_f4;
          local_dc = -fVar13;
          local_f0 = -fVar14;
          local_f8 = 0;
          local_e8 = 0;
          uStack_168 = 6;
          uStack_150 = 6;
          local_130 = 0;
          local_1b0 = (float *)0x0;
          uStack_1a8 = 0;
          local_1a0 = 6;
          local_e4 = CONCAT44(fVar14,fVar13);
          local_d8 = 0;
          local_1b8 = (float *)&local_260;
          pfStack_198 = &local_d0;
          local_190 = &local_f8;
          local_d0 = fVar39;
          local_cc = fVar35;
          local_c8 = fVar30;
          local_c4 = fVar32;
          local_c0 = fVar15;
          local_bc = fVar22;
          local_b8 = fVar25;
          local_b4 = fVar26;
          local_b0 = fVar17;
          FUN_00f39508(&local_170,&local_1c8,auStack_a8);
          if (0 < uStack_168) {
            if (local_120 == 1) {
              fVar13 = local_170[1];
              local_170 = local_170 + 2;
              lVar8 = uStack_168;
              pfVar11 = (float *)&uStack_1e8;
              do {
                local_170[-2] =
                     local_170[-2] -
                     (fVar39 + pfVar11[-0xc] * (fVar32 + pfVar11[-6] * fVar25 * *pfVar11));
                lVar8 = lVar8 + -1;
                local_170[-1] =
                     fVar13 - (fVar35 + pfVar11[-0xc] * (fVar15 + pfVar11[-6] * fVar26 * *pfVar11));
                fVar13 = *local_170 -
                         (fVar30 + pfVar11[-0xc] * (fVar22 + pfVar11[-6] * fVar17 * *pfVar11));
                *local_170 = fVar13;
                local_170 = local_170 + 1;
                pfVar11 = pfVar11 + 1;
              } while (lVar8 != 0);
            }
            else {
              local_170 = local_170 + 2;
              lVar8 = uStack_168;
              pfVar11 = (float *)&uStack_1e8;
              do {
                lVar8 = lVar8 + -1;
                local_170[-2] =
                     local_170[-2] -
                     (fVar39 + pfVar11[-0xc] * (fVar32 + pfVar11[-6] * fVar25 * *pfVar11));
                local_170[-1] =
                     local_170[-1] -
                     (fVar35 + pfVar11[-0xc] * (fVar15 + pfVar11[-6] * fVar26 * *pfVar11));
                *local_170 = *local_170 -
                             (fVar30 + pfVar11[-0xc] * (fVar22 + pfVar11[-6] * fVar17 * *pfVar11));
                local_170 = local_170 + local_120;
                pfVar11 = pfVar11 + 1;
              } while (lVar8 != 0);
            }
          }
        }
      }
      else {
        if (cVar3 != '\0') {
          fVar13 = *(float *)(pcVar12 + 0x10);
          fVar14 = *(float *)(pcVar12 + 0x14);
          fVar17 = *(float *)(pcVar12 + 0x18);
          fVar19 = *(float *)(pcVar12 + 0x1c);
          fVar35 = fVar14 + fVar14;
          fVar30 = fVar17 + fVar17;
          fVar15 = (fVar13 + fVar13) * fVar19;
          fVar39 = fVar13 * (fVar13 + fVar13);
          fVar22 = fVar13 * fVar35 - fVar30 * fVar19;
          fVar18 = fVar13 * fVar35 + fVar30 * fVar19;
          fVar25 = fVar13 * fVar30 + fVar35 * fVar19;
          fVar26 = 1.0 - (fVar14 * fVar35 + fVar17 * fVar30);
          *local_170 = (fVar25 * -(float)local_230 - fVar22 * (float)local_248) -
                       (float)local_260 * fVar26;
          fVar20 = fVar14 * fVar30 - fVar15;
          fVar15 = fVar14 * fVar30 + fVar15;
          fVar17 = 1.0 - (fVar39 + fVar17 * fVar30);
          local_170[1] = (fVar20 * -(float)local_230 - fVar17 * (float)local_248) -
                         (float)local_260 * fVar18;
          fVar14 = 1.0 - (fVar39 + fVar14 * fVar35);
          fVar13 = fVar13 * fVar30 - fVar35 * fVar19;
          local_170[2] = (fVar14 * -(float)local_230 - fVar15 * (float)local_248) -
                         (float)local_260 * fVar13;
          pfVar11 = local_170 + (long)pfStack_198;
          *pfVar11 = (fVar25 * -local_230._4_4_ - fVar22 * local_248._4_4_) -
                     local_260._4_4_ * fVar26;
          pfVar11[1] = (fVar20 * -local_230._4_4_ - fVar17 * local_248._4_4_) -
                       local_260._4_4_ * fVar18;
          pfVar11[2] = (fVar14 * -local_230._4_4_ - fVar15 * local_248._4_4_) -
                       local_260._4_4_ * fVar13;
          local_170[(long)pfStack_198 * 2] =
               (fVar25 * -(float)uStack_228 - fVar22 * (float)uStack_240) -
               (float)uStack_258 * fVar26;
          *(float *)((long)local_170 + ((long)pfStack_198 << 3 | 4U)) =
               (fVar20 * -(float)uStack_228 - fVar17 * (float)uStack_240) -
               (float)uStack_258 * fVar18;
          (local_170 + (long)pfStack_198 * 2)[2] =
               (fVar14 * -(float)uStack_228 - fVar15 * (float)uStack_240) -
               (float)uStack_258 * fVar13;
          pfVar11 = local_170 + (long)pfStack_198 * 3;
          *pfVar11 = (fVar25 * -uStack_228._4_4_ - fVar22 * uStack_240._4_4_) -
                     uStack_258._4_4_ * fVar26;
          pfVar11[1] = (fVar20 * -uStack_228._4_4_ - fVar17 * uStack_240._4_4_) -
                       uStack_258._4_4_ * fVar18;
          pfVar11[2] = (fVar14 * -uStack_228._4_4_ - fVar15 * uStack_240._4_4_) -
                       uStack_258._4_4_ * fVar13;
          local_170[(long)pfStack_198 * 4] =
               (fVar25 * -(float)local_220 - fVar22 * (float)uStack_238) - (float)local_250 * fVar26
          ;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 4U)) =
               (fVar20 * -(float)local_220 - fVar17 * (float)uStack_238) - (float)local_250 * fVar18
          ;
          *(float *)((long)local_170 + ((long)pfStack_198 << 4 | 8U)) =
               (fVar14 * -(float)local_220 - fVar15 * (float)uStack_238) - (float)local_250 * fVar13
          ;
          pfVar11 = local_170 + (long)pfStack_198 * 5;
          *pfVar11 = (fVar25 * -local_220._4_4_ - fVar22 * uStack_238._4_4_) -
                     local_250._4_4_ * fVar26;
          pfVar11[1] = (fVar20 * -local_220._4_4_ - fVar17 * uStack_238._4_4_) -
                       local_250._4_4_ * fVar18;
          pfVar11[2] = (fVar14 * -local_220._4_4_ - fVar15 * uStack_238._4_4_) -
                       local_250._4_4_ * fVar13;
        }
        if (pcVar12[1] != '\0') {
          fVar13 = *(float *)(pcVar12 + 0x10);
          fVar14 = *(float *)(pcVar12 + 0x14);
          fVar15 = *(float *)(pcVar12 + 0x18);
          fVar17 = *(float *)(pcVar12 + 0x1c);
          local_190 = &local_f8;
          local_128 = (float *)(local_1a0 + -3);
          fVar19 = fVar14 + fVar14;
          fVar20 = fVar15 + fVar15;
          fVar22 = (fVar13 + fVar13) * fVar17;
          fVar18 = fVar13 * (fVar13 + fVar13);
          fVar25 = fVar13 * fVar20 + fVar19 * fVar17;
          fVar35 = fVar14 * fVar20 - fVar22;
          fVar26 = fVar13 * fVar20 - fVar19 * fVar17;
          fVar22 = fVar14 * fVar20 + fVar22;
          fVar39 = fVar13 * fVar19 - fVar20 * fVar17;
          fVar17 = fVar13 * fVar19 + fVar20 * fVar17;
          fVar30 = 1.0 - (fVar14 * fVar19 + fVar15 * fVar20);
          fVar13 = 1.0 - (fVar18 + fVar15 * fVar20);
          fVar14 = 1.0 - (fVar18 + fVar14 * fVar19);
          local_dc = (float)*(undefined8 *)(pcVar12 + 0x20);
          local_f0 = (float)((ulong)*(undefined8 *)(pcVar12 + 0x20) >> 0x20);
          local_ec = *(float *)(pcVar12 + 0x28);
          local_170 = local_170 + (long)local_128;
          local_e4 = CONCAT44(-local_f0,-local_dc);
          local_f4 = -local_ec;
          local_f8 = 0;
          local_e8 = 0;
          uStack_168 = 6;
          uStack_150 = 6;
          local_130 = 0;
          local_1b0 = (float *)0x0;
          uStack_1a8 = 0;
          local_1a0 = 6;
          local_d8 = 0;
          local_1b8 = (float *)&local_260;
          pfStack_198 = &local_d0;
          local_d0 = fVar30;
          local_cc = fVar17;
          local_c8 = fVar26;
          local_c4 = fVar39;
          local_c0 = fVar13;
          local_bc = fVar22;
          local_b8 = fVar25;
          local_b4 = fVar35;
          local_b0 = fVar14;
          FUN_00f39508(&local_170,&local_1c8,auStack_a8);
          if (0 < uStack_168) {
            if (local_120 == 1) {
              fVar15 = local_170[1];
              local_170 = local_170 + 2;
              lVar8 = uStack_168;
              pfVar11 = (float *)&uStack_1e8;
              do {
                local_170[-2] =
                     local_170[-2] -
                     (fVar30 + pfVar11[-0xc] * (fVar39 + pfVar11[-6] * fVar25 * *pfVar11));
                lVar8 = lVar8 + -1;
                local_170[-1] =
                     fVar15 - (fVar17 + pfVar11[-0xc] * (fVar13 + pfVar11[-6] * fVar35 * *pfVar11));
                fVar15 = *local_170 -
                         (fVar26 + pfVar11[-0xc] * (fVar22 + pfVar11[-6] * fVar14 * *pfVar11));
                *local_170 = fVar15;
                local_170 = local_170 + 1;
                pfVar11 = pfVar11 + 1;
              } while (lVar8 != 0);
            }
            else {
              local_170 = local_170 + 2;
              lVar8 = uStack_168;
              pfVar11 = (float *)&uStack_1e8;
              do {
                lVar8 = lVar8 + -1;
                local_170[-2] =
                     local_170[-2] -
                     (fVar30 + pfVar11[-0xc] * (fVar39 + pfVar11[-6] * fVar25 * *pfVar11));
                local_170[-1] =
                     local_170[-1] -
                     (fVar17 + pfVar11[-0xc] * (fVar13 + pfVar11[-6] * fVar35 * *pfVar11));
                *local_170 = *local_170 -
                             (fVar26 + pfVar11[-0xc] * (fVar22 + pfVar11[-6] * fVar14 * *pfVar11));
                local_170 = local_170 + local_120;
                pfVar11 = pfVar11 + 1;
              } while (lVar8 != 0);
            }
          }
        }
      }
      if (lVar9 == 0) {
        fVar13 = *(float *)(pcVar12 + 0x10);
        fVar14 = *(float *)(pcVar12 + 0x14);
        fVar18 = *(float *)(pcVar12 + 0x18);
        fVar17 = *(float *)(pcVar12 + 0x1c);
        fVar22 = fVar14 + fVar14;
        fVar25 = fVar18 + fVar18;
        fVar35 = (fVar13 + fVar13) * fVar17;
        fVar26 = fVar13 * (fVar13 + fVar13);
        fVar48 = fVar13 * fVar22 - fVar25 * fVar17;
        fVar15 = fVar13 * fVar22 + fVar25 * fVar17;
        fVar19 = fVar13 * fVar25 + fVar22 * fVar17;
        fVar17 = fVar13 * fVar25 - fVar22 * fVar17;
        fVar39 = 1.0 - (fVar14 * fVar22 + fVar18 * fVar25);
        fVar20 = fVar14 * fVar25 - fVar35;
        fVar35 = fVar14 * fVar25 + fVar35;
        fVar43 = 1.0 - (fVar26 + fVar18 * fVar25);
        fVar22 = 1.0 - (fVar26 + fVar14 * fVar22);
        fVar25 = (float)local_260 * fVar17;
        fVar26 = local_260._4_4_ * fVar17;
        fVar30 = (float)uStack_258 * fVar17;
        fVar17 = uStack_258._4_4_ * fVar17;
        fVar32 = (float)local_248;
        fVar33 = (float)((ulong)local_248 >> 0x20);
        fVar36 = SUB84(uStack_240,0);
        fVar37 = (float)((ulong)uStack_240 >> 0x20);
        fVar18 = (float)((ulong)local_220 >> 0x20);
        fVar13 = (float)local_250;
        fVar14 = (float)((ulong)local_250 >> 0x20);
        fVar40 = (float)((ulong)uStack_238 >> 0x20);
        local_250 = CONCAT44(fVar18 * fVar19 + fVar40 * fVar48 + fVar14 * fVar39,
                             (float)local_220 * fVar19 + (float)uStack_238 * fVar48 +
                             fVar13 * fVar39);
        fVar38 = (float)local_230;
        fVar41 = (float)((ulong)local_230 >> 0x20);
        fVar42 = (float)((ulong)uStack_228 >> 0x20);
        uStack_238 = CONCAT44(fVar40 * fVar43 + fVar18 * fVar20 + fVar14 * fVar15,
                              (float)uStack_238 * fVar43 + (float)local_220 * fVar20 +
                              fVar13 * fVar15);
        uStack_168 = CONCAT44(local_260._4_4_ * fVar15 + fVar33 * fVar43 + fVar41 * fVar20,
                              (float)local_260 * fVar15 + fVar32 * fVar43 + fVar38 * fVar20);
        local_248 = uStack_168;
        uStack_240 = pfStack_160;
        local_260 = CONCAT44(local_260._4_4_ * fVar39 + fVar33 * fVar48 + fVar41 * fVar19,
                             (float)local_260 * fVar39 + fVar32 * fVar48 + fVar38 * fVar19);
        uStack_258 = CONCAT44(uStack_258._4_4_ * fVar39 + fVar37 * fVar48 + fVar42 * fVar19,
                              (float)uStack_258 * fVar39 + fVar36 * fVar48 +
                              (float)uStack_228 * fVar19);
        local_220 = CONCAT44(fVar17 + fVar37 * fVar35 + fVar42 * fVar22,
                             fVar30 + fVar36 * fVar35 + (float)uStack_228 * fVar22);
        local_230 = CONCAT44(fVar26 + fVar33 * fVar35 + fVar41 * fVar22,
                             fVar25 + fVar32 * fVar35 + fVar38 * fVar22);
        fVar13 = *(float *)(pcVar12 + 0x10);
        fVar14 = *(float *)(pcVar12 + 0x14);
        fVar17 = *(float *)(pcVar12 + 0x18);
        fVar18 = *(float *)(pcVar12 + 0x1c);
        fVar30 = fVar14 + fVar14;
        fVar22 = fVar17 + fVar17;
        fVar15 = (fVar13 + fVar13) * fVar18;
        fVar20 = fVar13 * (fVar13 + fVar13);
        fVar45 = fVar13 * fVar30 - fVar22 * fVar18;
        fVar19 = fVar13 * fVar30 + fVar22 * fVar18;
        fVar41 = fVar13 * fVar22 + fVar30 * fVar18;
        fVar39 = 1.0 - (fVar14 * fVar30 + fVar17 * fVar22);
        fVar13 = fVar13 * fVar22 - fVar30 * fVar18;
        fVar38 = fVar14 * fVar22 - fVar15;
        fVar15 = fVar14 * fVar22 + fVar15;
        fVar35 = (float)local_1d8;
        fVar26 = (float)((ulong)local_1d8 >> 0x20);
        fVar42 = (float)local_218;
        fVar48 = (float)((ulong)local_218 >> 0x20);
        fVar44 = (float)((ulong)uStack_210 >> 0x20);
        fVar17 = 1.0 - (fVar20 + fVar17 * fVar22);
        fVar22 = (float)local_1f0;
        fVar25 = (float)((ulong)local_1f0 >> 0x20);
        fVar32 = (float)uStack_200;
        fVar33 = (float)((ulong)uStack_200 >> 0x20);
        fVar37 = SUB84(uStack_1f8,0);
        fVar40 = (float)((ulong)uStack_1f8 >> 0x20);
        fVar14 = 1.0 - (fVar20 + fVar14 * fVar30);
        fVar18 = (float)uStack_208;
        fVar20 = (float)((ulong)uStack_208 >> 0x20);
        uStack_208 = CONCAT44(fVar26 * fVar41 + fVar25 * fVar45 + fVar20 * fVar39,
                              fVar35 * fVar41 + fVar22 * fVar45 + fVar18 * fVar39);
        fVar30 = (float)uStack_1e8;
        fVar36 = (float)((ulong)uStack_1e8 >> 0x20);
        fVar43 = (float)((ulong)local_1e0 >> 0x20);
        uStack_200 = CONCAT44(fVar48 * fVar19 + fVar33 * fVar17 + fVar36 * fVar38,
                              fVar42 * fVar19 + fVar32 * fVar17 + fVar30 * fVar38);
        uStack_1f8 = (float *)CONCAT44(fVar44 * fVar19 + fVar40 * fVar17 + fVar43 * fVar38,
                                       (float)uStack_210 * fVar19 + fVar37 * fVar17 +
                                       (float)local_1e0 * fVar38);
        local_1f0 = CONCAT44(fVar25 * fVar17 + fVar26 * fVar38 + fVar20 * fVar19,
                             fVar22 * fVar17 + fVar35 * fVar38 + fVar18 * fVar19);
        local_1d8 = CONCAT44(fVar26 * fVar14 + fVar25 * fVar15 + fVar20 * fVar13,
                             fVar35 * fVar14 + fVar22 * fVar15 + fVar18 * fVar13);
        uStack_1e8 = CONCAT44(fVar48 * fVar13 + fVar33 * fVar15 + fVar36 * fVar14,
                              fVar42 * fVar13 + fVar32 * fVar15 + fVar30 * fVar14);
        local_1e0 = CONCAT44(fVar44 * fVar13 + fVar40 * fVar15 + fVar43 * fVar14,
                             (float)uStack_210 * fVar13 + fVar37 * fVar15 +
                             (float)local_1e0 * fVar14);
        local_218 = CONCAT44(fVar48 * fVar39 + fVar33 * fVar45 + fVar36 * fVar41,
                             fVar42 * fVar39 + fVar32 * fVar45 + fVar30 * fVar41);
        uStack_168 = uStack_200;
        pfStack_160 = uStack_1f8;
      }
    }
    lVar9 = lVar9 + 1;
    if (lVar9 == 2) {
      return;
    }
  } while( true );
}


// ==== 00f39508  FUN_00f39508  size=528

void FUN_00f39508(long *param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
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
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  float local_30;
  float local_2c;
  float *local_28;
  undefined1 *puStack_20;
  float *local_18;
  undefined8 uStack_10;
  
  pfVar1 = (float *)param_2[6];
  puVar3 = (undefined8 *)*param_2;
  fVar15 = *pfVar1;
  pfVar5 = pfVar1 + 1;
  fVar13 = pfVar1[3];
  fVar14 = pfVar1[6];
  fVar16 = (float)puVar3[3];
  fVar17 = (float)((ulong)puVar3[3] >> 0x20);
  fVar11 = (float)puVar3[4];
  fVar12 = (float)((ulong)puVar3[4] >> 0x20);
  fVar7 = (float)puVar3[6];
  fVar8 = (float)((ulong)puVar3[6] >> 0x20);
  fVar9 = (float)puVar3[7];
  fVar10 = (float)((ulong)puVar3[7] >> 0x20);
  uStack_68 = CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar15 + fVar12 * fVar13 +
                       fVar10 * fVar14,(float)puVar3[1] * fVar15 + fVar11 * fVar13 + fVar9 * fVar14)
  ;
  local_70 = CONCAT44((float)((ulong)*puVar3 >> 0x20) * fVar15 + fVar17 * fVar13 + fVar8 * fVar14,
                      (float)*puVar3 * fVar15 + fVar16 * fVar13 + fVar7 * fVar14);
  fVar13 = *(float *)(puVar3 + 8);
  local_60 = *(float *)(puVar3 + 2) +
             *pfVar1 * (*(float *)(puVar3 + 5) + pfVar1[3] * fVar14 * fVar13);
  fVar18 = *(float *)((long)puVar3 + 0x44);
  local_5c = *(float *)((long)puVar3 + 0x14) +
             *pfVar1 * (*(float *)((long)puVar3 + 0x2c) + pfVar1[3] * fVar14 * fVar18);
  fVar15 = *pfVar5;
  fVar14 = pfVar1[4];
  fVar19 = pfVar1[7];
  uStack_50 = CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar15 + fVar12 * fVar14 +
                       fVar10 * fVar19,(float)puVar3[1] * fVar15 + fVar11 * fVar14 + fVar9 * fVar19)
  ;
  local_58 = CONCAT44((float)((ulong)*puVar3 >> 0x20) * fVar15 + fVar17 * fVar14 + fVar8 * fVar19,
                      (float)*puVar3 * fVar15 + fVar16 * fVar14 + fVar7 * fVar19);
  local_48 = *(float *)(puVar3 + 2) +
             *pfVar5 * (*(float *)(puVar3 + 5) + pfVar1[4] * fVar13 * pfVar1[7]);
  local_44 = *(float *)((long)puVar3 + 0x14) +
             *pfVar5 * (*(float *)((long)puVar3 + 0x2c) + pfVar1[4] * fVar18 * pfVar1[7]);
  fVar15 = pfVar1[2];
  fVar16 = pfVar1[5];
  fVar17 = pfVar1[8];
  uStack_38 = CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar15 +
                       (float)((ulong)puVar3[4] >> 0x20) * fVar16 + fVar10 * fVar17,
                       (float)puVar3[1] * fVar15 + (float)puVar3[4] * fVar16 + fVar9 * fVar17);
  local_40 = CONCAT44((float)((ulong)*puVar3 >> 0x20) * fVar15 +
                      (float)((ulong)puVar3[3] >> 0x20) * fVar16 + fVar8 * fVar17,
                      (float)*puVar3 * fVar15 + (float)puVar3[3] * fVar16 + fVar7 * fVar17);
  local_30 = *(float *)(puVar3 + 2) +
             pfVar1[2] * (*(float *)(puVar3 + 5) + pfVar1[5] * fVar13 * pfVar1[8]);
  local_2c = *(float *)((long)puVar3 + 0x14) +
             pfVar1[2] * (*(float *)((long)puVar3 + 0x2c) + pfVar1[5] * fVar18 * pfVar1[8]);
  local_28 = (float *)param_2[7];
  puStack_20 = (undefined1 *)&local_70;
  local_18 = local_28;
  uStack_10 = 3;
  lVar2 = param_1[1];
  if (0 < lVar2) {
    lVar4 = param_1[10];
    pfVar5 = (float *)&local_58;
    pfVar1 = (float *)(*param_1 + 8);
    pfVar6 = local_28;
    while( true ) {
      lVar2 = lVar2 + -1;
      pfVar1[-2] = pfVar5[-6] + *pfVar6 * (*pfVar5 + pfVar6[1] * pfVar5[6] * pfVar6[2]);
      pfVar1[-1] = pfVar5[-6] + local_28[3] * (*pfVar5 + local_28[4] * pfVar5[6] * local_28[5]);
      *pfVar1 = pfVar5[-6] + local_28[6] * (*pfVar5 + local_28[7] * pfVar5[6] * local_28[8]);
      if (lVar2 == 0) break;
      pfVar1 = pfVar1 + lVar4;
      pfVar5 = pfVar5 + 1;
      pfVar6 = local_28;
    }
  }
  return;
}


// ==== 00f39718  FUN_00f39718  size=512

void FUN_00f39718(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float local_58 [6];
  float local_40 [6];
  float local_28 [10];
  
  lVar5 = *(long *)(param_2 + 0x38);
  lVar1 = param_1[1];
  if (0 < lVar1) {
    lVar4 = param_1[10];
    lVar2 = 0;
    pfVar3 = (float *)(*param_1 + 4);
    while( true ) {
      lVar6 = lVar2 * 4;
      pfVar3[-1] = *(float *)(lVar5 + lVar6) + local_58[lVar2];
      *pfVar3 = *(float *)(lVar5 + lVar6 + 0x18) + local_40[lVar2];
      pfVar3[1] = *(float *)(lVar5 + lVar6 + 0x30) + local_28[lVar2];
      if (lVar1 + -1 == lVar2) break;
      lVar2 = lVar2 + 1;
      pfVar3 = pfVar3 + lVar4;
    }
  }
  return;
}


// ==== 00f39918  FUN_00f39918  size=460

undefined4
FUN_00f39918(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined8 param_4,
            undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 *local_1a0;
  undefined1 *puStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined1 auStack_170 [144];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xb];
  param_2[0xe] = param_1[0xe];
  param_2[0xf] = param_1[0xf];
  param_2[0x10] = param_1[0x10];
  param_2[0x11] = param_1[0x11];
  param_2[0x15] = param_1[0x15];
  param_2[0x16] = param_1[0x16];
  param_2[0x17] = param_1[0x17];
  param_2[0x1c] = param_1[0x1c];
  param_2[0x1d] = param_1[0x1d];
  param_2[0x23] = param_1[0x23];
  uVar2 = FUN_00f39ae4(param_2,param_3,param_4);
  param_5[1] = 0;
  *param_5 = 0;
  param_5[3] = 0;
  param_5[2] = 0;
  param_5[5] = 0;
  param_5[4] = 0;
  param_5[7] = 0;
  param_5[6] = 0;
  param_5[9] = 0;
  param_5[8] = 0;
  param_5[0xb] = 0;
  param_5[10] = 0;
  param_5[0xd] = 0;
  param_5[0xc] = 0;
  param_5[0xf] = 0;
  param_5[0xe] = 0;
  param_5[0x11] = 0;
  param_5[0x10] = 0;
  *(undefined4 *)(param_5 + (long)*param_3 * 3) = 0x3f800000;
  *(undefined4 *)((long)param_5 + ((long)param_3[1] * 0x18 | 4U)) = 0x3f800000;
  *(undefined4 *)(param_5 + (long)param_3[2] * 3 + 1) = 0x3f800000;
  *(undefined4 *)((long)param_5 + (long)param_3[3] * 0x18 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_5 + (long)param_3[4] * 3 + 2) = 0x3f800000;
  local_1a0 = auStack_170;
  puStack_198 = auStack_e0;
  *(undefined4 *)((long)param_5 + (long)param_3[5] * 0x18 + 0x14) = 0x3f800000;
  uStack_188 = 6;
  local_190 = 6;
  local_180 = 6;
  FUN_00bfab9c(6,6,param_2,6,param_5,6,&local_1a0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f39ae4  FUN_00f39ae4  size=3104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00f39ae4(float *param_1,undefined8 *param_2,float *param_3)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  bool bVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  ulong uVar10;
  undefined1 (*pauVar11) [16];
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  float *pfVar21;
  int iVar22;
  long lVar23;
  float *pfVar24;
  long lVar25;
  undefined8 *puVar26;
  float *pfVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  float *pfVar31;
  long lVar32;
  float *pfVar33;
  long lVar34;
  undefined8 *puVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  int iVar39;
  long lVar40;
  undefined1 (*pauVar41) [16];
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  float fVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar55;
  float fVar56;
  float *local_78;
  float *local_70;
  ulong local_68;
  
  uVar46 = DAT_00418cc0;
  uVar44 = _DAT_00414930;
  fVar42 = *param_1;
  fVar43 = param_1[7];
  fVar52 = param_1[0xe];
  fVar56 = param_1[0x15];
  param_2[1] = _UNK_00414938;
  *param_2 = uVar44;
  fVar49 = param_1[0x1c];
  param_2[2] = uVar46;
  fVar55 = param_1[0x23];
  fVar42 = 1.0 / SQRT(fVar42);
  lVar23 = 0;
  *param_3 = fVar42;
  pfVar24 = param_3 + 1;
  *pfVar24 = 1.0 / SQRT(fVar43);
  pfVar27 = param_1 + 1;
  param_3[2] = 1.0 / SQRT(fVar52);
  param_3[3] = 1.0 / SQRT(fVar56);
  param_3[4] = 1.0 / SQRT(fVar49);
  pfVar21 = param_3 + 5;
  *pfVar21 = 1.0 / SQRT(fVar55);
  lVar32 = 5;
  pfVar33 = param_1;
  do {
    uVar36 = 5 - lVar23;
    param_1[lVar23 * 7] = 1.0;
    if (((ulong)(param_1 + lVar23 * 7 + 1) & 3) == 0) {
      uVar29 = (ulong)-((uint)(param_1 + lVar23 * 7 + 1) >> 2) & 3;
      if (uVar36 <= uVar29) {
        uVar29 = uVar36;
      }
      lVar14 = uVar36 - uVar29;
    }
    else {
      lVar14 = 0;
      uVar29 = uVar36;
    }
    pfVar6 = pfVar27;
    pfVar16 = pfVar24;
    uVar17 = uVar29;
    if (0 < (long)uVar29) {
      do {
        uVar17 = uVar17 - 1;
        *pfVar6 = fVar42 * *pfVar6 * *pfVar16;
        pfVar6 = pfVar6 + 1;
        pfVar16 = pfVar16 + 1;
      } while (uVar17 != 0);
    }
    iVar22 = (int)lVar14 + ((uint)(int)(char)lVar14 >> 0xd & 3);
    uVar3 = iVar22 * 0x1000000 >> 0x1a;
    uVar17 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    lVar15 = uVar17 + uVar29;
    if (3 < lVar14) {
      lVar19 = uVar29 << 2;
      uVar30 = uVar29;
      do {
        pfVar6 = (float *)((long)pfVar27 + lVar19);
        fVar43 = *pfVar6;
        fVar52 = pfVar6[1];
        uVar46 = ((undefined8 *)((long)pfVar24 + lVar19))[1];
        uVar44 = *(undefined8 *)((long)pfVar24 + lVar19);
        uVar30 = uVar30 + 4;
        pfVar16 = (float *)((long)pfVar27 + lVar19);
        pfVar16[4] = fVar42 * pfVar6[2] * (float)uVar46;
        pfVar16[5] = fVar42 * pfVar6[3] * (float)((ulong)uVar46 >> 0x20);
        *pfVar16 = fVar42 * fVar43 * (float)uVar44;
        pfVar16[1] = fVar42 * fVar52 * (float)((ulong)uVar44 >> 0x20);
        lVar19 = lVar19 + 0x10;
      } while ((long)uVar30 < lVar15);
    }
    if (lVar15 < (long)uVar36) {
      uVar36 = lVar14 - uVar17;
      if (7 < uVar36) {
        uVar17 = (lVar32 - uVar29) - uVar17 & 0xfffffffffffffff8;
        lVar14 = ((long)((ulong)(uint)(int)(char)iVar22 << 0x20) >> 0x22) * 0x10 + uVar29 * 4;
        do {
          puVar35 = (undefined8 *)((long)pfVar21 + lVar14);
          uVar46 = *(undefined8 *)((long)pfVar33 + lVar14 + 0x1c);
          uVar44 = *(undefined8 *)((long)pfVar33 + lVar14 + 0x14);
          uVar47 = puVar35[-1];
          uVar45 = puVar35[-2];
          uVar50 = puVar35[1];
          uVar48 = *puVar35;
          uVar17 = uVar17 - 8;
          *(float *)((long)pfVar33 + lVar14 + 0x14) =
               fVar42 * *(float *)((long)pfVar33 + lVar14 + 0xc) * (float)uVar47;
          *(float *)((long)pfVar33 + lVar14 + 0x18) =
               fVar42 * *(float *)((long)pfVar33 + lVar14 + 0x10) * (float)((ulong)uVar47 >> 0x20);
          *(float *)((long)pfVar33 + lVar14 + 4) =
               fVar42 * *(float *)((long)pfVar33 + lVar14 + 4) * (float)uVar45;
          *(float *)((long)pfVar33 + lVar14 + 8) =
               fVar42 * *(float *)((long)pfVar33 + lVar14 + 8) * (float)((ulong)uVar45 >> 0x20);
          *(ulong *)((long)pfVar33 + lVar14 + 0x1c) =
               CONCAT44(fVar42 * (float)((ulong)uVar46 >> 0x20) * (float)((ulong)uVar50 >> 0x20),
                        fVar42 * (float)uVar46 * (float)uVar50);
          *(ulong *)((long)pfVar33 + lVar14 + 0x14) =
               CONCAT44(fVar42 * (float)((ulong)uVar44 >> 0x20) * (float)((ulong)uVar48 >> 0x20),
                        fVar42 * (float)uVar44 * (float)uVar48);
          lVar14 = lVar14 + 0x20;
        } while (uVar17 != 0);
        lVar15 = lVar15 + (uVar36 & 0xfffffffffffffff8);
        if (uVar36 == (uVar36 & 0xfffffffffffffff8)) goto LAB_00f39d14;
      }
      do {
        lVar14 = lVar15 + 1;
        pfVar27[lVar15] = fVar42 * pfVar27[lVar15] * pfVar24[lVar15];
        lVar15 = lVar14;
      } while (lVar32 != lVar14);
    }
LAB_00f39d14:
    lVar23 = lVar23 + 1;
    if (lVar23 == 6) break;
    fVar42 = param_3[lVar23];
    pfVar24 = pfVar24 + 1;
    pfVar27 = pfVar27 + 7;
    pfVar33 = pfVar33 + 7;
    lVar32 = lVar32 + -1;
    pfVar21 = pfVar21 + 1;
  } while( true );
  auVar53 = NEON_fmov(0x3f800000,4);
  pfVar27 = param_1 + 6;
  param_3[4] = 1.0 / (1.0 / SQRT(fVar49));
  param_3[5] = 1.0 / (1.0 / SQRT(fVar55));
  lVar32 = 0;
  lVar14 = 0;
  lVar23 = 0;
  local_68 = 0;
  pfVar24 = param_1 + 7;
  lVar15 = 5;
  *(ulong *)(param_3 + 2) =
       CONCAT44(auVar53._12_4_ / (float)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),
                auVar53._8_4_ / (float)*(undefined8 *)(param_3 + 2));
  *(ulong *)param_3 =
       CONCAT44(auVar53._4_4_ / (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                auVar53._0_4_ / (float)*(undefined8 *)param_3);
  uVar36 = 6;
  pfVar6 = param_1;
  pfVar21 = pfVar27;
  pfVar33 = param_1;
  local_78 = param_1 + 4;
  local_70 = param_1;
  do {
    fVar42 = param_1[lVar23 * 7];
    pfVar16 = param_1 + lVar23 * 6 + 6;
    if (lVar23 == 5) {
      if (fVar42 <= 7.1525574e-07) {
LAB_00f3a588:
        lVar32 = 0;
        uVar29 = 0;
        uVar17 = 6 - lVar23;
        uVar30 = 6 - lVar23;
        do {
          uVar38 = uVar36;
          if (uVar29 <= uVar36) {
            uVar38 = uVar29;
          }
          uVar28 = uVar30;
          if (uVar29 <= uVar30) {
            uVar28 = uVar29;
          }
          uVar12 = uVar17;
          if (uVar29 <= uVar17) {
            uVar12 = uVar29;
          }
          if (uVar12 + 1 < uVar17) {
            memset(param_1 + lVar23 * 7 + uVar38 + lVar32 + 1,0,(uVar30 + ~uVar28) * 4);
          }
          uVar29 = uVar29 + 1;
          lVar32 = lVar32 + 6;
        } while (uVar36 != uVar29);
        do {
          *(undefined4 *)((long)param_1 + lVar14) = 0x3a5db3d7;
          lVar14 = lVar14 + 0x1c;
        } while (lVar14 != 0xa8);
LAB_00f3a61c:
        fVar42 = param_3[1];
        fVar43 = param_3[2];
        fVar49 = param_3[3];
        fVar52 = param_3[4];
        fVar55 = param_3[5];
        *param_1 = *param_3 * *param_1;
        param_1[1] = fVar42 * param_1[1];
        param_1[7] = fVar42 * param_1[7];
        param_1[8] = fVar43 * param_1[8];
        param_1[2] = fVar43 * param_1[2];
        param_1[3] = fVar49 * param_1[3];
        param_1[0xe] = fVar43 * param_1[0xe];
        param_1[0xf] = fVar49 * param_1[0xf];
        param_1[9] = fVar49 * param_1[9];
        param_1[10] = fVar52 * param_1[10];
        param_1[0x15] = fVar49 * param_1[0x15];
        param_1[0x16] = fVar52 * param_1[0x16];
        param_1[4] = fVar52 * param_1[4];
        param_1[5] = fVar55 * param_1[5];
        param_1[0xb] = fVar55 * param_1[0xb];
        param_1[0x10] = fVar52 * param_1[0x10];
        param_1[0x11] = fVar55 * param_1[0x11];
        param_1[0x17] = fVar55 * param_1[0x17];
        param_1[0x1c] = fVar52 * param_1[0x1c];
        param_1[0x1d] = fVar55 * param_1[0x1d];
        param_1[0x23] = fVar55 * param_1[0x23];
        return local_68;
      }
      local_68 = 6;
    }
    else {
      lVar19 = 1;
      pfVar8 = pfVar24;
      lVar7 = 0;
      fVar43 = fVar42;
      do {
        fVar49 = *pfVar8;
        lVar34 = lVar19;
        if (fVar49 <= fVar43) {
          lVar34 = lVar7;
        }
        lVar19 = lVar19 + 1;
        fVar52 = fVar49;
        if (fVar49 <= fVar43) {
          fVar49 = fVar43;
          fVar52 = fVar42;
        }
        fVar42 = fVar52;
        fVar43 = fVar49;
        pfVar8 = pfVar8 + 7;
        lVar7 = lVar34;
      } while (lVar23 + lVar19 != 6);
      if (fVar42 <= 7.1525574e-07) goto LAB_00f3a588;
      iVar22 = (int)lVar23;
      local_68 = (ulong)(iVar22 + 1);
      iVar39 = (int)lVar34;
      if (iVar39 == 0) goto LAB_00f3a158;
      uVar3 = iVar22 + iVar39;
      uVar29 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
      uVar2 = *(undefined4 *)((long)param_2 + lVar23 * 4);
      *(undefined4 *)((long)param_2 + lVar23 * 4) = *(undefined4 *)((long)param_2 + uVar29);
      *(undefined4 *)((long)param_2 + uVar29) = uVar2;
      if (lVar23 != 0) {
        pfVar8 = param_1 + (iVar22 + iVar39);
        pfVar31 = pfVar33;
        lVar19 = lVar23;
        do {
          fVar42 = *pfVar31;
          lVar19 = lVar19 + -1;
          *pfVar31 = *pfVar8;
          *pfVar8 = fVar42;
          pfVar8 = pfVar8 + 6;
          pfVar31 = pfVar31 + 6;
        } while (lVar19 != 0);
      }
      uVar17 = (ulong)(int)(5 - uVar3);
      uVar29 = uVar17;
      if ((((ulong)(param_1 + lVar23 * 6 + (6 - uVar17)) & 3) == 0) &&
         (uVar29 = (ulong)-((uint)(param_1 + lVar23 * 6 + (6 - uVar17)) >> 2) & 3,
         (long)uVar17 <= (long)uVar29)) {
        uVar29 = uVar17;
      }
      uVar38 = uVar17 - uVar29;
      uVar30 = uVar38 + 3;
      if (-1 < (long)uVar38) {
        uVar30 = uVar38;
      }
      lVar19 = (long)(int)uVar3;
      iVar13 = (int)lVar15;
      if (0 < (long)uVar29) {
        if ((uVar29 < 8) ||
           ((pfVar16 + -uVar17 < pfVar27 + ((uVar29 + lVar19 * 6) - uVar17) &&
            (pfVar27 + (lVar19 * 6 - uVar17) < pfVar16 + (uVar29 - uVar17))))) {
          uVar28 = 0;
        }
        else {
          uVar28 = uVar29 & 0xfffffffffffffff8;
          pfVar8 = param_1 + -(long)(iVar13 - iVar39);
          uVar12 = uVar28;
          do {
            pfVar31 = pfVar8 + (long)(iVar22 + iVar39) * 6 + 10;
            uVar45 = *(undefined8 *)(pfVar31 + -4);
            uVar48 = *(undefined8 *)(pfVar31 + 2);
            uVar47 = *(undefined8 *)pfVar31;
            uVar51 = *(undefined8 *)((long)pfVar8 + lVar32 + 0x20);
            uVar50 = *(undefined8 *)((long)pfVar8 + lVar32 + 0x18);
            uVar44 = *(undefined8 *)((long)pfVar8 + lVar32 + 0x28);
            uVar46 = *(undefined8 *)((long)pfVar8 + lVar32 + 0x30);
            uVar12 = uVar12 - 8;
            *(undefined8 *)((long)pfVar8 + lVar32 + 0x20) = *(undefined8 *)(pfVar31 + -2);
            *(undefined8 *)((long)pfVar8 + lVar32 + 0x18) = uVar45;
            *(undefined8 *)((long)pfVar8 + lVar32 + 0x30) = uVar48;
            *(undefined8 *)((long)pfVar8 + lVar32 + 0x28) = uVar47;
            *(undefined8 *)(pfVar31 + -2) = uVar51;
            *(undefined8 *)(pfVar31 + -4) = uVar50;
            *(undefined8 *)(pfVar31 + 2) = uVar46;
            *(undefined8 *)pfVar31 = uVar44;
            pfVar8 = pfVar8 + 8;
          } while (uVar12 != 0);
          if (uVar29 == uVar28) goto LAB_00f39fb0;
        }
        lVar7 = uVar29 - uVar28;
        pfVar8 = pfVar27 + (uVar28 - (long)(iVar13 - iVar39));
        do {
          fVar42 = *(float *)((long)pfVar8 + lVar32);
          lVar7 = lVar7 + -1;
          *(float *)((long)pfVar8 + lVar32) = pfVar8[(long)(iVar22 + iVar39) * 6];
          pfVar8[(long)(iVar22 + iVar39) * 6] = fVar42;
          pfVar8 = pfVar8 + 1;
        } while (lVar7 != 0);
      }
LAB_00f39fb0:
      lVar7 = (uVar30 & 0xfffffffffffffffc) + uVar29;
      if (3 < (long)uVar38) {
        pfVar8 = pfVar27 + (uVar29 - (long)(iVar13 - iVar39));
        uVar28 = uVar29;
        do {
          uVar44 = *(undefined8 *)((long)pfVar8 + lVar32);
          uVar45 = *(undefined8 *)(pfVar8 + (long)(iVar22 + iVar39) * 6 + 2);
          uVar46 = *(undefined8 *)(pfVar8 + (long)(iVar22 + iVar39) * 6);
          uVar28 = uVar28 + 4;
          *(undefined8 *)(pfVar8 + (long)(iVar22 + iVar39) * 6 + 2) =
               ((undefined8 *)((long)pfVar8 + lVar32))[1];
          *(undefined8 *)(pfVar8 + (long)(iVar22 + iVar39) * 6) = uVar44;
          ((undefined8 *)((long)pfVar8 + lVar32))[1] = uVar45;
          *(undefined8 *)((long)pfVar8 + lVar32) = uVar46;
          pfVar8 = pfVar8 + 4;
        } while ((long)uVar28 < lVar7);
      }
      if (lVar7 < (long)uVar17) {
        uVar38 = (long)uVar38 % 4;
        if ((7 < uVar38) &&
           ((lVar34 = (long)uVar30 >> 2,
            pfVar27 + lVar19 * 6 <= pfVar16 + ((uVar29 + lVar34 * 4) - uVar17) ||
            (pfVar16 <= pfVar27 + ((uVar29 + lVar34 * 4 + lVar19 * 6) - uVar17))))) {
          lVar7 = lVar7 + (uVar38 & 0xfffffffffffffff8);
          pfVar8 = param_1 + uVar29 + lVar34 * 4 + (10 - (long)(iVar13 - iVar39));
          uVar29 = (long)(iVar13 - iVar39) - (uVar29 + (uVar30 & 0xfffffffffffffffc)) &
                   0xfffffffffffffff8;
          do {
            puVar35 = (undefined8 *)((long)pfVar8 + lVar32);
            pfVar31 = pfVar8 + (long)(iVar22 + iVar39) * 6;
            uVar45 = *(undefined8 *)(pfVar31 + -4);
            uVar48 = *(undefined8 *)(pfVar31 + 2);
            uVar47 = *(undefined8 *)pfVar31;
            uVar51 = puVar35[-1];
            uVar50 = puVar35[-2];
            uVar44 = *puVar35;
            uVar46 = puVar35[1];
            uVar29 = uVar29 - 8;
            pfVar8 = pfVar8 + 8;
            puVar35[-1] = *(undefined8 *)(pfVar31 + -2);
            puVar35[-2] = uVar45;
            puVar35[1] = uVar48;
            *puVar35 = uVar47;
            *(undefined8 *)(pfVar31 + -2) = uVar51;
            *(undefined8 *)(pfVar31 + -4) = uVar50;
            *(undefined8 *)(pfVar31 + 2) = uVar46;
            *(undefined8 *)pfVar31 = uVar44;
          } while (uVar29 != 0);
          if (uVar38 == (uVar38 & 0xfffffffffffffff8)) goto LAB_00f3a0ec;
        }
        lVar7 = lVar7 - (iVar13 - iVar39);
        do {
          fVar42 = pfVar21[lVar7];
          bVar5 = lVar7 != -1;
          pfVar21[lVar7] = pfVar27[(long)(iVar22 + iVar39) * 6 + lVar7];
          pfVar27[(long)(iVar22 + iVar39) * 6 + lVar7] = fVar42;
          lVar7 = lVar7 + 1;
        } while (bVar5);
      }
LAB_00f3a0ec:
      fVar42 = param_1[lVar23 * 7];
      fVar43 = param_3[lVar23];
      fVar49 = param_3[lVar19];
      param_1[lVar23 * 7] = param_1[lVar19 * 7];
      param_1[lVar19 * 7] = fVar42;
      param_3[lVar23] = fVar49;
      param_3[lVar19] = fVar43;
      if (1 < iVar39) {
        uVar29 = -(ulong)((uint)(iVar22 + iVar39) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar22 + iVar39) << 2;
        lVar7 = 1;
        do {
          fVar42 = pfVar6[lVar7];
          lVar34 = lVar7 + 1;
          pfVar6[lVar7] = *(float *)((long)pfVar21 + uVar29);
          *(float *)((long)pfVar21 + uVar29) = fVar42;
          uVar29 = uVar29 + 0x18;
          lVar7 = lVar34;
        } while (lVar23 + lVar34 < lVar19);
      }
    }
LAB_00f3a158:
    fVar42 = param_1[lVar23 * 7];
    uVar17 = 5 - lVar23;
    param_1[lVar23 * 7] = SQRT(fVar42);
    uVar29 = uVar17;
    if ((((ulong)(param_1 + lVar23 * 7 + 1) & 3) == 0) &&
       (uVar29 = (ulong)-((uint)(param_1 + lVar23 * 7 + 1) >> 2) & 3, uVar17 <= uVar29)) {
      uVar29 = uVar17;
    }
    fVar42 = 1.0 / SQRT(fVar42);
    lVar19 = uVar17 - uVar29;
    if (0 < (long)uVar29) {
      lVar7 = 0;
      do {
        lVar34 = lVar7 + 4;
        *(float *)((long)pfVar6 + lVar7 + 4) = fVar42 * *(float *)((long)pfVar6 + lVar7 + 4);
        lVar7 = lVar34;
      } while (uVar29 * 4 - lVar34 != 0);
    }
    iVar22 = (int)lVar19 + ((uint)(int)(char)lVar19 >> 0xd & 3);
    uVar3 = iVar22 * 0x1000000 >> 0x1a;
    uVar30 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
    lVar7 = uVar30 + uVar29;
    if (3 < lVar19) {
      lVar19 = uVar29 * 4 + 4;
      uVar38 = uVar29;
      do {
        uVar46 = ((undefined8 *)((long)pfVar6 + lVar19))[1];
        uVar44 = *(undefined8 *)((long)pfVar6 + lVar19);
        uVar38 = uVar38 + 4;
        ((undefined8 *)((long)pfVar6 + lVar19))[1] =
             CONCAT44(fVar42 * (float)((ulong)uVar46 >> 0x20),fVar42 * (float)uVar46);
        *(undefined8 *)((long)pfVar6 + lVar19) =
             CONCAT44(fVar42 * (float)((ulong)uVar44 >> 0x20),fVar42 * (float)uVar44);
        lVar19 = lVar19 + 0x10;
      } while ((long)uVar38 < lVar7);
    }
    if (lVar7 < (long)uVar17) {
      uVar17 = ((5 - lVar23) - uVar29) - uVar30;
      if (7 < uVar17) {
        uVar30 = (lVar15 - uVar29) - uVar30 & 0xfffffffffffffff8;
        lVar19 = ((long)((ulong)(uint)(int)(char)iVar22 << 0x20) >> 0x22) * 0x10 + uVar29 * 4;
        do {
          uVar46 = *(undefined8 *)((long)pfVar6 + lVar19 + 0xc);
          uVar44 = *(undefined8 *)((long)pfVar6 + lVar19 + 4);
          uVar30 = uVar30 - 8;
          auVar53._0_8_ =
               CONCAT44(fVar42 * *(float *)((long)pfVar6 + lVar19 + 0x18),
                        fVar42 * *(float *)((long)pfVar6 + lVar19 + 0x14));
          auVar53._8_4_ = fVar42 * *(float *)((long)pfVar6 + lVar19 + 0x1c);
          auVar53._12_4_ = fVar42 * *(float *)((long)pfVar6 + lVar19 + 0x20);
          *(ulong *)((long)pfVar6 + lVar19 + 0xc) =
               CONCAT44(fVar42 * (float)((ulong)uVar46 >> 0x20),fVar42 * (float)uVar46);
          *(ulong *)((long)pfVar6 + lVar19 + 4) =
               CONCAT44(fVar42 * (float)((ulong)uVar44 >> 0x20),fVar42 * (float)uVar44);
          *(long *)((long)pfVar6 + lVar19 + 0x1c) = auVar53._8_8_;
          *(undefined8 *)((long)pfVar6 + lVar19 + 0x14) = auVar53._0_8_;
          lVar19 = lVar19 + 0x20;
        } while (uVar30 != 0);
        lVar7 = lVar7 + (uVar17 & 0xfffffffffffffff8);
        if (uVar17 == (uVar17 & 0xfffffffffffffff8)) goto LAB_00f3a2ac;
      }
      do {
        lVar19 = lVar7 + 1;
        pfVar6[lVar7 + 1] = fVar42 * pfVar6[lVar7 + 1];
        lVar7 = lVar19;
      } while (lVar15 != lVar19);
    }
LAB_00f3a2ac:
    if ((int)local_68 < 6) {
      lVar19 = 0;
      uVar17 = -(local_68 >> 0x1f) & 0xfffffffc00000000 | local_68 << 2;
      lVar37 = 6 - (long)(int)local_68;
      lVar1 = local_68 * 0x18 + uVar17;
      pauVar41 = (undefined1 (*) [16])((long)local_78 + uVar17);
      lVar34 = (long)param_1 + lVar1;
      lVar7 = (long)local_70 + uVar17;
      puVar35 = (undefined8 *)((long)(param_1 + 4) + lVar1);
      uVar29 = local_68;
      lVar40 = lVar37;
      do {
        uVar38 = (ulong)(6 - (int)uVar29);
        uVar30 = uVar38;
        if ((((ulong)(param_1 + uVar29 * 6 + (6 - uVar38)) & 3) == 0) &&
           (uVar30 = (ulong)-((uint)(param_1 + uVar29 * 6 + (6 - uVar38)) >> 2) & 3,
           (long)uVar38 <= (long)uVar30)) {
          uVar30 = uVar38;
        }
        fVar42 = param_1[lVar23 * 6 + uVar29];
        uVar28 = (long)param_1 + lVar1 + lVar19 * 0x1c;
        uVar18 = (uint)(uVar38 - uVar30);
        uVar3 = uVar18 + 3;
        if (-1 < (int)uVar18) {
          uVar3 = uVar18;
        }
        uVar12 = (long)param_1 + lVar23 * 0x18 + uVar17 + lVar19 * 4;
        if (0 < (long)uVar30) {
          if ((uVar30 < 8) || ((uVar28 < uVar12 + uVar30 * 4 && (uVar12 < uVar28 + uVar30 * 4)))) {
            uVar20 = 0;
          }
          else {
            uVar20 = uVar30 & 0xfffffffffffffff8;
            pauVar11 = pauVar41;
            puVar26 = puVar35;
            uVar10 = uVar20;
            do {
              pauVar4 = pauVar11 + -1;
              uVar44 = *(undefined8 *)pauVar11[-1];
              auVar53 = *pauVar11;
              uVar10 = uVar10 - 8;
              pauVar11 = pauVar11 + 2;
              puVar26[-1] = CONCAT44((float)((ulong)puVar26[-1] >> 0x20) -
                                     fVar42 * (float)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20),
                                     (float)puVar26[-1] -
                                     fVar42 * (float)*(undefined8 *)(*pauVar4 + 8));
              puVar26[-2] = CONCAT44((float)((ulong)puVar26[-2] >> 0x20) -
                                     fVar42 * (float)((ulong)uVar44 >> 0x20),
                                     (float)puVar26[-2] - fVar42 * (float)uVar44);
              puVar26[1] = CONCAT44((float)((ulong)puVar26[1] >> 0x20) - fVar42 * auVar53._12_4_,
                                    (float)puVar26[1] - fVar42 * auVar53._8_4_);
              *puVar26 = CONCAT44((float)((ulong)*puVar26 >> 0x20) - fVar42 * auVar53._4_4_,
                                  (float)*puVar26 - fVar42 * auVar53._0_4_);
              puVar26 = puVar26 + 4;
            } while (uVar10 != 0);
            if (uVar30 == uVar20) goto LAB_00f3a3f4;
          }
          lVar9 = uVar30 - uVar20;
          pfVar8 = (float *)(lVar7 + uVar20 * 4);
          pfVar31 = (float *)(lVar34 + uVar20 * 4);
          do {
            lVar9 = lVar9 + -1;
            *pfVar31 = *pfVar31 - *pfVar8 * fVar42;
            pfVar8 = pfVar8 + 1;
            pfVar31 = pfVar31 + 1;
          } while (lVar9 != 0);
        }
LAB_00f3a3f4:
        uVar20 = -(ulong)((uint)((int)uVar3 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)((int)uVar3 >> 2) << 2;
        lVar9 = uVar20 + uVar30;
        if (3 < (long)(uVar38 - uVar30)) {
          lVar25 = uVar30 << 2;
          uVar10 = uVar30;
          do {
            uVar46 = ((undefined8 *)(lVar7 + lVar25))[1];
            uVar44 = *(undefined8 *)(lVar7 + lVar25);
            pfVar8 = (float *)(lVar34 + lVar25);
            uVar10 = uVar10 + 4;
            auVar54._0_8_ =
                 CONCAT44(pfVar8[1] - fVar42 * (float)((ulong)uVar44 >> 0x20),
                          *pfVar8 - fVar42 * (float)uVar44);
            auVar54._8_4_ = pfVar8[2] - fVar42 * (float)uVar46;
            auVar54._12_4_ = pfVar8[3] - fVar42 * (float)((ulong)uVar46 >> 0x20);
            ((undefined8 *)(lVar34 + lVar25))[1] = auVar54._8_8_;
            *(undefined8 *)(lVar34 + lVar25) = auVar54._0_8_;
            lVar25 = lVar25 + 0x10;
          } while ((long)uVar10 < lVar9);
        }
        if (lVar9 < (long)uVar38) {
          uVar38 = ((lVar37 - lVar19) - uVar30) - uVar20;
          if ((7 < uVar38) &&
             ((lVar25 = ((long)((ulong)uVar3 << 0x20) >> 0x22) * 0x10 + uVar30 * 4,
              pfVar16 <= (float *)(uVar28 + lVar25) ||
              (param_1 + lVar19 * 6 + local_68 * 6 + 6 <= (float *)(uVar12 + lVar25))))) {
            lVar9 = lVar9 + (uVar38 & 0xfffffffffffffff8);
            uVar30 = (lVar40 - uVar30) - uVar20 & 0xfffffffffffffff8;
            do {
              pauVar11 = (undefined1 (*) [16])(*pauVar41 + lVar25);
              puVar26 = (undefined8 *)((long)puVar35 + lVar25);
              uVar44 = *(undefined8 *)pauVar11[-1];
              auVar53 = *pauVar11;
              uVar30 = uVar30 - 8;
              lVar25 = lVar25 + 0x20;
              puVar26[-1] = CONCAT44((float)((ulong)puVar26[-1] >> 0x20) -
                                     fVar42 * (float)((ulong)*(undefined8 *)(pauVar11[-1] + 8) >>
                                                     0x20),
                                     (float)puVar26[-1] -
                                     fVar42 * (float)*(undefined8 *)(pauVar11[-1] + 8));
              puVar26[-2] = CONCAT44((float)((ulong)puVar26[-2] >> 0x20) -
                                     fVar42 * (float)((ulong)uVar44 >> 0x20),
                                     (float)puVar26[-2] - fVar42 * (float)uVar44);
              puVar26[1] = CONCAT44((float)((ulong)puVar26[1] >> 0x20) - fVar42 * auVar53._12_4_,
                                    (float)puVar26[1] - fVar42 * auVar53._8_4_);
              *puVar26 = CONCAT44((float)((ulong)*puVar26 >> 0x20) - fVar42 * auVar53._4_4_,
                                  (float)*puVar26 - fVar42 * auVar53._0_4_);
            } while (uVar30 != 0);
            if (uVar38 == (uVar38 & 0xfffffffffffffff8)) goto LAB_00f3a310;
          }
          do {
            lVar25 = lVar9 * 4;
            lVar9 = lVar9 + 1;
            *(float *)(lVar34 + lVar25) =
                 *(float *)(lVar34 + lVar25) - *(float *)(lVar7 + lVar25) * fVar42;
          } while (lVar40 != lVar9);
        }
LAB_00f3a310:
        uVar29 = uVar29 + 1;
        lVar19 = lVar19 + 1;
        puVar35 = (undefined8 *)((long)puVar35 + 0x1c);
        pauVar41 = (undefined1 (*) [16])(*pauVar41 + 4);
        lVar7 = lVar7 + 4;
        lVar34 = lVar34 + 0x1c;
        lVar40 = lVar40 + -1;
      } while (uVar29 != 6);
    }
    local_78 = local_78 + 6;
    lVar23 = lVar23 + 1;
    uVar36 = uVar36 - 1;
    lVar14 = lVar14 + 0x1c;
    pfVar24 = pfVar24 + 7;
    pfVar33 = pfVar33 + 1;
    lVar32 = lVar32 + 0x18;
    lVar15 = lVar15 + -1;
    pfVar21 = pfVar21 + 6;
    pfVar6 = pfVar6 + 7;
    local_70 = local_70 + 6;
    if (lVar23 == 6) goto LAB_00f3a61c;
  } while( true );
}


// ==== 00f3a744  FUN_00f3a744  size=1128

int FUN_00f3a744(long param_1,long param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  uint unaff_w26;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float unaff_s9;
  float unaff_s10;
  undefined1 local_1d0 [8];
  int local_1c8;
  float fStack_1c4;
  int local_1c0;
  undefined4 local_1bc;
  int iStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  long local_198;
  ulong local_190;
  int local_188;
  undefined8 local_180;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 local_140;
  uint local_138;
  uint uStack_134;
  float local_130;
  float fStack_12c;
  int local_128;
  undefined4 uStack_124;
  int local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  long local_f0 [9];
  float local_a8;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  if (((DAT_019ce980 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019ce980), iVar4 != 0)) {
                    /* try { // try from 00f3ab78 to 00f3ab8f has its CatchHandler @ 00f3abac */
    uVar21 = FUN_015967c8();
    DAT_019ce978 = (long *)FUN_01596830(uVar21,0x1e,"MSCKF: triangulate state only",0);
    FUN_01921464(&DAT_019ce980);
  }
  local_180 = *(ulong *)(param_1 + 0x23c);
  uStack_168 = *(undefined8 *)(param_1 + 0x254);
  local_140 = *(undefined4 *)(param_1 + 0x27c);
  local_160 = *(undefined8 *)(param_1 + 0x25c);
  uStack_148 = *(undefined8 *)(param_1 + 0x274);
  uStack_150 = *(undefined8 *)(param_1 + 0x26c);
  _uStack_178 = CONCAT71((int7)((ulong)*(undefined8 *)(param_1 + 0x244) >> 8),
                         *(undefined1 *)(param_1 + 0x280));
  _uStack_158 = CONCAT71((int7)((ulong)*(undefined8 *)(param_1 + 0x264) >> 8),
                         *(undefined1 *)(param_1 + 0x288));
  _local_170 = CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x24c) >> 0x20),
                        *(undefined4 *)(param_1 + 0x284));
  if (param_2 == 0) {
    iVar4 = 0;
    iVar2 = 0;
  }
  else {
    iVar4 = 0;
    iVar2 = 0;
    do {
      plVar8 = (long *)*param_3;
      local_198 = *plVar8;
      local_188 = (int)plVar8[2];
      lVar10 = (long)local_188;
      local_190 = plVar8[1];
      if ((*(ulong *)(param_1 + 0x50) <= (ulong)(long)iVar4) &&
         (*(char *)((long)plVar8 + 0x8c) == '\0')) break;
      *(undefined1 *)((long)plVar8 + 0x8c) = 0;
      (**(code **)(*DAT_019ce978 + 0x10))();
      lVar7 = lVar10 * 2 + (ulong)*(byte *)(param_1 + 0x1b1) * -3;
      iVar6 = (int)lVar7;
      if (iVar6 < 0x65) {
        fVar22 = *(float *)(param_1 + lVar7 * 4 + 0x2eec);
      }
      else {
        fVar22 = SQRT((float)(iVar6 << 1)) +
                 ((*(float *)(param_1 + 0x307c) + -100.0) / 14.142136) * (float)iVar6;
      }
                    /* try { // try from 00f3a8b8 to 00f3a8c3 has its CatchHandler @ 00f3abe4 */
      FUN_0102575c(local_f0,local_180._4_4_,local_180 & 0xffffffff,&local_198);
                    /* try { // try from 00f3a8c8 to 00f3a8df has its CatchHandler @ 00f3abe0 */
      FUN_010245a0(&local_138,&local_198,param_1 + 0x2a78,&local_180,
                   *(undefined1 *)(param_1 + 0x3080),local_f0);
      uVar9 = local_138 & 0xff;
      if (uVar9 != 0) {
        unaff_s10 = local_130;
        unaff_s9 = fStack_12c;
      }
      if (uVar9 != 0) {
        unaff_w26 = uStack_134 & 0xff;
      }
                    /* try { // try from 00f3a908 to 00f3a90b has its CatchHandler @ 00f3abe4 */
      (**(code **)(*DAT_019ce978 + 0x18))();
      if (uVar9 != 0) {
        cVar1 = *(char *)(param_1 + 0x1b0);
        if (((fVar22 <= unaff_s9) || ((unaff_w26 & 0xff) == 0)) || (cVar1 == '\0')) {
          if (((unaff_w26 & 0xff) != 0) && (cVar1 == '\0')) goto LAB_00f3a948;
        }
        else if (unaff_s10 <= *(float *)(param_1 + 0x28c) * *(float *)(param_1 + 0x28c)) {
LAB_00f3a948:
          fVar18 = *(float *)(local_f0[0] + 0x10);
          fVar11 = (float)local_f0[8];
          fVar12 = (float)((ulong)local_f0[8] >> 0x20);
          fVar14 = (float)((ulong)*(undefined8 *)(local_f0[0] + 0x14) >> 0x20);
          fVar20 = *(float *)(local_f0[0] + 0x1c);
          fVar13 = (float)*(undefined8 *)(local_f0[0] + 0x14);
          dVar16 = (double)CONCAT44(fVar14 * fVar11,fVar13 * local_a8) -
                   (double)CONCAT44(local_a8 * fVar18,fVar14 * fVar12);
          fVar19 = fVar18 * fVar12 - fVar13 * fVar11;
          fVar19 = fVar19 + fVar19;
          fVar15 = SUB84(dVar16,0);
          fVar17 = (float)((ulong)dVar16 >> 0x20);
          fVar15 = fVar15 + fVar15;
          fVar17 = fVar17 + fVar17;
          uVar21 = *(undefined8 *)(local_f0[0] + 0x20);
          dVar16 = (double)CONCAT44(fVar14 * fVar15,fVar13 * fVar19) -
                   (double)CONCAT44(fVar18 * fVar19,fVar14 * fVar17);
          *(float *)((long)plVar8 + 0x6c) =
               *(float *)(local_f0[0] + 0x28) +
               (fVar18 * fVar17 - fVar13 * fVar15) + fVar20 + fVar19 * local_a8;
          *(ulong *)((long)plVar8 + 100) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) +
                        fVar12 + fVar17 * fVar20 + (float)((ulong)dVar16 >> 0x20),
                        (float)uVar21 + fVar11 + fVar15 * fVar20 + SUB84(dVar16,0));
          *(undefined1 *)((long)plVar8 + 0x89) = 1;
                    /* try { // try from 00f3aa08 to 00f3aa23 has its CatchHandler @ 00f3abc8 */
          FUN_00f36bb4(&local_138,param_1 + 0x2af0,lVar10 * 2 & 0xffffffff,
                       **(undefined4 **)
                         (*(long *)(local_198 + 0x10) + (local_190 & 0xffffffff) * 0x50 + 0x28),3,0,
                       0);
                    /* try { // try from 00f3aa30 to 00f3aa53 has its CatchHandler @ 00f3abcc */
          uVar5 = FUN_01025a1c(local_180._4_4_,local_180 & 0xffffffff,&local_198,param_1 + 0x2a78,
                               local_f0,local_f0,*(undefined1 *)(param_1 + 0x38),
                               *(undefined1 *)(param_1 + 0x3080),&local_138);
          if ((uVar5 & 1) == 0) {
                    /* try { // try from 00f3a7f4 to 00f3a7fb has its CatchHandler @ 00f3abcc */
            FUN_00f36fbc(&local_138);
          }
          else {
            FUN_00f3abe8(&local_138);
            if (cVar1 == '\0') {
              local_1c0 = local_120;
              if (local_120 <= local_128 - (int)fStack_12c) {
                local_1c0 = local_128 - (int)fStack_12c;
              }
              local_1c8 = (int)local_130 + -3;
              local_1c0 = local_1c0 + (int)fStack_12c;
              local_1bc = uStack_124;
              iStack_1b8 = local_120;
              uStack_1a8 = uStack_110;
              local_1b0 = local_118;
              fStack_1c4 = fStack_12c;
              local_1a0 = local_108;
                    /* try { // try from 00f3aa9c to 00f3aaab has its CatchHandler @ 00f3abc4 */
              uVar5 = FUN_00fea278(fVar22,param_1 + 0x2af0,local_1d0);
              if ((uVar5 & 1) == 0) {
                    /* try { // try from 00f3aad4 to 00f3aadb has its CatchHandler @ 00f3abcc */
                FUN_00f36fbc(&local_138);
                goto LAB_00f3a7fc;
              }
            }
            *(undefined1 *)((long)plVar8 + 0x8c) = 1;
            iVar4 = iVar4 + 1;
            iVar2 = iVar2 + (int)local_130 + -3;
          }
LAB_00f3a7fc:
          FUN_00f3714c(&local_138);
        }
      }
      param_2 = param_2 + -1;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  if (2 < (*(uint *)(PTR_PTR_019a2a60 + 0x10) & 0xf)) {
    FUN_006e0b30(PTR_PTR_019a2a60,3,
                 "Features used in state-only update: {}, number of constraints: {}",0x41,
                 (long)iVar4,(long)iVar2);
  }
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 00f3abe8  FUN_00f3abe8  size=152

void FUN_00f3abe8(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x18);
  puVar1 = PTR_DAT_019a2a70;
  if (((*PTR_DAT_019a2a78 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a2a78), iVar2 != 0)) {
                    /* try { // try from 00f3ac54 to 00f3ac6b has its CatchHandler @ 00f3ac80 */
    uVar3 = FUN_015967c8();
    uVar3 = FUN_01596830(uVar3,0x12,"MSCKF: projection",0);
    *(undefined8 *)puVar1 = uVar3;
    FUN_01921464(PTR_DAT_019a2a78);
  }
  (**(code **)(**(long **)puVar1 + 0x10))();
  FUN_0146054c(param_1);
                    /* WARNING: Could not recover jumptable at 0x00f3ac40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)puVar1 + 0x18))();
  return;
}


