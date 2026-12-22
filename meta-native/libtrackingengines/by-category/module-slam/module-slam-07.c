// module-slam part 7 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ac4c40  map::at  [tag]
//   00b35014  map::at  [tag]
//   00b1f328  perception::ImageSize  [tag]
//   0068b254  FUN_0068b254  [none]
//   0068b3c4  FUN_0068b3c4  [none]
//   0068b3fc  FUN_0068b3fc  [none]
//   0068b434  FUN_0068b434  [none]
//   0068b5d4  FUN_0068b5d4  [none]
//   0068b614  FUN_0068b614  [none]
//   0068c240  FUN_0068c240  [none]
//   0068c260  FUN_0068c260  [none]
//   0068c358  FUN_0068c358  [none]
//   0068c450  FUN_0068c450  [none]
//   0068c464  FUN_0068c464  [none]
//   0068c48c  FUN_0068c48c  [none]
//   0068c498  FUN_0068c498  [none]
//   0068c5b8  FUN_0068c5b8  [none]
//   0068c678  FUN_0068c678  [none]
//   0068c748  FUN_0068c748  [none]
//   0068c75c  FUN_0068c75c  [none]
//   0068c784  FUN_0068c784  [none]
//   0068c7ac  FUN_0068c7ac  [none]
//   0068c8a4  FUN_0068c8a4  [none]
//   0068c99c  FUN_0068c99c  [none]
//   0068ca94  FUN_0068ca94  [none]
//   0068cb8c  FUN_0068cb8c  [none]
//   0068cba0  FUN_0068cba0  [none]
//   0068cbc8  FUN_0068cbc8  [none]
//   0068cbd4  FUN_0068cbd4  [none]
//   0068cbdc  FUN_0068cbdc  [none]
//   0068cbf0  FUN_0068cbf0  [none]
//   0068cc18  FUN_0068cc18  [none]
//   0068cc5c  FUN_0068cc5c  [none]
//   0068cc70  FUN_0068cc70  [none]
//   0068cc98  FUN_0068cc98  [none]
//   0068cca4  FUN_0068cca4  [none]
//   0068ccb8  FUN_0068ccb8  [none]
//   0068cce0  FUN_0068cce0  [none]
//   0068ccf4  FUN_0068ccf4  [none]
//   0068cd1c  FUN_0068cd1c  [none]
//   0068cd30  FUN_0068cd30  [none]
//   0068cd58  FUN_0068cd58  [none]
//   0068cd6c  FUN_0068cd6c  [none]
//   0068cd94  FUN_0068cd94  [none]
//   0068ce70  FUN_0068ce70  [none]
//   0068ce84  FUN_0068ce84  [none]
//   0068ceac  FUN_0068ceac  [none]
//   0068cf68  FUN_0068cf68  [none]
//   0068f9bc  FUN_0068f9bc  [none]
//   00691e6c  FUN_00691e6c  [none]
//   00698644  FUN_00698644  [none]
//   006986e0  FUN_006986e0  [none]
//   00698810  FUN_00698810  [none]
//   00698a8c  FUN_00698a8c  [none]
//   0069c210  FUN_0069c210  [none]
//   006a0e74  FUN_006a0e74  [none]
//   006a9610  FUN_006a9610  [none]
//   006acdcc  FUN_006acdcc  [none]
//   006ad27c  FUN_006ad27c  [none]
//   006b0f60  FUN_006b0f60  [none]
//   006b2418  FUN_006b2418  [none]
//   006b2738  FUN_006b2738  [none]
//   006b2ad8  FUN_006b2ad8  [none]
//   006b82b0  FUN_006b82b0  [none]
//   006b85dc  FUN_006b85dc  [none]
//   006b9af8  FUN_006b9af8  [none]
//   006ba064  FUN_006ba064  [none]

// ==== 00ac4c40  FUN_00ac4c40  size=10652

/* WARNING: Removing unreachable block (ram,0x00ac5cf0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac4c40(long *param_1,undefined8 *param_2,uint param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  short *psVar6;
  ushort *puVar7;
  undefined8 ******ppppppuVar8;
  ulong *puVar9;
  undefined8 ******ppppppuVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  ulong *puVar14;
  long lVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  bool bVar26;
  bool bVar27;
  byte bVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  long *plVar36;
  long lVar37;
  long lVar38;
  size_t sVar39;
  long *plVar40;
  undefined4 *puVar41;
  undefined1 uVar42;
  long lVar43;
  undefined8 ******ppppppuVar44;
  undefined8 ****ppppuVar45;
  undefined8 *******pppppppuVar46;
  long lVar47;
  ulong uVar48;
  byte *pbVar49;
  long *plVar50;
  short sVar51;
  undefined8 ******ppppppuVar52;
  long lVar53;
  ulong *puVar54;
  long lVar55;
  long *plVar56;
  long lVar57;
  undefined4 *puVar58;
  byte bVar59;
  short sVar60;
  long lVar61;
  long *plVar62;
  long *plVar63;
  long *plVar64;
  ulong uVar65;
  long lVar66;
  ulong uVar67;
  undefined8 **ppuVar68;
  undefined8 *******pppppppuVar69;
  ulong uVar70;
  byte *pbVar71;
  float *pfVar72;
  byte *pbVar73;
  long *plVar74;
  undefined8 ****ppppuVar75;
  int *piVar76;
  long lVar77;
  char *pcVar78;
  ulong uVar79;
  undefined8 *******pppppppuVar80;
  undefined8 *puVar81;
  uint *puVar82;
  undefined8 *******pppppppuVar83;
  uint uVar84;
  undefined8 *******pppppppuVar85;
  byte *pbVar86;
  undefined *puVar87;
  undefined2 uVar88;
  undefined8 *****pppppuVar89;
  undefined8 uVar90;
  undefined8 *****pppppuVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  float fVar94;
  float __x;
  uint local_264;
  ulong local_230;
  uint local_224;
  int local_210;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  uint local_1e0 [2];
  undefined8 local_1d8;
  undefined8 *****local_1d0;
  byte *pbStack_1c8;
  byte *local_1c0;
  undefined8 *******local_1b8;
  undefined8 *******local_1b0;
  long local_1a8;
  undefined8 *******local_1a0;
  undefined8 *******local_198;
  long local_190;
  undefined8 *****local_188;
  undefined8 *****local_180;
  byte *pbStack_178;
  byte *local_170;
  undefined1 *local_158 [2];
  undefined8 local_148;
  ulong local_140;
  void *local_138;
  undefined1 auStack_130 [8];
  undefined4 local_128 [2];
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_108;
  undefined8 *****local_100;
  byte *pbStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long *local_e0;
  undefined8 local_d8;
  long local_88;
  
  lVar15 = tpidr_el0;
  local_88 = *(long *)(lVar15 + 0x28);
  iVar29 = (**(code **)(*(long *)(param_4 + 0x2b0) + 0x30))();
  local_188 = *(undefined8 ******)(*(long *)(param_4 + 0x360) + (long)iVar29 * 0xc0 + 0xa8);
  plVar74 = (long *)(param_4 + 0x1e0);
  iVar30 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x30))(plVar74,&local_188);
  puVar87 = PTR_DAT_0199b7a8;
  local_198 = (undefined8 *******)0x0;
  local_190 = 0;
  local_1a0 = &local_198;
  piVar76 = (int *)(*(long *)(param_4 + 0x290) + (long)iVar30 * 0x150 + 0x110);
  if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar35 = FUN_0192134c(PTR_DAT_0199b7b0), iVar35 != 0)) {
    *(undefined8 *)puVar87 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199b7b0);
  }
  lVar43 = (long)iVar29;
  plVar2 = (long *)(param_4 + 0x3f0);
  while( true ) {
    if ((*piVar76 == *(int *)puVar87) && (piVar76[1] == *(int *)(puVar87 + 4))) break;
                    /* try { // try from 00ac4d88 to 00ac4e3b has its CatchHandler @ 00ac7748 */
    local_100 = *(undefined8 ******)piVar76;
    iVar29 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
    puVar81 = (undefined8 *)(*(long *)(param_4 + 0x460) + (long)iVar29 * 0x120);
    pppppppuVar80 = &local_198;
    pppppppuVar83 = &local_198;
    if (local_198 != (undefined8 *******)0x0) {
      ppppppuVar44 = (undefined8 ******)*puVar81;
      ppppppuVar52 = *(undefined8 *******)(*(long *)(param_4 + 0x460) + (long)iVar29 * 0x120 + 8);
      pppppppuVar85 = local_198;
      do {
        while( true ) {
          pppppppuVar80 = pppppppuVar85;
          ppppppuVar8 = pppppppuVar80[4];
          bVar26 = ppppppuVar52 < pppppppuVar80[5];
          if (ppppppuVar44 != ppppppuVar8) {
            bVar26 = ppppppuVar44 < ppppppuVar8;
          }
          if (!bVar26) break;
          pppppppuVar85 = (undefined8 *******)*pppppppuVar80;
          pppppppuVar83 = pppppppuVar80;
          if ((undefined8 *******)*pppppppuVar80 == (undefined8 *******)0x0) {
            ppppppuVar44 = *pppppppuVar80;
            goto joined_r0x00ac4e78;
          }
        }
        bVar26 = pppppppuVar80[5] < ppppppuVar52;
        if (ppppppuVar44 != ppppppuVar8) {
          bVar26 = ppppppuVar8 < ppppppuVar44;
        }
        if (!bVar26) break;
        pppppppuVar83 = pppppppuVar80 + 1;
        pppppppuVar85 = (undefined8 *******)*pppppppuVar83;
      } while ((undefined8 *******)*pppppppuVar83 != (undefined8 *******)0x0);
    }
    ppppppuVar44 = *pppppppuVar83;
joined_r0x00ac4e78:
    if (ppppppuVar44 == (undefined8 ******)0x0) {
      ppppppuVar44 = (undefined8 ******)FUN_0068b3fc(0x38);
      pppppuVar91 = (undefined8 *****)puVar81[1];
      pppppuVar89 = (undefined8 *****)*puVar81;
      ppppppuVar44[6] = (undefined8 *****)0xffffffffffffffff;
      *ppppppuVar44 = (undefined8 *****)0x0;
      ppppppuVar44[1] = (undefined8 *****)0x0;
      ppppppuVar44[2] = pppppppuVar80;
      ppppppuVar44[5] = pppppuVar91;
      ppppppuVar44[4] = pppppuVar89;
      *pppppppuVar83 = ppppppuVar44;
      ppppppuVar52 = ppppppuVar44;
      if ((undefined8 *******)*local_1a0 != (undefined8 *******)0x0) {
        ppppppuVar52 = *pppppppuVar83;
        local_1a0 = (undefined8 *******)*local_1a0;
      }
      FUN_0068b434(local_198,ppppppuVar52);
      local_190 = local_190 + 1;
    }
    ppppppuVar44[6] = local_100;
    piVar76 = (int *)(*(long *)(param_4 + 0x448) + (long)*piVar76 * 8);
  }
  pppppppuVar80 = &local_1b0;
  local_1b0 = (undefined8 *******)0x0;
  local_1a8 = 0;
  puVar81 = (undefined8 *)*param_1;
  local_1b8 = pppppppuVar80;
  if ((undefined8 *)param_1[1] != puVar81) {
    ppppuVar75 = (undefined8 ****)0x0;
    pppppppuVar85 = pppppppuVar80;
    pppppppuVar83 = pppppppuVar80;
LAB_00ac4f64:
    do {
      ppppppuVar44 = *pppppppuVar85;
      pppppppuVar46 = pppppppuVar85;
      while( true ) {
        if (ppppppuVar44 == (undefined8 ******)0x0) {
                    /* try { // try from 00ac4f6c to 00ac4f73 has its CatchHandler @ 00ac770c */
          ppppppuVar44 = (undefined8 ******)FUN_0068b3fc(0x38);
          pppppuVar91 = (undefined8 *****)puVar81[1];
          pppppuVar89 = (undefined8 *****)*puVar81;
          *(undefined4 *)(ppppppuVar44 + 6) = 0;
          *ppppppuVar44 = (undefined8 *****)0x0;
          ppppppuVar44[1] = (undefined8 *****)0x0;
          ppppppuVar44[2] = pppppppuVar83;
          ppppppuVar44[5] = pppppuVar91;
          ppppppuVar44[4] = pppppuVar89;
          *pppppppuVar46 = ppppppuVar44;
          ppppppuVar52 = ppppppuVar44;
          if ((undefined8 *******)*local_1b8 != (undefined8 *******)0x0) {
            ppppppuVar52 = *pppppppuVar46;
            local_1b8 = (undefined8 *******)*local_1b8;
          }
          FUN_0068b434(local_1b0,ppppppuVar52);
          local_1a8 = local_1a8 + 1;
        }
        *(int *)(ppppppuVar44 + 6) = (int)ppppuVar75;
        ppppuVar75 = (undefined8 ****)((long)ppppuVar75 + 1);
        lVar53 = *param_1;
        ppppuVar45 = (undefined8 ****)((param_1[1] - lVar53 >> 3) * -0x5555555555555555);
        if (ppppuVar45 < ppppuVar75 || (long)ppppuVar45 - (long)ppppuVar75 == 0) goto LAB_00ac4fec;
        puVar81 = (undefined8 *)(lVar53 + (long)ppppuVar75 * 0x18);
        pppppppuVar85 = pppppppuVar80;
        pppppppuVar83 = pppppppuVar80;
        if (local_1b0 == (undefined8 *******)0x0) break;
        ppppppuVar44 = (undefined8 ******)*puVar81;
        ppppppuVar52 = *(undefined8 *******)(lVar53 + (long)ppppuVar75 * 0x18 + 8);
        pppppppuVar69 = local_1b0;
        do {
          while( true ) {
            pppppppuVar46 = pppppppuVar69;
            ppppppuVar8 = pppppppuVar46[4];
            bVar26 = ppppppuVar52 < pppppppuVar46[5];
            if (ppppppuVar44 != ppppppuVar8) {
              bVar26 = ppppppuVar44 < ppppppuVar8;
            }
            pppppppuVar83 = pppppppuVar46;
            if (bVar26) break;
            bVar26 = pppppppuVar46[5] < ppppppuVar52;
            if (ppppppuVar44 != ppppppuVar8) {
              bVar26 = ppppppuVar8 < ppppppuVar44;
            }
            if (!bVar26) goto LAB_00ac4f64;
            pppppppuVar85 = pppppppuVar46 + 1;
            pppppppuVar69 = (undefined8 *******)*pppppppuVar85;
            if ((undefined8 *******)*pppppppuVar85 == (undefined8 *******)0x0) goto LAB_00ac4f64;
          }
          pppppppuVar85 = pppppppuVar46;
          pppppppuVar69 = (undefined8 *******)*pppppppuVar46;
        } while ((undefined8 *******)*pppppppuVar46 != (undefined8 *******)0x0);
        ppppppuVar44 = *pppppppuVar46;
      }
    } while( true );
  }
  ppppuVar45 = (undefined8 ****)0x0;
LAB_00ac4fec:
  local_1d0 = (undefined8 *****)0x0;
  pbStack_1c8 = (byte *)0x0;
  local_1c0 = (byte *)0x0;
  ppppuVar75 = (undefined8 ****)(param_1[4] - param_1[3] >> 5);
  if (ppppuVar45 == ppppuVar75) {
    ppppuVar75 = (undefined8 ****)((param_1[7] - param_1[6] >> 3) * 0x14c1bacf914c1bad);
    ppppuVar45 = (undefined8 ****)(param_1[10] - param_1[9] >> 5);
    if ((long)ppppuVar75 - (long)ppppuVar45 == 0) {
      if ((param_1[0xc] == param_1[0xd]) ||
         (ppppuVar45 = (undefined8 ****)(param_1[0xd] - param_1[0xc] >> 5), ppppuVar45 == ppppuVar75
         )) {
        local_1d8 = *param_2;
                    /* try { // try from 00ac5070 to 00ac5077 has its CatchHandler @ 00ac7654 */
        iVar29 = (**(code **)(*(long *)(param_4 + 0x2b0) + 0x30))
                           ((long *)(param_4 + 0x2b0),&local_1d8);
        puVar21 = PTR_PTR_0199c0c8;
        puVar20 = PTR_DAT_0199ab30;
        puVar87 = PTR_DAT_0199ab28;
        lVar53 = *(long *)(param_4 + 0x360);
        uVar34 = *(uint *)(lVar53 + (long)iVar29 * 0xc0 + 0xa4);
        lVar61 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
        if (lVar61 - (int)uVar34 == 0) {
          lVar53 = lVar53 + (long)iVar29 * 0xc0;
          piVar76 = (int *)(lVar53 + 0x9c);
          if (((*PTR_DAT_0199ab28 & 1) == 0) &&
             (iVar29 = FUN_0192134c(PTR_DAT_0199ab28), iVar29 != 0)) {
            *(undefined8 *)puVar20 = 0xffffffffffffffff;
            FUN_01921464(PTR_DAT_0199ab28);
          }
          iVar29 = *piVar76;
          iVar35 = *(int *)(lVar53 + 0xa0);
          if (iVar29 != *(int *)puVar20) goto LAB_00ac5104;
          while (iVar35 != *(int *)(puVar20 + 4)) {
LAB_00ac5104:
            do {
              local_148 = (long *)CONCAT44(iVar35,iVar29);
                    /* try { // try from 00ac5118 to 00ac511f has its CatchHandler @ 00ac763c */
              iVar29 = (**(code **)(*plVar74 + 0x30))(plVar74,&local_148);
              if (local_1b0 == (undefined8 *******)0x0) {
LAB_00ac5414:
                iVar29 = (**(code **)(*plVar74 + 0x30))(plVar74,&local_148);
                local_180 = (undefined8 *****)(*(long *)(param_4 + 0x290) + (long)iVar29 * 0x150);
                pbStack_178 = PTR_FUN_01998920;
                FUN_018808a0(&local_100,"kr {} doesn\'t exist in BA data contract",0x27,0xf,
                             &local_180);
                pbVar49 = (byte *)local_f0;
                pppppuVar89 = local_100;
                pbVar73 = pbStack_f8;
                if (((ulong)local_1d0 & 1) != 0) {
                  free(local_1c0);
                  pbVar49 = (byte *)local_f0;
                  pppppuVar89 = local_100;
                  pbVar73 = pbStack_f8;
                }
                goto LAB_00ac547c;
              }
              puVar54 = (ulong *)(*(long *)(param_4 + 0x290) + (long)iVar29 * 0x150);
              ppppppuVar44 = (undefined8 ******)*puVar54;
              ppppppuVar52 = (undefined8 ******)puVar54[1];
              pppppppuVar83 = pppppppuVar80;
              pppppppuVar85 = local_1b0;
              do {
                pppppppuVar69 = pppppppuVar85;
                pppppppuVar46 = pppppppuVar83;
                bVar26 = pppppppuVar69[5] < ppppppuVar52;
                if (pppppppuVar69[4] != ppppppuVar44) {
                  bVar26 = pppppppuVar69[4] < ppppppuVar44;
                }
                lVar53 = 8;
                if (!bVar26) {
                  lVar53 = 0;
                }
                pppppppuVar83 = pppppppuVar46;
                if (!bVar26) {
                  pppppppuVar83 = pppppppuVar69;
                }
                pppppppuVar85 = *(undefined8 ********)((long)pppppppuVar69 + lVar53);
              } while (*(undefined8 ********)((long)pppppppuVar69 + lVar53) !=
                       (undefined8 *******)0x0);
              if (pppppppuVar83 == pppppppuVar80) goto LAB_00ac5414;
              if (!bVar26) {
                pppppppuVar46 = pppppppuVar69;
              }
              bVar26 = ppppppuVar52 < pppppppuVar46[5];
              if (ppppppuVar44 != pppppppuVar46[4]) {
                bVar26 = ppppppuVar44 < pppppppuVar46[4];
              }
              if (bVar26) goto LAB_00ac5414;
              piVar76 = (int *)(*(long *)(param_4 + 0x238) + (long)*piVar76 * 8);
              iVar29 = *piVar76;
              iVar35 = piVar76[1];
            } while (iVar29 != *(int *)puVar20);
          }
        }
        else {
          local_f0 = (undefined8 ****)(ulong)uVar34;
          local_100 = (undefined8 *****)(lVar53 + (long)iVar29 * 0xc0);
          uStack_e8 = 0;
          pbStack_f8 = PTR_FUN_01998920;
          local_d8 = 0;
          local_e0 = (long *)lVar61;
          FUN_018808a0(&local_180,
                       "non-matching size of l1Node {} childrenCount {} and allRigUids {}",0x41,
                       0x41f,&local_100);
          pbVar49 = local_170;
          pppppuVar89 = local_180;
          pbVar73 = pbStack_178;
          if (((ulong)local_1d0 & 1) != 0) {
            free(local_1c0);
            pbVar49 = local_170;
            pppppuVar89 = local_180;
            pbVar73 = pbStack_178;
          }
LAB_00ac547c:
          local_1d0 = pppppuVar89;
          pbStack_1c8 = pbVar73;
          local_1c0 = pbVar49;
          if ((puVar21[0x10] & 0xf) != 0) {
            pbVar71 = (byte *)((ulong)pppppuVar89 >> 1 & 0x7f);
            pbVar86 = (byte *)((ulong)&local_1d0 | 1);
            if (((ulong)pppppuVar89 & 1) != 0) {
              pbVar71 = pbVar73;
              pbVar86 = pbVar49;
            }
                    /* try { // try from 00ac54b0 to 00ac54cb has its CatchHandler @ 00ac75f0 */
            FUN_0069cf20(PTR_PTR_0199c0c8,1,"verifyBaUnitPgConsistency failed: {}",0x24,pbVar86,
                         pbVar71);
          }
        }
        plVar40 = (long *)(*(long *)(param_4 + 0x360) + lVar43 * 0xc0 + 0x9c);
        if ((*puVar87 & 1) == 0) goto LAB_00ac74f4;
LAB_00ac54ec:
        plVar3 = (long *)(param_4 + 0x7c0);
        while( true ) {
          if (((int)*plVar40 == *(int *)PTR_DAT_0199ab30) &&
             (*(int *)((long)plVar40 + 4) == *(int *)(PTR_DAT_0199ab30 + 4))) break;
                    /* try { // try from 00ac5558 to 00ac555f has its CatchHandler @ 00ac76ac */
          local_110 = (undefined *)*plVar40;
          iVar29 = (**(code **)(*plVar74 + 0x30))(plVar74,&local_110);
          if (local_1b0 == (undefined8 *******)0x0) {
LAB_00ac55ec:
            if ((PTR_PTR_0199c0c8[0x10] & 0xf) != 0) {
                    /* try { // try from 00ac5614 to 00ac561b has its CatchHandler @ 00ac7658 */
              FUN_0071614c(&local_100,*(long *)(param_4 + 0x360) + lVar43 * 0xc0);
                    /* try { // try from 00ac561c to 00ac5633 has its CatchHandler @ 00ac7670 */
              FUN_01911fec(&local_180,&local_100,0,8,&local_100);
              if (((ulong)local_100 & 1) != 0) {
                free(local_f0);
              }
                    /* try { // try from 00ac5650 to 00ac566f has its CatchHandler @ 00ac76b0 */
              iVar29 = (**(code **)(*plVar74 + 0x30))(plVar74,&local_110);
              FUN_0071614c(&local_100,*(long *)(param_4 + 0x290) + (long)iVar29 * 0x150);
                    /* try { // try from 00ac5670 to 00ac5687 has its CatchHandler @ 00ac765c */
              FUN_01911fec(&local_148,&local_100,0,8,&local_100);
              if (((ulong)local_100 & 1) != 0) {
                free(local_f0);
              }
              pbVar49 = (byte *)((ulong)local_180 >> 1 & 0x7f);
              pbVar73 = (byte *)((ulong)&local_180 | 1);
              if (((ulong)local_180 & 1) != 0) {
                pbVar49 = pbStack_178;
                pbVar73 = local_170;
              }
              uVar48 = (ulong)local_148 >> 1 & 0x7f;
              pvVar16 = (void *)((ulong)&local_148 | 1);
              if (((ulong)local_148 & 1) != 0) {
                uVar48 = local_140;
                pvVar16 = local_138;
              }
                    /* try { // try from 00ac56cc to 00ac56e7 has its CatchHandler @ 00ac7684 */
              FUN_006df068(PTR_PTR_0199c0c8,1,
                           "Mismatching PG/BA unit of L1 {}: kr {} is not found in BA unit",0x3e,
                           pbVar73,pbVar49,pvVar16,uVar48);
              if (((ulong)local_148 & 1) != 0) {
                free(local_138);
              }
              if (((ulong)local_180 & 1) != 0) {
                free(local_170);
              }
            }
          }
          else {
            puVar54 = (ulong *)(*(long *)(param_4 + 0x290) + (long)iVar29 * 0x150);
            ppppppuVar44 = (undefined8 ******)*puVar54;
            ppppppuVar52 = (undefined8 ******)puVar54[1];
            pppppppuVar83 = pppppppuVar80;
            pppppppuVar85 = local_1b0;
            do {
              pppppppuVar69 = pppppppuVar85;
              pppppppuVar46 = pppppppuVar83;
              bVar26 = pppppppuVar69[5] < ppppppuVar52;
              if (pppppppuVar69[4] != ppppppuVar44) {
                bVar26 = pppppppuVar69[4] < ppppppuVar44;
              }
              lVar53 = 8;
              if (!bVar26) {
                lVar53 = 0;
              }
              pppppppuVar83 = pppppppuVar46;
              if (!bVar26) {
                pppppppuVar83 = pppppppuVar69;
              }
              pppppppuVar85 = *(undefined8 ********)((long)pppppppuVar69 + lVar53);
            } while (*(undefined8 ********)((long)pppppppuVar69 + lVar53) != (undefined8 *******)0x0
                    );
            if (pppppppuVar83 == pppppppuVar80) goto LAB_00ac55ec;
            if (!bVar26) {
              pppppppuVar46 = pppppppuVar69;
            }
            bVar26 = ppppppuVar52 < pppppppuVar46[5];
            if (ppppppuVar44 != pppppppuVar46[4]) {
              bVar26 = ppppppuVar44 < pppppppuVar46[4];
            }
            if (bVar26) goto LAB_00ac55ec;
            plVar5 = (long *)(param_1[3] + (long)*(int *)(pppppppuVar83 + 6) * 0x20);
            lVar61 = plVar5[1];
            for (lVar53 = *plVar5; lVar53 != lVar61; lVar53 = lVar53 + 0xa0) {
                    /* try { // try from 00ac5738 to 00ac576b has its CatchHandler @ 00ac7758 */
              uVar31 = FUN_00cb7734(&local_110,param_4);
              local_180 = (undefined8 *****)CONCAT44(local_180._4_4_,uVar31);
              iVar29 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_180);
              FUN_00c38d34(&local_100,lVar53);
              plVar5 = local_e0;
              puVar81 = (undefined8 *)(*(long *)(param_4 + 0x800) + (long)iVar29 * 0x30);
              puVar81[1] = pbStack_f8;
              *puVar81 = local_100;
              *(undefined4 *)(puVar81 + 2) = (undefined4)local_f0;
              *(undefined4 *)((long)puVar81 + 0x14) = local_f0._4_4_;
              *(undefined4 *)(puVar81 + 3) = (undefined4)uStack_e8;
              local_e0 = (long *)0x0;
              plVar36 = (long *)puVar81[4];
              puVar81[4] = plVar5;
              if (plVar36 != (long *)0x0) {
                (**(code **)(*plVar36 + 8))();
              }
              plVar5 = local_e0;
              local_e0 = (long *)0x0;
              if (plVar5 != (long *)0x0) {
                (**(code **)(*plVar5 + 8))();
              }
            }
          }
          plVar40 = (long *)(*(long *)(param_4 + 0x238) + (long)(int)*plVar40 * 8);
        }
                    /* try { // try from 00ac57d8 to 00ac57df has its CatchHandler @ 00ac7618 */
        lVar37 = FUN_00cb5624(param_4);
        lVar19 = _UNK_00413398;
        lVar18 = _DAT_00413390;
        lVar17 = _UNK_0040ef08;
        lVar61 = _DAT_0040ef00;
        lVar53 = param_1[6];
        if (param_1[7] == lVar53) {
          iVar29 = 0;
        }
        else {
          iVar35 = *(int *)(lVar37 + 0x20);
          plVar5 = (long *)(param_4 + 0x5f0);
          plVar36 = (long *)(param_4 + 0xc0);
          iVar29 = 0;
          local_230 = 0;
          do {
            local_118 = (undefined8 ******)CONCAT44(local_118._4_4_,0xffffffff);
            if (((param_3 & 1) != 0) && ((*(byte *)(lVar53 + local_230 * 0x128 + 0x121) & 1) != 0))
            {
              local_118 = (undefined8 ******)
                          CONCAT44(local_118._4_4_,
                                   *(undefined4 *)(lVar53 + local_230 * 0x128 + 0x98));
            }
                    /* try { // try from 00ac58dc to 00ac5aff has its CatchHandler @ 00ac7740 */
            iVar32 = (**(code **)(*plVar74 + 0x30))(plVar74,&local_188);
            lVar37 = *(long *)(param_4 + 0x290);
            FUN_00acc0a8(&local_100,plVar5,&local_188,&local_118,lVar53 + local_230 * 0x128 + 0x30);
            lVar55 = *(long *)(param_4 + 0x648);
            lVar47 = ((ulong)local_100 & 0x1fffff) * 4;
            uVar84 = *(uint *)(lVar55 + lVar47);
            lVar66 = (long)iVar32 * 0x150;
            lVar37 = lVar37 + lVar66;
            uVar13 = uVar84 | 0x7fffffff;
            *(uint *)(lVar55 + lVar47) = uVar13;
            uVar34 = *(uint *)(lVar37 + 0xa4) & 0x1fffff;
            *(uint *)(lVar55 + lVar47) = uVar13 & 0xffe00000 | uVar34;
            *(uint *)(lVar55 + lVar47) =
                 uVar84 & 0x80000000 | uVar34 | (*(uint *)(lVar37 + 0xa4) >> 0x15 & 0x3ff) << 0x15;
            uVar34 = *(uint *)(lVar37 + 0xa4);
            *(uint *)(lVar37 + 0xa4) = uVar34 | 0x7fffffff;
            *(uint *)(lVar37 + 0xa4) =
                 uVar34 & 0x80000000 | (uint)local_100 & 0x1fffff | (uint)local_100 & 0x7fe00000;
            lVar37 = *(long *)(param_4 + 0x290) + lVar66;
            *(int *)(lVar37 + 0xa8) = *(int *)(lVar37 + 0xa8) + 1;
            local_1e0[0] = local_1e0[0] & 0x80000000 |
                           *(uint *)(*(long *)(param_4 + 0x290) + lVar66 + 0xa4) & 0x7fffffff;
            lVar47 = lVar53 + local_230 * 0x128;
            plVar56 = (long *)(lVar47 + 0x18);
            lVar37 = *plVar56;
            lVar47 = *(long *)(lVar47 + 0x20);
            if (lVar37 != lVar47) {
              lVar55 = lVar53 + local_230 * 0x128;
              plVar62 = (long *)(lVar55 + 0xb8);
              lVar66 = *plVar62;
              uVar79 = lVar47 - lVar37 >> 5;
              uVar48 = uVar79 & 0xffffffff;
              lVar37 = *(long *)(lVar55 + 0xc0);
              uVar34 = (uint)uVar79;
              local_264 = uVar34;
              if ((PTR_DAT_0199c0d8[0x10] & 1) != 0) {
                local_264 = *(uint *)(PTR_DAT_0199abf0 + 0x10);
                uVar48 = (ulong)local_264;
              }
              lVar47 = FUN_00cb5624(uVar48,param_4);
              if (*(long *)(lVar47 + 0x48) == *(long *)(lVar47 + 0x50)) {
                iVar32 = 1;
              }
              else {
                lVar47 = FUN_00cb5624(param_4);
                iVar32 = (int)(*(long *)(lVar47 + 0x50) - *(long *)(lVar47 + 0x48) >> 3);
              }
              uVar84 = local_264 * iVar32;
              if ((((int)uVar84 < (int)uVar34) && ((PTR_DAT_0199c0d8[0x10] & 1) != 0)) &&
                 (uVar34 = uVar84, (PTR_PTR_0199c0c8[0x10] & 0xe) != 0)) {
                FUN_006e48d0(PTR_PTR_0199c0c8,2,"Only load the first {} descriptors of map point",
                             0x2f,(long)(int)uVar84);
              }
              lVar47 = FUN_00cb5624(param_4);
              pbVar49 = (byte *)(*(long *)(lVar47 + 0x50) - *(long *)(lVar47 + 0x48) >> 3);
              if ((byte *)0x2 < pbVar49) {
                local_100 = (undefined8 *****)0x3cfb85;
                local_f0 = (undefined8 ****)0x3b79fd;
                uStack_e8 = 2;
                    /* try { // try from 00ac73d8 to 00ac73f3 has its CatchHandler @ 00ac77e4 */
                pbStack_f8 = pbVar49;
                    /* WARNING: Subroutine does not return */
                FUN_006f059c("map.getSettings().globalDescriptorMetaInfos.size() <= 2",&local_100,
                             &DAT_0040e0d9,0);
              }
              lVar77 = lVar53 + local_230 * 0x128;
              local_110 = (undefined *)CONCAT44(local_110._4_4_,*(undefined4 *)(lVar77 + 0x10));
              lVar47 = *(long *)(lVar77 + 0x100);
              lVar55 = *(long *)(lVar77 + 0x108);
              if (lVar47 == lVar55) {
                bVar28 = FUN_00acc1d8(param_4,&local_110);
                if ((0 < (int)uVar34 & bVar28) != 0) goto LAB_00ac5b10;
              }
              else if (0 < (int)uVar34) {
LAB_00ac5b10:
                lVar57 = lVar53 + local_230 * 0x128;
                plVar4 = (long *)(lVar57 + 0xf0);
                pbVar49 = (byte *)(lVar57 + 0x124);
                pppppppuVar80 = (undefined8 *******)0x0;
                uVar84 = 0;
                if ((int)uVar34 < 2) {
                  uVar34 = 1;
                }
                bVar26 = true;
                local_224 = 0;
LAB_00ac5b84:
                if (lVar47 == lVar55) {
LAB_00ac5ba4:
                  uVar13 = uVar84;
                  if (bVar26) goto LAB_00ac5bac;
LAB_00ac5d10:
                  uVar84 = uVar13;
                  if (((2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) && ((DAT_019c09f0 & 1) == 0)
                      ) && (iVar32 = FUN_0192134c(&DAT_019c09f0), iVar32 != 0)) {
                    DAT_019c09bc = 1;
                    FUN_01921464(&DAT_019c09f0);
                    iVar32 = FUN_00c3a27c((ulong)local_110 & 0xffffffff);
                    uVar13 = iVar32 - 1;
                    if ((8 < (uVar13 & 0xffff)) || ((0x19bU >> (ulong)(uVar13 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00ac75a0 to 00ac75bb has its CatchHandler @ 00ac77e4 */
                    /* WARNING: Subroutine does not return */
                      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,iVar32);
                    }
                    pcVar78 = (&PTR_s_freak32_019334c0)[(short)uVar13];
                    sVar39 = strlen(pcVar78);
                    FUN_0069cf20(PTR_PTR_0199c0c8,3,
                                 "Skipping loading {} descriptors since VegaMap is not expecting them"
                                 ,0x43,pcVar78,sVar39);
                  }
                  bVar26 = false;
                  goto LAB_00ac5b74;
                }
                iVar32 = *(int *)(*(long *)(lVar77 + 0x100) + (long)pppppppuVar80 * 4);
                if ((int)local_110 == iVar32) goto LAB_00ac5ba4;
                local_110 = (undefined *)CONCAT44(local_110._4_4_,iVar32);
                    /* try { // try from 00ac5cf8 to 00ac5dbf has its CatchHandler @ 00ac773c */
                uVar48 = FUN_00acc1d8(param_4,&local_110);
                uVar13 = local_224;
                local_224 = uVar84;
                if ((uVar48 & 1) == 0) goto LAB_00ac5d10;
LAB_00ac5bac:
                plVar40 = (long *)(ulong)uVar13;
                    /* try { // try from 00ac5bb8 to 00ac5bbf has its CatchHandler @ 00ac773c */
                FUN_00acc2dc(&local_180,*plVar56 + (long)pppppppuVar80 * 0x20);
                uVar84 = uVar13;
                if (*(long *)(param_4 + 200) != *(long *)(param_4 + 0xd0)) {
                  if ((int)local_264 <= (int)uVar13) {
                    if (((2 < (*(uint *)(PTR_PTR_0199c0c8 + 0x10) & 0xf)) &&
                        ((DAT_019c0a00 & 1) == 0)) &&
                       (iVar32 = FUN_0192134c(&DAT_019c0a00), iVar32 != 0)) {
                      DAT_019c09c0 = 1;
                      FUN_01921464(&DAT_019c0a00);
                    /* try { // try from 00ac6440 to 00ac649f has its CatchHandler @ 00ac75e0 */
                      iVar32 = FUN_00c3a27c((ulong)local_110 & 0xffffffff);
                      uVar13 = iVar32 - 1;
                      if ((8 < (uVar13 & 0xffff)) || ((0x19bU >> (ulong)(uVar13 & 0x1f) & 1) == 0))
                      {
                    /* try { // try from 00ac75bc to 00ac75d7 has its CatchHandler @ 00ac75dc */
                    /* WARNING: Subroutine does not return */
                        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,iVar32);
                      }
                      pcVar78 = (&PTR_s_freak32_019334c0)[(short)uVar13];
                      sVar39 = strlen(pcVar78);
                      FUN_0069cf20(PTR_PTR_0199c0c8,3,
                                   "Skipping loading additional {} descriptors since point already is full of this type"
                                   ,0x53,pcVar78,sVar39);
                    }
                    iVar32 = 6;
                    goto LAB_00ac6360;
                  }
                  local_100 = (undefined8 *****)CONCAT44(local_100._4_4_,0xffffffff);
                    /* try { // try from 00ac5be4 to 00ac5c03 has its CatchHandler @ 00ac7718 */
                  FUN_0091f6f4(&local_148,plVar36,&local_100);
                  FUN_00cbcd04(param_4,local_1e0,&local_148);
                    /* try { // try from 00ac5c0c to 00ac5c17 has its CatchHandler @ 00ac76a8 */
                  iVar32 = (**(code **)(*plVar5 + 0x30))(plVar5,local_1e0);
                  local_158[0] = (undefined1 *)
                                 CONCAT44(local_158[0]._4_4_,
                                          (uint)local_158[0] & 0x80000000 |
                                          *(uint *)(*(long *)(param_4 + 0x668) + (long)iVar32 * 0xb0
                                                   + 0x8c) & 0x7fffffff);
                    /* try { // try from 00ac5c34 to 00ac5c43 has its CatchHandler @ 00ac76a4 */
                  FUN_00c3a028(&local_100,&local_180,&local_110);
                    /* try { // try from 00ac5c4c to 00ac5c6b has its CatchHandler @ 00ac7714 */
                  local_140 = (**(code **)(*plVar36 + 0x30))(plVar36,local_158);
                  local_140 = local_140 & 0xffffffff;
                  local_148 = plVar36;
                  FUN_0091ce24(&local_148,&local_100);
                  if (uVar79 != lVar37 - lVar66 >> 1) goto LAB_00ac6358;
                  sVar12 = *(short *)(*plVar62 + (long)pppppppuVar80 * 2);
                  if (sVar12 != -1) {
                    plVar50 = (long *)*plVar4;
                    if ((*(long *)(lVar57 + 0xf8) == 0) ||
                       (plVar63 = plVar4, plVar64 = plVar50, plVar50 == (long *)0x0)) {
LAB_00ac5f54:
                      bVar28 = 0;
                      bVar59 = *pbVar49;
                    }
                    else {
                      do {
                        if ((int)local_110 <= (int)plVar64[4]) {
                          plVar63 = plVar64;
                        }
                        plVar1 = plVar64 + ((int)plVar64[4] < (int)local_110);
                        plVar64 = (long *)*plVar1;
                      } while ((long *)*plVar1 != (long *)0x0);
                      if (plVar63 == plVar4) goto LAB_00ac5f54;
                      plVar64 = plVar50;
                      if ((int)plVar63[4] <= (int)local_110) {
                        do {
                          if ((int)local_110 < (int)plVar64[4]) {
                            plVar64 = (long *)*plVar64;
                          }
                          else {
                            if ((int)local_110 <= (int)plVar64[4]) goto LAB_00ac60e4;
                            plVar64 = (long *)plVar64[1];
                          }
                          if (plVar64 == (long *)0x0) goto LAB_00ac7404;
                        } while( true );
                      }
                      bVar28 = 0;
                      bVar59 = *pbVar49;
                    }
                    goto LAB_00ac5f60;
                  }
                  if ((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) {
                    if (((DAT_019c0a08 & 1) == 0) &&
                       (iVar32 = FUN_0192134c(&DAT_019c0a08), iVar32 != 0)) {
                      DAT_019c0ae0 = 0;
                      DAT_019c0ad8 = lVar19;
                      DAT_019c0ad0 = lVar18;
                      FUN_01921464();
                    }
                    lVar38 = FUN_018f5418();
                    lVar23 = DAT_019c0ad0;
                    if ((lVar38 < DAT_019c0ad0) ||
                       (lVar38 = FUN_0192a4f0(DAT_019c0ad0,DAT_019c0ad8 + lVar38), lVar38 != lVar23)
                       ) {
                      FUN_0192a790(1,&DAT_019c0ae0);
                    }
                    else {
                      uVar31 = FUN_0192a640(0,&DAT_019c0ae0);
                    /* try { // try from 00ac5f18 to 00ac5f33 has its CatchHandler @ 00ac760c */
                      FUN_006bebd8(PTR_PTR_0199c0c8,2,
                                   "{}Invalid visual words in map. BIVF probably not used to generate it (brute force?).BIVF loading will be much slower for the first run."
                                   ,0x87,uVar31);
                    }
                  }
                  iVar32 = 6;
                  goto LAB_00ac635c;
                }
                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                  if (((DAT_019c09f8 & 1) == 0) &&
                     (iVar32 = FUN_0192134c(&DAT_019c09f8), iVar32 != 0)) {
                    DAT_019c0ac0 = 0;
                    DAT_019c0ab8 = lVar17;
                    DAT_019c0ab0 = lVar61;
                    FUN_01921464();
                  }
                  lVar38 = FUN_018f5418();
                  lVar23 = DAT_019c0ab0;
                  if ((lVar38 < DAT_019c0ab0) ||
                     (lVar38 = FUN_0192a4f0(DAT_019c0ab0,DAT_019c0ab8 + lVar38), lVar38 != lVar23))
                  {
                    FUN_0192a790(1,&DAT_019c0ac0);
                  }
                  else {
                    uVar31 = FUN_0192a640(0,&DAT_019c0ac0);
                    /* try { // try from 00ac5e30 to 00ac5e57 has its CatchHandler @ 00ac764c */
                    FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}No slots in VegaMap for new descriptors."
                                 ,0x2e,"perception.vega_loader_load_and_insert_map_point",0x30,
                                 uVar31);
                  }
                }
                    /* try { // try from 00ac5e9c to 00ac5e9f has its CatchHandler @ 00ac76c4 */
                uVar48 = FUN_018047fc();
                if ((uVar48 & 1) == 0) {
                  iVar32 = 4;
                  goto LAB_00ac6360;
                }
                goto LAB_00ac7438;
              }
            }
LAB_00ac6530:
                    /* try { // try from 00ac653c to 00ac6547 has its CatchHandler @ 00ac7740 */
            iVar32 = (**(code **)(*plVar5 + 0x30))(plVar5,local_1e0);
            pfVar72 = (float *)(lVar53 + local_230 * 0x128);
            __x = *pfVar72;
            uVar90 = *(undefined8 *)(pfVar72 + 1);
            sincosf(__x,&local_1e4,&local_1e8);
            fVar25 = local_1e4;
            fVar24 = local_1e8;
            sincosf((float)uVar90,&local_1ec,&local_1f0);
            lVar37 = *(long *)(param_4 + 0x668) + (long)iVar32 * 0xb0;
            *(float *)(lVar37 + 0x54) = fVar25 * local_1f0;
            *(float *)(lVar37 + 0x58) = local_1ec;
            fVar94 = fVar24 * local_1f0;
            *(float *)(lVar37 + 0x5c) = fVar94;
            *(float *)(lVar37 + 0x60) = __x;
            *(undefined8 *)(lVar37 + 100) = uVar90;
            *(float *)(lVar37 + 0x6c) = fVar94;
            *(undefined4 *)(lVar37 + 0x70) = 0;
            *(float *)(lVar37 + 0x74) = fVar25 * -local_1f0;
            *(float *)(lVar37 + 0x78) = fVar25 * -local_1ec;
            *(float *)(lVar37 + 0x7c) = local_1f0;
            *(float *)(lVar37 + 0x80) = fVar24 * -local_1ec;
                    /* try { // try from 00ac65dc to 00ac66a7 has its CatchHandler @ 00ac7740 */
            FUN_00c395c0(&local_100,pfVar72 + 0x18);
            lVar55 = (long)iVar32;
            puVar81 = (undefined8 *)(*(long *)(param_4 + 0x668) + lVar55 * 0xb0);
            puVar81[1] = pbStack_f8;
            *puVar81 = local_100;
            puVar81[3] = uStack_e8;
            puVar81[2] = local_f0;
            *(undefined4 *)(puVar81 + 4) = local_e0._0_4_;
            FUN_00c395c0(&local_100,lVar53 + local_230 * 0x128 + 0x34);
            lVar37 = *(long *)(param_4 + 0x668) + lVar55 * 0xb0;
            *(byte **)(lVar37 + 0x2c) = pbStack_f8;
            *(undefined8 ******)(lVar37 + 0x24) = local_100;
            *(undefined8 *)(lVar37 + 0x3c) = uStack_e8;
            *(undefined8 *****)(lVar37 + 0x34) = local_f0;
            lVar47 = lVar53 + local_230 * 0x128;
            *(undefined4 *)(lVar37 + 0x44) = local_e0._0_4_;
            lVar37 = *(long *)(param_4 + 0x668) + lVar55 * 0xb0;
            *(undefined4 *)(lVar37 + 0x48) = *(undefined4 *)(lVar47 + 0x50);
            *(undefined4 *)(lVar37 + 0x4c) = *(undefined4 *)(lVar47 + 0x54);
            *(undefined4 *)(lVar37 + 0x50) = *(undefined4 *)(lVar47 + 0x58);
            if (((*(byte *)(lVar47 + 0x122) & 1) != 0) &&
               (plVar40 = *(long **)(param_4 + 0x660), plVar40 != (long *)0x0)) {
              (**(code **)(*plVar40 + 0x18))(plVar40,iVar32,lVar53 + local_230 * 0x128 + 0xa0);
            }
            if ((*(byte *)(lVar53 + local_230 * 0x128 + 0x127) & 1) == 0) {
              uVar42 = 0;
            }
            else {
              uVar42 = *(undefined1 *)(lVar53 + local_230 * 0x128 + 0x118);
            }
            *(undefined1 *)(*(long *)(param_4 + 0x668) + lVar55 * 0xb0 + 0xad) = uVar42;
            local_100 = (undefined8 *****)((ulong)local_100 & 0xffffffffffffff00);
            if ((0 < iVar35) && (param_1[0xd] != param_1[0xc])) {
                    /* try { // try from 00ac66fc to 00ac6703 has its CatchHandler @ 00ac7650 */
              FUN_00ece204(&pbStack_f8,param_1[0xc] + local_230 * 0x20);
              local_100 = (undefined8 *****)CONCAT71(local_100._1_7_,1);
            }
            puVar54 = (ulong *)(*(long *)(param_4 + 0x290) + (long)iVar30 * 0x150);
            ppppppuVar44 = (undefined8 ******)*puVar54;
            ppppppuVar52 = (undefined8 ******)puVar54[1];
            lVar37 = param_1[9];
                    /* try { // try from 00ac6728 to 00ac672f has its CatchHandler @ 00ac769c */
            lVar53 = FUN_00cb5624(param_4);
            plVar40 = (long *)(lVar37 + local_230 * 0x20);
            puVar54 = (ulong *)*plVar40;
            puVar9 = (ulong *)plVar40[1];
            if (puVar54 == puVar9) {
              local_210 = 0;
            }
            else {
              iVar32 = *(int *)(lVar53 + 0x20);
              local_210 = 0;
              do {
                ppppppuVar8 = (undefined8 ******)*puVar54;
                ppppppuVar10 = (undefined8 ******)puVar54[1];
                local_118 = (undefined8 ******)0xffffffffffffffff;
                if ((ppppppuVar8 == ppppppuVar44) && (ppppppuVar10 == ppppppuVar52)) {
LAB_00ac6788:
                    /* try { // try from 00ac6790 to 00ac6b9b has its CatchHandler @ 00ac7788 */
                  iVar33 = (**(code **)(*plVar5 + 0x30))(plVar5,local_1e0);
                  lVar53 = *(long *)(param_4 + 0x668);
                  uVar48 = FUN_00acc5fc(param_4 + 0x6f0,local_1e0,&local_118,puVar54 + 3,
                                        (long)puVar54 + 0x4c);
                  lVar37 = (long)iVar33 * 0xb0;
                  lVar53 = lVar53 + lVar37;
                  *(undefined4 *)
                   (*(long *)(param_4 + 0x730) +
                   (-(uVar48 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar48 & 0xffffffff) << 2)) =
                       *(undefined4 *)(lVar53 + 0x90);
                  *(int *)(lVar53 + 0x90) = (int)uVar48;
                  lVar53 = *(long *)(param_4 + 0x668) + lVar37;
                  *(int *)(lVar53 + 0x9c) = *(int *)(lVar53 + 0x9c) + 1;
                  local_120[0] = *(undefined4 *)(*(long *)(param_4 + 0x668) + lVar37 + 0x90);
                  uVar48 = (**(code **)(*(long *)(param_4 + 0x6f0) + 0x30))
                                     (param_4 + 0x6f0,local_120);
                  uVar70 = puVar54[4];
                  uVar79 = -(uVar48 >> 0x1f & 1) & 0xffffffc000000000 | (uVar48 & 0xffffffff) << 6;
                  lVar37 = (long)(int)uVar48;
                  puVar14 = (ulong *)(*(long *)(param_4 + 0x790) + uVar79);
                  puVar14[1] = puVar54[5];
                  *puVar14 = uVar70;
                  lVar53 = *(long *)(param_4 + 0x790) + uVar79;
                  *(int *)(lVar53 + 0x10) = (int)puVar54[8];
                  *(undefined4 *)(lVar53 + 0x14) = *(undefined4 *)((long)puVar54 + 0x44);
                  lVar53 = *(long *)(param_4 + 0x790);
                  puVar41 = (undefined4 *)(lVar53 + uVar79 + 0x18);
                  if ((*(byte *)((long)puVar54 + 0x86) & 1) == 0) {
                    *puVar41 = (int)puVar54[8];
                    *(undefined4 *)(lVar53 + lVar37 * 0x40 + 0x1c) =
                         *(undefined4 *)((long)puVar54 + 0x44);
                    local_110 = (undefined *)0xffffffffffffffff;
                    uVar48 = (**(code **)(*(long *)(param_4 + 0x3f0) + 0x30))
                                       ((long *)(param_4 + 0x3f0),&local_118);
                    uVar34 = (uint)uVar48;
                    if ((((int)uVar34 < 0) || (*(uint *)(param_4 + 0x42c) <= uVar34)) ||
                       ((*(ulong *)(*(long *)(param_4 + 0x410) + (ulong)(uVar34 >> 6) * 8) >>
                         (uVar48 & 0x3f) & 1) == 0)) {
LAB_00ac6a1c:
                      iVar33 = (**(code **)(*plVar5 + 0x30))(plVar5,local_1e0);
                      lVar53 = *(long *)(param_4 + 0x668) + (long)iVar33 * 0xb0;
                      puVar41 = (undefined4 *)(lVar53 + 0x84);
                      puVar58 = (undefined4 *)(lVar53 + 0x88);
                    }
                    else {
                      if (*(int *)(*(long *)(param_4 + 0x430) + (long)(int)local_118 * 4) !=
                          local_118._4_4_) goto LAB_00ac6a1c;
                      iVar33 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_118);
                      lVar53 = *(long *)(param_4 + 0x460) + (long)iVar33 * 0x120;
                      puVar41 = (undefined4 *)(lVar53 + 0x30);
                      puVar58 = (undefined4 *)(lVar53 + 0x34);
                    }
                    local_110 = (undefined *)CONCAT44(*puVar58,*puVar41);
                    uVar48 = (**(code **)(*(long *)(param_4 + 0x1e0) + 0x38))
                                       ((long *)(param_4 + 0x1e0),&local_110);
                    uVar34 = (uint)uVar48;
                    if (((-1 < (int)uVar34) && (uVar34 < *(uint *)(param_4 + 0x21c))) &&
                       ((*(ulong *)(*(long *)(param_4 + 0x200) + (ulong)(uVar34 >> 6) * 8) >>
                         (uVar48 & 0x3f) & 1) != 0)) {
                      if (*(int *)(*(long *)(param_4 + 0x220) + (long)(int)local_110 * 4) ==
                          local_110._4_4_) {
                        iVar33 = (**(code **)(*plVar74 + 0x38))(plVar74,&local_110);
                        local_128[0] = *(undefined4 *)
                                        (*(long *)(param_4 + 0x290) + (long)iVar33 * 0x150 +
                                         (ulong)(byte)puVar54[3] * 4 + 0x80);
                        uVar48 = (**(code **)(*plVar3 + 0x30))(plVar3,local_128);
                        uVar34 = (uint)uVar48;
                        if (((-1 < (int)uVar34) && (uVar34 < *(uint *)(param_4 + 0x7fc))) &&
                           ((*(ulong *)(*(long *)(param_4 + 0x7e0) + (ulong)(uVar34 >> 6) * 8) >>
                             (uVar48 & 0x3f) & 1) != 0)) {
                          iVar33 = (**(code **)(*plVar3 + 0x30))(plVar3,local_128);
                          lVar53 = *(long *)(param_4 + 0x790) + lVar37 * 0x40;
                          plVar40 = *(long **)(*(long *)(param_4 + 0x800) + (long)iVar33 * 0x30 +
                                              0x20);
                          local_148 = (long *)(lVar53 + 0x18);
                          local_180 = (undefined8 *****)(lVar53 + 0x20);
                          local_158[0] = auStack_130;
                          local_170 = (byte *)0x2;
                          (**(code **)(*plVar40 + 0x110))(plVar40,&local_148,local_158,&local_180);
                        }
                      }
                    }
                  }
                  else {
                    *puVar41 = (int)puVar54[10];
                    *(undefined4 *)(lVar53 + lVar37 * 0x40 + 0x1c) =
                         *(undefined4 *)((long)puVar54 + 0x54);
                    if ((*(byte *)((long)puVar54 + 0x87) & 1) == 0) {
                    /* try { // try from 00ac7400 to 00ac7403 has its CatchHandler @ 00ac7744 */
                      FUN_010362ac();
LAB_00ac7404:
                    /* try { // try from 00ac7404 to 00ac740f has its CatchHandler @ 00ac7724 */
                    /* WARNING: Subroutine does not return */
                      FUN_006e0d34("map::at:  key not found");
                    }
                    uVar48 = puVar54[0xc];
                    lVar53 = *(long *)(param_4 + 0x790) + lVar37 * 0x40;
                    *(ulong *)(lVar53 + 0x28) = puVar54[0xd];
                    *(ulong *)(lVar53 + 0x20) = uVar48;
                  }
                  pbVar49 = pbStack_f8;
                  if ((0 < iVar32) && ((*(byte *)((long)puVar54 + 0x85) & 1) != 0)) {
                    if ((char)local_100 == '\0') {
                    /* try { // try from 00ac7410 to 00ac741f has its CatchHandler @ 00ac7744 */
                      FUN_0191138c(&local_110,
                                   "Attempted to access the value of an uninitialized optional object."
                                  );
                      local_110 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00ac7430 to 00ac7437 has its CatchHandler @ 00ac76cc */
                      FUN_006be334(&local_110);
LAB_00ac7438:
                    /* try { // try from 00ac7438 to 00ac7453 has its CatchHandler @ 00ac76c8 */
                    /* WARNING: Subroutine does not return */
                      FUN_0069f0f8(0,"Fatal error","No slots in VegaMap for new descriptors.",0x28);
                    }
                    uVar48 = (ulong)*(ushort *)((long)puVar54 + 0x4e);
                    local_108 = *(undefined1 *)((long)puVar54 + 0x4c);
                    pbVar73 = pbStack_f8 + uVar48 * 0x20;
                    local_110 = (undefined *)
                                (ulong)CONCAT24(*(undefined2 *)(pbVar73 + 0x1a),
                                                (uint)*(ushort *)(pbVar73 + 0x18));
                    FUN_00acc4e4(auStack_130,local_120,param_4,&local_110);
                    if ((*pbVar73 & 1) == 0) {
                      pbVar49 = pbVar73 + 1;
                      uVar79 = (ulong)(*pbVar73 >> 1);
                    }
                    else {
                      uVar79 = *(ulong *)(pbVar49 + uVar48 * 0x20 + 8);
                      pbVar49 = *(byte **)(pbVar49 + uVar48 * 0x20 + 0x10);
                    }
                    uVar48 = (**(code **)(*(long *)(param_4 + 0x540) + 0x30))
                                       ((long *)(param_4 + 0x540),auStack_130);
                    if (uVar79 != 0) {
                      lVar53 = *(long *)(param_4 + 0x5d0);
                      lVar37 = (long)*(int *)(param_4 + 0x5ec) * (uVar48 & 0x1f);
                      lVar47 = ((long)(uVar48 << 0x20) >> 0x25) * (long)*(short *)(param_4 + 0x5cc);
                      pbVar71 = (byte *)(lVar53 + lVar37 + lVar47);
                      pbVar73 = pbVar49;
                      if ((7 < uVar79) &&
                         ((pbVar49 + uVar79 <= pbVar71 ||
                          ((byte *)(lVar53 + uVar79 + lVar47 + lVar37) <= pbVar49)))) {
                        if (uVar79 < 0x20) {
                          uVar70 = 0;
                        }
                        else {
                          uVar70 = uVar79 & 0xffffffffffffffe0;
                          pbVar73 = pbVar49 + 0x10;
                          puVar81 = (undefined8 *)(lVar53 + lVar47 + lVar37 + 0x10);
                          uVar48 = uVar70;
                          do {
                            pbVar86 = pbVar73 + -8;
                            uVar90 = *(undefined8 *)(pbVar73 + -0x10);
                            uVar93 = *(undefined8 *)(pbVar73 + 8);
                            uVar92 = *(undefined8 *)pbVar73;
                            pbVar73 = pbVar73 + 0x20;
                            uVar48 = uVar48 - 0x20;
                            puVar81[-1] = *(undefined8 *)pbVar86;
                            puVar81[-2] = uVar90;
                            puVar81[1] = uVar93;
                            *puVar81 = uVar92;
                            puVar81 = puVar81 + 4;
                          } while (uVar48 != 0);
                          if (uVar79 == uVar70) goto LAB_00ac6760;
                          if ((uVar79 & 0x18) == 0) {
                            pbVar73 = pbVar49 + uVar70;
                            pbVar71 = pbVar71 + uVar70;
                            goto LAB_00ac6c84;
                          }
                        }
                        uVar48 = uVar79 & 0xfffffffffffffff8;
                        lVar55 = uVar70 - uVar48;
                        puVar81 = (undefined8 *)(lVar53 + uVar70 + lVar47 + lVar37);
                        pbVar73 = pbVar49 + uVar70;
                        do {
                          lVar55 = lVar55 + 8;
                          *puVar81 = *(undefined8 *)pbVar73;
                          puVar81 = puVar81 + 1;
                          pbVar73 = pbVar73 + 8;
                        } while (lVar55 != 0);
                        pbVar71 = pbVar71 + uVar48;
                        pbVar73 = pbVar49 + uVar48;
                        if (uVar79 == uVar48) goto LAB_00ac6760;
                      }
LAB_00ac6c84:
                      do {
                        pbVar86 = pbVar73 + 1;
                        *pbVar71 = *pbVar73;
                        pbVar71 = pbVar71 + 1;
                        pbVar73 = pbVar86;
                      } while (pbVar49 + uVar79 != pbVar86);
                    }
                  }
                }
                else {
                  pppppppuVar80 = &local_198;
                  pppppppuVar83 = local_198;
                  if (local_198 != (undefined8 *******)0x0) {
                    do {
                      pppppppuVar46 = pppppppuVar83;
                      pppppppuVar85 = pppppppuVar80;
                      bVar26 = pppppppuVar46[5] < ppppppuVar10;
                      if (pppppppuVar46[4] != ppppppuVar8) {
                        bVar26 = pppppppuVar46[4] < ppppppuVar8;
                      }
                      lVar53 = 8;
                      if (!bVar26) {
                        lVar53 = 0;
                      }
                      pppppppuVar80 = pppppppuVar85;
                      if (!bVar26) {
                        pppppppuVar80 = pppppppuVar46;
                      }
                      pppppppuVar83 = *(undefined8 ********)((long)pppppppuVar46 + lVar53);
                    } while (*(undefined8 ********)((long)pppppppuVar46 + lVar53) !=
                             (undefined8 *******)0x0);
                    if ((undefined8 ********)pppppppuVar80 != &local_198) {
                      pppppppuVar80 = pppppppuVar85;
                      if (!bVar26) {
                        pppppppuVar80 = pppppppuVar46;
                      }
                      bVar27 = ppppppuVar10 < pppppppuVar80[5];
                      if (ppppppuVar8 != pppppppuVar80[4]) {
                        bVar27 = ppppppuVar8 < pppppppuVar80[4];
                      }
                      if (!bVar27) {
                        if (!bVar26) {
                          pppppppuVar85 = pppppppuVar46;
                        }
                        local_118 = pppppppuVar85[6];
                        goto LAB_00ac6788;
                      }
                    }
                  }
                  local_210 = local_210 + 1;
                }
LAB_00ac6760:
                puVar54 = puVar54 + 0x12;
              } while (puVar54 != puVar9);
            }
            pbVar49 = pbStack_f8;
            if (((char)local_100 != '\0') && (pbVar73 = (byte *)local_f0, pbStack_f8 != (byte *)0x0)
               ) {
              while (pbVar71 = pbVar73, pbVar71 != pbVar49) {
                pbVar73 = pbVar71 + -0x20;
                if ((*pbVar73 & 1) != 0) {
                  free(*(void **)(pbVar71 + -0x10));
                }
              }
              local_f0 = (undefined8 ****)pbVar49;
              free(pbStack_f8);
            }
            lVar53 = param_1[6];
            local_230 = local_230 + 1;
            uVar48 = (param_1[7] - lVar53 >> 3) * 0x14c1bacf914c1bad;
            iVar29 = local_210 + iVar29;
          } while (local_230 <= uVar48 && uVar48 - local_230 != 0);
        }
                    /* try { // try from 00ac6d14 to 00ac6d3f has its CatchHandler @ 00ac7600 */
        if (((PTR_DAT_0199c0e0[0x10] & 1) != 0) &&
           (uVar48 = FUN_00af9754((float)*(double *)(PTR_DAT_0199c0e8 + 0x10),param_4),
           (uVar48 & 1) != 0)) {
          FUN_00af9874((float)*(double *)(PTR_DAT_0199c0f0 + 0x10),param_4,0x23);
        }
        pbStack_f8 = (byte *)0x0;
        local_100 = (undefined8 *****)0x0;
        uStack_e8 = 0;
        local_f0 = (undefined8 ****)0x0;
        local_e0 = (long *)CONCAT44(local_e0._4_4_,0x3f800000);
        local_180 = local_188;
                    /* try { // try from 00ac6d60 to 00ac6d6b has its CatchHandler @ 00ac7614 */
        iVar30 = (**(code **)(*plVar74 + 0x38))(plVar74,&local_180);
        puVar87 = PTR_PTR_0199c0c8;
        puVar20 = PTR_DAT_01999788;
        puVar82 = (uint *)(*(long *)(param_4 + 0x290) + (long)iVar30 * 0x150 + 0xa4);
        if (((*PTR_DAT_01999780 & 1) == 0) && (iVar30 = FUN_0192134c(PTR_DAT_01999780), iVar30 != 0)
           ) {
          *(uint *)puVar20 = *(uint *)puVar20 | 0x7fffffff;
          FUN_01921464(PTR_DAT_01999780);
        }
        puVar22 = PTR_DAT_0199ad30;
        puVar21 = PTR_DAT_0199ad28;
        uVar34 = *puVar82;
        if (((*(uint *)puVar20 ^ uVar34) & 0x7fffffff) != 0) {
          plVar40 = (long *)(param_4 + 0x6f0);
          do {
            local_148 = (long *)(CONCAT44(local_148._4_4_,uVar34) & 0xffffffff7fffffff);
                    /* try { // try from 00ac6e0c to 00ac6e17 has its CatchHandler @ 00ac76a0 */
            iVar30 = (**(code **)(*(long *)(param_4 + 0x5f0) + 0x38))
                               ((long *)(param_4 + 0x5f0),&local_148);
            lVar53 = *(long *)(param_4 + 0x668);
            if (((*puVar21 & 1) == 0) && (iVar35 = FUN_0192134c(puVar21), iVar35 != 0)) {
              *(undefined4 *)puVar22 = 0xffffffff;
              FUN_01921464(puVar21);
            }
            puVar87 = PTR_PTR_0199c0c8;
            piVar76 = (int *)(lVar53 + (long)iVar30 * 0xb0 + 0x90);
            iVar30 = *piVar76;
            if (iVar30 != *(int *)puVar22) {
              do {
                local_110 = (undefined *)CONCAT44(local_110._4_4_,iVar30);
                    /* try { // try from 00ac6e74 to 00ac6e7f has its CatchHandler @ 00ac7754 */
                iVar30 = (**(code **)(*plVar40 + 0x38))(plVar40,&local_110);
                if (*(int *)(*(long *)(param_4 + 0x790) + (long)iVar30 * 0x40 + 0x34) != -1) {
                    /* try { // try from 00ac6ea0 to 00ac6ed3 has its CatchHandler @ 00ac775c */
                  iVar30 = (**(code **)(*plVar40 + 0x38))(plVar40,&local_110);
                  local_180 = (undefined8 *****)
                              (*(long *)(param_4 + 0x790) + (long)iVar30 * 0x40 + 0x34);
                  lVar53 = FUN_00acecc4(&local_100,local_180,&DAT_0044d144,&local_180,local_158);
                  *(int *)(lVar53 + 0x18) = *(int *)(lVar53 + 0x18) + 1;
                }
                piVar76 = (int *)(*(long *)(param_4 + 0x730) + (long)*piVar76 * 4);
                iVar30 = *piVar76;
              } while (iVar30 != *(int *)puVar22);
            }
            puVar82 = (uint *)(*(long *)(param_4 + 0x648) + ((ulong)*puVar82 & 0x1fffff) * 4);
            uVar34 = *puVar82;
          } while (((*(uint *)puVar20 ^ uVar34) & 0x7fffffff) != 0);
        }
                    /* try { // try from 00ac6f10 to 00ac6f1b has its CatchHandler @ 00ac7610 */
        iVar30 = (**(code **)(*plVar74 + 0x30))(plVar74,&local_188);
        puVar20 = PTR_DAT_0199c100;
        lVar53 = *(long *)(param_4 + 0x290) + (long)iVar30 * 0x150;
        iVar30 = *(int *)(lVar53 + 0x110);
        plVar74 = (long *)(lVar53 + 0x110);
        if (((*PTR_DAT_0199c0f8 & 1) == 0) && (iVar35 = FUN_0192134c(PTR_DAT_0199c0f8), iVar35 != 0)
           ) {
          *(undefined8 *)puVar20 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199c0f8);
        }
        iVar35 = 0;
LAB_00ac6fa8:
        iVar32 = iVar30;
        iVar30 = (int)*plVar74;
        pbVar49 = (byte *)(long)iVar30;
        if ((iVar30 == *(int *)puVar20) && (*(int *)((long)plVar74 + 4) == *(int *)(puVar20 + 4))) {
          pppppuVar89 = local_100;
          ppppuVar75 = local_f0;
          if (((puVar87[0x10] & 0xe) != 0) && ((0 < iVar29 || (0 < iVar35)))) {
                    /* try { // try from 00ac72ec to 00ac72f3 has its CatchHandler @ 00ac75ec */
            FUN_0071614c(&local_180,*(long *)(param_4 + 0x360) + lVar43 * 0xc0);
                    /* try { // try from 00ac72f4 to 00ac730b has its CatchHandler @ 00ac75e8 */
            FUN_01911fec(&local_148,&local_180,0,8,&local_180);
            if (((ulong)local_180 & 1) != 0) {
              free(local_170);
            }
            uVar48 = (ulong)local_148 >> 1 & 0x7f;
            pvVar16 = (void *)((ulong)&local_148 | 1);
            if (((ulong)local_148 & 1) != 0) {
              uVar48 = local_140;
              pvVar16 = local_138;
            }
                    /* try { // try from 00ac734c to 00ac7377 has its CatchHandler @ 00ac75e4 */
            FUN_00acf6d4(PTR_PTR_0199c0c8,2,
                         "{} for L1 {}: skips {} residuals and removes {} energyEdges",0x3b,
                         "loadAndInsertBAUnit",0x13,pvVar16,uVar48,(long)iVar29,(long)iVar35);
            pppppuVar89 = local_100;
            ppppuVar75 = local_f0;
            if (((ulong)local_148 & 1) != 0) {
              free(local_138);
              pppppuVar89 = local_100;
              ppppuVar75 = local_f0;
            }
          }
          while (ppppuVar75 != (undefined8 ****)0x0) {
            ppppuVar45 = (undefined8 ****)*ppppuVar75;
            local_100 = pppppuVar89;
            free(ppppuVar75);
            pppppuVar89 = local_100;
            ppppuVar75 = ppppuVar45;
          }
          local_100 = (undefined8 *****)0x0;
          if (pppppuVar89 != (undefined8 *****)0x0) {
            free(pppppuVar89);
          }
          goto LAB_00ac53b0;
        }
        if (pbStack_f8 != (byte *)0x0) {
          uVar90 = CONCAT17(POPCOUNT((char)((ulong)pbStack_f8 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)pbStack_f8 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)pbStack_f8 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)pbStack_f8 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)pbStack_f8 >>
                                                                               0x18)),
                                                                CONCAT12(POPCOUNT((char)((ulong)
                                                  pbStack_f8 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)pbStack_f8 >> 8)),
                                                           POPCOUNT((char)pbStack_f8))))))));
          uVar88 = NEON_uaddlv(uVar90,1);
          uVar48 = CONCAT62((int6)((ulong)uVar90 >> 0x10),uVar88) & 0xffffffff;
          if (uVar48 < 2) {
            pbVar73 = (byte *)((ulong)(pbStack_f8 + -1) & (ulong)pbVar49);
          }
          else {
            pbVar73 = pbVar49;
            if (pbStack_f8 <= pbVar49) {
              uVar79 = 0;
              if (pbStack_f8 != (byte *)0x0) {
                uVar79 = (ulong)pbVar49 / (ulong)pbStack_f8;
              }
              pbVar73 = pbVar49 + -(uVar79 * (long)pbStack_f8);
            }
          }
          if ((local_100[(long)pbVar73] != (undefined8 ****)0x0) &&
             (ppuVar68 = *local_100[(long)pbVar73], ppuVar68 != (undefined8 **)0x0)) {
            if (uVar48 < 2) {
              do {
                if ((byte *)ppuVar68[1] == pbVar49) {
                  if ((*(int *)(ppuVar68 + 2) == iVar30) &&
                     (*(int *)((long)ppuVar68 + 0x14) == *(int *)((long)plVar74 + 4)))
                  goto LAB_00ac70b8;
                }
                else if ((byte *)((ulong)ppuVar68[1] & (ulong)(pbStack_f8 + -1)) != pbVar73) break;
                ppuVar68 = (undefined8 **)*ppuVar68;
              } while (ppuVar68 != (undefined8 **)0x0);
            }
            else {
              do {
                pbVar71 = (byte *)ppuVar68[1];
                if (pbVar71 == pbVar49) {
                  if ((*(int *)(ppuVar68 + 2) == iVar30) &&
                     (*(int *)((long)ppuVar68 + 0x14) == *(int *)((long)plVar74 + 4)))
                  goto LAB_00ac70b8;
                }
                else {
                  if (pbStack_f8 <= pbVar71) {
                    uVar48 = 0;
                    if (pbStack_f8 != (byte *)0x0) {
                      uVar48 = (ulong)pbVar71 / (ulong)pbStack_f8;
                    }
                    pbVar71 = pbVar71 + -(uVar48 * (long)pbStack_f8);
                  }
                  if (pbVar71 != pbVar73) break;
                }
                ppuVar68 = (undefined8 **)*ppuVar68;
              } while (ppuVar68 != (undefined8 **)0x0);
            }
          }
        }
        goto LAB_00ac71dc;
      }
      pbStack_f8 = (byte *)0x0;
      uStack_e8 = 0;
      local_100 = (undefined8 *****)ppppuVar45;
      local_f0 = ppppuVar75;
      FUN_018808a0(&local_180,"non-matching size of allPatches {} and allIndirectPoints {}",0x3b,
                   0x44,&local_100);
    }
    else {
      pbStack_f8 = (byte *)0x0;
      uStack_e8 = 0;
      local_100 = (undefined8 *****)ppppuVar75;
      local_f0 = ppppuVar45;
      FUN_018808a0(&local_180,"non-matching size of allIndirectPoints {} and allResiduals",0x3a,0x44
                   ,&local_100);
    }
  }
  else {
    pbStack_f8 = (byte *)0x0;
    uStack_e8 = 0;
                    /* try { // try from 00ac51dc to 00ac52bb has its CatchHandler @ 00ac7654 */
    local_100 = (undefined8 *****)ppppuVar45;
    local_f0 = ppppuVar75;
    FUN_018808a0(&local_180,"non-matching size of allRigUids {} and allRigImages {}",0x36,0x44,
                 &local_100);
  }
  if (((ulong)local_1d0 & 1) != 0) {
    free(local_1c0);
  }
  pbStack_1c8 = pbStack_178;
  local_1d0 = local_180;
  local_1c0 = local_170;
  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
    if (((DAT_019c0a68 & 1) == 0) && (iVar29 = FUN_0192134c(&DAT_019c0a68), iVar29 != 0)) {
      DAT_019c0bb8 = _UNK_0040ef08;
      DAT_019c0bb0 = _DAT_0040ef00;
      DAT_019c0bc0 = 0;
      FUN_01921464(&DAT_019c0a68);
    }
    lVar53 = FUN_018f5418();
    lVar43 = DAT_019c0bb0;
    if ((lVar53 < DAT_019c0bb0) ||
       (lVar53 = FUN_0192a4f0(DAT_019c0bb0,DAT_019c0bb8 + lVar53), lVar53 != lVar43)) {
      FUN_0192a790(1,&DAT_019c0bc0);
    }
    else {
      uVar31 = FUN_0192a640(0,&DAT_019c0bc0);
                    /* try { // try from 00ac5368 to 00ac5393 has its CatchHandler @ 00ac7604 */
      FUN_00845964(PTR_PTR_01997190,1,"{}: {}verifyBaUnitSelfConsistency failed: {}",0x2c,
                   "perception.mapper.vega_map_loader",0x21,uVar31);
    }
  }
                    /* try { // try from 00ac53a8 to 00ac5463 has its CatchHandler @ 00ac7654 */
  uVar48 = FUN_018047fc();
  if ((uVar48 & 1) != 0) {
    pbVar49 = (byte *)((ulong)local_1d0 >> 1 & 0x7f);
    pbVar73 = (byte *)((ulong)&local_1d0 | 1);
    if (((ulong)local_1d0 & 1) != 0) {
      pbVar49 = pbStack_1c8;
      pbVar73 = local_1c0;
    }
                    /* try { // try from 00ac749c to 00ac74b7 has its CatchHandler @ 00ac7648 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","verifyBaUnitSelfConsistency failed: {}",0x26,pbVar73,pbVar49);
  }
LAB_00ac53b0:
  if (((ulong)local_1d0 & 1) != 0) {
    free(local_1c0);
  }
  FUN_0068cfac(&local_1b8,local_1b0);
  FUN_0068cfac(&local_1a0,local_198);
  if (*(long *)(lVar15 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00ac60e4:
  if (plVar64 == (long *)0x0) goto LAB_00ac7404;
  bVar28 = *(byte *)(plVar64 + 8) & 1;
  bVar59 = *pbVar49;
  if ((*(byte *)(plVar64 + 8) & 1) == 0) {
LAB_00ac5f60:
    if ((bVar59 & 1) != 0) goto LAB_00ac60fc;
                    /* try { // try from 00ac5f70 to 00ac5f7b has its CatchHandler @ 00ac7640 */
    iVar32 = (**(code **)(*plVar36 + 0x30))(plVar36,local_158);
    if (*(long *)(param_4 + 0x180) != *(long *)(param_4 + 0x188)) {
      uVar48 = *(ulong *)(param_4 + 0x1c8);
      if (uVar48 != 0) {
        uVar48 = *(ulong *)(*(long *)(param_4 + 0x1b0) +
                           ((ulong)(long)iVar32 >> 3 & 0x1ffffffffffffff8)) >>
                 ((long)iVar32 & 0x3fU) & 1;
      }
      psVar6 = (short *)(*(long *)(param_4 + 0x198) + uVar48 * 8);
      if ((((psVar6[3] == 1) && ((ushort)psVar6[2] < 10)) &&
          ((1 << (ulong)((ushort)psVar6[2] & 0x1f) & 0x310U) != 0)) && (*psVar6 == 0)) {
                    /* try { // try from 00ac638c to 00ac6397 has its CatchHandler @ 00ac75f8 */
        iVar33 = (**(code **)(*plVar36 + 0x30))(plVar36,local_158);
        iVar32 = 0;
        *(short *)(*(long *)(param_4 + 0x150) + (long)iVar33 * 2) = sVar12;
        goto LAB_00ac635c;
      }
    }
    if ((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) {
      if (((DAT_019c0a10 & 1) == 0) && (iVar32 = FUN_0192134c(&DAT_019c0a10), iVar32 != 0)) {
        DAT_019c0b00 = 0;
        DAT_019c0af8 = lVar19;
        DAT_019c0af0 = lVar18;
        FUN_01921464();
      }
      lVar38 = FUN_018f5418();
      lVar23 = DAT_019c0af0;
      if ((DAT_019c0af0 <= lVar38) &&
         (lVar38 = FUN_0192a4f0(DAT_019c0af0,DAT_019c0af8 + lVar38), lVar38 == lVar23)) {
        uVar31 = FUN_0192a640(0,&DAT_019c0b00);
                    /* try { // try from 00ac6080 to 00ac609b has its CatchHandler @ 00ac75f4 */
        FUN_006bebd8(PTR_PTR_0199c0c8,2,
                     "{}No visual word type stored in map, ignoring the stored words. BIVF loading will be much more slower for this first run."
                     ,0x79,uVar31);
        iVar32 = 0;
        goto LAB_00ac635c;
      }
      puVar41 = &DAT_019c0b00;
LAB_00ac6354:
      FUN_0192a790(1,puVar41);
    }
  }
  else {
LAB_00ac60fc:
    if (bVar28 == 0) {
      if ((bVar59 & 1) == 0) {
                    /* try { // try from 00ac74ec to 00ac74ef has its CatchHandler @ 00ac7630 */
        FUN_010362ac();
LAB_00ac74f0:
                    /* try { // try from 00ac74f0 to 00ac74f3 has its CatchHandler @ 00ac772c */
        FUN_010362ac();
LAB_00ac74f4:
        iVar29 = FUN_0192134c(PTR_DAT_0199ab28);
        if (iVar29 != 0) {
          *(undefined8 *)PTR_DAT_0199ab30 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199ab28);
        }
        goto LAB_00ac54ec;
      }
                    /* try { // try from 00ac6138 to 00ac613f has its CatchHandler @ 00ac7634 */
      uVar90 = FUN_00c3a818(lVar57 + 0xd0);
    }
    else {
      while( true ) {
        while( true ) {
          if (plVar50 == (long *)0x0) goto LAB_00ac73f4;
          if ((int)plVar50[4] <= (int)local_110) break;
          plVar50 = (long *)*plVar50;
        }
        if ((int)local_110 <= (int)plVar50[4]) break;
        plVar50 = (long *)plVar50[1];
      }
      if (plVar50 == (long *)0x0) {
LAB_00ac73f4:
                    /* try { // try from 00ac73f4 to 00ac73ff has its CatchHandler @ 00ac772c */
                    /* WARNING: Subroutine does not return */
        FUN_006e0d34("map::at:  key not found");
      }
      if ((*(byte *)(plVar50 + 8) & 1) == 0) goto LAB_00ac74f0;
                    /* try { // try from 00ac6154 to 00ac6157 has its CatchHandler @ 00ac762c */
      uVar90 = FUN_00c3a818(plVar50 + 5);
    }
                    /* try { // try from 00ac6168 to 00ac6173 has its CatchHandler @ 00ac7644 */
    iVar32 = (**(code **)(*plVar36 + 0x30))(plVar36,local_158);
    if (*(long *)(param_4 + 0x180) == *(long *)(param_4 + 0x188)) {
      sVar60 = 0;
      sVar11 = 0;
      sVar51 = 0;
      if ((uint)uVar90 >> 0x10 == 0) goto LAB_00ac61fc;
    }
    else {
      uVar48 = *(ulong *)(param_4 + 0x1c8);
      if (uVar48 != 0) {
        uVar48 = *(ulong *)(*(long *)(param_4 + 0x1b0) +
                           ((ulong)(long)iVar32 >> 3 & 0x1ffffffffffffff8)) >>
                 ((long)iVar32 & 0x3fU) & 1;
      }
      psVar6 = (short *)(*(long *)(param_4 + 0x198) + uVar48 * 8);
      sVar51 = psVar6[3];
      sVar11 = psVar6[2];
      sVar60 = *psVar6;
      if ((uint)(ushort)psVar6[1] == (uint)uVar90 >> 0x10) {
LAB_00ac61fc:
        if (((sVar60 == (short)uVar90) && (sVar11 == (short)((ulong)uVar90 >> 0x20))) &&
           ((short)((ulong)uVar90 >> 0x30) == sVar51)) {
                    /* try { // try from 00ac6240 to 00ac624b has its CatchHandler @ 00ac7628 */
          iVar33 = (**(code **)(*plVar36 + 0x30))(plVar36,local_158);
          iVar32 = 0;
          *(short *)(*(long *)(param_4 + 0x150) + (long)iVar33 * 2) = sVar12;
          goto LAB_00ac635c;
        }
      }
    }
    if ((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) {
      if (((DAT_019c0a18 & 1) == 0) && (iVar32 = FUN_0192134c(&DAT_019c0a18), iVar32 != 0)) {
        DAT_019c0b20 = 0;
        DAT_019c0b18 = lVar19;
        DAT_019c0b10 = lVar18;
        FUN_01921464();
      }
      lVar38 = FUN_018f5418();
      lVar23 = DAT_019c0b10;
      if ((lVar38 < DAT_019c0b10) ||
         (lVar38 = FUN_0192a4f0(DAT_019c0b10,DAT_019c0b18 + lVar38), lVar38 != lVar23)) {
        puVar41 = &DAT_019c0b20;
        goto LAB_00ac6354;
      }
      uVar31 = FUN_0192a640(0,&DAT_019c0b20);
                    /* try { // try from 00ac62e0 to 00ac62eb has its CatchHandler @ 00ac75fc */
      iVar32 = (**(code **)(*plVar36 + 0x30))(plVar36,local_158);
      if (*(long *)(param_4 + 0x180) == *(long *)(param_4 + 0x188)) {
        uVar67 = 0;
        uVar48 = 0;
        uVar65 = 0;
        uVar70 = 0;
      }
      else {
        uVar48 = *(ulong *)(param_4 + 0x1c8);
        if (uVar48 != 0) {
          uVar48 = *(ulong *)(*(long *)(param_4 + 0x1b0) +
                             ((ulong)(long)iVar32 >> 3 & 0x1ffffffffffffff8)) >>
                   ((long)iVar32 & 0x3fU) & 1;
        }
        puVar7 = (ushort *)(*(long *)(param_4 + 0x198) + uVar48 * 8);
        uVar48 = (ulong)*puVar7;
        uVar70 = (ulong)puVar7[3] << 0x30;
        uVar65 = (ulong)puVar7[2] << 0x20;
        uVar67 = (ulong)puVar7[1] << 0x10;
      }
                    /* try { // try from 00ac63c8 to 00ac63e7 has its CatchHandler @ 00ac75fc */
      FUN_00acc3bc(PTR_PTR_0199c0c8,2,
                   "{}Visual words stored in map ({}) do not match the current word extraction method ({}). BIVF loading will be much more slower for this first run."
                   ,0x91,uVar31,uVar90,uVar48 | uVar67 | uVar65 | uVar70);
    }
  }
LAB_00ac6358:
  iVar32 = 0;
LAB_00ac635c:
  uVar84 = uVar13 + 1;
LAB_00ac6360:
                    /* try { // try from 00ac6360 to 00ac6367 has its CatchHandler @ 00ac7728 */
  FUN_00f1ef24(&local_180);
  bVar26 = true;
  if ((iVar32 != 6) && (iVar32 != 0)) goto LAB_00ac6530;
LAB_00ac5b74:
  pppppppuVar80 = (undefined8 *******)((long)pppppppuVar80 + 1);
  if (pppppppuVar80 == (undefined8 *******)(ulong)uVar34) goto LAB_00ac6530;
  goto LAB_00ac5b84;
LAB_00ac70b8:
  uVar34 = *(uint *)(ppuVar68 + 3);
  if (uVar34 == 0xffffffff) {
LAB_00ac71dc:
    if ((puVar87[0x10] & 0xe) != 0) {
                    /* try { // try from 00ac71f4 to 00ac7213 has its CatchHandler @ 00ac7720 */
      iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar74);
      FUN_0071614c(&local_180,*(long *)(param_4 + 0x460) + (long)iVar30 * 0x120);
                    /* try { // try from 00ac7214 to 00ac722b has its CatchHandler @ 00ac76dc */
      FUN_01911fec(&local_148,&local_180,0,8,&local_180);
      if (((ulong)local_180 & 1) != 0) {
        free(local_170);
      }
      local_180 = (undefined8 *****)*plVar74;
      uVar48 = (ulong)local_148 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&local_148 | 1);
      if (((ulong)local_148 & 1) != 0) {
        uVar48 = local_140;
        pvVar16 = local_138;
      }
                    /* try { // try from 00ac7260 to 00ac7277 has its CatchHandler @ 00ac76f4 */
      FUN_00acef38(puVar87,2,
                   "Delete energy edge {} -> tgtKrUid {} which no longer has supporting residuals!",
                   0x4e,&local_180,pvVar16,uVar48);
      if (((ulong)local_148 & 1) != 0) {
        free(local_138);
      }
    }
                    /* try { // try from 00ac7288 to 00ac7297 has its CatchHandler @ 00ac771c */
    FUN_00cbd394(param_4,&local_188,plVar74);
    iVar35 = iVar35 + 1;
    iVar30 = (int)*plVar74;
  }
  else {
                    /* try { // try from 00ac70d0 to 00ac70db has its CatchHandler @ 00ac7638 */
    iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar74);
    if (uVar34 != *(ushort *)(*(long *)(param_4 + 0x460) + (long)iVar30 * 0x120 + 0x114)) {
      if ((PTR_PTR_0199c0c8[0x10] & 0xe) != 0) {
                    /* try { // try from 00ac7114 to 00ac7133 has its CatchHandler @ 00ac7624 */
        iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar74);
        FUN_0071614c(&local_180,*(long *)(param_4 + 0x460) + (long)iVar30 * 0x120);
                    /* try { // try from 00ac7134 to 00ac714b has its CatchHandler @ 00ac7608 */
        FUN_01911fec(&local_148,&local_180,0,8,&local_180);
        if (((ulong)local_180 & 1) != 0) {
          free(local_170);
        }
                    /* try { // try from 00ac7168 to 00ac71c7 has its CatchHandler @ 00ac7620 */
        iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar74);
        local_180 = (undefined8 *****)*plVar74;
        uVar48 = (ulong)local_148 >> 1 & 0x7f;
        pvVar16 = (void *)((ulong)&local_148 | 1);
        if (((ulong)local_148 & 1) != 0) {
          uVar48 = local_140;
          pvVar16 = local_138;
        }
        FUN_00acf5ac(PTR_PTR_0199c0c8,2,
                     "Correct mismatching energyEdge {} -> tgtKrUid {} supporting residuals # = {} -> {}"
                     ,0x52,&local_180,pvVar16,uVar48,
                     *(undefined2 *)(*(long *)(param_4 + 0x460) + (long)iVar30 * 0x120 + 0x114),
                     (long)(int)uVar34);
        if (((ulong)local_148 & 1) != 0) {
          free(local_138);
        }
      }
                    /* try { // try from 00ac6f78 to 00ac6f83 has its CatchHandler @ 00ac761c */
      iVar30 = (**(code **)(*plVar2 + 0x30))(plVar2,plVar74);
      *(short *)(*(long *)(param_4 + 0x460) + (long)iVar30 * 0x120 + 0x114) = (short)uVar34;
    }
    iVar30 = (int)*plVar74;
    puVar87 = PTR_PTR_0199c0c8;
  }
  if (iVar30 == iVar32) {
    plVar74 = (long *)(*(long *)(param_4 + 0x448) + (long)iVar32 * 8);
    iVar30 = (int)*plVar74;
  }
  goto LAB_00ac6fa8;
}


// ==== 00b35014  FUN_00b35014  size=6276

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b35014(ulong *param_1,undefined8 param_2,long param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ushort *puVar6;
  ulong *puVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  short sVar10;
  long lVar11;
  bool bVar12;
  char *pcVar13;
  byte *pbVar14;
  void *pvVar15;
  undefined *puVar16;
  byte *pbVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  void *pvVar24;
  int *piVar25;
  undefined2 *puVar26;
  undefined8 *puVar27;
  long *plVar28;
  undefined8 ******ppppppuVar29;
  long lVar30;
  int *piVar31;
  undefined2 *puVar32;
  undefined1 *puVar33;
  ulong uVar34;
  undefined8 *******pppppppuVar35;
  int *piVar36;
  int *piVar37;
  undefined2 *puVar38;
  undefined2 *puVar39;
  undefined8 *******pppppppuVar40;
  undefined8 *puVar41;
  uint *puVar42;
  ulong uVar43;
  long lVar44;
  ulong uVar45;
  long lVar46;
  undefined8 *******pppppppuVar47;
  undefined1 *puVar48;
  undefined8 *puVar49;
  long lVar50;
  undefined8 *puVar51;
  long lVar52;
  long lVar53;
  undefined8 *******pppppppuVar54;
  void *pvVar55;
  undefined8 ******ppppppuVar56;
  byte *pbVar57;
  ulong uVar58;
  int *piVar59;
  long lVar60;
  ulong uVar61;
  uint *puVar62;
  long lVar63;
  size_t sVar64;
  void *pvVar65;
  undefined8 *****pppppuVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 local_308;
  byte *local_300;
  undefined8 local_2f8;
  undefined1 local_2f0;
  void *local_2e8;
  void *local_2e0;
  undefined8 local_2d8;
  undefined1 local_2d0;
  uint local_2c8 [2];
  undefined8 *******local_2c0;
  undefined8 *******local_2b8;
  long local_2b0;
  int local_2a8;
  int local_2a4;
  undefined8 local_2a0;
  int local_298 [2];
  byte *local_290;
  byte *local_288;
  byte *local_280;
  undefined1 local_278;
  void *local_270;
  void *local_268;
  void *local_260;
  undefined1 local_258;
  char *local_250;
  char *local_248;
  undefined7 local_240;
  undefined1 uStack_239;
  byte local_238;
  undefined1 uStack_237;
  undefined2 local_236;
  uint uStack_234;
  undefined8 local_230;
  undefined8 ******ppppppuStack_228;
  undefined8 ******local_220;
  undefined1 local_218;
  undefined7 uStack_217;
  void *local_210;
  void *pvStack_208;
  uint local_200;
  undefined8 local_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined1 local_1e4;
  undefined2 local_1e2;
  ulong local_1e0;
  uint local_1d8;
  undefined1 local_1d4;
  ulong local_1d0;
  void *pvStack_1c8;
  void *local_1c0;
  undefined1 uStack_1b8;
  ulong local_1b0;
  undefined1 local_1a0;
  int local_198;
  byte local_190;
  void *pvStack_188;
  void *local_180;
  undefined2 *local_178;
  undefined2 *local_170;
  undefined2 *local_168;
  long *local_148;
  undefined8 *******local_140;
  long local_138;
  int *local_130;
  int *local_128;
  int *local_120;
  undefined1 local_118;
  byte local_10f;
  byte local_10e;
  byte local_109;
  undefined2 local_100;
  undefined6 uStack_fe;
  void *pvStack_f8;
  void *local_f0;
  undefined1 local_e8;
  byte *local_e0;
  byte *local_d8;
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  iVar20 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))(param_3 + 0x2b0,param_2);
  FUN_00ecf740(param_1);
  piVar59 = (int *)(*(long *)(param_3 + 0x360) + (long)iVar20 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar21 = FUN_0192134c(PTR_DAT_0199a7f0), iVar21 != 0)) {
    *(undefined8 *)PTR_DAT_0199a7d8 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  pvVar15 = _UNK_00415c78;
  uVar58 = _DAT_00415c70;
  plVar2 = (long *)(param_3 + 0x5f0);
  plVar3 = (long *)(param_3 + 0x540);
  puVar49 = (undefined8 *)((ulong)&local_230 | 8);
  plVar4 = (long *)(param_3 + 0x1e0);
  plVar5 = (long *)(param_3 + 0xc0);
  do {
    if ((*piVar59 == *(int *)PTR_DAT_0199a7d8) && (piVar59[1] == *(int *)(PTR_DAT_0199a7d8 + 4))) {
      puVar49 = (undefined8 *)*param_1;
      if ((puVar49 != (undefined8 *)param_1[1]) &&
         (puVar27 = (undefined8 *)param_1[1] + -3, puVar49 < puVar27)) {
        do {
          puVar41 = puVar49 + 3;
          local_220 = (undefined8 ******)puVar49[2];
          ppppppuStack_228 = (undefined8 ******)puVar49[1];
          local_230 = (undefined8 ******)*puVar49;
          uVar68 = puVar27[1];
          uVar67 = *puVar27;
          *(undefined1 *)(puVar49 + 2) = *(undefined1 *)(puVar27 + 2);
          puVar49[1] = uVar68;
          *puVar49 = uVar67;
          *(undefined1 *)(puVar27 + 2) = local_220._0_1_;
          puVar51 = puVar27 + -3;
          puVar27[1] = ppppppuStack_228;
          *puVar27 = local_230;
          puVar27 = puVar51;
          puVar49 = puVar41;
        } while (puVar41 < puVar51);
      }
      uVar58 = param_1[3];
      if ((uVar58 != param_1[4]) && (uVar61 = param_1[4] - 0x20, uVar58 < uVar61)) {
        do {
                    /* try { // try from 00b367a4 to 00b367af has its CatchHandler @ 00b368f4 */
          FUN_00ec9e88(uVar58,uVar61);
          uVar58 = uVar58 + 0x20;
          uVar61 = uVar61 - 0x20;
        } while (uVar58 < uVar61);
      }
      if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* try { // try from 00b351b4 to 00b351bf has its CatchHandler @ 00b368f8 */
    local_2a8 = *piVar59;
    local_2a4 = piVar59[1];
    iVar21 = (**(code **)(*plVar4 + 0x38))(plVar4,&local_2a8);
    puVar27 = (undefined8 *)param_1[1];
    puVar51 = (undefined8 *)(*(long *)(param_3 + 0x290) + (long)iVar21 * 0x150);
    ppppppuStack_228 = (undefined8 ******)puVar51[1];
    local_230 = (undefined8 ******)*puVar51;
    local_220 = (undefined8 ******)((ulong)local_220 & 0xffffffffffffff00);
    if (puVar27 < (undefined8 *)param_1[2]) {
      puVar27[2] = local_220;
      puVar27[1] = ppppppuStack_228;
      *puVar27 = local_230;
      param_1[1] = (ulong)(puVar27 + 3);
    }
    else {
                    /* try { // try from 00b3520c to 00b35213 has its CatchHandler @ 00b368f0 */
      FUN_00707f48(param_1,&local_230);
    }
    local_250 = (char *)0x0;
    local_248 = (char *)0x0;
    local_238 = 0;
    local_240 = 0;
    uStack_239 = 0;
                    /* try { // try from 00b35228 to 00b35233 has its CatchHandler @ 00b36900 */
    iVar22 = (**(code **)(*plVar4 + 0x38))(plVar4,&local_2a8);
    lVar30 = (long)iVar21;
    lVar60 = 0;
    do {
      if (*(int *)(*(long *)(param_3 + 0x290) + (long)iVar22 * 0x150 + 0x80 + lVar60) != -1) {
                    /* try { // try from 00b3527c to 00b35283 has its CatchHandler @ 00b36a08 */
        iVar21 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))((long *)(param_3 + 0x7c0));
        local_230 = (undefined8 ******)((ulong)local_230 & 0xffffffff00000000);
                    /* WARNING: Ignoring partial resolution of indirect */
        local_1e0._0_2_ = 0;
        *(undefined4 *)(puVar49 + 6) = 0;
        puVar49[3] = 0;
        puVar49[2] = 0;
        puVar49[5] = 0;
        puVar49[4] = 0;
        puVar49[1] = 0;
        *puVar49 = 0;
        pvStack_1c8 = pvVar15;
        local_1d0 = uVar58;
        local_1b0 = 0;
        local_1a0 = 0;
                    /* try { // try from 00b352dc to 00b352e3 has its CatchHandler @ 00b36a18 */
        FUN_00c38798(&local_100,*(long *)(param_3 + 0x800) + (long)iVar21 * 0x30);
        FUN_00ef7208(&local_230,&local_100);
        if (local_e0 != (byte *)0x0) {
          local_d8 = local_e0;
          free(local_e0);
        }
        if (pvStack_f8 != (void *)0x0) {
          local_f0 = pvStack_f8;
          free(pvStack_f8);
        }
        pcVar18 = local_248;
        if (local_248 == (char *)CONCAT17(uStack_239,local_240)) {
                    /* try { // try from 00b35334 to 00b3533f has its CatchHandler @ 00b369c4 */
          FUN_00b3d720(&local_250,&local_230);
        }
        else {
                    /* try { // try from 00b3531c to 00b35327 has its CatchHandler @ 00b369f4 */
          FUN_00ec98c8(local_248,&local_230);
          local_248 = pcVar18 + 0xa0;
        }
        if (local_210 != (void *)0x0) {
          pvStack_208 = local_210;
          free(local_210);
        }
        if (ppppppuStack_228 != (undefined8 ******)0x0) {
          local_220 = ppppppuStack_228;
          free(ppppppuStack_228);
        }
      }
      lVar60 = lVar60 + 4;
    } while (lVar60 != 0x20);
    uVar61 = param_1[4];
    if (uVar61 < param_1[5]) {
      FUN_00ec9e54(uVar61,&local_250);
      param_1[4] = uVar61 + 0x20;
    }
    else {
                    /* try { // try from 00b35390 to 00b3539b has its CatchHandler @ 00b3689c */
      FUN_00b417ec(param_1 + 3,&local_250);
    }
    pcVar18 = local_250;
    pcVar19 = local_248;
    if (local_250 != (char *)0x0) {
      while (pcVar13 = pcVar19, pcVar13 != pcVar18) {
        pvVar24 = *(void **)(pcVar13 + -0x80);
        if (pvVar24 != (void *)0x0) {
          *(void **)(pcVar13 + -0x78) = pvVar24;
          free(pvVar24);
        }
        pvVar24 = *(void **)(pcVar13 + -0x98);
        pcVar19 = pcVar13 + -0xa0;
        if (pvVar24 != (void *)0x0) {
          *(void **)(pcVar13 + -0x90) = pvVar24;
          free(pvVar24);
        }
      }
      local_248 = pcVar18;
      free(local_250);
    }
    if ((local_2a8 == *(int *)(*(long *)(param_3 + 0x360) + (long)iVar20 * 0xc0 + 0xa8)) &&
       (local_2a4 == *(int *)(*(long *)(param_3 + 0x360) + (long)iVar20 * 0xc0 + 0xac))) {
      lVar60 = *(long *)(param_3 + 0x290);
      if ((*(int *)(lVar60 + lVar30 * 0x150 + 0xa8) == 0) && ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0))
      {
                    /* try { // try from 00b3547c to 00b3548f has its CatchHandler @ 00b36898 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d1e0,*(undefined8 *)(PTR_PTR_0199d1e0 + 8),
                           "master key rig has zero map points!",0x23);
        lVar60 = *(long *)(param_3 + 0x290);
      }
      local_2b8 = (undefined8 *******)0x0;
      local_2b0 = 0;
      local_2c0 = &local_2b8;
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar21 = FUN_0192134c(PTR_DAT_0199b7b0), iVar21 != 0))
      {
        *(undefined8 *)PTR_DAT_0199b7a8 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      piVar31 = (int *)(lVar60 + lVar30 * 0x150 + 0x110);
      while( true ) {
        if ((*piVar31 == *(int *)PTR_DAT_0199b7a8) && (piVar31[1] == *(int *)(PTR_DAT_0199b7a8 + 4))
           ) break;
                    /* try { // try from 00b35544 to 00b355eb has its CatchHandler @ 00b369cc */
        local_230 = *(undefined8 *******)piVar31;
        iVar21 = (**(code **)(*(long *)(param_3 + 0x3f0) + 0x30))
                           ((long *)(param_3 + 0x3f0),&local_230);
        lVar60 = *(long *)(param_3 + 0x460);
        pppppppuVar40 = &local_2b8;
        pppppppuVar54 = &local_2b8;
        if (local_2b8 != (undefined8 *******)0x0) {
          pppppppuVar35 = local_2b8;
          do {
            while( true ) {
              pppppppuVar40 = pppppppuVar35;
              iVar22 = *(int *)(pppppppuVar40 + 4);
              bVar12 = local_230._4_4_ < *(uint *)((long)pppppppuVar40 + 0x24);
              if ((int)local_230 != iVar22) {
                bVar12 = (int)local_230 < iVar22;
              }
              if (!bVar12) break;
              pppppppuVar35 = (undefined8 *******)*pppppppuVar40;
              pppppppuVar54 = pppppppuVar40;
              if ((undefined8 *******)*pppppppuVar40 == (undefined8 *******)0x0) {
                ppppppuVar56 = *pppppppuVar40;
                goto joined_r0x00b35624;
              }
            }
            bVar12 = *(uint *)((long)pppppppuVar40 + 0x24) < local_230._4_4_;
            if ((int)local_230 != iVar22) {
              bVar12 = iVar22 < (int)local_230;
            }
            if (!bVar12) break;
            pppppppuVar54 = pppppppuVar40 + 1;
            pppppppuVar35 = (undefined8 *******)*pppppppuVar54;
          } while ((undefined8 *******)*pppppppuVar54 != (undefined8 *******)0x0);
        }
        ppppppuVar56 = *pppppppuVar54;
joined_r0x00b35624:
        if (ppppppuVar56 == (undefined8 ******)0x0) {
          ppppppuVar56 = (undefined8 ******)FUN_0068b3fc(0x38);
          ppppppuVar56[5] = (undefined8 *****)0x0;
          ppppppuVar56[6] = (undefined8 *****)0x0;
          *ppppppuVar56 = (undefined8 *****)0x0;
          ppppppuVar56[1] = (undefined8 *****)0x0;
          ppppppuVar56[2] = pppppppuVar40;
          ppppppuVar56[4] = local_230;
          *pppppppuVar54 = ppppppuVar56;
          ppppppuVar29 = ppppppuVar56;
          if ((undefined8 *******)*local_2c0 != (undefined8 *******)0x0) {
            ppppppuVar29 = *pppppppuVar54;
            local_2c0 = (undefined8 *******)*local_2c0;
          }
          FUN_0068b434(local_2b8,ppppppuVar29);
          local_2b0 = local_2b0 + 1;
        }
        puVar27 = (undefined8 *)(lVar60 + (long)iVar21 * 0x120);
        pppppuVar66 = (undefined8 *****)*puVar27;
        ppppppuVar56[6] = (undefined8 *****)puVar27[1];
        ppppppuVar56[5] = pppppuVar66;
        piVar31 = (int *)(*(long *)(param_3 + 0x448) + (long)*piVar31 * 8);
      }
      lVar60 = *(long *)(param_3 + 0x290);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar21 = FUN_0192134c(PTR_DAT_01999780), iVar21 != 0))
      {
        *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      for (puVar42 = (uint *)(lVar60 + lVar30 * 0x150 + 0xa4);
          ((*(uint *)PTR_DAT_01999788 ^ *puVar42) & 0x7fffffff) != 0;
          puVar42 = (uint *)(*(long *)(param_3 + 0x648) + ((ulong)*puVar42 & 0x1fffff) * 4)) {
        local_2c8[0] = *puVar42 & 0x7fffffff;
                    /* try { // try from 00b35698 to 00b3569f has its CatchHandler @ 00b369a4 */
        FUN_00ecc49c(&local_230);
                    /* try { // try from 00b356ac to 00b356b3 has its CatchHandler @ 00b36a04 */
        iVar22 = (**(code **)(*plVar2 + 0x38))(plVar2,local_2c8);
        lVar60 = *(long *)(param_3 + 0x668) + (long)iVar22 * 0xb0;
                    /* try { // try from 00b356d4 to 00b356db has its CatchHandler @ 00b369a8 */
        FUN_00f16980(&local_100,*(undefined4 *)(lVar60 + 0x60),*(undefined4 *)(lVar60 + 100),
                     *(undefined4 *)(lVar60 + 0x68));
        local_230 = (undefined8 ******)CONCAT62(uStack_fe,local_100);
        lVar60 = (long)iVar22;
        ppppppuStack_228._0_5_ = SUB85(pvStack_f8,0);
                    /* try { // try from 00b35708 to 00b35747 has its CatchHandler @ 00b36a04 */
        FUN_00b3d8ac(&local_218,(long)*(int *)(*(long *)(param_3 + 0x668) + lVar60 * 0xb0 + 0x98));
        piVar37 = local_128;
        piVar31 = local_130;
        iVar21 = *(int *)(*(long *)(param_3 + 0x668) + lVar60 * 0xb0 + 0x98);
        uVar61 = (ulong)iVar21;
        if ((ulong)((long)local_120 - (long)local_130 >> 2) < uVar61) {
          if (iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          piVar25 = (int *)FUN_0068b3fc(uVar61 << 2);
          sVar64 = (long)piVar37 - (long)piVar31;
          if (0 < (long)sVar64) {
            memcpy(piVar25,piVar31,sVar64);
          }
          local_128 = (int *)((long)piVar25 + sVar64);
          local_120 = piVar25 + uVar61;
          local_130 = piVar25;
          if (piVar31 != (int *)0x0) {
            free(piVar31);
          }
        }
        puVar39 = local_170;
        puVar32 = local_178;
        iVar21 = *(int *)(*(long *)(param_3 + 0x668) + lVar60 * 0xb0 + 0x98);
        uVar61 = (ulong)iVar21;
        if ((ulong)((long)local_168 - (long)local_178 >> 1) < uVar61) {
          if (iVar21 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00b357bc to 00b357bf has its CatchHandler @ 00b36a04 */
          puVar26 = (undefined2 *)FUN_0068b3fc(uVar61 << 1);
          sVar64 = (long)puVar39 - (long)puVar32;
          if (0 < (long)sVar64) {
            memcpy(puVar26,puVar32,sVar64);
          }
          local_170 = (undefined2 *)((long)puVar26 + sVar64);
          local_168 = puVar26 + uVar61;
          local_178 = puVar26;
          if (puVar32 != (undefined2 *)0x0) {
            free(puVar32);
          }
        }
        lVar53 = *(long *)(param_3 + 0x668);
        if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar21 = FUN_0192134c(PTR_DAT_0199b308), iVar21 != 0)
           ) {
          *(uint *)PTR_DAT_0199b300 = *(uint *)PTR_DAT_0199b300 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b308);
        }
        puVar16 = PTR_DAT_0199b300;
        puVar62 = (uint *)(lVar53 + lVar60 * 0xb0 + 0x8c);
        uVar23 = *puVar62;
        while (((*(uint *)puVar16 ^ uVar23) & 0x7fffffff) != 0) {
          local_308 = (byte *)(CONCAT44(local_308._4_4_,uVar23) & 0xffffffff7fffffff);
          uVar61 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_308);
          uVar23 = (uint)uVar61;
          if ((((-1 < (int)uVar23) && (uVar23 < *(uint *)(param_3 + 0xfc))) &&
              ((*(ulong *)(*(long *)(param_3 + 0xe0) + (ulong)(uVar23 >> 6) * 8) >> (uVar61 & 0x3f)
               & 1) != 0)) &&
             (*(uint *)(*(long *)(param_3 + 0x100) + ((ulong)local_308 & 0x1fffff) * 4) ==
              ((uint)local_308 >> 0x15 & 0x3ff))) {
            local_2a0 = CONCAT44(local_2a0._4_4_,
                                 (uint)local_2a0 & 0x80000000 | (uint)local_308 & 0x7fffffff);
            FUN_00cbf680(&local_100,param_3,&local_2a0);
            local_298[0] = FUN_00c3a1e0(local_100);
            FUN_00c39f54(&local_250,&local_100);
            pvVar24 = local_210;
            if (local_210 < pvStack_208) {
              FUN_00933290(local_210,&local_250);
              local_210 = (void *)((long)pvVar24 + 0x20);
            }
            else {
                    /* try { // try from 00b35938 to 00b35943 has its CatchHandler @ 00b369b0 */
              FUN_009a8604(&local_218,&local_250);
            }
                    /* try { // try from 00b35944 to 00b3594b has its CatchHandler @ 00b36a00 */
            FUN_00f1ef24(&local_250);
            if (local_128 < local_120) {
              *local_128 = local_298[0];
              local_128 = local_128 + 1;
            }
            else {
                    /* try { // try from 00b3596c to 00b35a17 has its CatchHandler @ 00b36ad4 */
              FUN_006c160c(&local_130,local_298);
            }
            iVar21 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_308);
            if (*(short *)(*(long *)(param_3 + 0x150) + (long)iVar21 * 2) != -1) {
              iVar21 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_308);
              puVar32 = local_178;
              uVar9 = *(undefined2 *)(*(long *)(param_3 + 0x150) + (long)iVar21 * 2);
              if (local_170 < local_168) {
                *local_170 = uVar9;
                local_170 = local_170 + 1;
              }
              else {
                sVar64 = (long)local_170 - (long)local_178;
                if (sVar64 == 0xfffffffffffffffd || (long)(sVar64 + 3) < 0 != SCARRY8(sVar64,3)) {
                    /* try { // try from 00b36838 to 00b36863 has its CatchHandler @ 00b369f0 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_178);
                }
                lVar53 = (long)sVar64 >> 1;
                uVar34 = (long)local_168 - (long)local_178;
                uVar61 = lVar53 + 1U;
                if (lVar53 + 1U <= uVar34) {
                  uVar61 = uVar34;
                }
                if (0x3ffffffffffffffe < (ulong)((long)uVar34 >> 1)) {
                  uVar61 = 0x7fffffffffffffff;
                }
                if (uVar61 == 0) {
                  puVar26 = (undefined2 *)0x0;
                  puVar39 = (undefined2 *)(lVar53 * 2);
                  *puVar39 = uVar9;
                }
                else {
                  if ((long)uVar61 < 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  puVar26 = (undefined2 *)FUN_0068b3fc(uVar61 << 1);
                  puVar39 = puVar26 + lVar53;
                  *puVar39 = uVar9;
                }
                if (0 < (long)sVar64) {
                  memcpy(puVar26,puVar32,sVar64);
                }
                local_168 = puVar26 + uVar61;
                local_178 = puVar26;
                local_170 = puVar39 + 1;
                if (puVar32 != (undefined2 *)0x0) {
                  free(puVar32);
                }
              }
              pppppppuVar40 = &local_140;
              pppppppuVar54 = local_140;
              if (local_140 != (undefined8 *******)0x0) {
                do {
                  pppppppuVar47 = pppppppuVar54;
                  pppppppuVar35 = pppppppuVar40;
                  iVar21 = *(int *)(pppppppuVar47 + 4);
                  pppppppuVar40 = pppppppuVar35;
                  if (local_298[0] <= iVar21) {
                    pppppppuVar40 = pppppppuVar47;
                  }
                  pppppppuVar54 = (undefined8 *******)pppppppuVar47[iVar21 < local_298[0]];
                } while ((undefined8 *******)pppppppuVar47[iVar21 < local_298[0]] !=
                         (undefined8 *******)0x0);
                if ((undefined8 ********)pppppppuVar40 != &local_140) {
                  if (local_298[0] <= iVar21) {
                    pppppppuVar35 = pppppppuVar47;
                  }
                  if (*(int *)(pppppppuVar35 + 4) <= local_298[0]) goto LAB_00b3585c;
                }
              }
              local_250 = (char *)0x0;
              local_248 = (char *)0x0;
              local_238 = 0;
              local_240 = 0;
              uStack_239 = 0;
                    /* try { // try from 00b35abc to 00b35bf3 has its CatchHandler @ 00b36ad4 */
              iVar21 = (**(code **)(*plVar5 + 0x38))(plVar5,&local_308);
              if (*(long *)(param_3 + 0x180) == *(long *)(param_3 + 0x188)) {
                uVar45 = 0;
                uVar61 = 0;
                uVar43 = 0;
                uVar34 = 0;
              }
              else {
                uVar61 = *(ulong *)(param_3 + 0x1c8);
                if (uVar61 != 0) {
                  uVar61 = *(ulong *)(*(long *)(param_3 + 0x1b0) +
                                     ((ulong)(long)iVar21 >> 3 & 0x1ffffffffffffff8)) >>
                           ((long)iVar21 & 0x3fU) & 1;
                }
                puVar6 = (ushort *)(*(long *)(param_3 + 0x198) + uVar61 * 8);
                uVar61 = (ulong)*puVar6;
                uVar34 = (ulong)puVar6[3] << 0x30;
                uVar43 = (ulong)puVar6[2] << 0x20;
                uVar45 = (ulong)puVar6[1] << 0x10;
              }
              local_2e8 = (void *)(uVar61 | uVar45 | uVar43 | uVar34);
              FUN_00c3a768(&local_290,&local_2e8);
              local_270 = (void *)0x0;
              local_268 = (void *)0x0;
              local_260 = (void *)0x0;
              FUN_00f1f5dc(&local_250,&local_270);
              local_238 = local_238 & 0xfe;
              FUN_00f1f5dc(&local_270,&local_290);
              FUN_00f1f5dc(&local_250,&local_270);
              local_238 = local_238 | 1;
              pppppppuVar40 = &local_140;
              pppppppuVar54 = &local_140;
              pppppppuVar35 = local_140;
              while (pppppppuVar35 != (undefined8 *******)0x0) {
                while (pppppppuVar54 = pppppppuVar35, local_298[0] < *(int *)(pppppppuVar54 + 4)) {
                  pppppppuVar35 = (undefined8 *******)*pppppppuVar54;
                  pppppppuVar40 = pppppppuVar54;
                  if ((undefined8 *******)*pppppppuVar54 == (undefined8 *******)0x0) {
                    ppppppuVar56 = *pppppppuVar54;
                    goto joined_r0x00b35c50;
                  }
                }
                if (local_298[0] <= *(int *)(pppppppuVar54 + 4)) break;
                pppppppuVar40 = pppppppuVar54 + 1;
                pppppppuVar35 = (undefined8 *******)*pppppppuVar40;
              }
              ppppppuVar56 = *pppppppuVar40;
joined_r0x00b35c50:
              if (ppppppuVar56 == (undefined8 ******)0x0) {
                ppppppuVar56 = (undefined8 ******)FUN_0068b3fc(0x48);
                ppppppuVar56[6] = (undefined8 *****)0x0;
                ppppppuVar56[7] = (undefined8 *****)0x0;
                ppppppuVar56[5] = (undefined8 *****)0x0;
                *(undefined1 *)(ppppppuVar56 + 8) = 0;
                *ppppppuVar56 = (undefined8 *****)0x0;
                ppppppuVar56[1] = (undefined8 *****)0x0;
                ppppppuVar56[2] = pppppppuVar54;
                *(int *)(ppppppuVar56 + 4) = local_298[0];
                *pppppppuVar40 = ppppppuVar56;
                ppppppuVar29 = ppppppuVar56;
                if ((long *)*local_148 != (long *)0x0) {
                  ppppppuVar29 = *pppppppuVar40;
                  local_148 = (long *)*local_148;
                }
                FUN_0068b434(local_140,ppppppuVar29);
                local_138 = local_138 + 1;
              }
                    /* try { // try from 00b35854 to 00b3590f has its CatchHandler @ 00b36ad4 */
              FUN_00eca148(ppppppuVar56 + 5,&local_250);
            }
          }
LAB_00b3585c:
          puVar62 = (uint *)(*(long *)(param_3 + 0x118) + ((ulong)*puVar62 & 0x1fffff) * 4);
          uVar23 = *puVar62;
        }
        pvVar24 = (void *)CONCAT71(uStack_217,local_218);
        if ((pvVar24 != local_210) &&
           (pvVar65 = (void *)((long)local_210 - 0x20), pvVar24 < pvVar65)) {
          do {
                    /* try { // try from 00b35c7c to 00b35c87 has its CatchHandler @ 00b36ad0 */
            FUN_00f1efd4(pvVar24,pvVar65);
            pvVar24 = (void *)((long)pvVar24 + 0x20);
            pvVar65 = (void *)((long)pvVar65 - 0x20);
          } while (pvVar24 < pvVar65);
        }
        if ((local_130 != local_128) &&
           (piVar31 = local_128 + -1, piVar37 = local_130, local_130 < piVar31)) {
          do {
            piVar36 = piVar37 + 1;
            iVar21 = *piVar37;
            *piVar37 = *piVar31;
            piVar25 = piVar31 + -1;
            *piVar31 = iVar21;
            piVar31 = piVar25;
            piVar37 = piVar36;
          } while (piVar36 < piVar25);
        }
        if ((local_178 != local_170) &&
           (puVar32 = local_170 + -1, puVar39 = local_178, local_178 < puVar32)) {
          do {
            puVar38 = puVar39 + 1;
            uVar9 = *puVar39;
            *puVar39 = *puVar32;
            puVar26 = puVar32 + -1;
            *puVar32 = uVar9;
            puVar32 = puVar26;
            puVar39 = puVar38;
          } while (puVar38 < puVar26);
        }
        lVar53 = *(long *)(param_3 + 0x668) + lVar60 * 0xb0;
        local_200 = *(uint *)(lVar53 + 0xa0);
                    /* try { // try from 00b35d30 to 00b35d37 has its CatchHandler @ 00b3699c */
        FUN_00c39598(&local_100,lVar53 + 0x24);
        local_1fc = CONCAT62(uStack_fe,local_100);
        uStack_1f4 = SUB84(pvStack_f8,0);
        uStack_1f0 = (undefined4)((ulong)pvStack_f8 >> 0x20);
        uStack_1ec = SUB84(local_f0,0);
        uStack_1e8 = (uint)((ulong)local_f0 >> 0x20);
        local_1e4 = local_e8;
        lVar53 = *(long *)(param_3 + 0x668) + lVar60 * 0xb0;
        local_1e0 = *(ulong *)(lVar53 + 0x48);
        local_1d8 = *(uint *)(lVar53 + 0x50);
        local_1d4 = 0;
                    /* try { // try from 00b35d74 to 00b35d7b has its CatchHandler @ 00b369a0 */
        FUN_00c39598(&local_100);
        local_1d0 = CONCAT62(uStack_fe,local_100);
        pvStack_1c8 = pvStack_f8;
        uStack_1b8 = local_e8;
        local_1c0 = local_f0;
        if ((param_4 & 1) != 0) {
          if ((PTR_DAT_0199a470[0x10] & 1) == 0) {
            iVar21 = *(int *)(*(long *)(param_3 + 0x668) + lVar60 * 0xb0 + 0x94);
            if (iVar21 < 0) goto LAB_00b35dec;
          }
          else {
                    /* try { // try from 00b35dd4 to 00b35ddb has its CatchHandler @ 00b36908 */
            iVar21 = FUN_00cb0a8c(local_2c8);
          }
          local_198 = iVar21;
          local_10f = local_10f | 1;
        }
LAB_00b35dec:
        puVar27 = *(undefined8 **)(param_3 + 0x660);
                    /* try { // try from 00b35e00 to 00b35e07 has its CatchHandler @ 00b36a04 */
        if ((puVar27 != (undefined8 *)0x0) &&
           (lVar53 = (**(code **)*puVar27)(puVar27,iVar22), lVar53 != 0)) {
          plVar28 = *(long **)(param_3 + 0x660);
          if (plVar28 == (long *)0x0) {
            local_100 = 0;
          }
          else {
                    /* try { // try from 00b35e20 to 00b35e2b has its CatchHandler @ 00b36904 */
            (**(code **)(*plVar28 + 0x10))(&local_100,plVar28,iVar22);
          }
          if ((local_190 & 1) != 0) {
            free(local_180);
          }
          local_180 = local_f0;
          pvStack_188 = pvStack_f8;
          local_190 = (byte)local_100;
          local_10e = local_10e | 1;
        }
        uVar61 = param_1[7];
        local_109 = local_109 | 1;
        local_118 = *(undefined1 *)(*(long *)(param_3 + 0x668) + lVar60 * 0xb0 + 0xad);
        if (uVar61 < param_1[8]) {
          FUN_00ecc5cc(uVar61,&local_230);
          param_1[7] = uVar61 + 0x128;
        }
        else {
                    /* try { // try from 00b35ea4 to 00b35eaf has its CatchHandler @ 00b36920 */
          FUN_009a88d0(param_1 + 6,&local_230);
        }
        FUN_00ecc4ec(&local_230);
        local_2e8 = (void *)0x0;
        local_2e0 = (void *)0x0;
        local_2d0 = 0;
        local_2d8 = 0;
        local_308 = (byte *)0x0;
        local_300 = (byte *)0x0;
        local_2f0 = 0;
        local_2f8 = 0;
        lVar60 = *(long *)(param_3 + 0x290);
        local_270 = (void *)0x0;
        local_268 = (void *)0x0;
        local_258 = 0;
        local_260 = (void *)0x0;
        local_290 = (byte *)0x0;
        local_288 = (byte *)0x0;
        local_278 = 0;
        local_280 = (byte *)0x0;
                    /* try { // try from 00b35ef8 to 00b35eff has its CatchHandler @ 00b369c8 */
        iVar21 = (**(code **)(*plVar2 + 0x38))(plVar2,local_2c8);
        lVar53 = *(long *)(param_3 + 0x668);
        if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar22 = FUN_0192134c(PTR_DAT_0199ad28), iVar22 != 0)
           ) {
          *(undefined4 *)PTR_DAT_0199ad30 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199ad28);
        }
        piVar31 = (int *)(lVar53 + (long)iVar21 * 0xb0 + 0x90);
        iVar21 = *piVar31;
        if (iVar21 != *(int *)PTR_DAT_0199ad30) {
LAB_00b36024:
                    /* try { // try from 00b36034 to 00b3603b has its CatchHandler @ 00b36abc */
          local_298[0] = iVar21;
          iVar21 = (**(code **)(*(long *)(param_3 + 0x6f0) + 0x38))
                             ((long *)(param_3 + 0x6f0),local_298);
                    /* try { // try from 00b36040 to 00b36047 has its CatchHandler @ 00b36ab8 */
          FUN_00ecd750(&local_230);
          lVar63 = (long)iVar21;
          lVar53 = *(long *)(param_3 + 0x790) + lVar63 * 0x40;
          local_218 = *(undefined1 *)(lVar53 + 0x3c);
          iVar21 = *(int *)(lVar53 + 0x34);
          pppppppuVar40 = (undefined8 *******)(lVar60 + lVar30 * 0x150);
          if (iVar21 != -1) {
            if (local_2b8 != (undefined8 *******)0x0) {
              uVar23 = *(uint *)(*(long *)(param_3 + 0x790) + lVar63 * 0x40 + 0x38);
              pppppppuVar40 = local_2b8;
              do {
                iVar22 = *(int *)(pppppppuVar40 + 4);
                bVar12 = uVar23 < *(uint *)((long)pppppppuVar40 + 0x24);
                if (iVar21 != iVar22) {
                  bVar12 = iVar21 < iVar22;
                }
                if (bVar12) {
                  pppppppuVar40 = (undefined8 *******)*pppppppuVar40;
                }
                else {
                  bVar12 = *(uint *)((long)pppppppuVar40 + 0x24) < uVar23;
                  if (iVar21 != iVar22) {
                    bVar12 = iVar22 < iVar21;
                  }
                  if (!bVar12) goto LAB_00b360d8;
                  pppppppuVar40 = (undefined8 *******)pppppppuVar40[1];
                }
                if (pppppppuVar40 == (undefined8 *******)0x0) break;
              } while( true );
            }
            goto LAB_00b3682c;
          }
          goto LAB_00b360e0;
        }
LAB_00b35f40:
        if ((local_270 != local_268) &&
           (pvVar65 = (void *)((long)local_268 + -0x90), pvVar24 = local_270, local_270 < pvVar65))
        {
          do {
                    /* try { // try from 00b35f60 to 00b35f6b has its CatchHandler @ 00b36ac0 */
            FUN_00ecd8a4(pvVar24,pvVar65);
            pvVar24 = (void *)((long)pvVar24 + 0x90);
            pvVar65 = (void *)((long)pvVar65 + -0x90);
          } while (pvVar24 < pvVar65);
        }
                    /* try { // try from 00b35f7c to 00b35f87 has its CatchHandler @ 00b369c8 */
        FUN_00ecdd98(&local_100,&local_270);
                    /* try { // try from 00b35f88 to 00b35f93 has its CatchHandler @ 00b36930 */
        FUN_00ece204(&local_e0,&local_290);
        pbVar17 = local_290;
        pbVar57 = local_288;
        if (local_290 != (byte *)0x0) {
          while (pbVar14 = pbVar57, pbVar14 != pbVar17) {
            pbVar57 = pbVar14 + -0x20;
            if ((*pbVar57 & 1) != 0) {
              free(*(void **)(pbVar14 + -0x10));
            }
          }
          local_288 = pbVar17;
          free(local_290);
        }
        pvVar65 = local_270;
        pvVar24 = local_268;
        if (local_270 != (void *)0x0) {
          while (pvVar24 != pvVar65) {
            FUN_0068f824((void *)((long)pvVar24 + -0x90));
            pvVar24 = (void *)((long)pvVar24 + -0x90);
          }
          local_268 = pvVar65;
          free(local_270);
        }
        FUN_00ecdedc(&local_2e8,&local_100);
        FUN_00ece22c(&local_308,&local_e0);
        pbVar17 = local_e0;
        pbVar57 = local_d8;
        if (local_e0 != (byte *)0x0) {
          while (pbVar14 = pbVar57, pbVar14 != pbVar17) {
            pbVar57 = pbVar14 + -0x20;
            if ((*pbVar57 & 1) != 0) {
              free(*(void **)(pbVar14 + -0x10));
            }
          }
          local_d8 = pbVar17;
          free(local_e0);
        }
        pvVar24 = (void *)CONCAT62(uStack_fe,local_100);
        if (pvVar24 != (void *)0x0) {
          pvVar65 = pvVar24;
          pvVar55 = pvStack_f8;
          if (pvStack_f8 != pvVar24) {
            do {
              pvVar55 = (void *)((long)pvVar55 - 0x90);
              FUN_0068f824(pvVar55);
            } while (pvVar24 != pvVar55);
            pvVar65 = (void *)CONCAT62(uStack_fe,local_100);
          }
          pvStack_f8 = pvVar24;
          free(pvVar65);
        }
        uVar61 = param_1[10];
        if (uVar61 < param_1[0xb]) {
          FUN_00ec9e54(uVar61,&local_2e8);
          param_1[10] = uVar61 + 0x20;
        }
        else {
                    /* try { // try from 00b364d8 to 00b364e3 has its CatchHandler @ 00b36910 */
          FUN_00b4196c(param_1 + 9,&local_2e8);
        }
        uVar61 = param_1[0xd];
        if (uVar61 < param_1[0xe]) {
          FUN_00ec9e54(uVar61,&local_308);
          param_1[0xd] = uVar61 + 0x20;
        }
        else {
                    /* try { // try from 00b36508 to 00b36513 has its CatchHandler @ 00b3690c */
          FUN_00b41acc(param_1 + 0xc,&local_308);
        }
        pbVar17 = local_308;
        pbVar57 = local_300;
        if (local_308 != (byte *)0x0) {
          while (pbVar14 = pbVar57, pbVar14 != pbVar17) {
            pbVar57 = pbVar14 + -0x20;
            if ((*pbVar57 & 1) != 0) {
              free(*(void **)(pbVar14 + -0x10));
            }
          }
          local_300 = pbVar17;
          free(local_308);
        }
        pvVar65 = local_2e8;
        pvVar24 = local_2e0;
        if (local_2e8 != (void *)0x0) {
          while (pvVar24 != pvVar65) {
            FUN_0068f824((void *)((long)pvVar24 + -0x90));
            pvVar24 = (void *)((long)pvVar24 + -0x90);
          }
          local_2e0 = pvVar65;
          free(local_2e8);
        }
      }
      uVar61 = param_1[6];
      if ((uVar61 != param_1[7]) && (uVar34 = param_1[7] - 0x128, uVar61 < uVar34)) {
        do {
                    /* try { // try from 00b3662c to 00b36637 has its CatchHandler @ 00b3692c */
          FUN_00ecc784(uVar61,uVar34);
          uVar61 = uVar61 + 0x128;
          uVar34 = uVar34 - 0x128;
        } while (uVar61 < uVar34);
      }
      uVar61 = param_1[9];
      if ((uVar61 != param_1[10]) && (uVar34 = param_1[10] - 0x20, uVar61 < uVar34)) {
        do {
                    /* try { // try from 00b36664 to 00b3666f has its CatchHandler @ 00b36928 */
          FUN_00ec9e88(uVar61,uVar34);
          uVar61 = uVar61 + 0x20;
          uVar34 = uVar34 - 0x20;
        } while (uVar61 < uVar34);
      }
      uVar61 = param_1[0xc];
      if ((uVar61 != param_1[0xd]) && (uVar34 = param_1[0xd] - 0x20, uVar61 < uVar34)) {
        do {
                    /* try { // try from 00b3669c to 00b366a7 has its CatchHandler @ 00b36924 */
          FUN_00ec9e88(uVar61,uVar34);
          uVar61 = uVar61 + 0x20;
          uVar34 = uVar34 - 0x20;
        } while (uVar61 < uVar34);
      }
      FUN_0068cfac(&local_2c0,local_2b8);
    }
    piVar59 = (int *)(*(long *)(param_3 + 0x238) + (long)*piVar59 * 8);
  } while( true );
LAB_00b360d8:
  if (pppppppuVar40 == (undefined8 *******)0x0) {
LAB_00b3682c:
                    /* try { // try from 00b3682c to 00b36837 has its CatchHandler @ 00b36ae4 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  pppppppuVar40 = pppppppuVar40 + 5;
LAB_00b360e0:
  ppppppuStack_228 = pppppppuVar40[1];
  local_230 = *pppppppuVar40;
  local_220 = (undefined8 ******)((ulong)local_220 & 0xffffffffffffff00);
  lVar53 = *(long *)(param_3 + 0x7a8);
  piVar37 = (int *)(lVar53 + lVar63 * 8);
                    /* try { // try from 00b36100 to 00b36107 has its CatchHandler @ 00b36ab4 */
  uVar61 = (**(code **)(*plVar3 + 0x30))(plVar3,piVar37);
  uVar23 = (uint)uVar61;
  if (((((int)uVar23 < 0) || (*(uint *)(param_3 + 0x57c) <= uVar23)) ||
      ((*(ulong *)(*(long *)(param_3 + 0x560) + (ulong)(uVar23 >> 6) * 8) >> (uVar61 & 0x3f) & 1) ==
       0)) || ((*(int *)(*(long *)(param_3 + 0x580) + (long)*piVar37 * 4) !=
                *(int *)(lVar53 + lVar63 * 8 + 4) || ((param_5 & 1) == 0)))) goto LAB_00b36344;
  uVar34 = (long)local_288 - (long)local_290;
  uVar61 = (long)uVar34 >> 5;
  if (0xfffe < uVar61) {
    local_250 = "patchIndex";
    local_240 = 0x3ce4e8;
    uStack_239 = 0;
    local_238 = 0xff;
    uStack_237 = 0xff;
    local_236 = 0;
    uStack_234 = 0;
                    /* try { // try from 00b36810 to 00b3682b has its CatchHandler @ 00b36ae8 */
    local_248 = (char *)uVar61;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("patchIndex < std::numeric_limits<uint16_t>::max()",&local_250,&DAT_0040e0d9,0);
  }
  local_2a0 = *(undefined8 *)(*(long *)(param_3 + 0x7a8) + lVar63 * 8);
                    /* try { // try from 00b36184 to 00b3618f has its CatchHandler @ 00b369ec */
  uVar61 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_2a0);
  local_250 = (char *)0x0;
  local_248 = (char *)0x0;
  local_238 = 0;
  uStack_237 = 0;
  local_236 = 0;
  uStack_234 = uStack_234 & 0xff000000;
  local_240 = 0;
  uStack_239 = 0;
  uVar23 = *(uint *)(param_3 + 0x5ec);
  sVar10 = (short)uVar23;
  uVar43 = (ulong)sVar10;
                    /* try { // try from 00b361a8 to 00b361b7 has its CatchHandler @ 00b369d4 */
  FUN_01912708(&local_250,uVar43,0);
  pbVar17 = local_288;
  if ((uVar23 & 0xffff) != 0) {
    lVar53 = *(long *)(param_3 + 0x5d0);
    lVar46 = ((long)(uVar61 << 0x20) >> 0x25) * (long)*(short *)(param_3 + 0x5cc);
    lVar44 = (long)*(int *)(param_3 + 0x5ec) * (uVar61 & 0x1f);
    puVar48 = (undefined1 *)((ulong)&local_250 | 1);
    if (((ulong)local_250 & 1) != 0) {
      puVar48 = (undefined1 *)CONCAT17(uStack_239,local_240);
    }
    puVar33 = (undefined1 *)(lVar53 + lVar44 + lVar46);
    if ((7 < uVar43) && ((puVar33 + uVar43 <= puVar48 || (puVar48 + sVar10 <= puVar33)))) {
      if (uVar43 < 0x20) {
        lVar50 = 0;
      }
      else {
        uVar45 = (ulong)uVar23 & 0x1f;
        lVar50 = uVar43 - uVar45;
        puVar27 = (undefined8 *)(lVar53 + lVar46 + lVar44 + 0x10);
        puVar51 = (undefined8 *)(puVar48 + 0x10);
        lVar52 = lVar50;
        do {
          puVar41 = puVar27 + -1;
          uVar67 = puVar27[-2];
          uVar69 = puVar27[1];
          uVar68 = *puVar27;
          puVar27 = puVar27 + 4;
          lVar52 = lVar52 + -0x20;
          puVar51[-1] = *puVar41;
          puVar51[-2] = uVar67;
          puVar51[1] = uVar69;
          *puVar51 = uVar68;
          puVar51 = puVar51 + 4;
        } while (lVar52 != 0);
        if ((uVar23 & 0x1f) == 0) goto LAB_00b362d0;
        if (uVar45 < 8) {
          puVar33 = puVar33 + lVar50;
          puVar48 = puVar48 + lVar50;
          goto LAB_00b362b0;
        }
      }
      uVar45 = (ulong)uVar23 & 7;
      lVar52 = uVar43 - uVar45;
      puVar27 = (undefined8 *)(puVar48 + lVar50);
      puVar48 = puVar48 + lVar52;
      puVar33 = puVar33 + lVar52;
      lVar52 = (lVar50 + uVar45) - (long)sVar10;
      puVar51 = (undefined8 *)(lVar53 + lVar50 + lVar46 + lVar44);
      do {
        lVar52 = lVar52 + 8;
        *puVar27 = *puVar51;
        puVar51 = puVar51 + 1;
        puVar27 = puVar27 + 1;
      } while (lVar52 != 0);
      if ((uVar23 & 7) == 0) goto LAB_00b362d0;
    }
LAB_00b362b0:
    lVar53 = lVar53 + ((lVar46 + lVar44 + (long)sVar10) - (long)puVar33);
    do {
      lVar53 = lVar53 + -1;
      *puVar48 = *puVar33;
      puVar33 = puVar33 + 1;
      puVar48 = puVar48 + 1;
    } while (lVar53 != 0);
  }
LAB_00b362d0:
  puVar1 = (undefined4 *)(*(long *)(param_3 + 0x598) + (long)(int)uVar61 * 8);
  uVar8 = *puVar1;
  local_238 = (byte)uVar8;
  uStack_237 = (undefined1)((uint)uVar8 >> 8);
  local_236 = (undefined2)puVar1[1];
  if (local_288 < local_280) {
    FUN_00ec9624(local_288,&local_250);
    local_288 = pbVar17 + 0x20;
  }
  else {
                    /* try { // try from 00b36310 to 00b3631b has its CatchHandler @ 00b369ac */
    FUN_00b3d988(&local_290,&local_250);
  }
  if (((ulong)local_250 & 1) != 0) {
    free((void *)CONCAT17(uStack_239,local_240));
  }
  local_1e2 = (undefined2)(uVar34 >> 5);
  local_1b0 = local_1b0 | 0x10000000000;
LAB_00b36344:
  pvVar24 = local_268;
  puVar7 = (ulong *)(*(long *)(param_3 + 0x790) + lVar63 * 0x40);
  pvStack_208 = (void *)puVar7[1];
  local_210 = (void *)*puVar7;
  local_200 = local_200 & 0xffffff00;
  uStack_1e8 = uStack_1e8 & 0xffffff00;
  uStack_1f0 = (undefined4)puVar7[2];
  uStack_1ec = (undefined4)(puVar7[2] >> 0x20);
  local_1e0 = puVar7[3];
  local_1d8 = local_1d8 & 0xffffff00;
  pvStack_1c8 = (void *)puVar7[5];
  local_1d0 = puVar7[4];
  local_1c0 = (void *)((ulong)local_1c0 & 0xffffffffffffff00);
  local_1b0 = local_1b0 | 0x101000000000000;
  local_1e4 = *(undefined1 *)((long)puVar7 + 0x3d);
  if (local_268 < local_260) {
    FUN_00ecd77c(local_268,&local_230);
    local_268 = (void *)((long)pvVar24 + 0x90);
  }
  else {
                    /* try { // try from 00b363b4 to 00b363bf has its CatchHandler @ 00b36ab0 */
    FUN_00b3dac0(&local_270,&local_230);
  }
  FUN_0068f824(&local_230);
  piVar31 = (int *)(*(long *)(param_3 + 0x730) + (long)*piVar31 * 4);
  iVar21 = *piVar31;
  if (iVar21 == *(int *)PTR_DAT_0199ad30) goto LAB_00b35f40;
  goto LAB_00b36024;
}


// ==== 00b1f328  FUN_00b1f328  size=172

undefined * FUN_00b1f328(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_019c2098 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c2098), iVar1 != 0)) {
                    /* try { // try from 00b1f364 to 00b1f36b has its CatchHandler @ 00b1f400 */
    FUN_00b1f418(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 00b1f384 to 00b1f3a3 has its CatchHandler @ 00b1f3d4 */
    FUN_00b25a14(&DAT_019c2200,"perception::ImageSize",4,0,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_019c2098);
  }
  return &DAT_019c2200;
}


// ==== 0068b254  FUN_0068b254  size=176

void FUN_0068b254(ulong *param_1,char *param_2)

{
  size_t __n;
  undefined1 *__dest;
  ulong __size;
  
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0068b2e8;
  }
  else {
    __size = __n + 0x10 & 0xfffffffffffffff0;
    if (0x100000 < __size) {
      __android_log_print(5,"Memory Allocation","large allocation %lu",__size);
    }
    __dest = (undefined1 *)malloc(__size);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = __size | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0068b2e8:
  __dest[__n] = 0;
  return;
}


// ==== 0068b3c4  FUN_0068b3c4  size=56

void FUN_0068b3c4(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019971e8 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_0142b9d8(param_1);
  return;
}


// ==== 0068b3fc  FUN_0068b3fc  size=56

void FUN_0068b3fc(ulong param_1)

{
  if (0x100000 < param_1) {
    __android_log_print(5,"Memory Allocation","large allocation %lu",param_1);
  }
  malloc(param_1);
  return;
}


// ==== 0068b434  FUN_0068b434  size=416

void FUN_0068b434(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  do {
    if ((bVar1) || (plVar3 = (long *)param_2[2], (char)plVar3[3] != '\0')) {
      return;
    }
    plVar2 = (long *)plVar3[2];
    plVar6 = (long *)*plVar2;
    if (plVar6 == plVar3) {
      if ((plVar2[1] == 0) || (plVar6 = (long *)(plVar2[1] + 0x18), *(char *)plVar6 != '\0')) {
        if ((long *)*plVar3 != param_2) {
          plVar6 = (long *)plVar3[1];
          lVar4 = *plVar6;
          plVar3[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar6[2] = (long)plVar2;
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar6;
          *plVar6 = (long)plVar3;
          plVar3[2] = (long)plVar6;
          plVar2 = (long *)plVar6[2];
          plVar3 = plVar6;
        }
        *(undefined1 *)(plVar3 + 3) = 1;
        lVar4 = *plVar2;
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar5 = *(long *)(lVar4 + 8);
        *plVar2 = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar2;
        }
        *(long *)(lVar4 + 0x10) = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = lVar4;
        *(long **)(lVar4 + 8) = plVar2;
        plVar2[2] = lVar4;
        return;
      }
    }
    else if ((plVar6 == (long *)0x0) || (plVar6 = plVar6 + 3, (char)*plVar6 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar4 = param_2[1];
        *plVar3 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = param_2;
        param_2[1] = (long)plVar3;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar3 = param_2;
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      plVar3 = (long *)plVar2[1];
      *(undefined1 *)(plVar2 + 3) = 0;
      lVar4 = *plVar3;
      plVar2[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar2;
      }
      plVar3[2] = plVar2[2];
      ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
      *plVar3 = (long)plVar2;
      plVar2[2] = (long)plVar3;
      return;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar6 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 0068b5d4  FUN_0068b5d4  size=64

void FUN_0068b5d4(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019971e8 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_0142b9d8(param_1);
  free(param_1);
  return;
}


// ==== 0068b614  FUN_0068b614  size=1976

void FUN_0068b614(long param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long *local_140;
  long *local_138;
  long *local_130;
  long *local_128;
  long *local_120;
  long *local_118;
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long local_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  long local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  
  FUN_00faa840(&local_b0,param_2,*param_3);
  plVar4 = (long *)malloc(0x1db0);
  plVar4[2] = 0;
  plVar11 = plVar4 + 3;
  *plVar4 = (long)(PTR_DAT_019971f0 + 0x10);
  plVar4[1] = 0;
                    /* try { // try from 0068b670 to 0068b683 has its CatchHandler @ 0068c220 */
  FUN_0140864c(plVar11,0,1,0);
  plVar5 = (long *)malloc(0x38);
  lVar7 = local_b0;
  plVar5[2] = 0;
  puVar1 = PTR_DAT_01997200 + 0x10;
  *plVar5 = (long)(PTR_DAT_019971f8 + 0x10);
  plVar5[1] = 0;
  plVar15 = plVar5 + 3;
  *plVar15 = (long)puVar1;
  plVar5[5] = 0;
  plVar5[6] = 0;
  plVar5[4] = 0;
  lVar13 = *param_3;
  if ((lVar13 != 0) && (local_b0 != 0)) {
    plVar6 = (long *)malloc(0x460);
    plVar6[2] = 0;
    puVar1 = PTR_DAT_01997208;
    plVar6[1] = 0;
    plVar2 = plVar6 + 4;
    *plVar6 = (long)(puVar1 + 0x10);
                    /* try { // try from 0068b700 to 0068b713 has its CatchHandler @ 0068c0cc */
    FUN_006a1b88(plVar2,lVar13,lVar7,0);
    local_70 = plVar2;
    local_68 = plVar6;
    FUN_0192a820(1,plVar6 + 1);
                    /* try { // try from 0068b724 to 0068b733 has its CatchHandler @ 0068c068 */
    FUN_0068c7ac(param_2,&local_70);
    plVar8 = local_68;
    if ((local_68 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar7 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    plVar8 = (long *)malloc(0x80);
    plVar8[2] = 0;
    *plVar8 = (long)(PTR_DAT_01997210 + 0x10);
    plVar8[1] = 0;
                    /* try { // try from 0068b788 to 0068b793 has its CatchHandler @ 0068c050 */
    FUN_0077b3c4(plVar8 + 4,plVar2);
                    /* try { // try from 0068b798 to 0068b7a3 has its CatchHandler @ 0068c048 */
    local_80 = plVar8 + 4;
    local_78 = plVar8;
    FUN_0068c8a4(param_2,&local_80);
    plVar8 = local_78;
    if ((local_78 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar7 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    plVar8 = (long *)malloc(0xb0);
    plVar8[2] = 0;
    *plVar8 = (long)(PTR_DAT_01997218 + 0x10);
    plVar8[1] = 0;
                    /* try { // try from 0068b7f8 to 0068b807 has its CatchHandler @ 0068c044 */
    FUN_007693b8(plVar8 + 4,plVar2,lVar13);
                    /* try { // try from 0068b80c to 0068b817 has its CatchHandler @ 0068c03c */
    local_90 = plVar8 + 4;
    local_88 = plVar8;
    FUN_0068c99c(param_2,&local_90);
    plVar8 = local_88;
    if ((local_88 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar7 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    plVar8 = (long *)malloc(0x90);
    plVar8[2] = 0;
    *plVar8 = (long)(PTR_DAT_01997220 + 0x10);
    plVar8[1] = 0;
                    /* try { // try from 0068b86c to 0068b877 has its CatchHandler @ 0068c024 */
    FUN_013e9350(plVar8 + 4,plVar2);
                    /* try { // try from 0068b87c to 0068b887 has its CatchHandler @ 0068c01c */
    local_a0 = plVar8 + 4;
    local_98 = plVar8;
    FUN_0068ca94(param_2,&local_a0);
    plVar8 = local_98;
    if ((local_98 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar7 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
                    /* try { // try from 0068b8c4 to 0068b8cf has its CatchHandler @ 0068c014 */
    (**(code **)(*plVar2 + 0xf8))(plVar2,plVar11);
    plVar9 = (long *)malloc(0x210);
    plVar9[2] = 0;
    puVar1 = PTR_DAT_01997228;
    plVar16 = plVar9 + 1;
    *plVar16 = 0;
    *plVar9 = (long)(puVar1 + 0x10);
                    /* try { // try from 0068b8fc to 0068b907 has its CatchHandler @ 0068bff8 */
    FUN_0069d2e4(plVar9 + 4,plVar2);
    plVar10 = (long *)malloc(0x15e0);
    plVar10[2] = 0;
    puVar1 = PTR_DAT_01997230;
    plVar14 = plVar10 + 1;
    *plVar14 = 0;
    plVar8 = plVar10 + 4;
    *plVar10 = (long)(puVar1 + 0x10);
                    /* try { // try from 0068b934 to 0068b93f has its CatchHandler @ 0068bfe0 */
    FUN_0069d1a8(plVar8,plVar2);
    local_c0 = plVar9 + 4;
    local_b8 = plVar9;
    FUN_0192a820(1,plVar9 + 1);
                    /* try { // try from 0068b954 to 0068b95f has its CatchHandler @ 0068bfa8 */
    FUN_010134a8(param_2,&local_c0);
    plVar3 = local_b8;
    if ((local_b8 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar7 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    local_d0 = plVar8;
    local_c8 = plVar10;
    FUN_0192a820(1,plVar10 + 1);
                    /* try { // try from 0068b9a0 to 0068b9af has its CatchHandler @ 0068bfa0 */
    FUN_01013090(param_2,&local_d0,plVar15);
    plVar3 = local_c8;
    if ((local_c8 != (long *)0x0) &&
       (lVar7 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar7 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    lVar7 = *param_3;
    if (lVar7 != 0) {
      local_e0 = plVar8;
      local_d8 = plVar10;
      FUN_0192a820(1,plVar10 + 1);
      local_f0 = local_b0;
      local_e8 = local_a8;
      if (local_a8 != (long *)0x0) {
        FUN_0192a820(1,local_a8 + 1);
      }
                    /* try { // try from 0068ba10 to 0068ba2f has its CatchHandler @ 0068bf60 */
      FUN_0068dbbc(&local_70,param_2,lVar7,plVar2,&local_e0,&local_f0,0);
      plVar2 = local_e8;
      if ((local_e8 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar7 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      plVar2 = local_d8;
      if ((local_d8 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar7 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      plVar8 = (long *)malloc(0x90);
      plVar8[2] = 0;
      puVar1 = PTR_DAT_01997238;
      plVar8[1] = 0;
      plVar2 = plVar8 + 4;
      *plVar8 = (long)(puVar1 + 0x10);
                    /* try { // try from 0068babc to 0068bac3 has its CatchHandler @ 0068bf40 */
      FUN_0171c884(plVar2);
                    /* try { // try from 0068bacc to 0068badb has its CatchHandler @ 0068bf08 */
      local_100 = plVar11;
      local_f8 = plVar4;
      FUN_0171c9a0(plVar2,&local_100,0);
      plVar11 = local_f8;
      if ((local_f8 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar7 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
                    /* try { // try from 0068bb10 to 0068bb1f has its CatchHandler @ 0068be6c */
      local_110 = plVar15;
      local_108 = plVar5;
      FUN_0171c9a0(plVar2,&local_110,1);
      plVar11 = local_108;
      if ((local_108 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar7 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      plVar11 = (long *)malloc(0x68);
      plVar11[2] = 0;
      *plVar11 = (long)(PTR_DAT_01997240 + 0x10);
      plVar11[1] = 0;
                    /* try { // try from 0068bb74 to 0068bb7f has its CatchHandler @ 0068be54 */
      FUN_014039d4(plVar11 + 3,1);
                    /* try { // try from 0068bb84 to 0068bb93 has its CatchHandler @ 0068be4c */
      local_120 = plVar11 + 3;
      local_118 = plVar11;
      FUN_0171c9a0(plVar2,&local_120,6);
      plVar11 = local_118;
      if ((local_118 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_118 + 1), lVar7 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
                    /* try { // try from 0068bbc8 to 0068bbd3 has its CatchHandler @ 0068be04 */
      local_130 = plVar2;
      local_128 = plVar8;
      FUN_0068c260(param_2,&local_130);
      plVar11 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar7 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      plVar11 = (long *)malloc(0x80);
      plVar11[2] = 0;
      *plVar11 = (long)(PTR_DAT_01997248 + 0x10);
      plVar11[1] = 0;
                    /* try { // try from 0068bc28 to 0068bc2f has its CatchHandler @ 0068bddc */
      FUN_0093703c(plVar11 + 4);
                    /* try { // try from 0068bc34 to 0068bc3f has its CatchHandler @ 0068bdd4 */
      local_140 = plVar11 + 4;
      local_138 = plVar11;
      FUN_0068c358(param_2,&local_140);
      plVar11 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar7 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      pvVar12 = malloc(0x18);
                    /* try { // try from 0068bc80 to 0068bc87 has its CatchHandler @ 0068bdcc */
      FUN_00fdc57c(pvVar12,local_b0);
      plVar11 = *(long **)(param_1 + 8);
      *(void **)(param_1 + 8) = pvVar12;
      if (plVar11 != (long *)0x0) {
        (**(code **)(*plVar11 + 8))();
      }
      plVar11 = local_68;
      if ((local_68 == (long *)0x0) ||
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar7 != 0)) {
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar14);
      }
      else {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar14);
      }
      if (lVar7 == 0) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16);
      }
      else {
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16);
      }
      if (lVar7 == 0) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      lVar7 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1);
      if (lVar7 == 0) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      if ((local_a8 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar7 == 0)) {
        (**(code **)(*local_a8 + 0x10))(local_a8);
        FUN_01910a4c(local_a8);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0068c240  FUN_0068c240  size=32

void FUN_0068c240(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0068c258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0068c260  FUN_0068c260  size=164

void FUN_0068c260(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068c280 to 0068c28f has its CatchHandler @ 0068c31c */
  FUN_0068b254(local_48,PTR_s_ExposureControl_01997250);
                    /* try { // try from 0068c290 to 0068c2a3 has its CatchHandler @ 0068c304 */
  FUN_0142b7c8(param_1,&local_30,local_48,2);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068c358  FUN_0068c358  size=164

void FUN_0068c358(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068c378 to 0068c387 has its CatchHandler @ 0068c414 */
  FUN_0068b254(local_48,PTR_s_BoltMemoryAllocation_01997258);
                    /* try { // try from 0068c388 to 0068c39b has its CatchHandler @ 0068c3fc */
  FUN_0142b7c8(param_1,&local_30,local_48,2);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068c450  FUN_0068c450  size=20

void FUN_0068c450(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019971f0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068c464  FUN_0068c464  size=40

void FUN_0068c464(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019971f0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068c48c  FUN_0068c48c  size=8

void FUN_0068c48c(long param_1)

{
  FUN_0068c498(param_1 + 0x18);
  return;
}


// ==== 0068c498  FUN_0068c498  size=288

void FUN_0068c498(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_01997260;
  pvVar2 = (void *)param_1[0x3b1];
  param_1[0x3b1] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  lVar3 = param_1[0x3a7];
  param_1[0x3ae] = 0;
  param_1[0x3ab] = 0;
  if (lVar3 != 0) {
    plVar4 = param_1 + lVar3 * 3 + 0x399;
    do {
      pvVar2 = (void *)plVar4[-1];
      if (pvVar2 != (void *)0x0) {
        *plVar4 = (long)pvVar2;
        free(pvVar2);
      }
      lVar3 = lVar3 + -1;
      plVar4 = plVar4 + -3;
    } while (lVar3 != 0);
  }
  lVar3 = param_1[0x116];
  param_1[0x3a7] = 0;
  param_1[0x39a] = 0;
  param_1[0x116] = 0;
  if (lVar3 != 0) {
    FUN_0068c5b8(param_1 + 0x116);
  }
  param_1[0x112] = 0;
  param_1[0x10f] = 0;
  param_1[0xff] = 0;
  if ((*(byte *)(param_1 + 0xf4) & 1) != 0) {
    free((void *)param_1[0xf6]);
  }
  puVar1 = PTR_DAT_01997268;
  param_1[0xf0] = 0;
  param_1[0xe7] = 0;
  param_1[0xde] = 0;
  param_1[0xd5] = 0;
  param_1[0xca] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  FUN_018f5564(param_1 + 0xbe);
  FUN_01910d74(param_1 + 0xb9);
  lVar3 = param_1[0xad];
  param_1[0xb8] = 0;
  param_1[0xaf] = 0;
  if (lVar3 != 0) {
    plVar4 = param_1 + lVar3 * 0x2b + -0x2a;
    do {
      FUN_0068c678(plVar4);
      lVar3 = lVar3 + -1;
      plVar4 = plVar4 + -0x2b;
    } while (lVar3 != 0);
  }
  param_1[0xad] = 0;
  return;
}


// ==== 0068c5b8  FUN_0068c5b8  size=192

void FUN_0068c5b8(undefined8 param_1,void *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  pvVar2 = *(void **)((long)param_2 + 0x50);
  uVar1 = 0;
  if (*(long *)((long)param_2 + 0x58) - *(long *)((long)param_2 + 0x60) >> 2 <=
      *(long *)((long)param_2 + 0x70)) {
    uVar1 = (ulong)(*(long *)((long)param_2 + 0x58) - (long)pvVar2) >> 2;
  }
  *(ulong *)((long)param_2 + 0x60) =
       *(long *)((long)param_2 + 0x60) + (*(long *)((long)param_2 + 0x70) - uVar1) * 4;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar4 = *(undefined8 **)((long)param_2 + 0x38);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    puVar5 = *(undefined8 **)((long)param_2 + 0x40);
    if (*(undefined8 **)((long)param_2 + 0x40) != puVar4) {
      do {
        puVar3 = puVar5 + -5;
        pvVar2 = (void *)*puVar3;
        uVar1 = 0;
        if ((long)(puVar5[-4] - puVar5[-3]) >> 3 <= (long)puVar5[-1]) {
          uVar1 = (ulong)(puVar5[-4] - (long)pvVar2) >> 3;
        }
        puVar5[-3] = puVar5[-3] + (puVar5[-1] - uVar1) * 8;
        if (pvVar2 != (void *)0x0) {
          free(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar4 != puVar3);
      puVar3 = *(undefined8 **)((long)param_2 + 0x38);
    }
    *(undefined8 **)((long)param_2 + 0x40) = puVar4;
    free(puVar3);
  }
  free(param_2);
  return;
}


// ==== 0068c678  FUN_0068c678  size=176

void FUN_0068c678(undefined8 *param_1)

{
  if ((code *)param_1[0x2a] != (code *)0x0) {
                    /* try { // try from 0068c690 to 0068c693 has its CatchHandler @ 0068c744 */
    (*(code *)param_1[0x2a])(param_1[0x27],param_1[0x28],param_1[0x29]);
  }
  if ((code *)param_1[0x26] != (code *)0x0) {
                    /* try { // try from 0068c6a4 to 0068c6a7 has its CatchHandler @ 0068c740 */
    (*(code *)param_1[0x26])(param_1[0x23],param_1[0x24],param_1[0x25]);
  }
  if ((code *)param_1[0x22] != (code *)0x0) {
                    /* try { // try from 0068c6b8 to 0068c6bb has its CatchHandler @ 0068c73c */
    (*(code *)param_1[0x22])(param_1[0x1f],param_1[0x20],param_1[0x21]);
  }
  if ((code *)param_1[0x14] != (code *)0x0) {
                    /* try { // try from 0068c6cc to 0068c6cf has its CatchHandler @ 0068c738 */
    (*(code *)param_1[0x14])(param_1[0x11],param_1[0x12],param_1[0x13]);
  }
  if ((code *)param_1[0x10] != (code *)0x0) {
                    /* try { // try from 0068c6e0 to 0068c6e3 has its CatchHandler @ 0068c734 */
    (*(code *)param_1[0x10])(param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  if ((code *)param_1[0xb] != (code *)0x0) {
                    /* try { // try from 0068c6f4 to 0068c6f7 has its CatchHandler @ 0068c730 */
    (*(code *)param_1[0xb])(param_1[8],param_1[9],param_1[10]);
  }
  if ((code *)param_1[7] != (code *)0x0) {
                    /* try { // try from 0068c708 to 0068c70b has its CatchHandler @ 0068c72c */
    (*(code *)param_1[7])(param_1[4],param_1[5],param_1[6]);
  }
  if ((code *)param_1[3] != (code *)0x0) {
                    /* try { // try from 0068c71c to 0068c71f has its CatchHandler @ 0068c728 */
    (*(code *)param_1[3])(*param_1,param_1[1],param_1[2]);
  }
  return;
}


// ==== 0068c748  FUN_0068c748  size=20

void FUN_0068c748(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019971f8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068c75c  FUN_0068c75c  size=40

void FUN_0068c75c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019971f8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068c784  FUN_0068c784  size=40

void FUN_0068c784(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x20);
  *(undefined **)(param_1 + 0x18) = PTR_DAT_01997200 + 0x10;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x28) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 0068c7ac  FUN_0068c7ac  size=164

void FUN_0068c7ac(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068c7cc to 0068c7db has its CatchHandler @ 0068c868 */
  FUN_0068b254(local_48,"InsideOutTrackingInterface");
                    /* try { // try from 0068c7dc to 0068c7ef has its CatchHandler @ 0068c850 */
  FUN_0142b6ac(param_1,&local_30,local_48,0);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068c8a4  FUN_0068c8a4  size=164

void FUN_0068c8a4(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068c8c4 to 0068c8d3 has its CatchHandler @ 0068c960 */
  FUN_0068b254(local_48,"InsideOutTracking");
                    /* try { // try from 0068c8d4 to 0068c8e7 has its CatchHandler @ 0068c948 */
  FUN_0142b7c8(param_1,&local_30,local_48,6);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068c99c  FUN_0068c99c  size=164

void FUN_0068c99c(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068c9bc to 0068c9cb has its CatchHandler @ 0068ca58 */
  FUN_0068b254(local_48,PTR_s_InternalAnchorApiServer_01997270);
                    /* try { // try from 0068c9cc to 0068c9df has its CatchHandler @ 0068ca40 */
  FUN_0142b7c8(param_1,&local_30,local_48,2);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068ca94  FUN_0068ca94  size=164

void FUN_0068ca94(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 0068cab4 to 0068cac3 has its CatchHandler @ 0068cb50 */
  FUN_0068b254(local_48,PTR_s_SpatialPersistence_01997278);
                    /* try { // try from 0068cac4 to 0068cad7 has its CatchHandler @ 0068cb38 */
  FUN_0142b7c8(param_1,&local_30,local_48,1);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0068cb8c  FUN_0068cb8c  size=20

void FUN_0068cb8c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997208 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068cba0  FUN_0068cba0  size=40

void FUN_0068cba0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997208 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cbc8  FUN_0068cbc8  size=12

void FUN_0068cbc8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0068cbd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x20))();
  return;
}


// ==== 0068cbd4  FUN_0068cbd4  size=8

void FUN_0068cbd4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_019216a8();
}


// ==== 0068cbdc  FUN_0068cbdc  size=20

void FUN_0068cbdc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997210 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068cbf0  FUN_0068cbf0  size=40

void FUN_0068cbf0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997210 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cc18  FUN_0068cc18  size=68

void FUN_0068cc18(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x50);
  *(undefined **)(param_1 + 0x20) = PTR_DAT_01997280 + 0x10;
  if ((long *)(param_1 + 0x30) == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x0068cc54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0068cc48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 0068cc5c  FUN_0068cc5c  size=20

void FUN_0068cc5c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997218 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068cc70  FUN_0068cc70  size=40

void FUN_0068cc70(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997218 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cc98  FUN_0068cc98  size=12

void FUN_0068cc98(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0068cca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x20) + 0x48))();
  return;
}


// ==== 0068cca4  FUN_0068cca4  size=20

void FUN_0068cca4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997220 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068ccb8  FUN_0068ccb8  size=40

void FUN_0068ccb8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997220 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cce0  FUN_0068cce0  size=20

void FUN_0068cce0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997228 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068ccf4  FUN_0068ccf4  size=40

void FUN_0068ccf4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997228 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cd1c  FUN_0068cd1c  size=20

void FUN_0068cd1c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997230 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068cd30  FUN_0068cd30  size=40

void FUN_0068cd30(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997230 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cd58  FUN_0068cd58  size=20

void FUN_0068cd58(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997238 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068cd6c  FUN_0068cd6c  size=40

void FUN_0068cd6c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997238 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068cd94  FUN_0068cd94  size=220

void FUN_0068cd94(long param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = *(void **)(param_1 + 0x70);
  *(undefined **)(param_1 + 0x20) = PTR_DAT_01997288 + 0x10;
  if (pvVar3 != (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 0x78);
    __ptr = pvVar3;
    if (pvVar4 != pvVar3) {
      do {
        plVar2 = *(long **)((long)pvVar4 + -8);
        pvVar4 = (void *)((long)pvVar4 + -0x10);
        if ((plVar2 != (long *)0x0) &&
           (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
      } while (pvVar3 != pvVar4);
      __ptr = *(void **)(param_1 + 0x70);
    }
    *(void **)(param_1 + 0x78) = pvVar3;
    free(__ptr);
  }
  plVar2 = *(long **)(param_1 + 0x50);
  if ((long *)(param_1 + 0x30) == plVar2) {
                    /* WARNING: Could not recover jumptable at 0x0068ce5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x20))();
    return;
  }
  if (plVar2 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0068ce44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x28))();
  return;
}


// ==== 0068ce70  FUN_0068ce70  size=20

void FUN_0068ce70(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997240 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0068ce84  FUN_0068ce84  size=40

void FUN_0068ce84(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997240 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0068ceac  FUN_0068ceac  size=184

void FUN_0068ceac(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  *(undefined **)(param_1 + 0x18) = PTR_DAT_01997290 + 0x10;
  FUN_0068cf68(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48));
  uVar5 = *(uint *)(param_1 + 0x38);
                    /* try { // try from 0068cf50 to 0068cf5b has its CatchHandler @ 0068cf64 */
  if ((0x7ff < uVar5) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar3 = 0;
    uVar4 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar3 & 0xfffffffc) * 8) == (param_1 + 0x38U | 1)) {
        *(undefined8 *)(puVar1 + (uVar3 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar5) break;
        uVar5 = uVar5 + 0x800;
      }
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar4 != 0);
  }
  FUN_0068cfac(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
  return;
}


// ==== 0068cf68  FUN_0068cf68  size=68

void FUN_0068cf68(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0068cf68(param_1,*param_2);
    FUN_0068cf68(param_1,param_2[1]);
    FUN_0068c678(param_2 + 5);
    free(param_2);
    return;
  }
  return;
}


// ==== 0068f9bc  FUN_0068f9bc  size=36

void FUN_0068f9bc(long *param_1)

{
  FUN_0191138c();
  *param_1 = (long)(PTR_DAT_01997340 + 0x10);
  return;
}


// ==== 00691e6c  FUN_00691e6c  size=152

void FUN_00691e6c(byte *param_1,undefined8 param_2,uint param_3)

{
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  byte local_48;
  byte local_40 [16];
  void *local_30;
  byte local_28;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if ((param_3 & 1) != 0) {
                    /* try { // try from 00691e88 to 00691e93 has its CatchHandler @ 00691f34 */
    FUN_0188165c(local_40,param_2);
                    /* try { // try from 00691e94 to 00691e9f has its CatchHandler @ 00691f04 */
    FUN_01911874(&local_60,local_40);
    local_48 = local_28;
    if ((local_40[0] & 1) != 0) {
      free(local_30);
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    *(undefined8 *)(param_1 + 0x10) = local_50;
    *(undefined8 *)(param_1 + 8) = uStack_58;
    *(undefined8 *)param_1 = local_60;
    param_1[0x18] = local_48;
    return;
  }
  param_1[0x18] = 0;
  return;
}


// ==== 00698644  FUN_00698644  size=156

void FUN_00698644(ulong *param_1,undefined1 param_2)

{
  ulong uVar1;
  undefined1 local_8 [8];
  
  local_8[0] = param_2;
  switch((uint)param_1[2]) {
  case 1:
    if (-1 < (int)(uint)*param_1) {
      return;
    }
    break;
  case 2:
    uVar1 = (ulong)(uint)*param_1;
    goto LAB_006986a0;
  case 3:
    uVar1 = *param_1;
    if (-1 < (long)uVar1) goto LAB_006986a0;
    break;
  case 5:
    if ((long)param_1[1] < 0) break;
  case 4:
  case 6:
    uVar1 = *param_1;
LAB_006986a0:
    if (uVar1 >> 0x1f == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(local_8,"number is too big");
  default:
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(local_8,"width is not integer");
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(local_8,"negative width");
}


// ==== 006986e0  FUN_006986e0  size=304

void FUN_006986e0(undefined8 *param_1,long param_2,void *param_3,ulong param_4)

{
  size_t __n;
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  char *__s;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_58 [8];
  
  lVar7 = *(long *)(param_2 + 0x10);
  uVar9 = *(ulong *)(lVar7 + 8);
  if ((uVar9 >> 0x3e & 1) != 0) {
    if ((long)uVar9 < 0) {
      lVar8 = *(long *)(lVar7 + 0x10);
      plVar5 = (long *)(lVar8 + -0x20);
      lVar7 = *(long *)(lVar8 + -0x18);
    }
    else {
      lVar8 = *(long *)(lVar7 + 0x10);
      plVar5 = (long *)(lVar8 + -0x10);
      lVar7 = *(long *)(lVar8 + -8);
    }
    if (lVar7 != 0) {
      puVar10 = (uint *)(*plVar5 + 8);
      do {
        __s = *(char **)(puVar10 + -2);
        sVar4 = strlen(__s);
        __n = sVar4;
        if (param_4 <= sVar4) {
          __n = param_4;
        }
        if (__n == 0) {
          if (sVar4 == param_4) goto LAB_00698788;
        }
        else {
          iVar3 = memcmp(__s,param_3,__n);
          if ((sVar4 == param_4) && (iVar3 == 0)) {
LAB_00698788:
            uVar1 = *puVar10;
            uVar6 = (ulong)uVar1;
            if (-1 < (int)uVar1) {
              *(undefined4 *)(param_1 + 2) = 0;
              if ((long)uVar9 < 0) {
                if ((int)uVar9 <= (int)uVar1) goto LAB_00698800;
                puVar2 = (undefined8 *)(lVar8 + uVar6 * 0x20);
                iVar3 = *(int *)(puVar2 + 2);
                uVar12 = puVar2[1];
                uVar11 = *puVar2;
                *(int *)(param_1 + 2) = iVar3;
                param_1[1] = uVar12;
                *param_1 = uVar11;
                if (iVar3 == 0) goto LAB_00698800;
              }
              else {
                if ((0xe < (int)uVar1) ||
                   (uVar9 = uVar9 >> ((uVar6 & 0xf) << 2),
                   *(uint *)(param_1 + 2) = (uint)uVar9 & 0xf, (uVar9 & 0xf) == 0))
                goto LAB_00698800;
                puVar2 = (undefined8 *)(lVar8 + uVar6 * 0x10);
                uVar11 = *puVar2;
                param_1[1] = puVar2[1];
                *param_1 = uVar11;
              }
              return;
            }
            break;
          }
        }
        lVar7 = lVar7 + -1;
        puVar10 = puVar10 + 4;
      } while (lVar7 != 0);
    }
  }
  *(undefined4 *)(param_1 + 2) = 0;
LAB_00698800:
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(auStack_58,"argument not found");
}


// ==== 00698810  FUN_00698810  size=636

byte * FUN_00698810(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  byte *pbVar4;
  undefined4 uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  long *plVar12;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  uint local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  bVar1 = *param_1;
  if (bVar1 - 0x30 < 10) {
    if (bVar1 == 0x30) {
      uVar9 = 0;
      pbVar11 = param_1 + 1;
    }
    else {
      uVar10 = 0;
      pbVar4 = param_1 + 1;
      do {
        pbVar7 = pbVar4;
        uVar8 = uVar10;
        uVar9 = ((int)uVar8 * 10 + (uint)bVar1) - 0x30;
        if (param_2 == pbVar7) {
          lVar6 = (long)param_2 - (long)param_1;
          pbVar11 = param_2;
          goto joined_r0x00698968;
        }
        bVar1 = *pbVar7;
        uVar10 = (ulong)uVar9;
        pbVar4 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      lVar6 = (long)pbVar7 - (long)param_1;
      pbVar11 = pbVar7;
joined_r0x00698968:
      if ((9 < lVar6) && ((lVar6 != 10 || ((ulong)(pbVar7[-1] - 0x30) + uVar8 * 10 >> 0x1f != 0))))
      {
        uVar9 = 0x7fffffff;
      }
    }
    if ((pbVar11 == param_2) || ((*pbVar11 != 0x3a && (*pbVar11 != 0x7d)))) {
LAB_00698a5c:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_50,"invalid format string");
    }
    plVar12 = (long *)*param_3;
    lVar6 = plVar12[1];
    if (0 < *(int *)(lVar6 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(lVar6,"cannot switch from automatic to manual argument indexing");
    }
    *(undefined4 *)(lVar6 + 0x10) = 0xffffffff;
    lVar6 = plVar12[2];
    local_40 = 0;
    uVar10 = *(ulong *)(lVar6 + 8);
    if ((long)uVar10 < 0) {
      if ((int)uVar10 <= (int)uVar9) {
LAB_00698a6c:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(auStack_58,"argument not found");
      }
      puVar2 = (undefined8 *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar9 * 0x20);
      local_40 = *(uint *)(puVar2 + 2);
      uStack_48 = puVar2[1];
      local_50 = *puVar2;
      if (local_40 == 0) goto LAB_00698a6c;
    }
    else {
      if ((0xe < (int)uVar9) ||
         (uVar10 = uVar10 >> ((ulong)(uVar9 << 2) & 0x3f), local_40 = (uint)uVar10 & 0xf,
         (uVar10 & 0xf) == 0)) goto LAB_00698a6c;
      puVar2 = (undefined8 *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar9 * 0x10);
      uStack_48 = puVar2[1];
      local_50 = *puVar2;
    }
    uVar5 = FUN_00698a8c(&local_50);
    lVar6 = *plVar12;
  }
  else {
    if (((0x19 < bVar1 - 0x61) && (bVar1 != 0x5f)) && (0x19 < (byte)(bVar1 + 0xbf)))
    goto LAB_00698a5c;
    pbVar4 = param_1 + 1;
    do {
      pbVar7 = pbVar4;
      pbVar11 = param_2;
      if (param_2 == pbVar7) break;
      uVar9 = (uint)*pbVar7;
      pbVar4 = pbVar7 + 1;
    } while ((uVar9 - 0x30 < 10) ||
            (pbVar4 = pbVar7 + 1, pbVar11 = pbVar7,
            uVar9 - 0x61 < 0x1a || (uVar9 == 0x5f || uVar9 - 0x41 < 0x1a)));
    plVar12 = (long *)*param_3;
    FUN_006986e0(&local_50,plVar12,param_1,(long)pbVar11 - (long)param_1);
    uVar5 = FUN_00698a8c(&local_50);
    lVar6 = *plVar12;
  }
  *(undefined4 *)(lVar6 + 4) = uVar5;
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar11;
}


// ==== 00698a8c  FUN_00698a8c  size=156

void FUN_00698a8c(ulong *param_1,undefined1 param_2)

{
  ulong uVar1;
  undefined1 local_8 [8];
  
  local_8[0] = param_2;
  switch((uint)param_1[2]) {
  case 1:
    if (-1 < (int)(uint)*param_1) {
      return;
    }
    break;
  case 2:
    uVar1 = (ulong)(uint)*param_1;
    goto LAB_00698ae8;
  case 3:
    uVar1 = *param_1;
    if (-1 < (long)uVar1) goto LAB_00698ae8;
    break;
  case 5:
    if ((long)param_1[1] < 0) break;
  case 4:
  case 6:
    uVar1 = *param_1;
LAB_00698ae8:
    if (uVar1 >> 0x1f == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(local_8,"number is too big");
  default:
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(local_8,"precision is not integer");
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(local_8,"negative precision");
}


// ==== 0069c210  FUN_0069c210  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069c210(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069c298 to 0069c2c3 has its CatchHandler @ 0069c308 */
  local_140 = param_6;
  local_138 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a0e74  FUN_006a0e74  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a0e74(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = param_7 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006a0ee8 to 006a0f13 has its CatchHandler @ 006a0f58 */
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x7d,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006a9610  FUN_006a9610  size=572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_006a9610(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 local_98;
  undefined1 local_97;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar7 = DAT_019b3428;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0xb8) == '\0') {
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_44 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    local_80 = (char *)0x0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    iVar9 = __system_property_get
                      ("persist.trackingservice.use_gravity_aligned_deep_descriptors",&local_90);
    if (iVar9 < 1) {
      local_98 = 0;
    }
    else {
      uVar11 = FUN_018495a0(&local_90,iVar9);
      local_98 = 0;
      if ((uVar11 & 0xff00000000) != 0) {
        local_97 = (int)uVar11 == 1;
        local_98 = 1;
      }
    }
    local_80 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_oculus_use_gravity_aligned_deep__00379638._35_8_;
    uVar5 = s_oculus_use_gravity_aligned_deep__00379638._16_8_;
    uVar4 = s_oculus_use_gravity_aligned_deep__00379638._0_8_;
    uVar2 = CONCAT53(s_oculus_use_gravity_aligned_deep__00379638._27_5_,
                     s_oculus_use_gravity_aligned_deep__00379638._24_3_);
    uVar3 = CONCAT35(s_oculus_use_gravity_aligned_deep__00379638._32_3_,
                     s_oculus_use_gravity_aligned_deep__00379638._27_5_);
    uStack_88 = _UNK_00415c88;
    local_90 = _DAT_00415c80;
    *(undefined8 *)(local_80 + 8) = s_oculus_use_gravity_aligned_deep__00379638._8_8_;
    *(undefined8 *)local_80 = uVar4;
    *(undefined8 *)(local_80 + 0x18) = uVar2;
    *(undefined8 *)(local_80 + 0x10) = uVar5;
    *(undefined8 *)(local_80 + 0x23) = uVar6;
    *(undefined8 *)(local_80 + 0x1b) = uVar3;
    local_80[0x2b] = '\0';
                    /* try { // try from 006a975c to 006a976b has its CatchHandler @ 006a9854 */
    uVar10 = FUN_006a9400(param_1,&local_90,0);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    local_80 = (char *)FUN_0068b3fc(0x20);
    uVar4 = s_enableUprightDeepDescriptors_003799ae._0_8_;
    uVar3 = CONCAT44(s_enableUprightDeepDescriptors_003799ae._16_4_,
                     s_enableUprightDeepDescriptors_003799ae._12_4_);
    uVar2 = CONCAT44(s_enableUprightDeepDescriptors_003799ae._12_4_,
                     s_enableUprightDeepDescriptors_003799ae._8_4_);
    uStack_88 = _UNK_00416ed8;
    local_90 = _DAT_00416ed0;
    *(undefined8 *)(local_80 + 0x14) = s_enableUprightDeepDescriptors_003799ae._20_8_;
    *(undefined8 *)(local_80 + 0xc) = uVar3;
    *(undefined8 *)(local_80 + 8) = uVar2;
    *(undefined8 *)local_80 = uVar4;
    local_80[0x1c] = '\0';
                    /* try { // try from 006a97b4 to 006a97c3 has its CatchHandler @ 006a9850 */
    bVar8 = FUN_0167ab90(&local_90,&local_98,uVar10 & 1);
  }
  else {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01997318), iVar9 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 006a9648 to 006a9653 has its CatchHandler @ 006a9888 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 006a9658 to 006a965f has its CatchHandler @ 006a9870 */
    FUN_01911874(&local_90,lVar7 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
    uVar11 = local_90 >> 1 & 0x7f;
    if ((local_90 & 1) != 0) {
      uVar11 = uStack_88;
    }
                    /* try { // try from 006a9688 to 006a96a3 has its CatchHandler @ 006a984c */
    if ((uVar11 == 5) &&
       (iVar9 = FUN_01912414(&local_90,0,0xffffffffffffffff,"udeep",5), iVar9 == 0)) {
      bVar8 = 1;
    }
    else {
      bVar8 = *(byte *)(DAT_019b3438 + 0x10) & 1;
    }
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar8 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006acdcc  FUN_006acdcc  size=840

void FUN_006acdcc(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined7 uVar5;
  ulong *puVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  char *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  byte local_68;
  undefined7 uStack_67;
  byte bStack_60;
  undefined1 uStack_5f;
  undefined6 uStack_5e;
  undefined8 *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long *local_38;
  
  if (*(long *)(param_2 + 0x3f8) == 0) {
    pcVar11 = "(backend_) != nullptr";
  }
  else {
    if (*(long *)(param_2 + 0x328) != 0) {
      if ((*(byte *)(DAT_019b33a0 + 0x10) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"cfg.submapTracking","VegaMapper can only work with submapTracking",0x2c);
      }
      bVar3 = *(byte *)(DAT_019b33b0 + 0x10);
      local_68 = 0x10;
      uStack_67 = 0x6e696b63617254;
      bStack_60 = 0x67;
      uStack_5f = 0;
                    /* try { // try from 006ace30 to 006ace3f has its CatchHandler @ 006ad164 */
      puVar6 = (ulong *)FUN_01912694(&local_68,"1");
      local_40 = (void *)puVar6[2];
      uStack_48 = puVar6[1];
      local_50 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
                    /* try { // try from 006ace58 to 006ace67 has its CatchHandler @ 006ad14c */
      FUN_00e2307c(&local_38,7,&local_50);
      plVar8 = local_38;
      local_38 = (long *)0x0;
      plVar7 = *(long **)(param_2 + 0x128);
      *(long **)(param_2 + 0x128) = plVar8;
      if (plVar7 == (long *)0x0) {
        local_38 = (long *)0x0;
      }
      else {
        (**(code **)(*plVar7 + 8))();
        plVar8 = local_38;
        local_38 = (long *)0x0;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 8))();
        }
      }
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
      local_38 = (long *)FUN_00d0a760();
      FUN_00b572c8(&local_70,bVar3 & 1,(ulong)local_38 >> 0x20,*(undefined8 *)(param_2 + 0x128),
                   *(undefined8 *)(param_2 + 0x328));
      local_78 = (long *)0x0;
      if ((*(byte *)(DAT_019b33a8 + 0x10) & 1) == 0) {
                    /* try { // try from 006acef8 to 006aceff has its CatchHandler @ 006ad134 */
        plVar8 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 006acf04 to 006acf07 has its CatchHandler @ 006ad114 */
        FUN_00bfdbfc();
        if (local_78 != (long *)0x0) {
          lVar12 = *local_78;
          local_78 = plVar8;
          (**(code **)(lVar12 + 8))();
          plVar8 = local_78;
        }
      }
      else {
                    /* try { // try from 006acf24 to 006acf2b has its CatchHandler @ 006ad120 */
        plVar8 = (long *)FUN_0068b3fc(8);
        *plVar8 = (long)(PTR_DAT_01997960 + 0x10);
      }
      local_78 = plVar8;
      local_68 = 0;
      uStack_67 = 0;
      bStack_60 = 0;
      uStack_5f = 0;
      uStack_5e = 0;
      local_58 = (undefined8 *)0x0;
      puVar1 = *(undefined8 **)(param_2 + 0x1c0);
      puVar2 = *(undefined8 **)(param_2 + 0x1c8);
      lVar12 = (long)puVar2 - (long)puVar1;
      bVar3 = bStack_60;
      if (lVar12 != 0) {
        if (lVar12 < 0) {
                    /* try { // try from 006ad108 to 006ad113 has its CatchHandler @ 006ad180 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 006acf58 to 006acf5f has its CatchHandler @ 006ad180 */
        lVar9 = FUN_0068b3fc(lVar12);
        local_58 = (undefined8 *)(lVar9 + (lVar12 >> 3) * 8);
        local_68 = (byte)lVar9;
        uStack_67 = (undefined7)((ulong)lVar9 >> 8);
        uStack_5f = (undefined1)((ulong)lVar9 >> 8);
        uStack_5e = (undefined6)((ulong)lVar9 >> 0x10);
        bVar3 = local_68;
        bStack_60 = local_68;
      }
      for (; local_68 = bVar3, puVar1 != puVar2; puVar1 = puVar1 + 1) {
                    /* try { // try from 006acfd0 to 006acfd7 has its CatchHandler @ 006ad204 */
        (**(code **)(*(long *)*puVar1 + 0x20))(&local_88);
        plVar8 = local_88;
        puVar4 = (undefined8 *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,bStack_60));
        local_88 = (long *)0x0;
        local_80 = plVar8;
        if (puVar4 < local_58) {
          local_80 = (long *)0x0;
          puVar13 = puVar4 + 1;
          *puVar4 = plVar8;
          bStack_60 = (byte)puVar13;
          uStack_5f = (undefined1)((ulong)puVar13 >> 8);
          uStack_5e = (undefined6)((ulong)puVar13 >> 0x10);
        }
        else {
                    /* try { // try from 006acffc to 006ad007 has its CatchHandler @ 006ad184 */
          FUN_006c2ae8(&local_68,&local_80);
        }
        plVar8 = local_80;
        local_80 = (long *)0x0;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 8))();
        }
        plVar8 = local_88;
        local_88 = (long *)0x0;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 8))();
        }
        bVar3 = local_68;
      }
                    /* try { // try from 006acf7c to 006acf93 has its CatchHandler @ 006ad148 */
      FUN_006ad27c(&local_80,&local_38,param_2 + 0x2e8,&local_68,&local_70,&local_78);
      uVar5 = uStack_67;
      bVar3 = local_68;
      plVar8 = (long *)CONCAT71(uStack_67,local_68);
      *param_1 = local_80;
      if (plVar8 != (long *)0x0) {
        plVar7 = (long *)CONCAT62(uStack_5e,CONCAT11(uStack_5f,bStack_60));
        if (plVar7 != plVar8) {
          do {
            plVar7 = plVar7 + -1;
            plVar10 = (long *)*plVar7;
            *plVar7 = 0;
            if (plVar10 != (long *)0x0) {
              (**(code **)(*plVar10 + 8))();
            }
          } while (plVar8 != plVar7);
          plVar8 = (long *)CONCAT71(uStack_67,local_68);
        }
        bStack_60 = bVar3;
        uStack_5f = (undefined1)uVar5;
        uStack_5e = (undefined6)((uint7)uVar5 >> 8);
        free(plVar8);
      }
      plVar8 = local_78;
      local_78 = (long *)0x0;
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 8))();
      }
      plVar8 = local_70;
      local_70 = (long *)0x0;
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 8))();
      }
      return;
    }
    pcVar11 = "(pyramidPool_) != nullptr";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar11,&DAT_0040e0d9,0);
}


// ==== 006ad27c  FUN_006ad27c  size=284

void FUN_006ad27c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *local_70;
  long *plStack_68;
  undefined8 local_60;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = FUN_0068b3fc(0x21c0);
  local_50 = *param_3;
  local_48 = (long *)param_3[1];
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
  plStack_68 = (long *)param_4[1];
  local_70 = (long *)*param_4;
  local_60 = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
                    /* try { // try from 006ad2e4 to 006ad2ff has its CatchHandler @ 006ad398 */
  FUN_009625f0(uVar2,param_2,&local_50,&local_70,param_5,param_6);
  plVar1 = local_70;
  *param_1 = uVar2;
  plVar5 = plStack_68;
  if (local_70 != (long *)0x0) {
    while (plVar5 != plVar1) {
      plVar5 = plVar5 + -1;
      plVar3 = (long *)*plVar5;
      *plVar5 = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
    }
    plStack_68 = plVar1;
    free(local_70);
  }
  plVar5 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  return;
}


// ==== 006b0f60  FUN_006b0f60  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b0f60(long param_1,long param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 local_68;
  float local_60;
  undefined8 local_5c;
  undefined4 local_54;
  
  puVar2 = PTR_DAT_01997998;
  plVar6 = *(long **)(param_1 + 0x360);
  uVar1 = *(long *)(param_1 + 0x368) - (long)plVar6;
  if (uVar1 != 0) {
    uVar7 = uVar1;
    if ((long)uVar1 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar9 = (long)plVar6 - *(long *)(param_1 + 0x368);
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    if ((long)uVar9 <= (long)uVar1) {
      uVar9 = uVar1;
    }
    uVar7 = uVar7 * (uVar9 >> 4);
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    lVar12 = 0;
    lVar8 = -uVar7;
    do {
      if (*plVar6 == *(long *)(param_2 + 8)) {
        if (((-1 < *(long *)(param_2 + 0x48)) &&
            (7000000 < *(long *)(param_2 + 0x50) - *(long *)(param_2 + 0x48))) &&
           ((PTR_PTR_019978d8[0x10] & 0xe) != 0)) {
          if (((*PTR_DAT_01997990 & 1) == 0) &&
             (iVar5 = FUN_0192134c(PTR_DAT_01997990), uVar14 = _UNK_0040f8a8, uVar13 = _DAT_0040f8a0
             , iVar5 != 0)) {
            *(undefined4 *)(puVar2 + 0x10) = 0;
            *(undefined8 *)(puVar2 + 8) = uVar14;
            *(undefined8 *)puVar2 = uVar13;
            FUN_01921464(PTR_DAT_01997990);
          }
          lVar8 = FUN_018f5418();
          lVar10 = *(long *)puVar2;
          if ((lVar8 < lVar10) ||
             (lVar8 = FUN_0192a4f0(lVar10,*(long *)(puVar2 + 8) + lVar8,puVar2), lVar8 != lVar10)) {
            FUN_0192a790(1,puVar2 + 0x10);
          }
          else {
            uVar4 = FUN_0192a640(0,puVar2 + 0x10);
            FUN_006bd71c(PTR_PTR_019978d8,2,
                         "{}Delayed IMU measurements detected! Capture Time: {}, Arrival Time: {}, Time Delta: {}"
                         ,0x57,uVar4,*(long *)(param_2 + 0x48),*(long *)(param_2 + 0x50),
                         *(long *)(param_2 + 0x50) - *(long *)(param_2 + 0x48));
          }
        }
        uVar13 = *(undefined8 *)(param_2 + 0x10);
        uVar4 = *(undefined4 *)(param_2 + 0x18);
        uVar14 = *(undefined8 *)(param_2 + 0x1c);
        uVar15 = *(undefined4 *)(param_2 + 0x24);
        lVar8 = FUN_017653d8();
        local_68 = *(undefined8 *)(param_2 + 0x40);
        local_60 = (float)*(double *)(param_2 + 0x38);
        local_5c = uVar13;
        local_54 = uVar4;
        FUN_015b406c(*(undefined8 *)(*(long *)(param_1 + 0x360) + (lVar12 >> 0x1c) + 8),&local_68);
        local_68 = *(undefined8 *)(param_2 + 0x40);
        local_60 = (float)*(double *)(param_2 + 0x38);
        local_5c = uVar14;
        local_54 = uVar15;
        FUN_015b40c8(*(undefined8 *)(*(long *)(param_1 + 0x360) + (lVar12 >> 0x1c) + 8),&local_68);
        lVar12 = FUN_017653d8();
        puVar2 = PTR_DAT_019979a8;
        if ((*(char *)(param_1 + 0xb8) == '\0') && (*(long *)(param_1 + 0x358) < lVar12 - lVar8)) {
          if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
            if (((*PTR_DAT_019979a0 & 1) == 0) &&
               (iVar5 = FUN_0192134c(PTR_DAT_019979a0), uVar13 = _DAT_00415810, iVar5 != 0)) {
              *(undefined8 *)(puVar2 + 8) = _UNK_00415818;
              *(undefined8 *)puVar2 = uVar13;
              FUN_01921464(PTR_DAT_019979a0);
            }
            lVar10 = FUN_018f5418();
            lVar11 = *(long *)puVar2;
            if (lVar11 <= lVar10) {
              lVar10 = FUN_0192a4f0(lVar11,*(long *)(puVar2 + 8) + lVar10,puVar2);
              if (lVar10 == lVar11) {
                FUN_006bdb34(PTR_PTR_019978d8,2,
                             "IMU Update exceeded imu sampling period: update={}, period={}.",0x3e,
                             lVar12 - lVar8,*(undefined8 *)(param_1 + 0x358));
              }
            }
          }
          FUN_010411b4(*(undefined8 *)(param_1 + 0x280));
        }
        return;
      }
      lVar12 = lVar12 + 0x100000000;
      bVar3 = lVar8 != -1;
      lVar8 = lVar8 + 1;
      plVar6 = plVar6 + 2;
    } while (bVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Could not find this IMU!",0x18);
}


// ==== 006b2418  FUN_006b2418  size=800

void FUN_006b2418(undefined8 *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float local_68;
  float fStack_64;
  float local_18;
  float fStack_14;
  
  uVar16 = *(undefined8 *)(param_2 + 4);
  fVar17 = param_2[3];
  fVar4 = (float)uVar16;
  fVar20 = (float)((ulong)uVar16 >> 0x20);
  fVar3 = fVar17 + fVar17 * (fVar4 * fVar4 + fVar20 * fVar20);
  if (9.9999994e-11 <= fVar3) {
    fVar5 = SQRT(fVar3);
    sincosf(fVar5 * 0.5,&fStack_14,&local_18);
    fStack_14 = fStack_14 / fVar5;
  }
  else {
    fStack_14 = fVar3 * fVar3 + (fVar3 + -0.010416667) * 0.00026041668;
    fVar5 = 0.0;
    local_18 = fVar3 * fVar3 + (fVar3 + -0.125) * 0.0026041667;
  }
  fVar3 = fVar17 * fStack_14;
  fVar22 = fVar4 * fStack_14;
  fStack_14 = fVar20 * fStack_14;
  if (1e-05 <= fVar5) {
    uVar16 = NEON_rev64(uVar16,4);
    fVar15 = (float)((ulong)uVar16 >> 0x20) * 0.0;
    fVar14 = 0.0 - fVar17 * fVar17;
    uVar10 = NEON_rev64(CONCAT44(fVar20 * (float)((ulong)DAT_00418a38 >> 0x20),
                                 fVar4 * (float)DAT_00418a38),4);
    fVar18 = (float)((ulong)uVar10 >> 0x20);
    sincosf(fVar5,&fStack_64,&local_68);
    fVar7 = (1.0 - local_68) / (fVar5 * fVar5);
    fVar9 = fVar7 + 0.0;
    fVar8 = (fVar5 - fStack_64) / (fVar5 * fVar5 * fVar5);
    fVar21 = fVar8 + (fVar20 * -0.0 + fVar4 + fVar17 * fVar20 * -0.0) * (0.0 - fVar20 * fVar7);
    fVar5 = fVar8 + (-fVar20 * fVar20 + -fVar4 * fVar4 + 0.0) * fVar9;
    fVar6 = fVar8 + (-fVar20 * fVar20 + fVar14) * fVar9;
    fVar12 = fVar17 * fVar7 + 0.0 + ((float)uVar16 * fVar4 + fVar17 * 0.0 + fVar17 * 0.0) * fVar8;
    fVar13 = fVar4 * fVar7 + 0.0 + (fVar15 + fVar15 + fVar20 * fVar17) * fVar8;
    fVar15 = fVar20 * fVar7 + 0.0 + ((float)uVar10 + (float)uVar10 + fVar4 * fVar17) * fVar8;
    fVar18 = (0.0 - fVar4 * fVar7) + (fVar18 + fVar18 + fVar20 * fVar17) * fVar8;
    fVar20 = fVar8 + (fVar20 + fVar4 * (fVar17 * -0.0 + fVar17 * -0.0)) * (0.0 - fVar17 * fVar7);
    fVar8 = fVar8 + (-fVar4 * fVar4 + fVar14) * fVar9;
  }
  else {
    fVar17 = fVar22 + fVar22;
    fVar7 = fStack_14 + fStack_14;
    fVar12 = local_18 * (fVar3 + fVar3);
    fVar4 = fVar3 * (fVar3 + fVar3);
    fVar21 = fVar3 * fVar17 - local_18 * fVar7;
    fVar15 = fVar3 * fVar17 + local_18 * fVar7;
    fVar18 = fVar3 * fVar7 - local_18 * fVar17;
    fVar13 = fVar3 * fVar7 + local_18 * fVar17;
    fVar20 = fVar7 * fVar22 - fVar12;
    fVar12 = fVar7 * fVar22 + fVar12;
    fVar5 = 1.0 - (fVar17 * fVar22 + fVar7 * fStack_14);
    fVar6 = 1.0 - (fVar4 + fVar7 * fStack_14);
    fVar8 = 1.0 - (fVar4 + fVar17 * fVar22);
  }
  param_1[1] = CONCAT44(local_18,fStack_14);
  *param_1 = CONCAT44(fVar22,fVar3);
  fVar17 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *param_2;
  auVar19._4_4_ = fVar12;
  auVar19._0_4_ = fVar6;
  auVar19._8_4_ = fVar13;
  auVar19._12_4_ = fVar20;
  auVar1._4_4_ = fVar12;
  auVar1._0_4_ = fVar6;
  auVar1._8_4_ = fVar13;
  auVar1._12_4_ = fVar20;
  auVar19 = NEON_ext(auVar19,auVar1,8,1);
  auVar11._4_4_ = fVar15;
  auVar11._0_4_ = fVar5;
  auVar11._8_4_ = fVar18;
  auVar11._12_4_ = fVar21;
  auVar2._4_4_ = fVar12;
  auVar2._0_4_ = fVar6;
  auVar2._8_4_ = fVar13;
  auVar2._12_4_ = fVar20;
  auVar11 = NEON_ext(auVar11,auVar2,0xc,1);
  param_1[2] = CONCAT44(auVar19._4_4_ * fVar3 + auVar11._4_4_ * fVar17 + fVar15 * fVar4,
                        auVar19._0_4_ * fVar3 + auVar11._0_4_ * fVar17 + fVar5 * fVar4);
  *(float *)(param_1 + 3) = fVar8 * fVar3 + fVar17 * fVar12 + fVar4 * fVar18;
  return;
}


// ==== 006b2738  FUN_006b2738  size=928

void FUN_006b2738(undefined8 *param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_150;
  float fStack_14c;
  undefined8 local_148;
  float local_140;
  float local_13c;
  undefined4 uStack_138;
  float local_134;
  float local_130;
  float fStack_12c;
  undefined4 local_128;
  undefined1 auStack_120 [8];
  undefined8 **local_118;
  undefined1 *puStack_110;
  undefined1 *local_108;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined1 auStack_f0 [8];
  float local_e8;
  undefined8 *local_e0;
  undefined8 *local_d0;
  float local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  float local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80 [5];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  fVar5 = param_2[1];
  fVar7 = param_2[2];
  fVar6 = *param_2;
  fVar2 = param_2[3];
  fVar3 = fVar6 + fVar6 * (fVar5 + fVar5 * fVar7 * fVar7);
  if (9.9999994e-11 <= fVar3) {
    fVar3 = SQRT(fVar3);
    if (1e-05 <= ABS(fVar2)) {
      fVar4 = atanf(fVar3 / fVar2);
      fVar4 = fVar4 + fVar4;
    }
    else if (fVar2 <= 0.0) {
      fVar4 = -3.1415927;
    }
    else {
      fVar4 = 3.1415927;
    }
    fVar4 = fVar4 / fVar3;
    fVar2 = fVar3 * fVar4;
  }
  else {
    fVar4 = 2.0 / fVar2 + (fVar3 * -0.6666667) / (fVar2 * fVar2 * fVar2);
    fVar2 = (fVar3 + fVar3) / fVar2;
  }
  local_134 = fVar6 * fVar4;
  local_130 = fVar5 * fVar4;
  *(float *)((long)param_1 + 0xc) = local_134;
  *(float *)(param_1 + 2) = local_130;
  local_148._4_4_ = fVar7 * fVar4;
  local_13c = -(fVar7 * fVar4);
  fStack_12c = -(fVar6 * fVar4);
  local_140 = -(fVar5 * fVar4);
  local_148._0_4_ = 0;
  uStack_138 = 0;
  *(float *)((long)param_1 + 0x14) = local_148._4_4_;
  local_128 = 0;
  if (1e-05 <= ABS(fVar2)) {
    sincosf(fVar2 * 0.5,&fStack_14c,&local_150);
    local_e0 = &local_148;
    local_98 = 0.5;
    local_118 = &puStack_f8;
    uStack_b0 = 3;
    puStack_110 = auStack_f0;
    local_108 = auStack_120;
    local_100 = local_80;
    local_e8 = (1.0 - (fVar2 * local_150) / (fStack_14c + fStack_14c)) / (fVar2 * fVar2);
    puStack_f8 = local_100;
    local_d0 = local_e0;
    local_c8 = local_e8;
    local_c0 = local_e0;
    local_b8 = local_e0;
    local_90 = local_e0;
    puStack_88 = local_100;
    FUN_006b2ad8(&local_118);
    fVar4 = param_2[5];
    fVar7 = param_2[6];
    fVar3 = param_2[4];
    fVar5 = fVar3 * (*(float *)(puStack_88 + 1) + (0.0 - *(float *)(local_90 + 1) * local_98));
    fVar6 = fVar4 * (*(float *)((long)puStack_88 + 0x14) +
                    (0.0 - *(float *)((long)local_90 + 0x14) * local_98));
    fVar2 = ((float)puStack_88[3] + (0.0 - (float)local_90[3] * local_98)) * fVar7 +
            ((float)*(undefined8 *)((long)puStack_88 + 0xc) +
            ((float)DAT_00418ae8 - (float)*(undefined8 *)((long)local_90 + 0xc) * local_98)) * fVar4
            + (((float)DAT_00418018 - (float)*local_90 * local_98) + (float)*puStack_88) * fVar3;
    fVar3 = ((float)((ulong)puStack_88[3] >> 0x20) +
            (0.0 - (float)((ulong)local_90[3] >> 0x20) * local_98)) * fVar7 +
            ((float)((ulong)*(undefined8 *)((long)puStack_88 + 0xc) >> 0x20) +
            ((float)((ulong)DAT_00418ae8 >> 0x20) -
            (float)((ulong)*(undefined8 *)((long)local_90 + 0xc) >> 0x20) * local_98)) * fVar4 +
            (((float)((ulong)DAT_00418018 >> 0x20) - (float)((ulong)*local_90 >> 0x20) * local_98) +
            (float)((ulong)*puStack_88 >> 0x20)) * fVar3;
    fVar7 = fVar7 * (*(float *)(puStack_88 + 4) + (1.0 - *(float *)(local_90 + 4) * local_98));
  }
  else {
    local_e0 = &local_148;
    local_98 = 0.5;
    local_e8 = 0.083333336;
    local_c8 = 0.083333336;
    local_118 = &puStack_f8;
    uStack_b0 = 3;
    puStack_110 = auStack_f0;
    local_108 = auStack_120;
    local_100 = local_80;
    puStack_f8 = local_100;
    local_d0 = local_e0;
    local_c0 = local_e0;
    local_b8 = local_e0;
    local_90 = local_e0;
    puStack_88 = local_100;
    FUN_006b2ad8(&local_118);
    fVar4 = param_2[5];
    fVar7 = param_2[6];
    fVar3 = param_2[4];
    fVar5 = fVar3 * (*(float *)(puStack_88 + 1) + (0.0 - *(float *)(local_90 + 1) * local_98));
    fVar6 = fVar4 * (*(float *)((long)puStack_88 + 0x14) +
                    (0.0 - *(float *)((long)local_90 + 0x14) * local_98));
    fVar2 = ((float)puStack_88[3] + (0.0 - (float)local_90[3] * local_98)) * fVar7 +
            ((float)*(undefined8 *)((long)puStack_88 + 0xc) +
            ((float)DAT_00418ae8 - (float)*(undefined8 *)((long)local_90 + 0xc) * local_98)) * fVar4
            + (((float)DAT_00418018 - (float)*local_90 * local_98) + (float)*puStack_88) * fVar3;
    fVar3 = ((float)((ulong)puStack_88[3] >> 0x20) +
            (0.0 - (float)((ulong)local_90[3] >> 0x20) * local_98)) * fVar7 +
            ((float)((ulong)*(undefined8 *)((long)puStack_88 + 0xc) >> 0x20) +
            ((float)((ulong)DAT_00418ae8 >> 0x20) -
            (float)((ulong)*(undefined8 *)((long)local_90 + 0xc) >> 0x20) * local_98)) * fVar4 +
            (((float)((ulong)DAT_00418018 >> 0x20) - (float)((ulong)*local_90 >> 0x20) * local_98) +
            (float)((ulong)*puStack_88 >> 0x20)) * fVar3;
    fVar7 = fVar7 * (*(float *)(puStack_88 + 4) + (1.0 - *(float *)(local_90 + 4) * local_98));
  }
  *param_1 = CONCAT44(fVar3,fVar2);
  *(float *)(param_1 + 1) = fVar5 + fVar6 + fVar7;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b2ad8  FUN_006b2ad8  size=616

void FUN_006b2ad8(undefined8 *param_1)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  
  lVar2 = param_1[1];
  pfVar3 = *(float **)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  pfVar1 = *(float **)(lVar2 + 0x20);
  **(float **)*param_1 =
       fVar6 * *pfVar3 + *pfVar1 * (fVar6 * pfVar3[3] + pfVar1[1] * fVar6 * pfVar3[6] * pfVar1[2]);
  lVar2 = param_1[1];
  lVar4 = *(long *)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  pfVar1 = *(float **)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 4) =
       fVar6 * *(float *)(lVar4 + 4) +
       *pfVar1 * (fVar6 * *(float *)(lVar4 + 0x10) +
                 pfVar1[1] * fVar6 * *(float *)(lVar4 + 0x1c) * pfVar1[2]);
  lVar2 = param_1[1];
  lVar4 = *(long *)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  pfVar1 = *(float **)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 8) =
       fVar6 * *(float *)(lVar4 + 8) +
       *pfVar1 * (fVar6 * *(float *)(lVar4 + 0x14) +
                 pfVar1[1] * fVar6 * *(float *)(lVar4 + 0x20) * pfVar1[2]);
  lVar2 = param_1[1];
  pfVar1 = *(float **)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  lVar2 = *(long *)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 0xc) =
       fVar6 * *pfVar1 +
       *(float *)(lVar2 + 0xc) *
       (fVar6 * pfVar1[3] + *(float *)(lVar2 + 0x10) * fVar6 * pfVar1[6] * *(float *)(lVar2 + 0x14))
  ;
  lVar2 = param_1[1];
  lVar4 = *(long *)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  lVar2 = *(long *)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 0x10) =
       fVar6 * *(float *)(lVar4 + 4) +
       *(float *)(lVar2 + 0xc) *
       (fVar6 * *(float *)(lVar4 + 0x10) +
       *(float *)(lVar2 + 0x10) * fVar6 * *(float *)(lVar4 + 0x1c) * *(float *)(lVar2 + 0x14));
  lVar2 = param_1[1];
  lVar4 = *(long *)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  lVar2 = *(long *)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 0x14) =
       fVar6 * *(float *)(lVar4 + 8) +
       *(float *)(lVar2 + 0xc) *
       (fVar6 * *(float *)(lVar4 + 0x14) +
       *(float *)(lVar2 + 0x10) * fVar6 * *(float *)(lVar4 + 0x20) * *(float *)(lVar2 + 0x14));
  lVar2 = param_1[1];
  pfVar1 = *(float **)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  lVar2 = *(long *)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 0x18) =
       fVar6 * *pfVar1 +
       *(float *)(lVar2 + 0x18) *
       (fVar6 * pfVar1[3] + *(float *)(lVar2 + 0x1c) * fVar6 * pfVar1[6] * *(float *)(lVar2 + 0x20))
  ;
  lVar2 = param_1[1];
  lVar4 = *(long *)(lVar2 + 0x10);
  fVar6 = *(float *)(lVar2 + 8);
  lVar2 = *(long *)(lVar2 + 0x20);
  *(float *)(*(long *)*param_1 + 0x1c) =
       fVar6 * *(float *)(lVar4 + 4) +
       *(float *)(lVar2 + 0x18) *
       (fVar6 * *(float *)(lVar4 + 0x10) +
       *(float *)(lVar2 + 0x1c) * fVar6 * *(float *)(lVar4 + 0x1c) * *(float *)(lVar2 + 0x20));
  lVar2 = param_1[1];
  lVar4 = *(long *)(lVar2 + 0x10);
  lVar5 = *(long *)(lVar2 + 0x20);
  fVar6 = *(float *)(lVar2 + 8);
  *(float *)(*(long *)*param_1 + 0x20) =
       fVar6 * *(float *)(lVar4 + 8) +
       *(float *)(lVar5 + 0x18) *
       (fVar6 * *(float *)(lVar4 + 0x14) +
       *(float *)(lVar5 + 0x1c) * fVar6 * *(float *)(lVar4 + 0x20) * *(float *)(lVar5 + 0x20));
  return;
}


// ==== 006b82b0  FUN_006b82b0  size=8

undefined8 FUN_006b82b0(void)

{
  return 1;
}


// ==== 006b85dc  FUN_006b85dc  size=380

undefined8 FUN_006b85dc(ulong *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  rusage local_d0;
  
  local_d0.ru_nsignals = 0;
  local_d0.ru_msgrcv = 0;
  local_d0.ru_nivcsw = 0;
  local_d0.ru_nvcsw = 0;
  local_d0.ru_inblock = 0;
  local_d0.ru_nswap = 0;
  local_d0.ru_msgsnd = 0;
  local_d0.ru_oublock = 0;
  local_d0.ru_isrss = 0;
  local_d0.ru_idrss = 0;
  local_d0.ru_majflt = 0;
  local_d0.ru_minflt = 0;
  local_d0.ru_stime.tv_usec = 0;
  local_d0.ru_stime.tv_sec = 0;
  local_d0.ru_ixrss = 0;
  local_d0.ru_maxrss = 0;
  local_d0.ru_utime.tv_usec = 0;
  local_d0.ru_utime.tv_sec = 0;
                    /* try { // try from 006b8618 to 006b862f has its CatchHandler @ 006b8758 */
  sched_yield();
  uVar2 = *param_1;
  *param_2 = (uint)uVar2;
  if (((uint)uVar2 & param_3) != 0) {
    sched_yield();
    uVar2 = *param_1;
    *param_2 = (uint)uVar2;
    if (((uint)uVar2 & param_3) != 0) {
      getrusage(RUSAGE_THREAD,&local_d0);
      uVar2 = *param_1;
      *param_2 = (uint)uVar2;
      if (((uint)uVar2 & param_3) != 0) {
        uVar2 = *param_1;
        *param_2 = (uint)uVar2;
        if (((uint)uVar2 & param_3) != 0) {
          if (param_4 == 0xc) {
            do {
              uVar3 = (uint)uVar2;
              uVar4 = 4;
              if ((uVar2 & 4) != 0) {
                uVar4 = 8;
              }
              uVar4 = uVar4 | uVar3;
              if ((uVar4 == uVar3) ||
                 (uVar1 = FUN_0192a4c0(uVar2 & 0xffffffff,uVar4,param_1), uVar1 == uVar3)) {
                FUN_01609e1c(param_1,uVar4,0,0,0xc);
              }
              else {
                *param_2 = uVar1;
              }
              uVar2 = *param_1;
              *param_2 = (uint)uVar2;
            } while (((uint)uVar2 & param_3) != 0);
          }
          else {
            do {
              while( true ) {
                uVar3 = (uint)uVar2;
                uVar4 = uVar3 | param_4;
                if ((uVar4 == uVar3) ||
                   (uVar1 = FUN_0192a4c0(uVar2 & 0xffffffff,uVar4,param_1), uVar1 == uVar3)) break;
                *param_2 = uVar1;
                uVar2 = *param_1;
                *param_2 = (uint)uVar2;
                if (((uint)uVar2 & param_3) == 0) {
                  return 1;
                }
              }
              FUN_01609e1c(param_1,uVar4,0,0,param_4);
              uVar2 = *param_1;
              *param_2 = (uint)uVar2;
            } while (((uint)uVar2 & param_3) != 0);
          }
        }
      }
    }
  }
  return 1;
}


// ==== 006b9af8  FUN_006b9af8  size=124

void FUN_006b9af8(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong local_18;
  
  local_18 = 0;
  iVar2 = *param_2;
  *(int *)(param_1 + 0x88) = iVar2;
  if (iVar2 == 1) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (iVar2 == 0) {
    *(char *)(param_1 + 0x90) = (char)param_2[2];
  }
                    /* try { // try from 006b9b30 to 006b9b37 has its CatchHandler @ 006b9b74 */
  FUN_00fd9030(param_1,&local_18);
  plVar1 = (long *)(local_18 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar3 = local_18 & 3, local_18 = 0, uVar3 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
    return;
  }
  return;
}


// ==== 006ba064  FUN_006ba064  size=272

void FUN_006ba064(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [23];
  byte local_21;
  
  if (*param_2 == 1) {
    piVar1 = param_2 + 2;
    lVar3 = FUN_01709be4(piVar1,PTR_DAT_01997b70);
    if (lVar3 != 0) {
      uVar4 = *(undefined4 *)(lVar3 + 8);
LAB_006ba110:
      *param_1 = uVar4;
      return;
    }
    if (*param_2 == 1) {
      lVar3 = FUN_01709be4(piVar1,PTR_DAT_01997b78);
      if (lVar3 != 0) {
        uVar4 = 5;
        goto LAB_006ba110;
      }
      if (*param_2 == 1) {
        lVar3 = FUN_01709be4(piVar1,PTR_DAT_01997b80);
        if (lVar3 != 0) {
          uVar4 = 4;
          goto LAB_006ba110;
        }
        if (*param_2 == 1) {
          FUN_006ba174(auStack_38,param_2 + 2);
          *param_1 = 3;
          if (local_21 < 0x40) {
            return;
          }
          FUN_006bae24(auStack_38);
          return;
        }
      }
    }
  }
  else if (*param_2 == 0) {
    puVar2 = (undefined4 *)FUN_01765d64();
    *param_1 = *puVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6990("Try does not contain an exception");
}


