// unsorted part 24 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003aa4e4  FUN_003aa4e4  [none]
//   003aa76c  FUN_003aa76c  [none]
//   003aa980  FUN_003aa980  [none]
//   003aba70  FUN_003aba70  [none]
//   003ac4d4  FUN_003ac4d4  [none]
//   003ac7a4  FUN_003ac7a4  [none]
//   003ac840  FUN_003ac840  [none]
//   003ac9bc  FUN_003ac9bc  [none]
//   003adb20  FUN_003adb20  [none]
//   003ae220  FUN_003ae220  [none]
//   003ae668  FUN_003ae668  [none]
//   003ae7b8  FUN_003ae7b8  [none]
//   003aecc8  FUN_003aecc8  [none]
//   003aed06  FUN_003aed06  [none]
//   003aee02  FUN_003aee02  [none]
//   003aee9a  FUN_003aee9a  [none]
//   003af0d8  FUN_003af0d8  [none]
//   003af0f4  FUN_003af0f4  [none]
//   003af244  FUN_003af244  [none]
//   003af3ae  FUN_003af3ae  [none]
//   003af48c  FUN_003af48c  [none]
//   003af560  FUN_003af560  [none]
//   003af704  FUN_003af704  [none]
//   003afa40  FUN_003afa40  [none]
//   003afb30  FUN_003afb30  [none]
//   003afb5e  FUN_003afb5e  [none]
//   003afbca  FUN_003afbca  [none]
//   003afc10  FUN_003afc10  [none]
//   003afd0c  FUN_003afd0c  [none]
//   003aff2c  FUN_003aff2c  [none]
//   003b0910  FUN_003b0910  [none]
//   003b0de8  FUN_003b0de8  [none]
//   003b102c  FUN_003b102c  [none]
//   003b103a  FUN_003b103a  [none]
//   003b1048  FUN_003b1048  [none]
//   003b105c  FUN_003b105c  [none]
//   003b1166  FUN_003b1166  [none]
//   003b11b8  FUN_003b11b8  [none]
//   003b1278  FUN_003b1278  [none]
//   003b1362  FUN_003b1362  [none]
//   003b14c8  FUN_003b14c8  [none]
//   003b14d8  FUN_003b14d8  [none]
//   003b209a  FUN_003b209a  [none]

// ==== 003aa4e4  FUN_003aa4e4  size=632

undefined4 FUN_003aa4e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *__dest;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_70;
  int iStack_6c;
  undefined4 *local_68;
  int local_64;
  int local_60;
  void *local_5c;
  uint local_58;
  uint uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;
  
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar12 = 0;
  local_30 = 0;
  local_40 = 0;
  local_2c = 0;
  local_48 = 0;
  local_44 = (undefined4 *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_58 = 0;
  uStack_54 = 0;
  iVar2 = FUN_003aa76c(&local_40,param_1,&local_4c,&local_58);
  iVar1 = local_48;
  iVar6 = local_4c;
  if (iVar2 == 0) goto LAB_003aa71c;
  if ((local_58 != 0) && (local_58 == uStack_54)) {
    iVar2 = local_58 * 4;
    iVar10 = local_58 - 1;
    uVar13 = local_58;
    while( true ) {
      iVar2 = iVar2 + -4;
      uVar17 = uVar13 - 1;
      pfVar3 = (float *)(local_50 + (uVar17 * local_58 + uVar17) * 4);
      *pfVar3 = 1.0 / *pfVar3;
      uVar4 = local_58;
      iVar11 = local_58 - 1;
      do {
        uVar4 = uVar4 - 1;
        fVar18 = 0.0;
        if (uVar4 < uVar13) {
          pfVar3 = (float *)(iVar2 * (local_58 + 1) + local_50);
          pfVar16 = (float *)(local_50 + (iVar10 * local_58 + iVar11) * 4);
          uVar14 = uVar13;
          do {
            fVar19 = *pfVar3;
            uVar14 = uVar14 - 1;
            fVar20 = *pfVar16;
            pfVar16 = pfVar16 + -local_58;
            pfVar3 = pfVar3 + -1;
            fVar18 = fVar18 + fVar20 * fVar19;
          } while (uVar4 < uVar14);
        }
        iVar11 = iVar11 + -1;
        *(float *)(local_50 + (local_58 * uVar17 + uVar4) * 4) =
             fVar18 / *(float *)(local_50 + (local_58 * uVar4 + uVar4) * 4);
      } while (uVar4 != 0);
      if (uVar17 == 0) break;
      iVar10 = iVar10 + -1;
      uVar13 = uVar17;
    }
  }
  uVar12 = 0;
  if (local_58 != uStack_54) goto LAB_003aa71c;
  local_68 = (undefined4 *)0x0;
  local_70 = 0;
  iStack_6c = 0;
  if (local_48 == 0) {
    if (local_4c != 0) {
      puVar7 = (undefined4 *)0x0;
      local_68 = (undefined4 *)0x0;
      puVar9 = local_44 + local_4c;
      iVar2 = local_4c;
      puVar15 = local_44;
LAB_003aa652:
      do {
        iStack_6c = iVar6;
        local_70 = iVar1;
        iVar10 = iVar2;
        if (iVar2 * local_48 != 0) {
          puVar5 = puVar15;
          puVar8 = puVar7;
          do {
            puVar7 = puVar8 + 1;
            *puVar8 = *puVar5;
            puVar5 = puVar5 + local_4c;
            puVar8 = puVar7;
            iVar10 = local_4c;
          } while (puVar5 != puVar15 + iVar2 * local_48);
        }
        puVar15 = puVar15 + 1;
        iVar2 = iVar10;
      } while (puVar15 != puVar9);
    }
  }
  else if (local_4c == 0) {
    local_70 = local_48;
    iStack_6c = 0;
    local_68 = (undefined4 *)0x0;
  }
  else {
    iVar2 = (*DAT_006869a0)(local_48 * local_4c * 4 + 0x13);
    puVar7 = (undefined4 *)(iVar2 + 0x13U & 0xfffffff0);
    puVar7[-1] = iVar2;
    local_70 = iVar1;
    iStack_6c = iVar6;
    local_68 = puVar7;
    if (local_4c != 0) {
      puVar9 = local_44 + local_4c;
      iVar2 = local_4c;
      puVar15 = local_44;
      goto LAB_003aa652;
    }
  }
  FUN_003aa234(&local_64,&local_70,&local_58);
  if (&local_64 != param_2) {
    __dest = (void *)param_2[2];
    if (local_5c == (void *)0x0) {
      if (__dest != (void *)0x0) {
        (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
      }
    }
    else {
      if (__dest == (void *)0x0) {
LAB_003aa6b4:
        iVar6 = (*DAT_006869a0)(local_60 * local_64 * 4 + 0x13);
        __dest = (void *)(iVar6 + 0x13U & 0xfffffff0);
        *(int *)((int)__dest - 4) = iVar6;
        param_2[2] = (int)__dest;
      }
      else if ((*param_2 != local_64) || (param_2[1] != local_60)) {
        (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
        goto LAB_003aa6b4;
      }
      memcpy(__dest,local_5c,local_60 * local_64 * 4);
    }
    *param_2 = local_64;
    param_2[1] = local_60;
  }
  if (local_5c != (void *)0x0) {
    (*SUB_006869a4)(*(undefined4 *)((int)local_5c + -4));
  }
  if (local_68 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_68[-1]);
  }
  uVar12 = 1;
LAB_003aa71c:
  if (local_50 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_50 + -4));
  }
  if (local_44 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_44[-1]);
  }
  if (local_2c != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_2c + -4));
  }
  if (local_38 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(local_38 + -4));
  }
  return uVar12;
}


// ==== 003aa76c  FUN_003aa76c  size=488

bool FUN_003aa76c(int *param_1,int *param_2,int *param_3,int *param_4)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = param_2[2];
  if (iVar6 == 0) goto LAB_003aa942;
  iVar5 = *param_2;
  iVar3 = param_2[1];
  if (param_4 != param_2) {
    __dest = (void *)param_4[2];
    if (__dest == (void *)0x0) {
      iVar1 = (*DAT_006869a0)(iVar5 * iVar3 * 4 + 0x13);
LAB_003aa7de:
      __dest = (void *)(iVar1 + 0x13U & 0xfffffff0);
      *(int *)((int)__dest - 4) = iVar1;
      param_4[2] = (int)__dest;
    }
    else {
      iVar1 = *param_4;
      bVar7 = iVar1 == iVar5;
      if (bVar7) {
        iVar1 = param_4[1];
      }
      if (!bVar7 || iVar1 != iVar3) {
        (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
        iVar1 = (*DAT_006869a0)(param_2[1] * *param_2 * 4 + 0x13);
        goto LAB_003aa7de;
      }
    }
    memcpy(__dest,(void *)param_2[2],param_2[1] * *param_2 * 4);
    *param_4 = *param_2;
    param_4[1] = param_2[1];
  }
  iVar1 = *param_3;
  bVar7 = iVar1 == iVar5;
  if (bVar7) {
    iVar1 = param_3[1];
  }
  if (!bVar7 || iVar1 != iVar5) {
    if (param_3[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_3[2] + -4));
    }
    if (iVar5 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (*DAT_006869a0)(iVar5 * iVar5 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
    }
    *param_3 = iVar5;
    param_3[1] = iVar5;
    param_3[2] = uVar2;
  }
  iVar1 = *param_1;
  bVar7 = iVar1 == iVar3;
  if (bVar7) {
    iVar1 = param_1[1];
  }
  if (!bVar7 || iVar1 != 1) {
    if (param_1[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[2] + -4));
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (*DAT_006869a0)(iVar3 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
    }
    param_1[2] = uVar2;
    *param_1 = iVar3;
    param_1[1] = 1;
  }
  iVar1 = param_1[3];
  bVar7 = iVar1 == iVar3;
  if (bVar7) {
    iVar1 = param_1[4];
  }
  if (bVar7 && iVar1 == 1) {
    uVar2 = param_1[5];
  }
  else {
    if (param_1[5] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = (*DAT_006869a0)(iVar3 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
    }
    param_1[5] = uVar2;
    param_1[3] = iVar3;
    param_1[4] = 1;
  }
  FUN_003aa980(iVar5,iVar3,param_4[2],param_1[2],uVar2,0);
  FUN_003aba70(iVar5,iVar3,param_4[2],param_1[2],0,param_3[2]);
  if (iVar3 != 0) {
    iVar1 = iVar3 * 4;
    iVar4 = param_4[2] + 4;
    do {
      iVar1 = iVar1 + -4;
      FUN_0057a3f4(iVar4,iVar1);
      iVar4 = iVar4 + iVar5 * 4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
LAB_003aa942:
  return iVar6 != 0;
}


// ==== 003aa980  FUN_003aa980  size=4306

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003aa980(uint param_1,uint param_2,undefined1 (*param_3) [16],float *param_4,float *param_5
                 ,undefined8 *param_6)

{
  undefined1 auVar1 [16];
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  uint uVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  undefined4 uVar16;
  float *pfVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [16];
  uint uVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  uint uVar30;
  uint uVar31;
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  uint uVar34;
  uint uVar35;
  byte bVar36;
  bool bVar37;
  bool bVar38;
  uint in_fpscr;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar44;
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float *local_50;
  undefined1 *local_3c;
  
  uVar13 = param_1;
  if (param_6 != (undefined8 *)0x0) {
    uVar13 = param_2;
  }
  if (param_6 != (undefined8 *)0x0 && uVar13 != 0) {
    if (3 < param_2) {
      auVar46._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar46._0_8_ = 0x400000004;
      auVar43._8_8_ = 0x300000002;
      auVar43._0_8_ = 0x100000000;
      uVar13 = param_2 & 0xfffffffc;
      uVar21 = uVar13;
      puVar20 = param_6;
      do {
        *puVar20 = auVar43._0_8_;
        puVar20[1] = auVar43._8_8_;
        puVar20 = puVar20 + 2;
        auVar43 = VectorAdd(auVar43,*(undefined1 (*) [16])(auVar46 << 0x40 | auVar46),4);
        uVar21 = uVar21 - 4;
        if (uVar21 == 0) goto joined_r0x003ab964;
      } while( true );
    }
    uVar13 = 0;
    do {
      *(uint *)((int)param_6 + uVar13 * 4) = uVar13;
      uVar13 = uVar13 + 1;
joined_r0x003ab964:
    } while (uVar13 != param_2);
    if (param_2 != 0) {
      if (param_1 == 0) {
        uVar13 = 0;
        if (3 < param_2) {
          bVar38 = param_4 <= param_5 + param_2;
          bVar37 = param_5 + param_2 == param_4;
          if (bVar38 && !bVar37) {
            bVar38 = param_5 <= param_4 + param_2;
            bVar37 = param_4 + param_2 == param_5;
          }
          if (bVar38 && !bVar37) {
            uVar13 = 0;
          }
          else {
            uVar13 = param_2 & 0xfffffffc;
            uVar21 = uVar13;
            pfVar14 = param_4;
            pfVar17 = param_5;
            do {
              pfVar17[0] = 0.0;
              pfVar17[1] = 0.0;
              pfVar17[2] = 0.0;
              pfVar17[3] = 0.0;
              pfVar17 = pfVar17 + 4;
              uVar21 = uVar21 - 4;
              pfVar14[0] = 0.0;
              pfVar14[1] = 0.0;
              pfVar14[2] = 0.0;
              pfVar14[3] = 0.0;
              pfVar14 = pfVar14 + 4;
            } while (uVar21 != 0);
            if (uVar13 == param_2) goto LAB_003aa99c;
          }
        }
        iVar6 = param_2 - uVar13;
        pfVar14 = param_4 + uVar13;
        pfVar17 = param_5 + uVar13;
        do {
          *pfVar14 = 0.0;
          iVar6 = iVar6 + -1;
          *pfVar17 = 0.0;
          pfVar14 = pfVar14 + 1;
          pfVar17 = pfVar17 + 1;
        } while (iVar6 != 0);
      }
      else {
        pfVar14 = param_4;
        pfVar17 = param_5;
        uVar13 = param_2;
        pauVar28 = param_3;
        if (param_1 == 1) {
          do {
            uVar13 = uVar13 - 1;
            fVar39 = SQRT(*(float *)*pauVar28 * *(float *)*pauVar28);
            *pfVar14 = fVar39;
            *pfVar17 = fVar39;
            pfVar14 = pfVar14 + 1;
            pfVar17 = pfVar17 + 1;
            pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
          } while (uVar13 != 0);
        }
        else {
          uVar13 = 0;
          do {
            pfVar14 = (float *)(*param_3 + uVar13 * param_1 * 4);
            fVar39 = *pfVar14 * *pfVar14;
            iVar6 = param_1 * 4 + -4;
            do {
              pfVar14 = pfVar14 + 1;
              iVar6 = iVar6 + -4;
              fVar39 = fVar39 + *pfVar14 * *pfVar14;
            } while (iVar6 != 0);
            param_4[uVar13] = SQRT(fVar39);
            pfVar14 = param_5 + uVar13;
            uVar13 = uVar13 + 1;
            *pfVar14 = SQRT(fVar39);
          } while (uVar13 != param_2);
        }
      }
    }
  }
LAB_003aa99c:
  cVar5 = DAT_006ec9df;
  uVar13 = param_2;
  if (param_1 < param_2) {
    uVar13 = param_1;
  }
  if (uVar13 != 0) {
    uVar34 = param_1 * 4 - 4;
    uVar21 = uVar34 >> 2;
    iVar6 = param_1 * 4 + 4;
    local_3c = *param_3 + 4;
    iVar7 = param_1 * 4;
    pauVar32 = (undefined1 (*) [16])(*param_3 + param_1 * 8);
    pauVar23 = (undefined1 (*) [16])(*param_3 + param_1 * 4);
    uVar30 = 0;
    uVar8 = uVar21 + 1 & 0xfffffffc;
    pauVar29 = param_3;
    uVar35 = uVar34;
    local_50 = param_4;
    pauVar28 = param_3;
    do {
      pauVar28 = (undefined1 (*) [16])(*pauVar28 + iVar6);
      pauVar33 = (undefined1 (*) [16])(*param_3 + uVar30 * param_1 * 4);
      if ((param_6 != (undefined8 *)0x0) && (uVar30 < param_2)) {
        pauVar15 = (undefined1 (*) [16])(*param_3 + uVar30 * param_1 * 4 + uVar21 * 4 + 4);
        uVar9 = uVar30;
        uVar22 = uVar30;
        pfVar14 = local_50;
        fVar39 = 0.0;
        do {
          fVar40 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          uVar31 = in_fpscr & 0xfffffff | (uint)(fVar40 < fVar39) << 0x1f |
                   (uint)(fVar40 == fVar39) << 0x1e;
          in_fpscr = uVar31 | (uint)(NAN(fVar40) || NAN(fVar39)) << 0x1c;
          bVar2 = (byte)(uVar31 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar9 = uVar22;
            fVar39 = fVar40;
          }
          uVar22 = uVar22 + 1;
        } while (param_2 != uVar22);
        if (uVar9 != uVar30) {
          if (param_1 != 0) {
            pauVar11 = (undefined1 (*) [16])(*param_3 + uVar9 * param_1 * 4);
            pauVar19 = pauVar33;
            pauVar18 = pauVar11;
            if (0xb < uVar34) {
              bVar37 = pauVar11 < pauVar15;
              if (bVar37) {
                pauVar15 = (undefined1 (*) [16])(*param_3 + uVar9 * param_1 * 4 + uVar21 * 4 + 4);
              }
              if (!bVar37 || pauVar15 <= pauVar33) {
                pauVar15 = pauVar29;
                uVar22 = uVar8;
                pauVar19 = pauVar11;
                do {
                  auVar46 = *pauVar15;
                  uVar22 = uVar22 - 4;
                  auVar43 = *pauVar19;
                  *(longlong *)*pauVar19 = auVar46._0_8_;
                  *(longlong *)(*pauVar19 + 8) = auVar46._8_8_;
                  pauVar19 = pauVar19 + 1;
                  *(longlong *)*pauVar15 = auVar43._0_8_;
                  *(longlong *)(*pauVar15 + 8) = auVar43._8_8_;
                  pauVar15 = pauVar15 + 1;
                } while (uVar22 != 0);
                pauVar19 = (undefined1 (*) [16])(*pauVar33 + uVar8 * 4);
                pauVar18 = (undefined1 (*) [16])(*pauVar11 + uVar8 * 4);
                if (uVar21 + 1 == uVar8) goto LAB_003aab38;
              }
            }
            do {
              uVar16 = *(undefined4 *)*pauVar18;
              puVar4 = *pauVar18;
              *(undefined4 *)*pauVar18 = *(undefined4 *)*pauVar19;
              *(undefined4 *)*pauVar19 = uVar16;
              pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              pauVar18 = (undefined1 (*) [16])(puVar4 + 4);
            } while ((undefined1 (*) [16])(*pauVar11 + param_1 * 4) !=
                     (undefined1 (*) [16])(puVar4 + 4));
          }
LAB_003aab38:
          uVar16 = *(undefined4 *)((int)param_6 + uVar9 * 4);
          *(undefined4 *)((int)param_6 + uVar9 * 4) = *(undefined4 *)((int)param_6 + uVar30 * 4);
          *(undefined4 *)((int)param_6 + uVar30 * 4) = uVar16;
          param_4[uVar9] = param_4[uVar30];
          param_5[uVar9] = param_5[uVar30];
        }
      }
      param_4[uVar30] = 0.0;
      if ((uVar30 != param_1 - 1) && (uVar9 = param_1 - uVar30, uVar9 != 0)) {
        pauVar15 = (undefined1 (*) [16])(*pauVar33 + uVar30 * 4);
        fVar40 = *(float *)*pauVar15;
        fVar39 = fVar40 * fVar40;
        uVar22 = uVar35;
        pauVar33 = pauVar15;
        if (uVar9 != 1) {
          do {
            fVar41 = *(float *)*(undefined1 (*) [16])(*pauVar33 + 4);
            uVar22 = uVar22 - 4;
            fVar39 = fVar39 + fVar41 * fVar41;
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
          } while (uVar22 != 0);
        }
        fVar39 = SQRT(fVar39);
        uVar22 = in_fpscr & 0xfffffff;
        in_fpscr = uVar22 | (uint)(fVar39 == 0.0) << 0x1e;
        if ((byte)(in_fpscr >> 0x1e) == 0) {
          in_fpscr = uVar22 | (uint)(fVar40 == 0.0) << 0x1e;
          if ((byte)(in_fpscr >> 0x1e) == 0) {
            uVar22 = uVar22 | (uint)(fVar40 < 0.0) << 0x1f | (uint)(fVar40 == 0.0) << 0x1e |
                     (uint)(0.0 <= fVar40) << 0x1d;
            in_fpscr = uVar22 | (uint)NAN(fVar40) << 0x1c;
            bVar2 = (byte)(uVar22 >> 0x18);
            bVar36 = -((char)bVar2 >> 7);
            uVar22 = (uint)(!(bool)(bVar2 >> 6 & 1) && bVar36 == ((byte)(in_fpscr >> 0x1c) & 1));
            if (bVar36 != 0) {
              uVar22 = uVar22 - 1;
            }
            fVar40 = (float)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
            fVar39 = fVar39 * fVar40;
          }
          fVar40 = 1.0 / fVar39;
          pauVar33 = (undefined1 (*) [16])((int)pauVar15 + uVar9 * 4);
          uVar22 = uVar9 & 0x3fffffc0;
          if (cVar5 == '\0') {
            pauVar19 = pauVar15;
            if (uVar22 != 0) {
              pauVar18 = pauVar15;
              if (((uint)pauVar15 & 0xff) == 0) {
LAB_003aad8e:
                pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
                if (pauVar18 == (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00))
                goto LAB_003aaee0;
              }
              else {
                pauVar18 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00);
                if (pauVar15 != pauVar18) {
                  do {
                    *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                    pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
                  } while (pauVar18 != pauVar19);
                  goto LAB_003aad8e;
                }
                pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
                pauVar18 = pauVar15;
                if (pauVar15 == pauVar19) goto LAB_003aaee0;
              }
              pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
              auVar45._8_8_ = CONCAT44(fVar40,fVar40);
              auVar45._0_8_ = CONCAT44(fVar40,fVar40);
              do {
                auVar46 = FloatVectorMult(auVar45,*pauVar18,2,0x20);
                *(longlong *)*pauVar18 = auVar46._0_8_;
                *(longlong *)(*pauVar18 + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[1],2,0x20);
                *(longlong *)pauVar18[1] = auVar46._0_8_;
                *(longlong *)(pauVar18[1] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[2],2,0x20);
                *(longlong *)pauVar18[2] = auVar46._0_8_;
                *(longlong *)(pauVar18[2] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[3],2,0x20);
                *(longlong *)pauVar18[3] = auVar46._0_8_;
                *(longlong *)(pauVar18[3] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[4],2,0x20);
                *(longlong *)pauVar18[4] = auVar46._0_8_;
                *(longlong *)(pauVar18[4] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[5],2,0x20);
                *(longlong *)pauVar18[5] = auVar46._0_8_;
                *(longlong *)(pauVar18[5] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[6],2,0x20);
                *(longlong *)pauVar18[6] = auVar46._0_8_;
                *(longlong *)(pauVar18[6] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[7],2,0x20);
                *(longlong *)pauVar18[7] = auVar46._0_8_;
                *(longlong *)(pauVar18[7] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[8],2,0x20);
                *(longlong *)pauVar18[8] = auVar46._0_8_;
                *(longlong *)(pauVar18[8] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[9],2,0x20);
                *(longlong *)pauVar18[9] = auVar46._0_8_;
                *(longlong *)(pauVar18[9] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[10],2,0x20);
                *(longlong *)pauVar18[10] = auVar46._0_8_;
                *(longlong *)(pauVar18[10] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xb],2,0x20);
                *(longlong *)pauVar18[0xb] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xb] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xc],2,0x20);
                *(longlong *)pauVar18[0xc] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xc] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xd],2,0x20);
                *(longlong *)pauVar18[0xd] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xd] + 8) = auVar46._8_8_;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xe],2,0x20);
                *(longlong *)pauVar18[0xe] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xe] + 8) = auVar46._8_8_;
                pauVar11 = pauVar18 + 0x10;
                auVar46 = FloatVectorMult(auVar45,pauVar18[0xf],2,0x20);
                *(longlong *)pauVar18[0xf] = auVar46._0_8_;
                *(longlong *)(pauVar18[0xf] + 8) = auVar46._8_8_;
                pauVar18 = pauVar11;
              } while (pauVar11 != pauVar19);
            }
LAB_003aaee0:
            if (pauVar19 != pauVar33) {
              do {
                *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              } while (pauVar23 != pauVar19);
            }
          }
          else {
            pauVar19 = pauVar15;
            if (uVar22 != 0) {
              if ((((uint)pauVar15 & 0xff) == 0) ||
                 (pauVar18 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00),
                 pauVar15 == pauVar18)) {
                pauVar18 = pauVar15;
                if (pauVar15 != (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00))
                goto LAB_003aac40;
              }
              else {
                do {
                  *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                  puVar4 = *pauVar19;
                  pauVar19 = (undefined1 (*) [16])(puVar4 + 4);
                } while (pauVar18 != (undefined1 (*) [16])(puVar4 + 4));
                pauVar19 = pauVar18;
                if (pauVar18 != (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00)) {
LAB_003aac40:
                  pauVar19 = (undefined1 (*) [16])((uint)pauVar33 & 0xffffff00);
                  auVar1._8_8_ = CONCAT44(fVar40,fVar40);
                  auVar1._0_8_ = CONCAT44(fVar40,fVar40);
                  do {
                    auVar45 = FloatVectorMult(auVar1,*pauVar18,2,0x20);
                    auVar48 = FloatVectorMult(auVar1,pauVar18[2],2,0x20);
                    auVar49 = FloatVectorMult(auVar1,pauVar18[6],2,0x20);
                    auVar50 = FloatVectorMult(auVar1,pauVar18[4],2,0x20);
                    auVar51 = FloatVectorMult(auVar1,pauVar18[1],2,0x20);
                    auVar47 = FloatVectorMult(auVar1,pauVar18[5],2,0x20);
                    auVar46 = pauVar18[7];
                    auVar43 = FloatVectorMult(auVar1,pauVar18[3],2,0x20);
                    *(longlong *)pauVar18[1] = auVar51._0_8_;
                    *(longlong *)(pauVar18[1] + 8) = auVar51._8_8_;
                    auVar46 = FloatVectorMult(auVar1,auVar46,2,0x20);
                    *(longlong *)*pauVar18 = auVar45._0_8_;
                    *(longlong *)(*pauVar18 + 8) = auVar45._8_8_;
                    *(longlong *)pauVar18[3] = auVar43._0_8_;
                    *(longlong *)(pauVar18[3] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[5] = auVar47._0_8_;
                    *(longlong *)(pauVar18[5] + 8) = auVar47._8_8_;
                    *(longlong *)pauVar18[2] = auVar48._0_8_;
                    *(longlong *)(pauVar18[2] + 8) = auVar48._8_8_;
                    *(longlong *)pauVar18[4] = auVar50._0_8_;
                    *(longlong *)(pauVar18[4] + 8) = auVar50._8_8_;
                    *(longlong *)pauVar18[7] = auVar46._0_8_;
                    *(longlong *)(pauVar18[7] + 8) = auVar46._8_8_;
                    *(longlong *)pauVar18[6] = auVar49._0_8_;
                    *(longlong *)(pauVar18[6] + 8) = auVar49._8_8_;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[8],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[9],2,0x20);
                    *(longlong *)pauVar18[9] = auVar43._0_8_;
                    *(longlong *)(pauVar18[9] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[8] = auVar46._0_8_;
                    *(longlong *)(pauVar18[8] + 8) = auVar46._8_8_;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[10],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[0xb],2,0x20);
                    *(longlong *)pauVar18[0xb] = auVar43._0_8_;
                    *(longlong *)(pauVar18[0xb] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[10] = auVar46._0_8_;
                    *(longlong *)(pauVar18[10] + 8) = auVar46._8_8_;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[0xc],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[0xd],2,0x20);
                    *(longlong *)pauVar18[0xd] = auVar43._0_8_;
                    *(longlong *)(pauVar18[0xd] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[0xc] = auVar46._0_8_;
                    *(longlong *)(pauVar18[0xc] + 8) = auVar46._8_8_;
                    pauVar11 = pauVar18 + 0x10;
                    auVar46 = FloatVectorMult(auVar1,pauVar18[0xe],2,0x20);
                    auVar43 = FloatVectorMult(auVar1,pauVar18[0xf],2,0x20);
                    *(longlong *)pauVar18[0xf] = auVar43._0_8_;
                    *(longlong *)(pauVar18[0xf] + 8) = auVar43._8_8_;
                    *(longlong *)pauVar18[0xe] = auVar46._0_8_;
                    *(longlong *)(pauVar18[0xe] + 8) = auVar46._8_8_;
                    pauVar18 = pauVar11;
                  } while (pauVar11 != pauVar19);
                }
              }
            }
            if (pauVar19 != pauVar33) {
              do {
                *(float *)*pauVar19 = fVar40 * *(float *)*pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              } while (pauVar23 != pauVar19);
            }
          }
          uVar31 = uVar30 + 1;
          fVar40 = *(float *)*pauVar15 + 1.0;
          *(float *)*pauVar15 = fVar40;
          if (uVar31 < param_2) {
            uVar3 = uVar9 & 0x3fffffc0;
            uVar10 = (uint)pauVar15 & 0xff;
            pauVar33 = pauVar28;
            pauVar19 = pauVar32;
            do {
              pauVar18 = (undefined1 (*) [16])(*param_3 + uVar31 * param_1 * 4 + uVar30 * 4);
              fVar40 = *(float *)*pauVar15 * *(float *)*pauVar18;
              if (uVar9 != 1) {
                uVar27 = 0;
                do {
                  pfVar14 = (float *)(*pauVar33 + uVar27);
                  pfVar17 = (float *)(local_3c + uVar27);
                  uVar27 = uVar27 + 4;
                  fVar40 = fVar40 + *pfVar17 * *pfVar14;
                } while (uVar35 != uVar27);
              }
              pauVar11 = (undefined1 (*) [16])((int)pauVar18 + uVar9 * 4);
              fVar40 = -fVar40 / *(float *)*pauVar15;
              if (cVar5 == '\0') {
                pauVar25 = pauVar15;
                pauVar26 = pauVar18;
                if (uVar22 != 0) {
                  auVar47._8_8_ = CONCAT44(fVar40,fVar40);
                  auVar47._0_8_ = CONCAT44(fVar40,fVar40);
                  if (((uint)pauVar18 & 0xff) == uVar10) {
                    if ((uVar10 == 0) ||
                       (pauVar12 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00),
                       pauVar18 == pauVar12)) {
                      pauVar12 = pauVar18;
                      pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                      if (pauVar18 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00))
                      goto LAB_003ab678;
                    }
                    else {
                      do {
                        puVar4 = *pauVar25;
                        pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                        *(float *)*pauVar26 = *(float *)*pauVar26 + fVar40 * *(float *)puVar4;
                        pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                      } while (pauVar12 != pauVar26);
                      pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                      if (pauVar12 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) {
LAB_003ab678:
                        do {
                          auVar46 = FloatVectorMult(auVar47,*pauVar25,2,0x20);
                          auVar46 = FloatVectorAdd(*pauVar12,auVar46,2);
                          *(longlong *)*pauVar12 = auVar46._0_8_;
                          *(longlong *)(*pauVar12 + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[1],2,0x20);
                          auVar43 = FloatVectorAdd(pauVar12[1],auVar46,2);
                          auVar46 = pauVar12[2];
                          *(longlong *)pauVar12[1] = auVar43._0_8_;
                          *(longlong *)(pauVar12[1] + 8) = auVar43._8_8_;
                          auVar43 = FloatVectorMult(auVar47,pauVar25[2],2,0x20);
                          auVar43 = FloatVectorAdd(auVar46,auVar43,2);
                          auVar46 = pauVar12[3];
                          *(longlong *)pauVar12[2] = auVar43._0_8_;
                          *(longlong *)(pauVar12[2] + 8) = auVar43._8_8_;
                          auVar43 = FloatVectorMult(auVar47,pauVar25[3],2,0x20);
                          auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                          *(longlong *)pauVar12[3] = auVar46._0_8_;
                          *(longlong *)(pauVar12[3] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[4],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                          *(longlong *)pauVar12[4] = auVar46._0_8_;
                          *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[5],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[5],auVar46,2);
                          *(longlong *)pauVar12[5] = auVar46._0_8_;
                          *(longlong *)(pauVar12[5] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[6],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                          *(longlong *)pauVar12[6] = auVar46._0_8_;
                          *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[7],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[7],auVar46,2);
                          *(longlong *)pauVar12[7] = auVar46._0_8_;
                          *(longlong *)(pauVar12[7] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[8],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                          *(longlong *)pauVar12[8] = auVar46._0_8_;
                          *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[9],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[9],auVar46,2);
                          *(longlong *)pauVar12[9] = auVar46._0_8_;
                          *(longlong *)(pauVar12[9] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[10],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                          *(longlong *)pauVar12[10] = auVar46._0_8_;
                          *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xb],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xb],auVar46,2);
                          *(longlong *)pauVar12[0xb] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xb] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xc],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                          *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xd],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xd],auVar46,2);
                          *(longlong *)pauVar12[0xd] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xd] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xe],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                          *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                          pauVar26 = pauVar25 + 0x10;
                          pauVar24 = pauVar12 + 0x10;
                          auVar46 = FloatVectorMult(auVar47,pauVar25[0xf],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xf],auVar46,2);
                          *(longlong *)pauVar12[0xf] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xf] + 8) = auVar46._8_8_;
                          pauVar12 = pauVar24;
                          pauVar25 = pauVar26;
                          pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                        } while (pauVar24 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00));
                      }
                    }
                  }
                  else if (uVar3 != 0) {
                    pauVar12 = pauVar18;
                    do {
                      auVar46 = FloatVectorMult(auVar47,*pauVar25,2,0x20);
                      auVar46 = FloatVectorAdd(*pauVar12,auVar46,2);
                      *(longlong *)*pauVar12 = auVar46._0_8_;
                      *(longlong *)(*pauVar12 + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[1],2,0x20);
                      auVar43 = FloatVectorAdd(pauVar12[1],auVar46,2);
                      auVar46 = pauVar12[2];
                      *(longlong *)pauVar12[1] = auVar43._0_8_;
                      *(longlong *)(pauVar12[1] + 8) = auVar43._8_8_;
                      auVar43 = FloatVectorMult(auVar47,pauVar25[2],2,0x20);
                      auVar43 = FloatVectorAdd(auVar46,auVar43,2);
                      auVar46 = pauVar12[3];
                      *(longlong *)pauVar12[2] = auVar43._0_8_;
                      *(longlong *)(pauVar12[2] + 8) = auVar43._8_8_;
                      auVar43 = FloatVectorMult(auVar47,pauVar25[3],2,0x20);
                      auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                      *(longlong *)pauVar12[3] = auVar46._0_8_;
                      *(longlong *)(pauVar12[3] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[4],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                      *(longlong *)pauVar12[4] = auVar46._0_8_;
                      *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[5],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[5],auVar46,2);
                      *(longlong *)pauVar12[5] = auVar46._0_8_;
                      *(longlong *)(pauVar12[5] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[6],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                      *(longlong *)pauVar12[6] = auVar46._0_8_;
                      *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[7],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[7],auVar46,2);
                      *(longlong *)pauVar12[7] = auVar46._0_8_;
                      *(longlong *)(pauVar12[7] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[8],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                      *(longlong *)pauVar12[8] = auVar46._0_8_;
                      *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[9],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[9],auVar46,2);
                      *(longlong *)pauVar12[9] = auVar46._0_8_;
                      *(longlong *)(pauVar12[9] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[10],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                      *(longlong *)pauVar12[10] = auVar46._0_8_;
                      *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xb],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xb],auVar46,2);
                      *(longlong *)pauVar12[0xb] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xb] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xc],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                      *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xd],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xd],auVar46,2);
                      *(longlong *)pauVar12[0xd] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xd] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar47,pauVar25[0xe],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                      *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                      pauVar26 = pauVar25 + 0xf;
                      pauVar25 = pauVar25 + 0x10;
                      pauVar24 = pauVar12 + 0x10;
                      auVar46 = FloatVectorMult(auVar47,*pauVar26,2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xf],auVar46,2);
                      *(longlong *)pauVar12[0xf] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xf] + 8) = auVar46._8_8_;
                      pauVar12 = pauVar24;
                      pauVar26 = (undefined1 (*) [16])(*pauVar18 + uVar3 * 4);
                    } while (pauVar24 != (undefined1 (*) [16])(*pauVar18 + uVar3 * 4));
                  }
                }
                if (pauVar26 != pauVar11) {
                  do {
                    puVar4 = *pauVar25;
                    pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                    *(float *)*pauVar26 = *(float *)*pauVar26 + fVar40 * *(float *)puVar4;
                    pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                  } while (pauVar19 != pauVar26);
                }
              }
              else {
                pauVar25 = pauVar15;
                pauVar26 = pauVar18;
                if (uVar22 != 0) {
                  if (((uint)pauVar18 & 0xff) == uVar10) {
                    if ((uVar10 == 0) ||
                       (pauVar26 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00),
                       pauVar12 = pauVar18, pauVar24 = pauVar15, pauVar18 == pauVar26)) {
                      pauVar26 = pauVar18;
                      if (pauVar18 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) {
LAB_003ab018:
                        auVar49._8_8_ = CONCAT44(fVar40,fVar40);
                        auVar49._0_8_ = CONCAT44(fVar40,fVar40);
                        pauVar12 = pauVar26;
                        do {
                          auVar46 = FloatVectorMult(auVar49,*pauVar25,2,0x20);
                          auVar45 = FloatVectorMult(auVar49,pauVar25[1],2,0x20);
                          auVar43 = FloatVectorAdd(*pauVar12,auVar46,2);
                          auVar45 = FloatVectorAdd(pauVar12[1],auVar45,2);
                          auVar46 = pauVar12[2];
                          *(longlong *)pauVar12[1] = auVar45._0_8_;
                          *(longlong *)(pauVar12[1] + 8) = auVar45._8_8_;
                          *(longlong *)*pauVar12 = auVar43._0_8_;
                          *(longlong *)(*pauVar12 + 8) = auVar43._8_8_;
                          auVar43 = FloatVectorMult(auVar49,pauVar25[2],2,0x20);
                          auVar45 = FloatVectorMult(auVar49,pauVar25[3],2,0x20);
                          auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                          auVar43 = FloatVectorAdd(pauVar12[3],auVar45,2);
                          *(longlong *)pauVar12[3] = auVar43._0_8_;
                          *(longlong *)(pauVar12[3] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[2] = auVar46._0_8_;
                          *(longlong *)(pauVar12[2] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[4],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[5],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[5],auVar43,2);
                          *(longlong *)pauVar12[5] = auVar43._0_8_;
                          *(longlong *)(pauVar12[5] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[4] = auVar46._0_8_;
                          *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[6],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[7],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[7],auVar43,2);
                          *(longlong *)pauVar12[7] = auVar43._0_8_;
                          *(longlong *)(pauVar12[7] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[6] = auVar46._0_8_;
                          *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[8],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[9],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[9],auVar43,2);
                          *(longlong *)pauVar12[9] = auVar43._0_8_;
                          *(longlong *)(pauVar12[9] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[8] = auVar46._0_8_;
                          *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[10],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[0xb],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[0xb],auVar43,2);
                          *(longlong *)pauVar12[0xb] = auVar43._0_8_;
                          *(longlong *)(pauVar12[0xb] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[10] = auVar46._0_8_;
                          *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                          auVar46 = FloatVectorMult(auVar49,pauVar25[0xc],2,0x20);
                          auVar43 = FloatVectorMult(auVar49,pauVar25[0xd],2,0x20);
                          auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[0xd],auVar43,2);
                          *(longlong *)pauVar12[0xd] = auVar43._0_8_;
                          *(longlong *)(pauVar12[0xd] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                          pauVar26 = pauVar25 + 0xe;
                          pauVar24 = pauVar25 + 0xf;
                          pauVar25 = pauVar25 + 0x10;
                          auVar46 = FloatVectorMult(auVar49,*pauVar26,2,0x20);
                          auVar43 = FloatVectorMult(auVar49,*pauVar24,2,0x20);
                          pauVar24 = pauVar12 + 0x10;
                          auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                          auVar43 = FloatVectorAdd(pauVar12[0xf],auVar43,2);
                          *(longlong *)pauVar12[0xf] = auVar43._0_8_;
                          *(longlong *)(pauVar12[0xf] + 8) = auVar43._8_8_;
                          *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                          *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                          pauVar12 = pauVar24;
                          pauVar26 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
                        } while (pauVar24 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00));
                      }
                    }
                    else {
                      do {
                        pauVar25 = (undefined1 (*) [16])(*pauVar24 + 4);
                        *(float *)*pauVar12 = *(float *)*pauVar12 + fVar40 * *(float *)*pauVar24;
                        puVar4 = *pauVar12;
                        pauVar12 = (undefined1 (*) [16])(puVar4 + 4);
                        pauVar24 = pauVar25;
                      } while (pauVar26 != (undefined1 (*) [16])(puVar4 + 4));
                      if (pauVar26 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00))
                      goto LAB_003ab018;
                    }
                  }
                  else if (uVar3 != 0) {
                    auVar48._8_8_ = CONCAT44(fVar40,fVar40);
                    auVar48._0_8_ = CONCAT44(fVar40,fVar40);
                    pauVar12 = pauVar18;
                    do {
                      auVar46 = FloatVectorMult(auVar48,*pauVar25,2,0x20);
                      auVar45 = FloatVectorMult(auVar48,pauVar25[1],2,0x20);
                      auVar43 = FloatVectorAdd(*pauVar12,auVar46,2);
                      auVar45 = FloatVectorAdd(pauVar12[1],auVar45,2);
                      auVar46 = pauVar12[2];
                      *(longlong *)pauVar12[1] = auVar45._0_8_;
                      *(longlong *)(pauVar12[1] + 8) = auVar45._8_8_;
                      *(longlong *)*pauVar12 = auVar43._0_8_;
                      *(longlong *)(*pauVar12 + 8) = auVar43._8_8_;
                      auVar43 = FloatVectorMult(auVar48,pauVar25[2],2,0x20);
                      auVar45 = FloatVectorMult(auVar48,pauVar25[3],2,0x20);
                      auVar46 = FloatVectorAdd(auVar46,auVar43,2);
                      auVar43 = FloatVectorAdd(pauVar12[3],auVar45,2);
                      *(longlong *)pauVar12[3] = auVar43._0_8_;
                      *(longlong *)(pauVar12[3] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[2] = auVar46._0_8_;
                      *(longlong *)(pauVar12[2] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[4],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[5],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[4],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[5],auVar43,2);
                      *(longlong *)pauVar12[5] = auVar43._0_8_;
                      *(longlong *)(pauVar12[5] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[4] = auVar46._0_8_;
                      *(longlong *)(pauVar12[4] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[6],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[7],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[6],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[7],auVar43,2);
                      *(longlong *)pauVar12[7] = auVar43._0_8_;
                      *(longlong *)(pauVar12[7] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[6] = auVar46._0_8_;
                      *(longlong *)(pauVar12[6] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[8],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[9],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[8],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[9],auVar43,2);
                      *(longlong *)pauVar12[9] = auVar43._0_8_;
                      *(longlong *)(pauVar12[9] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[8] = auVar46._0_8_;
                      *(longlong *)(pauVar12[8] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[10],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[0xb],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[10],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[0xb],auVar43,2);
                      *(longlong *)pauVar12[0xb] = auVar43._0_8_;
                      *(longlong *)(pauVar12[0xb] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[10] = auVar46._0_8_;
                      *(longlong *)(pauVar12[10] + 8) = auVar46._8_8_;
                      auVar46 = FloatVectorMult(auVar48,pauVar25[0xc],2,0x20);
                      auVar43 = FloatVectorMult(auVar48,pauVar25[0xd],2,0x20);
                      auVar46 = FloatVectorAdd(pauVar12[0xc],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[0xd],auVar43,2);
                      *(longlong *)pauVar12[0xd] = auVar43._0_8_;
                      *(longlong *)(pauVar12[0xd] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[0xc] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xc] + 8) = auVar46._8_8_;
                      pauVar26 = pauVar25 + 0xe;
                      pauVar24 = pauVar25 + 0xf;
                      pauVar25 = pauVar25 + 0x10;
                      auVar46 = FloatVectorMult(auVar48,*pauVar26,2,0x20);
                      auVar43 = FloatVectorMult(auVar48,*pauVar24,2,0x20);
                      pauVar24 = pauVar12 + 0x10;
                      auVar46 = FloatVectorAdd(pauVar12[0xe],auVar46,2);
                      auVar43 = FloatVectorAdd(pauVar12[0xf],auVar43,2);
                      *(longlong *)pauVar12[0xf] = auVar43._0_8_;
                      *(longlong *)(pauVar12[0xf] + 8) = auVar43._8_8_;
                      *(longlong *)pauVar12[0xe] = auVar46._0_8_;
                      *(longlong *)(pauVar12[0xe] + 8) = auVar46._8_8_;
                      pauVar12 = pauVar24;
                      pauVar26 = (undefined1 (*) [16])(*pauVar18 + uVar3 * 4);
                    } while (pauVar24 != (undefined1 (*) [16])(*pauVar18 + uVar3 * 4));
                  }
                }
                if (pauVar26 != pauVar11) {
                  do {
                    puVar4 = *pauVar25;
                    pauVar25 = (undefined1 (*) [16])(*pauVar25 + 4);
                    *(float *)*pauVar26 = *(float *)*pauVar26 + fVar40 * *(float *)puVar4;
                    pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                  } while (pauVar19 != pauVar26);
                }
              }
              if (param_6 != (undefined8 *)0x0) {
                pfVar14 = param_4 + uVar31;
                fVar40 = *pfVar14;
                uVar27 = in_fpscr & 0xfffffff;
                in_fpscr = uVar27 | (uint)(fVar40 == 0.0) << 0x1e;
                if ((byte)(in_fpscr >> 0x1e) == 0) {
                  fVar42 = *(float *)*pauVar18;
                  fVar44 = fVar40 / param_5[uVar31];
                  fVar41 = 1.0 - (ABS(fVar42) / fVar40) * (ABS(fVar42) / fVar40);
                  if ((int)(uVar27 | (uint)(fVar41 < 0.0) << 0x1f | (uint)(fVar41 == 0.0) << 0x1e |
                           (uint)(0.0 <= fVar41) << 0x1d) < 0) {
                    fVar41 = 0.0;
                  }
                  in_fpscr = uVar27 | (uint)(fVar44 * fVar44 * fVar41 * 0.05 + 1.0 == 1.0) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) == 0) {
                    *pfVar14 = fVar40 * SQRT(fVar41);
                  }
                  else {
                    fVar42 = fVar42 * fVar42;
                    if (uVar9 != 1) {
                      uVar27 = 0;
                      do {
                        pfVar17 = (float *)(*pauVar33 + uVar27);
                        uVar27 = uVar27 + 4;
                        fVar42 = fVar42 + *pfVar17 * *pfVar17;
                      } while (uVar35 != uVar27);
                    }
                    *pfVar14 = SQRT(fVar42);
                    param_5[uVar31] = SQRT(fVar42);
                  }
                }
              }
              uVar31 = uVar31 + 1;
              pauVar19 = (undefined1 (*) [16])(*pauVar19 + iVar7);
              pauVar33 = (undefined1 (*) [16])(*pauVar33 + iVar7);
            } while (uVar31 != param_2);
            fVar40 = *(float *)*pauVar15;
          }
          param_4[uVar30] = fVar40;
          *(float *)*pauVar15 = -fVar39;
        }
      }
      uVar35 = uVar35 - 4;
      local_3c = local_3c + iVar6;
      pauVar32 = (undefined1 (*) [16])(*pauVar32 + iVar7);
      local_50 = local_50 + 1;
      uVar30 = uVar30 + 1;
      pauVar23 = (undefined1 (*) [16])(*pauVar23 + iVar7);
      pauVar29 = (undefined1 (*) [16])(*pauVar29 + iVar7);
    } while (uVar30 != uVar13);
  }
  return;
}


// ==== 003aba70  FUN_003aba70  size=2650

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_003aba70(uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  float *pfVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  int iVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  uint uVar17;
  float *pfVar18;
  undefined1 *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
  undefined1 (*pauVar25) [16];
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  cVar1 = DAT_006ec9df;
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  if (param_1 != 0) {
    iVar2 = param_2 - 1;
    iVar10 = param_6 + param_2 * 4;
    uVar12 = 0;
    do {
      uVar20 = uVar12;
      if (param_5 != 0) {
        uVar20 = *(uint *)(param_5 + uVar12 * 4);
      }
      iVar16 = uVar20 * param_1;
      iVar13 = param_6 + iVar16 * 4;
      FUN_0057a3f4(iVar13,param_1 * 4);
      *(undefined4 *)(iVar13 + uVar20 * 4) = 0x3f800000;
      if (param_2 != 0) {
        iVar21 = (4 - iVar10) - param_1 * 4 * uVar20;
        iVar22 = param_6 + iVar2 * 4 + iVar16 * 4;
        pfVar14 = (float *)(iVar10 + iVar16 * 4);
        uVar17 = 0;
        pauVar25 = (undefined1 (*) [16])(param_6 + (uVar20 + 1) * param_1 * 4);
        pauVar11 = (undefined1 (*) [16])((uint)pauVar25 & 0xffffff00);
        iVar16 = param_2 * (param_1 * 4 + -4) + param_1 * iVar2 * -4;
        iVar24 = param_3 + (param_1 * iVar2 + param_2) * 4 + -4;
        do {
          iVar8 = param_2 + ~uVar17;
          fVar27 = *(float *)(param_4 + iVar8 * 4);
          if (fVar27 != 0.0) {
            pfVar3 = (float *)(param_3 + (iVar8 * param_1 + iVar8) * 4);
            fVar26 = *pfVar3;
            *pfVar3 = fVar27;
            pauVar23 = (undefined1 (*) [16])(param_3 + iVar8 * 4 + iVar8 * param_1 * 4);
            uVar20 = param_1 - iVar8;
            pauVar15 = (undefined1 (*) [16])(iVar13 + iVar8 * 4);
            fVar28 = 0.0;
            if ((uVar20 != 0) &&
               (fVar28 = *(float *)*pauVar23 * *(float *)*pauVar15, pfVar18 = pfVar14,
               iVar8 = iVar16, pauVar4 = pauVar23, uVar20 != 1)) {
              do {
                iVar8 = iVar8 + -4;
                fVar28 = fVar28 + *(float *)*(undefined1 (*) [16])(*pauVar4 + 4) * *pfVar18;
                pfVar18 = pfVar18 + 1;
                pauVar4 = (undefined1 (*) [16])(*pauVar4 + 4);
              } while (iVar8 != 0);
            }
            fVar27 = -fVar28 / fVar27;
            if (cVar1 == '\0') {
              if ((uVar20 & 0x3fffffc0) != 0) {
                auVar31._8_8_ = CONCAT44(fVar27,fVar27);
                auVar31._0_8_ = CONCAT44(fVar27,fVar27);
                if (((uint)pauVar15 & 0xff) == ((uint)pauVar23 & 0xff)) {
                  pauVar4 = pauVar15;
                  if ((((uint)pauVar15 & 0xff) != 0) &&
                     (pauVar5 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00),
                     pauVar15 != pauVar5)) {
                    puVar9 = (undefined1 *)0x0;
                    do {
                      pfVar18 = (float *)(puVar9 + iVar24);
                      pfVar7 = (float *)(puVar9 + iVar22);
                      puVar9 = puVar9 + 4;
                      *pfVar7 = *pfVar7 + fVar27 * *pfVar18;
                    } while (*pauVar5 + iVar21 != puVar9);
                    pauVar23 = (undefined1 (*) [16])(puVar9 + iVar24);
                    pauVar4 = pauVar5;
                  }
                  while (pauVar15 = pauVar11, pauVar4 != pauVar11) {
                    auVar30 = FloatVectorMult(auVar31,*pauVar23,2,0x20);
                    auVar30 = FloatVectorAdd(*pauVar4,auVar30,2);
                    *(longlong *)*pauVar4 = auVar30._0_8_;
                    *(longlong *)(*pauVar4 + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[1],2,0x20);
                    auVar29 = FloatVectorAdd(pauVar4[1],auVar30,2);
                    auVar30 = pauVar4[2];
                    *(longlong *)pauVar4[1] = auVar29._0_8_;
                    *(longlong *)(pauVar4[1] + 8) = auVar29._8_8_;
                    auVar29 = FloatVectorMult(auVar31,pauVar23[2],2,0x20);
                    auVar29 = FloatVectorAdd(auVar30,auVar29,2);
                    auVar30 = pauVar4[3];
                    *(longlong *)pauVar4[2] = auVar29._0_8_;
                    *(longlong *)(pauVar4[2] + 8) = auVar29._8_8_;
                    auVar29 = FloatVectorMult(auVar31,pauVar23[3],2,0x20);
                    auVar30 = FloatVectorAdd(auVar30,auVar29,2);
                    *(longlong *)pauVar4[3] = auVar30._0_8_;
                    *(longlong *)(pauVar4[3] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[4],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[4],auVar30,2);
                    *(longlong *)pauVar4[4] = auVar30._0_8_;
                    *(longlong *)(pauVar4[4] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[5],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[5],auVar30,2);
                    *(longlong *)pauVar4[5] = auVar30._0_8_;
                    *(longlong *)(pauVar4[5] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[6],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[6],auVar30,2);
                    *(longlong *)pauVar4[6] = auVar30._0_8_;
                    *(longlong *)(pauVar4[6] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[7],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[7],auVar30,2);
                    *(longlong *)pauVar4[7] = auVar30._0_8_;
                    *(longlong *)(pauVar4[7] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[8],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[8],auVar30,2);
                    *(longlong *)pauVar4[8] = auVar30._0_8_;
                    *(longlong *)(pauVar4[8] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[9],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[9],auVar30,2);
                    *(longlong *)pauVar4[9] = auVar30._0_8_;
                    *(longlong *)(pauVar4[9] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[10],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[10],auVar30,2);
                    *(longlong *)pauVar4[10] = auVar30._0_8_;
                    *(longlong *)(pauVar4[10] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xb],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xb],auVar30,2);
                    *(longlong *)pauVar4[0xb] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xb] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xc],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xc],auVar30,2);
                    *(longlong *)pauVar4[0xc] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xc] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xd],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xd],auVar30,2);
                    *(longlong *)pauVar4[0xd] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xd] + 8) = auVar30._8_8_;
                    auVar30 = FloatVectorMult(auVar31,pauVar23[0xe],2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xe],auVar30,2);
                    *(longlong *)pauVar4[0xe] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xe] + 8) = auVar30._8_8_;
                    pauVar15 = pauVar23 + 0xf;
                    pauVar23 = pauVar23 + 0x10;
                    auVar30 = FloatVectorMult(auVar31,*pauVar15,2,0x20);
                    auVar30 = FloatVectorAdd(pauVar4[0xf],auVar30,2);
                    *(longlong *)pauVar4[0xf] = auVar30._0_8_;
                    *(longlong *)(pauVar4[0xf] + 8) = auVar30._8_8_;
                    pauVar4 = pauVar4 + 0x10;
                  }
                }
                else {
                  uVar20 = uVar20 * 4 & 0xffffff03;
                  if (uVar20 != 0) {
                    iVar8 = 0;
                    do {
                      pauVar23 = (undefined1 (*) [16])(iVar24 + iVar8);
                      pauVar4 = (undefined1 (*) [16])(iVar22 + iVar8);
                      iVar8 = iVar8 + 0x100;
                      auVar30 = FloatVectorMult(auVar31,*pauVar23,2,0x20);
                      auVar30 = FloatVectorAdd(*pauVar4,auVar30,2);
                      *(longlong *)*pauVar4 = auVar30._0_8_;
                      *(longlong *)(*pauVar4 + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[1],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar4[1],auVar30,2);
                      auVar30 = pauVar4[2];
                      *(longlong *)pauVar4[1] = auVar29._0_8_;
                      *(longlong *)(pauVar4[1] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar31,pauVar23[2],2,0x20);
                      auVar29 = FloatVectorAdd(auVar30,auVar29,2);
                      auVar30 = pauVar4[3];
                      *(longlong *)pauVar4[2] = auVar29._0_8_;
                      *(longlong *)(pauVar4[2] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar31,pauVar23[3],2,0x20);
                      auVar30 = FloatVectorAdd(auVar30,auVar29,2);
                      *(longlong *)pauVar4[3] = auVar30._0_8_;
                      *(longlong *)(pauVar4[3] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[4],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[4],auVar30,2);
                      *(longlong *)pauVar4[4] = auVar30._0_8_;
                      *(longlong *)(pauVar4[4] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[5],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[5],auVar30,2);
                      *(longlong *)pauVar4[5] = auVar30._0_8_;
                      *(longlong *)(pauVar4[5] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[6],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[6],auVar30,2);
                      *(longlong *)pauVar4[6] = auVar30._0_8_;
                      *(longlong *)(pauVar4[6] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[7],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[7],auVar30,2);
                      *(longlong *)pauVar4[7] = auVar30._0_8_;
                      *(longlong *)(pauVar4[7] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[8],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[8],auVar30,2);
                      *(longlong *)pauVar4[8] = auVar30._0_8_;
                      *(longlong *)(pauVar4[8] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[9],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[9],auVar30,2);
                      *(longlong *)pauVar4[9] = auVar30._0_8_;
                      *(longlong *)(pauVar4[9] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[10],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[10],auVar30,2);
                      *(longlong *)pauVar4[10] = auVar30._0_8_;
                      *(longlong *)(pauVar4[10] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xb],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xb],auVar30,2);
                      *(longlong *)pauVar4[0xb] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xb] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xc],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xc],auVar30,2);
                      *(longlong *)pauVar4[0xc] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xc] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xd],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xd],auVar30,2);
                      *(longlong *)pauVar4[0xd] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xd] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xe],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xe],auVar30,2);
                      *(longlong *)pauVar4[0xe] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xe] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar31,pauVar23[0xf],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar4[0xf],auVar30,2);
                      *(longlong *)pauVar4[0xf] = auVar30._0_8_;
                      *(longlong *)(pauVar4[0xf] + 8) = auVar30._8_8_;
                    } while (pauVar4 + 0x10 != (undefined1 (*) [16])(*pauVar15 + uVar20));
                    pauVar23 = (undefined1 (*) [16])(iVar24 + iVar8);
                    pauVar15 = (undefined1 (*) [16])(*pauVar15 + uVar20);
                  }
                }
              }
              for (; pauVar15 != pauVar25; pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4)) {
                puVar9 = *pauVar23;
                pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                *(float *)*pauVar15 = *(float *)*pauVar15 + fVar27 * *(float *)puVar9;
              }
            }
            else {
              pauVar4 = pauVar15;
              if ((uVar20 & 0x3fffffc0) != 0) {
                if (((uint)pauVar15 & 0xff) == ((uint)pauVar23 & 0xff)) {
                  if ((((uint)pauVar15 & 0xff) != 0) &&
                     (pauVar4 = (undefined1 (*) [16])((uint)(pauVar15 + 0x10) & 0xffffff00),
                     pauVar15 != pauVar4)) {
                    puVar9 = (undefined1 *)0x0;
                    do {
                      pfVar18 = (float *)(puVar9 + iVar24);
                      puVar19 = (undefined1 *)((int)pfVar14 + (int)puVar9);
                      puVar9 = puVar9 + 4;
                      *(float *)(puVar19 + -4) = *(float *)(puVar19 + -4) + fVar27 * *pfVar18;
                    } while (*pauVar4 + iVar21 != puVar9);
                    pauVar23 = (undefined1 (*) [16])(puVar9 + iVar24);
                    pauVar15 = pauVar4;
                  }
                  pauVar4 = pauVar15;
                  if (pauVar15 != pauVar11) {
                    auVar29._8_8_ = CONCAT44(fVar27,fVar27);
                    auVar29._0_8_ = CONCAT44(fVar27,fVar27);
                    do {
                      auVar30 = FloatVectorMult(auVar29,*pauVar23,2,0x20);
                      auVar32 = FloatVectorMult(auVar29,pauVar23[1],2,0x20);
                      auVar31 = FloatVectorAdd(*pauVar15,auVar30,2);
                      auVar32 = FloatVectorAdd(pauVar15[1],auVar32,2);
                      auVar30 = pauVar15[2];
                      *(longlong *)pauVar15[1] = auVar32._0_8_;
                      *(longlong *)(pauVar15[1] + 8) = auVar32._8_8_;
                      *(longlong *)*pauVar15 = auVar31._0_8_;
                      *(longlong *)(*pauVar15 + 8) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar29,pauVar23[2],2,0x20);
                      auVar32 = FloatVectorMult(auVar29,pauVar23[3],2,0x20);
                      auVar30 = FloatVectorAdd(auVar30,auVar31,2);
                      auVar31 = FloatVectorAdd(pauVar15[3],auVar32,2);
                      *(longlong *)pauVar15[3] = auVar31._0_8_;
                      *(longlong *)(pauVar15[3] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[2] = auVar30._0_8_;
                      *(longlong *)(pauVar15[2] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[4],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[5],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[4],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[5],auVar31,2);
                      *(longlong *)pauVar15[5] = auVar31._0_8_;
                      *(longlong *)(pauVar15[5] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[4] = auVar30._0_8_;
                      *(longlong *)(pauVar15[4] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[6],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[7],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[6],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[7],auVar31,2);
                      *(longlong *)pauVar15[7] = auVar31._0_8_;
                      *(longlong *)(pauVar15[7] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[6] = auVar30._0_8_;
                      *(longlong *)(pauVar15[6] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[8],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[9],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[8],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[9],auVar31,2);
                      *(longlong *)pauVar15[9] = auVar31._0_8_;
                      *(longlong *)(pauVar15[9] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[8] = auVar30._0_8_;
                      *(longlong *)(pauVar15[8] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[10],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[0xb],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[10],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[0xb],auVar31,2);
                      *(longlong *)pauVar15[0xb] = auVar31._0_8_;
                      *(longlong *)(pauVar15[0xb] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[10] = auVar30._0_8_;
                      *(longlong *)(pauVar15[10] + 8) = auVar30._8_8_;
                      auVar30 = FloatVectorMult(auVar29,pauVar23[0xc],2,0x20);
                      auVar31 = FloatVectorMult(auVar29,pauVar23[0xd],2,0x20);
                      auVar30 = FloatVectorAdd(pauVar15[0xc],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[0xd],auVar31,2);
                      *(longlong *)pauVar15[0xd] = auVar31._0_8_;
                      *(longlong *)(pauVar15[0xd] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[0xc] = auVar30._0_8_;
                      *(longlong *)(pauVar15[0xc] + 8) = auVar30._8_8_;
                      pauVar4 = pauVar23 + 0xe;
                      pauVar5 = pauVar23 + 0xf;
                      pauVar23 = pauVar23 + 0x10;
                      auVar30 = FloatVectorMult(auVar29,*pauVar4,2,0x20);
                      auVar31 = FloatVectorMult(auVar29,*pauVar5,2,0x20);
                      pauVar5 = pauVar15 + 0x10;
                      auVar30 = FloatVectorAdd(pauVar15[0xe],auVar30,2);
                      auVar31 = FloatVectorAdd(pauVar15[0xf],auVar31,2);
                      *(longlong *)pauVar15[0xf] = auVar31._0_8_;
                      *(longlong *)(pauVar15[0xf] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar15[0xe] = auVar30._0_8_;
                      *(longlong *)(pauVar15[0xe] + 8) = auVar30._8_8_;
                      pauVar15 = pauVar5;
                      pauVar4 = pauVar11;
                    } while (pauVar5 != pauVar11);
                  }
                }
                else {
                  uVar20 = uVar20 * 4 & 0xffffff03;
                  if (uVar20 != 0) {
                    auVar30._8_8_ = CONCAT44(fVar27,fVar27);
                    auVar30._0_8_ = CONCAT44(fVar27,fVar27);
                    pauVar5 = pauVar15;
                    do {
                      auVar29 = FloatVectorMult(auVar30,*pauVar23,2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar23[1],2,0x20);
                      auVar31 = FloatVectorAdd(*pauVar5,auVar29,2);
                      auVar32 = FloatVectorAdd(pauVar5[1],auVar32,2);
                      auVar29 = pauVar5[2];
                      *(longlong *)pauVar5[1] = auVar32._0_8_;
                      *(longlong *)(pauVar5[1] + 8) = auVar32._8_8_;
                      *(longlong *)*pauVar5 = auVar31._0_8_;
                      *(longlong *)(*pauVar5 + 8) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar23[2],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar23[3],2,0x20);
                      auVar29 = FloatVectorAdd(auVar29,auVar31,2);
                      auVar31 = FloatVectorAdd(pauVar5[3],auVar32,2);
                      *(longlong *)pauVar5[3] = auVar31._0_8_;
                      *(longlong *)(pauVar5[3] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[2] = auVar29._0_8_;
                      *(longlong *)(pauVar5[2] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[4],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[5],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[4],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[5],auVar31,2);
                      *(longlong *)pauVar5[5] = auVar31._0_8_;
                      *(longlong *)(pauVar5[5] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[4] = auVar29._0_8_;
                      *(longlong *)(pauVar5[4] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[6],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[7],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[6],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[7],auVar31,2);
                      *(longlong *)pauVar5[7] = auVar31._0_8_;
                      *(longlong *)(pauVar5[7] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[6] = auVar29._0_8_;
                      *(longlong *)(pauVar5[6] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[8],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[9],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[8],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[9],auVar31,2);
                      *(longlong *)pauVar5[9] = auVar31._0_8_;
                      *(longlong *)(pauVar5[9] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[8] = auVar29._0_8_;
                      *(longlong *)(pauVar5[8] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[10],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[0xb],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[10],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[0xb],auVar31,2);
                      *(longlong *)pauVar5[0xb] = auVar31._0_8_;
                      *(longlong *)(pauVar5[0xb] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[10] = auVar29._0_8_;
                      *(longlong *)(pauVar5[10] + 8) = auVar29._8_8_;
                      auVar29 = FloatVectorMult(auVar30,pauVar23[0xc],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar23[0xd],2,0x20);
                      auVar29 = FloatVectorAdd(pauVar5[0xc],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[0xd],auVar31,2);
                      *(longlong *)pauVar5[0xd] = auVar31._0_8_;
                      *(longlong *)(pauVar5[0xd] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[0xc] = auVar29._0_8_;
                      *(longlong *)(pauVar5[0xc] + 8) = auVar29._8_8_;
                      pauVar4 = pauVar23 + 0xe;
                      pauVar6 = pauVar23 + 0xf;
                      pauVar23 = pauVar23 + 0x10;
                      auVar29 = FloatVectorMult(auVar30,*pauVar4,2,0x20);
                      auVar31 = FloatVectorMult(auVar30,*pauVar6,2,0x20);
                      pauVar6 = pauVar5 + 0x10;
                      auVar29 = FloatVectorAdd(pauVar5[0xe],auVar29,2);
                      auVar31 = FloatVectorAdd(pauVar5[0xf],auVar31,2);
                      *(longlong *)pauVar5[0xf] = auVar31._0_8_;
                      *(longlong *)(pauVar5[0xf] + 8) = auVar31._8_8_;
                      *(longlong *)pauVar5[0xe] = auVar29._0_8_;
                      *(longlong *)(pauVar5[0xe] + 8) = auVar29._8_8_;
                      pauVar5 = pauVar6;
                      pauVar4 = (undefined1 (*) [16])(*pauVar15 + uVar20);
                    } while (pauVar6 != (undefined1 (*) [16])(*pauVar15 + uVar20));
                  }
                }
              }
              for (; pauVar4 != pauVar25; pauVar4 = (undefined1 (*) [16])(*pauVar4 + 4)) {
                puVar9 = *pauVar23;
                pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4);
                *(float *)*pauVar4 = *(float *)*pauVar4 + fVar27 * *(float *)puVar9;
              }
            }
            *pfVar3 = fVar26;
          }
          uVar17 = uVar17 + 1;
          iVar22 = iVar22 + -4;
          iVar21 = iVar21 + 4;
          iVar24 = iVar24 + param_1 * -4 + -4;
          iVar16 = iVar16 + 4;
          pfVar14 = pfVar14 + -1;
        } while (uVar17 != param_2);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_1);
  }
  return;
}


// ==== 003ac4d4  FUN_003ac4d4  size=702

void FUN_003ac4d4(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7,float *param_8,float *param_9,undefined4 param_10)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  float fStack_5c;
  float fStack_58;
  int local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_50 = 0.0;
  local_54 = -1;
  fStack_5c = 3.4028235e+38;
  local_60 = 0;
  fStack_6c = param_5;
  local_68 = param_6;
  local_80 = param_1;
  fStack_7c = param_2;
  fStack_78 = param_3;
  local_70 = param_4;
  uStack_64 = uStack_74;
  local_48 = fStack_58;
  uStack_44 = uStack_74;
  fStack_3c = fStack_4c;
  fStack_38 = fStack_58;
  uStack_34 = uStack_74;
  FUN_003dc058(param_10);
  if (local_54 == -1) {
    return;
  }
  iVar2 = FUN_003dc074(param_10,&local_80);
  if (*(int *)(iVar2 + 0x48) == 0x70) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cff90 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cff90), iVar4 != 0)
       ) {
      DAT_006cff80 = 0;
      DAT_006cff84 = 0;
      DAT_006cff88 = 0;
      DAT_006cff60 = 0;
      DAT_006cff64 = 0;
      DAT_006cff68 = 0;
      __wrap___cxa_guard_release(&DAT_006cff90);
    }
    pfVar3 = *(float **)(iVar2 + 0x44);
    if (pfVar3 == (float *)0x0) {
      pfVar3 = (float *)&DAT_006cff20;
    }
    *param_9 = *pfVar3;
    param_9[1] = pfVar3[1];
    param_9[2] = pfVar3[2];
    param_9[3] = pfVar3[3];
    goto LAB_003ac6a8;
  }
  FUN_003a84d0(&local_8c,4,0x42200000,0x466a6000);
  local_90 = 1.0;
  FUN_003dc520(iVar2,0,*local_8c,&local_90);
  fVar5 = 1.0 - local_90;
  if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) {
LAB_003ac690:
    bVar1 = true;
  }
  else {
    *param_9 = fVar5;
    local_90 = 1.0;
    FUN_003dc520(iVar2,0,local_8c[2],&local_90);
    fVar5 = 1.0 - local_90;
    if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) goto LAB_003ac690;
    param_9[1] = fVar5;
    local_90 = 1.0;
    FUN_003dc520(iVar2,0,local_8c[4],&local_90);
    fVar5 = 1.0 - local_90;
    if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) goto LAB_003ac690;
    param_9[2] = fVar5;
    local_90 = 1.0;
    FUN_003dc520(iVar2,0,local_8c[6],&local_90);
    fVar5 = 1.0 - local_90;
    if (((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) || (1.0 < fVar5)) goto LAB_003ac690;
    bVar1 = false;
    param_9[3] = fVar5;
  }
  local_88 = 0;
  if (local_8c != (undefined4 *)0x0) {
    (*SUB_006869a4)();
  }
  if (bVar1) {
    return;
  }
LAB_003ac6a8:
  fVar6 = 1.0;
  fVar5 = SQRT(local_50 * local_50 + fStack_4c * fStack_4c + local_48 * local_48);
  if (0.0 < local_50 * param_4 + fStack_4c * param_5 + local_48 * param_6) {
    fVar6 = -1.0;
  }
  *param_7 = fStack_5c * param_4 + param_1;
  param_7[1] = fStack_5c * param_5 + param_2;
  param_7[2] = fStack_5c * param_6 + param_3;
  *param_8 = (local_50 * fVar6) / fVar5;
  param_8[1] = (fStack_4c * fVar6) / fVar5;
  param_8[2] = (local_48 * fVar6) / fVar5;
  return;
}


// ==== 003ac7a4  FUN_003ac7a4  size=146

void FUN_003ac7a4(uint *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_2 <= param_1[2]) {
    return;
  }
  puVar1 = (undefined8 *)(*DAT_006869a0)(param_2 << 3);
  if (param_1[2] == 0) goto LAB_003ac804;
  puVar2 = (undefined8 *)*param_1;
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    puVar3 = puVar2 + uVar4;
    uVar6 = uVar4 * 8 - 8;
    puVar5 = puVar1;
    if ((uVar6 == 0) || ((puVar1 < puVar3 && (puVar2 < puVar1 + uVar4)))) {
LAB_003ac7e8:
      do {
        uVar8 = *(undefined4 *)((int)puVar2 + 4);
        puVar7 = puVar2 + 1;
        *(undefined4 *)puVar5 = *(undefined4 *)puVar2;
        *(undefined4 *)((int)puVar5 + 4) = uVar8;
        puVar5 = puVar5 + 1;
        puVar2 = puVar7;
      } while (puVar3 != puVar7);
    }
    else {
      uVar6 = (uVar6 >> 3) + 1;
      uVar9 = uVar6 & 0xfffffffe;
      puVar7 = puVar2 + uVar9;
      uVar4 = uVar9;
      do {
        uVar10 = *puVar2;
        uVar11 = puVar2[1];
        puVar2 = puVar2 + 2;
        uVar4 = uVar4 - 2;
        *puVar5 = uVar10;
        puVar5[1] = uVar11;
        puVar5 = puVar5 + 2;
      } while (uVar4 != 0);
      puVar5 = puVar1 + uVar9;
      puVar2 = puVar7;
      if (uVar6 != uVar9) goto LAB_003ac7e8;
    }
    puVar2 = (undefined8 *)*param_1;
  }
  (*SUB_006869a4)(puVar2);
LAB_003ac804:
  param_1[2] = param_2;
  *param_1 = (uint)puVar1;
  return;
}


// ==== 003ac840  FUN_003ac840  size=374

void FUN_003ac840(int param_1,int param_2,int param_3,float *param_4,float *param_5,int param_6)

{
  int iVar1;
  int extraout_r1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *__src;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int iStack_40;
  float *pfStack_3c;
  int iStack_38;
  
  __src = (float *)auStack_48;
  iStack_38 = (int)__stack_chk_guard;
  piVar2 = (int *)&__stack_chk_guard;
  iStack_40 = param_3;
  if (param_6 != 0) {
    piStack_44 = (int *)&__stack_chk_guard;
    uVar5 = *(undefined4 *)(param_1 + 8);
    iVar7 = *(int *)(param_1 + 0xc);
    pfStack_3c = param_4;
    memcpy(*(void **)(param_1 + 0x18),param_4,*(int *)(param_1 + 4) << 2);
    if (0 < param_6) {
      FUN_00579ee0(iStack_40 + iVar7,uVar5);
      iVar7 = extraout_r1;
      iVar10 = param_6;
      do {
        iVar8 = *(int *)(param_1 + 4);
        iVar9 = *(int *)(param_1 + 8) - iVar7;
        if (iVar10 < iVar9) {
          iVar9 = iVar10;
        }
        __src = (float *)((int)__src - (iVar8 * 4 + 7U & 0xfffffff8));
        if (iVar8 < 1) {
          iVar7 = *(int *)(param_1 + 0x14) + iVar8 * iVar7 * 4;
LAB_003ac8aa:
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          __src[-2] = (float)__src;
          FUN_005398d4(param_2,iVar7,iVar9,uVar5);
        }
        else {
          fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
          iVar1 = iVar8;
          pfVar3 = pfStack_3c;
          pfVar4 = param_5;
          pfVar6 = __src;
          do {
            fVar13 = *pfVar4;
            pfVar4 = pfVar4 + 1;
            fVar14 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            iVar1 = iVar1 + -1;
            *pfVar6 = (1.0 - fVar11 / fVar12) * fVar14 + (fVar11 / fVar12) * fVar13;
            pfVar6 = pfVar6 + 1;
          } while (iVar1 != 0);
          iVar7 = *(int *)(param_1 + 0x14) + iVar8 * iVar7 * 4;
          if (iVar8 != 1) goto LAB_003ac8aa;
          fVar12 = **(float **)(param_1 + 0x18);
          __src[-2] = (*__src - fVar12) / fVar11;
          FUN_00538d60(param_2,iVar7,iVar9,fVar12);
        }
        memcpy(*(void **)(param_1 + 0x18),__src,*(int *)(param_1 + 4) << 2);
        iVar10 = iVar10 - iVar9;
        param_2 = param_2 + iVar9 * 4;
        iVar7 = 0;
      } while (0 < iVar10);
    }
    iVar7 = iStack_40 + param_6;
    if (iStack_40 + param_6 < *(int *)(param_1 + 0x10)) {
      iVar7 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar7;
    piVar2 = piStack_44;
  }
  if (*piVar2 != iStack_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ac9bc  FUN_003ac9bc  size=190

void FUN_003ac9bc(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_5 != 0) {
    if (0 < param_5) {
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0x14);
      FUN_00579ee0(*(int *)(param_1 + 0xc) + param_3,iVar1);
      iVar1 = iVar1 - extraout_r1;
      if (param_5 < iVar1) {
        iVar1 = param_5;
      }
      iVar3 = iVar3 + iVar2 * extraout_r1 * 4;
      if (iVar2 == 1) {
        FUN_00538bfc(param_2,iVar3,iVar1,*param_4);
      }
      else {
        FUN_00539ac6(param_2,iVar3,iVar1,param_4);
      }
      iVar3 = param_5 - iVar1;
      if (0 < iVar3) {
        param_2 = param_2 + iVar1 * 4;
        do {
          while( true ) {
            iVar1 = *(int *)(param_1 + 8);
            if (iVar3 < *(int *)(param_1 + 8)) {
              iVar1 = iVar3;
            }
            if (*(int *)(param_1 + 4) != 1) break;
            FUN_00538bfc(param_2,*(undefined4 *)(param_1 + 0x14),iVar1,*param_4);
            iVar3 = iVar3 - iVar1;
            param_2 = param_2 + iVar1 * 4;
            if (iVar3 < 1) goto LAB_003aca66;
          }
          FUN_00539ac6(param_2,*(undefined4 *)(param_1 + 0x14),iVar1,param_4);
          iVar3 = iVar3 - iVar1;
          param_2 = param_2 + iVar1 * 4;
        } while (0 < iVar3);
      }
    }
LAB_003aca66:
    iVar1 = param_5 + param_3;
    if (param_5 + param_3 < *(int *)(param_1 + 0x10)) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return;
}


// ==== 003adb20  FUN_003adb20  size=1500

void FUN_003adb20(float param_1,float param_2,float param_3,undefined4 *param_4)

{
  float fVar1;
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
  float fVar18;
  
  *param_4 = 0x3e906ebb;
  fVar8 = param_1 * param_1 - param_2 * param_2;
  fVar10 = param_1 * param_2 + param_1 * param_2;
  fVar13 = fVar10 * param_1 + fVar8 * param_2;
  fVar3 = fVar8 * param_1 - fVar10 * param_2;
  fVar9 = fVar3 * param_1 - fVar13 * param_2;
  fVar1 = fVar13 * param_1 + fVar3 * param_2;
  fVar7 = param_3 * param_3;
  fVar4 = fVar1 * param_1 + fVar9 * param_2;
  fVar2 = fVar9 * param_1 - fVar1 * param_2;
  param_4[7] = param_3 * -1.0925485 * param_1;
  param_4[5] = param_3 * -1.0925485 * param_2;
  fVar5 = fVar2 * param_1 - fVar4 * param_2;
  fVar15 = (fVar7 * -4.683326 + 2.0071397) * param_3;
  fVar6 = fVar4 * param_1 + fVar2 * param_2;
  param_4[2] = param_3 * 0.48860252;
  fVar14 = fVar6 * param_1 + fVar5 * param_2;
  param_4[1] = param_2 * -0.48860252;
  param_4[3] = param_1 * -0.48860252;
  fVar16 = fVar5 * param_1 - fVar6 * param_2;
  fVar11 = fVar7 * -2.285229 + 0.4570458;
  param_4[0xd] = fVar11 * param_1;
  fVar12 = param_3 * 2.0310097 * fVar15 + fVar11 * -0.9910312;
  param_4[0xb] = fVar11 * param_2;
  param_4[0x15] = fVar15 * param_1;
  param_4[0x40] = (fVar14 * param_1 + fVar16 * param_2) * 0.72892666;
  fVar17 = param_3 * 2.021315 * fVar12 + fVar15 * -0.9952267;
  param_4[0x13] = fVar15 * param_2;
  param_4[0x1f] = fVar12 * param_1;
  param_4[0x1d] = fVar12 * param_2;
  param_4[0x2b] = fVar17 * param_1;
  param_4[0x50] = (fVar16 * param_1 - fVar14 * param_2) * 0.72892666;
  fVar15 = (fVar7 * 1.8658817 + -1.119529) * param_3;
  fVar11 = fVar7 * 0.9461747 + -0.31539157;
  param_4[0xc] = fVar15;
  param_4[6] = fVar11;
  fVar11 = param_3 * 1.9843135 * fVar15 + fVar11 * -1.0062306;
  param_4[0x14] = fVar11;
  fVar15 = param_3 * 1.9899749 * fVar11 + fVar15 * -1.002853;
  param_4[0x1e] = fVar15;
  fVar18 = param_3 * 1.9930434 * fVar15 + fVar11 * -1.001542;
  param_4[0x2a] = fVar18;
  fVar11 = param_3 * 1.9948914 * fVar18 + fVar15 * -1.0009272;
  param_4[0x38] = fVar11;
  param_4[0x48] = param_3 * 1.9960899 * fVar11 + fVar18 * -1.0006008;
  fVar12 = param_3 * 2.0155644 * fVar17 + fVar12 * -0.9971551;
  param_4[0x39] = fVar12 * param_1;
  param_4[0x29] = fVar17 * param_2;
  param_4[0x41] = param_3 * -2.9157066 * fVar14;
  param_4[0x4f] = param_3 * -2.9157066 * fVar16;
  param_4[0x31] = fVar14 * -0.70716274;
  param_4[0x3f] = fVar16 * -0.70716274;
  fVar11 = param_3 * 2.0118694 * fVar12 + fVar17 * -0.9981668;
  param_4[0x47] = fVar11 * param_2;
  param_4[0x37] = fVar12 * param_2;
  param_4[0x49] = fVar11 * param_1;
  param_4[10] = param_3 * 1.4453057 * fVar10;
  param_4[0xe] = param_3 * 1.4453057 * fVar8;
  param_4[8] = fVar8 * 0.54627424;
  param_4[4] = fVar10 * 0.54627424;
  fVar12 = fVar7 * 3.3116114 + -0.47308734;
  param_4[0x16] = fVar8 * fVar12;
  fVar11 = (fVar7 * 7.190305 + -2.3967683) * param_3;
  fVar14 = param_3 * 2.113942 * fVar11 + fVar12 * -0.9736101;
  param_4[0x12] = fVar10 * fVar12;
  param_4[0x20] = fVar8 * fVar11;
  fVar12 = param_3 * 2.081666 * fVar14 + fVar11 * -0.9847319;
  param_4[0x1c] = fVar10 * fVar11;
  param_4[0x2c] = fVar8 * fVar14;
  param_4[0x28] = fVar10 * fVar14;
  param_4[0x3a] = fVar8 * fVar12;
  fVar14 = param_3 * 2.0615528 * fVar12 + fVar14 * -0.9903379;
  fVar11 = fVar7 * 7.9849916 + -0.5323328;
  param_4[0x46] = fVar10 * fVar14;
  param_4[0x36] = fVar10 * fVar12;
  param_4[0x4a] = fVar8 * fVar14;
  param_4[9] = fVar13 * -0.5900436;
  param_4[0xf] = fVar3 * -0.5900436;
  param_4[0x42] = fVar11 * fVar6;
  param_4[0x4e] = fVar11 * fVar5;
  param_4[0x11] = param_3 * -1.7701308 * fVar13;
  param_4[0x17] = param_3 * -1.7701308 * fVar3;
  fVar10 = fVar7 * -4.403145 + 0.4892383;
  param_4[0x21] = fVar10 * fVar3;
  param_4[0x1b] = fVar10 * fVar13;
  fVar8 = (fVar7 * -10.133258 + 2.7636158) * param_3;
  param_4[0x2d] = fVar3 * fVar8;
  fVar10 = param_3 * 2.20794 * fVar8 + fVar10 * -0.9594032;
  param_4[0x27] = fVar13 * fVar8;
  param_4[0x3b] = fVar3 * fVar10;
  fVar8 = param_3 * 2.1532216 * fVar10 + fVar8 * -0.9752174;
  param_4[0x35] = fVar13 * fVar10;
  param_4[0x45] = fVar13 * fVar8;
  param_4[0x4b] = fVar3 * fVar8;
  param_4[0x32] = param_3 * 2.6459606 * fVar6;
  param_4[0x3e] = param_3 * 2.6459606 * fVar5;
  param_4[0x24] = fVar6 * 0.6831841;
  param_4[0x30] = fVar5 * 0.6831841;
  param_4[0x10] = fVar1 * 0.6258357;
  param_4[0x18] = fVar9 * 0.6258357;
  param_4[0x1a] = param_3 * 2.0756624 * fVar1;
  param_4[0x22] = param_3 * 2.0756624 * fVar9;
  fVar3 = fVar7 * 5.550214 + -0.5045649;
  param_4[0x2e] = fVar3 * fVar9;
  fVar6 = (fVar7 * 13.491805 + -3.1134934) * param_3;
  param_4[0x26] = fVar3 * fVar1;
  param_4[0x3c] = fVar6 * fVar9;
  fVar5 = param_3 * 2.304886 * fVar6 + fVar3 * -0.9481764;
  param_4[0x34] = fVar6 * fVar1;
  fVar6 = (fVar7 * -17.249554 + 3.4499106) * param_3;
  fVar3 = fVar7 * -6.7459025 + 0.5189156;
  param_4[0x4c] = fVar9 * fVar5;
  param_4[0x44] = fVar1 * fVar5;
  param_4[0x43] = fVar6 * fVar4;
  param_4[0x4d] = fVar6 * fVar2;
  param_4[0x33] = fVar3 * fVar4;
  param_4[0x3d] = fVar3 * fVar2;
  param_4[0x25] = param_3 * -2.366619 * fVar4;
  param_4[0x2f] = param_3 * -2.366619 * fVar2;
  param_4[0x19] = fVar4 * -0.6563821;
  param_4[0x23] = fVar2 * -0.6563821;
  return;
}


// ==== 003ae220  FUN_003ae220  size=1076

float FUN_003ae220(int param_1,int param_2,undefined4 param_3,float param_4)

{
  byte bVar1;
  float fVar2;
  float extraout_r0;
  float extraout_r0_00;
  int iVar3;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_2 == 0) {
    fVar2 = 1.0;
    if (param_1 < 2) {
      fVar12 = 12.566371;
      fVar8 = 1.0;
    }
    else {
      fVar11 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = 1.0;
      fVar10 = 2.0;
      do {
        fVar12 = fVar10 + 1.0;
        fVar8 = fVar10 * fVar8;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar11) << 0x1e |
                   (uint)(fVar11 <= fVar12) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar10 = fVar12;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
      fVar12 = 1.0;
      fVar10 = 2.0;
      do {
        fVar9 = fVar10 + 1.0;
        fVar12 = fVar10 * fVar12;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar9 == fVar11) << 0x1e |
                   (uint)(fVar11 <= fVar9) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar10 = fVar9;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
      fVar12 = fVar12 * 12.566371;
    }
    fVar10 = (float)VectorSignedToFloat(param_1 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (fVar8 * fVar10) / fVar12;
    cosf(fVar12);
    if (param_1 != 0) {
      fVar2 = 0.0;
      if (param_1 == 1) {
        fVar2 = extraout_r0_01;
      }
      if (1 < param_1) {
        iVar6 = 3;
        iVar3 = 1;
        fVar10 = 1.0;
        fVar8 = extraout_r0_01;
        do {
          iVar4 = iVar3 + 1;
          fVar11 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar2 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar2 = (fVar8 * extraout_r0_01 * fVar11 - fVar10 * fVar9) / fVar2;
          iVar6 = iVar6 + 2;
          iVar3 = iVar4;
          fVar10 = fVar8;
          fVar8 = fVar2;
        } while (param_1 != iVar4);
      }
    }
    return SQRT(fVar12) * fVar2;
  }
  if (param_2 < 1) {
    iVar6 = param_2 + param_1;
    if (iVar6 < 2) {
      fVar10 = 1.0;
    }
    else {
      fVar8 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = 1.0;
      fVar2 = 2.0;
      do {
        fVar11 = fVar2 + 1.0;
        fVar10 = fVar2 * fVar10;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 == fVar8) << 0x1e |
                   (uint)(fVar8 <= fVar11) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar2 = fVar11;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
    }
    if (param_1 - param_2 < 2) {
      fVar11 = 12.566371;
    }
    else {
      fVar8 = (float)VectorSignedToFloat(param_1 - param_2,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = 1.0;
      fVar2 = 2.0;
      do {
        fVar12 = fVar2 + 1.0;
        fVar11 = fVar2 * fVar11;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar8) << 0x1e |
                   (uint)(fVar8 <= fVar12) << 0x1d;
        bVar1 = (byte)(in_fpscr >> 0x18);
        fVar2 = fVar12;
      } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
      fVar11 = fVar11 * 12.566371;
    }
    fVar2 = (float)VectorSignedToFloat(param_1 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = SQRT((fVar10 * fVar2) / fVar11);
    VectorSignedToFloat(-param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = sinf(fVar2);
    cosf(fVar10);
    if (param_2 < 0) {
      fVar8 = 1.0;
      fVar10 = 1.0;
      iVar3 = param_2;
      do {
        fVar11 = fVar8 * SQRT((1.0 - extraout_r0_03) * (extraout_r0_03 + 1.0));
        bVar7 = iVar3 != -1;
        iVar3 = iVar3 + 1;
        fVar8 = fVar8 + 2.0;
        fVar10 = fVar10 * -fVar11;
      } while (bVar7);
    }
    else {
      fVar10 = 1.0;
    }
    fVar8 = extraout_r0_02 * fVar2 * 1.4142135;
    fVar2 = fVar10;
    if (-param_2 != param_1) {
      fVar2 = (float)VectorSignedToFloat(param_2 * -2 + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar2 = extraout_r0_03 * fVar2 * fVar10;
      if (1 - param_2 != param_1) {
        if (param_1 < 2 - param_2) {
          return fVar8 * 0.0;
        }
        iVar4 = 1;
        iVar3 = param_2 * -2 + 3;
        do {
          iVar5 = param_2 * -2 + iVar4;
          iVar4 = iVar4 + 1;
          fVar11 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (fVar2 * extraout_r0_03 * fVar11 - fVar10 * fVar9) / fVar12;
          iVar3 = iVar3 + 2;
          fVar10 = fVar2;
          fVar2 = fVar12;
        } while (iVar6 != iVar4);
      }
    }
    return fVar8 * fVar2;
  }
  iVar6 = param_1 - param_2;
  if (iVar6 < 2) {
    fVar8 = 1.0;
  }
  else {
    fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = 1.0;
    fVar2 = 2.0;
    do {
      fVar11 = fVar2 + 1.0;
      fVar8 = fVar2 * fVar8;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 == fVar10) << 0x1e |
                 (uint)(fVar10 <= fVar11) << 0x1d;
      bVar1 = (byte)(in_fpscr >> 0x18);
      fVar2 = fVar11;
    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
  }
  if (param_2 + param_1 < 2) {
    fVar11 = 12.566371;
  }
  else {
    fVar10 = (float)VectorSignedToFloat(param_2 + param_1,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = 1.0;
    fVar2 = 2.0;
    do {
      fVar12 = fVar2 + 1.0;
      fVar11 = fVar2 * fVar11;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar12 == fVar10) << 0x1e |
                 (uint)(fVar10 <= fVar12) << 0x1d;
      bVar1 = (byte)(in_fpscr >> 0x18);
      fVar2 = fVar12;
    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
    fVar11 = fVar11 * 12.566371;
  }
  fVar10 = 1.0;
  fVar2 = (float)(param_1 * 2 + 1);
  fVar12 = (float)VectorSignedToFloat(fVar2,(byte)(in_fpscr >> 0x16) & 3);
  cosf(fVar2);
  fVar2 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  cosf(fVar2 * param_4);
  fVar2 = 1.0;
  iVar3 = param_2;
  do {
    fVar9 = fVar10 * SQRT((1.0 - extraout_r0) * (extraout_r0 + 1.0));
    iVar3 = iVar3 + -1;
    fVar10 = fVar10 + 2.0;
    fVar2 = fVar2 * -fVar9;
  } while (iVar3 != 0);
  fVar10 = extraout_r0_00 * SQRT((fVar8 * fVar12) / fVar11) * 1.4142135;
  if (param_1 != param_2) {
    fVar8 = (float)VectorSignedToFloat(param_2 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = extraout_r0 * fVar8 * fVar2;
    if (param_2 + 1 != param_1) {
      if (param_1 < param_2 + 2) {
        return fVar10 * 0.0;
      }
      iVar4 = 1;
      iVar3 = param_2 * 2 + 3;
      fVar11 = fVar8;
      do {
        iVar5 = param_2 * 2 + iVar4;
        iVar4 = iVar4 + 1;
        fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (fVar11 * extraout_r0 * fVar12 - fVar2 * fVar9) / fVar8;
        iVar3 = iVar3 + 2;
        fVar2 = fVar11;
        fVar11 = fVar8;
      } while (iVar6 != iVar4);
    }
    return fVar10 * fVar8;
  }
  return fVar10 * fVar2;
}


// ==== 003ae668  FUN_003ae668  size=332

int * FUN_003ae668(int *param_1)

{
  if (param_1[0x50] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x50] + -4));
  }
  if (param_1[0x4d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x4d] + -4));
  }
  if (param_1[0x48] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x48] + -4));
  }
  if (param_1[0x45] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x45] + -4));
  }
  if (param_1[0x40] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x40] + -4));
  }
  if (param_1[0x3d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x3d] + -4));
  }
  if (param_1[0x38] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x38] + -4));
  }
  if (param_1[0x35] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x35] + -4));
  }
  if (param_1[0x30] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x30] + -4));
  }
  if (param_1[0x2d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x2d] + -4));
  }
  if (param_1[0x28] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x28] + -4));
  }
  if (param_1[0x25] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x25] + -4));
  }
  if (param_1[0x20] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x20] + -4));
  }
  if (param_1[0x1d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x1d] + -4));
  }
  if (param_1[0x18] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x18] + -4));
  }
  if (param_1[0x15] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x15] + -4));
  }
  if (param_1[0x10] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x10] + -4));
  }
  if (param_1[0xd] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0xd] + -4));
  }
  if (param_1[8] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[8] + -4));
  }
  if (param_1[5] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[5] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 003ae7b8  FUN_003ae7b8  size=1296

void FUN_003ae7b8(int param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],int param_4)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pauVar5 = *(undefined1 (**) [16])(param_1 + 8);
  iVar7 = 0;
  pauVar1 = *(undefined1 (**) [16])(param_1 + 0x14);
  auVar9 = *param_3;
  auVar10 = FloatVectorMult(*pauVar5,auVar9,2,0x20);
  auVar12 = param_3[1];
  auVar14 = FloatVectorMult(pauVar5[1],auVar12,2,0x20);
  auVar13 = param_3[2];
  auVar8 = FloatVectorMult(pauVar5[2],auVar13,2,0x20);
  auVar11 = FloatVectorAdd(auVar10,auVar14,2);
  auVar10 = param_3[3];
  auVar14 = FloatVectorMult(pauVar5[3],auVar10,2,0x20);
  auVar8 = FloatVectorAdd(auVar11,auVar8,2);
  auVar14 = FloatVectorAdd(auVar8,auVar14,2);
  auVar8 = *param_2;
  auVar14 = FloatVectorMult(auVar14,auVar8,2,0x20);
  auVar11 = FloatVectorMult(auVar14,pauVar5[3],2,0x20);
  auVar16 = FloatVectorMult(auVar14,pauVar5[2],2,0x20);
  auVar15 = FloatVectorMult(auVar14,*pauVar5,2,0x20);
  auVar14 = FloatVectorMult(auVar14,pauVar5[1],2,0x20);
  local_180 = auVar11._0_8_;
  uStack_178 = auVar11._8_8_;
  local_190 = auVar16._0_8_;
  uStack_188 = auVar16._8_8_;
  local_1b0 = auVar15._0_8_;
  uStack_1a8 = auVar15._8_8_;
  local_1a0 = auVar14._0_8_;
  uStack_198 = auVar14._8_8_;
  auVar11 = FloatVectorMult(pauVar5[5],auVar12,2,0x20);
  auVar14 = FloatVectorMult(pauVar5[4],auVar9,2,0x20);
  auVar11 = FloatVectorAdd(auVar14,auVar11,2);
  auVar14 = FloatVectorMult(pauVar5[6],auVar13,2,0x20);
  auVar11 = FloatVectorAdd(auVar11,auVar14,2);
  auVar14 = FloatVectorMult(pauVar5[7],auVar10,2,0x20);
  auVar14 = FloatVectorAdd(auVar11,auVar14,2);
  auVar16 = FloatVectorMult(auVar14,auVar8,2,0x20);
  auVar14 = FloatVectorMult(auVar16,pauVar5[7],2,0x20);
  auVar11 = FloatVectorMult(auVar16,pauVar5[6],2,0x20);
  auVar15 = FloatVectorMult(auVar16,pauVar5[5],2,0x20);
  auVar16 = FloatVectorMult(auVar16,pauVar5[4],2,0x20);
  local_140 = auVar14._0_8_;
  uStack_138 = auVar14._8_8_;
  local_150 = auVar11._0_8_;
  uStack_148 = auVar11._8_8_;
  local_160 = auVar15._0_8_;
  uStack_158 = auVar15._8_8_;
  local_170 = auVar16._0_8_;
  uStack_168 = auVar16._8_8_;
  auVar12 = FloatVectorMult(pauVar5[9],auVar12,2,0x20);
  auVar14 = FloatVectorMult(pauVar5[8],auVar9,2,0x20);
  auVar13 = FloatVectorMult(pauVar5[10],auVar13,2,0x20);
  auVar12 = FloatVectorAdd(auVar14,auVar12,2);
  auVar10 = FloatVectorMult(pauVar5[0xb],auVar10,2,0x20);
  auVar12 = FloatVectorAdd(auVar12,auVar13,2);
  auVar12 = FloatVectorAdd(auVar12,auVar10,2);
  auVar12 = FloatVectorMult(auVar12,auVar8,2,0x20);
  auVar13 = FloatVectorMult(auVar12,pauVar5[0xb],2,0x20);
  auVar10 = FloatVectorMult(auVar12,pauVar5[10],2,0x20);
  auVar14 = FloatVectorMult(auVar12,pauVar5[9],2,0x20);
  auVar12 = FloatVectorMult(auVar12,pauVar5[8],2,0x20);
  local_100 = auVar13._0_8_;
  uStack_f8 = auVar13._8_8_;
  local_110 = auVar10._0_8_;
  uStack_108 = auVar10._8_8_;
  local_120 = auVar14._0_8_;
  uStack_118 = auVar14._8_8_;
  local_130 = auVar12._0_8_;
  uStack_128 = auVar12._8_8_;
  auVar12 = param_3[1];
  auVar10 = FloatVectorMult(pauVar5[0xc],auVar9,2,0x20);
  auVar11 = FloatVectorMult(pauVar5[0xd],auVar12,2,0x20);
  auVar13 = param_3[2];
  auVar14 = FloatVectorMult(pauVar5[0xe],auVar13,2,0x20);
  auVar11 = FloatVectorAdd(auVar10,auVar11,2);
  auVar10 = param_3[3];
  auVar11 = FloatVectorAdd(auVar11,auVar14,2);
  auVar14 = FloatVectorMult(pauVar5[0xf],auVar10,2,0x20);
  auVar14 = FloatVectorAdd(auVar11,auVar14,2);
  auVar16 = FloatVectorMult(auVar14,auVar8,2,0x20);
  auVar11 = FloatVectorMult(auVar16,pauVar5[0xc],2,0x20);
  auVar15 = FloatVectorMult(auVar16,pauVar5[0xd],2,0x20);
  auVar14 = FloatVectorMult(auVar16,pauVar5[0xe],2,0x20);
  auVar16 = FloatVectorMult(auVar16,pauVar5[0xf],2,0x20);
  local_f0 = auVar11._0_8_;
  uStack_e8 = auVar11._8_8_;
  local_e0 = auVar15._0_8_;
  uStack_d8 = auVar15._8_8_;
  local_d0 = auVar14._0_8_;
  uStack_c8 = auVar14._8_8_;
  local_c0 = auVar16._0_8_;
  uStack_b8 = auVar16._8_8_;
  auVar15 = FloatVectorMult(pauVar5[0x11],auVar12,2,0x20);
  auVar14 = FloatVectorMult(pauVar5[0x10],auVar9,2,0x20);
  auVar11 = FloatVectorMult(pauVar5[0x12],auVar13,2,0x20);
  auVar14 = FloatVectorAdd(auVar14,auVar15,2);
  auVar11 = FloatVectorAdd(auVar14,auVar11,2);
  auVar14 = FloatVectorMult(pauVar5[0x13],auVar10,2,0x20);
  auVar14 = FloatVectorAdd(auVar11,auVar14,2);
  auVar16 = FloatVectorMult(auVar14,auVar8,2,0x20);
  auVar14 = FloatVectorMult(auVar16,pauVar5[0x13],2,0x20);
  auVar11 = FloatVectorMult(auVar16,pauVar5[0x12],2,0x20);
  auVar15 = FloatVectorMult(auVar16,pauVar5[0x11],2,0x20);
  auVar16 = FloatVectorMult(auVar16,pauVar5[0x10],2,0x20);
  local_80 = auVar14._0_8_;
  uStack_78 = auVar14._8_8_;
  local_90 = auVar11._0_8_;
  uStack_88 = auVar11._8_8_;
  local_a0 = auVar15._0_8_;
  uStack_98 = auVar15._8_8_;
  local_b0 = auVar16._0_8_;
  uStack_a8 = auVar16._8_8_;
  auVar12 = FloatVectorMult(pauVar5[0x15],auVar12,2,0x20);
  auVar9 = FloatVectorMult(pauVar5[0x14],auVar9,2,0x20);
  auVar13 = FloatVectorMult(pauVar5[0x16],auVar13,2,0x20);
  auVar9 = FloatVectorAdd(auVar9,auVar12,2);
  auVar12 = FloatVectorMult(pauVar5[0x17],auVar10,2,0x20);
  auVar9 = FloatVectorAdd(auVar9,auVar13,2);
  auVar9 = FloatVectorAdd(auVar9,auVar12,2);
  auVar9 = FloatVectorMult(auVar9,auVar8,2,0x20);
  auVar12 = FloatVectorMult(auVar9,pauVar5[0x17],2,0x20);
  auVar13 = FloatVectorMult(auVar9,pauVar5[0x16],2,0x20);
  auVar10 = FloatVectorMult(auVar9,pauVar5[0x15],2,0x20);
  auVar9 = FloatVectorMult(auVar9,pauVar5[0x14],2,0x20);
  local_40 = auVar12._0_8_;
  uStack_38 = auVar12._8_8_;
  local_50 = auVar13._0_8_;
  uStack_48 = auVar13._8_8_;
  local_60 = auVar10._0_8_;
  uStack_58 = auVar10._8_8_;
  local_70 = auVar9._0_8_;
  uStack_68 = auVar9._8_8_;
  do {
    pauVar3 = (undefined1 (*) [16])((int)&local_170 + iVar7);
    auVar9 = *pauVar3;
    auVar10 = FloatVectorMult(auVar9,pauVar1[1],2,0x20);
    pauVar6 = (undefined1 (*) [16])((int)&local_f0 + iVar7);
    auVar12 = *(undefined1 (*) [16])((int)&local_1b0 + iVar7);
    pauVar4 = (undefined1 (*) [16])((int)&local_b0 + iVar7);
    auVar8 = FloatVectorMult(auVar12,*pauVar1,2,0x20);
    pauVar5 = (undefined1 (*) [16])((int)&local_130 + iVar7);
    auVar13 = *pauVar5;
    auVar14 = FloatVectorMult(auVar13,pauVar1[2],2,0x20);
    auVar8 = FloatVectorAdd(auVar8,auVar10,2);
    auVar10 = *pauVar6;
    auVar14 = FloatVectorAdd(auVar8,auVar14,2);
    auVar8 = *pauVar4;
    auVar11 = FloatVectorMult(auVar10,pauVar1[3],2,0x20);
    auVar16 = FloatVectorMult(auVar8,pauVar1[4],2,0x20);
    auVar15 = FloatVectorAdd(auVar14,auVar11,2);
    puVar2 = (undefined8 *)(param_4 + iVar7);
    auVar14 = *(undefined1 (*) [16])((int)&local_70 + iVar7);
    auVar11 = FloatVectorMult(auVar14,pauVar1[5],2,0x20);
    iVar7 = iVar7 + 0x10;
    auVar15 = FloatVectorAdd(auVar15,auVar16,2);
    auVar11 = FloatVectorAdd(auVar15,auVar11,2);
    *puVar2 = auVar11._0_8_;
    puVar2[1] = auVar11._8_8_;
    auVar15 = FloatVectorMult(auVar13,pauVar1[8],2,0x20);
    auVar16 = FloatVectorMult(auVar12,pauVar1[6],2,0x20);
    auVar11 = FloatVectorMult(auVar9,pauVar1[7],2,0x20);
    auVar16 = FloatVectorAdd(auVar16,auVar11,2);
    auVar11 = FloatVectorMult(auVar10,pauVar1[9],2,0x20);
    auVar15 = FloatVectorAdd(auVar16,auVar15,2);
    auVar16 = FloatVectorMult(auVar8,pauVar1[10],2,0x20);
    auVar15 = FloatVectorAdd(auVar15,auVar11,2);
    auVar11 = FloatVectorMult(auVar14,pauVar1[0xb],2,0x20);
    auVar15 = FloatVectorAdd(auVar15,auVar16,2);
    auVar11 = FloatVectorAdd(auVar15,auVar11,2);
    puVar2[8] = auVar11._0_8_;
    puVar2[9] = auVar11._8_8_;
    auVar11 = FloatVectorMult(auVar12,pauVar1[0xc],2,0x20);
    auVar10 = FloatVectorMult(auVar10,pauVar1[0xf],2,0x20);
    auVar9 = FloatVectorMult(auVar9,pauVar1[0xd],2,0x20);
    auVar13 = FloatVectorMult(auVar13,pauVar1[0xe],2,0x20);
    auVar9 = FloatVectorAdd(auVar11,auVar9,2);
    auVar9 = FloatVectorAdd(auVar9,auVar13,2);
    auVar13 = FloatVectorMult(auVar8,pauVar1[0x10],2,0x20);
    auVar9 = FloatVectorAdd(auVar9,auVar10,2);
    auVar10 = FloatVectorMult(auVar14,pauVar1[0x11],2,0x20);
    auVar13 = FloatVectorAdd(auVar9,auVar13,2);
    auVar9 = *pauVar3;
    auVar13 = FloatVectorAdd(auVar13,auVar10,2);
    puVar2[0x10] = auVar13._0_8_;
    puVar2[0x11] = auVar13._8_8_;
    auVar13 = FloatVectorMult(auVar9,pauVar1[0x13],2,0x20);
    auVar9 = FloatVectorMult(auVar12,pauVar1[0x12],2,0x20);
    auVar10 = FloatVectorMult(*pauVar5,pauVar1[0x14],2,0x20);
    auVar9 = FloatVectorAdd(auVar9,auVar13,2);
    auVar12 = FloatVectorMult(*pauVar6,pauVar1[0x15],2,0x20);
    auVar9 = FloatVectorAdd(auVar9,auVar10,2);
    auVar13 = FloatVectorMult(*pauVar4,pauVar1[0x16],2,0x20);
    auVar9 = FloatVectorAdd(auVar9,auVar12,2);
    auVar12 = FloatVectorMult(auVar14,pauVar1[0x17],2,0x20);
    auVar9 = FloatVectorAdd(auVar9,auVar13,2);
    auVar9 = FloatVectorAdd(auVar9,auVar12,2);
    puVar2[0x18] = auVar9._0_8_;
    puVar2[0x19] = auVar9._8_8_;
  } while (iVar7 != 0x40);
  return;
}


// ==== 003aecc8  FUN_003aecc8  size=62

void FUN_003aecc8(int param_1)

{
  if (*(char *)(param_1 + 2) != '\0') {
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_00560c84(*(int *)(param_1 + 0x28),0);
      FUN_005619bc(*(undefined4 *)(param_1 + 8),param_1 + 0x14,*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    FUN_0056005a(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_0019220e();
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xc4);
  }
  return;
}


// ==== 003aed06  FUN_003aed06  size=252

void FUN_003aed06(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  
  iVar4 = *(int *)(param_1 + 100);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = *(int *)(param_1 + 0x68);
  iVar7 = *(int *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = uVar9;
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0x80) = uVar3;
  iVar8 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = uVar9;
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = uVar9;
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  *(undefined4 *)(param_1 + 0xb0) = uVar3;
  iVar6 = *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = uVar9;
  *(undefined4 *)(param_1 + 0x6c) = uVar2;
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = uVar9;
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  *(undefined4 *)(param_1 + 0xc0) = uVar3;
  *(int *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = uVar9;
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  if (*(char *)(param_1 + 2) == '\0') {
    return;
  }
  if (iVar4 == 0) {
    if (iVar5 == 0) goto LAB_003aed88;
  }
  else {
    *(int *)(param_1 + 100) = iVar4;
    uVar9 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    FUN_003aee02(param_1,2,uVar9);
    if (*(int *)(param_1 + 0x68) == iVar5) goto LAB_003aed88;
  }
  *(int *)(param_1 + 0x68) = iVar5;
  uVar9 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  FUN_003aee02(param_1,3,uVar9);
LAB_003aed88:
  if (*(int *)(param_1 + 0x6c) == iVar7) {
    cVar1 = *(char *)(param_1 + 2);
  }
  else {
    *(int *)(param_1 + 0x6c) = iVar7;
    uVar9 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    FUN_003aee02(param_1,4,uVar9);
    cVar1 = *(char *)(param_1 + 2);
  }
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0x84) != iVar6) {
      *(int *)(param_1 + 0x84) = iVar6;
      uVar9 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      FUN_003aee02(param_1,0xb,uVar9);
      if (*(char *)(param_1 + 2) == '\0') {
        return;
      }
    }
    if (*(int *)(param_1 + 0x88) != iVar8) {
      *(int *)(param_1 + 0x88) = iVar8;
      uVar9 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      FUN_003aee02(param_1,0xc,uVar9);
      return;
    }
  }
  return;
}


// ==== 003aee02  FUN_003aee02  size=152

undefined4 FUN_003aee02(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  bool bVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 2) == '\0') {
    return 0;
  }
  bVar3 = *(char *)(param_1 + 0x2c) != '\0';
  iVar1 = 0;
  if (bVar3) {
    iVar1 = *(int *)(param_1 + 0x28);
  }
  if (bVar3 && iVar1 != 0) {
    __s = (char *)(param_1 + 0x2d);
    FUN_003af0d8(__s);
    sVar2 = strlen(__s);
    iVar1 = FUN_00560422(__s,sVar2 + 1,1);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      FUN_00560564(*(int *)(param_1 + 0x28),0,iVar1);
      FUN_0056127c(*(undefined4 *)(param_1 + 8));
      return 0;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc4);
    if ((uint)(*(int *)(param_1 + 200) - iVar1 >> 3) < *(uint *)(param_1 + 0xd0)) {
      local_18 = param_2;
      local_14 = param_3;
      FUN_003aee9a((int *)(param_1 + 0xc4),iVar1,&local_18);
      return 2000;
    }
  }
  return 2000;
}


// ==== 003aee9a  FUN_003aee9a  size=574

undefined8 * FUN_003aee9a(uint *param_1,undefined8 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  size_t __n;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 *local_38;
  undefined8 *local_34;
  undefined8 *local_30;
  undefined8 *local_2c;
  uint *local_28;
  
  uVar8 = *param_1;
  puVar16 = (undefined8 *)param_1[1];
  uVar15 = (int)param_2 - uVar8;
  if ((undefined8 *)param_1[2] <= puVar16) {
    uVar7 = ((int)((int)puVar16 - uVar8) >> 3) + 1;
    if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar11 = (int)param_1[2] - uVar8;
    local_28 = param_1 + 2;
    uVar8 = iVar11 >> 2;
    if (uVar7 <= uVar8) {
      uVar7 = uVar8;
    }
    if (0xffffffe < (uint)(iVar11 >> 3)) {
      uVar7 = 0x1fffffff;
    }
    if (uVar7 == 0) {
      local_38 = (undefined8 *)0x0;
    }
    else {
      if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_38 = (undefined8 *)__wrap__Znwj(uVar7 << 3);
    }
    local_34 = local_38 + ((int)uVar15 >> 3);
    local_2c = local_38 + uVar7;
    local_30 = local_34;
    FUN_003af560(&local_38,param_3);
    puVar16 = local_34;
    __n = (int)param_2 - (int)*param_1;
    local_34 = (undefined8 *)((int)local_34 - __n);
    if (0 < (int)__n) {
      memcpy(local_34,(void *)*param_1,__n);
    }
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 != param_2) {
      do {
        uVar6 = *(undefined4 *)param_2;
        uVar12 = *(undefined4 *)((int)param_2 + 4);
        param_2 = param_2 + 1;
        *(undefined4 *)local_30 = uVar6;
        *(undefined4 *)((int)local_30 + 4) = uVar12;
        local_30 = local_30 + 1;
      } while (puVar3 != param_2);
      param_2 = (undefined8 *)param_1[1];
    }
    local_38 = (undefined8 *)*param_1;
    uVar15 = param_1[2];
    *param_1 = (uint)local_34;
    param_1[1] = (uint)local_30;
    param_1[2] = (uint)local_2c;
    local_30 = param_2;
    if (param_2 != local_38) {
      local_30 = param_2 + ~((uint)((int)param_2 + (-8 - (int)local_38)) >> 3);
    }
    if (local_38 != (undefined8 *)0x0) {
      local_34 = local_38;
      local_2c = (undefined8 *)uVar15;
      __wrap__ZdlPv();
    }
    return puVar16;
  }
  if (param_2 == puVar16) {
    uVar6 = param_3[1];
    *(undefined4 *)param_2 = *param_3;
    *(undefined4 *)((int)param_2 + 4) = uVar6;
    param_1[1] = (uint)(param_2 + 1);
    return param_2;
  }
  puVar5 = puVar16 + -1;
  uVar7 = (int)puVar16 + (-8 - (int)param_2);
  puVar3 = puVar16;
  if (puVar5 < puVar16) {
    uVar13 = uVar15 | (int)uVar15 >> 0x1f;
    uVar14 = uVar8 - (int)param_2;
    uVar1 = 1;
    if ((int)uVar13 < 1) {
      uVar1 = uVar13;
    }
    uVar10 = uVar15;
    if ((int)uVar15 < (int)uVar14) {
      uVar10 = uVar14;
    }
    iVar11 = uVar1 * (uVar10 >> 3);
    uVar1 = ((uVar8 + iVar11 * 8) - (int)puVar16) + 8;
    if ((int)uVar1 < (int)uVar7) {
      uVar1 = uVar7;
    }
    uVar2 = uVar7 | (int)uVar7 >> 0x1f;
    uVar10 = 1;
    if ((int)uVar2 < 1) {
      uVar10 = uVar2;
    }
    uVar1 = (int)puVar16 + ~uVar8 + (uVar10 * (uVar1 >> 3) + iVar11) * -8;
    puVar4 = puVar16;
    if (uVar1 >> 3 != 0) {
      if (0 < (int)uVar13) {
        uVar13 = 1;
      }
      if ((int)uVar15 < (int)uVar14) {
        uVar15 = uVar14;
      }
      iVar11 = uVar13 * (uVar15 >> 3);
      uVar14 = ((uVar8 + iVar11 * 8) - (int)puVar16) + 8;
      if ((int)uVar14 < (int)uVar7) {
        uVar14 = uVar7;
      }
      if (0 < (int)uVar2) {
        uVar2 = 1;
      }
      puVar3 = (undefined8 *)((int)puVar16 + ~uVar8 + (uVar2 * (uVar14 >> 3) + iVar11) * -8);
      bVar17 = puVar16 < (undefined8 *)
                         (uVar8 + (uVar13 * (uVar15 >> 3) +
                                  uVar2 * (uVar14 >> 3) + ((uint)puVar3 >> 3)) * 8 + 8);
      if (bVar17) {
        puVar3 = (undefined8 *)((int)puVar16 + ((uint)puVar3 & 0xfffffff8) + 8);
      }
      if (!bVar17 || puVar3 <= puVar5) {
        uVar8 = (uVar1 >> 3) + 1;
        uVar1 = uVar8 & 0xfffffffe;
        puVar3 = puVar16 + uVar1;
        puVar9 = puVar5 + uVar1;
        uVar15 = uVar1;
        do {
          uVar18 = *puVar5;
          uVar19 = puVar5[1];
          puVar5 = puVar5 + 2;
          uVar15 = uVar15 - 2;
          *puVar4 = uVar18;
          puVar4[1] = uVar19;
          puVar4 = puVar4 + 2;
        } while (uVar15 != 0);
        puVar4 = puVar3;
        puVar5 = puVar9;
        if (uVar8 == uVar1) goto LAB_003af0ae;
      }
    }
    do {
      uVar6 = *(undefined4 *)puVar5;
      uVar12 = *(undefined4 *)((int)puVar5 + 4);
      puVar5 = puVar5 + 1;
      puVar3 = puVar4 + 1;
      *(undefined4 *)puVar4 = uVar6;
      *(undefined4 *)((int)puVar4 + 4) = uVar12;
      puVar4 = puVar3;
    } while (puVar5 < puVar16);
  }
LAB_003af0ae:
  param_1[1] = (uint)puVar3;
  if (uVar7 != 0) {
    memmove(puVar16 + -((int)uVar7 >> 3),param_2,uVar7);
  }
  uVar6 = param_3[1];
  *(undefined4 *)param_2 = *param_3;
  *(undefined4 *)((int)param_2 + 4) = uVar6;
  return param_2;
}


// ==== 003af0d8  FUN_003af0d8  size=22

void FUN_003af0d8(char *param_1)

{
  vsnprintf(param_1,0x20,"%d:%f",&stack0x00000000);
  return;
}


// ==== 003af0f4  FUN_003af0f4  size=336

undefined4 FUN_003af0f4(int param_1)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  bool bVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (*(char *)(param_1 + 2) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = (uint)*(byte *)(iVar1 + 0x36);
  if (*(uint *)(param_1 + 0x94) == uVar2) {
LAB_003af12e:
    uVar2 = (uint)*(byte *)(iVar1 + 0x37);
    if (*(uint *)(param_1 + 0x98) != uVar2) {
      *(uint *)(param_1 + 0x98) = uVar2;
      uVar5 = VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      FUN_003aee02(param_1,0x11,uVar5);
      iVar1 = *(int *)(param_1 + 4);
    }
  }
  else {
    *(uint *)(param_1 + 0x94) = uVar2;
    uVar5 = VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_003aee02(param_1,0x10,uVar5);
    iVar1 = *(int *)(param_1 + 4);
    if (*(char *)(param_1 + 2) != '\0') goto LAB_003af12e;
  }
  iVar3 = *(int *)(**(int **)(iVar1 + 0x70) + 0x138);
  if (iVar3 == 0) {
    iVar3 = **(int **)(iVar1 + 0x70) + 0x3c;
  }
  FUN_003af244(param_1,*(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x38),
               *(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x40),
               *(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48),
               *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),
               *(undefined4 *)(iVar3 + 0x54));
  iVar1 = extraout_r1;
  if (*(char *)(param_1 + 2) != '\0') {
    if (*(float *)(param_1 + 0x8c) != 0.0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      uVar6 = FUN_003aee02(param_1,0x12,0);
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) goto LAB_003af1c6;
    }
    if (*(float *)(param_1 + 0x90) != 0.0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      FUN_003aee02(param_1,0x13,0);
      iVar1 = extraout_r1_00;
    }
  }
LAB_003af1c6:
  bVar4 = *(char *)(param_1 + 0x2c) != '\0';
  iVar3 = 0;
  if (bVar4) {
    iVar1 = *(int *)(param_1 + 0xc4);
    iVar3 = *(int *)(param_1 + 200);
  }
  if (bVar4 && iVar3 != iVar1) {
    iVar1 = FUN_003aee02(param_1,*(undefined4 *)(iVar3 + -8),*(undefined4 *)(iVar3 + -4));
    if (iVar1 == 0) {
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -8;
    }
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_005619bc(iVar1,(int *)(param_1 + 0x14),0);
  if (0 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 == 2) {
      *(undefined1 *)(param_1 + 0x2c) = 0;
      return 2000;
    }
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x2c) = 1;
      FUN_003aed06(param_1);
    }
  }
  return 0;
}


// ==== 003af244  FUN_003af244  size=362

int FUN_003af244(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
                float param_7,float param_8,float param_9,float param_10)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) != '\0') {
    if (*(float *)(param_1 + 0x9c) != param_4) {
      *(float *)(param_1 + 0x9c) = param_4;
      iVar1 = FUN_003aee02(param_1,0x1a,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xa0) != param_2) {
      *(float *)(param_1 + 0xa0) = param_2;
      iVar1 = FUN_003aee02(param_1,0x1b,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xa4) != param_3) {
      *(float *)(param_1 + 0xa4) = param_3;
      iVar1 = FUN_003aee02(param_1,0x1c,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xac) != param_5) {
      *(float *)(param_1 + 0xac) = param_5;
      iVar1 = FUN_003aee02(param_1,0x1e,param_5);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xa8) != param_6) {
      *(float *)(param_1 + 0xa8) = param_6;
      iVar1 = FUN_003aee02(param_1,0x1d,param_6);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xb0) != param_7) {
      *(float *)(param_1 + 0xb0) = param_7;
      iVar1 = FUN_003aee02(param_1,0x1f,param_7);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xb4) != param_8) {
      *(float *)(param_1 + 0xb4) = param_8;
      iVar1 = FUN_003aee02(param_1,0x20,param_8);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xb8) != param_9) {
      *(float *)(param_1 + 0xb8) = param_9;
      iVar1 = FUN_003aee02(param_1,0x22,param_9);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (*(float *)(param_1 + 0xbc) != param_10) {
      *(float *)(param_1 + 0xbc) = param_10;
      iVar1 = FUN_003aee02(param_1,0x21,param_10);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 0;
}


// ==== 003af3ae  FUN_003af3ae  size=222

void FUN_003af3ae(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  void *__dest;
  undefined4 *puVar5;
  void *__src;
  uint uVar6;
  size_t __n;
  bool bVar7;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  bVar7 = *(char *)(param_1 + 2) != '\0';
  cVar3 = '\0';
  if (bVar7) {
    cVar3 = *(char *)(param_1 + 0x2c);
  }
  if (!bVar7 || cVar3 == '\0') {
    return;
  }
  std::__ndk1::chrono::steady_clock::now();
  puVar5 = *(undefined4 **)(param_1 + 0xd8);
  if (puVar5 < *(undefined4 **)(param_1 + 0xdc)) {
    *puVar5 = local_30;
    puVar5[1] = uStack_2c;
    puVar5[2] = 0;
    *(undefined4 **)(param_1 + 0xd8) = puVar5 + 4;
    return;
  }
  __src = *(void **)(param_1 + 0xd4);
  __n = (int)puVar5 - (int)__src;
  iVar1 = (int)__n >> 4;
  uVar6 = iVar1 + 1;
  if (0xfffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = (int)*(undefined4 **)(param_1 + 0xdc) - (int)__src;
  uVar2 = iVar4 >> 3;
  if (uVar6 <= uVar2) {
    uVar6 = uVar2;
  }
  if (0x7fffffe < (uint)(iVar4 >> 4)) {
    uVar6 = 0xfffffff;
  }
  if (uVar6 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0xfffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __dest = (void *)__wrap__Znwj(uVar6 << 4);
  }
  *(undefined4 *)((int)__dest + iVar1 * 0x10) = local_30;
  *(undefined4 *)((int)__dest + iVar1 * 0x10 + 4) = uStack_2c;
  *(undefined4 *)((int)__dest + iVar1 * 0x10 + 8) = 0;
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = *(void **)(param_1 + 0xd4);
  }
  *(void **)(param_1 + 0xd4) = __dest;
  *(int *)(param_1 + 0xd8) = (int)__dest + iVar1 * 0x10 + 0x10;
  *(void **)(param_1 + 0xdc) = (void *)((int)__dest + uVar6 * 0x10);
  if (__src != (void *)0x0) {
    __wrap__ZdlPv(__src);
  }
  return;
}


// ==== 003af48c  FUN_003af48c  size=202

void FUN_003af48c(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  bVar6 = *(char *)(param_1 + 2) != '\0';
  cVar2 = '\0';
  if (bVar6) {
    cVar2 = *(char *)(param_1 + 0x2c);
  }
  if (bVar6 && cVar2 != '\0') {
    std::__ndk1::chrono::steady_clock::now();
    puVar1 = (uint *)(*(int *)(param_1 + 0xd8) + -0x10);
    uVar3 = *puVar1;
    FUN_0057a138(local_30 - uVar3,
                 (uStack_2c - *(int *)(*(int *)(param_1 + 0xd8) + -0xc)) - (uint)(local_30 < uVar3),
                 1000,0);
    fVar4 = (float)FUN_00579cc8();
    FUN_0057a138(local_30 - *(uint *)(param_1 + 0xe8),
                 (uStack_2c - *(int *)(param_1 + 0xec)) -
                 (uint)(local_30 < *(uint *)(param_1 + 0xe8)),1000,0);
    fVar5 = (float)FUN_00579cc8();
    *(uint **)(param_1 + 0xd8) = puVar1;
    fVar4 = *(float *)(param_1 + 0xf0) + fVar4 / 1000.0;
    *(float *)(param_1 + 0xf0) = fVar4;
    if (*(float *)(param_1 + 0xe0) <= fVar5 / 1000.0) {
      FUN_003aee02(param_1,10,(fVar4 / (fVar5 / 1000.0)) * 100.0);
      *(uint *)(param_1 + 0xe8) = local_30;
      *(int *)(param_1 + 0xec) = uStack_2c;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      return;
    }
  }
  return;
}


// ==== 003af560  FUN_003af560  size=418

void FUN_003af560(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  size_t __n;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined8 *__src;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar10 = (undefined8 *)param_1[2];
  if (puVar10 != (undefined8 *)param_1[3]) goto LAB_003af69c;
  puVar16 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar16 < __src) {
    __n = (int)puVar10 - (int)__src;
    iVar1 = (((int)__src - (int)puVar16 >> 3) + 1) / 2;
    puVar10 = __src + -iVar1;
    if (__n != 0) {
      memmove(puVar10,__src,__n);
      __src = (undefined8 *)param_1[1];
    }
    puVar10 = (undefined8 *)((int)puVar10 + __n);
    param_1[1] = (int)(__src + -iVar1);
    param_1[2] = (int)puVar10;
    goto LAB_003af69c;
  }
  uVar8 = (int)puVar10 - (int)puVar16 >> 2;
  if ((int)puVar10 - (int)puVar16 == 0) {
    uVar8 = 1;
  }
  if (0x1fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar13 = (int)puVar10 - (int)__src;
  uVar7 = uVar8 >> 2;
  iVar1 = __wrap__Znwj(uVar8 << 3);
  puVar3 = (undefined8 *)(iVar1 + uVar7 * 8);
  iVar14 = iVar1 + uVar8 * 8;
  puVar4 = puVar3;
  if (uVar13 == 0) {
LAB_003af686:
    *param_1 = iVar1;
    param_1[1] = (int)puVar3;
    param_1[2] = (int)puVar4;
    param_1[3] = iVar14;
    puVar10 = puVar4;
  }
  else {
    uVar2 = uVar13 | (int)uVar13 >> 0x1f;
    uVar17 = (int)__src - (int)puVar10;
    uVar8 = 1;
    if ((int)uVar2 < 1) {
      uVar8 = uVar2;
    }
    uVar6 = uVar13;
    if ((int)uVar13 < (int)uVar17) {
      uVar6 = uVar17;
    }
    puVar4 = (undefined8 *)((int)puVar3 + uVar13);
    uVar8 = (uVar6 >> 3) * uVar8 * 8 - 8;
    puVar10 = puVar3;
    if (uVar8 == 0) {
LAB_003af652:
      uVar8 = 1;
      if ((int)uVar2 < 1) {
        uVar8 = uVar2;
      }
      if ((int)uVar13 < (int)uVar17) {
        uVar13 = uVar17;
      }
      do {
        uVar9 = *(undefined4 *)__src;
        uVar5 = *(undefined4 *)((int)__src + 4);
        __src = __src + 1;
        *(undefined4 *)puVar10 = uVar9;
        *(undefined4 *)((int)puVar10 + 4) = uVar5;
        puVar10 = puVar10 + 1;
      } while ((undefined8 *)(uVar8 * (uVar13 >> 3) * 8 + uVar7 * 8 + iVar1) != puVar10);
      goto LAB_003af686;
    }
    uVar6 = 1;
    if ((int)uVar2 < 1) {
      uVar6 = uVar2;
    }
    uVar15 = uVar13;
    if ((int)uVar13 < (int)uVar17) {
      uVar15 = uVar17;
    }
    iVar11 = (uVar15 >> 3) * uVar6;
    if ((puVar3 < __src + iVar11) && (__src < (undefined8 *)(uVar7 * 8 + iVar11 * 8 + iVar1)))
    goto LAB_003af652;
    uVar6 = (uVar8 >> 3) + 1;
    uVar15 = uVar6 & 0xfffffffe;
    puVar12 = __src + uVar15;
    uVar8 = uVar15;
    do {
      uVar18 = *__src;
      uVar19 = __src[1];
      __src = __src + 2;
      uVar8 = uVar8 - 2;
      *puVar10 = uVar18;
      puVar10[1] = uVar19;
      puVar10 = puVar10 + 2;
    } while (uVar8 != 0);
    puVar10 = puVar3 + uVar15;
    __src = puVar12;
    if (uVar6 != uVar15) goto LAB_003af652;
    *param_1 = iVar1;
    param_1[1] = (int)puVar3;
    param_1[2] = (int)puVar4;
    param_1[3] = iVar14;
    puVar10 = puVar4;
  }
  if (puVar16 != (undefined8 *)0x0) {
    __wrap__ZdlPv(puVar16);
    puVar10 = (undefined8 *)param_1[2];
  }
LAB_003af69c:
  uVar5 = param_2[1];
  *(undefined4 *)puVar10 = *param_2;
  *(undefined4 *)((int)puVar10 + 4) = uVar5;
  param_1[2] = param_1[2] + 8;
  return;
}


// ==== 003af704  FUN_003af704  size=794

void FUN_003af704(float param_1,float param_2,float param_3,float *param_4,undefined4 param_5,
                 float param_6,uint *param_7)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  uint uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = 0.0;
  fVar8 = param_3 * param_3 + param_1 * param_1 + param_2 * param_2;
  fVar5 = SQRT(fVar8);
  if (fVar5 != 0.0) {
    fVar5 = 1.0 / fVar5;
  }
  fVar2 = *param_4;
  fVar6 = (float)VectorSignedToFloat(param_5,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  fVar10 = fVar9;
  if (0.0 < fVar2) {
    fVar10 = 0.0;
    fVar7 = fVar10;
    fVar3 = fVar10;
    if (0.0 < fVar8) {
      fVar7 = fVar5 * param_2;
      fVar3 = fVar5 * param_1;
    }
    acosf((fVar2 + param_4[1] + param_4[2] + 0.0) * fVar7 + (0.0 - fVar2) * fVar3);
    fVar3 = ABS(extraout_r0);
    fVar7 = (fVar2 / 343.0) * 1.5707964;
    if ((int)((uint)(fVar3 < 1.5707964) << 0x1f) < 0) {
      cosf(fVar3);
      fVar3 = -extraout_r0_00;
    }
    else {
      fVar3 = fVar3 + -1.5707964;
    }
    if (0.0 < fVar7) {
      fVar10 = fVar7;
    }
    fVar10 = fVar10 + (fVar2 / 343.0) * fVar3 * param_6;
  }
  roundf(fVar10 * fVar6);
  uVar4 = (uint)extraout_r0_01;
  if (2.1474836e+09 <= extraout_r0_01) {
    uVar4 = 0x7fffffff;
  }
  if (extraout_r0_01 <= -2.1474836e+09) {
    uVar4 = 0x80000000;
  }
  *param_7 = uVar4 & ~((int)uVar4 >> 0x1f);
  fVar10 = *param_4;
  if (0.0 < fVar10) {
    fVar9 = 0.0;
    fVar3 = fVar9;
    fVar2 = fVar9;
    if (0.0 < fVar8) {
      fVar3 = fVar5 * param_2;
      fVar2 = fVar5 * param_1;
    }
    acosf((fVar10 + param_4[1] + param_4[2] + 0.0) * fVar3 + (fVar10 + 0.0) * fVar2);
    fVar5 = ABS(extraout_r0_02);
    fVar8 = (fVar10 / 343.0) * 1.5707964;
    if ((int)((uint)(fVar5 < 1.5707964) << 0x1f) < 0) {
      cosf(fVar5);
      fVar5 = -extraout_r0_03;
    }
    else {
      fVar5 = fVar5 + -1.5707964;
    }
    if (0.0 < fVar8) {
      fVar9 = fVar8;
    }
    fVar9 = fVar9 + (fVar10 / 343.0) * fVar5 * param_6;
  }
  roundf(fVar9 * fVar6);
  uVar4 = (uint)extraout_r0_04;
  if (2.1474836e+09 <= extraout_r0_04) {
    uVar4 = 0x7fffffff;
  }
  uVar1 = 0x80000000;
  if (-2.1474836e+09 < extraout_r0_04) {
    uVar1 = uVar4;
  }
  param_7[1] = uVar1 & ~((int)uVar1 >> 0x1f);
  return;
}


// ==== 003afa40  FUN_003afa40  size=214

undefined4 * FUN_003afa40(undefined4 *param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  time_t tVar7;
  size_t __size;
  
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x3f800000;
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x3f8000003f800000;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0x43c80000;
  param_1[0x15] = 0x3f800000;
  param_1[0x22] = 0;
  *(undefined4 *)((int)param_1 + 0xd) = 0;
  *(undefined4 *)((int)param_1 + 0x11) = uVar4;
  *(undefined4 *)((int)param_1 + 0x15) = uVar2;
  *(undefined4 *)((int)param_1 + 0x19) = uVar3;
  param_1[8] = 0;
  param_1[9] = uVar4;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)((int)param_1 + 0x8e) = 0;
  *(undefined4 *)((int)param_1 + 0x8a) = 0;
  *param_1 = 0;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  *(undefined8 *)(param_1 + 0x1a) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x1c) = 0x3f8000003f800000;
  param_1[0x11] = *(undefined4 *)auVar1;
  param_1[0x12] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  param_1[0x13] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  param_1[0x14] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  *(undefined4 *)((int)param_1 + 0x2b) = 0;
  *(undefined4 *)((int)param_1 + 0x2f) = uVar4;
  *(undefined4 *)((int)param_1 + 0x33) = uVar2;
  *(undefined4 *)((int)param_1 + 0x37) = uVar3;
  FUN_0057a3f4(param_1 + 0x25,0x4c0);
  uVar4 = FUN_003b5a08(0x80);
  param_1[1] = uVar4;
  FUN_0057a3f4(uVar4,0x200);
  uVar4 = FUN_003b5a08(0x80);
  param_1[2] = uVar4;
  FUN_0057a3f4(uVar4,0x200);
  uVar4 = FUN_003b5a08(0x400);
  param_1[5] = uVar4;
  iVar5 = FUN_003b5952(8);
  __size = iVar5 << 2;
  pvVar6 = malloc(__size);
  param_1[0x22] = pvVar6;
  FUN_0057a3f4(pvVar6,__size);
  pvVar6 = malloc(__size);
  param_1[0x23] = pvVar6;
  FUN_0057a3f4(pvVar6,__size);
  tVar7 = time((time_t *)0x0);
  param_1[0x25] = tVar7;
  return param_1;
}


// ==== 003afb30  FUN_003afb30  size=46

void FUN_003afb30(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  pthread_mutex_t *__mutex;
  
  param_1[0x155] = param_3;
  *param_1 = param_2;
  __mutex = (pthread_mutex_t *)*param_3;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
    FUN_003afb5e(param_1);
    pthread_mutex_unlock(__mutex);
    return;
  }
  FUN_003afb5e(param_1);
  return;
}


// ==== 003afb5e  FUN_003afb5e  size=108

void FUN_003afb5e(int param_1)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)**(undefined4 **)(param_1 + 0x554);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
  }
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0;
  FUN_0057a3f4(*(undefined4 *)(param_1 + 4),0x200);
  FUN_0057a3f4(*(undefined4 *)(param_1 + 8),0x200);
  *(undefined4 *)(param_1 + 0x54c) = 0;
  FUN_0057a3f4(param_1 + 0x98,600);
  FUN_0057a3f4(param_1 + 0x2f0,600);
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}


// ==== 003afbca  FUN_003afbca  size=70

int FUN_003afbca(int param_1)

{
  if (*(void **)(param_1 + 0x8c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(void **)(param_1 + 0x88) != (void *)0x0) {
    free(*(void **)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0055d210();
  }
  FUN_003b5a24(*(undefined4 *)(param_1 + 0x14));
  FUN_003b5a24(*(undefined4 *)(param_1 + 4));
  FUN_003b5a24(*(undefined4 *)(param_1 + 8));
  return param_1;
}


// ==== 003afc10  FUN_003afc10  size=250

void FUN_003afc10(int *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  
  if ((((*param_2 == (float)param_1[8]) && (param_2[1] == (float)param_1[9])) &&
      (param_2[2] == (float)param_1[10])) && ((char)param_1[0xe] != '\0')) {
    return;
  }
  uVar7 = *(undefined8 *)param_2;
  pfVar1 = (float *)*param_1;
  param_1[10] = (int)param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar7;
  *(undefined1 *)(param_1 + 0xe) = 1;
  fVar2 = (float)param_1[8] - *pfVar1;
  fVar3 = (float)param_1[9] - pfVar1[1];
  fVar5 = (float)param_1[10] - pfVar1[2];
  fVar4 = fVar2 * pfVar1[6] + fVar3 * pfVar1[7] + fVar5 * pfVar1[8];
  fVar6 = fVar2 * pfVar1[3] + fVar3 * pfVar1[4] + fVar5 * pfVar1[5];
  fVar2 = fVar2 * pfVar1[9] + fVar3 * pfVar1[10] + fVar5 * pfVar1[0xb];
  param_1[0xf] = (int)SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fVar2 * fVar2);
  return;
}


// ==== 003afd0c  FUN_003afd0c  size=538

void FUN_003afd0c(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar5 = param_1[0x152];
  cVar1 = *(char *)((int)param_1 + 0x1a);
  if (*(int *)(*param_1 + 0x140) < (int)uVar5) {
    uVar5 = *(int *)(*param_1 + 0x140) + 1;
  }
  if (*(char *)((int)param_1 + 0x19) != '\0') {
    if (cVar1 != '\0') {
      cVar1 = '\x01';
      uVar2 = 1;
      goto LAB_003afd56;
    }
    cVar1 = '\0';
  }
  uVar2 = (uint)(param_3 == 0 && cVar1 != '\0');
LAB_003afd56:
  uVar2 = ((*(char *)((int)param_1 + 0x19) != cVar1 && param_3 != 0) | uVar2) ^ 1;
  if ((int)uVar2 < (int)uVar5) {
    uVar8 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pfVar4 = (float *)(param_1 + uVar2 * 6 + 0xc1);
    fVar7 = (float)param_1[0x1e] * (float)param_1[0x16] * (float)param_1[0x13];
    do {
      local_80 = fVar7 * pfVar4[-2];
      fVar6 = fVar7 * pfVar4[-0x98];
      local_70 = fVar6;
      if ((param_3 != 0) && (uVar2 == 0)) {
        if (*(char *)((int)param_1 + 0x19) == '\0') {
          local_70 = 0.0;
          if (*(char *)((int)param_1 + 0x1a) == '\0') {
            local_70 = fVar6;
          }
        }
        else if (*(char *)((int)param_1 + 0x1a) == '\0') {
          local_80 = 0.0;
        }
      }
      fVar6 = 1.0;
      if (pfVar4[-0x96] != 0.0) {
        fVar6 = 1.0 / pfVar4[-0x96];
      }
      local_78 = 1.0;
      if (*pfVar4 != 0.0) {
        local_78 = 1.0 / *pfVar4;
      }
      fVar6 = local_70 * fVar6;
      local_78 = local_80 * local_78;
      iVar3 = *(int *)(*param_1 + 0x38);
      local_64 = pfVar4[-0x99] * fVar6;
      local_68 = pfVar4[-0x9a] * fVar6;
      local_6c = -(pfVar4[-0x9b] * fVar6);
      local_7c = -(pfVar4[-5] * local_78);
      local_74 = pfVar4[-3] * local_78;
      local_78 = pfVar4[-4] * local_78;
      if ((iVar3 + (int)pfVar4[-1] <= *(int *)(param_4 + 8)) &&
         (fVar6 = pfVar4[-0x97], (int)fVar6 + iVar3 <= *(int *)(param_4 + 8))) {
        local_60 = uVar8;
        uStack_5c = uVar9;
        uStack_58 = uVar10;
        uStack_54 = uVar11;
        FUN_003ac840(param_4,param_2,pfVar4[-1],&local_80,&local_60,param_3);
        FUN_003ac840(param_4,param_2,fVar6,&local_60,&local_70,param_3);
        FUN_003ac9bc(param_4,param_2 + param_3 * 4,(int)fVar6 + param_3,&local_70,iVar3 - param_3);
        fVar6 = pfVar4[-0x97];
        if ((int)pfVar4[-0x97] < param_1[0x153]) {
          fVar6 = (float)param_1[0x153];
        }
        param_1[0x153] = (int)fVar6;
      }
      uVar2 = uVar2 + 1;
      pfVar4 = pfVar4 + 6;
    } while (uVar5 != uVar2);
  }
  if (param_1[0x154] == 0) {
    param_1[0x154] = param_1[0x153];
  }
  return;
}


// ==== 003aff2c  FUN_003aff2c  size=2464

void FUN_003aff2c(int *param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  uint uVar4;
  uint uVar5;
  pthread_mutex_t *__mutex;
  float *pfVar6;
  int *__src;
  uint in_fpscr;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float __x;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  float fVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float *local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  undefined1 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  int local_1d0;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  float local_88;
  float local_84;
  int *local_80;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  pfVar6 = (float *)*param_1;
  iVar20 = param_1[0x17];
  iVar22 = param_1[0x10];
  iVar24 = param_1[0x18];
  fVar16 = (float)param_1[0x1a];
  local_1dc = (undefined1)param_1[0x24];
  local_1e4 = param_1[0x19];
  local_1d0 = param_1[5];
  local_1d8 = 0;
  local_1d4 = 1;
  if ((*(char *)((int)param_1 + 0x91) != '\0') && (local_1d4 = 3, (int)pfVar6[0x50] < 7)) {
    local_1d4 = 2;
  }
  iVar2 = param_1[6];
  local_b4 = 1.0;
  fVar13 = (float)param_1[0x15];
  fVar18 = 0.0;
  local_80 = (int *)0x0;
  if ((char)iVar2 != '\0') {
    local_80 = param_1 + 0xb;
  }
  fVar25 = pfVar6[0x53];
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
  bVar1 = (byte)(uVar7 >> 0x18);
  fStack_bc = fVar18;
  local_b8 = fVar18;
  fVar9 = fVar18;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar25)) {
    fVar26 = 1.0;
  }
  else {
    fVar26 = 1.0;
    uVar7 = in_fpscr & 0xfffffff | (uint)(fVar13 < fVar25) << 0x1f |
            (uint)(fVar13 == fVar25) << 0x1e;
    bVar1 = (byte)(uVar7 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == (NAN(fVar13) || NAN(fVar25))) {
      fStack_bc = (float)VectorSignedToFloat(pfVar6[0xd],(byte)(uVar7 >> 0x16) & 3);
      fStack_bc = (343.0 / fVar25) / fStack_bc;
      fVar26 = 1.0 / (fVar13 - fVar25);
      local_b4 = 1.0 / (fStack_bc + 1.0);
      local_b8 = 3.1415927 / fStack_bc;
      fVar9 = fVar13;
    }
  }
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_98 = 0;
  local_b0 = 0x3b03126f;
  fStack_9c = 1.0;
  local_a0 = 1.0;
  local_88 = 0.0;
  local_84 = 1.0;
  fVar17 = (float)param_1[8];
  fVar21 = (float)param_1[9];
  fVar13 = fVar17 - *pfVar6;
  fVar11 = fVar21 - pfVar6[1];
  fVar19 = (float)param_1[10];
  fVar14 = fVar19 - pfVar6[2];
  fVar10 = pfVar6[8];
  fVar12 = fVar13 * pfVar6[6] + fVar11 * pfVar6[7] + fVar14 * fVar10;
  fVar15 = fVar13 * pfVar6[3] + fVar11 * pfVar6[4] + fVar14 * pfVar6[5];
  fVar11 = fVar13 * pfVar6[9] + fVar11 * pfVar6[10] + fVar14 * pfVar6[0xb];
  fVar23 = SQRT(fVar15 * fVar15 + fVar12 * fVar12 + fVar11 * fVar11);
  uVar8 = uVar7 & 0xfffffff | (uint)(fVar23 < 0.01) << 0x1f | (uint)(fVar23 == 0.01) << 0x1e;
  uVar7 = uVar8 | (uint)NAN(fVar23) << 0x1c;
  param_1[0xf] = (int)fVar23;
  bVar1 = (byte)(uVar8 >> 0x18);
  fVar13 = fVar18;
  local_1f0 = pfVar6;
  local_1ec = iVar20;
  local_1e8 = iVar24;
  local_1e0 = iVar22;
  local_c0 = fVar25;
  fStack_ac = fVar26;
  local_a8 = fVar9;
  local_a4 = fVar26;
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) {
    atan2f(0.01,fVar14 * fVar10);
    atan2f(SQRT(fVar15 * fVar15 + fVar11 * fVar11),__x);
    fVar18 = extraout_r0 * 57.29578;
    fVar13 = extraout_r0_00 * 57.29578;
  }
  uVar7 = uVar7 & 0xfffffff;
  uVar4 = uVar7 | (uint)(fVar9 < 0.0) << 0x1f | (uint)(fVar9 == 0.0) << 0x1e;
  uVar8 = uVar4 | (uint)NAN(fVar9) << 0x1c;
  local_88 = fVar23;
  if (fVar23 < fVar25) {
    local_88 = fVar25;
  }
  bVar1 = (byte)(uVar4 >> 0x18);
  if ((!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) &&
     (uVar8 = uVar7, local_88 < fVar9)) {
    fVar26 = fVar26 * (local_88 - fVar25);
    local_84 = fVar26 * fVar26;
    uVar7 = uVar7 | (uint)(local_84 < 1.0) << 0x1f | (uint)(local_84 == 1.0) << 0x1e;
    uVar8 = uVar7 | (uint)NAN(local_84) << 0x1c;
    bVar1 = (byte)(uVar7 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
      local_84 = 1.0;
    }
  }
  if ((char)iVar2 == '\0') {
    local_210 = 0x3f800000;
    uStack_20c = 0x3f800000;
    uStack_208 = 0x3f800000;
    uStack_204 = 0x3f800000;
  }
  else {
    fVar17 = *pfVar6 - fVar17;
    fVar21 = pfVar6[1] - fVar21;
    fVar19 = pfVar6[2] - fVar19;
    fVar25 = fVar17 * fVar17 + fVar21 * fVar21 + fVar19 * fVar19;
    fVar9 = 0.0;
    uVar7 = uVar8 & 0xfffffff;
    uVar4 = uVar7 | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
    uVar8 = uVar4 | (uint)NAN(fVar25) << 0x1c;
    bVar1 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
      fVar26 = (float)param_1[0xb];
      fVar10 = (float)param_1[0xc];
      fVar14 = (float)param_1[0xd];
      fVar25 = (fVar17 * fVar26 + fVar21 * fVar10 + fVar19 * fVar14) /
               SQRT(fVar25 * (fVar26 * fVar26 + fVar10 * fVar10 + fVar14 * fVar14));
      uVar4 = uVar7 | (uint)(fVar25 < 1.0) << 0x1f | (uint)(fVar25 == 1.0) << 0x1e;
      uVar8 = uVar4 | (uint)NAN(fVar25) << 0x1c;
      bVar1 = (byte)(uVar4 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
        if (-1.0 <= fVar25) {
          acosf(-1.0);
          fVar9 = extraout_r0_01 * 57.29578;
          uVar8 = uVar7;
        }
        else {
          fVar9 = 180.0;
          uVar8 = uVar7;
        }
      }
    }
    FUN_003b8666(pfVar6 + 0x59,fVar9,&local_210);
    fVar23 = (float)param_1[0xf];
    iVar22 = param_1[0x10];
    iVar20 = param_1[0x17];
    iVar24 = param_1[0x18];
  }
  fVar9 = (float)FUN_0053779c(fVar23,iVar22,iVar20,iVar24);
  if (param_1[0x19] == 2) {
    fVar9 = 1.0;
  }
  else {
    uVar8 = uVar8 & 0xfffffff;
    fVar25 = 0.0;
    if (0.0 < 1.0 / fVar9) {
      fVar25 = 1.0 / fVar9;
    }
    fVar9 = 1000.0;
    if (fVar25 < 1000.0) {
      fVar9 = fVar25;
    }
  }
  param_1[0x1e] = (int)fVar9;
  iVar20 = *(int *)(*param_1 + 0x138);
  if (iVar20 == 0) {
    iVar20 = *param_1 + 0x3c;
  }
  FUN_003ba2f0(iVar20,(400.0 / (float)param_1[0x18]) * (float)param_1[0xf],&local_210,&local_200);
  __src = param_1 + 0x26;
  param_1[0x16] = (int)local_84;
  param_1[0x1f] = (int)((local_200 + 0.0 + local_1fc + local_1f8 + local_1f4) * 0.25);
  memcpy(param_1 + 0xbc,__src,param_1[0x152] * 0x18);
  FUN_0057a3f4(__src,param_1[0x152] * 0x18);
  param_1[0x152] = 0;
  FUN_003b0910(param_1 + 8,fVar16,0,&local_1f0,0xffffffff,__src,param_1 + 0x152);
  iVar20 = param_1[0x152];
  if (0 < iVar20) {
    fVar10 = 0.0;
    uVar7 = param_1[0x25];
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*param_1 + 0x34),(byte)(uVar8 >> 0x16) & 3);
    fVar26 = SQRT((float)param_1[0x26] * (float)param_1[0x26] +
                  (float)param_1[0x27] * (float)param_1[0x27] +
                  (float)param_1[0x28] * (float)param_1[0x28]);
    fVar25 = (fVar26 / 343.0) * fVar9;
    uVar8 = uVar8 & 0xfffffff;
    if (fVar25 < fVar9) {
      fVar9 = fVar25;
    }
    if (fVar25 < 0.0) {
      fVar9 = fVar10;
    }
    fVar25 = fVar10;
    if ((char)param_1[0x24] == '\0') {
      fVar25 = fVar9;
    }
    roundf(fVar9 - fVar25);
    fVar9 = (float)FUN_0053779c(fVar26,param_1[0x10],param_1[0x17],param_1[0x18]);
    iVar20 = param_1[0x152];
    param_1[0x2b] = (int)fVar26;
    iVar22 = (int)extraout_r0_02;
    uVar8 = uVar8 & 0xfffffff | (uint)(extraout_r0_02 == -2.1474836e+09) << 0x1e |
            (uint)(-2.1474836e+09 <= extraout_r0_02) << 0x1d;
    param_1[0x29] = (int)(fVar9 * (float)param_1[0x29]);
    if (!NAN(extraout_r0_02)) {
      iVar22 = 0x7fffffff;
    }
    bVar1 = (byte)(uVar8 >> 0x18);
    if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) {
      iVar22 = -0x80000000;
    }
    param_1[0x2a] = iVar22;
    if (1 < iVar20) {
      pfVar6 = (float *)(param_1 + 0x2c);
      iVar22 = 1;
      uVar7 = uVar7 - ((uVar7 / 0x7fffffff) * -0x80000000 - uVar7 / 0x7fffffff);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      do {
        fVar9 = 1.0;
        if (*(char *)(*param_1 + 0x13c) != '\0') {
          uVar4 = uVar7 / 0xadc8;
          uVar5 = (uVar7 % 0xadc8) * 0xbc8f;
          uVar7 = uVar5 + uVar4 * -0xd47;
          if (uVar5 < uVar4 * 0xd47) {
            uVar7 = uVar7 + 0x7fffffff;
          }
          fVar9 = (float)VectorUnsignedToFloat(uVar7,(byte)(uVar8 >> 0x16) & 3);
          fVar9 = fVar9 * 2.3283064e-10 * 0.02 + 1.0;
        }
        fVar26 = (float)VectorSignedToFloat(*(undefined4 *)(*param_1 + 0x34),
                                            (byte)(uVar8 >> 0x16) & 3);
        fVar19 = SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
        fVar9 = (fVar19 / 343.0) * fVar26 * fVar9;
        uVar8 = uVar8 & 0xfffffff;
        if (fVar9 < fVar26) {
          fVar26 = fVar9;
        }
        if (fVar9 < 0.0) {
          fVar26 = fVar10;
        }
        roundf(fVar26 - fVar25);
        fVar9 = (float)FUN_0053779c(fVar19,param_1[0x10],param_1[0x17],param_1[0x18]);
        pfVar6[5] = fVar19;
        iVar22 = iVar22 + 1;
        fVar26 = (float)(int)extraout_r0_03;
        uVar8 = uVar8 & 0xfffffff | (uint)(extraout_r0_03 == -2.1474836e+09) << 0x1e |
                (uint)(-2.1474836e+09 <= extraout_r0_03) << 0x1d;
        pfVar6[3] = fVar9 * pfVar6[3];
        if (!NAN(extraout_r0_03)) {
          fVar26 = NAN;
        }
        bVar1 = (byte)(uVar8 >> 0x18);
        if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) {
          fVar26 = -0.0;
        }
        pfVar6[4] = fVar26;
        iVar20 = param_1[0x152];
        pfVar6 = pfVar6 + 6;
      } while (iVar22 < iVar20);
    }
  }
  if (*(int *)(*param_1 + 0x140) < iVar20 + -1) {
    FUN_003b14d8(param_1 + 0x2c,param_1 + (iVar20 + -1) * 6 + 0x26);
  }
  bVar1 = *(byte *)((int)param_1 + 0x19);
  bVar3 = 1;
  if (bVar1 == 0) {
    iVar20 = *param_1;
    local_214 = 0x3f800000;
    FUN_003b4700(iVar20 + 600,fVar18,fVar13,param_1[0xf],&local_1f0,&local_214,param_1 + 0x21,
                 param_1[0x22],param_1 + 1,1,*(undefined4 *)(iVar20 + 0x34),
                 *(undefined4 *)(iVar20 + 0x14c));
    fVar13 = 1.0;
    if ((float)param_1[0x12] != 1.0) {
      fVar18 = (float)FUN_005398b0(param_1[1] + 4,0x7f);
      FUN_00539448(param_1[1] + 4,param_1[1] + 4,0x7f,param_1[0x12]);
      *(float *)param_1[1] = *(float *)param_1[1] + SQRT(fVar18) * (1.0 - (float)param_1[0x12]);
      fVar18 = (float)FUN_005398b0(param_1[2] + 4,0x7f);
      FUN_00539448(param_1[2] + 4,param_1[2] + 4,0x7f,param_1[0x12]);
      *(float *)param_1[2] = *(float *)param_1[2] + SQRT(fVar18) * (1.0 - (float)param_1[0x12]);
    }
    FUN_003af704(fVar15,fVar12,fVar11,*param_1 + 0x14c,*(undefined4 *)(*param_1 + 0x34),local_214,
                 param_1 + 3);
    if (param_1[0x19] == 2) {
      fVar13 = (float)FUN_0053779c(param_1[0xf],local_1e0,param_1[0x17],param_1[0x18]);
    }
    fVar18 = fStack_9c;
    fVar16 = fVar16 * 0.4 * fVar13;
    param_1[0x20] = (int)fVar13;
    fVar13 = fVar16 * local_a0;
    FUN_00539448(param_1[1],param_1[1],0x80,fVar13);
    fVar16 = fVar16 * fVar18;
    FUN_00539448(param_1[2],param_1[2],0x80,fVar16);
    __mutex = *(pthread_mutex_t **)param_1[0x155];
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_lock(__mutex);
    }
    if ((char)param_1[6] != '\0') {
      pfVar6 = (float *)*param_1;
      fVar26 = pfVar6[1] - (float)param_1[9];
      fVar25 = *pfVar6 - (float)param_1[8];
      fVar9 = pfVar6[2] - (float)param_1[10];
      fVar11 = fVar25 * fVar25 + fVar26 * fVar26 + fVar9 * fVar9;
      fVar18 = 0.0;
      if (0.0 < fVar11) {
        fVar18 = (float)param_1[0xb];
        fVar10 = (float)param_1[0xc];
        fVar12 = (float)param_1[0xd];
        fVar9 = (fVar25 * fVar18 + fVar26 * fVar10 + fVar9 * fVar12) /
                SQRT(fVar11 * (fVar18 * fVar18 + fVar10 * fVar10 + fVar12 * fVar12));
        fVar18 = 0.0;
        if (fVar9 <= 1.0) {
          if ((int)((uint)(fVar9 < -1.0) << 0x1f) < 0) {
            fVar18 = 180.0;
          }
          else {
            acosf(fVar9);
            fVar18 = extraout_r0_04 * 57.29578;
          }
        }
      }
      FUN_003b84f8(pfVar6 + 0x59,fVar18,param_1[1],param_1[2],0x80);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    if (fVar16 < fVar13) {
      fVar16 = fVar13;
    }
    bVar3 = *(byte *)((int)param_1 + 0x19);
    param_1[0x11] = (int)(fVar16 / 0.4);
  }
  *(byte *)((int)param_1 + 0x3a) = bVar1 ^ 1;
  *(byte *)(param_1 + 7) = bVar3 ^ *(byte *)((int)param_1 + 0x1a);
  iVar20 = FUN_003b5952(8);
  memcpy((void *)param_1[0x23],(void *)param_1[0x22],iVar20 << 2);
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b0910  FUN_003b0910  size=1212

void FUN_003b0910(float *param_1,float param_2,int param_3,int *param_4,uint param_5,int param_6,
                 int *param_7)

{
  undefined8 uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  float *pfVar5;
  float extraout_r0;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_b8 [4];
  undefined8 local_a8;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  char local_89;
  float local_88 [4];
  undefined8 local_78;
  float local_70;
  
  if ((param_3 < param_4[7]) && (*param_7 < 0x19)) {
    fVar12 = ABS(*param_1);
    if ((fVar12 != INFINITY) && (!NAN(fVar12))) {
      fVar12 = param_1[1];
      fVar13 = ABS(fVar12);
      if ((fVar13 != INFINITY) && (!NAN(fVar13))) {
        fVar13 = param_1[2];
        fVar15 = ABS(fVar13);
        if ((fVar15 != INFINITY) && (!NAN(fVar15))) {
          pfVar7 = (float *)*param_4;
          pfVar2 = (float *)(param_6 + *param_7 * 0x18);
          fVar15 = pfVar7[1];
          fVar16 = pfVar7[2];
          *pfVar2 = *param_1 - *pfVar7;
          pfVar2[1] = fVar12 - fVar15;
          pfVar2[2] = fVar13 - fVar16;
          *(float *)(param_6 + *param_7 * 0x18 + 0xc) = param_2;
          *param_7 = *param_7 + 1;
          if (param_4[7] + -1 != param_3) {
            pfVar2 = *(float **)(*param_4 + 0x138);
            iVar11 = 0x40;
            if (pfVar2 == (float *)0x0) {
              pfVar2 = (float *)(*param_4 + 0x3c);
            }
            pfVar3 = pfVar2 + 0xd;
            iVar8 = 0;
            uVar10 = 0;
            do {
              if ((param_5 == uVar10) ||
                 ((uVar9 = uVar10 >> 1, (int)uVar10 < (int)param_5 && (uVar9 != (int)param_5 / 2))))
              goto LAB_003b0a94;
              local_78 = *(undefined8 *)pfVar7;
              local_70 = pfVar7[2];
              uVar1 = local_78;
              local_78._4_4_ = (float)((ulonglong)local_78 >> 0x20);
              if (*(char *)(pfVar2 + 0x2e) == '\0') {
                local_88[2] = pfVar2[2];
                local_88[0] = *pfVar2;
                local_88[1] = pfVar2[1];
                if (param_3 == 0) goto LAB_003b0c74;
LAB_003b0aec:
                local_89 = '\x01';
                local_78 = uVar1;
                FUN_003b105c(&local_98,param_1,local_88[0],local_88[1],local_88[2],pfVar3,uVar10,
                             &local_89);
                fVar15 = local_90;
                fVar13 = local_94;
                fVar12 = local_98;
                if ((((((local_89 != '\0') && (ABS(*param_1) != INFINITY)) && (!NAN(ABS(*param_1))))
                     && ((ABS(param_1[1]) != INFINITY && (!NAN(ABS(param_1[1])))))) &&
                    (ABS(param_1[2]) != INFINITY)) && (!NAN(ABS(param_1[2])))) {
                  fVar16 = *(float *)((int)pfVar2 + iVar11) * param_2 *
                           (*(float *)((int)pfVar2 + iVar8 + 0x58) + 0.0 +
                            *(float *)((int)pfVar2 + iVar8 + 0x5c) +
                            *(float *)((int)pfVar2 + iVar8 + 0x60) +
                           *(float *)((int)pfVar2 + iVar8 + 100)) * 0.25 * 0.31830987;
                  if (-1 < (int)((uint)(fVar16 < 0.0001) << 0x1f)) {
                    if ((param_3 == 0) &&
                       (puVar4 = (undefined8 *)param_4[0x5c], puVar4 != (undefined8 *)0x0)) {
                      local_a0 = *(float *)(puVar4 + 1);
                      pfVar5 = (float *)((int)&local_a8 + uVar9 * 4);
                      local_a8 = *puVar4;
                      fVar18 = local_98 * local_98;
                      fVar17 = local_94 * local_94;
                      fVar14 = local_90 * local_90;
                      *pfVar5 = -*pfVar5;
                      fVar13 = ((-(fVar13 * local_a8._4_4_) - fVar12 * (float)local_a8) -
                               fVar15 * local_a0) /
                               SQRT((fVar18 + fVar17 + fVar14) *
                                    ((float)local_a8 * (float)local_a8 +
                                     local_a8._4_4_ * local_a8._4_4_ + local_a0 * local_a0));
                      fVar12 = 0.0;
                      if ((fVar13 <= 1.0) &&
                         (fVar12 = 180.0, -1 < (int)((uint)(fVar13 < -1.0) << 0x1f))) {
                        acosf(fVar13);
                        fVar12 = extraout_r0 * 57.29578;
                      }
                      local_b8[1] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                      local_b8[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                      local_b8[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                      local_b8[0] = 0.0;
                      FUN_003b8666(*param_4 + 0x164,fVar12);
                      fVar16 = fVar16 * (local_b8[0] + 0.0 + local_b8[1] + local_b8[2] + local_b8[3]
                                        ) * 0.25;
                    }
                    FUN_003b0910(&local_98,fVar16,param_3 + 1,param_4,uVar10,param_6,param_7);
                  }
                }
              }
              else {
                local_88[2] = local_70;
                local_88[0] = (float)local_78;
                local_88[1] = local_78._4_4_;
                if (param_3 != 0) goto LAB_003b0aec;
LAB_003b0c74:
                uVar6 = (uVar9 + 1 & 0xff) % 3;
                local_b8[2] = (param_1[2] + local_70) * 0.5;
                local_b8[1] = (param_1[1] + local_78._4_4_) * 0.5;
                local_b8[0] = (*param_1 + (float)local_78) * 0.5;
                if ((local_b8[uVar6] <= local_88[uVar6] + pfVar3[uVar6] * 0.5) &&
                   (-1 < (int)((uint)(local_b8[uVar6] < local_88[uVar6] - pfVar3[uVar6] * 0.5) <<
                              0x1f))) {
                  uVar6 = (uVar9 + 2 & 0xff) % 3;
                  if ((local_b8[uVar6] <= local_88[uVar6] + pfVar2[uVar6 + 0xd] * 0.5) &&
                     (-1 < (int)((uint)(local_b8[uVar6] <
                                       local_88[uVar6] - pfVar2[uVar6 + 0xd] * 0.5) << 0x1f))) {
                    if ((uVar10 & 1) == 0) {
                      fVar12 = local_88[uVar9] + pfVar3[uVar9] * 0.5;
                      if ((param_1[uVar9] <= fVar12) &&
                         (*(float *)((int)&local_78 + uVar9 * 4) <= fVar12)) goto LAB_003b0aec;
                    }
                    else {
                      fVar12 = local_88[uVar9] - pfVar3[uVar9] * 0.5;
                      if ((-1 < (int)((uint)(param_1[uVar9] < fVar12) << 0x1f)) &&
                         (-1 < (int)((uint)(*(float *)((int)&local_78 + uVar9 * 4) < fVar12) << 0x1f
                                    ))) goto LAB_003b0aec;
                    }
                  }
                }
              }
LAB_003b0a94:
              iVar11 = iVar11 + 4;
              iVar8 = iVar8 + 0x10;
              uVar10 = uVar10 + 1;
            } while (iVar11 != 0x58);
          }
        }
      }
    }
  }
  return;
}


// ==== 003b0de8  FUN_003b0de8  size=558

void FUN_003b0de8(int *param_1,undefined4 param_2,int *param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  float extraout_r0;
  char cVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  float *pfVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  cVar3 = *(char *)((int)param_1 + 0x19);
  cVar4 = *(char *)((int)param_1 + 0x1a);
  if (cVar3 != '\0') {
    if (cVar4 != '\0') {
      cVar4 = '\x01';
      bVar6 = 1;
      goto LAB_003b0e1a;
    }
    cVar4 = '\0';
  }
  bVar6 = cVar4 != '\0' & ((byte)param_7 ^ 1);
LAB_003b0e1a:
  *(byte *)((int)param_1 + 0x1b) = bVar6;
  uVar7 = *(char *)((int)param_1 + 0x39) == '\0' | param_7;
  if (uVar7 == 1) {
    FUN_003aff2c(param_1);
    cVar3 = *(char *)((int)param_1 + 0x19);
    cVar4 = *(char *)((int)param_1 + 0x1a);
  }
  cVar2 = *(char *)((int)param_1 + 0x91);
  if ((cVar3 != '\0') && ((char)param_1[6] != '\0' && uVar7 == 1)) {
    pfVar8 = (float *)*param_1;
    fVar12 = pfVar8[1] - (float)param_1[9];
    fVar11 = *pfVar8 - (float)param_1[8];
    fVar17 = 0.0;
    fVar10 = pfVar8[2] - (float)param_1[10];
    fVar13 = fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10;
    uVar9 = in_fpscr & 0xfffffff;
    uVar1 = uVar9 | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar13) << 0x1c;
    bVar6 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar14 = (float)param_1[0xb];
      fVar15 = (float)param_1[0xc];
      fVar16 = (float)param_1[0xd];
      fVar10 = (fVar11 * fVar14 + fVar12 * fVar15 + fVar10 * fVar16) /
               SQRT(fVar13 * (fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16));
      uVar1 = uVar9 | (uint)(fVar10 < 1.0) << 0x1f | (uint)(fVar10 == 1.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar10) << 0x1c;
      bVar6 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        if (-1.0 <= fVar10) {
          acosf(fVar10);
          fVar17 = extraout_r0 * 57.29578;
          in_fpscr = uVar9;
        }
        else {
          fVar17 = 180.0;
          in_fpscr = uVar9;
        }
      }
    }
    FUN_003b8666(pfVar8 + 0x59,fVar17,&local_38);
    param_1[0x29] =
         (int)((local_38 + 0.0 + local_34 + local_30 + local_2c) * 0.25 * (float)param_1[0x29]);
  }
  iVar5 = param_1[0x153];
  param_1[0x153] = 0;
  param_1[0x154] = iVar5;
  if ((cVar4 == '\0' && cVar2 == '\0') && (cVar3 != '\0' & uVar7) == 0) {
    param_1[0x153] = 0;
  }
  else {
    if (*(char *)((int)param_1 + 0x39) == '\0') {
      param_8 = 0;
    }
    if (param_7 == 0) {
      param_8 = 0;
    }
    FUN_003afd0c(param_1,param_2,param_8,param_5);
  }
  pfVar8 = (float *)&DAT_003b1024;
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(*param_1 + 0x34),
                                      (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  if ((float)param_1[0x1d] < (float)param_1[0x1c]) {
    pfVar8 = (float *)&DAT_003b1028;
  }
  fVar11 = (float)VectorSignedToFloat(param_6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  fVar10 = ((float)param_1[0x1d] - (float)param_1[0x1c]) * (1.0 / (*pfVar8 * fVar10));
  *param_4 = fVar10;
  *param_3 = param_1[0x1c];
  param_1[0x1c] = (int)((float)param_1[0x1c] + fVar10 * fVar11);
  if (param_7 != 0) {
    *(undefined1 *)((int)param_1 + 0x1a) = *(undefined1 *)((int)param_1 + 0x19);
  }
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  return;
}


// ==== 003b102c  FUN_003b102c  size=14

void FUN_003b102c(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x90) != param_2) {
    *(char *)(param_1 + 0x90) = (char)param_2;
  }
  return;
}


// ==== 003b103a  FUN_003b103a  size=14

void FUN_003b103a(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x91) != param_2) {
    *(char *)(param_1 + 0x91) = (char)param_2;
  }
  return;
}


// ==== 003b1048  FUN_003b1048  size=20

void FUN_003b1048(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  if (*(char *)(param_1 + 0x39) == '\0') {
    *(undefined4 *)(param_1 + 0x70) = param_2;
  }
  return;
}


// ==== 003b105c  FUN_003b105c  size=266

void FUN_003b105c(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 int param_6,int param_7,undefined1 *param_8)

{
  int iVar1;
  float *pfVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_20 [3];
  
  fVar4 = *param_2;
  iVar1 = param_7 / 2;
  fVar6 = param_2[2];
  local_20[0] = param_3;
  pfVar2 = param_1 + iVar1;
  local_20[1] = param_4;
  local_20[2] = param_5;
  fVar5 = *(float *)(param_6 + iVar1 * 4) * 0.5;
  param_1[1] = param_2[1] - param_4;
  *param_1 = fVar4 - param_3;
  param_1[2] = fVar6 - param_5;
  fVar4 = *pfVar2;
  if (param_7 % 2 == 1) {
    fVar5 = fVar5 + fVar4;
    fVar4 = fVar4 - (fVar5 + fVar5);
  }
  else {
    fVar5 = fVar5 - fVar4;
    fVar4 = fVar4 + fVar5 + fVar5;
  }
  *pfVar2 = fVar4;
  fVar4 = *param_1;
  fVar6 = param_1[1];
  uVar3 = 0;
  fVar7 = param_1[2];
  *param_8 = 0.0 < fVar5;
  *param_1 = fVar4 + param_3;
  param_1[1] = fVar6 + param_4;
  param_1[2] = fVar7 + param_5;
  if ((0.0 < fVar5) && (ABS(param_2[iVar1] - local_20[iVar1]) <= ABS(*pfVar2 - local_20[iVar1]))) {
    uVar3 = 1;
  }
  *param_8 = uVar3;
  return;
}


// ==== 003b1166  FUN_003b1166  size=82

int FUN_003b1166(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    FUN_003b28ce(iVar1 + 300);
    if (*(int *)(iVar1 + 0x118) != 0) {
      FUN_003b5a24();
    }
    if (*(int *)(iVar1 + 0x104) != 0) {
      FUN_003b5a24();
    }
    if (*(int *)(iVar1 + 0xf0) != 0) {
      FUN_003b5a24();
    }
    FUN_003b5d30(iVar1);
    free(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_003b5a24();
  }
  return param_1;
}


// ==== 003b11b8  FUN_003b11b8  size=192

void FUN_003b11b8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 )

{
  void *pvVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int iVar3;
  
  param_1[0xe] = (int)param_5;
  *param_1 = param_2;
  __mutex = (pthread_mutex_t *)*param_5;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    FUN_003b28ce(iVar2 + 300);
    if (*(int *)(iVar2 + 0x118) != 0) {
      FUN_003b5a24();
    }
    if (*(int *)(iVar2 + 0x104) != 0) {
      FUN_003b5a24();
    }
    if (*(int *)(iVar2 + 0xf0) != 0) {
      FUN_003b5a24();
    }
    FUN_003b5d30(iVar2);
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x38);
  pvVar1 = malloc(0x3b8);
  iVar2 = FUN_003b6d10(pvVar1,iVar3,0x100,param_4,param_3,
                       *(int *)(iVar2 + 0x275c) * 0x94 + iVar2 + 600);
  param_1[1] = iVar2;
  iVar2 = FUN_003b5952(param_3);
  param_1[0xc] = iVar2;
  iVar2 = FUN_003b5a08(iVar2 * iVar3);
  param_1[0xd] = iVar2;
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_003b6aa4(param_1[1]);
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}


// ==== 003b1278  FUN_003b1278  size=234

void FUN_003b1278(int param_1,void *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int *local_38;
  int iStack_34;
  void *local_30;
  int local_2c;
  int local_28;
  
  __mutex = (pthread_mutex_t *)**(undefined4 **)(param_1 + 0x38);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
  }
  if (((uint)param_2 & 0xf) == 0 && param_4 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    local_30 = param_2;
  }
  else {
    if (param_3 == 1 || param_4 == 1) {
      memcpy(*(void **)(param_1 + 0x34),param_2,param_7 * param_3 * 4);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x34);
      if (param_3 == 4) {
        FUN_00538b2a(param_2,iVar3,iVar3 + param_7 * 4,iVar3 + param_7 * 8,iVar3 + param_7 * 0xc,
                     param_7);
      }
      else if (0 < param_3) {
        iVar2 = param_3;
        do {
          FUN_00537834(iVar3,param_2,param_7,param_3);
          iVar3 = iVar3 + param_7 * 4;
          param_2 = (void *)((int)param_2 + 4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 4);
    local_30 = *(void **)(param_1 + 0x34);
  }
  iStack_34 = param_7 * param_3;
  local_38 = &local_2c;
  local_28 = param_7;
  local_2c = param_3;
  FUN_003b5ee8(uVar1,&local_38,param_3,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return;
}


// ==== 003b1362  FUN_003b1362  size=358

void FUN_003b1362(int *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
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
  float fVar18;
  float fVar19;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  __mutex = *(pthread_mutex_t **)param_1[0xe];
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(__mutex);
  }
  iVar1 = *param_1;
  fVar2 = (float)param_1[5];
  fVar13 = (float)param_1[2];
  fVar4 = *(float *)(iVar1 + 0xc);
  fVar11 = *(float *)(iVar1 + 0x18);
  fVar15 = (float)param_1[6];
  fVar3 = (float)param_1[3];
  fVar12 = (float)param_1[8];
  fVar14 = *(float *)(iVar1 + 0x24);
  fVar16 = (float)param_1[9];
  fVar7 = *(float *)(iVar1 + 0x10);
  fVar9 = *(float *)(iVar1 + 0x14);
  fVar19 = *(float *)(iVar1 + 0x20);
  fVar10 = *(float *)(iVar1 + 0x28);
  local_5c = fVar4 * fVar13 + fVar11 * fVar2 + fVar14 * fVar12;
  fVar18 = *(float *)(iVar1 + 0x2c);
  local_58 = fVar4 * fVar3 + fVar11 * fVar15 + fVar14 * fVar16;
  fVar8 = *(float *)(iVar1 + 0x1c);
  fVar17 = (float)param_1[7];
  fVar5 = (float)param_1[4];
  fVar6 = (float)param_1[10];
  local_4c = fVar7 * fVar3 + fVar8 * fVar15 + fVar10 * fVar16;
  local_40 = fVar9 * fVar3 + fVar19 * fVar15 + fVar18 * fVar16;
  local_44 = fVar9 * fVar13 + fVar19 * fVar2 + fVar18 * fVar12;
  local_50 = fVar7 * fVar13 + fVar8 * fVar2 + fVar10 * fVar12;
  local_48 = fVar7 * fVar5 + fVar8 * fVar17 + fVar10 * fVar6;
  local_54 = fVar4 * fVar5 + fVar11 * fVar17 + fVar14 * fVar6;
  local_3c = fVar9 * fVar5 + fVar19 * fVar17 + fVar18 * fVar6;
  FUN_003b7052(param_1[1],*(int *)(*param_1 + 0x275c) * 0x94 + *param_1 + 600,&local_5c);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  return;
}


// ==== 003b14c8  FUN_003b14c8  size=16

void FUN_003b14c8(int *param_1,int param_2)

{
  if (*(int *)(*param_1 + 0x38) <= param_2) {
    param_2 = *(int *)(*param_1 + 0x38);
  }
  FUN_003b5ee4(param_1[1],param_2);
  return;
}


// ==== 003b14d8  FUN_003b14d8  size=2140

void FUN_003b14d8(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_30;
  
LAB_003b14ee:
  puVar10 = param_2 + -3;
  puVar5 = param_1;
LAB_003b14fc:
  param_1 = puVar5;
  uVar1 = (int)param_2 - (int)param_1;
  if ((uint)(((int)uVar1 >> 3) * -0x55555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x003b1b20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_003b1b24 + (uint)*(ushort *)(&DAT_003b1b24 + ((int)uVar1 >> 3) * 0x55555556) * 2
              ))();
    return;
  }
  if (0x2e7 < (int)uVar1) {
    if ((int)uVar1 < 0x5da9) {
      puVar5 = param_1 + ((uVar1 & 0xffff) / 0x30) * 3;
      fVar15 = ABS(*(float *)((int)puVar5 + 0xc));
      if (fVar15 <= ABS(*(float *)((int)param_1 + 0xc))) {
        if (ABS(*(float *)((int)param_2 - 0xc)) <= fVar15) {
          iVar2 = 0;
        }
        else {
          uVar17 = *puVar5;
          uVar18 = puVar5[1];
          uVar20 = puVar5[2];
          uVar19 = param_2[-2];
          uVar21 = param_2[-1];
          *puVar5 = *puVar10;
          puVar5[1] = uVar19;
          puVar5[2] = uVar21;
          *puVar10 = uVar17;
          param_2[-2] = uVar18;
          param_2[-1] = uVar20;
          if (ABS(*(float *)((int)puVar5 + 0xcU)) <= ABS(*(float *)((int)param_1 + 0xc)))
          goto LAB_003b184a;
          uVar17 = *param_1;
          uVar18 = param_1[1];
          local_30 = param_1[2];
          uVar19 = puVar5[1];
          puVar3 = puVar5 + 2;
          uVar20 = *puVar3;
          *param_1 = *puVar5;
          param_1[1] = uVar19;
          param_1[2] = uVar20;
          *puVar5 = uVar17;
          puVar5[1] = uVar18;
LAB_003b183e:
          iVar2 = 2;
          *puVar3 = local_30;
        }
      }
      else if (ABS(*(float *)((int)param_2 - 0xc)) <= fVar15) {
        uVar17 = *param_1;
        uVar18 = param_1[1];
        uVar20 = param_1[2];
        uVar19 = puVar5[1];
        uVar21 = puVar5[2];
        *param_1 = *puVar5;
        param_1[1] = uVar19;
        param_1[2] = uVar21;
        *puVar5 = uVar17;
        puVar5[1] = uVar18;
        puVar5[2] = uVar20;
        if (ABS(*(float *)((int)puVar5 + 0xcU)) < ABS(*(float *)((int)param_2 - 0xc))) {
          uVar17 = *puVar5;
          uVar18 = puVar5[1];
          local_30 = puVar5[2];
          uVar19 = param_2[-2];
          puVar3 = param_2 + -1;
          uVar20 = *puVar3;
          *puVar5 = *puVar10;
          puVar5[1] = uVar19;
          puVar5[2] = uVar20;
          *puVar10 = uVar17;
          param_2[-2] = uVar18;
          goto LAB_003b183e;
        }
LAB_003b184a:
        iVar2 = 1;
      }
      else {
        uVar17 = *param_1;
        uVar18 = param_1[1];
        uVar20 = param_1[2];
        uVar19 = param_2[-2];
        uVar21 = param_2[-1];
        *param_1 = *puVar10;
        param_1[1] = uVar19;
        param_1[2] = uVar21;
        iVar2 = 1;
        *puVar10 = uVar17;
        param_2[-2] = uVar18;
        param_2[-1] = uVar20;
      }
    }
    else {
      puVar5 = param_1 + (uVar1 / 0x30) * 3;
      puVar3 = puVar5 + (uVar1 / 0x60) * 3;
      puVar7 = param_1 + (uVar1 / 0x60) * 3;
      iVar2 = FUN_003b209a(param_1,puVar7,puVar5,puVar3);
      if (ABS(*(float *)((int)puVar3 + 0xc)) < ABS(*(float *)((int)param_2 - 0xc))) {
        uVar17 = *puVar3;
        uVar19 = puVar3[1];
        uVar21 = puVar3[2];
        uVar18 = *puVar10;
        uVar20 = param_2[-2];
        puVar3[2] = param_2[-1];
        *puVar3 = uVar18;
        puVar3[1] = uVar20;
        *puVar10 = uVar17;
        param_2[-2] = uVar19;
        param_2[-1] = uVar21;
        if (ABS(*(float *)((int)puVar3 + 0xc)) <= ABS(*(float *)((int)puVar5 + 0xc))) {
          iVar2 = iVar2 + 1;
        }
        else {
          uVar17 = *puVar5;
          uVar18 = puVar5[1];
          uVar20 = puVar5[2];
          uVar19 = puVar3[1];
          uVar21 = puVar3[2];
          *puVar5 = *puVar3;
          puVar5[1] = uVar19;
          puVar5[2] = uVar21;
          *puVar3 = uVar17;
          puVar3[1] = uVar18;
          puVar3[2] = uVar20;
          if (ABS(*(float *)((int)puVar5 + 0xc)) <= ABS(*(float *)((int)puVar7 + 0xc))) {
            iVar2 = iVar2 + 2;
          }
          else {
            uVar17 = *puVar7;
            uVar18 = puVar7[1];
            uVar20 = puVar7[2];
            uVar19 = puVar5[1];
            uVar21 = puVar5[2];
            *puVar7 = *puVar5;
            puVar7[1] = uVar19;
            puVar7[2] = uVar21;
            *puVar5 = uVar17;
            puVar5[1] = uVar18;
            puVar5[2] = uVar20;
            if (ABS(*(float *)((int)puVar7 + 0xc)) <= ABS(*(float *)((int)param_1 + 0xc))) {
              iVar2 = iVar2 + 3;
            }
            else {
              uVar17 = *param_1;
              uVar18 = param_1[1];
              iVar2 = iVar2 + 4;
              uVar20 = param_1[2];
              uVar19 = puVar7[1];
              uVar21 = puVar7[2];
              *param_1 = *puVar7;
              param_1[1] = uVar19;
              param_1[2] = uVar21;
              *puVar7 = uVar17;
              puVar7[1] = uVar18;
              puVar7[2] = uVar20;
            }
          }
        }
      }
    }
    fVar15 = ABS(*(float *)((int)param_1 + 0xc));
    puVar3 = param_2 + -6;
    if (fVar15 <= ABS(*(float *)((int)puVar5 + 0xc))) goto LAB_003b187a;
    puVar3 = param_1 + 3;
    puVar7 = puVar10;
    if (puVar10 <= puVar3) goto LAB_003b19ce;
    goto LAB_003b1a20;
  }
  puVar10 = param_1 + 3;
  puVar5 = param_1 + 6;
  fVar16 = ABS(*(float *)((int)param_1 + 0x24));
  fVar15 = ABS(*(float *)((int)param_1 + 0x3c));
  if (fVar16 <= ABS(*(float *)((int)param_1 + 0xc))) {
    if (fVar16 < fVar15) {
      uVar17 = *puVar10;
      uVar18 = param_1[4];
      *puVar10 = *puVar5;
      param_1[4] = param_1[7];
      *puVar5 = uVar17;
      param_1[7] = uVar18;
      uVar17 = param_1[8];
      param_1[8] = param_1[5];
      param_1[5] = uVar17;
      if (ABS(*(float *)((int)param_1 + 0xc)) < ABS(*(float *)((int)param_1 + 0x24))) {
        uVar17 = *param_1;
        uVar18 = param_1[1];
        uVar19 = param_1[2];
        *param_1 = *puVar10;
        param_1[1] = param_1[4];
        param_1[2] = param_1[5];
        *puVar10 = uVar17;
        param_1[4] = uVar18;
        param_1[5] = uVar19;
      }
    }
  }
  else if (fVar15 <= fVar16) {
    uVar17 = *param_1;
    uVar18 = param_1[1];
    uVar19 = param_1[2];
    param_1[2] = param_1[5];
    *param_1 = *puVar10;
    param_1[1] = param_1[4];
    *puVar10 = uVar17;
    param_1[4] = uVar18;
    param_1[5] = uVar19;
    if (ABS(*(float *)((int)param_1 + 0x24)) < fVar15) {
      uVar17 = *puVar10;
      uVar18 = param_1[4];
      *puVar10 = *puVar5;
      param_1[4] = param_1[7];
      *puVar5 = uVar17;
      param_1[7] = uVar18;
      uVar17 = param_1[8];
      param_1[8] = param_1[5];
      param_1[5] = uVar17;
    }
  }
  else {
    uVar17 = *param_1;
    uVar18 = param_1[1];
    uVar19 = param_1[2];
    *param_1 = *puVar5;
    param_1[1] = param_1[7];
    param_1[2] = param_1[8];
    *puVar5 = uVar17;
    param_1[7] = uVar18;
    param_1[8] = uVar19;
  }
  if (param_1 + 9 == param_2) {
    return;
  }
  iVar2 = 0;
  puVar10 = param_1 + 9;
LAB_003b202a:
  fVar15 = *(float *)((int)puVar10 + 0xc);
  fVar16 = ABS(fVar15);
  if (ABS(*(float *)((int)puVar5 + 0xc)) < fVar16) {
    uVar6 = *(undefined4 *)(puVar10 + 2);
    uVar13 = *(undefined4 *)((int)puVar10 + 0x14);
    uVar17 = *puVar10;
    uVar11 = *(undefined4 *)(puVar10 + 1);
    iVar4 = iVar2;
    do {
      iVar12 = iVar4;
      *(undefined8 *)((int)param_1 + iVar12 + 0x48) = *(undefined8 *)((int)param_1 + iVar12 + 0x30);
      *(undefined8 *)((int)param_1 + iVar12 + 0x50) = *(undefined8 *)((int)param_1 + iVar12 + 0x38);
      *(undefined8 *)((int)param_1 + iVar12 + 0x58) = *(undefined8 *)((int)param_1 + iVar12 + 0x40);
      puVar5 = param_1;
      if (iVar12 == -0x30) goto LAB_003b200a;
      iVar4 = iVar12 + -0x18;
    } while (ABS(*(float *)((int)param_1 + iVar12 + 0x24)) < fVar16);
    puVar5 = (undefined8 *)((int)param_1 + iVar12 + 0x30);
LAB_003b200a:
    *(undefined4 *)(puVar5 + 1) = uVar11;
    *(float *)((int)puVar5 + 0xc) = fVar15;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    *(undefined4 *)((int)puVar5 + 0x14) = uVar13;
    *puVar5 = uVar17;
  }
  puVar3 = puVar10 + 3;
  iVar2 = iVar2 + 0x18;
  puVar5 = puVar10;
  puVar10 = puVar3;
  if (puVar3 == param_2) {
    return;
  }
  goto LAB_003b202a;
LAB_003b187a:
  while (puVar7 = puVar3, param_1 != puVar7) {
    puVar3 = puVar7 + -3;
    if (ABS(*(float *)((int)puVar5 + 0xc)) < ABS(*(float *)((int)puVar7 + 0xc))) goto LAB_003b198c;
  }
  puVar3 = param_1 + 3;
  if (fVar15 <= ABS(*(float *)((int)param_2 - 0xc))) {
    if (puVar3 == puVar10) {
      return;
    }
    puVar3 = param_1 + 6;
    while (fVar15 <= ABS(*(float *)((int)puVar3 - 0xc))) {
      puVar3 = puVar3 + 3;
      if (param_2 == puVar3) {
        return;
      }
    }
    uVar17 = puVar3[-3];
    uVar18 = puVar3[-2];
    uVar20 = puVar3[-1];
    uVar19 = param_2[-2];
    uVar21 = param_2[-1];
    puVar3[-3] = *puVar10;
    puVar3[-2] = uVar19;
    puVar3[-1] = uVar21;
    *puVar10 = uVar17;
    param_2[-2] = uVar18;
    param_2[-1] = uVar20;
  }
  puVar7 = puVar10;
  if (puVar3 == puVar10) {
    return;
  }
  while( true ) {
    puVar5 = puVar3 + -3;
    do {
      puVar14 = puVar5;
      puVar5 = puVar14 + 3;
    } while (ABS(*(float *)((int)param_1 + 0xc)) <= ABS(*(float *)((int)puVar14 + 0x24)));
    puVar3 = puVar14 + 6;
    do {
      puVar8 = puVar7;
      puVar7 = puVar8 + -3;
    } while (ABS(*(float *)((int)puVar8 - 0xc)) < ABS(*(float *)((int)param_1 + 0xc)));
    if (puVar7 <= puVar5) break;
    uVar17 = *puVar5;
    uVar18 = puVar14[4];
    uVar20 = puVar14[5];
    uVar19 = puVar8[-2];
    uVar21 = puVar8[-1];
    *puVar5 = *puVar7;
    puVar14[4] = uVar19;
    puVar14[5] = uVar21;
    *puVar7 = uVar17;
    puVar8[-2] = uVar18;
    puVar8[-1] = uVar20;
  }
  goto LAB_003b14fc;
LAB_003b198c:
  uVar17 = *param_1;
  uVar18 = param_1[1];
  iVar2 = iVar2 + 1;
  uVar20 = param_1[2];
  uVar19 = puVar7[1];
  uVar21 = puVar7[2];
  *param_1 = *puVar7;
  param_1[1] = uVar19;
  param_1[2] = uVar21;
  *puVar7 = uVar17;
  puVar7[1] = uVar18;
  puVar7[2] = uVar20;
  puVar3 = param_1 + 3;
  if (puVar3 < puVar7) {
LAB_003b1a20:
    while( true ) {
      puVar14 = puVar3 + -3;
      do {
        puVar8 = puVar14;
        puVar14 = puVar8 + 3;
      } while (ABS(*(float *)((int)puVar5 + 0xc)) < ABS(*(float *)((int)puVar8 + 0x24)));
      puVar3 = puVar8 + 6;
      do {
        puVar9 = puVar7;
        puVar7 = puVar9 + -3;
      } while (ABS(*(float *)((int)puVar9 - 0xc)) <= ABS(*(float *)((int)puVar5 + 0xc)));
      if (puVar7 < puVar14) break;
      uVar17 = *puVar14;
      uVar18 = puVar8[4];
      iVar2 = iVar2 + 1;
      uVar20 = puVar8[5];
      uVar19 = puVar9[-2];
      uVar21 = puVar9[-1];
      *puVar14 = *puVar7;
      puVar8[4] = uVar19;
      puVar8[5] = uVar21;
      *puVar7 = uVar17;
      puVar9[-2] = uVar18;
      puVar9[-1] = uVar20;
      if (puVar5 == puVar14) {
        puVar5 = puVar7;
      }
    }
    if (puVar14 == puVar5) goto LAB_003b1ab4;
  }
  else {
LAB_003b19ce:
    puVar14 = param_1 + 3;
    if (puVar14 == puVar5) goto LAB_003b1ab4;
  }
  if (ABS(*(float *)((int)puVar14 + 0xc)) < ABS(*(float *)((int)puVar5 + 0xc))) {
    uVar17 = *puVar14;
    uVar18 = puVar14[1];
    iVar2 = iVar2 + 1;
    uVar20 = puVar14[2];
    uVar19 = puVar5[1];
    uVar21 = puVar5[2];
    *puVar14 = *puVar5;
    puVar14[1] = uVar19;
    puVar14[2] = uVar21;
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar20;
  }
LAB_003b1ab4:
  if (iVar2 == 0) {
    iVar2 = FUN_003b2324(param_1,puVar14);
    iVar4 = FUN_003b2324(puVar14 + 3,param_2);
    if (iVar4 != 0) goto LAB_003b1b10;
    puVar5 = puVar14 + 3;
    if (iVar2 != 0) goto LAB_003b14fc;
  }
  if (((int)param_2 - (int)puVar14 >> 3) * -0x55555555 <=
      ((int)puVar14 - (int)param_1 >> 3) * -0x55555555) {
    FUN_003b14d8(puVar14 + 3,param_2);
    param_2 = puVar14;
    goto LAB_003b14ee;
  }
  FUN_003b14d8(param_1,puVar14);
  puVar5 = puVar14 + 3;
  goto LAB_003b14fc;
LAB_003b1b10:
  param_2 = puVar14;
  if (iVar2 != 0) {
    return;
  }
  goto LAB_003b14ee;
}


// ==== 003b209a  FUN_003b209a  size=648

int FUN_003b209a(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  fVar3 = ABS(*(float *)((int)param_2 + 0xc));
  if (fVar3 <= ABS(*(float *)((int)param_1 + 0xc))) {
    if (ABS(*(float *)((int)param_3 + 0xc)) <= fVar3) {
      iVar2 = 0;
      goto LAB_003b221c;
    }
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar6 = *param_2;
    uVar7 = param_2[1];
    uVar8 = param_2[2];
    param_2[2] = param_3[2];
    *param_2 = uVar4;
    param_2[1] = uVar5;
    *param_3 = uVar6;
    param_3[1] = uVar7;
    param_3[2] = uVar8;
    if (ABS(*(float *)((int)param_2 + 0xc)) <= ABS(*(float *)((int)param_1 + 0xc)))
    goto LAB_003b2212;
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar4 = param_2[1];
    puVar1 = param_2 + 2;
    uVar7 = *puVar1;
    *param_1 = *param_2;
    param_1[1] = uVar4;
    uVar4 = param_1[2];
    param_1[2] = uVar7;
    *param_2 = uVar5;
    param_2[1] = uVar6;
  }
  else {
    if (fVar3 < ABS(*(float *)((int)param_3 + 0xc))) {
      uVar5 = *param_1;
      uVar6 = param_1[1];
      uVar4 = param_3[1];
      iVar2 = 1;
      uVar7 = param_3[2];
      *param_1 = *param_3;
      param_1[1] = uVar4;
      uVar4 = param_1[2];
      param_1[2] = uVar7;
      *param_3 = uVar5;
      param_3[1] = uVar6;
      param_3[2] = uVar4;
      goto LAB_003b221c;
    }
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar4 = param_2[1];
    uVar7 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    uVar4 = param_1[2];
    param_1[2] = uVar7;
    param_2[2] = uVar4;
    *param_2 = uVar5;
    param_2[1] = uVar6;
    if (ABS(*(float *)((int)param_3 + 0xc)) <= ABS(*(float *)((int)param_2 + 0xc))) {
LAB_003b2212:
      iVar2 = 1;
      goto LAB_003b221c;
    }
    uVar5 = *param_2;
    uVar6 = param_2[1];
    uVar4 = param_3[1];
    puVar1 = param_3 + 2;
    uVar7 = *puVar1;
    *param_2 = *param_3;
    param_2[1] = uVar4;
    uVar4 = param_2[2];
    param_2[2] = uVar7;
    *param_3 = uVar5;
    param_3[1] = uVar6;
  }
  iVar2 = 2;
  *puVar1 = uVar4;
LAB_003b221c:
  if (ABS(*(float *)((int)param_3 + 0xc)) < ABS(*(float *)((int)param_4 + 0xc))) {
    uVar4 = *param_4;
    uVar5 = param_4[1];
    uVar6 = *param_3;
    uVar7 = param_3[1];
    uVar8 = param_3[2];
    param_3[2] = param_4[2];
    *param_3 = uVar4;
    param_3[1] = uVar5;
    *param_4 = uVar6;
    param_4[1] = uVar7;
    param_4[2] = uVar8;
    if (ABS(*(float *)((int)param_3 + 0xc)) <= ABS(*(float *)((int)param_2 + 0xc))) {
      return iVar2 + 1;
    }
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar6 = *param_2;
    uVar7 = param_2[1];
    uVar8 = param_2[2];
    param_2[2] = param_3[2];
    *param_2 = uVar4;
    param_2[1] = uVar5;
    *param_3 = uVar6;
    param_3[1] = uVar7;
    param_3[2] = uVar8;
    if (ABS(*(float *)((int)param_2 + 0xc)) <= ABS(*(float *)((int)param_1 + 0xc))) {
      return iVar2 + 2;
    }
    uVar5 = *param_1;
    uVar6 = param_1[1];
    iVar2 = iVar2 + 3;
    uVar4 = param_2[1];
    uVar7 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    uVar4 = param_1[2];
    param_1[2] = uVar7;
    *param_2 = uVar5;
    param_2[1] = uVar6;
    param_2[2] = uVar4;
  }
  return iVar2;
}


