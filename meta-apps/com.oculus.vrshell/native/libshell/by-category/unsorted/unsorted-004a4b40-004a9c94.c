// unsorted part 62 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a4b40  FUN_004a4b40  [none]
//   004a7950  FUN_004a7950  [none]
//   004a8708  FUN_004a8708  [none]
//   004a8b90  FUN_004a8b90  [none]
//   004a8bfc  FUN_004a8bfc  [none]
//   004a8e14  FUN_004a8e14  [none]
//   004a8ed0  FUN_004a8ed0  [none]
//   004a9250  FUN_004a9250  [none]
//   004a9278  FUN_004a9278  [none]
//   004a92c4  FUN_004a92c4  [none]
//   004a9324  FUN_004a9324  [none]
//   004a9410  FUN_004a9410  [none]
//   004a9758  FUN_004a9758  [none]
//   004a9c94  FUN_004a9c94  [none]

// ==== 004a4b40  FUN_004a4b40  size=11544

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_004a4b40(int *param_1,int *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  bool bVar34;
  undefined1 *puVar35;
  char cVar36;
  uint uVar37;
  undefined4 *puVar38;
  int iVar39;
  float *pfVar40;
  uint uVar41;
  size_t __n;
  int iVar42;
  int iVar43;
  int *piVar44;
  uint uVar45;
  uint uVar46;
  void *pvVar47;
  code *pcVar48;
  float *pfVar49;
  undefined1 (*pauVar50) [16];
  undefined1 (*pauVar51) [16];
  undefined1 (*pauVar52) [16];
  float *pfVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
  uint uVar57;
  undefined1 (*pauVar58) [16];
  undefined1 (*pauVar59) [16];
  undefined1 (*pauVar60) [16];
  undefined1 (*pauVar61) [16];
  uint uVar62;
  int iVar63;
  undefined1 (*pauVar64) [16];
  int iVar65;
  uint uVar66;
  undefined4 *puVar67;
  undefined1 (*pauVar68) [16];
  uint uVar69;
  undefined1 (*pauVar70) [16];
  uint uVar71;
  uint uVar72;
  uint uVar73;
  int iVar74;
  undefined4 *puVar75;
  uint uVar76;
  undefined1 (*pauVar77) [16];
  int iVar78;
  void *pvVar79;
  int iVar80;
  undefined1 (*pauVar81) [16];
  undefined1 (*pauVar82) [16];
  bool bVar83;
  uint in_fpscr;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  ulonglong uVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  int local_114;
  int local_110;
  uint local_ec;
  int local_e8;
  undefined4 *local_e4;
  uint local_cc;
  int local_bc;
  int local_a4;
  uint local_90;
  undefined4 *local_8c;
  void *local_78;
  undefined8 local_70;
  
  uVar54 = *(uint *)(param_3 + 8);
  uVar37 = param_1[9];
  if (8 < uVar54) {
    uVar54 = 9;
  }
  switch(uVar37) {
  case 0:
    piVar44 = param_1 + 4;
    break;
  case 1:
  case 4:
    piVar44 = param_1 + 6;
    break;
  case 2:
  case 3:
    pauVar61 = (undefined1 (*) [16])param_1[6];
    if ((uVar37 & 0xfffffffe) != 2) goto LAB_004a4b92;
    pauVar61 = (undefined1 (*) [16])(((uint)pauVar61 >> 1) + 1);
LAB_004a4b96:
    if (param_1[3] == 0) {
      puVar38 = (undefined4 *)0x0;
    }
    else {
      puVar38 = (undefined4 *)(*DAT_006869a0)(param_1[3] << 2);
    }
    bVar34 = true;
    goto LAB_004a4bd2;
  default:
    pauVar61 = (undefined1 (*) [16])0x0;
LAB_004a4b92:
    if ((uVar37 & 0xfffffffe) == 2) goto LAB_004a4b96;
    bVar34 = false;
    goto LAB_004a4bc2;
  }
  pauVar61 = (undefined1 (*) [16])*piVar44;
  bVar34 = (uVar37 & 0xfffffffe) == 2;
LAB_004a4bc2:
  puVar38 = (undefined4 *)0x0;
LAB_004a4bd2:
  uVar37 = param_1[5];
  local_70 = 0;
  iVar65 = uVar37 * param_1[3];
  if (iVar65 == 0) {
    local_78 = (void *)0x0;
    local_70 = (ulonglong)uVar37;
    iVar78 = 0;
    local_ec = 0;
  }
  else {
    iVar39 = (*DAT_006869a0)(iVar65 * 4 + 0x13);
    *(int *)((iVar39 + 0x13U & 0xfffffff0) - 4) = iVar39;
    iVar78 = param_1[5] * param_1[3];
    local_78 = (void *)(iVar39 + 0x13U & 0xfffffff0);
    local_70 = CONCAT44(iVar65,uVar37);
    if (iVar78 * 0xcc == 0) {
      local_ec = 0;
    }
    else {
      iVar65 = (*DAT_006869a0)(iVar78 * 0x330 + 0x13,DAT_006869a0,(int)&local_70 + 4);
      local_ec = iVar65 + 0x13U & 0xfffffff0;
      *(int *)(local_ec - 4) = iVar65;
    }
  }
  if (bVar34) {
    local_e8 = param_1[3];
    if (local_e8 * 0xcc == 0) {
      local_e4 = (undefined4 *)0x0;
    }
    else {
      iVar65 = (*DAT_006869a0)(local_e8 * 0x330 + 0x13);
      local_e4 = (undefined4 *)(iVar65 + 0x13U & 0xfffffff0);
      local_e4[-1] = iVar65;
    }
  }
  else {
    local_e4 = (undefined4 *)0x0;
    local_e8 = 0;
  }
  pfVar40 = (float *)(*DAT_006869a0)((uVar54 + 1) * (uVar54 + 1) * 4);
  cVar36 = DAT_006ec9df;
  iVar65 = param_1[1];
  if (iVar65 == 0) {
LAB_004a784a:
    if (pfVar40 != (float *)0x0) {
      (*SUB_006869a4)(pfVar40);
    }
    if (local_e4 != (undefined4 *)0x0) {
      (*SUB_006869a4)(local_e4[-1]);
    }
    if (local_ec != 0) {
      (*SUB_006869a4)(*(undefined4 *)(local_ec - 4));
    }
    if (local_78 != (void *)0x0) {
      (*SUB_006869a4)(*(undefined4 *)((int)local_78 - 4));
    }
    if (puVar38 != (undefined4 *)0x0) {
      (*SUB_006869a4)(puVar38);
    }
    return 1;
  }
  uVar37 = (uint)pauVar61 & 0x3fffffc0;
  iVar39 = uVar37 * 4;
  uVar89 = 0x3c23d70a;
  uVar41 = (uint)pauVar61 & 0x3fffffc0;
  __n = (int)pauVar61 << 2;
  iVar55 = 0;
LAB_004a4d4c:
  iVar42 = *(int *)(*param_1 + iVar55 * 4);
  iVar43 = FUN_00494ca4(param_2,*(undefined4 *)(iVar42 + 0x30),0);
  piVar44 = *(int **)(*param_2 + iVar43 * 4);
  if (bVar34) {
    iVar43 = 0;
    local_8c = local_e4;
    do {
      FUN_00495ac4(param_1,iVar42,0,*(undefined4 *)(param_3 + 4));
      if (param_1[3] != 0) {
        uVar71 = 0;
        puVar67 = puVar38;
        puVar75 = local_8c;
        do {
          memcpy((void *)(local_ec + iVar43 * iVar78 * 4 + uVar71 * param_1[5] * 4),
                 (void *)((int)local_78 + uVar71 * (int)local_70 * 4),__n);
          uVar71 = uVar71 + 1;
          *puVar75 = *puVar67;
          puVar67 = puVar67 + 1;
          puVar75 = puVar75 + 1;
        } while (uVar71 < (uint)param_1[3]);
      }
      iVar43 = iVar43 + 1;
      local_8c = local_8c + local_e8;
    } while (iVar43 != 0xcc);
  }
  else {
    iVar43 = 0;
    do {
      FUN_00495ac4(param_1,iVar42,0,*(undefined4 *)(param_3 + 4));
      if (param_1[3] != 0) {
        uVar71 = 0;
        iVar56 = (int)local_70 * 4;
        pvVar47 = local_78;
        do {
          memcpy((void *)(local_ec + iVar43 * iVar78 * 4 + param_1[5] * uVar71 * 4),pvVar47,__n);
          uVar71 = uVar71 + 1;
          pvVar47 = (void *)((int)pvVar47 + iVar56);
        } while (uVar71 < (uint)param_1[3]);
      }
      iVar43 = iVar43 + 1;
    } while (iVar43 != 0xcc);
  }
  local_114 = 0xc;
  local_110 = 4;
  uVar71 = 0;
  uVar57 = 0;
  fVar87 = 3.4028235e+38;
  fVar88 = 3.4028235e+38;
  do {
    uVar45 = uVar71 + 1;
    uVar46 = uVar45 * uVar45;
    piVar44[0xb] = uVar46;
    iVar42 = param_1[5];
    uVar72 = param_1[3];
    uVar66 = iVar42 * uVar46;
    uVar69 = uVar66 * uVar72;
    if (((uint)piVar44[3] <= uVar69 && uVar69 - piVar44[3] != 0) || ((uint)piVar44[1] < uVar72)) {
      pvVar79 = (void *)*piVar44;
      iVar43 = (*DAT_006869a0)(uVar69 * 4 + 0x13);
      pvVar47 = (void *)(iVar43 + 0x13U & 0xfffffff0);
      *(int *)((int)pvVar47 + -4) = iVar43;
      *piVar44 = (int)pvVar47;
      if (pvVar79 != (void *)0x0) {
        uVar73 = piVar44[1];
        if (uVar72 <= (uint)piVar44[1]) {
          uVar73 = uVar72;
        }
        if (uVar73 != 0) {
          uVar62 = piVar44[2];
          if (uVar66 <= (uint)piVar44[2]) {
            uVar62 = uVar66;
          }
          memcpy(pvVar47,pvVar79,uVar62 << 2);
          if (uVar73 != 1) {
            uVar76 = 1;
            iVar42 = iVar42 * local_110;
            iVar43 = iVar42;
            do {
              memcpy((void *)(*piVar44 + iVar43),(void *)((int)pvVar79 + uVar76 * piVar44[2] * 4),
                     uVar62 << 2);
              uVar76 = uVar76 + 1;
              iVar43 = iVar43 + iVar42;
            } while (uVar73 != uVar76);
          }
        }
        (*SUB_006869a4)(*(undefined4 *)((int)pvVar79 + -4));
      }
      piVar44[3] = uVar69;
    }
    piVar44[1] = uVar72;
    piVar44[2] = uVar66;
    uVar66 = param_1[3];
    if (bVar34) {
      iVar42 = param_1[5];
      uVar69 = iVar42 * uVar46;
      uVar72 = uVar69 * uVar66;
      if ((uVar72 < (uint)piVar44[7] || uVar72 - piVar44[7] == 0) && (uVar66 <= (uint)piVar44[5])) {
        piVar44[5] = uVar66;
        piVar44[6] = uVar69;
        uVar66 = param_1[3];
joined_r0x004a513a:
        if (uVar66 == 0) goto LAB_004a51c0;
        bVar83 = false;
        if (uVar57 < uVar46) {
          bVar83 = true;
        }
      }
      else {
        pvVar79 = (void *)piVar44[4];
        iVar43 = (*DAT_006869a0)(uVar72 * 4 + 0x13);
        pvVar47 = (void *)(iVar43 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar47 + -4) = iVar43;
        piVar44[4] = (int)pvVar47;
        if (pvVar79 == (void *)0x0) {
          piVar44[5] = uVar66;
          piVar44[6] = uVar69;
          piVar44[7] = uVar72;
          uVar66 = param_1[3];
          goto joined_r0x004a513a;
        }
        uVar73 = piVar44[5];
        if (uVar66 <= (uint)piVar44[5]) {
          uVar73 = uVar66;
        }
        if (uVar73 != 0) {
          uVar62 = uVar69;
          if ((uint)piVar44[6] < uVar69) {
            uVar62 = piVar44[6];
          }
          memcpy(pvVar47,pvVar79,uVar62 << 2);
          if (uVar73 != 1) {
            uVar76 = 1;
            iVar42 = iVar42 * local_110;
            iVar43 = iVar42;
            do {
              memcpy((void *)(piVar44[4] + iVar43),(void *)((int)pvVar79 + uVar76 * piVar44[6] * 4),
                     uVar62 << 2);
              uVar76 = uVar76 + 1;
              iVar43 = iVar43 + iVar42;
            } while (uVar73 != uVar76);
          }
        }
        (*SUB_006869a4)(*(undefined4 *)((int)pvVar79 + -4));
        piVar44[5] = uVar66;
        piVar44[6] = uVar69;
        piVar44[7] = uVar72;
        uVar66 = param_1[3];
        if (uVar66 == 0) goto LAB_004a51c0;
        bVar83 = uVar57 < uVar46;
        if (!bVar34) goto LAB_004a50e0;
      }
      iVar42 = 0;
      uVar69 = 0;
      do {
        if (bVar83) {
          iVar56 = piVar44[2];
          iVar43 = *piVar44;
          puVar67 = (undefined4 *)(piVar44[6] * iVar42 + piVar44[4] + uVar57 * 4);
          uVar66 = uVar57;
          do {
            FUN_0057a3f4(iVar43 + uVar69 * iVar56 * 4 + param_1[5] * uVar66 * 4,__n);
            uVar66 = uVar66 + 1;
            *puVar67 = 0;
            puVar67 = puVar67 + 1;
          } while (uVar66 < uVar46);
          uVar66 = param_1[3];
        }
        uVar69 = uVar69 + 1;
        iVar42 = iVar42 + 4;
      } while (uVar69 < uVar66);
    }
    else if (uVar66 != 0) {
      bVar83 = false;
      if (uVar57 < uVar46) {
        bVar83 = true;
      }
LAB_004a50e0:
      uVar69 = 0;
      do {
        if (bVar83) {
          iVar43 = piVar44[2];
          iVar42 = *piVar44;
          uVar66 = uVar57;
          do {
            FUN_0057a3f4(iVar42 + uVar69 * iVar43 * 4 + uVar66 * param_1[5] * 4,__n);
            uVar66 = uVar66 + 1;
          } while (uVar66 < uVar46);
          uVar66 = param_1[3];
        }
        uVar69 = uVar69 + 1;
      } while (uVar69 < uVar66);
    }
LAB_004a51c0:
    iVar42 = 0;
    pcVar48 = (code *)(&PTR_FUN_00408f14_1_0058f598)[uVar71];
    do {
      while( true ) {
        puVar67 = (undefined4 *)0x0;
        if (bVar34) {
          puVar67 = local_e4 + iVar42 * local_e8;
        }
        (*pcVar48)(*(undefined4 *)((int)&DAT_006d30e4 + iVar42 * 0xc),
                   *(undefined4 *)((int)&DAT_006d30e4 + iVar42 * 0xc + 4),
                   *(undefined4 *)((int)&DAT_006d30ec + iVar42 * 0xc),pfVar40);
        uVar66 = param_1[3];
        if (uVar66 == 0) break;
        local_bc = 0;
        local_90 = 0;
        do {
          if (bVar34) {
            local_a4 = piVar44[4] + local_90 * piVar44[6] * 4;
          }
          else {
            local_a4 = 0;
          }
          if (uVar57 < uVar46) {
            iVar74 = piVar44[2];
            iVar63 = *piVar44;
            iVar56 = iVar74 * local_bc + iVar63 + (int)pauVar61 * 4;
            iVar43 = uVar57 << 2;
            uVar66 = uVar57;
            do {
              iVar80 = param_1[5];
              pauVar81 = (undefined1 (*) [16])(iVar63 + iVar74 * local_90 * 4 + iVar80 * uVar66 * 4)
              ;
              fVar84 = pfVar40[uVar66];
              pauVar50 = (undefined1 (*) [16])(*pauVar81 + (int)pauVar61 * 4);
              pauVar77 = (undefined1 (*) [16])
                         (local_ec + iVar42 * iVar78 * 4 + iVar80 * local_90 * 4);
              if (cVar36 == '\0') {
                pauVar68 = pauVar81;
                if (uVar41 != 0) {
                  auVar90._8_8_ = CONCAT44(fVar84,fVar84);
                  auVar90._0_8_ = CONCAT44(fVar84,fVar84);
                  uVar69 = (uint)pauVar81 & 0xff;
                  if (uVar69 == ((uint)pauVar77 & 0xff)) {
                    pauVar70 = (undefined1 (*) [16])0x0;
                    if (uVar69 != 0) {
                      pauVar70 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
                    }
                    if (uVar69 != 0 && pauVar81 != pauVar70) {
                      do {
                        puVar35 = *pauVar77;
                        pauVar77 = (undefined1 (*) [16])(*pauVar77 + 4);
                        *(float *)*pauVar81 = *(float *)*pauVar81 + fVar84 * *(float *)puVar35;
                        pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                      } while (pauVar70 != pauVar81);
                      if (pauVar70 == (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00))
                      goto LAB_004a574c;
                    }
                    else {
                      pauVar70 = pauVar81;
                      if (pauVar81 == (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00)) {
LAB_004a574c:
                        pauVar68 = (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00);
                        goto LAB_004a5b3e;
                      }
                    }
                    pauVar68 = (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00);
                    do {
                      auVar91 = FloatVectorMult(auVar90,*pauVar77,2,0x20);
                      auVar91 = FloatVectorAdd(*pauVar70,auVar91,2);
                      *(longlong *)*pauVar70 = auVar91._0_8_;
                      *(longlong *)(*pauVar70 + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[1],2,0x20);
                      auVar92 = FloatVectorAdd(pauVar70[1],auVar91,2);
                      auVar91 = pauVar70[2];
                      *(longlong *)pauVar70[1] = auVar92._0_8_;
                      *(longlong *)(pauVar70[1] + 8) = auVar92._8_8_;
                      auVar92 = FloatVectorMult(auVar90,pauVar77[2],2,0x20);
                      auVar92 = FloatVectorAdd(auVar91,auVar92,2);
                      auVar91 = pauVar70[3];
                      *(longlong *)pauVar70[2] = auVar92._0_8_;
                      *(longlong *)(pauVar70[2] + 8) = auVar92._8_8_;
                      auVar92 = FloatVectorMult(auVar90,pauVar77[3],2,0x20);
                      auVar91 = FloatVectorAdd(auVar91,auVar92,2);
                      *(longlong *)pauVar70[3] = auVar91._0_8_;
                      *(longlong *)(pauVar70[3] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[4],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[4],auVar91,2);
                      *(longlong *)pauVar70[4] = auVar91._0_8_;
                      *(longlong *)(pauVar70[4] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[5],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[5],auVar91,2);
                      *(longlong *)pauVar70[5] = auVar91._0_8_;
                      *(longlong *)(pauVar70[5] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[6],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[6],auVar91,2);
                      *(longlong *)pauVar70[6] = auVar91._0_8_;
                      *(longlong *)(pauVar70[6] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[7],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[7],auVar91,2);
                      *(longlong *)pauVar70[7] = auVar91._0_8_;
                      *(longlong *)(pauVar70[7] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[8],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[8],auVar91,2);
                      *(longlong *)pauVar70[8] = auVar91._0_8_;
                      *(longlong *)(pauVar70[8] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[9],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[9],auVar91,2);
                      *(longlong *)pauVar70[9] = auVar91._0_8_;
                      *(longlong *)(pauVar70[9] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[10],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[10],auVar91,2);
                      *(longlong *)pauVar70[10] = auVar91._0_8_;
                      *(longlong *)(pauVar70[10] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xb],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[0xb],auVar91,2);
                      *(longlong *)pauVar70[0xb] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xb] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xc],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[0xc],auVar91,2);
                      *(longlong *)pauVar70[0xc] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xc] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xd],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[0xd],auVar91,2);
                      *(longlong *)pauVar70[0xd] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xd] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xe],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[0xe],auVar91,2);
                      *(longlong *)pauVar70[0xe] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xe] + 8) = auVar91._8_8_;
                      pauVar81 = pauVar77 + 0xf;
                      pauVar77 = pauVar77 + 0x10;
                      pauVar58 = pauVar70 + 0x10;
                      auVar91 = FloatVectorMult(auVar90,*pauVar81,2,0x20);
                      auVar91 = FloatVectorAdd(pauVar70[0xf],auVar91,2);
                      *(longlong *)pauVar70[0xf] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xf] + 8) = auVar91._8_8_;
                      pauVar70 = pauVar58;
                    } while (pauVar58 != pauVar68);
                  }
                  else if (uVar37 != 0) {
                    pauVar68 = (undefined1 (*) [16])(*pauVar81 + iVar39);
                    do {
                      auVar91 = FloatVectorMult(auVar90,*pauVar77,2,0x20);
                      auVar91 = FloatVectorAdd(*pauVar81,auVar91,2);
                      *(longlong *)*pauVar81 = auVar91._0_8_;
                      *(longlong *)(*pauVar81 + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[1],2,0x20);
                      auVar92 = FloatVectorAdd(pauVar81[1],auVar91,2);
                      auVar91 = pauVar81[2];
                      *(longlong *)pauVar81[1] = auVar92._0_8_;
                      *(longlong *)(pauVar81[1] + 8) = auVar92._8_8_;
                      auVar92 = FloatVectorMult(auVar90,pauVar77[2],2,0x20);
                      auVar92 = FloatVectorAdd(auVar91,auVar92,2);
                      auVar91 = pauVar81[3];
                      *(longlong *)pauVar81[2] = auVar92._0_8_;
                      *(longlong *)(pauVar81[2] + 8) = auVar92._8_8_;
                      auVar92 = FloatVectorMult(auVar90,pauVar77[3],2,0x20);
                      auVar91 = FloatVectorAdd(auVar91,auVar92,2);
                      *(longlong *)pauVar81[3] = auVar91._0_8_;
                      *(longlong *)(pauVar81[3] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[4],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[4],auVar91,2);
                      *(longlong *)pauVar81[4] = auVar91._0_8_;
                      *(longlong *)(pauVar81[4] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[5],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[5],auVar91,2);
                      *(longlong *)pauVar81[5] = auVar91._0_8_;
                      *(longlong *)(pauVar81[5] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[6],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[6],auVar91,2);
                      *(longlong *)pauVar81[6] = auVar91._0_8_;
                      *(longlong *)(pauVar81[6] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[7],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[7],auVar91,2);
                      *(longlong *)pauVar81[7] = auVar91._0_8_;
                      *(longlong *)(pauVar81[7] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[8],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[8],auVar91,2);
                      *(longlong *)pauVar81[8] = auVar91._0_8_;
                      *(longlong *)(pauVar81[8] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[9],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[9],auVar91,2);
                      *(longlong *)pauVar81[9] = auVar91._0_8_;
                      *(longlong *)(pauVar81[9] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[10],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[10],auVar91,2);
                      *(longlong *)pauVar81[10] = auVar91._0_8_;
                      *(longlong *)(pauVar81[10] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xb],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[0xb],auVar91,2);
                      *(longlong *)pauVar81[0xb] = auVar91._0_8_;
                      *(longlong *)(pauVar81[0xb] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xc],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[0xc],auVar91,2);
                      *(longlong *)pauVar81[0xc] = auVar91._0_8_;
                      *(longlong *)(pauVar81[0xc] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xd],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[0xd],auVar91,2);
                      *(longlong *)pauVar81[0xd] = auVar91._0_8_;
                      *(longlong *)(pauVar81[0xd] + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar90,pauVar77[0xe],2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[0xe],auVar91,2);
                      *(longlong *)pauVar81[0xe] = auVar91._0_8_;
                      *(longlong *)(pauVar81[0xe] + 8) = auVar91._8_8_;
                      pauVar70 = pauVar77 + 0xf;
                      pauVar77 = pauVar77 + 0x10;
                      pauVar58 = pauVar81 + 0x10;
                      auVar91 = FloatVectorMult(auVar90,*pauVar70,2,0x20);
                      auVar91 = FloatVectorAdd(pauVar81[0xf],auVar91,2);
                      *(longlong *)pauVar81[0xf] = auVar91._0_8_;
                      *(longlong *)(pauVar81[0xf] + 8) = auVar91._8_8_;
                      pauVar81 = pauVar58;
                    } while (pauVar58 != pauVar68);
                  }
                }
LAB_004a5b3e:
                if (pauVar68 != pauVar50) {
                  iVar80 = iVar56 + (iVar80 * iVar43 - (int)pauVar68);
                  do {
                    puVar35 = *pauVar77;
                    iVar80 = iVar80 + -4;
                    pauVar77 = (undefined1 (*) [16])(*pauVar77 + 4);
                    *(float *)*pauVar68 = *(float *)*pauVar68 + fVar84 * *(float *)puVar35;
                    pauVar68 = (undefined1 (*) [16])(*pauVar68 + 4);
                  } while (iVar80 != 0);
                }
              }
              else {
                if (uVar41 != 0) {
                  uVar69 = (uint)pauVar81 & 0xff;
                  if (uVar69 == ((uint)pauVar77 & 0xff)) {
                    pauVar68 = (undefined1 (*) [16])0x0;
                    if (uVar69 != 0) {
                      pauVar68 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
                    }
                    if (uVar69 != 0 && pauVar81 != pauVar68) {
                      do {
                        puVar35 = *pauVar77;
                        pauVar77 = (undefined1 (*) [16])(*pauVar77 + 4);
                        *(float *)*pauVar81 = *(float *)*pauVar81 + fVar84 * *(float *)puVar35;
                        pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                      } while (pauVar68 != pauVar81);
                      pauVar81 = pauVar68;
                      if (pauVar68 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00))
                      goto LAB_004a534e;
                    }
                    else {
                      pauVar68 = pauVar81;
                      if (pauVar81 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00)) {
LAB_004a534e:
                        pauVar81 = (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00);
                        auVar92._8_8_ = CONCAT44(fVar84,fVar84);
                        auVar92._0_8_ = CONCAT44(fVar84,fVar84);
                        do {
                          auVar90 = FloatVectorMult(auVar92,*pauVar77,2,0x20);
                          auVar93 = FloatVectorMult(auVar92,pauVar77[1],2,0x20);
                          auVar91 = FloatVectorAdd(*pauVar68,auVar90,2);
                          auVar93 = FloatVectorAdd(pauVar68[1],auVar93,2);
                          auVar90 = pauVar68[2];
                          *(longlong *)pauVar68[1] = auVar93._0_8_;
                          *(longlong *)(pauVar68[1] + 8) = auVar93._8_8_;
                          *(longlong *)*pauVar68 = auVar91._0_8_;
                          *(longlong *)(*pauVar68 + 8) = auVar91._8_8_;
                          auVar91 = FloatVectorMult(auVar92,pauVar77[2],2,0x20);
                          auVar93 = FloatVectorMult(auVar92,pauVar77[3],2,0x20);
                          auVar90 = FloatVectorAdd(auVar90,auVar91,2);
                          auVar91 = FloatVectorAdd(pauVar68[3],auVar93,2);
                          *(longlong *)pauVar68[3] = auVar91._0_8_;
                          *(longlong *)(pauVar68[3] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[2] = auVar90._0_8_;
                          *(longlong *)(pauVar68[2] + 8) = auVar90._8_8_;
                          auVar90 = FloatVectorMult(auVar92,pauVar77[4],2,0x20);
                          auVar91 = FloatVectorMult(auVar92,pauVar77[5],2,0x20);
                          auVar90 = FloatVectorAdd(pauVar68[4],auVar90,2);
                          auVar91 = FloatVectorAdd(pauVar68[5],auVar91,2);
                          *(longlong *)pauVar68[5] = auVar91._0_8_;
                          *(longlong *)(pauVar68[5] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[4] = auVar90._0_8_;
                          *(longlong *)(pauVar68[4] + 8) = auVar90._8_8_;
                          auVar90 = FloatVectorMult(auVar92,pauVar77[6],2,0x20);
                          auVar91 = FloatVectorMult(auVar92,pauVar77[7],2,0x20);
                          auVar90 = FloatVectorAdd(pauVar68[6],auVar90,2);
                          auVar91 = FloatVectorAdd(pauVar68[7],auVar91,2);
                          *(longlong *)pauVar68[7] = auVar91._0_8_;
                          *(longlong *)(pauVar68[7] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[6] = auVar90._0_8_;
                          *(longlong *)(pauVar68[6] + 8) = auVar90._8_8_;
                          auVar90 = FloatVectorMult(auVar92,pauVar77[8],2,0x20);
                          auVar91 = FloatVectorMult(auVar92,pauVar77[9],2,0x20);
                          auVar90 = FloatVectorAdd(pauVar68[8],auVar90,2);
                          auVar91 = FloatVectorAdd(pauVar68[9],auVar91,2);
                          *(longlong *)pauVar68[9] = auVar91._0_8_;
                          *(longlong *)(pauVar68[9] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[8] = auVar90._0_8_;
                          *(longlong *)(pauVar68[8] + 8) = auVar90._8_8_;
                          auVar90 = FloatVectorMult(auVar92,pauVar77[10],2,0x20);
                          auVar91 = FloatVectorMult(auVar92,pauVar77[0xb],2,0x20);
                          auVar90 = FloatVectorAdd(pauVar68[10],auVar90,2);
                          auVar91 = FloatVectorAdd(pauVar68[0xb],auVar91,2);
                          *(longlong *)pauVar68[0xb] = auVar91._0_8_;
                          *(longlong *)(pauVar68[0xb] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[10] = auVar90._0_8_;
                          *(longlong *)(pauVar68[10] + 8) = auVar90._8_8_;
                          auVar90 = FloatVectorMult(auVar92,pauVar77[0xc],2,0x20);
                          auVar91 = FloatVectorMult(auVar92,pauVar77[0xd],2,0x20);
                          auVar90 = FloatVectorAdd(pauVar68[0xc],auVar90,2);
                          auVar91 = FloatVectorAdd(pauVar68[0xd],auVar91,2);
                          *(longlong *)pauVar68[0xd] = auVar91._0_8_;
                          *(longlong *)(pauVar68[0xd] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[0xc] = auVar90._0_8_;
                          *(longlong *)(pauVar68[0xc] + 8) = auVar90._8_8_;
                          pauVar70 = pauVar77 + 0xe;
                          pauVar58 = pauVar77 + 0xf;
                          pauVar77 = pauVar77 + 0x10;
                          auVar90 = FloatVectorMult(auVar92,*pauVar70,2,0x20);
                          auVar91 = FloatVectorMult(auVar92,*pauVar58,2,0x20);
                          pauVar70 = pauVar68 + 0x10;
                          auVar90 = FloatVectorAdd(pauVar68[0xe],auVar90,2);
                          auVar91 = FloatVectorAdd(pauVar68[0xf],auVar91,2);
                          *(longlong *)pauVar68[0xf] = auVar91._0_8_;
                          *(longlong *)(pauVar68[0xf] + 8) = auVar91._8_8_;
                          *(longlong *)pauVar68[0xe] = auVar90._0_8_;
                          *(longlong *)(pauVar68[0xe] + 8) = auVar90._8_8_;
                          pauVar68 = pauVar70;
                        } while (pauVar70 != pauVar81);
                      }
                    }
                  }
                  else if (uVar37 != 0) {
                    auVar91._8_8_ = CONCAT44(fVar84,fVar84);
                    auVar91._0_8_ = CONCAT44(fVar84,fVar84);
                    puVar35 = *pauVar81;
                    pauVar68 = pauVar81;
                    do {
                      auVar90 = FloatVectorMult(auVar91,*pauVar77,2,0x20);
                      auVar93 = FloatVectorMult(auVar91,pauVar77[1],2,0x20);
                      auVar92 = FloatVectorAdd(*pauVar68,auVar90,2);
                      auVar93 = FloatVectorAdd(pauVar68[1],auVar93,2);
                      auVar90 = pauVar68[2];
                      *(longlong *)pauVar68[1] = auVar93._0_8_;
                      *(longlong *)(pauVar68[1] + 8) = auVar93._8_8_;
                      *(longlong *)*pauVar68 = auVar92._0_8_;
                      *(longlong *)(*pauVar68 + 8) = auVar92._8_8_;
                      auVar92 = FloatVectorMult(auVar91,pauVar77[2],2,0x20);
                      auVar93 = FloatVectorMult(auVar91,pauVar77[3],2,0x20);
                      auVar90 = FloatVectorAdd(auVar90,auVar92,2);
                      auVar92 = FloatVectorAdd(pauVar68[3],auVar93,2);
                      *(longlong *)pauVar68[3] = auVar92._0_8_;
                      *(longlong *)(pauVar68[3] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[2] = auVar90._0_8_;
                      *(longlong *)(pauVar68[2] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar91,pauVar77[4],2,0x20);
                      auVar92 = FloatVectorMult(auVar91,pauVar77[5],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar68[4],auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar68[5],auVar92,2);
                      *(longlong *)pauVar68[5] = auVar92._0_8_;
                      *(longlong *)(pauVar68[5] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[4] = auVar90._0_8_;
                      *(longlong *)(pauVar68[4] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar91,pauVar77[6],2,0x20);
                      auVar92 = FloatVectorMult(auVar91,pauVar77[7],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar68[6],auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar68[7],auVar92,2);
                      *(longlong *)pauVar68[7] = auVar92._0_8_;
                      *(longlong *)(pauVar68[7] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[6] = auVar90._0_8_;
                      *(longlong *)(pauVar68[6] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar91,pauVar77[8],2,0x20);
                      auVar92 = FloatVectorMult(auVar91,pauVar77[9],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar68[8],auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar68[9],auVar92,2);
                      *(longlong *)pauVar68[9] = auVar92._0_8_;
                      *(longlong *)(pauVar68[9] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[8] = auVar90._0_8_;
                      *(longlong *)(pauVar68[8] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar91,pauVar77[10],2,0x20);
                      auVar92 = FloatVectorMult(auVar91,pauVar77[0xb],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar68[10],auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar68[0xb],auVar92,2);
                      *(longlong *)pauVar68[0xb] = auVar92._0_8_;
                      *(longlong *)(pauVar68[0xb] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[10] = auVar90._0_8_;
                      *(longlong *)(pauVar68[10] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar91,pauVar77[0xc],2,0x20);
                      auVar92 = FloatVectorMult(auVar91,pauVar77[0xd],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar68[0xc],auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar68[0xd],auVar92,2);
                      *(longlong *)pauVar68[0xd] = auVar92._0_8_;
                      *(longlong *)(pauVar68[0xd] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[0xc] = auVar90._0_8_;
                      *(longlong *)(pauVar68[0xc] + 8) = auVar90._8_8_;
                      pauVar81 = pauVar77 + 0xe;
                      pauVar70 = pauVar77 + 0xf;
                      pauVar77 = pauVar77 + 0x10;
                      auVar90 = FloatVectorMult(auVar91,*pauVar81,2,0x20);
                      auVar92 = FloatVectorMult(auVar91,*pauVar70,2,0x20);
                      pauVar70 = pauVar68 + 0x10;
                      auVar90 = FloatVectorAdd(pauVar68[0xe],auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar68[0xf],auVar92,2);
                      *(longlong *)pauVar68[0xf] = auVar92._0_8_;
                      *(longlong *)(pauVar68[0xf] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar68[0xe] = auVar90._0_8_;
                      *(longlong *)(pauVar68[0xe] + 8) = auVar90._8_8_;
                      pauVar68 = pauVar70;
                      pauVar81 = (undefined1 (*) [16])(puVar35 + iVar39);
                    } while (pauVar70 != (undefined1 (*) [16])(puVar35 + iVar39));
                  }
                }
                if (pauVar81 != pauVar50) {
                  iVar80 = iVar56 + (iVar80 * iVar43 - (int)pauVar81);
                  do {
                    puVar35 = *pauVar77;
                    iVar80 = iVar80 + -4;
                    pauVar77 = (undefined1 (*) [16])(*pauVar77 + 4);
                    *(float *)*pauVar81 = *(float *)*pauVar81 + fVar84 * *(float *)puVar35;
                    pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                  } while (iVar80 != 0);
                }
              }
              if (bVar34) {
                pfVar49 = (float *)(local_a4 + uVar66 * 4);
                *pfVar49 = *pfVar49 + (float)puVar67[local_90] * pfVar40[uVar66];
              }
              uVar66 = uVar66 + 1;
              iVar43 = iVar43 + 4;
            } while (uVar66 < uVar46);
            uVar66 = param_1[3];
          }
          local_bc = local_bc + 4;
          local_90 = local_90 + 1;
        } while (local_90 < uVar66);
        iVar42 = iVar42 + 1;
        if (iVar42 == 0xcc) {
          if (uVar66 != 0) {
            iVar42 = 0;
            uVar69 = 0;
            do {
              if (bVar34) {
                local_90 = piVar44[4] + uVar69 * piVar44[6] * 4;
              }
              else {
                local_90 = 0;
              }
              if (uVar57 < uVar46) {
                iVar74 = piVar44[2];
                iVar56 = *piVar44;
                iVar63 = iVar74 * iVar42 + iVar56 + (int)pauVar61 * 4;
                uVar66 = uVar57;
                iVar43 = uVar57 << 2;
                do {
                  iVar80 = param_1[5];
                  pauVar81 = (undefined1 (*) [16])
                             (iVar56 + iVar74 * uVar69 * 4 + iVar80 * uVar66 * 4);
                  pauVar50 = (undefined1 (*) [16])(*pauVar81 + (int)pauVar61 * 4);
                  if (cVar36 == '\0') {
                    if (uVar41 != 0) {
                      bVar83 = ((uint)pauVar81 & 0xff) != 0;
                      pauVar77 = pauVar61;
                      if (bVar83) {
                        pauVar77 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
                      }
                      if (bVar83 && pauVar81 != pauVar77) {
                        do {
                          *(float *)*pauVar81 = *(float *)*pauVar81 * 0.06159986;
                          pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                        } while (pauVar77 != pauVar81);
                        if (pauVar77 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00))
                        goto LAB_004a5dfa;
                      }
                      else {
                        pauVar77 = pauVar81;
                        if (pauVar81 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00)) {
LAB_004a5dfa:
                          do {
                            pauVar81 = (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00);
                            auVar93._8_8_ = 0x3d7c50233d7c5023;
                            auVar93._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(*pauVar77,auVar93,2,0x20);
                            *(longlong *)*pauVar77 = auVar90._0_8_;
                            *(longlong *)(*pauVar77 + 8) = auVar90._8_8_;
                            auVar94._8_8_ = 0x3d7c50233d7c5023;
                            auVar94._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[1],auVar94,2,0x20);
                            *(longlong *)pauVar77[1] = auVar90._0_8_;
                            *(longlong *)(pauVar77[1] + 8) = auVar90._8_8_;
                            auVar95._8_8_ = 0x3d7c50233d7c5023;
                            auVar95._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[2],auVar95,2,0x20);
                            *(longlong *)pauVar77[2] = auVar90._0_8_;
                            *(longlong *)(pauVar77[2] + 8) = auVar90._8_8_;
                            auVar96._8_8_ = 0x3d7c50233d7c5023;
                            auVar96._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[3],auVar96,2,0x20);
                            *(longlong *)pauVar77[3] = auVar90._0_8_;
                            *(longlong *)(pauVar77[3] + 8) = auVar90._8_8_;
                            auVar97._8_8_ = 0x3d7c50233d7c5023;
                            auVar97._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[4],auVar97,2,0x20);
                            *(longlong *)pauVar77[4] = auVar90._0_8_;
                            *(longlong *)(pauVar77[4] + 8) = auVar90._8_8_;
                            auVar23._8_8_ = 0x3d7c50233d7c5023;
                            auVar23._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[5],auVar23,2,0x20);
                            *(longlong *)pauVar77[5] = auVar90._0_8_;
                            *(longlong *)(pauVar77[5] + 8) = auVar90._8_8_;
                            auVar24._8_8_ = 0x3d7c50233d7c5023;
                            auVar24._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[6],auVar24,2,0x20);
                            *(longlong *)pauVar77[6] = auVar90._0_8_;
                            *(longlong *)(pauVar77[6] + 8) = auVar90._8_8_;
                            auVar25._8_8_ = 0x3d7c50233d7c5023;
                            auVar25._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[7],auVar25,2,0x20);
                            *(longlong *)pauVar77[7] = auVar90._0_8_;
                            *(longlong *)(pauVar77[7] + 8) = auVar90._8_8_;
                            auVar26._8_8_ = 0x3d7c50233d7c5023;
                            auVar26._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[8],auVar26,2,0x20);
                            *(longlong *)pauVar77[8] = auVar90._0_8_;
                            *(longlong *)(pauVar77[8] + 8) = auVar90._8_8_;
                            auVar27._8_8_ = 0x3d7c50233d7c5023;
                            auVar27._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[9],auVar27,2,0x20);
                            *(longlong *)pauVar77[9] = auVar90._0_8_;
                            *(longlong *)(pauVar77[9] + 8) = auVar90._8_8_;
                            auVar28._8_8_ = 0x3d7c50233d7c5023;
                            auVar28._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[10],auVar28,2,0x20);
                            *(longlong *)pauVar77[10] = auVar90._0_8_;
                            *(longlong *)(pauVar77[10] + 8) = auVar90._8_8_;
                            auVar29._8_8_ = 0x3d7c50233d7c5023;
                            auVar29._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xb],auVar29,2,0x20);
                            *(longlong *)pauVar77[0xb] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xb] + 8) = auVar90._8_8_;
                            auVar30._8_8_ = 0x3d7c50233d7c5023;
                            auVar30._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xc],auVar30,2,0x20);
                            *(longlong *)pauVar77[0xc] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xc] + 8) = auVar90._8_8_;
                            auVar31._8_8_ = 0x3d7c50233d7c5023;
                            auVar31._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xd],auVar31,2,0x20);
                            *(longlong *)pauVar77[0xd] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xd] + 8) = auVar90._8_8_;
                            auVar32._8_8_ = 0x3d7c50233d7c5023;
                            auVar32._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xe],auVar32,2,0x20);
                            *(longlong *)pauVar77[0xe] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xe] + 8) = auVar90._8_8_;
                            pauVar68 = pauVar77 + 0x10;
                            auVar33._8_8_ = 0x3d7c50233d7c5023;
                            auVar33._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xf],auVar33,2,0x20);
                            *(longlong *)pauVar77[0xf] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xf] + 8) = auVar90._8_8_;
                            pauVar77 = pauVar68;
                          } while (pauVar68 != pauVar81);
                          goto joined_r0x004a5f06;
                        }
                      }
                      pauVar81 = (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00);
                    }
joined_r0x004a5f06:
                    if (pauVar81 != pauVar50) {
                      iVar80 = (iVar80 * iVar43 - (int)pauVar81) + iVar63;
                      do {
                        iVar80 = iVar80 + -4;
                        *(float *)*pauVar81 = *(float *)*pauVar81 * 0.06159986;
                        pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                      } while (iVar80 != 0);
                    }
                  }
                  else {
                    if (uVar41 != 0) {
                      bVar83 = ((uint)pauVar81 & 0xff) != 0;
                      pauVar77 = (undefined1 (*) [16])0x0;
                      if (bVar83) {
                        pauVar77 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
                      }
                      if (bVar83 && pauVar81 != pauVar77) {
                        do {
                          *(float *)*pauVar81 = *(float *)*pauVar81 * 0.06159986;
                          pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                        } while (pauVar77 != pauVar81);
                        pauVar81 = pauVar77;
                        if (pauVar77 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00))
                        goto LAB_004a5c82;
                      }
                      else {
                        pauVar77 = pauVar81;
                        if (pauVar81 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00)) {
LAB_004a5c82:
                          do {
                            auVar7._8_8_ = 0x3d7c50233d7c5023;
                            auVar7._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(*pauVar77,auVar7,2,0x20);
                            auVar8._8_8_ = 0x3d7c50233d7c5023;
                            auVar8._0_8_ = 0x3d7c50233d7c5023;
                            auVar92 = FloatVectorMult(pauVar77[2],auVar8,2,0x20);
                            auVar9._8_8_ = 0x3d7c50233d7c5023;
                            auVar9._0_8_ = 0x3d7c50233d7c5023;
                            auVar95 = FloatVectorMult(pauVar77[4],auVar9,2,0x20);
                            auVar10._8_8_ = 0x3d7c50233d7c5023;
                            auVar10._0_8_ = 0x3d7c50233d7c5023;
                            auVar97 = FloatVectorMult(pauVar77[1],auVar10,2,0x20);
                            auVar11._8_8_ = 0x3d7c50233d7c5023;
                            auVar11._0_8_ = 0x3d7c50233d7c5023;
                            auVar94 = FloatVectorMult(pauVar77[6],auVar11,2,0x20);
                            auVar12._8_8_ = 0x3d7c50233d7c5023;
                            auVar12._0_8_ = 0x3d7c50233d7c5023;
                            auVar91 = FloatVectorMult(pauVar77[7],auVar12,2,0x20);
                            auVar13._8_8_ = 0x3d7c50233d7c5023;
                            auVar13._0_8_ = 0x3d7c50233d7c5023;
                            auVar96 = FloatVectorMult(pauVar77[5],auVar13,2,0x20);
                            auVar14._8_8_ = 0x3d7c50233d7c5023;
                            auVar14._0_8_ = 0x3d7c50233d7c5023;
                            auVar93 = FloatVectorMult(pauVar77[3],auVar14,2,0x20);
                            *(longlong *)pauVar77[1] = auVar97._0_8_;
                            *(longlong *)(pauVar77[1] + 8) = auVar97._8_8_;
                            *(longlong *)*pauVar77 = auVar90._0_8_;
                            *(longlong *)(*pauVar77 + 8) = auVar90._8_8_;
                            *(longlong *)pauVar77[3] = auVar93._0_8_;
                            *(longlong *)(pauVar77[3] + 8) = auVar93._8_8_;
                            *(longlong *)pauVar77[5] = auVar96._0_8_;
                            *(longlong *)(pauVar77[5] + 8) = auVar96._8_8_;
                            *(longlong *)pauVar77[2] = auVar92._0_8_;
                            *(longlong *)(pauVar77[2] + 8) = auVar92._8_8_;
                            *(longlong *)pauVar77[4] = auVar95._0_8_;
                            *(longlong *)(pauVar77[4] + 8) = auVar95._8_8_;
                            *(longlong *)pauVar77[7] = auVar91._0_8_;
                            *(longlong *)(pauVar77[7] + 8) = auVar91._8_8_;
                            *(longlong *)pauVar77[6] = auVar94._0_8_;
                            *(longlong *)(pauVar77[6] + 8) = auVar94._8_8_;
                            auVar15._8_8_ = 0x3d7c50233d7c5023;
                            auVar15._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[8],auVar15,2,0x20);
                            auVar16._8_8_ = 0x3d7c50233d7c5023;
                            auVar16._0_8_ = 0x3d7c50233d7c5023;
                            auVar91 = FloatVectorMult(pauVar77[9],auVar16,2,0x20);
                            *(longlong *)pauVar77[9] = auVar91._0_8_;
                            *(longlong *)(pauVar77[9] + 8) = auVar91._8_8_;
                            *(longlong *)pauVar77[8] = auVar90._0_8_;
                            *(longlong *)(pauVar77[8] + 8) = auVar90._8_8_;
                            auVar17._8_8_ = 0x3d7c50233d7c5023;
                            auVar17._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[10],auVar17,2,0x20);
                            auVar18._8_8_ = 0x3d7c50233d7c5023;
                            auVar18._0_8_ = 0x3d7c50233d7c5023;
                            auVar91 = FloatVectorMult(pauVar77[0xb],auVar18,2,0x20);
                            *(longlong *)pauVar77[0xb] = auVar91._0_8_;
                            *(longlong *)(pauVar77[0xb] + 8) = auVar91._8_8_;
                            *(longlong *)pauVar77[10] = auVar90._0_8_;
                            *(longlong *)(pauVar77[10] + 8) = auVar90._8_8_;
                            auVar19._8_8_ = 0x3d7c50233d7c5023;
                            auVar19._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xc],auVar19,2,0x20);
                            auVar20._8_8_ = 0x3d7c50233d7c5023;
                            auVar20._0_8_ = 0x3d7c50233d7c5023;
                            auVar91 = FloatVectorMult(pauVar77[0xd],auVar20,2,0x20);
                            *(longlong *)pauVar77[0xd] = auVar91._0_8_;
                            *(longlong *)(pauVar77[0xd] + 8) = auVar91._8_8_;
                            *(longlong *)pauVar77[0xc] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xc] + 8) = auVar90._8_8_;
                            auVar21._8_8_ = 0x3d7c50233d7c5023;
                            auVar21._0_8_ = 0x3d7c50233d7c5023;
                            auVar90 = FloatVectorMult(pauVar77[0xe],auVar21,2,0x20);
                            pauVar68 = pauVar77 + 0x10;
                            auVar22._8_8_ = 0x3d7c50233d7c5023;
                            auVar22._0_8_ = 0x3d7c50233d7c5023;
                            auVar91 = FloatVectorMult(pauVar77[0xf],auVar22,2,0x20);
                            *(longlong *)pauVar77[0xf] = auVar91._0_8_;
                            *(longlong *)(pauVar77[0xf] + 8) = auVar91._8_8_;
                            *(longlong *)pauVar77[0xe] = auVar90._0_8_;
                            *(longlong *)(pauVar77[0xe] + 8) = auVar90._8_8_;
                            pauVar77 = pauVar68;
                            pauVar81 = (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00);
                          } while (pauVar68 != (undefined1 (*) [16])((uint)pauVar50 & 0xffffff00));
                        }
                      }
                    }
                    if (pauVar81 != pauVar50) {
                      iVar80 = (iVar80 * iVar43 - (int)pauVar81) + iVar63;
                      do {
                        iVar80 = iVar80 + -4;
                        *(float *)*pauVar81 = *(float *)*pauVar81 * 0.06159986;
                        pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
                      } while (iVar80 != 0);
                    }
                  }
                  if (bVar34) {
                    pfVar49 = (float *)(local_90 + uVar66 * 4);
                    *pfVar49 = *pfVar49 * 0.06159986;
                  }
                  uVar66 = uVar66 + 1;
                  iVar43 = iVar43 + 4;
                } while (uVar66 < uVar46);
                uVar66 = param_1[3];
              }
              uVar69 = uVar69 + 1;
              iVar42 = iVar42 + 4;
            } while (uVar69 < uVar66);
          }
          goto LAB_004a5f5a;
        }
      }
      iVar42 = iVar42 + 1;
    } while (iVar42 != 0xcc);
LAB_004a5f5a:
    uVar89 = uVar89 & 0xffffffff;
    iVar42 = 0;
    local_cc = local_ec;
    fVar84 = 0.0;
    do {
      (*pcVar48)(*(undefined4 *)((int)&DAT_006d30e4 + iVar42 * 0xc),
                 *(undefined4 *)((int)&DAT_006d30e4 + iVar42 * 0xc + 4),
                 *(undefined4 *)((int)&DAT_006d30ec + iVar42 * 0xc),pfVar40);
      if (param_1[3] == 0) {
        uVar57 = 0;
      }
      else {
        iVar43 = 0;
        uVar66 = 0;
        do {
          fVar85 = *pfVar40;
          pauVar50 = (undefined1 (*) [16])(*piVar44 + uVar66 * piVar44[2] * 4);
          pauVar81 = (undefined1 (*) [16])((int)local_78 + uVar66 * (int)local_70 * 4);
          pauVar77 = (undefined1 (*) [16])(*pauVar81 + (int)pauVar61 * 4);
          if (cVar36 == '\0') {
            pauVar68 = pauVar50;
            pauVar70 = pauVar81;
            if (uVar41 != 0) {
              auVar1._8_8_ = CONCAT44(fVar85,fVar85);
              auVar1._0_8_ = CONCAT44(fVar85,fVar85);
              uVar57 = (uint)pauVar81 & 0xff;
              if (uVar57 == ((uint)pauVar50 & 0xff)) {
                pauVar70 = (undefined1 (*) [16])0x0;
                if (uVar57 != 0) {
                  pauVar70 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
                }
                pauVar58 = pauVar81;
                pauVar82 = pauVar50;
                pauVar64 = pauVar81;
                if (uVar57 != 0 && pauVar81 != pauVar70) {
                  do {
                    *(float *)*pauVar64 = fVar85 * *(float *)*pauVar82;
                    puVar35 = *pauVar64;
                    pauVar58 = pauVar70;
                    pauVar68 = (undefined1 (*) [16])(*pauVar82 + 4);
                    pauVar82 = (undefined1 (*) [16])(*pauVar82 + 4);
                    pauVar64 = (undefined1 (*) [16])(puVar35 + 4);
                  } while (pauVar70 != (undefined1 (*) [16])(puVar35 + 4));
                }
                while (pauVar70 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00),
                      pauVar58 != (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00)) {
                  auVar90 = FloatVectorMult(auVar1,*pauVar68,2,0x20);
                  *(longlong *)*pauVar58 = auVar90._0_8_;
                  *(longlong *)(*pauVar58 + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[1],2,0x20);
                  *(longlong *)pauVar58[1] = auVar90._0_8_;
                  *(longlong *)(pauVar58[1] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[2],2,0x20);
                  *(longlong *)pauVar58[2] = auVar90._0_8_;
                  *(longlong *)(pauVar58[2] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[3],2,0x20);
                  *(longlong *)pauVar58[3] = auVar90._0_8_;
                  *(longlong *)(pauVar58[3] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[4],2,0x20);
                  *(longlong *)pauVar58[4] = auVar90._0_8_;
                  *(longlong *)(pauVar58[4] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[5],2,0x20);
                  *(longlong *)pauVar58[5] = auVar90._0_8_;
                  *(longlong *)(pauVar58[5] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[6],2,0x20);
                  *(longlong *)pauVar58[6] = auVar90._0_8_;
                  *(longlong *)(pauVar58[6] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[7],2,0x20);
                  *(longlong *)pauVar58[7] = auVar90._0_8_;
                  *(longlong *)(pauVar58[7] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[8],2,0x20);
                  *(longlong *)pauVar58[8] = auVar90._0_8_;
                  *(longlong *)(pauVar58[8] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[9],2,0x20);
                  *(longlong *)pauVar58[9] = auVar90._0_8_;
                  *(longlong *)(pauVar58[9] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[10],2,0x20);
                  *(longlong *)pauVar58[10] = auVar90._0_8_;
                  *(longlong *)(pauVar58[10] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xb],2,0x20);
                  *(longlong *)pauVar58[0xb] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xb] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xc],2,0x20);
                  *(longlong *)pauVar58[0xc] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xc] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xd],2,0x20);
                  *(longlong *)pauVar58[0xd] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xd] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xe],2,0x20);
                  *(longlong *)pauVar58[0xe] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xe] + 8) = auVar90._8_8_;
                  pauVar70 = pauVar68 + 0xf;
                  pauVar68 = pauVar68 + 0x10;
                  auVar90 = FloatVectorMult(auVar1,*pauVar70,2,0x20);
                  *(longlong *)pauVar58[0xf] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xf] + 8) = auVar90._8_8_;
                  pauVar58 = pauVar58 + 0x10;
                }
              }
              else if (uVar37 != 0) {
                pauVar70 = (undefined1 (*) [16])(*pauVar81 + iVar39);
                pauVar58 = pauVar81;
                do {
                  auVar90 = FloatVectorMult(auVar1,*pauVar68,2,0x20);
                  *(longlong *)*pauVar58 = auVar90._0_8_;
                  *(longlong *)(*pauVar58 + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[1],2,0x20);
                  *(longlong *)pauVar58[1] = auVar90._0_8_;
                  *(longlong *)(pauVar58[1] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[2],2,0x20);
                  *(longlong *)pauVar58[2] = auVar90._0_8_;
                  *(longlong *)(pauVar58[2] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[3],2,0x20);
                  *(longlong *)pauVar58[3] = auVar90._0_8_;
                  *(longlong *)(pauVar58[3] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[4],2,0x20);
                  *(longlong *)pauVar58[4] = auVar90._0_8_;
                  *(longlong *)(pauVar58[4] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[5],2,0x20);
                  *(longlong *)pauVar58[5] = auVar90._0_8_;
                  *(longlong *)(pauVar58[5] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[6],2,0x20);
                  *(longlong *)pauVar58[6] = auVar90._0_8_;
                  *(longlong *)(pauVar58[6] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[7],2,0x20);
                  *(longlong *)pauVar58[7] = auVar90._0_8_;
                  *(longlong *)(pauVar58[7] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[8],2,0x20);
                  *(longlong *)pauVar58[8] = auVar90._0_8_;
                  *(longlong *)(pauVar58[8] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[9],2,0x20);
                  *(longlong *)pauVar58[9] = auVar90._0_8_;
                  *(longlong *)(pauVar58[9] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[10],2,0x20);
                  *(longlong *)pauVar58[10] = auVar90._0_8_;
                  *(longlong *)(pauVar58[10] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xb],2,0x20);
                  *(longlong *)pauVar58[0xb] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xb] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xc],2,0x20);
                  *(longlong *)pauVar58[0xc] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xc] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xd],2,0x20);
                  *(longlong *)pauVar58[0xd] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xd] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar1,pauVar68[0xe],2,0x20);
                  *(longlong *)pauVar58[0xe] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xe] + 8) = auVar90._8_8_;
                  pauVar64 = pauVar68 + 0xf;
                  pauVar68 = pauVar68 + 0x10;
                  pauVar82 = pauVar58 + 0x10;
                  auVar90 = FloatVectorMult(auVar1,*pauVar64,2,0x20);
                  *(longlong *)pauVar58[0xf] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xf] + 8) = auVar90._8_8_;
                  pauVar58 = pauVar82;
                } while (pauVar82 != pauVar70);
              }
            }
            if (pauVar70 != pauVar77) {
              do {
                puVar35 = *pauVar68;
                pauVar68 = (undefined1 (*) [16])(*pauVar68 + 4);
                *(float *)*pauVar70 = fVar85 * *(float *)puVar35;
                pauVar70 = (undefined1 (*) [16])(*pauVar70 + 4);
              } while ((undefined1 (*) [16])
                       ((int)local_78 + (int)local_70 * iVar43 + (int)pauVar61 * 4) != pauVar70);
            }
          }
          else {
            pauVar68 = pauVar50;
            pauVar70 = pauVar81;
            if (uVar41 != 0) {
              uVar57 = (uint)pauVar81 & 0xff;
              if (uVar57 == ((uint)pauVar50 & 0xff)) {
                pauVar58 = (undefined1 (*) [16])0x0;
                if (uVar57 != 0) {
                  pauVar58 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
                }
                pauVar82 = pauVar50;
                pauVar64 = pauVar81;
                if (uVar57 != 0 && pauVar81 != pauVar58) {
                  do {
                    *(float *)*pauVar64 = fVar85 * *(float *)*pauVar82;
                    puVar35 = *pauVar64;
                    pauVar70 = pauVar58;
                    pauVar68 = (undefined1 (*) [16])(*pauVar82 + 4);
                    pauVar82 = (undefined1 (*) [16])(*pauVar82 + 4);
                    pauVar64 = (undefined1 (*) [16])(puVar35 + 4);
                  } while (pauVar58 != (undefined1 (*) [16])(puVar35 + 4));
                }
                pauVar58 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
                if (pauVar70 != pauVar58) {
                  auVar3._8_8_ = CONCAT44(fVar85,fVar85);
                  auVar3._0_8_ = CONCAT44(fVar85,fVar85);
                  pauVar82 = pauVar70;
                  do {
                    auVar90 = FloatVectorMult(auVar3,pauVar68[1],2,0x20);
                    auVar91 = FloatVectorMult(auVar3,*pauVar68,2,0x20);
                    *(longlong *)pauVar82[1] = auVar90._0_8_;
                    *(longlong *)(pauVar82[1] + 8) = auVar90._8_8_;
                    *(longlong *)*pauVar82 = auVar91._0_8_;
                    *(longlong *)(*pauVar82 + 8) = auVar91._8_8_;
                    auVar91 = FloatVectorMult(auVar3,pauVar68[2],2,0x20);
                    auVar90 = FloatVectorMult(auVar3,pauVar68[3],2,0x20);
                    *(longlong *)pauVar82[2] = auVar91._0_8_;
                    *(longlong *)(pauVar82[2] + 8) = auVar91._8_8_;
                    *(longlong *)pauVar82[3] = auVar90._0_8_;
                    *(longlong *)(pauVar82[3] + 8) = auVar90._8_8_;
                    auVar90 = FloatVectorMult(auVar3,pauVar68[5],2,0x20);
                    auVar91 = FloatVectorMult(auVar3,pauVar68[4],2,0x20);
                    *(longlong *)pauVar82[5] = auVar90._0_8_;
                    *(longlong *)(pauVar82[5] + 8) = auVar90._8_8_;
                    *(longlong *)pauVar82[4] = auVar91._0_8_;
                    *(longlong *)(pauVar82[4] + 8) = auVar91._8_8_;
                    auVar90 = FloatVectorMult(auVar3,pauVar68[7],2,0x20);
                    auVar91 = FloatVectorMult(auVar3,pauVar68[6],2,0x20);
                    *(longlong *)pauVar82[7] = auVar90._0_8_;
                    *(longlong *)(pauVar82[7] + 8) = auVar90._8_8_;
                    *(longlong *)pauVar82[6] = auVar91._0_8_;
                    *(longlong *)(pauVar82[6] + 8) = auVar91._8_8_;
                    auVar90 = FloatVectorMult(auVar3,pauVar68[9],2,0x20);
                    auVar91 = FloatVectorMult(auVar3,pauVar68[8],2,0x20);
                    *(longlong *)pauVar82[9] = auVar90._0_8_;
                    *(longlong *)(pauVar82[9] + 8) = auVar90._8_8_;
                    *(longlong *)pauVar82[8] = auVar91._0_8_;
                    *(longlong *)(pauVar82[8] + 8) = auVar91._8_8_;
                    auVar90 = FloatVectorMult(auVar3,pauVar68[0xb],2,0x20);
                    auVar91 = FloatVectorMult(auVar3,pauVar68[10],2,0x20);
                    *(longlong *)pauVar82[0xb] = auVar90._0_8_;
                    *(longlong *)(pauVar82[0xb] + 8) = auVar90._8_8_;
                    *(longlong *)pauVar82[10] = auVar91._0_8_;
                    *(longlong *)(pauVar82[10] + 8) = auVar91._8_8_;
                    auVar90 = FloatVectorMult(auVar3,pauVar68[0xd],2,0x20);
                    auVar91 = FloatVectorMult(auVar3,pauVar68[0xc],2,0x20);
                    *(longlong *)pauVar82[0xd] = auVar90._0_8_;
                    *(longlong *)(pauVar82[0xd] + 8) = auVar90._8_8_;
                    *(longlong *)pauVar82[0xc] = auVar91._0_8_;
                    *(longlong *)(pauVar82[0xc] + 8) = auVar91._8_8_;
                    pauVar70 = pauVar68 + 0xf;
                    pauVar64 = pauVar68 + 0xe;
                    pauVar68 = pauVar68 + 0x10;
                    auVar90 = FloatVectorMult(auVar3,*pauVar70,2,0x20);
                    auVar91 = FloatVectorMult(auVar3,*pauVar64,2,0x20);
                    *(longlong *)pauVar82[0xf] = auVar90._0_8_;
                    *(longlong *)(pauVar82[0xf] + 8) = auVar90._8_8_;
                    pauVar64 = pauVar82 + 0x10;
                    *(longlong *)pauVar82[0xe] = auVar91._0_8_;
                    *(longlong *)(pauVar82[0xe] + 8) = auVar91._8_8_;
                    pauVar82 = pauVar64;
                    pauVar70 = pauVar58;
                  } while (pauVar64 != pauVar58);
                }
              }
              else if (uVar37 != 0) {
                auVar2._8_8_ = CONCAT44(fVar85,fVar85);
                auVar2._0_8_ = CONCAT44(fVar85,fVar85);
                pauVar70 = (undefined1 (*) [16])(*pauVar81 + iVar39);
                pauVar58 = pauVar81;
                do {
                  auVar90 = FloatVectorMult(auVar2,pauVar68[1],2,0x20);
                  auVar91 = FloatVectorMult(auVar2,*pauVar68,2,0x20);
                  *(longlong *)pauVar58[1] = auVar90._0_8_;
                  *(longlong *)(pauVar58[1] + 8) = auVar90._8_8_;
                  *(longlong *)*pauVar58 = auVar91._0_8_;
                  *(longlong *)(*pauVar58 + 8) = auVar91._8_8_;
                  auVar91 = FloatVectorMult(auVar2,pauVar68[2],2,0x20);
                  auVar90 = FloatVectorMult(auVar2,pauVar68[3],2,0x20);
                  *(longlong *)pauVar58[2] = auVar91._0_8_;
                  *(longlong *)(pauVar58[2] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar58[3] = auVar90._0_8_;
                  *(longlong *)(pauVar58[3] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorMult(auVar2,pauVar68[5],2,0x20);
                  auVar91 = FloatVectorMult(auVar2,pauVar68[4],2,0x20);
                  *(longlong *)pauVar58[5] = auVar90._0_8_;
                  *(longlong *)(pauVar58[5] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar58[4] = auVar91._0_8_;
                  *(longlong *)(pauVar58[4] + 8) = auVar91._8_8_;
                  auVar90 = FloatVectorMult(auVar2,pauVar68[7],2,0x20);
                  auVar91 = FloatVectorMult(auVar2,pauVar68[6],2,0x20);
                  *(longlong *)pauVar58[7] = auVar90._0_8_;
                  *(longlong *)(pauVar58[7] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar58[6] = auVar91._0_8_;
                  *(longlong *)(pauVar58[6] + 8) = auVar91._8_8_;
                  auVar90 = FloatVectorMult(auVar2,pauVar68[9],2,0x20);
                  auVar91 = FloatVectorMult(auVar2,pauVar68[8],2,0x20);
                  *(longlong *)pauVar58[9] = auVar90._0_8_;
                  *(longlong *)(pauVar58[9] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar58[8] = auVar91._0_8_;
                  *(longlong *)(pauVar58[8] + 8) = auVar91._8_8_;
                  auVar90 = FloatVectorMult(auVar2,pauVar68[0xb],2,0x20);
                  auVar91 = FloatVectorMult(auVar2,pauVar68[10],2,0x20);
                  *(longlong *)pauVar58[0xb] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xb] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar58[10] = auVar91._0_8_;
                  *(longlong *)(pauVar58[10] + 8) = auVar91._8_8_;
                  auVar90 = FloatVectorMult(auVar2,pauVar68[0xd],2,0x20);
                  auVar91 = FloatVectorMult(auVar2,pauVar68[0xc],2,0x20);
                  *(longlong *)pauVar58[0xd] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xd] + 8) = auVar90._8_8_;
                  *(longlong *)pauVar58[0xc] = auVar91._0_8_;
                  *(longlong *)(pauVar58[0xc] + 8) = auVar91._8_8_;
                  pauVar82 = pauVar68 + 0xf;
                  pauVar64 = pauVar68 + 0xe;
                  pauVar68 = pauVar68 + 0x10;
                  auVar90 = FloatVectorMult(auVar2,*pauVar82,2,0x20);
                  auVar91 = FloatVectorMult(auVar2,*pauVar64,2,0x20);
                  *(longlong *)pauVar58[0xf] = auVar90._0_8_;
                  *(longlong *)(pauVar58[0xf] + 8) = auVar90._8_8_;
                  pauVar82 = pauVar58 + 0x10;
                  *(longlong *)pauVar58[0xe] = auVar91._0_8_;
                  *(longlong *)(pauVar58[0xe] + 8) = auVar91._8_8_;
                  pauVar58 = pauVar82;
                } while (pauVar82 != pauVar70);
              }
            }
            if (pauVar70 != pauVar77) {
              do {
                puVar35 = *pauVar68;
                pauVar68 = (undefined1 (*) [16])(*pauVar68 + 4);
                *(float *)*pauVar70 = fVar85 * *(float *)puVar35;
                pauVar70 = (undefined1 (*) [16])(*pauVar70 + 4);
              } while ((undefined1 (*) [16])
                       ((int)local_78 + (int)local_70 * iVar43 + (int)pauVar61 * 4) != pauVar70);
            }
          }
          if (1 < uVar46) {
            pauVar82 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00);
            pauVar68 = (undefined1 (*) [16])(*pauVar81 + iVar39);
            pauVar70 = (undefined1 (*) [16])
                       ((int)local_78 + (int)local_70 * iVar43 + (int)pauVar61 * 4);
            uVar57 = (uint)pauVar81 & 0xff;
            uVar69 = 1;
            pauVar58 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
            do {
              fVar85 = pfVar40[uVar69];
              pauVar64 = (undefined1 (*) [16])(*pauVar50 + uVar69 * param_1[5] * 4);
              if (cVar36 == '\0') {
                pauVar60 = pauVar81;
                if (uVar41 != 0) {
                  auVar5._8_8_ = CONCAT44(fVar85,fVar85);
                  auVar5._0_8_ = CONCAT44(fVar85,fVar85);
                  pauVar59 = pauVar81;
                  if (uVar57 == ((uint)pauVar64 & 0xff)) {
                    if (uVar57 != 0 && pauVar81 != pauVar82) {
                      do {
                        puVar35 = *pauVar64;
                        pauVar64 = (undefined1 (*) [16])(*pauVar64 + 4);
                        *(float *)*pauVar60 = *(float *)*pauVar60 + fVar85 * *(float *)puVar35;
                        pauVar60 = (undefined1 (*) [16])(*pauVar60 + 4);
                        pauVar59 = pauVar82;
                      } while (pauVar82 != pauVar60);
                    }
                    while (pauVar60 = pauVar58, pauVar59 != pauVar58) {
                      auVar90 = FloatVectorMult(auVar5,*pauVar64,2,0x20);
                      auVar90 = FloatVectorAdd(*pauVar59,auVar90,2);
                      *(longlong *)pauVar59 = auVar90._0_8_;
                      *(longlong *)((int)pauVar59 + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x10),
                                                2,0x20);
                      auVar91 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x10U),auVar90
                                               ,2);
                      auVar90 = *(undefined1 (*) [16])((int)pauVar59 + 0x20U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x10U) = auVar91._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x10) + 8) =
                           auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x20),
                                                2,0x20);
                      auVar91 = FloatVectorAdd(auVar90,auVar91,2);
                      auVar90 = *(undefined1 (*) [16])((int)pauVar59 + 0x30U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x20U) = auVar91._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x20) + 8) =
                           auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x30),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(auVar90,auVar91,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x30U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x30) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x40),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x40U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x40U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x40) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x50),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x50U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x50U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x50) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x60),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x60U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x60U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x60) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x70),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x70U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x70U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x70) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x80),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x80U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x80U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x80) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x90),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x90U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x90U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x90) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xa0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xa0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xa0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xa0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xb0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xb0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xb0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xb0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xc0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xc0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xc0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xc0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xd0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xd0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xd0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xd0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xe0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xe0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xe0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xe0) + 8) =
                           auVar90._8_8_;
                      pauVar60 = (undefined1 (*) [16])((int)pauVar64 + 0xf0);
                      pauVar64 = (undefined1 (*) [16])((int)pauVar64 + 0x100);
                      auVar90 = FloatVectorMult(auVar5,*pauVar60,2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xf0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xf0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xf0) + 8) =
                           auVar90._8_8_;
                      pauVar59 = (undefined1 (*) [16])((int)pauVar59 + 0x100);
                    }
                  }
                  else {
                    while (pauVar68 != pauVar59) {
                      auVar90 = FloatVectorMult(auVar5,*pauVar64,2,0x20);
                      auVar90 = FloatVectorAdd(*pauVar59,auVar90,2);
                      *(longlong *)pauVar59 = auVar90._0_8_;
                      *(longlong *)((int)pauVar59 + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x10),
                                                2,0x20);
                      auVar91 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x10U),auVar90
                                               ,2);
                      auVar90 = *(undefined1 (*) [16])((int)pauVar59 + 0x20U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x10U) = auVar91._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x10) + 8) =
                           auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x20),
                                                2,0x20);
                      auVar91 = FloatVectorAdd(auVar90,auVar91,2);
                      auVar90 = *(undefined1 (*) [16])((int)pauVar59 + 0x30U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x20U) = auVar91._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x20) + 8) =
                           auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x30),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(auVar90,auVar91,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x30U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x30) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x40),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x40U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x40U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x40) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x50),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x50U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x50U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x50) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x60),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x60U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x60U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x60) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x70),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x70U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x70U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x70) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x80),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x80U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x80U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x80) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0x90),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0x90U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0x90U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0x90) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xa0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xa0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xa0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xa0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xb0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xb0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xb0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xb0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xc0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xc0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xc0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xc0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xd0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xd0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xd0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xd0) + 8) =
                           auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar5,*(undefined1 (*) [16])((int)pauVar64 + 0xe0),
                                                2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xe0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xe0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xe0) + 8) =
                           auVar90._8_8_;
                      pauVar60 = (undefined1 (*) [16])((int)pauVar64 + 0xf0);
                      pauVar64 = (undefined1 (*) [16])((int)pauVar64 + 0x100);
                      auVar90 = FloatVectorMult(auVar5,*pauVar60,2,0x20);
                      auVar90 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar59 + 0xf0U),auVar90
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar59 + 0xf0U) = auVar90._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar59 + 0xf0) + 8) =
                           auVar90._8_8_;
                      pauVar60 = pauVar68;
                      pauVar59 = (undefined1 (*) [16])((int)pauVar59 + 0x100);
                    }
                  }
                }
                if (pauVar60 != pauVar77) {
                  do {
                    puVar35 = *pauVar64;
                    pauVar64 = (undefined1 (*) [16])(*pauVar64 + 4);
                    *(float *)*pauVar60 = *(float *)*pauVar60 + fVar85 * *(float *)puVar35;
                    pauVar60 = (undefined1 (*) [16])(*pauVar60 + 4);
                  } while (pauVar70 != pauVar60);
                }
              }
              else {
                pauVar60 = pauVar81;
                if (uVar41 != 0) {
                  if (uVar57 == ((uint)pauVar64 & 0xff)) {
                    pauVar59 = pauVar81;
                    if (uVar57 != 0 && pauVar81 != pauVar82) {
                      do {
                        puVar35 = *pauVar64;
                        pauVar64 = (undefined1 (*) [16])(*pauVar64 + 4);
                        *(float *)*pauVar60 = *(float *)*pauVar60 + fVar85 * *(float *)puVar35;
                        puVar35 = *pauVar60;
                        pauVar60 = (undefined1 (*) [16])(puVar35 + 4);
                        pauVar59 = pauVar82;
                      } while (pauVar82 != (undefined1 (*) [16])(puVar35 + 4));
                    }
                    pauVar60 = pauVar58;
                    if (pauVar59 != pauVar58) {
                      auVar4._8_8_ = CONCAT44(fVar85,fVar85);
                      auVar4._0_8_ = CONCAT44(fVar85,fVar85);
                      do {
                        auVar90 = FloatVectorMult(auVar4,*pauVar64,2,0x20);
                        auVar92 = FloatVectorMult(auVar4,pauVar64[1],2,0x20);
                        auVar91 = FloatVectorAdd(*pauVar59,auVar90,2);
                        auVar92 = FloatVectorAdd(pauVar59[1],auVar92,2);
                        auVar90 = pauVar59[2];
                        *(longlong *)pauVar59[1] = auVar92._0_8_;
                        *(longlong *)(pauVar59[1] + 8) = auVar92._8_8_;
                        *(longlong *)*pauVar59 = auVar91._0_8_;
                        *(longlong *)(*pauVar59 + 8) = auVar91._8_8_;
                        auVar91 = FloatVectorMult(auVar4,pauVar64[2],2,0x20);
                        auVar92 = FloatVectorMult(auVar4,pauVar64[3],2,0x20);
                        auVar90 = FloatVectorAdd(auVar90,auVar91,2);
                        auVar91 = FloatVectorAdd(pauVar59[3],auVar92,2);
                        *(longlong *)pauVar59[3] = auVar91._0_8_;
                        *(longlong *)(pauVar59[3] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[2] = auVar90._0_8_;
                        *(longlong *)(pauVar59[2] + 8) = auVar90._8_8_;
                        auVar90 = FloatVectorMult(auVar4,pauVar64[4],2,0x20);
                        auVar91 = FloatVectorMult(auVar4,pauVar64[5],2,0x20);
                        auVar90 = FloatVectorAdd(pauVar59[4],auVar90,2);
                        auVar91 = FloatVectorAdd(pauVar59[5],auVar91,2);
                        *(longlong *)pauVar59[5] = auVar91._0_8_;
                        *(longlong *)(pauVar59[5] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[4] = auVar90._0_8_;
                        *(longlong *)(pauVar59[4] + 8) = auVar90._8_8_;
                        auVar90 = FloatVectorMult(auVar4,pauVar64[6],2,0x20);
                        auVar91 = FloatVectorMult(auVar4,pauVar64[7],2,0x20);
                        auVar90 = FloatVectorAdd(pauVar59[6],auVar90,2);
                        auVar91 = FloatVectorAdd(pauVar59[7],auVar91,2);
                        *(longlong *)pauVar59[7] = auVar91._0_8_;
                        *(longlong *)(pauVar59[7] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[6] = auVar90._0_8_;
                        *(longlong *)(pauVar59[6] + 8) = auVar90._8_8_;
                        auVar90 = FloatVectorMult(auVar4,pauVar64[8],2,0x20);
                        auVar91 = FloatVectorMult(auVar4,pauVar64[9],2,0x20);
                        auVar90 = FloatVectorAdd(pauVar59[8],auVar90,2);
                        auVar91 = FloatVectorAdd(pauVar59[9],auVar91,2);
                        *(longlong *)pauVar59[9] = auVar91._0_8_;
                        *(longlong *)(pauVar59[9] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[8] = auVar90._0_8_;
                        *(longlong *)(pauVar59[8] + 8) = auVar90._8_8_;
                        auVar90 = FloatVectorMult(auVar4,pauVar64[10],2,0x20);
                        auVar91 = FloatVectorMult(auVar4,pauVar64[0xb],2,0x20);
                        auVar90 = FloatVectorAdd(pauVar59[10],auVar90,2);
                        auVar91 = FloatVectorAdd(pauVar59[0xb],auVar91,2);
                        *(longlong *)pauVar59[0xb] = auVar91._0_8_;
                        *(longlong *)(pauVar59[0xb] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[10] = auVar90._0_8_;
                        *(longlong *)(pauVar59[10] + 8) = auVar90._8_8_;
                        auVar90 = FloatVectorMult(auVar4,pauVar64[0xc],2,0x20);
                        auVar91 = FloatVectorMult(auVar4,pauVar64[0xd],2,0x20);
                        auVar90 = FloatVectorAdd(pauVar59[0xc],auVar90,2);
                        auVar91 = FloatVectorAdd(pauVar59[0xd],auVar91,2);
                        *(longlong *)pauVar59[0xd] = auVar91._0_8_;
                        *(longlong *)(pauVar59[0xd] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[0xc] = auVar90._0_8_;
                        *(longlong *)(pauVar59[0xc] + 8) = auVar90._8_8_;
                        pauVar51 = pauVar64 + 0xe;
                        pauVar52 = pauVar64 + 0xf;
                        pauVar64 = pauVar64 + 0x10;
                        auVar90 = FloatVectorMult(auVar4,*pauVar51,2,0x20);
                        auVar91 = FloatVectorMult(auVar4,*pauVar52,2,0x20);
                        pauVar51 = pauVar59 + 0x10;
                        auVar90 = FloatVectorAdd(pauVar59[0xe],auVar90,2);
                        auVar91 = FloatVectorAdd(pauVar59[0xf],auVar91,2);
                        *(longlong *)pauVar59[0xf] = auVar91._0_8_;
                        *(longlong *)(pauVar59[0xf] + 8) = auVar91._8_8_;
                        *(longlong *)pauVar59[0xe] = auVar90._0_8_;
                        *(longlong *)(pauVar59[0xe] + 8) = auVar90._8_8_;
                        pauVar59 = pauVar51;
                      } while (pauVar51 != pauVar58);
                    }
                  }
                  else if (pauVar68 != pauVar81) {
                    auVar6._8_8_ = CONCAT44(fVar85,fVar85);
                    auVar6._0_8_ = CONCAT44(fVar85,fVar85);
                    pauVar59 = pauVar81;
                    do {
                      auVar90 = FloatVectorMult(auVar6,*pauVar64,2,0x20);
                      auVar92 = FloatVectorMult(auVar6,pauVar64[1],2,0x20);
                      auVar91 = FloatVectorAdd(*pauVar59,auVar90,2);
                      auVar92 = FloatVectorAdd(pauVar59[1],auVar92,2);
                      auVar90 = pauVar59[2];
                      *(longlong *)pauVar59[1] = auVar92._0_8_;
                      *(longlong *)(pauVar59[1] + 8) = auVar92._8_8_;
                      *(longlong *)*pauVar59 = auVar91._0_8_;
                      *(longlong *)(*pauVar59 + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorMult(auVar6,pauVar64[2],2,0x20);
                      auVar92 = FloatVectorMult(auVar6,pauVar64[3],2,0x20);
                      auVar90 = FloatVectorAdd(auVar90,auVar91,2);
                      auVar91 = FloatVectorAdd(pauVar59[3],auVar92,2);
                      *(longlong *)pauVar59[3] = auVar91._0_8_;
                      *(longlong *)(pauVar59[3] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[2] = auVar90._0_8_;
                      *(longlong *)(pauVar59[2] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar6,pauVar64[4],2,0x20);
                      auVar91 = FloatVectorMult(auVar6,pauVar64[5],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar59[4],auVar90,2);
                      auVar91 = FloatVectorAdd(pauVar59[5],auVar91,2);
                      *(longlong *)pauVar59[5] = auVar91._0_8_;
                      *(longlong *)(pauVar59[5] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[4] = auVar90._0_8_;
                      *(longlong *)(pauVar59[4] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar6,pauVar64[6],2,0x20);
                      auVar91 = FloatVectorMult(auVar6,pauVar64[7],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar59[6],auVar90,2);
                      auVar91 = FloatVectorAdd(pauVar59[7],auVar91,2);
                      *(longlong *)pauVar59[7] = auVar91._0_8_;
                      *(longlong *)(pauVar59[7] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[6] = auVar90._0_8_;
                      *(longlong *)(pauVar59[6] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar6,pauVar64[8],2,0x20);
                      auVar91 = FloatVectorMult(auVar6,pauVar64[9],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar59[8],auVar90,2);
                      auVar91 = FloatVectorAdd(pauVar59[9],auVar91,2);
                      *(longlong *)pauVar59[9] = auVar91._0_8_;
                      *(longlong *)(pauVar59[9] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[8] = auVar90._0_8_;
                      *(longlong *)(pauVar59[8] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar6,pauVar64[10],2,0x20);
                      auVar91 = FloatVectorMult(auVar6,pauVar64[0xb],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar59[10],auVar90,2);
                      auVar91 = FloatVectorAdd(pauVar59[0xb],auVar91,2);
                      *(longlong *)pauVar59[0xb] = auVar91._0_8_;
                      *(longlong *)(pauVar59[0xb] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[10] = auVar90._0_8_;
                      *(longlong *)(pauVar59[10] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorMult(auVar6,pauVar64[0xc],2,0x20);
                      auVar91 = FloatVectorMult(auVar6,pauVar64[0xd],2,0x20);
                      auVar90 = FloatVectorAdd(pauVar59[0xc],auVar90,2);
                      auVar91 = FloatVectorAdd(pauVar59[0xd],auVar91,2);
                      *(longlong *)pauVar59[0xd] = auVar91._0_8_;
                      *(longlong *)(pauVar59[0xd] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[0xc] = auVar90._0_8_;
                      *(longlong *)(pauVar59[0xc] + 8) = auVar90._8_8_;
                      pauVar60 = pauVar64 + 0xe;
                      pauVar51 = pauVar64 + 0xf;
                      pauVar64 = pauVar64 + 0x10;
                      auVar90 = FloatVectorMult(auVar6,*pauVar60,2,0x20);
                      auVar91 = FloatVectorMult(auVar6,*pauVar51,2,0x20);
                      pauVar51 = pauVar59 + 0x10;
                      auVar90 = FloatVectorAdd(pauVar59[0xe],auVar90,2);
                      auVar91 = FloatVectorAdd(pauVar59[0xf],auVar91,2);
                      *(longlong *)pauVar59[0xf] = auVar91._0_8_;
                      *(longlong *)(pauVar59[0xf] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar59[0xe] = auVar90._0_8_;
                      *(longlong *)(pauVar59[0xe] + 8) = auVar90._8_8_;
                      pauVar59 = pauVar51;
                      pauVar60 = pauVar68;
                    } while (pauVar51 != pauVar68);
                  }
                }
                if (pauVar60 != pauVar77) {
                  do {
                    puVar35 = *pauVar64;
                    pauVar64 = (undefined1 (*) [16])(*pauVar64 + 4);
                    *(float *)*pauVar60 = *(float *)*pauVar60 + fVar85 * *(float *)puVar35;
                    pauVar60 = (undefined1 (*) [16])(*pauVar60 + 4);
                  } while (pauVar70 != pauVar60);
                }
              }
              uVar69 = uVar69 + 1;
            } while (uVar69 < uVar46);
          }
          iVar56 = param_1[5];
          pauVar50 = (undefined1 (*) [16])(local_ec + iVar42 * iVar78 * 4 + iVar56 * uVar66 * 4);
          if (cVar36 == '\0') {
            pauVar68 = pauVar81;
            if (uVar41 != 0) {
              if (((uint)pauVar81 & 0xff) == ((uint)pauVar50 & 0xff)) {
                if ((((uint)pauVar81 & 0xff) == 0) ||
                   (pauVar70 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00),
                   pauVar81 == pauVar70)) {
                  pauVar70 = pauVar81;
                  if (pauVar81 != (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00))
                  goto LAB_004a7588;
                }
                else {
                  do {
                    puVar35 = *pauVar50;
                    pauVar50 = (undefined1 (*) [16])(*pauVar50 + 4);
                    *(float *)*pauVar68 = *(float *)*pauVar68 - *(float *)puVar35;
                    puVar35 = *pauVar68;
                    pauVar68 = (undefined1 (*) [16])(puVar35 + 4);
                  } while (pauVar70 != (undefined1 (*) [16])(puVar35 + 4));
                  if (pauVar70 != (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00)) {
LAB_004a7588:
                    do {
                      pauVar68 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
                      auVar90 = FloatVectorSub(*pauVar70,*pauVar50,2,0x20);
                      *(longlong *)*pauVar70 = auVar90._0_8_;
                      *(longlong *)(*pauVar70 + 8) = auVar90._8_8_;
                      auVar91 = FloatVectorSub(pauVar70[1],pauVar50[1],2,0x20);
                      auVar90 = pauVar70[2];
                      *(longlong *)pauVar70[1] = auVar91._0_8_;
                      *(longlong *)(pauVar70[1] + 8) = auVar91._8_8_;
                      auVar90 = FloatVectorSub(auVar90,pauVar50[2],2,0x20);
                      *(longlong *)pauVar70[2] = auVar90._0_8_;
                      *(longlong *)(pauVar70[2] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[3],pauVar50[3],2,0x20);
                      *(longlong *)pauVar70[3] = auVar90._0_8_;
                      *(longlong *)(pauVar70[3] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[4],pauVar50[4],2,0x20);
                      *(longlong *)pauVar70[4] = auVar90._0_8_;
                      *(longlong *)(pauVar70[4] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[5],pauVar50[5],2,0x20);
                      *(longlong *)pauVar70[5] = auVar90._0_8_;
                      *(longlong *)(pauVar70[5] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[6],pauVar50[6],2,0x20);
                      *(longlong *)pauVar70[6] = auVar90._0_8_;
                      *(longlong *)(pauVar70[6] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[7],pauVar50[7],2,0x20);
                      *(longlong *)pauVar70[7] = auVar90._0_8_;
                      *(longlong *)(pauVar70[7] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[8],pauVar50[8],2,0x20);
                      *(longlong *)pauVar70[8] = auVar90._0_8_;
                      *(longlong *)(pauVar70[8] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[9],pauVar50[9],2,0x20);
                      *(longlong *)pauVar70[9] = auVar90._0_8_;
                      *(longlong *)(pauVar70[9] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[10],pauVar50[10],2,0x20);
                      *(longlong *)pauVar70[10] = auVar90._0_8_;
                      *(longlong *)(pauVar70[10] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[0xb],pauVar50[0xb],2,0x20);
                      *(longlong *)pauVar70[0xb] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xb] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[0xc],pauVar50[0xc],2,0x20);
                      *(longlong *)pauVar70[0xc] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xc] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[0xd],pauVar50[0xd],2,0x20);
                      *(longlong *)pauVar70[0xd] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xd] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[0xe],pauVar50[0xe],2,0x20);
                      *(longlong *)pauVar70[0xe] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xe] + 8) = auVar90._8_8_;
                      pauVar58 = pauVar50 + 0xf;
                      pauVar50 = pauVar50 + 0x10;
                      pauVar82 = pauVar70 + 0x10;
                      auVar90 = FloatVectorSub(pauVar70[0xf],*pauVar58,2,0x20);
                      *(longlong *)pauVar70[0xf] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xf] + 8) = auVar90._8_8_;
                      pauVar70 = pauVar82;
                    } while (pauVar82 != pauVar68);
                    goto joined_r0x004a71c4;
                  }
                }
                pauVar68 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
              }
              else if (uVar37 != 0) {
                iVar63 = iVar56 * iVar43 + local_cc;
                pauVar68 = (undefined1 (*) [16])(*pauVar81 + iVar39);
                iVar56 = 0;
                do {
                  pauVar50 = (undefined1 (*) [16])(iVar63 + iVar56);
                  pauVar70 = (undefined1 (*) [16])((int)local_78 + iVar56 + (int)local_70 * iVar43);
                  iVar56 = iVar56 + 0x100;
                  auVar90 = FloatVectorSub(*pauVar70,*pauVar50,2,0x20);
                  *(longlong *)*pauVar70 = auVar90._0_8_;
                  *(longlong *)(*pauVar70 + 8) = auVar90._8_8_;
                  auVar91 = FloatVectorSub(pauVar70[1],pauVar50[1],2,0x20);
                  auVar90 = pauVar70[2];
                  *(longlong *)pauVar70[1] = auVar91._0_8_;
                  *(longlong *)(pauVar70[1] + 8) = auVar91._8_8_;
                  auVar90 = FloatVectorSub(auVar90,pauVar50[2],2,0x20);
                  *(longlong *)pauVar70[2] = auVar90._0_8_;
                  *(longlong *)(pauVar70[2] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[3],pauVar50[3],2,0x20);
                  *(longlong *)pauVar70[3] = auVar90._0_8_;
                  *(longlong *)(pauVar70[3] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[4],pauVar50[4],2,0x20);
                  *(longlong *)pauVar70[4] = auVar90._0_8_;
                  *(longlong *)(pauVar70[4] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[5],pauVar50[5],2,0x20);
                  *(longlong *)pauVar70[5] = auVar90._0_8_;
                  *(longlong *)(pauVar70[5] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[6],pauVar50[6],2,0x20);
                  *(longlong *)pauVar70[6] = auVar90._0_8_;
                  *(longlong *)(pauVar70[6] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[7],pauVar50[7],2,0x20);
                  *(longlong *)pauVar70[7] = auVar90._0_8_;
                  *(longlong *)(pauVar70[7] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[8],pauVar50[8],2,0x20);
                  *(longlong *)pauVar70[8] = auVar90._0_8_;
                  *(longlong *)(pauVar70[8] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[9],pauVar50[9],2,0x20);
                  *(longlong *)pauVar70[9] = auVar90._0_8_;
                  *(longlong *)(pauVar70[9] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[10],pauVar50[10],2,0x20);
                  *(longlong *)pauVar70[10] = auVar90._0_8_;
                  *(longlong *)(pauVar70[10] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xb],pauVar50[0xb],2,0x20);
                  *(longlong *)pauVar70[0xb] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xb] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xc],pauVar50[0xc],2,0x20);
                  *(longlong *)pauVar70[0xc] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xc] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xd],pauVar50[0xd],2,0x20);
                  *(longlong *)pauVar70[0xd] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xd] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xe],pauVar50[0xe],2,0x20);
                  *(longlong *)pauVar70[0xe] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xe] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xf],pauVar50[0xf],2,0x20);
                  *(longlong *)pauVar70[0xf] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xf] + 8) = auVar90._8_8_;
                } while (pauVar70 + 0x10 != pauVar68);
                pauVar50 = (undefined1 (*) [16])(iVar63 + iVar56);
              }
            }
joined_r0x004a71c4:
            if (pauVar68 != pauVar77) {
              do {
                puVar35 = *pauVar50;
                pauVar50 = (undefined1 (*) [16])(*pauVar50 + 4);
                *(float *)*pauVar68 = *(float *)*pauVar68 - *(float *)puVar35;
                pauVar68 = (undefined1 (*) [16])(*pauVar68 + 4);
              } while ((undefined1 (*) [16])
                       ((int)local_78 + (int)local_70 * iVar43 + (int)pauVar61 * 4) != pauVar68);
            }
          }
          else {
            pauVar68 = pauVar81;
            if (uVar41 != 0) {
              if (((uint)pauVar81 & 0xff) == ((uint)pauVar50 & 0xff)) {
                if ((((uint)pauVar81 & 0xff) == 0) ||
                   (pauVar70 = (undefined1 (*) [16])((uint)(pauVar81 + 0x10) & 0xffffff00),
                   pauVar81 == pauVar70)) {
                  pauVar68 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
                  pauVar70 = pauVar81;
                  if (pauVar81 != (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00))
                  goto LAB_004a73a8;
                }
                else {
                  do {
                    puVar35 = *pauVar50;
                    pauVar50 = (undefined1 (*) [16])(*pauVar50 + 4);
                    *(float *)*pauVar68 = *(float *)*pauVar68 - *(float *)puVar35;
                    puVar35 = *pauVar68;
                    pauVar68 = (undefined1 (*) [16])(puVar35 + 4);
                  } while (pauVar70 != (undefined1 (*) [16])(puVar35 + 4));
                  pauVar68 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
                  if (pauVar70 != pauVar68) {
LAB_004a73a8:
                    do {
                      pauVar68 = (undefined1 (*) [16])((uint)pauVar77 & 0xffffff00);
                      auVar91 = FloatVectorSub(*pauVar70,*pauVar50,2,0x20);
                      auVar92 = FloatVectorSub(pauVar70[1],pauVar50[1],2,0x20);
                      auVar90 = pauVar70[2];
                      *(longlong *)pauVar70[1] = auVar92._0_8_;
                      *(longlong *)(pauVar70[1] + 8) = auVar92._8_8_;
                      *(longlong *)*pauVar70 = auVar91._0_8_;
                      *(longlong *)(*pauVar70 + 8) = auVar91._8_8_;
                      auVar91 = FloatVectorSub(auVar90,pauVar50[2],2,0x20);
                      auVar92 = FloatVectorSub(pauVar70[3],pauVar50[3],2,0x20);
                      auVar90 = pauVar70[4];
                      *(longlong *)pauVar70[3] = auVar92._0_8_;
                      *(longlong *)(pauVar70[3] + 8) = auVar92._8_8_;
                      *(longlong *)pauVar70[2] = auVar91._0_8_;
                      *(longlong *)(pauVar70[2] + 8) = auVar91._8_8_;
                      auVar90 = FloatVectorSub(auVar90,pauVar50[4],2,0x20);
                      auVar91 = FloatVectorSub(pauVar70[5],pauVar50[5],2,0x20);
                      *(longlong *)pauVar70[5] = auVar91._0_8_;
                      *(longlong *)(pauVar70[5] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar70[4] = auVar90._0_8_;
                      *(longlong *)(pauVar70[4] + 8) = auVar90._8_8_;
                      auVar91 = FloatVectorSub(pauVar70[6],pauVar50[6],2,0x20);
                      auVar90 = FloatVectorSub(pauVar70[7],pauVar50[7],2,0x20);
                      *(longlong *)pauVar70[7] = auVar90._0_8_;
                      *(longlong *)(pauVar70[7] + 8) = auVar90._8_8_;
                      *(longlong *)pauVar70[6] = auVar91._0_8_;
                      *(longlong *)(pauVar70[6] + 8) = auVar91._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[8],pauVar50[8],2,0x20);
                      auVar91 = FloatVectorSub(pauVar70[9],pauVar50[9],2,0x20);
                      *(longlong *)pauVar70[9] = auVar91._0_8_;
                      *(longlong *)(pauVar70[9] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar70[8] = auVar90._0_8_;
                      *(longlong *)(pauVar70[8] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[10],pauVar50[10],2,0x20);
                      auVar91 = FloatVectorSub(pauVar70[0xb],pauVar50[0xb],2,0x20);
                      *(longlong *)pauVar70[0xb] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xb] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar70[10] = auVar90._0_8_;
                      *(longlong *)(pauVar70[10] + 8) = auVar90._8_8_;
                      auVar90 = FloatVectorSub(pauVar70[0xc],pauVar50[0xc],2,0x20);
                      auVar91 = FloatVectorSub(pauVar70[0xd],pauVar50[0xd],2,0x20);
                      *(longlong *)pauVar70[0xd] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xd] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar70[0xc] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xc] + 8) = auVar90._8_8_;
                      pauVar58 = pauVar50 + 0xe;
                      pauVar82 = pauVar50 + 0xf;
                      pauVar50 = pauVar50 + 0x10;
                      auVar90 = FloatVectorSub(pauVar70[0xe],*pauVar58,2,0x20);
                      pauVar58 = pauVar70 + 0x10;
                      auVar91 = FloatVectorSub(pauVar70[0xf],*pauVar82,2,0x20);
                      *(longlong *)pauVar70[0xf] = auVar91._0_8_;
                      *(longlong *)(pauVar70[0xf] + 8) = auVar91._8_8_;
                      *(longlong *)pauVar70[0xe] = auVar90._0_8_;
                      *(longlong *)(pauVar70[0xe] + 8) = auVar90._8_8_;
                      pauVar70 = pauVar58;
                    } while (pauVar58 != pauVar68);
                  }
                }
              }
              else if (uVar37 != 0) {
                iVar56 = iVar56 * iVar43 + local_cc;
                pauVar68 = (undefined1 (*) [16])(*pauVar81 + iVar39);
                iVar63 = 0;
                do {
                  pauVar50 = (undefined1 (*) [16])(iVar56 + iVar63);
                  pauVar70 = (undefined1 (*) [16])((int)local_78 + iVar63 + (int)local_70 * iVar43);
                  iVar63 = iVar63 + 0x100;
                  auVar91 = FloatVectorSub(*pauVar70,*pauVar50,2,0x20);
                  auVar92 = FloatVectorSub(pauVar70[1],pauVar50[1],2,0x20);
                  auVar90 = pauVar70[2];
                  *(longlong *)pauVar70[1] = auVar92._0_8_;
                  *(longlong *)(pauVar70[1] + 8) = auVar92._8_8_;
                  *(longlong *)*pauVar70 = auVar91._0_8_;
                  *(longlong *)(*pauVar70 + 8) = auVar91._8_8_;
                  auVar92 = FloatVectorSub(auVar90,pauVar50[2],2,0x20);
                  auVar91 = FloatVectorSub(pauVar70[3],pauVar50[3],2,0x20);
                  auVar90 = pauVar70[4];
                  *(longlong *)pauVar70[3] = auVar91._0_8_;
                  *(longlong *)(pauVar70[3] + 8) = auVar91._8_8_;
                  auVar91 = pauVar70[5];
                  *(longlong *)pauVar70[2] = auVar92._0_8_;
                  *(longlong *)(pauVar70[2] + 8) = auVar92._8_8_;
                  auVar90 = FloatVectorSub(auVar90,pauVar50[4],2,0x20);
                  auVar91 = FloatVectorSub(auVar91,pauVar50[5],2,0x20);
                  *(longlong *)pauVar70[5] = auVar91._0_8_;
                  *(longlong *)(pauVar70[5] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar70[4] = auVar90._0_8_;
                  *(longlong *)(pauVar70[4] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[6],pauVar50[6],2,0x20);
                  auVar91 = FloatVectorSub(pauVar70[7],pauVar50[7],2,0x20);
                  *(longlong *)pauVar70[7] = auVar91._0_8_;
                  *(longlong *)(pauVar70[7] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar70[6] = auVar90._0_8_;
                  *(longlong *)(pauVar70[6] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[8],pauVar50[8],2,0x20);
                  auVar91 = FloatVectorSub(pauVar70[9],pauVar50[9],2,0x20);
                  *(longlong *)pauVar70[9] = auVar91._0_8_;
                  *(longlong *)(pauVar70[9] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar70[8] = auVar90._0_8_;
                  *(longlong *)(pauVar70[8] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[10],pauVar50[10],2,0x20);
                  auVar91 = FloatVectorSub(pauVar70[0xb],pauVar50[0xb],2,0x20);
                  *(longlong *)pauVar70[0xb] = auVar91._0_8_;
                  *(longlong *)(pauVar70[0xb] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar70[10] = auVar90._0_8_;
                  *(longlong *)(pauVar70[10] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xc],pauVar50[0xc],2,0x20);
                  auVar91 = FloatVectorSub(pauVar70[0xd],pauVar50[0xd],2,0x20);
                  *(longlong *)pauVar70[0xd] = auVar91._0_8_;
                  *(longlong *)(pauVar70[0xd] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar70[0xc] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xc] + 8) = auVar90._8_8_;
                  auVar90 = FloatVectorSub(pauVar70[0xe],pauVar50[0xe],2,0x20);
                  auVar91 = FloatVectorSub(pauVar70[0xf],pauVar50[0xf],2,0x20);
                  *(longlong *)pauVar70[0xf] = auVar91._0_8_;
                  *(longlong *)(pauVar70[0xf] + 8) = auVar91._8_8_;
                  *(longlong *)pauVar70[0xe] = auVar90._0_8_;
                  *(longlong *)(pauVar70[0xe] + 8) = auVar90._8_8_;
                } while (pauVar70 + 0x10 != pauVar68);
                pauVar50 = (undefined1 (*) [16])(iVar56 + iVar63);
              }
            }
            if (pauVar68 != pauVar77) {
              do {
                puVar35 = *pauVar50;
                pauVar50 = (undefined1 (*) [16])(*pauVar50 + 4);
                *(float *)*pauVar68 = *(float *)*pauVar68 - *(float *)puVar35;
                pauVar68 = (undefined1 (*) [16])(*pauVar68 + 4);
              } while ((undefined1 (*) [16])
                       ((int)local_78 + (int)local_70 * iVar43 + (int)pauVar61 * 4) != pauVar68);
            }
          }
          fVar85 = 0.0;
          if (pauVar61 != (undefined1 (*) [16])0x0) {
            fVar85 = *(float *)*pauVar81 * *(float *)*pauVar81;
          }
          iVar56 = (int)pauVar61 * 4 + -4;
          if ((undefined1 (*) [16])0x1 < pauVar61) {
            do {
              pauVar81 = (undefined1 (*) [16])(*pauVar81 + 4);
              iVar56 = iVar56 + -4;
              fVar85 = fVar85 + *(float *)*pauVar81 * *(float *)*pauVar81;
            } while (iVar56 != 0);
          }
          if (bVar34) {
            fVar86 = *(float *)(piVar44[4] + piVar44[6] * uVar66 * 4) * *pfVar40;
            if (1 < uVar46) {
              pfVar53 = (float *)(piVar44[6] * iVar43 + piVar44[4]);
              uVar57 = 1;
              pfVar49 = pfVar40;
              do {
                pfVar49 = pfVar49 + 1;
                pfVar53 = pfVar53 + 1;
                uVar57 = uVar57 + 1;
                fVar86 = fVar86 + *pfVar53 * *pfVar49;
              } while (uVar57 < uVar46);
            }
            uVar89 = CONCAT44((float)(uVar89 >> 0x20) +
                              (fVar86 - (float)local_e4[iVar42 * local_e8 + uVar66]) *
                              (fVar86 - (float)local_e4[iVar42 * local_e8 + uVar66]),(int)uVar89);
          }
          fVar84 = fVar84 + fVar85;
          iVar43 = iVar43 + 4;
          uVar66 = uVar66 + 1;
          uVar57 = param_1[3];
        } while (uVar66 < uVar57);
      }
      iVar42 = iVar42 + 1;
      local_cc = local_cc + iVar78 * 4;
    } while (iVar42 != 0xcc);
    if (uVar71 == uVar54) break;
    fVar85 = (float)VectorUnsignedToFloat(uVar57 * 0xcc,(byte)(in_fpscr >> 0x16) & 3);
    fVar86 = (float)VectorUnsignedToFloat
                              ((int)pauVar61 * uVar57 * 0xcc,(byte)(in_fpscr >> 0x16) & 3);
    fVar85 = SQRT((float)(uVar89 >> 0x20) / fVar85);
    fVar84 = SQRT(fVar84 / fVar86);
    uVar71 = in_fpscr & 0xfffffff;
    in_fpscr = uVar71 | (uint)(fVar84 < 1.1920929e-07) << 0x1f |
               (uint)(fVar84 == 1.1920929e-07) << 0x1e | (uint)(1.1920929e-07 <= fVar84) << 0x1d;
    fVar86 = (float)uVar89;
    if ((int)in_fpscr < 0) {
LAB_004a7818:
      uVar71 = in_fpscr & 0xfffffff;
      in_fpscr = uVar71 | (uint)(fVar85 < 0.5) << 0x1f | (uint)(fVar85 == 0.5) << 0x1e |
                 (uint)(0.5 <= fVar85) << 0x1d;
      if ((int)in_fpscr < 0 || !bVar34) break;
      fVar87 = fVar88 / fVar85 + -1.0;
      in_fpscr = uVar71 | (uint)(fVar87 < fVar86) << 0x1f | (uint)(fVar87 == fVar86) << 0x1e |
                 (uint)(fVar86 <= fVar87) << 0x1d;
      if ((int)in_fpscr < 0) break;
    }
    else {
      fVar87 = fVar87 / fVar84 + -1.0;
      in_fpscr = uVar71 | (uint)(fVar87 < fVar86) << 0x1f | (uint)(fVar87 == fVar86) << 0x1e |
                 (uint)(fVar86 <= fVar87) << 0x1d;
      if ((int)in_fpscr < 0) goto LAB_004a7818;
    }
    local_110 = local_110 + local_114;
    local_114 = local_114 + 8;
    uVar71 = uVar45;
    uVar57 = uVar46;
    fVar87 = fVar84;
    fVar88 = fVar85;
  } while( true );
  iVar55 = iVar55 + 1;
  if (iVar55 == iVar65) goto LAB_004a784a;
  goto LAB_004a4d4c;
}


// ==== 004a7950  FUN_004a7950  size=2092

bool FUN_004a7950(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float extraout_r0;
  int iVar8;
  float extraout_r0_00;
  int iVar9;
  uint uVar10;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  bool bVar37;
  uint in_fpscr;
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
  float fVar50;
  float fVar51;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int local_8c;
  undefined4 local_88;
  uint local_84;
  int local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  int iStack_70;
  uint local_6c;
  
  uVar2 = *(uint *)(param_3 + 8);
  if (0x31 < uVar2) {
    uVar2 = 0x32;
  }
  uVar3 = uVar2 + 1;
  uVar18 = param_1[9];
  iVar22 = uVar3 * uVar3;
  switch(uVar18) {
  case 0:
    uVar28 = param_1[4];
    break;
  case 1:
  case 4:
    uVar28 = param_1[6];
    break;
  case 2:
  case 3:
    uVar28 = param_1[6];
    if ((uVar18 & 0xfffffffe) == 2) {
      uVar28 = (uVar28 >> 1) + 1;
    }
    break;
  default:
    uVar28 = 0;
  }
  puVar4 = (undefined4 *)(*DAT_006869a0)(iVar22 * 4);
  iVar14 = param_1[1];
  if (iVar14 == 0) {
    iVar5 = 2;
  }
  else {
    fVar48 = 1.0;
    fVar47 = 0.0;
    fVar49 = 2.0;
    iVar15 = 0;
    do {
      piVar20 = *(int **)(*param_1 + iVar15 * 4);
      iVar5 = FUN_00494ca4(param_2,piVar20[0xc],iVar22);
      iVar24 = piVar20[0xb];
      piVar6 = *(int **)(*param_2 + iVar5 * 4);
      local_74 = iVar24;
      iStack_70 = iVar22;
      iVar5 = (*DAT_006869a0)(iVar24 * 4 * iVar22 + 0x13);
      local_6c = iVar5 + 0x13U & 0xfffffff0;
      *(int *)(local_6c - 4) = iVar5;
      local_7c = 1;
      local_80 = iVar22;
      iVar5 = (*DAT_006869a0)(iVar22 * 4 + 0x13);
      local_78 = iVar5 + 0x13U & 0xfffffff0;
      *(int *)(local_78 - 4) = iVar5;
      local_88 = 1;
      local_8c = iVar24;
      iVar5 = (*DAT_006869a0)(iVar24 * 4 + 0x13);
      uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_84 = iVar5 + 0x13U & 0xfffffff0;
      *(int *)(local_84 - 4) = iVar5;
      local_b0 = 0;
      local_c0 = 0;
      local_d0 = 0;
      local_a0 = 0;
      uStack_bc = uStack_cc;
      uStack_b8 = uStack_c8;
      uStack_b4 = uStack_c4;
      uStack_ac = uStack_cc;
      uStack_a8 = uStack_c8;
      uStack_a4 = uStack_c4;
      uStack_9c = uStack_cc;
      uStack_98 = uStack_c8;
      uStack_94 = uStack_c4;
      if (iVar24 != 0) {
        iVar5 = 0;
        do {
          pfVar7 = (float *)(piVar20[8] + iVar5 * 0xc);
          fVar51 = *pfVar7;
          fVar46 = pfVar7[1];
          if (uVar2 < 10) {
            (*(code *)(&PTR_FUN_00408f14_1_0058f598)[uVar2])(fVar51,fVar46,pfVar7[2],puVar4);
          }
          else {
            FUN_0040a6a8(fVar51,fVar46,pfVar7[2],puVar4);
            fVar38 = SQRT(fVar51 * fVar51 + fVar46 * fVar46);
            uVar35 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f |
                     (uint)(fVar38 == 0.0) << 0x1e;
            uVar31 = uVar35 | (uint)NAN(fVar38) << 0x1c;
            bVar1 = (byte)(uVar35 >> 0x18);
            fVar50 = fVar47;
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar31 >> 0x1c) & 1)) {
              fVar50 = fVar51 / fVar38;
            }
            acosf(fVar50);
            uVar35 = uVar31 & 0xfffffff | (uint)(fVar46 < 0.0) << 0x1f;
            in_fpscr = uVar35 | (uint)NAN(fVar46) << 0x1c;
            fVar46 = extraout_r0;
            if ((byte)(uVar35 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar46 = 6.2831855 - extraout_r0;
            }
            if (9 < (int)uVar2) {
              fVar51 = acosf(6.2831855 - extraout_r0);
              cosf(fVar51);
              iVar13 = 0x17;
              iVar29 = 0x15;
              iVar8 = -0x11;
              iVar32 = 0;
              iVar26 = 0;
              iVar33 = 0;
              fVar51 = SQRT((1.0 - extraout_r0_00) * (extraout_r0_00 + 1.0));
              uVar35 = 0xb;
              uVar31 = 10;
              do {
                fVar50 = (float)VectorSignedToFloat(uVar31,(byte)(in_fpscr >> 0x16) & 3);
                uVar19 = -uVar31;
                iVar36 = -1;
                fVar38 = (float)VectorSignedToFloat(uVar31 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
                iVar21 = iVar13;
                uVar23 = uVar31;
                iVar25 = iVar8;
                iVar27 = iVar26;
                iVar30 = iVar29;
                iVar34 = iVar33;
                do {
                  fVar40 = fVar49;
                  fVar39 = fVar48;
                  if (uVar19 == 0) {
                    do {
                      fVar44 = fVar40 + 1.0;
                      fVar39 = fVar40 * fVar39;
                      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar44 == fVar50) << 0x1e |
                                 (uint)(fVar50 <= fVar44) << 0x1d;
                      bVar1 = (byte)(in_fpscr >> 0x18);
                      fVar41 = fVar48;
                      fVar40 = fVar44;
                      fVar44 = fVar49;
                    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                    do {
                      fVar40 = fVar44 + 1.0;
                      fVar41 = fVar44 * fVar41;
                      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar40 == fVar50) << 0x1e |
                                 (uint)(fVar50 <= fVar40) << 0x1d;
                      bVar1 = (byte)(in_fpscr >> 0x18);
                      fVar44 = fVar40;
                    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                    iVar12 = -9;
                    iVar9 = 3;
                    fVar40 = extraout_r0_00;
                    fVar44 = fVar48;
                    do {
                      fVar45 = fVar40;
                      iVar16 = iVar12 + 10;
                      iVar17 = iVar12 + 0xb;
                      fVar42 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
                      iVar12 = iVar12 + 1;
                      fVar43 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
                      fVar40 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                      fVar40 = (fVar45 * extraout_r0_00 * fVar42 - fVar44 * fVar43) / fVar40;
                      iVar9 = iVar9 + 2;
                      fVar44 = fVar45;
                    } while (iVar32 != iVar12);
                    fVar40 = SQRT((fVar39 * fVar38) / (fVar41 * 12.566371)) * fVar40;
                  }
                  else if ((int)uVar19 < 1) {
                    if (1 < (int)(uVar19 + uVar31)) {
                      fVar41 = (float)VectorSignedToFloat(uVar19 + uVar31,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      do {
                        fVar44 = fVar40 + 1.0;
                        fVar39 = fVar40 * fVar39;
                        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar44 == fVar41) << 0x1e |
                                   (uint)(fVar41 <= fVar44) << 0x1d;
                        bVar1 = (byte)(in_fpscr >> 0x18);
                        fVar40 = fVar44;
                      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                    }
                    fVar41 = 12.566371;
                    if (1 < (int)(uVar31 - uVar19)) {
                      fVar44 = (float)VectorSignedToFloat(uVar31 - uVar19,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar41 = fVar48;
                      fVar40 = fVar49;
                      do {
                        fVar45 = fVar40 + 1.0;
                        fVar41 = fVar40 * fVar41;
                        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar45 == fVar44) << 0x1e |
                                   (uint)(fVar44 <= fVar45) << 0x1d;
                        bVar1 = (byte)(in_fpscr >> 0x18);
                        fVar40 = fVar45;
                      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                      fVar41 = fVar41 * 12.566371;
                    }
                    fVar40 = (float)VectorSignedToFloat(-uVar19,(byte)(in_fpscr >> 0x16) & 3);
                    sinf(fVar46 * fVar40);
                    uVar10 = uVar23;
                    fVar44 = fVar48;
                    fVar40 = fVar48;
                    if (0x7fffffff < uVar19) {
                      do {
                        uVar10 = uVar10 - 1;
                        fVar44 = fVar44 * fVar51 * fVar40;
                        fVar40 = fVar40 + 2.0;
                      } while (uVar10 != 0);
                    }
                    fVar40 = fVar44;
                    if (uVar31 != -uVar19) {
                      fVar40 = (float)VectorSignedToFloat(uVar19 * -2 + 1,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar45 = extraout_r0_00 * fVar40 * fVar44;
                      fVar40 = fVar45;
                      if ((1 - uVar19 != uVar31) &&
                         (fVar40 = fVar47, (int)(2 - uVar19) <= (int)uVar31)) {
                        iVar12 = 0;
                        iVar9 = iVar21;
                        do {
                          iVar16 = iVar30 + iVar12;
                          iVar17 = iVar12 + 2;
                          fVar42 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
                          iVar12 = iVar12 + 1;
                          fVar43 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
                          fVar40 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                          fVar40 = (fVar45 * extraout_r0_00 * fVar42 - fVar44 * fVar43) / fVar40;
                          iVar9 = iVar9 + 2;
                          fVar44 = fVar45;
                          fVar45 = fVar40;
                        } while (iVar36 != iVar12);
                      }
                    }
                    fVar40 = extraout_r0_02 * SQRT((fVar39 * fVar38) / fVar41) * 1.4142135 * fVar40;
                  }
                  else {
                    if (1 < (int)(uVar31 - uVar19)) {
                      fVar41 = (float)VectorSignedToFloat(uVar31 - uVar19,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      do {
                        fVar44 = fVar40 + 1.0;
                        fVar39 = fVar40 * fVar39;
                        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar44 == fVar41) << 0x1e |
                                   (uint)(fVar41 <= fVar44) << 0x1d;
                        bVar1 = (byte)(in_fpscr >> 0x18);
                        fVar40 = fVar44;
                      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                    }
                    fVar41 = 12.566371;
                    if (1 < (int)(uVar19 + uVar31)) {
                      fVar44 = (float)VectorSignedToFloat(uVar19 + uVar31,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar41 = fVar48;
                      fVar40 = fVar49;
                      do {
                        fVar45 = fVar40 + 1.0;
                        fVar41 = fVar40 * fVar41;
                        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar45 == fVar44) << 0x1e |
                                   (uint)(fVar44 <= fVar45) << 0x1d;
                        bVar1 = (byte)(in_fpscr >> 0x18);
                        fVar40 = fVar45;
                      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                      fVar41 = fVar41 * 12.566371;
                    }
                    uVar10 = uVar19;
                    fVar40 = fVar48;
                    fVar44 = fVar48;
                    do {
                      fVar45 = fVar51 * fVar40;
                      uVar10 = uVar10 - 1;
                      fVar40 = fVar40 + 2.0;
                      fVar44 = fVar44 * fVar45;
                    } while (uVar10 != 0);
                    fVar40 = (float)VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
                    cosf(fVar46 * fVar40);
                    fVar40 = fVar44;
                    if (uVar31 != uVar19) {
                      fVar40 = (float)VectorSignedToFloat(uVar19 * 2 + 1,
                                                          (byte)(in_fpscr >> 0x16) & 3);
                      fVar45 = extraout_r0_00 * fVar40 * fVar44;
                      fVar40 = fVar45;
                      if ((uVar19 + 1 != uVar31) &&
                         (fVar40 = fVar47, (int)(uVar19 + 2) <= (int)uVar31)) {
                        iVar12 = -0x13;
                        iVar9 = iVar25;
                        do {
                          fVar42 = fVar45;
                          iVar16 = iVar27 + iVar12;
                          iVar17 = iVar12 + 0x15;
                          fVar40 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
                          iVar12 = iVar12 + 1;
                          fVar43 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
                          fVar45 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
                          fVar45 = (fVar42 * extraout_r0_00 * fVar40 - fVar44 * fVar43) / fVar45;
                          iVar9 = iVar9 + 2;
                          fVar40 = fVar45;
                          fVar44 = fVar42;
                        } while (iVar34 != iVar12);
                      }
                    }
                    fVar40 = extraout_r0_01 * SQRT((fVar39 * fVar38) / fVar41) * 1.4142135 * fVar40;
                  }
                  iVar27 = iVar27 + 2;
                  iVar34 = iVar34 + -1;
                  iVar25 = iVar25 + 2;
                  iVar9 = uVar31 * (uVar31 + 1) + uVar19;
                  iVar30 = iVar30 + -2;
                  iVar36 = iVar36 + 1;
                  iVar21 = iVar21 + -2;
                  uVar23 = uVar23 - 1;
                  uVar19 = uVar19 + 1;
                  puVar4[iVar9] = fVar40;
                } while (uVar19 != uVar35);
                iVar32 = iVar32 + 1;
                bVar37 = uVar35 != uVar3;
                iVar26 = iVar26 + -2;
                iVar33 = iVar33 + 2;
                iVar8 = iVar8 + -2;
                iVar29 = iVar29 + 2;
                iVar13 = iVar13 + 2;
                uVar35 = uVar35 + 1;
                uVar31 = uVar31 + 1;
              } while (bVar37);
            }
          }
          iVar8 = 0;
          puVar11 = puVar4;
          do {
            iVar13 = local_74 * iVar8;
            iVar8 = iVar8 + 1;
            *(undefined4 *)(local_6c + (iVar13 + iVar5) * 4) = *puVar11;
            puVar11 = puVar11 + 1;
          } while (iVar22 != iVar8);
          iVar5 = iVar5 + 1;
        } while (iVar5 != iVar24);
      }
      if (param_1[3] != 0) {
        iVar5 = 0;
        uVar35 = 0;
LAB_004a7fcc:
        if (uVar28 != 0) {
          uVar31 = 0;
          bVar37 = true;
          if (iVar24 == 0) {
            do {
              iVar8 = FUN_004a8708(&local_d0,&local_74,&local_8c,&local_80);
              if (iVar8 == 0) goto LAB_004a80b2;
              iVar8 = 0;
              iVar13 = 0;
              do {
                iVar26 = param_1[5] * iVar13;
                puVar11 = (undefined4 *)(local_78 + iVar8);
                iVar13 = iVar13 + 1;
                iVar8 = iVar8 + 4;
                *(undefined4 *)(*piVar6 + piVar6[2] * uVar35 * 4 + (iVar26 + uVar31) * 4) = *puVar11
                ;
              } while (iVar22 != iVar13);
              uVar31 = uVar31 + 1;
              bVar37 = uVar31 < uVar28;
            } while (uVar31 != uVar28);
          }
          else {
            do {
              iVar8 = 0;
              iVar13 = 0;
              do {
                iVar26 = param_1[5] * iVar13;
                iVar13 = iVar13 + 1;
                *(undefined4 *)(local_84 + iVar8) =
                     *(undefined4 *)(*piVar20 + piVar20[2] * uVar35 * 4 + (iVar26 + uVar31) * 4);
                iVar8 = iVar8 + 4;
              } while (iVar24 != iVar13);
              iVar8 = FUN_004a8708(&local_d0,&local_74,&local_8c,&local_80);
              if (iVar8 == 0) goto LAB_004a80b2;
              iVar8 = 0;
              iVar13 = 0;
              do {
                iVar26 = param_1[5] * iVar13;
                puVar11 = (undefined4 *)(local_78 + iVar8);
                iVar13 = iVar13 + 1;
                iVar8 = iVar8 + 4;
                *(undefined4 *)(*piVar6 + piVar6[2] * uVar35 * 4 + (iVar26 + uVar31) * 4) = *puVar11
                ;
              } while (iVar22 != iVar13);
              uVar31 = uVar31 + 1;
              bVar37 = uVar31 < uVar28;
            } while (uVar31 != uVar28);
          }
        }
        goto LAB_004a80b6;
      }
LAB_004a8114:
      iVar5 = 0xb;
      bVar37 = true;
LAB_004a8118:
      FUN_004a8b90(&local_d0);
      if (local_84 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(local_84 - 4));
      }
      if (local_78 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(local_78 - 4));
      }
      if (local_6c != 0) {
        (*SUB_006869a4)(*(undefined4 *)(local_6c - 4));
      }
      if (!bVar37) goto joined_r0x004a8176;
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar14);
    iVar5 = 2;
  }
joined_r0x004a8176:
  if (puVar4 != (undefined4 *)0x0) {
    (*SUB_006869a4)();
  }
  return iVar5 == 2;
LAB_004a80b2:
  if (bVar37) {
    iVar5 = 1;
    bVar37 = false;
    goto LAB_004a8118;
  }
LAB_004a80b6:
  if ((uVar18 & 0xfffffffe) == 2) {
    if (iVar24 != 0) {
      iVar13 = 0;
      iVar8 = iVar24;
      do {
        iVar8 = iVar8 + -1;
        *(undefined4 *)(local_84 + iVar13) =
             *(undefined4 *)(iVar5 * piVar20[6] + piVar20[4] + iVar13);
        iVar13 = iVar13 + 4;
      } while (iVar8 != 0);
    }
    iVar8 = FUN_004a8708(&local_d0,&local_74,&local_8c,&local_80);
    if (iVar8 == 0) {
      iVar5 = 1;
      bVar37 = false;
      goto LAB_004a8118;
    }
    iVar13 = 0;
    iVar8 = iVar22;
    do {
      iVar8 = iVar8 + -1;
      *(undefined4 *)(iVar5 * piVar6[6] + piVar6[4] + iVar13) = *(undefined4 *)(local_78 + iVar13);
      iVar13 = iVar13 + 4;
    } while (iVar8 != 0);
  }
  uVar35 = uVar35 + 1;
  iVar5 = iVar5 + 4;
  if ((uint)param_1[3] <= uVar35) goto LAB_004a8114;
  goto LAB_004a7fcc;
}


// ==== 004a8708  FUN_004a8708  size=1078

undefined4 FUN_004a8708(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  puVar9 = (undefined4 *)param_2[2];
  if ((puVar9 == (undefined4 *)0x0) || (param_3[2] == 0)) {
    return 0;
  }
  uVar11 = *param_2;
  uVar1 = *param_3;
  bVar13 = uVar11 == uVar1;
  if (bVar13) {
    uVar1 = param_3[1];
  }
  if (!bVar13 || uVar1 != 1) {
    return 0;
  }
  uVar1 = param_2[1];
  if (uVar11 < uVar1) {
    uVar2 = *param_1;
    bVar13 = uVar2 == uVar1;
    if (bVar13) {
      uVar2 = param_1[1];
    }
    if (bVar13 && uVar2 == uVar11) {
      puVar6 = (undefined4 *)param_1[2];
      uVar2 = uVar11;
    }
    else {
      if (param_1[2] != 0) {
        (*SUB_006869a4)(*(undefined4 *)(param_1[2] - 4));
      }
      if (uVar11 == 0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        iVar3 = (*DAT_006869a0)(uVar11 * uVar1 * 4 + 0x13);
        puVar6 = (undefined4 *)(iVar3 + 0x13U & 0xfffffff0);
        puVar6[-1] = iVar3;
      }
      *param_1 = uVar1;
      param_1[1] = uVar11;
      param_1[2] = (uint)puVar6;
      uVar2 = *param_2;
      puVar9 = (undefined4 *)param_2[2];
    }
    if (uVar2 != 0) {
      puVar12 = puVar9 + uVar2;
      do {
        iVar3 = uVar2 * param_2[1];
        if (iVar3 != 0) {
          puVar5 = puVar9;
          puVar7 = puVar6;
          do {
            puVar6 = puVar7 + 1;
            *puVar7 = *puVar5;
            uVar2 = *param_2;
            puVar5 = puVar5 + uVar2;
            puVar7 = puVar6;
          } while (puVar5 != puVar9 + iVar3);
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 != puVar12);
    }
    uVar2 = param_1[9];
    bVar13 = uVar2 == uVar11;
    if (bVar13) {
      uVar2 = param_1[10];
    }
    if (!bVar13 || uVar2 != 1) {
      if (param_1[0xb] != 0) {
        (*SUB_006869a4)(*(undefined4 *)(param_1[0xb] - 4));
      }
      if (uVar11 == 0) {
        uVar2 = 0;
      }
      else {
        iVar3 = (*DAT_006869a0)(uVar11 * 4 + 0x13);
        uVar2 = iVar3 + 0x13U & 0xfffffff0;
        *(int *)(uVar2 - 4) = iVar3;
      }
      param_1[0xb] = uVar2;
      param_1[9] = uVar11;
      param_1[10] = 1;
    }
    uVar2 = param_1[0xc];
    bVar13 = uVar2 == uVar11;
    if (bVar13) {
      uVar2 = param_1[0xd];
    }
    if (bVar13 && uVar2 == 1) goto LAB_004a89b4;
    if (param_1[0xe] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0xe] - 4));
    }
    if (uVar11 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_006869a0)(uVar11 * 4 + 0x13);
      uVar2 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar3;
    }
    param_1[0xc] = uVar11;
  }
  else {
    if (param_1 != param_2) {
      pvVar4 = (void *)param_1[2];
      if (pvVar4 == (void *)0x0) {
        iVar3 = (*DAT_006869a0)(uVar11 * uVar1 * 4 + 0x13);
LAB_004a87ec:
        pvVar4 = (void *)(iVar3 + 0x13U & 0xfffffff0);
        *(int *)((int)pvVar4 - 4) = iVar3;
        param_1[2] = (uint)pvVar4;
      }
      else {
        uVar2 = *param_1;
        bVar13 = uVar2 == uVar11;
        if (bVar13) {
          uVar2 = param_1[1];
        }
        if (!bVar13 || uVar2 != uVar1) {
          (*SUB_006869a4)(*(undefined4 *)((int)pvVar4 + -4));
          iVar3 = (*DAT_006869a0)(param_2[1] * *param_2 * 4 + 0x13);
          goto LAB_004a87ec;
        }
      }
      memcpy(pvVar4,(void *)param_2[2],param_2[1] * *param_2 * 4);
      *param_1 = *param_2;
      param_1[1] = param_2[1];
    }
    if (param_1 + 9 != param_3) {
      pvVar4 = (void *)param_1[0xb];
      if (param_3[2] == 0) {
        if (pvVar4 != (void *)0x0) {
          (*SUB_006869a4)(*(undefined4 *)((int)pvVar4 + -4));
        }
      }
      else {
        if (pvVar4 == (void *)0x0) {
LAB_004a8844:
          iVar3 = (*DAT_006869a0)(param_3[1] * *param_3 * 4 + 0x13);
          pvVar4 = (void *)(iVar3 + 0x13U & 0xfffffff0);
          *(int *)((int)pvVar4 - 4) = iVar3;
          param_1[0xb] = (uint)pvVar4;
        }
        else if ((param_1[9] != *param_3) || (param_1[10] != param_3[1])) {
          (*SUB_006869a4)(*(undefined4 *)((int)pvVar4 + -4));
          goto LAB_004a8844;
        }
        memcpy(pvVar4,(void *)param_3[2],param_3[1] * *param_3 * 4);
      }
      param_1[9] = *param_3;
      param_1[10] = param_3[1];
    }
    uVar2 = param_1[0xc];
    bVar13 = uVar2 == uVar1;
    if (bVar13) {
      uVar2 = param_1[0xd];
    }
    if (bVar13 && uVar2 == 1) goto LAB_004a89b4;
    if (param_1[0xe] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0xe] - 4));
    }
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_006869a0)(uVar1 * 4 + 0x13);
      uVar2 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar3;
    }
    param_1[0xc] = uVar1;
  }
  param_1[0xd] = 1;
  param_1[0xe] = uVar2;
LAB_004a89b4:
  uVar2 = param_1[3];
  bVar13 = uVar2 == uVar1;
  if (bVar13) {
    uVar2 = param_1[4];
  }
  if (!bVar13 || uVar2 != 1) {
    if (param_1[5] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[5] - 4));
    }
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_006869a0)(uVar1 * 4 + 0x13);
      uVar2 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar3;
    }
    param_1[5] = uVar2;
    param_1[3] = uVar1;
    param_1[4] = 1;
  }
  uVar2 = param_1[6];
  bVar13 = uVar2 == uVar1;
  if (bVar13) {
    uVar2 = param_1[7];
  }
  if (!bVar13 || uVar2 != 1) {
    if (param_1[8] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[8] - 4));
    }
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_006869a0)(uVar1 * 4 + 0x13);
      uVar2 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar3;
    }
    param_1[8] = uVar2;
    param_1[6] = uVar1;
    param_1[7] = 1;
  }
  uVar2 = *param_4;
  bVar13 = uVar2 == uVar1;
  if (bVar13) {
    uVar2 = param_4[1];
  }
  if (!bVar13 || uVar2 != 1) {
    if (param_4[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_4[2] - 4));
    }
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_006869a0)(uVar1 * 4 + 0x13);
      uVar2 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar3;
    }
    param_4[2] = uVar2;
    *param_4 = uVar1;
    param_4[1] = 1;
  }
  FUN_003aa980(*param_1,param_1[1],param_1[2],param_1[5],param_1[8],param_1[0xe]);
  if ((uVar11 < uVar1) && (uVar11 != 0)) {
    iVar3 = 0;
    uVar2 = uVar11;
    do {
      uVar2 = uVar2 - 1;
      *(undefined4 *)(param_1[0xb] + iVar3) =
           *(undefined4 *)(param_3[2] + *(int *)(param_1[0xe] + iVar3) * 4);
      iVar3 = iVar3 + 4;
    } while (uVar2 != 0);
  }
  uVar2 = FUN_004c0e08(uVar11,uVar1,param_1[2],param_1[5],param_1[0xb],param_4[2]);
  param_1[0xf] = uVar2;
  if (uVar11 < uVar1 != (uVar1 != 0)) {
    uVar2 = param_1[0xe];
    uVar11 = 0;
    do {
      while (uVar8 = *(uint *)(uVar2 + uVar11 * 4), uVar11 != uVar8) {
        uVar2 = param_4[2];
        uVar10 = *(undefined4 *)(uVar2 + uVar11 * 4);
        *(undefined4 *)(uVar2 + uVar11 * 4) = *(undefined4 *)(uVar2 + uVar8 * 4);
        *(undefined4 *)(uVar2 + uVar8 * 4) = uVar10;
        uVar2 = param_1[0xe];
        uVar10 = *(undefined4 *)(uVar2 + uVar11 * 4);
        *(undefined4 *)(uVar2 + uVar11 * 4) = *(undefined4 *)(uVar2 + uVar8 * 4);
        *(undefined4 *)(uVar2 + uVar8 * 4) = uVar10;
        uVar2 = param_1[0xe];
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar1);
  }
  return 1;
}


// ==== 004a8b90  FUN_004a8b90  size=82

int FUN_004a8b90(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x38) + -4));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x2c) + -4));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x20) + -4));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x14) + -4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 8) + -4));
  }
  return param_1;
}


// ==== 004a8bfc  FUN_004a8bfc  size=518

void FUN_004a8bfc(int param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  uint *puVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  longlong lVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  
  uVar8 = *(uint *)(param_1 + 0x18);
  puVar3 = (uint *)(param_4 + 0x74);
  if (*puVar3 != uVar8) {
    if (*puVar3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_4 + 0xb8) + -4));
      *(undefined4 *)(param_4 + 0x74) = 0;
    }
    if (uVar8 != 0) {
      FUN_004c2c24(puVar3,uVar8,puVar3);
    }
  }
  iVar10 = *(int *)(param_1 + 0x18);
  pfVar11 = *(float **)(param_4 + 0x10);
  if (*(uint *)(param_4 + 0x1c) < (uint)(iVar10 << 1)) {
    if (pfVar11 != (float *)0x0) {
      (*SUB_006869a4)(pfVar11[-1]);
    }
    fVar4 = (float)(*DAT_006869a0)(iVar10 * 8 + 0x13);
    pfVar11 = (float *)((int)fVar4 + 0x13U & 0xfffffff0);
    pfVar11[-1] = fVar4;
    *(float **)(param_4 + 0x10) = pfVar11;
    *(int *)(param_4 + 0x1c) = iVar10 << 1;
  }
  uVar8 = uVar8 >> 1;
  *(undefined4 *)(param_4 + 0x14) = 1;
  *(int *)(param_4 + 0x18) = iVar10 << 1;
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 == 0) {
    iVar10 = 0;
    goto LAB_004a8d0c;
  }
  uVar7 = iVar10 * 4 - 4;
  pfVar5 = pfVar11;
  pfVar6 = param_2;
  if ((uVar7 < 0xc) || ((pfVar11 < param_2 + iVar10 && (param_2 < pfVar11 + iVar10 * 2)))) {
LAB_004a8cf2:
    do {
      pfVar9 = pfVar6 + 1;
      *pfVar5 = *pfVar6;
      pfVar5[1] = 0.0;
      pfVar5 = pfVar5 + 2;
      pfVar6 = pfVar9;
    } while (param_2 + iVar10 != pfVar9);
  }
  else {
    uVar12 = (uVar7 >> 2) + 1;
    uVar13 = uVar12 & 0xfffffffc;
    pfVar6 = param_2 + uVar13;
    pfVar5 = pfVar11 + uVar13 * 2;
    uVar7 = uVar13;
    pfVar9 = pfVar11;
    do {
      uVar7 = uVar7 - 4;
      pfVar1 = (float *)0x380;
      pfVar2 = (float *)0x390;
      lVar15 = 2;
      pfVar14 = pfVar9;
      while( true ) {
        *pfVar14 = *pfVar1;
        pfVar14[1] = *pfVar2;
        pfVar14 = pfVar14 + 2;
        lVar15 = lVar15 + -1;
        if (lVar15 == 0) break;
        pfVar1 = pfVar1 + 1;
        pfVar2 = pfVar2 + 1;
      }
      pfVar1 = (float *)0x388;
      pfVar2 = (float *)&DAT_00000398;
      lVar15 = 2;
      while( true ) {
        *pfVar14 = *pfVar1;
        pfVar14[1] = *pfVar2;
        pfVar14 = pfVar14 + 2;
        lVar15 = lVar15 + -1;
        if (lVar15 == 0) break;
        pfVar1 = pfVar1 + 1;
        pfVar2 = pfVar2 + 1;
      }
      pfVar9 = pfVar9 + 8;
    } while (uVar7 != 0);
    if (uVar12 != uVar13) goto LAB_004a8cf2;
  }
  iVar10 = *(int *)(param_1 + 0x10);
LAB_004a8d0c:
  FUN_0057a3f4(pfVar11 + iVar10 * 2,(*(int *)(param_1 + 0x18) - iVar10) * 8);
  FUN_004c2fc8(puVar3,pfVar11,pfVar11,0,1);
  *pfVar11 = 0.0;
  pfVar11[1] = 0.0;
  pfVar5 = pfVar11;
  for (uVar7 = uVar8; uVar7 != 0; uVar7 = uVar7 - 1) {
    pfVar6 = pfVar5 + 2;
    fVar4 = *pfVar6;
    *pfVar6 = fVar4 * 0.0 + pfVar5[3];
    pfVar5[3] = pfVar5[3] * 0.0 - fVar4;
    pfVar5 = pfVar6;
  }
  uVar7 = uVar8 + 1;
  if (uVar7 < *(uint *)(param_1 + 0x18)) {
    pfVar5 = pfVar11 + uVar8 * 2;
    do {
      pfVar6 = pfVar5 + 2;
      fVar4 = *pfVar6;
      uVar7 = uVar7 + 1;
      *pfVar6 = fVar4 * 0.0 - pfVar5[3];
      pfVar5[3] = fVar4 + pfVar5[3] * 0.0;
      pfVar5 = pfVar6;
    } while (uVar7 < *(uint *)(param_1 + 0x18));
  }
  FUN_004c3ef0(puVar3,pfVar11,pfVar11,0,1);
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar8 = 0;
    fVar4 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
    do {
      fVar16 = *pfVar11;
      pfVar11 = pfVar11 + 2;
      fVar17 = *param_2;
      param_2 = param_2 + 1;
      fVar16 = (1.0 / fVar4) * fVar16;
      uVar8 = uVar8 + 1;
      *param_3 = SQRT(fVar16 * fVar16 + fVar17 * fVar17);
      param_3 = param_3 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x10));
  }
  return;
}


// ==== 004a8e14  FUN_004a8e14  size=174

void FUN_004a8e14(int param_1,void *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)(param_4 + 0x20);
  if (*piVar1 != iVar2) {
    if (*piVar1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_4 + 100) + -4));
      *(undefined4 *)(param_4 + 0x20) = 0;
    }
    if (iVar2 != 0) {
      FUN_00459c38(piVar1,iVar2,piVar1);
    }
  }
  uVar3 = *(uint *)(param_1 + 0x18);
  if (*(uint *)(param_4 + 0x1c) < uVar3) {
    if (*(int *)(param_4 + 0x10) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_4 + 0x10) + -4));
    }
    iVar2 = (*DAT_006869a0)(uVar3 * 4 + 0x13);
    __dest = (void *)(iVar2 + 0x13U & 0xfffffff0);
    *(int *)((int)__dest - 4) = iVar2;
    *(void **)(param_4 + 0x10) = __dest;
    *(uint *)(param_4 + 0x1c) = uVar3;
  }
  else {
    __dest = *(void **)(param_4 + 0x10);
  }
  *(undefined4 *)(param_4 + 0x14) = 1;
  *(uint *)(param_4 + 0x18) = uVar3;
  memcpy(__dest,param_2,*(int *)(param_1 + 0x10) << 2);
  FUN_0057a3f4(*(int *)(param_4 + 0x10) + *(int *)(param_1 + 0x10) * 4,
               (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) * 4);
  FUN_004935c4(piVar1,*(undefined4 *)(param_4 + 0x10),param_3,0);
  return;
}


// ==== 004a8ed0  FUN_004a8ed0  size=886

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004a8ed0(int param_1,undefined4 param_2,undefined1 (*param_3) [16],int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  uint in_fpscr;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  iVar8 = *(int *)(param_1 + 0x18);
  piVar1 = (int *)(param_4 + 0x20);
  if (*piVar1 != iVar8) {
    if (*piVar1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_4 + 100) + -4));
      *(undefined4 *)(param_4 + 0x20) = 0;
    }
    if (iVar8 != 0) {
      FUN_00459c38(piVar1,iVar8,piVar1);
    }
  }
  FUN_0041c248(piVar1,param_2,param_3,0);
  fVar9 = (float)VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0x18),(byte)(in_fpscr >> 0x16) & 3)
  ;
  uVar4 = *(uint *)(param_1 + 0x10) & 0x3fffffc0;
  pauVar3 = (undefined1 (*) [16])(*param_3 + *(uint *)(param_1 + 0x10) * 4);
  fVar9 = 1.0 / fVar9;
  if (DAT_006ec9df == '\0') {
    pauVar5 = param_3;
    if (uVar4 != 0) {
      pauVar7 = param_3;
      if (((uint)param_3 & 0xff) == 0) {
LAB_004a90f6:
        pauVar5 = (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00);
        if (pauVar7 == (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00)) goto joined_r0x004a920c;
      }
      else {
        pauVar7 = (undefined1 (*) [16])((uint)(param_3 + 0x10) & 0xffffff00);
        if (param_3 != pauVar7) {
          do {
            *(float *)*pauVar5 = fVar9 * *(float *)*pauVar5;
            puVar2 = *pauVar5;
            pauVar5 = (undefined1 (*) [16])(puVar2 + 4);
          } while (pauVar7 != (undefined1 (*) [16])(puVar2 + 4));
          goto LAB_004a90f6;
        }
        pauVar5 = (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00);
        pauVar7 = param_3;
        if (param_3 == pauVar5) goto joined_r0x004a920c;
      }
      auVar13._8_8_ = CONCAT44(fVar9,fVar9);
      auVar13._0_8_ = CONCAT44(fVar9,fVar9);
      do {
        auVar12 = FloatVectorMult(auVar13,*pauVar7,2,0x20);
        *(longlong *)*pauVar7 = auVar12._0_8_;
        *(longlong *)(*pauVar7 + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[1],2,0x20);
        *(longlong *)pauVar7[1] = auVar12._0_8_;
        *(longlong *)(pauVar7[1] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[2],2,0x20);
        *(longlong *)pauVar7[2] = auVar12._0_8_;
        *(longlong *)(pauVar7[2] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[3],2,0x20);
        *(longlong *)pauVar7[3] = auVar12._0_8_;
        *(longlong *)(pauVar7[3] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[4],2,0x20);
        *(longlong *)pauVar7[4] = auVar12._0_8_;
        *(longlong *)(pauVar7[4] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[5],2,0x20);
        *(longlong *)pauVar7[5] = auVar12._0_8_;
        *(longlong *)(pauVar7[5] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[6],2,0x20);
        *(longlong *)pauVar7[6] = auVar12._0_8_;
        *(longlong *)(pauVar7[6] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[7],2,0x20);
        *(longlong *)pauVar7[7] = auVar12._0_8_;
        *(longlong *)(pauVar7[7] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[8],2,0x20);
        *(longlong *)pauVar7[8] = auVar12._0_8_;
        *(longlong *)(pauVar7[8] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[9],2,0x20);
        *(longlong *)pauVar7[9] = auVar12._0_8_;
        *(longlong *)(pauVar7[9] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[10],2,0x20);
        *(longlong *)pauVar7[10] = auVar12._0_8_;
        *(longlong *)(pauVar7[10] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[0xb],2,0x20);
        *(longlong *)pauVar7[0xb] = auVar12._0_8_;
        *(longlong *)(pauVar7[0xb] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[0xc],2,0x20);
        *(longlong *)pauVar7[0xc] = auVar12._0_8_;
        *(longlong *)(pauVar7[0xc] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[0xd],2,0x20);
        *(longlong *)pauVar7[0xd] = auVar12._0_8_;
        *(longlong *)(pauVar7[0xd] + 8) = auVar12._8_8_;
        auVar12 = FloatVectorMult(auVar13,pauVar7[0xe],2,0x20);
        *(longlong *)pauVar7[0xe] = auVar12._0_8_;
        *(longlong *)(pauVar7[0xe] + 8) = auVar12._8_8_;
        pauVar6 = pauVar7 + 0x10;
        auVar12 = FloatVectorMult(auVar13,pauVar7[0xf],2,0x20);
        *(longlong *)pauVar7[0xf] = auVar12._0_8_;
        *(longlong *)(pauVar7[0xf] + 8) = auVar12._8_8_;
        pauVar7 = pauVar6;
        pauVar5 = (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00);
      } while (pauVar6 != (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00));
    }
joined_r0x004a920c:
    for (; pauVar5 != pauVar3; pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4)) {
      *(float *)*pauVar5 = fVar9 * *(float *)*pauVar5;
    }
    goto LAB_004a921e;
  }
  pauVar5 = param_3;
  if (uVar4 != 0) {
    if (((uint)param_3 & 0xff) == 0) {
LAB_004a8faa:
      if (pauVar5 == (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00)) goto joined_r0x004a90f0;
    }
    else {
      pauVar5 = (undefined1 (*) [16])((uint)(param_3 + 0x10) & 0xffffff00);
      pauVar7 = param_3;
      if (param_3 != pauVar5) {
        do {
          *(float *)*pauVar7 = fVar9 * *(float *)*pauVar7;
          puVar2 = *pauVar7;
          pauVar7 = (undefined1 (*) [16])(puVar2 + 4);
        } while (pauVar5 != (undefined1 (*) [16])(puVar2 + 4));
        goto LAB_004a8faa;
      }
      pauVar5 = param_3;
      if (param_3 == (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00)) goto joined_r0x004a90f0;
    }
    auVar12._8_8_ = CONCAT44(fVar9,fVar9);
    auVar12._0_8_ = CONCAT44(fVar9,fVar9);
    pauVar7 = pauVar5;
    do {
      auVar11 = FloatVectorMult(auVar12,*pauVar7,2,0x20);
      auVar15 = FloatVectorMult(auVar12,pauVar7[2],2,0x20);
      auVar16 = FloatVectorMult(auVar12,pauVar7[6],2,0x20);
      auVar17 = FloatVectorMult(auVar12,pauVar7[4],2,0x20);
      auVar18 = FloatVectorMult(auVar12,pauVar7[1],2,0x20);
      auVar14 = FloatVectorMult(auVar12,pauVar7[5],2,0x20);
      auVar13 = pauVar7[7];
      auVar10 = FloatVectorMult(auVar12,pauVar7[3],2,0x20);
      *(longlong *)pauVar7[1] = auVar18._0_8_;
      *(longlong *)(pauVar7[1] + 8) = auVar18._8_8_;
      auVar13 = FloatVectorMult(auVar12,auVar13,2,0x20);
      *(longlong *)*pauVar7 = auVar11._0_8_;
      *(longlong *)(*pauVar7 + 8) = auVar11._8_8_;
      *(longlong *)pauVar7[3] = auVar10._0_8_;
      *(longlong *)(pauVar7[3] + 8) = auVar10._8_8_;
      *(longlong *)pauVar7[5] = auVar14._0_8_;
      *(longlong *)(pauVar7[5] + 8) = auVar14._8_8_;
      *(longlong *)pauVar7[2] = auVar15._0_8_;
      *(longlong *)(pauVar7[2] + 8) = auVar15._8_8_;
      *(longlong *)pauVar7[4] = auVar17._0_8_;
      *(longlong *)(pauVar7[4] + 8) = auVar17._8_8_;
      *(longlong *)pauVar7[7] = auVar13._0_8_;
      *(longlong *)(pauVar7[7] + 8) = auVar13._8_8_;
      *(longlong *)pauVar7[6] = auVar16._0_8_;
      *(longlong *)(pauVar7[6] + 8) = auVar16._8_8_;
      auVar13 = FloatVectorMult(auVar12,pauVar7[8],2,0x20);
      auVar10 = FloatVectorMult(auVar12,pauVar7[9],2,0x20);
      *(longlong *)pauVar7[9] = auVar10._0_8_;
      *(longlong *)(pauVar7[9] + 8) = auVar10._8_8_;
      *(longlong *)pauVar7[8] = auVar13._0_8_;
      *(longlong *)(pauVar7[8] + 8) = auVar13._8_8_;
      auVar13 = FloatVectorMult(auVar12,pauVar7[10],2,0x20);
      auVar10 = FloatVectorMult(auVar12,pauVar7[0xb],2,0x20);
      *(longlong *)pauVar7[0xb] = auVar10._0_8_;
      *(longlong *)(pauVar7[0xb] + 8) = auVar10._8_8_;
      *(longlong *)pauVar7[10] = auVar13._0_8_;
      *(longlong *)(pauVar7[10] + 8) = auVar13._8_8_;
      auVar13 = FloatVectorMult(auVar12,pauVar7[0xc],2,0x20);
      auVar10 = FloatVectorMult(auVar12,pauVar7[0xd],2,0x20);
      *(longlong *)pauVar7[0xd] = auVar10._0_8_;
      *(longlong *)(pauVar7[0xd] + 8) = auVar10._8_8_;
      *(longlong *)pauVar7[0xc] = auVar13._0_8_;
      *(longlong *)(pauVar7[0xc] + 8) = auVar13._8_8_;
      pauVar6 = pauVar7 + 0x10;
      auVar13 = FloatVectorMult(auVar12,pauVar7[0xe],2,0x20);
      auVar10 = FloatVectorMult(auVar12,pauVar7[0xf],2,0x20);
      *(longlong *)pauVar7[0xf] = auVar10._0_8_;
      *(longlong *)(pauVar7[0xf] + 8) = auVar10._8_8_;
      *(longlong *)pauVar7[0xe] = auVar13._0_8_;
      *(longlong *)(pauVar7[0xe] + 8) = auVar13._8_8_;
      pauVar7 = pauVar6;
      pauVar5 = (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00);
    } while (pauVar6 != (undefined1 (*) [16])((uint)pauVar3 & 0xffffff00));
  }
joined_r0x004a90f0:
  for (; pauVar5 != pauVar3; pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4)) {
    *(float *)*pauVar5 = fVar9 * *(float *)*pauVar5;
  }
LAB_004a921e:
  FUN_0057a3f4(*param_3 + *(int *)(param_1 + 0x10) * 4,
               (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x10)) * 4);
  return;
}


// ==== 004a9250  FUN_004a9250  size=40

size_t FUN_004a9250(int *param_1,void *param_2,uint param_3)

{
  uint __n;
  
  __n = param_1[1] - param_1[2];
  if (param_3 < __n) {
    __n = param_3;
  }
  memcpy(param_2,(void *)(*param_1 + param_1[2]),__n);
  param_1[2] = param_1[2] + __n;
  return __n;
}


// ==== 004a9278  FUN_004a9278  size=76

void FUN_004a9278(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_4 < 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = -param_3;
    if ((int)(uint)(uVar1 < uVar2) <= (int)(-(uint)(param_3 != 0) - param_4)) {
      uVar1 = uVar2;
    }
    *(uint *)(param_1 + 8) = uVar2 - uVar1;
    return;
  }
  uVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1;
  return;
}


// ==== 004a92c4  FUN_004a92c4  size=86

undefined4 FUN_004a92c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *local_34 [2];
  code *local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_15;
  int local_14;
  
  uStack_1c = 0;
  puStack_28 = &local_24;
  local_2c = (code *)0x4a9279;
  local_34[0] = (code *)0x4a9251;
  local_14 = 0;
  local_15 = 0;
  local_24 = param_1;
  local_20 = param_2;
  iVar1 = FUN_004a9324(local_34,&local_14,&local_15);
  if ((iVar1 != 0) && (local_14 - 1U < 2)) {
    uVar2 = FUN_004a9410(local_34,param_3);
    return uVar2;
  }
  return 0;
}


// ==== 004a9324  FUN_004a9324  size=234

bool FUN_004a9324(undefined4 *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_28;
  ushort local_24;
  undefined1 local_22;
  char local_21;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = 0x46545248;
  local_20 = 0x4152564f;
  uVar1 = (*(code *)*param_1)(param_1[3],&local_20,8);
  bVar3 = uVar1 == 8;
  if (bVar3) {
    uVar1 = local_20 & 0xff;
  }
  if (bVar3 && uVar1 == 0x4f) {
    if ((((local_20._1_1_ != 'V') || (local_20._2_1_ != 'R')) || (local_20._3_1_ != 'A')) ||
       ((((char)local_1c != 'H' || (local_1c._1_1_ != 'R')) || (local_1c._2_1_ != 'T')))) {
      return false;
    }
    if (local_1c._3_1_ == 'F') {
      local_21 = '\0';
      iVar2 = (*(code *)*param_1)(param_1[3],&local_21,1);
      if (iVar2 == 1) {
        *(bool *)param_3 = local_21 != '\0';
        local_22 = 0;
        iVar2 = (*(code *)*param_1)(param_1[3],&local_22,1);
        if (iVar2 == 1) {
          local_24 = 0;
          iVar2 = (*(code *)*param_1)(param_1[3],&local_24,2);
          if (iVar2 == 2) {
            *param_2 = (uint)local_24;
            local_28 = 0;
            iVar2 = (*(code *)*param_1)(param_1[3],&local_28,4);
            return iVar2 == 4;
          }
        }
      }
    }
  }
  return false;
}


// ==== 004a9410  FUN_004a9410  size=828

undefined4 FUN_004a9410(undefined4 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint local_7c;
  int local_78;
  int iStack_74;
  int local_70;
  uint local_68;
  int iStack_64;
  int local_60;
  int local_58;
  int iStack_54;
  int local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  
  local_28 = 0;
  iVar1 = (*(code *)*param_1)(param_1[3],&local_28,4);
  iVar2 = local_28;
  if (iVar1 != 4) {
    return 0;
  }
  FUN_00494a5c(param_2);
  param_2[8] = iVar2;
  local_2c = 0;
  iVar1 = (*(code *)*param_1)(param_1[3],&local_2c,4);
  iVar2 = local_2c;
  if (iVar1 != 4) {
    return 0;
  }
  FUN_00494a5c(param_2);
  param_2[9] = iVar2;
  switch(iVar2) {
  case 0:
    uVar8 = param_2[4];
    break;
  case 1:
  case 4:
    uVar3 = param_2[6];
    goto LAB_004a947e;
  case 2:
  case 3:
    uVar8 = ((uint)param_2[6] >> 1) + 1;
    break;
  default:
    goto switchD_004a945a_default;
  }
  uVar3 = uVar8 & 0xfffffffc;
  if ((uVar8 & 3) != 0) {
    uVar3 = uVar3 + 4;
  }
LAB_004a947e:
  param_2[5] = uVar3;
switchD_004a945a_default:
  local_30 = 0;
  iVar2 = (*(code *)*param_1)(param_1[3],&local_30,4);
  if (iVar2 != 4) {
    return 0;
  }
  local_34 = 0;
  iVar2 = (*(code *)*param_1)(param_1[3],&local_34,4);
  if (iVar2 != 4) {
    return 0;
  }
  param_2[3] = local_34;
  FUN_00494a5c(param_2);
  local_38 = 0;
  iVar2 = (*(code *)*param_1)(param_1[3],&local_38,4);
  uVar8 = local_38;
  if (iVar2 != 4) {
    return 0;
  }
  FUN_00494a5c(param_2);
  param_2[4] = uVar8;
  uVar3 = uVar8 - (uVar8 >> 1 & 0x55555555);
  uVar4 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
  uVar3 = uVar8;
  if ((uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
    uVar4 = 1;
    do {
      uVar3 = uVar4;
      uVar4 = uVar3 << 1;
    } while (uVar3 < uVar8);
  }
  param_2[6] = uVar3;
  switch(param_2[9]) {
  case 0:
    break;
  case 1:
  case 4:
    goto switchD_004a9510_caseD_1;
  case 2:
  case 3:
    uVar8 = (uVar3 >> 1) + 1;
    break;
  default:
    goto switchD_004a9510_default;
  }
  uVar3 = uVar8 & 0xfffffffc;
  if ((uVar8 & 3) != 0) {
    uVar3 = uVar3 + 4;
  }
switchD_004a9510_caseD_1:
  param_2[5] = uVar3;
switchD_004a9510_default:
  local_3c = 0;
  iVar1 = (*(code *)*param_1)(param_1[3],&local_3c,4);
  iVar2 = local_3c;
  if (iVar1 != 4) {
    return 0;
  }
  local_48 = 0;
  uStack_44 = 0;
  iVar1 = (*(code *)*param_1)(param_1[3],&local_48,8);
  if (iVar1 != 8) {
    return 0;
  }
  param_2[7] = (int)(float)(double)CONCAT44(uStack_44,local_48);
  if (param_3 < 2) {
LAB_004a95f6:
    if (local_30 == 0) {
      uVar11 = 1;
    }
    else {
      local_7c = 0;
      do {
        local_68 = 0;
        iVar1 = (*(code *)*param_1)(param_1[3],&local_68,4);
        if (iVar1 != 4) goto LAB_004a974a;
        local_78 = 0x3f800000;
        iVar1 = (*(code *)*param_1)(param_1[3],&local_78,4);
        if (iVar1 != 4) goto LAB_004a974a;
        iVar1 = FUN_00494ca4(param_2,local_78,local_68);
        uVar8 = local_68;
        if (local_34 == 0) {
LAB_004a96f2:
          if ((param_2[8] == 0) && (uVar8 != 0)) {
            iVar6 = 0;
            uVar8 = 0;
            do {
              local_58 = 0;
              iStack_54 = 0;
              local_50 = 0;
              iVar7 = (*(code *)*param_1)(param_1[3],&local_58,0xc);
              if (iVar7 != 0xc) goto LAB_004a974a;
              uVar8 = uVar8 + 1;
              iVar7 = *(int *)(*(int *)(*param_2 + iVar1 * 4) + 0x20);
              *(int *)(iVar7 + iVar6) = local_58;
              iVar7 = iVar7 + iVar6;
              iVar6 = iVar6 + 0xc;
              *(int *)(iVar7 + 4) = iStack_54;
              *(int *)(iVar7 + 8) = local_50;
            } while (uVar8 < local_68);
          }
        }
        else {
          uVar3 = local_34;
          if (local_68 != 0) {
            uVar4 = 0;
            uVar8 = 1;
            do {
              if (uVar8 == 0) {
                uVar8 = 0;
              }
              else {
                uVar9 = 0;
                do {
                  piVar5 = *(int **)(*param_2 + iVar1 * 4);
                  iVar6 = (*(code *)*param_1)(param_1[3],
                                              *piVar5 + (piVar5[2] * uVar4 + uVar9 * param_2[5]) * 4
                                              ,iVar2 * 4);
                  if (iVar6 != iVar2 * 4) goto LAB_004a974a;
                  uVar9 = uVar9 + 1;
                  uVar3 = local_34;
                  uVar8 = local_68;
                } while (uVar9 < local_68);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar3);
          }
          uVar8 = local_68;
          if (((param_2[9] & 0xfffffffeU) != 2) || (uVar3 == 0)) goto LAB_004a96f2;
          if (local_68 != 0) {
            uVar9 = 0;
            uVar4 = 1;
            do {
              if (uVar4 == 0) {
                uVar4 = 0;
              }
              else {
                uVar10 = 0;
                do {
                  local_58 = 0;
                  iVar6 = (*(code *)*param_1)(param_1[3],&local_58,4);
                  if (iVar6 != 4) goto LAB_004a974a;
                  iVar6 = *(int *)(*param_2 + iVar1 * 4);
                  iVar7 = uVar9 * *(int *)(iVar6 + 0x18) + uVar10;
                  uVar10 = uVar10 + 1;
                  *(int *)(*(int *)(iVar6 + 0x10) + iVar7 * 4) = local_58;
                  uVar3 = local_34;
                  uVar8 = local_68;
                  uVar4 = local_68;
                } while (uVar10 < local_68);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar3);
            goto LAB_004a96f2;
          }
        }
        uVar11 = 1;
        local_7c = local_7c + 1;
      } while (local_7c < local_30);
    }
  }
  else {
    local_58 = 1;
    iVar1 = (*(code *)*param_1)(param_1[3],&local_58,4);
    if (iVar1 == 4) {
      param_2[10] = local_58;
      local_58 = 0;
      iStack_54 = 0;
      local_50 = 0;
      iVar1 = (*(code *)*param_1)(param_1[3],&local_58,0xc);
      if (iVar1 == 0xc) {
        local_68 = 0;
        iStack_64 = 0;
        local_60 = 0;
        iVar1 = (*(code *)*param_1)(param_1[3],&local_68,0xc);
        if (iVar1 == 0xc) {
          local_78 = 0;
          iStack_74 = 0;
          local_70 = 0;
          iVar1 = (*(code *)*param_1)(param_1[3],&local_78,0xc);
          if (iVar1 == 0xc) {
            param_2[0x13] = local_70;
            param_2[0xb] = local_58;
            param_2[0xc] = iStack_54;
            param_2[0xd] = local_50;
            param_2[0xe] = local_68;
            param_2[0xf] = iStack_64;
            param_2[0x10] = local_60;
            param_2[0x11] = local_78;
            param_2[0x12] = iStack_74;
            goto LAB_004a95f6;
          }
        }
      }
    }
LAB_004a974a:
    uVar11 = 0;
  }
  return uVar11;
}


// ==== 004a9758  FUN_004a9758  size=1260

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_004a9758(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 local_2c [2];
  
  param_1[0x11] = 0;
  iVar12 = param_1[0xe];
  iVar8 = 0;
  if (iVar12 == 0) goto LAB_004a9c42;
  uVar21 = *(uint *)(*(int *)(iVar12 + 0x34) + 4);
  if ((uint)param_1[0xd] < uVar21) {
    if (param_1[0xb] != 0) {
      (*SUB_006869a4)();
    }
    uVar6 = (*DAT_006869a0)(uVar21 << 2);
    param_1[0xb] = uVar6;
    param_1[0xc] = uVar21;
    param_1[0xd] = uVar21;
LAB_004a97b4:
    uVar7 = 0;
    do {
      *(uint *)(param_1[0xb] + uVar7 * 4) = uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar21 != uVar7);
    bVar5 = false;
  }
  else {
    param_1[0xc] = uVar21;
    if (uVar21 != 0) goto LAB_004a97b4;
    bVar5 = true;
  }
  puVar20 = (undefined8 *)param_1[0x18];
  if ((uint)param_1[0x1a] < uVar21) {
    if (puVar20 != (undefined8 *)0x0) {
      (*SUB_006869a4)(*(undefined4 *)((int)puVar20 - 4));
    }
    iVar8 = (*DAT_006869a0)(uVar21 * 0x30 + 0x13);
    puVar20 = (undefined8 *)(iVar8 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar20 - 4) = iVar8;
    param_1[0x18] = puVar20;
    param_1[0x1a] = uVar21;
  }
  param_1[0x19] = uVar21;
  if (!bVar5) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f0000003f000000;
    iVar8 = 0;
    puVar11 = puVar20;
    uVar7 = uVar21;
    do {
      auVar22 = (undefined1  [16])0x0;
      auVar23 = (undefined1  [16])0x0;
      uVar7 = uVar7 - 1;
      auVar24 = (undefined1  [16])0x0;
      iVar13 = *(int *)(param_1[0xe] + 0x20);
      iVar16 = **(int **)(param_1[0xe] + 0x34);
      iVar18 = iVar16 + iVar8;
      piVar2 = (int *)(iVar16 + iVar8);
      iVar8 = iVar8 + 0xc;
      puVar9 = (undefined4 *)(iVar13 + *(int *)(iVar18 + 4) * 0xc);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = *puVar9;
      puVar17 = (undefined4 *)(iVar13 + *piVar2 * 0xc);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = *puVar17;
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = puVar9[1];
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = puVar9[2];
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = puVar17[1];
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = puVar17[2];
      puVar9 = (undefined4 *)(iVar13 + *(int *)(iVar18 + 8) * 0xc);
      auVar25 = FloatVectorMax(auVar23,auVar22,2,0x20);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = *puVar9;
      auVar22 = FloatVectorMin(auVar23,auVar22,2,0x20);
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = puVar9[1];
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar6 = puVar9[2];
      auVar23 = FloatVectorMax(auVar25,auVar24,2,0x20);
      auVar22 = FloatVectorMin(auVar22,auVar24,2,0x20);
      puVar11[2] = auVar23._0_8_;
      puVar11[3] = auVar23._8_8_;
      auVar23 = FloatVectorAdd(auVar22,auVar23,2);
      *puVar11 = auVar22._0_8_;
      puVar11[1] = auVar22._8_8_;
      auVar22 = FloatVectorMult(auVar23,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
      puVar11[4] = auVar22._0_8_;
      puVar11[5] = auVar22._8_8_;
      puVar11 = puVar11 + 6;
    } while (uVar7 != 0);
  }
  uVar7 = param_1[0x12] + 1;
  if ((uint)param_1[0x17] < uVar7) {
    if (param_1[0x15] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
    }
    iVar8 = (*DAT_006869a0)(uVar7 * 0x30 + 0x13);
    uVar10 = iVar8 + 0x13U & 0xfffffff0;
    *(int *)(uVar10 - 4) = iVar8;
    param_1[0x15] = uVar10;
    param_1[0x17] = uVar7;
  }
  uVar14 = uVar21 * 2 - 1;
  uVar10 = param_1[6];
  param_1[0x16] = uVar7;
  if (uVar14 < 6) {
    uVar14 = 5;
  }
  if (bVar5) {
    uVar14 = 1;
  }
  if ((uint)param_1[7] < uVar14) {
    if (uVar10 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(uVar10 - 4));
    }
    iVar8 = (*DAT_006869a0)(uVar14 * 0x80 + 0x83);
    uVar10 = iVar8 + 0x83U & 0xffffff80;
    *(int *)(uVar10 - 4) = iVar8;
    param_1[6] = uVar10;
    param_1[7] = uVar14;
  }
  uVar7 = FUN_0040f390(uVar10,puVar20,param_1[0xb],0);
  if ((uVar7 < (uint)param_1[7]) && (param_1[0x14] != 1)) {
    iVar13 = param_1[6];
    iVar8 = (*DAT_006869a0)(uVar7 * 0x80 + 0x83);
    uVar10 = iVar8 + 0x83U & 0xffffff80;
    *(int *)(uVar10 - 4) = iVar8;
    param_1[6] = uVar10;
    if (uVar7 != 0) {
      iVar18 = 0;
      iVar8 = -iVar13;
      iVar16 = iVar13;
      do {
        puVar17 = (undefined4 *)(iVar13 + iVar18);
        puVar9 = (undefined4 *)(uVar10 + iVar18);
        uVar6 = puVar17[1];
        uVar3 = puVar17[2];
        uVar4 = puVar17[3];
        *puVar9 = *puVar17;
        puVar9[1] = uVar6;
        puVar9[2] = uVar3;
        puVar9[3] = uVar4;
        uVar6 = puVar17[5];
        uVar3 = puVar17[6];
        uVar4 = puVar17[7];
        puVar9[4] = puVar17[4];
        puVar9[5] = uVar6;
        puVar9[6] = uVar3;
        puVar9[7] = uVar4;
        uVar6 = puVar17[9];
        uVar3 = puVar17[10];
        uVar4 = puVar17[0xb];
        puVar9[8] = puVar17[8];
        puVar9[9] = uVar6;
        puVar9[10] = uVar3;
        puVar9[0xb] = uVar4;
        uVar6 = puVar17[0xd];
        uVar3 = puVar17[0xe];
        uVar4 = puVar17[0xf];
        puVar9[0xc] = puVar17[0xc];
        puVar9[0xd] = uVar6;
        puVar9[0xe] = uVar3;
        puVar9[0xf] = uVar4;
        uVar6 = puVar17[0x11];
        uVar3 = puVar17[0x12];
        uVar4 = puVar17[0x13];
        puVar9[0x10] = puVar17[0x10];
        puVar9[0x11] = uVar6;
        puVar9[0x12] = uVar3;
        puVar9[0x13] = uVar4;
        uVar6 = puVar17[0x15];
        uVar3 = puVar17[0x16];
        uVar4 = puVar17[0x17];
        puVar9[0x14] = puVar17[0x14];
        puVar9[0x15] = uVar6;
        puVar9[0x16] = uVar3;
        puVar9[0x17] = uVar4;
        uVar14 = puVar17[0x18];
        if ((uVar14 & 1) == 0) {
          uVar19 = uVar14 + iVar8;
          uVar15 = iVar16 - uVar14;
          if ((int)(iVar16 - uVar14) < (int)uVar19) {
            uVar15 = uVar19;
          }
          uVar19 = uVar19 | (int)uVar19 >> 0x1f;
          if (0 < (int)uVar19) {
            uVar19 = 1;
          }
          puVar9[0x18] = iVar18 + uVar19 * (uVar15 >> 7) * 0x80 + uVar10;
          uVar14 = puVar17[0x1a];
          if ((uVar14 & 1) != 0) goto LAB_004a9ab6;
LAB_004a9ae2:
          uVar19 = uVar14 + iVar8;
          uVar15 = iVar16 - uVar14;
          if ((int)(iVar16 - uVar14) < (int)uVar19) {
            uVar15 = uVar19;
          }
          uVar19 = uVar19 | (int)uVar19 >> 0x1f;
          if (0 < (int)uVar19) {
            uVar19 = 1;
          }
          puVar9[0x1a] = iVar18 + uVar19 * (uVar15 >> 7) * 0x80 + uVar10;
          uVar14 = puVar17[0x1c];
          if ((uVar14 & 1) == 0) goto LAB_004a9b08;
LAB_004a9ac4:
          uVar6 = puVar17[0x1d];
          puVar9[0x1c] = puVar17[0x1c];
          puVar9[0x1d] = uVar6;
          uVar14 = puVar17[0x1e];
          if ((uVar14 & 1) != 0) goto LAB_004a9b30;
LAB_004a99f4:
          uVar19 = uVar14 + iVar8;
          uVar15 = iVar16 - uVar14;
          if ((int)(iVar16 - uVar14) < (int)uVar19) {
            uVar15 = uVar19;
          }
          uVar19 = uVar19 | (int)uVar19 >> 0x1f;
          if (0 < (int)uVar19) {
            uVar19 = 1;
          }
          puVar9[0x1e] = iVar18 + uVar19 * (uVar15 >> 7) * 0x80 + uVar10;
        }
        else {
          uVar6 = puVar17[0x19];
          puVar9[0x18] = puVar17[0x18];
          puVar9[0x19] = uVar6;
          uVar14 = puVar17[0x1a];
          if ((uVar14 & 1) == 0) goto LAB_004a9ae2;
LAB_004a9ab6:
          uVar6 = puVar17[0x1b];
          puVar9[0x1a] = puVar17[0x1a];
          puVar9[0x1b] = uVar6;
          uVar14 = puVar17[0x1c];
          if ((uVar14 & 1) != 0) goto LAB_004a9ac4;
LAB_004a9b08:
          uVar19 = uVar14 + iVar8;
          uVar15 = iVar16 - uVar14;
          if ((int)(iVar16 - uVar14) < (int)uVar19) {
            uVar15 = uVar19;
          }
          uVar19 = uVar19 | (int)uVar19 >> 0x1f;
          if (0 < (int)uVar19) {
            uVar19 = 1;
          }
          puVar9[0x1c] = iVar18 + uVar19 * (uVar15 >> 7) * 0x80 + uVar10;
          uVar14 = puVar17[0x1e];
          if ((uVar14 & 1) == 0) goto LAB_004a99f4;
LAB_004a9b30:
          uVar6 = puVar17[0x1f];
          puVar9[0x1e] = puVar17[0x1e];
          puVar9[0x1f] = uVar6;
        }
        iVar16 = iVar16 + 0x80;
        iVar8 = iVar8 + -0x80;
        iVar18 = iVar18 + 0x80;
      } while (puVar17 + 0x20 != (undefined4 *)(iVar13 + uVar7 * 0x80));
    }
    (*SUB_006869a4)(*(undefined4 *)(iVar13 + -4));
  }
  local_2c[0] = param_1[6];
  param_1[0xf] = uVar21;
  param_1[7] = uVar7;
  iVar8 = FUN_0046000c(local_2c);
  uVar21 = iVar8 * 0xd0;
  if (uVar21 != 0) {
    if ((uint)param_1[10] < uVar21) {
      if (param_1[8] != 0) {
        (*SUB_006869a4)(*(undefined4 *)(param_1[8] + -4));
      }
      iVar8 = (*DAT_006869a0)(uVar21 + 0x43);
      uVar7 = iVar8 + 0x43U & 0xffffffc0;
      *(int *)(uVar7 - 4) = iVar8;
      param_1[8] = uVar7;
      param_1[10] = uVar21;
    }
    param_1[9] = uVar21;
  }
  local_2c[0] = param_1[6];
  FUN_004a9c94(param_1,param_1[8],local_2c,0);
  *param_1 = &LAB_004a9e90_1;
  param_1[1] = 0x4aa581;
  param_1[2] = 0x4aaa71;
  param_1[3] = 0x4ab311;
  param_1[4] = &LAB_004abcd0_1;
  param_1[0x10] = 2;
  iVar8 = iVar12;
  if (param_1[0x14] == 0) {
    if (param_1[0x18] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x18] + -4));
      param_1[0x18] = 0;
      param_1[0x1a] = 0;
    }
    if (param_1[0x15] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
      param_1[0x15] = 0;
      param_1[0x17] = 0;
    }
  }
LAB_004a9c42:
  return iVar8 != 0;
}


// ==== 004a9c94  FUN_004a9c94  size=502

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_004a9c94(int param_1,int param_2,uint *param_3,uint param_4)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [12];
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined4 uVar23;
  undefined1 auVar24 [16];
  undefined4 uVar26;
  undefined1 auVar25 [16];
  
  uVar8 = *param_3;
  if ((uVar8 & 1) == 0) {
    iVar5 = FUN_004a9c94(param_1,param_2,uVar8 + 0x60,param_4);
    iVar6 = FUN_004a9c94(param_1,param_2,*param_3 + 0x68,param_4 + iVar5);
    iVar6 = param_4 + iVar5 + iVar6;
    iVar5 = FUN_004a9c94(param_1,param_2,*param_3 + 0x70,iVar6);
    iVar6 = iVar6 + iVar5;
    iVar5 = FUN_004a9c94(param_1,param_2,*param_3 + 0x78,iVar6);
    uVar14 = iVar6 + iVar5;
  }
  else {
    uVar18 = param_3[1];
    uVar11 = uVar8 >> 1 & 0xfffffffc;
    if (uVar11 != uVar8 >> 1) {
      uVar11 = uVar11 + 4;
    }
    *param_3 = (uVar11 >> 1) + 1;
    param_3[1] = param_4;
    uVar14 = param_4;
    if (uVar11 != 0) {
      param_2 = param_4 * 0xd0 + param_2;
      uVar9 = 0;
      do {
        iVar5 = 0;
        uVar12 = 0;
        uVar17 = (uVar8 >> 1) + uVar9 * -4;
        if (3 < uVar17) {
          uVar17 = 4;
        }
        do {
          iVar6 = uVar18 + uVar17 + -1;
          if (uVar12 < uVar17) {
            iVar6 = uVar18 + uVar12;
          }
          iVar15 = *(int *)(*(int *)(param_1 + 0x2c) + iVar6 * 4);
          iVar10 = *(int *)(*(int *)(param_1 + 0x38) + 0x20);
          auVar24 = (undefined1  [16])0x0;
          auVar25 = (undefined1  [16])0x0;
          uVar12 = uVar12 + 1;
          iVar6 = **(int **)(*(int *)(param_1 + 0x38) + 0x34);
          iVar19 = iVar6 + iVar15 * 0xc;
          puVar16 = (undefined4 *)(iVar10 + *(int *)(iVar19 + 8) * 0xc);
          pauVar7 = (undefined1 (*) [12])(iVar10 + *(int *)(iVar6 + iVar15 * 0xc) * 0xc);
          puVar13 = (undefined4 *)(iVar10 + *(int *)(iVar19 + 4) * 0xc);
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar23 = *puVar16;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar23 = *puVar13;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar23 = puVar16[1];
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar23 = puVar13[1];
          uVar23 = *(undefined4 *)*pauVar7;
          uVar20 = *(undefined4 *)(*pauVar7 + 4);
          uVar21 = *(undefined4 *)(*pauVar7 + 8);
          auVar22._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          auVar22._0_12_ = *pauVar7;
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar26 = puVar13[2];
                    /* WARNING: Ignoring partial resolution of indirect */
          uVar26 = puVar16[2];
          puVar13 = (undefined4 *)(param_2 + iVar5);
          iVar5 = iVar5 + 4;
          auVar24 = FloatVectorSub(auVar24,auVar22,2,0x20);
          auVar25 = FloatVectorSub(auVar25,auVar22,2,0x20);
          puVar13[0x30] = iVar15;
          puVar13[8] = uVar21;
          puVar13[4] = uVar20;
          *puVar13 = uVar23;
          auVar1._16_16_ = auVar24;
          auVar1._0_16_ = auVar24;
          auVar3._0_16_ = auVar1._12_16_;
          puVar13[0x20] = auVar24._8_4_;
          puVar13[0x1c] = auVar24._4_4_;
          puVar13[0x18] = auVar24._0_4_;
          puVar13[0x14] = auVar25._8_4_;
          puVar13[0x10] = auVar25._4_4_;
          puVar13[0xc] = auVar25._0_4_;
          auVar2._16_16_ = auVar25;
          auVar2._0_16_ = auVar25;
          auVar4._0_16_ = auVar2._12_16_;
          auVar3._16_16_ = auVar24;
          auVar4._16_16_ = auVar25;
          auVar25 = FloatVectorMult(auVar25,auVar3._8_16_,2,0x20);
          auVar24 = FloatVectorMult(auVar4._8_16_,auVar24,2,0x20);
          auVar24 = FloatVectorSub(auVar25,auVar24,2,0x20);
          puVar13[0x2c] = auVar24._0_4_;
          puVar13[0x28] = auVar24._8_4_;
          puVar13[0x24] = auVar24._4_4_;
        } while (iVar5 != 0x10);
        param_2 = param_2 + 0xd0;
        uVar18 = uVar18 + 4;
        uVar9 = uVar9 + 1;
        uVar14 = uVar14 + 1;
      } while (uVar9 != uVar11 >> 2);
    }
  }
  return uVar14 - param_4;
}


