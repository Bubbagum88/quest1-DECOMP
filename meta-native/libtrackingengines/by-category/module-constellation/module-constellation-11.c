// module-constellation part 11 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b75ba8  FUN_00b75ba8  [none]
//   00b76ab0  FUN_00b76ab0  [none]
//   00b76b88  FUN_00b76b88  [none]
//   00b76cf8  FUN_00b76cf8  [none]
//   00b76e30  FUN_00b76e30  [none]
//   00b77284  FUN_00b77284  [none]
//   00b77690  FUN_00b77690  [none]
//   00b77828  FUN_00b77828  [none]
//   00b77c60  FUN_00b77c60  [none]
//   00b78878  FUN_00b78878  [none]
//   00b789d0  FUN_00b789d0  [none]
//   00b78a5c  FUN_00b78a5c  [none]
//   00b78fc8  FUN_00b78fc8  [none]
//   00b790a0  FUN_00b790a0  [none]
//   00b79718  FUN_00b79718  [none]
//   00b79808  FUN_00b79808  [none]
//   00b79aa4  FUN_00b79aa4  [none]
//   00b79f5c  FUN_00b79f5c  [none]
//   00b7a010  FUN_00b7a010  [none]
//   00b7a410  FUN_00b7a410  [none]
//   00b7a50c  FUN_00b7a50c  [none]
//   00b7a690  FUN_00b7a690  [none]
//   00b7a870  FUN_00b7a870  [none]
//   00b7a9ac  FUN_00b7a9ac  [none]
//   00b7aa50  FUN_00b7aa50  [none]
//   00b7ac24  FUN_00b7ac24  [none]
//   00b7ae34  FUN_00b7ae34  [none]
//   00b7b76c  FUN_00b7b76c  [none]
//   00b7b998  FUN_00b7b998  [none]
//   00b7ba10  FUN_00b7ba10  [none]
//   00b7bb84  FUN_00b7bb84  [none]
//   00b7bdd8  FUN_00b7bdd8  [none]
//   00b7bf1c  FUN_00b7bf1c  [none]
//   00b7c12c  FUN_00b7c12c  [none]
//   00b7c174  FUN_00b7c174  [none]
//   00b7c224  FUN_00b7c224  [none]
//   00b7c718  FUN_00b7c718  [none]
//   00b7ca78  FUN_00b7ca78  [none]
//   00b7cc8c  FUN_00b7cc8c  [none]
//   00b7d3f4  FUN_00b7d3f4  [none]
//   00b7d64c  FUN_00b7d64c  [none]
//   00b7d804  FUN_00b7d804  [none]
//   00b7da38  FUN_00b7da38  [none]
//   00b7dbd8  FUN_00b7dbd8  [none]
//   00b7debc  FUN_00b7debc  [none]
//   00b7df80  FUN_00b7df80  [none]
//   00c0d78c  FUN_00c0d78c  [none]
//   00c0d884  FUN_00c0d884  [none]
//   00c0d8c8  FUN_00c0d8c8  [none]
//   00c0d9cc  FUN_00c0d9cc  [none]
//   00c0da28  FUN_00c0da28  [none]
//   00c0daf4  FUN_00c0daf4  [none]

// ==== 00b75ba8  FUN_00b75ba8  size=3812

/* WARNING: Type propagation algorithm not settling */

void FUN_00b75ba8(undefined8 *param_1,int *param_2,short *param_3)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  short sVar10;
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
  undefined8 uVar26;
  float fVar27;
  undefined1 auVar28 [12];
  undefined8 uVar29;
  long *plVar30;
  undefined8 *puVar31;
  int iVar32;
  byte *pbVar33;
  uint uVar34;
  int iVar35;
  long lVar36;
  long lVar37;
  long *plVar38;
  ulong uVar39;
  long lVar40;
  long *plVar41;
  long *plVar42;
  uint uVar43;
  byte bVar44;
  uint uVar45;
  int *piVar46;
  int *piVar47;
  long lVar48;
  uint uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  ulong uVar53;
  ulong uVar54;
  uint uVar55;
  undefined8 *puVar56;
  int *piVar57;
  int iVar58;
  ulong uVar59;
  uint uVar60;
  long lVar61;
  char cVar62;
  char cVar63;
  char cVar64;
  char cVar65;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  char cVar72;
  char cVar73;
  char cVar74;
  char cVar75;
  char cVar76;
  char cVar77;
  undefined8 uVar78;
  undefined1 auVar79 [16];
  float fVar80;
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  long local_a8;
  undefined8 uStack_a0;
  int local_98;
  
  uVar29 = DAT_00418a48;
  iVar35 = *(int *)(DAT_019c3ea8 + 0x10);
  if ((*(byte *)(DAT_019c3ec0 + 0x10) & 1) == 0) {
    sVar8 = param_3[1];
    lVar48 = *(long *)(param_3 + 4);
    sVar9 = *param_3;
    sVar10 = param_3[2];
    bVar7 = *(byte *)((long)param_3 + 7);
    piVar46 = *(int **)(param_2 + 4);
    uVar59 = 0;
    uVar45 = 0;
    if (0 < sVar8) {
      iVar32 = 0;
      bVar44 = (byte)iVar35;
      lVar61 = (long)(int)sVar9;
      puVar56 = (undefined8 *)PTR_DAT_0199d490;
LAB_00b75c90:
      iStack_b4 = 0;
      local_b8 = 0;
      uVar53 = 0;
      piVar57 = &local_b8;
LAB_00b75d38:
      piVar47 = piVar46;
      iVar58 = (int)uVar59;
      iVar50 = (int)uVar53;
      lVar36 = 0;
      lVar40 = uVar53 << 0x20;
      lVar37 = lVar48 + iVar50;
      do {
        uVar45 = (uint)sVar9;
        piVar46 = piVar47;
        if (lVar61 < iVar50 + lVar36 + 0x40) {
          uVar54 = lVar36 + uVar53;
          if ((int)uVar54 < (int)uVar45) {
            uVar54 = lVar40 >> 0x20;
            goto LAB_00b75eb4;
          }
LAB_00b75f20:
          uVar55 = (uint)uVar54;
          goto joined_r0x00b75f04;
        }
        uVar78 = ((undefined8 *)(lVar37 + lVar36))[1];
        uVar26 = *(undefined8 *)(lVar37 + lVar36);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar11[1] = cVar63;
        auVar11[0] = cVar62;
        auVar11[2] = cVar64;
        auVar11[3] = cVar65;
        auVar11[4] = cVar66;
        auVar11[5] = cVar67;
        auVar11[6] = cVar68;
        auVar11[7] = cVar69;
        auVar11[8] = cVar70;
        auVar11[9] = cVar71;
        auVar11[10] = cVar72;
        auVar11[0xb] = cVar73;
        auVar11[0xc] = cVar74;
        auVar11[0xd] = cVar75;
        auVar11[0xe] = cVar76;
        auVar11[0xf] = cVar77;
        auVar12[1] = cVar63;
        auVar12[0] = cVar62;
        auVar12[2] = cVar64;
        auVar12[3] = cVar65;
        auVar12[4] = cVar66;
        auVar12[5] = cVar67;
        auVar12[6] = cVar68;
        auVar12[7] = cVar69;
        auVar12[8] = cVar70;
        auVar12[9] = cVar71;
        auVar12[10] = cVar72;
        auVar12[0xb] = cVar73;
        auVar12[0xc] = cVar74;
        auVar12[0xd] = cVar75;
        auVar12[0xe] = cVar76;
        auVar12[0xf] = cVar77;
        auVar79 = NEON_ext(auVar11,auVar12,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar55 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        iVar51 = (int)lVar36;
        if (uVar55 != 0) {
          uVar55 = (uVar55 & 0xaaaaaaaa) >> 1 | (uVar55 & 0x55555555) << 1;
          uVar55 = (uVar55 & 0xcccccccc) >> 2 | (uVar55 & 0x33333333) << 2;
          uVar55 = (uVar55 & 0xf0f0f0f0) >> 4 | (uVar55 & 0xf0f0f0f) << 4;
          uVar55 = (int)LZCOUNT((uVar55 >> 8 | (uVar55 & 0xff00ff) << 8) << 0x10) + iVar50 + iVar51;
          goto joined_r0x00b75ee4;
        }
        lVar2 = lVar37 + lVar36;
        uVar78 = *(undefined8 *)(lVar2 + 0x18);
        uVar26 = *(undefined8 *)(lVar2 + 0x10);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar13[1] = cVar63;
        auVar13[0] = cVar62;
        auVar13[2] = cVar64;
        auVar13[3] = cVar65;
        auVar13[4] = cVar66;
        auVar13[5] = cVar67;
        auVar13[6] = cVar68;
        auVar13[7] = cVar69;
        auVar13[8] = cVar70;
        auVar13[9] = cVar71;
        auVar13[10] = cVar72;
        auVar13[0xb] = cVar73;
        auVar13[0xc] = cVar74;
        auVar13[0xd] = cVar75;
        auVar13[0xe] = cVar76;
        auVar13[0xf] = cVar77;
        auVar14[1] = cVar63;
        auVar14[0] = cVar62;
        auVar14[2] = cVar64;
        auVar14[3] = cVar65;
        auVar14[4] = cVar66;
        auVar14[5] = cVar67;
        auVar14[6] = cVar68;
        auVar14[7] = cVar69;
        auVar14[8] = cVar70;
        auVar14[9] = cVar71;
        auVar14[10] = cVar72;
        auVar14[0xb] = cVar73;
        auVar14[0xc] = cVar74;
        auVar14[0xd] = cVar75;
        auVar14[0xe] = cVar76;
        auVar14[0xf] = cVar77;
        auVar79 = NEON_ext(auVar13,auVar14,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar55 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        if (uVar55 != 0) {
          uVar55 = (uVar55 & 0xaaaaaaaa) >> 1 | (uVar55 & 0x55555555) << 1;
          uVar55 = (uVar55 & 0xcccccccc) >> 2 | (uVar55 & 0x33333333) << 2;
          uVar55 = (uVar55 & 0xf0f0f0f0) >> 4 | (uVar55 & 0xf0f0f0f) << 4;
          uVar55 = (int)LZCOUNT((uVar55 >> 8 | (uVar55 & 0xff00ff) << 8) << 0x10) + iVar50 + iVar51
                   + 0x10;
          uVar54 = (ulong)uVar55;
          goto joined_r0x00b75f04;
        }
        uVar78 = *(undefined8 *)(lVar2 + 0x28);
        uVar26 = *(undefined8 *)(lVar2 + 0x20);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar15[1] = cVar63;
        auVar15[0] = cVar62;
        auVar15[2] = cVar64;
        auVar15[3] = cVar65;
        auVar15[4] = cVar66;
        auVar15[5] = cVar67;
        auVar15[6] = cVar68;
        auVar15[7] = cVar69;
        auVar15[8] = cVar70;
        auVar15[9] = cVar71;
        auVar15[10] = cVar72;
        auVar15[0xb] = cVar73;
        auVar15[0xc] = cVar74;
        auVar15[0xd] = cVar75;
        auVar15[0xe] = cVar76;
        auVar15[0xf] = cVar77;
        auVar16[1] = cVar63;
        auVar16[0] = cVar62;
        auVar16[2] = cVar64;
        auVar16[3] = cVar65;
        auVar16[4] = cVar66;
        auVar16[5] = cVar67;
        auVar16[6] = cVar68;
        auVar16[7] = cVar69;
        auVar16[8] = cVar70;
        auVar16[9] = cVar71;
        auVar16[10] = cVar72;
        auVar16[0xb] = cVar73;
        auVar16[0xc] = cVar74;
        auVar16[0xd] = cVar75;
        auVar16[0xe] = cVar76;
        auVar16[0xf] = cVar77;
        auVar79 = NEON_ext(auVar15,auVar16,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar55 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        if (uVar55 != 0) {
          uVar55 = (uVar55 & 0xaaaaaaaa) >> 1 | (uVar55 & 0x55555555) << 1;
          uVar55 = (uVar55 & 0xcccccccc) >> 2 | (uVar55 & 0x33333333) << 2;
          uVar55 = (uVar55 & 0xf0f0f0f0) >> 4 | (uVar55 & 0xf0f0f0f) << 4;
          uVar54 = (ulong)((int)LZCOUNT((uVar55 >> 8 | (uVar55 & 0xff00ff) << 8) << 0x10) + iVar50 +
                           iVar51 + 0x20);
          goto LAB_00b75f20;
        }
        uVar78 = *(undefined8 *)(lVar37 + lVar36 + 0x38);
        uVar26 = *(undefined8 *)(lVar37 + lVar36 + 0x30);
        lVar36 = lVar36 + 0x40;
        lVar40 = lVar40 + 0x4000000000;
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar17[1] = cVar63;
        auVar17[0] = cVar62;
        auVar17[2] = cVar64;
        auVar17[3] = cVar65;
        auVar17[4] = cVar66;
        auVar17[5] = cVar67;
        auVar17[6] = cVar68;
        auVar17[7] = cVar69;
        auVar17[8] = cVar70;
        auVar17[9] = cVar71;
        auVar17[10] = cVar72;
        auVar17[0xb] = cVar73;
        auVar17[0xc] = cVar74;
        auVar17[0xd] = cVar75;
        auVar17[0xe] = cVar76;
        auVar17[0xf] = cVar77;
        auVar18[1] = cVar63;
        auVar18[0] = cVar62;
        auVar18[2] = cVar64;
        auVar18[3] = cVar65;
        auVar18[4] = cVar66;
        auVar18[5] = cVar67;
        auVar18[6] = cVar68;
        auVar18[7] = cVar69;
        auVar18[8] = cVar70;
        auVar18[9] = cVar71;
        auVar18[10] = cVar72;
        auVar18[0xb] = cVar73;
        auVar18[0xc] = cVar74;
        auVar18[0xd] = cVar75;
        auVar18[0xe] = cVar76;
        auVar18[0xf] = cVar77;
        auVar79 = NEON_ext(auVar17,auVar18,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar55 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
      } while (uVar55 == 0);
      uVar55 = (uVar55 & 0xaaaaaaaa) >> 1 | (uVar55 & 0x55555555) << 1;
      uVar55 = (uVar55 & 0xcccccccc) >> 2 | (uVar55 & 0x33333333) << 2;
      uVar55 = (uVar55 & 0xf0f0f0f0) >> 4 | (uVar55 & 0xf0f0f0f) << 4;
      uVar55 = (iVar50 + (int)LZCOUNT((uVar55 >> 8 | (uVar55 & 0xff00ff) << 8) << 0x10) +
               (int)lVar36) - 0x10;
joined_r0x00b75ee4:
      uVar54 = (ulong)uVar55;
      if (uVar55 != uVar45) goto LAB_00b75f28;
      goto LAB_00b76158;
    }
  }
  else {
    sVar8 = *param_3;
    lVar48 = *(long *)(param_3 + 4);
    sVar9 = param_3[2];
    bVar7 = *(byte *)((long)param_3 + 7);
    piVar46 = *(int **)(param_2 + 4);
    uVar59 = 0;
    uVar45 = 0;
    if (0 < param_3[1]) {
      uVar43 = (uint)param_3[1];
      iVar32 = (int)(((int)sVar8 + (((int)sVar8 & 0x8000U) >> 0xf)) * 0x10000) >> 0x11;
      iVar58 = (int)((uVar43 + ((uVar43 & 0x8000) >> 0xf)) * 0x10000) >> 0x11;
      fVar27 = ((float)*(double *)(DAT_019c3ec8 + 0x10) + -1.0) /
               (float)(iVar32 * iVar32 + iVar58 * iVar58);
      uVar55 = 0;
      fVar80 = (float)iVar35;
      lVar61 = (long)(int)sVar8;
      puVar56 = (undefined8 *)PTR_DAT_0199d490;
LAB_00b76258:
      iStack_b4 = 0;
      local_b8 = 0;
      uVar45 = 0;
      iVar35 = (uVar55 - iVar58) * (uVar55 - iVar58);
      piVar57 = &local_b8;
LAB_00b76318:
      piVar47 = piVar46;
      lVar36 = 0;
      lVar40 = (ulong)uVar45 << 0x20;
      iVar50 = -iVar32 + uVar45;
      lVar37 = lVar48 + (int)uVar45;
      do {
        uVar34 = (uint)sVar8;
        iVar51 = (int)lVar36;
        piVar46 = piVar47;
        if (lVar61 < (int)uVar45 + lVar36 + 0x40) {
          uVar60 = iVar51 + uVar45;
          if ((int)uVar34 <= (int)uVar60) goto joined_r0x00b76580;
          uVar53 = lVar40 >> 0x20;
          goto LAB_00b76518;
        }
        iVar6 = iVar50 + iVar51 + 8;
        uVar78 = ((undefined8 *)(lVar37 + lVar36))[1];
        uVar26 = *(undefined8 *)(lVar37 + lVar36);
        bVar44 = (byte)(int)((fVar27 + (float)(iVar35 + iVar6 * iVar6) * 1.0) * fVar80);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar79[1] = cVar63;
        auVar79[0] = cVar62;
        auVar79[2] = cVar64;
        auVar79[3] = cVar65;
        auVar79[4] = cVar66;
        auVar79[5] = cVar67;
        auVar79[6] = cVar68;
        auVar79[7] = cVar69;
        auVar79[8] = cVar70;
        auVar79[9] = cVar71;
        auVar79[10] = cVar72;
        auVar79[0xb] = cVar73;
        auVar79[0xc] = cVar74;
        auVar79[0xd] = cVar75;
        auVar79[0xe] = cVar76;
        auVar79[0xf] = cVar77;
        auVar19[1] = cVar63;
        auVar19[0] = cVar62;
        auVar19[2] = cVar64;
        auVar19[3] = cVar65;
        auVar19[4] = cVar66;
        auVar19[5] = cVar67;
        auVar19[6] = cVar68;
        auVar19[7] = cVar69;
        auVar19[8] = cVar70;
        auVar19[9] = cVar71;
        auVar19[10] = cVar72;
        auVar19[0xb] = cVar73;
        auVar19[0xc] = cVar74;
        auVar19[0xd] = cVar75;
        auVar19[0xe] = cVar76;
        auVar19[0xf] = cVar77;
        auVar79 = NEON_ext(auVar79,auVar19,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar60 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        if (uVar60 != 0) {
          uVar60 = (uVar60 & 0xaaaaaaaa) >> 1 | (uVar60 & 0x55555555) << 1;
          uVar60 = (uVar60 & 0xcccccccc) >> 2 | (uVar60 & 0x33333333) << 2;
          uVar60 = (uVar60 & 0xf0f0f0f0) >> 4 | (uVar60 & 0xf0f0f0f) << 4;
          uVar60 = (int)LZCOUNT((uVar60 >> 8 | (uVar60 & 0xff00ff) << 8) << 0x10) + uVar45 + iVar51;
          goto joined_r0x00b76560;
        }
        iVar6 = iVar50 + iVar51 + 0x18;
        lVar2 = lVar37 + lVar36;
        uVar78 = *(undefined8 *)(lVar2 + 0x18);
        uVar26 = *(undefined8 *)(lVar2 + 0x10);
        bVar44 = (byte)(int)((fVar27 + (float)(iVar35 + iVar6 * iVar6) * 1.0) * fVar80);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar20[1] = cVar63;
        auVar20[0] = cVar62;
        auVar20[2] = cVar64;
        auVar20[3] = cVar65;
        auVar20[4] = cVar66;
        auVar20[5] = cVar67;
        auVar20[6] = cVar68;
        auVar20[7] = cVar69;
        auVar20[8] = cVar70;
        auVar20[9] = cVar71;
        auVar20[10] = cVar72;
        auVar20[0xb] = cVar73;
        auVar20[0xc] = cVar74;
        auVar20[0xd] = cVar75;
        auVar20[0xe] = cVar76;
        auVar20[0xf] = cVar77;
        auVar21[1] = cVar63;
        auVar21[0] = cVar62;
        auVar21[2] = cVar64;
        auVar21[3] = cVar65;
        auVar21[4] = cVar66;
        auVar21[5] = cVar67;
        auVar21[6] = cVar68;
        auVar21[7] = cVar69;
        auVar21[8] = cVar70;
        auVar21[9] = cVar71;
        auVar21[10] = cVar72;
        auVar21[0xb] = cVar73;
        auVar21[0xc] = cVar74;
        auVar21[0xd] = cVar75;
        auVar21[0xe] = cVar76;
        auVar21[0xf] = cVar77;
        auVar79 = NEON_ext(auVar20,auVar21,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar60 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        if (uVar60 != 0) {
          uVar60 = (uVar60 & 0xaaaaaaaa) >> 1 | (uVar60 & 0x55555555) << 1;
          uVar60 = (uVar60 & 0xcccccccc) >> 2 | (uVar60 & 0x33333333) << 2;
          uVar60 = (uVar60 & 0xf0f0f0f0) >> 4 | (uVar60 & 0xf0f0f0f) << 4;
          uVar60 = (int)LZCOUNT((uVar60 >> 8 | (uVar60 & 0xff00ff) << 8) << 0x10) + uVar45 + iVar51
                   + 0x10;
          goto joined_r0x00b76580;
        }
        uVar78 = *(undefined8 *)(lVar2 + 0x28);
        uVar26 = *(undefined8 *)(lVar2 + 0x20);
        iVar6 = iVar50 + iVar51 + 0x28;
        bVar44 = (byte)(int)((fVar27 + (float)(iVar35 + iVar6 * iVar6) * 1.0) * fVar80);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar22[1] = cVar63;
        auVar22[0] = cVar62;
        auVar22[2] = cVar64;
        auVar22[3] = cVar65;
        auVar22[4] = cVar66;
        auVar22[5] = cVar67;
        auVar22[6] = cVar68;
        auVar22[7] = cVar69;
        auVar22[8] = cVar70;
        auVar22[9] = cVar71;
        auVar22[10] = cVar72;
        auVar22[0xb] = cVar73;
        auVar22[0xc] = cVar74;
        auVar22[0xd] = cVar75;
        auVar22[0xe] = cVar76;
        auVar22[0xf] = cVar77;
        auVar23[1] = cVar63;
        auVar23[0] = cVar62;
        auVar23[2] = cVar64;
        auVar23[3] = cVar65;
        auVar23[4] = cVar66;
        auVar23[5] = cVar67;
        auVar23[6] = cVar68;
        auVar23[7] = cVar69;
        auVar23[8] = cVar70;
        auVar23[9] = cVar71;
        auVar23[10] = cVar72;
        auVar23[0xb] = cVar73;
        auVar23[0xc] = cVar74;
        auVar23[0xd] = cVar75;
        auVar23[0xe] = cVar76;
        auVar23[0xf] = cVar77;
        auVar79 = NEON_ext(auVar22,auVar23,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        uVar60 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        if (uVar60 != 0) {
          uVar60 = (uVar60 & 0xaaaaaaaa) >> 1 | (uVar60 & 0x55555555) << 1;
          uVar60 = (uVar60 & 0xcccccccc) >> 2 | (uVar60 & 0x33333333) << 2;
          uVar60 = (uVar60 & 0xf0f0f0f0) >> 4 | (uVar60 & 0xf0f0f0f) << 4;
          uVar53 = (ulong)((int)LZCOUNT((uVar60 >> 8 | (uVar60 & 0xff00ff) << 8) << 0x10) + uVar45 +
                           iVar51 + 0x20);
          goto LAB_00b7659c;
        }
        iVar51 = iVar50 + iVar51 + 0x38;
        uVar78 = *(undefined8 *)(lVar37 + lVar36 + 0x38);
        uVar26 = *(undefined8 *)(lVar37 + lVar36 + 0x30);
        bVar44 = (byte)(int)((fVar27 + (float)(iVar35 + iVar51 * iVar51) * 1.0) * fVar80);
        cVar62 = -(bVar44 <= (byte)uVar26);
        cVar63 = -(bVar44 <= (byte)((ulong)uVar26 >> 8));
        cVar64 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x10));
        cVar65 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x18));
        cVar66 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x20));
        cVar67 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x28));
        cVar68 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x30));
        cVar69 = -(bVar44 <= (byte)((ulong)uVar26 >> 0x38));
        cVar70 = -(bVar44 <= (byte)uVar78);
        cVar71 = -(bVar44 <= (byte)((ulong)uVar78 >> 8));
        cVar72 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x10));
        cVar73 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x18));
        cVar74 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x20));
        cVar75 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x28));
        cVar76 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x30));
        cVar77 = -(bVar44 <= (byte)((ulong)uVar78 >> 0x38));
        auVar24[1] = cVar63;
        auVar24[0] = cVar62;
        auVar24[2] = cVar64;
        auVar24[3] = cVar65;
        auVar24[4] = cVar66;
        auVar24[5] = cVar67;
        auVar24[6] = cVar68;
        auVar24[7] = cVar69;
        auVar24[8] = cVar70;
        auVar24[9] = cVar71;
        auVar24[10] = cVar72;
        auVar24[0xb] = cVar73;
        auVar24[0xc] = cVar74;
        auVar24[0xd] = cVar75;
        auVar24[0xe] = cVar76;
        auVar24[0xf] = cVar77;
        auVar25[1] = cVar63;
        auVar25[0] = cVar62;
        auVar25[2] = cVar64;
        auVar25[3] = cVar65;
        auVar25[4] = cVar66;
        auVar25[5] = cVar67;
        auVar25[6] = cVar68;
        auVar25[7] = cVar69;
        auVar25[8] = cVar70;
        auVar25[9] = cVar71;
        auVar25[10] = cVar72;
        auVar25[0xb] = cVar73;
        auVar25[0xc] = cVar74;
        auVar25[0xd] = cVar75;
        auVar25[0xe] = cVar76;
        auVar25[0xf] = cVar77;
        auVar79 = NEON_ext(auVar24,auVar25,8,1);
        uVar26 = NEON_ushl(CONCAT17(cVar69,CONCAT16(cVar68,CONCAT15(cVar67,CONCAT14(cVar66,CONCAT13(
                                                  cVar65,CONCAT12(cVar64,CONCAT11(cVar63,cVar62)))))
                                                  )) & 0x8080808080808080,uVar29,1);
        uVar78 = NEON_ushl(auVar79._0_8_ & 0x8080808080808080,uVar29,1);
        lVar36 = lVar36 + 0x40;
        uVar60 = (uint)CONCAT11((char)uVar78 + (char)((ulong)uVar78 >> 8) +
                                (char)((ulong)uVar78 >> 0x10) + (char)((ulong)uVar78 >> 0x18) +
                                (char)((ulong)uVar78 >> 0x20) + (char)((ulong)uVar78 >> 0x28) +
                                (char)((ulong)uVar78 >> 0x30) + (char)((ulong)uVar78 >> 0x38),
                                (char)uVar26 + (char)((ulong)uVar26 >> 8) +
                                (char)((ulong)uVar26 >> 0x10) + (char)((ulong)uVar26 >> 0x18) +
                                (char)((ulong)uVar26 >> 0x20) + (char)((ulong)uVar26 >> 0x28) +
                                (char)((ulong)uVar26 >> 0x30) + (char)((ulong)uVar26 >> 0x38));
        lVar40 = lVar40 + 0x4000000000;
      } while (uVar60 == 0);
      uVar60 = (uVar60 & 0xaaaaaaaa) >> 1 | (uVar60 & 0x55555555) << 1;
      uVar60 = (uVar60 & 0xcccccccc) >> 2 | (uVar60 & 0x33333333) << 2;
      uVar60 = (uVar60 & 0xf0f0f0f0) >> 4 | (uVar60 & 0xf0f0f0f) << 4;
      uVar60 = (uVar45 + (int)LZCOUNT((uVar60 >> 8 | (uVar60 & 0xff00ff) << 8) << 0x10) +
               (int)lVar36) - 0x10;
joined_r0x00b76560:
      if (uVar60 != uVar34) goto LAB_00b765a4;
      goto LAB_00b767f0;
    }
  }
LAB_00b76804:
  iStack_b4 = 0;
  local_b8 = 0;
  *(int **)(param_2 + 4) = piVar46;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b7681c to 00b76823 has its CatchHandler @ 00b76a8c */
  FUN_00b76ab0(param_1,(long)(int)uVar45);
  if (0 < (int)uVar45) {
    uVar59 = 0;
    do {
      plVar38 = (long *)(*(long *)(param_2 + 6) + uVar59 * 0x20);
      if ((int)plVar38[1] != -1) {
        local_98 = -1;
        uStack_a0 = 0xffffffffffffffff;
        pauVar1 = (undefined1 (*) [16])((long)plVar38 + 0xc);
        local_b8 = *(int *)*pauVar1;
        iStack_b0 = *(int *)((long)plVar38 + 0x14);
        iStack_b4 = (int)plVar38[2];
        auVar28 = *(undefined1 (*) [12])*pauVar1;
        iStack_ac = (int)plVar38[3];
        auVar79 = *pauVar1;
        local_a8 = 0;
        lVar48 = *plVar38;
        if (lVar48 == 0) {
          iVar35 = 0;
        }
        else {
          uVar55 = 0;
          iVar35 = 0;
          uVar43 = 0xffffffff;
          do {
            iVar32 = *(int *)(lVar48 + 0x14);
            iVar58 = *(int *)(lVar48 + 0x18);
            iVar50 = iVar58 - iVar32;
            if (iVar50 != 0 && iVar32 <= iVar58) {
              lVar61 = (long)iVar58 - (long)iVar32;
              pbVar33 = (byte *)(*(long *)(param_3 + 4) +
                                (long)iVar32 +
                                (long)(int)((uint)*(byte *)((long)param_3 + 7) * (int)param_3[2] *
                                           *(int *)(lVar48 + 0x10)));
              do {
                while( true ) {
                  uVar34 = (uint)*pbVar33;
                  if ((int)uVar43 < (int)uVar34) {
                    uStack_a0 = CONCAT44(iVar32,uVar34);
                    uVar43 = uVar34;
                    local_98 = *(int *)(lVar48 + 0x10);
                  }
                  if (*pbVar33 == 0xff) break;
                  iVar32 = iVar32 + 1;
                  lVar61 = lVar61 + -1;
                  pbVar33 = pbVar33 + 1;
                  if (lVar61 == 0) goto LAB_00b768d0;
                }
                uVar55 = uVar55 + 1;
                local_a8 = (ulong)uVar55 << 0x20;
                iVar32 = iVar32 + 1;
                lVar61 = lVar61 + -1;
                pbVar33 = pbVar33 + 1;
              } while (lVar61 != 0);
            }
LAB_00b768d0:
            lVar48 = *(long *)(lVar48 + 8);
            iVar35 = iVar50 + iVar35;
          } while (lVar48 != 0);
          local_a8 = CONCAT44(local_a8._4_4_,iVar35);
        }
        iVar50 = iStack_b0 - local_b8;
        iVar51 = iStack_ac - iStack_b4;
        iVar32 = iVar51 + 1;
        iVar58 = iVar32;
        if (iVar51 <= iVar50) {
          iVar58 = iVar50 + 1;
        }
        iVar6 = iVar32;
        if (iVar50 <= iVar51) {
          iVar6 = iVar50 + 1;
        }
        if (((double)((float)iVar58 / (float)iVar6) <= *(double *)(DAT_019c3eb0 + 0x10)) &&
           (*(double *)(DAT_019c3eb8 + 0x10) <=
            (double)((float)iVar35 / (float)(iVar32 * (iVar50 + 1))))) {
          puVar56 = (undefined8 *)param_1[1];
          if (puVar56 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b769fc to 00b76a07 has its CatchHandler @ 00b76a90 */
            FUN_00b76e30(param_1,&local_b8);
          }
          else {
            *(int *)(puVar56 + 4) = local_98;
            puVar56[1] = auVar79._8_8_;
            *puVar56 = auVar28._0_8_;
            puVar56[3] = uStack_a0;
            puVar56[2] = local_a8;
            param_1[1] = (long)puVar56 + 0x24;
          }
        }
        if ((ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 5) <= uVar59) {
                    /* try { // try from 00b76a70 to 00b76a8b has its CatchHandler @ 00b76a94 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"blobIndex < SegmenterBlobList_.size()",&DAT_0040e0d9,0);
        }
        plVar38 = (long *)(*(long *)(param_2 + 6) + uVar59 * 0x20);
        if ((long *)*plVar38 != (long *)0x0) {
          plVar30 = (long *)*plVar38;
          plVar42 = (long *)*(long *)(param_2 + 4);
          do {
            plVar41 = plVar30;
            *plVar41 = (long)plVar42;
            *(long **)(param_2 + 4) = plVar41;
            plVar30 = (long *)plVar41[1];
            plVar42 = plVar41;
          } while ((long *)plVar41[1] != (long *)0x0);
        }
        *plVar38 = 0;
        *(undefined4 *)(plVar38 + 1) = 0xffffffff;
      }
      uVar59 = uVar59 + 1;
    } while (uVar59 != uVar45);
  }
  return;
LAB_00b76518:
  iVar50 = -iVar32 + (int)uVar53;
  if ((uint)(int)((fVar27 + (float)(iVar35 + iVar50 * iVar50) * 1.0) * fVar80) <=
      (uint)*(byte *)(lVar48 + uVar53)) goto LAB_00b7659c;
  uVar53 = uVar53 + 1;
  if (uVar34 == (uint)uVar53) goto LAB_00b767f0;
  goto LAB_00b76518;
LAB_00b7659c:
  uVar60 = (uint)uVar53;
joined_r0x00b76580:
  if (uVar60 == uVar34) goto LAB_00b767f0;
LAB_00b765a4:
  lVar36 = (long)(int)uVar60;
  uVar5 = uVar34;
  if ((int)uVar34 <= (int)(uVar60 + 1)) {
    uVar5 = uVar60 + 1;
  }
  uVar45 = uVar60;
  if ((int)uVar34 <= (int)uVar60) {
    uVar34 = uVar60 + 1;
  }
  do {
    uVar49 = uVar45;
    lVar36 = lVar36 + 1;
    uVar4 = uVar5 - 1;
    uVar45 = uVar34;
    if (lVar61 <= lVar36) break;
    iVar50 = (1 - iVar32) + uVar49;
    uVar45 = uVar49 + 1;
    uVar4 = uVar49;
  } while ((uint)(int)((fVar27 + (float)(iVar35 + iVar50 * iVar50) * 1.0) * fVar80) <=
           (uint)*(byte *)(lVar48 + lVar36));
  if (piVar47 == (int *)0x0) {
    puVar31 = (undefined8 *)FUN_0068b3fc(0x3e88);
    piVar47 = (int *)(puVar31 + 1);
    memset(piVar47,0,16000);
    lVar37 = 8;
    do {
      puVar3 = (undefined8 *)((long)puVar31 + lVar37);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0xffffffff00000000;
      lVar37 = lVar37 + 0x20;
    } while (puVar3 + 4 != puVar31 + 0x7d1);
    *puVar31 = *(undefined8 *)(param_2 + 2);
    lVar37 = 0x1f2;
    *(undefined8 **)(param_2 + 2) = puVar31;
    plVar38 = puVar31 + 5;
    do {
      plVar38[-4] = (long)plVar38;
      lVar37 = lVar37 + -2;
      *plVar38 = (long)(plVar38 + 4);
      plVar38 = plVar38 + 8;
    } while (lVar37 != 0);
    puVar31[0x7c9] = puVar31 + 0x7cd;
    puVar31[0x7cd] = 0;
    *(int **)(param_2 + 4) = piVar47;
    *param_2 = *param_2 + 500;
  }
  piVar46 = *(int **)piVar47;
  *(int **)piVar57 = piVar47;
  piVar47[5] = uVar60;
  piVar47[6] = uVar45;
  piVar47[4] = uVar55;
  iVar50 = *(int *)(puVar56 + 3);
  while (iVar50 < (int)uVar60) {
    puVar56 = (undefined8 *)*puVar56;
    iVar50 = *(int *)(puVar56 + 3);
  }
  iVar50 = (int)uVar59;
  if ((int)uVar45 < *(int *)((long)puVar56 + 0x14)) {
    uVar59 = (ulong)(iVar50 + 1);
    lVar37 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
    uVar53 = lVar37 >> 5;
    if (uVar53 < uVar59) {
      uVar54 = lVar37 * 0x8000000 + 0x6400000000 >> 0x20;
      if (uVar53 <= uVar54 && uVar54 - uVar53 != 0) {
        FUN_00b76cf8(param_2 + 6,uVar54 - uVar53);
      }
      else if (uVar53 > uVar54) {
        *(ulong *)(param_2 + 8) = *(long *)(param_2 + 6) + uVar54 * 0x20;
      }
    }
    piVar47[7] = iVar50;
    puVar31 = (undefined8 *)(*(long *)(param_2 + 6) + (long)iVar50 * 0x20);
    *puVar31 = 0;
    *(int *)(puVar31 + 1) = iVar50;
    *(undefined4 *)((long)puVar31 + 0xc) = 0x7fffffff;
    *(undefined4 *)((long)puVar31 + 0x14) = 0;
    *(undefined4 *)(puVar31 + 3) = 0;
    *(uint *)(puVar31 + 2) = uVar55;
  }
  else {
    iVar50 = *(int *)((long)puVar56 + 0x1c);
    piVar47[7] = iVar50;
    if (*(int *)((long)*puVar56 + 0x14) <= (int)uVar45) {
      uVar26 = CONCAT44(iStack_b4,local_b8);
      puVar31 = (undefined8 *)*puVar56;
      do {
        puVar56 = puVar31;
        FUN_00b76b88(param_2,puVar56,piVar47,uVar26);
        puVar31 = (undefined8 *)*puVar56;
      } while (*(int *)((long)*puVar56 + 0x14) <= (int)uVar45);
    }
  }
  puVar31 = (undefined8 *)(*(long *)(param_2 + 6) + (long)iVar50 * 0x20);
  if ((int)*(uint *)((long)puVar31 + 0xc) <= (int)uVar60) {
    uVar60 = *(uint *)((long)puVar31 + 0xc);
  }
  *(uint *)((long)puVar31 + 0xc) = uVar60;
  if ((int)uVar4 <= (int)*(uint *)((long)puVar31 + 0x14)) {
    uVar4 = *(uint *)((long)puVar31 + 0x14);
  }
  *(uint *)((long)puVar31 + 0x14) = uVar4;
  *(uint *)(puVar31 + 3) = uVar55;
  *(undefined8 *)(piVar47 + 2) = *puVar31;
  *puVar31 = piVar47;
  piVar57 = piVar47;
  if (lVar61 <= lVar36) goto LAB_00b767f0;
  goto LAB_00b76318;
LAB_00b767f0:
  uVar45 = (uint)uVar59;
  puVar56 = (undefined8 *)PTR_DAT_0199d490;
  if (CONCAT44(iStack_b4,local_b8) != 0) {
    *(undefined **)piVar57 = PTR_DAT_0199d490;
    puVar56 = (undefined8 *)CONCAT44(iStack_b4,local_b8);
  }
  uVar55 = uVar55 + 1;
  lVar48 = lVar48 + (ulong)bVar7 * (long)sVar9;
  if (uVar55 == uVar43) goto LAB_00b76804;
  goto LAB_00b76258;
LAB_00b75eb4:
  if (iVar35 <= (int)(uint)*(byte *)(lVar48 + uVar54)) goto LAB_00b76148;
  uVar54 = uVar54 + 1;
  if (uVar45 == (uint)uVar54) goto LAB_00b76158;
  goto LAB_00b75eb4;
LAB_00b76148:
  uVar55 = (uint)uVar54;
joined_r0x00b75f04:
  if (uVar55 == uVar45) goto LAB_00b76158;
LAB_00b75f28:
  iVar50 = (int)uVar54;
  lVar36 = (long)iVar50;
  uVar55 = uVar45;
  if ((int)uVar45 <= iVar50 + 1) {
    uVar55 = iVar50 + 1;
  }
  if ((int)uVar45 <= iVar50) {
    uVar45 = iVar50 + 1;
  }
  uVar54 = uVar54 & 0xffffffff;
  do {
    lVar36 = lVar36 + 1;
    iVar51 = uVar55 - 1;
    uVar53 = (ulong)uVar45;
    if (lVar61 <= lVar36) break;
    iVar51 = (int)uVar54;
    uVar54 = (ulong)(iVar51 + 1);
    uVar53 = uVar54;
  } while (iVar35 <= (int)(uint)*(byte *)(lVar48 + lVar36));
  if (piVar47 == (int *)0x0) {
    puVar31 = (undefined8 *)FUN_0068b3fc(0x3e88);
    piVar47 = (int *)(puVar31 + 1);
    memset(piVar47,0,16000);
    lVar37 = 8;
    do {
      puVar3 = (undefined8 *)((long)puVar31 + lVar37);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0xffffffff00000000;
      lVar37 = lVar37 + 0x20;
    } while (puVar3 + 4 != puVar31 + 0x7d1);
    *puVar31 = *(undefined8 *)(param_2 + 2);
    lVar37 = 0x1f2;
    *(undefined8 **)(param_2 + 2) = puVar31;
    plVar38 = puVar31 + 5;
    do {
      plVar38[-4] = (long)plVar38;
      lVar37 = lVar37 + -2;
      *plVar38 = (long)(plVar38 + 4);
      plVar38 = plVar38 + 8;
    } while (lVar37 != 0);
    puVar31[0x7c9] = puVar31 + 0x7cd;
    puVar31[0x7cd] = 0;
    *(int **)(param_2 + 4) = piVar47;
    *param_2 = *param_2 + 500;
  }
  piVar46 = *(int **)piVar47;
  *(int **)piVar57 = piVar47;
  iVar52 = (int)uVar53;
  piVar47[5] = iVar50;
  piVar47[6] = iVar52;
  piVar47[4] = iVar32;
  iVar6 = *(int *)(puVar56 + 3);
  while (iVar6 < iVar50) {
    puVar56 = (undefined8 *)*puVar56;
    iVar6 = *(int *)(puVar56 + 3);
  }
  if (iVar52 < *(int *)((long)puVar56 + 0x14)) {
    uVar59 = (ulong)(iVar58 + 1);
    lVar37 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
    uVar54 = lVar37 >> 5;
    if (uVar54 < uVar59) {
      uVar39 = lVar37 * 0x8000000 + 0x6400000000 >> 0x20;
      if (uVar54 <= uVar39 && uVar39 - uVar54 != 0) {
        FUN_00b76cf8(param_2 + 6,uVar39 - uVar54);
      }
      else if (uVar54 > uVar39) {
        *(ulong *)(param_2 + 8) = *(long *)(param_2 + 6) + uVar39 * 0x20;
      }
    }
    piVar47[7] = iVar58;
    puVar31 = (undefined8 *)(*(long *)(param_2 + 6) + (long)iVar58 * 0x20);
    *puVar31 = 0;
    *(int *)(puVar31 + 1) = iVar58;
    *(undefined4 *)((long)puVar31 + 0xc) = 0x7fffffff;
    *(undefined4 *)((long)puVar31 + 0x14) = 0;
    *(undefined4 *)(puVar31 + 3) = 0;
    *(int *)(puVar31 + 2) = iVar32;
  }
  else {
    iVar58 = *(int *)((long)puVar56 + 0x1c);
    piVar47[7] = iVar58;
    if (*(int *)((long)*puVar56 + 0x14) <= iVar52) {
      uVar26 = CONCAT44(iStack_b4,local_b8);
      puVar31 = (undefined8 *)*puVar56;
      do {
        puVar56 = puVar31;
        FUN_00b76b88(param_2,puVar56,piVar47,uVar26);
        puVar31 = (undefined8 *)*puVar56;
      } while (*(int *)((long)*puVar56 + 0x14) <= iVar52);
    }
  }
  puVar31 = (undefined8 *)(*(long *)(param_2 + 6) + (long)iVar58 * 0x20);
  if (*(int *)((long)puVar31 + 0xc) <= iVar50) {
    iVar50 = *(int *)((long)puVar31 + 0xc);
  }
  *(int *)((long)puVar31 + 0xc) = iVar50;
  if (iVar51 <= *(int *)((long)puVar31 + 0x14)) {
    iVar51 = *(int *)((long)puVar31 + 0x14);
  }
  *(int *)((long)puVar31 + 0x14) = iVar51;
  *(int *)(puVar31 + 3) = iVar32;
  *(undefined8 *)(piVar47 + 2) = *puVar31;
  *puVar31 = piVar47;
  piVar57 = piVar47;
  if (lVar61 <= lVar36) goto LAB_00b76158;
  goto LAB_00b75d38;
LAB_00b76158:
  uVar45 = (uint)uVar59;
  puVar56 = (undefined8 *)PTR_DAT_0199d490;
  if (CONCAT44(iStack_b4,local_b8) != 0) {
    *(undefined **)piVar57 = PTR_DAT_0199d490;
    puVar56 = (undefined8 *)CONCAT44(iStack_b4,local_b8);
  }
  iVar32 = iVar32 + 1;
  lVar48 = lVar48 + (ulong)bVar7 * (long)sVar10;
  if (iVar32 == sVar8) goto LAB_00b76804;
  goto LAB_00b75c90;
}


// ==== 00b76ab0  FUN_00b76ab0  size=216

void FUN_00b76ab0(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 2) * -0x71c71c71c71c71c7) < param_2) {
    if (0x71c71c71c71c71c < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0x24);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0x24);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00b76b88  FUN_00b76b88  size=368

void FUN_00b76b88(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  
  iVar2 = *(int *)((long)param_3 + 0x1c);
  iVar4 = *(int *)((long)param_2 + 0x1c);
  if (iVar4 != iVar2) {
    lVar5 = *(long *)(param_1 + 0x18);
    plVar1 = (long *)(lVar5 + (long)iVar4 * 0x20);
    plVar8 = (long *)(lVar5 + (long)iVar2 * 0x20);
    uVar10 = NEON_smin(*(undefined8 *)((long)plVar1 + 0xc),*(undefined8 *)((long)plVar8 + 0xc),4);
    *(undefined8 *)((long)plVar8 + 0xc) = uVar10;
    iVar3 = *(int *)((long)plVar1 + 0x14);
    if (iVar3 <= *(int *)((long)plVar8 + 0x14)) {
      iVar3 = *(int *)((long)plVar8 + 0x14);
    }
    *(int *)((long)plVar8 + 0x14) = iVar3;
    lVar6 = *plVar1;
    lVar7 = *plVar8;
    if ((*(int *)(lVar7 + 0x10) < *(int *)(lVar6 + 0x10)) ||
       ((lVar9 = lVar6, *(int *)(lVar6 + 0x10) == *(int *)(lVar7 + 0x10) &&
        (*(int *)(lVar7 + 0x14) < *(int *)(lVar6 + 0x14))))) {
      lVar9 = *(long *)(lVar6 + 8);
      *(long *)(lVar6 + 8) = lVar7;
      *plVar8 = lVar6;
      lVar7 = lVar6;
    }
    plVar8 = (long *)(lVar7 + 8);
    lVar7 = *plVar8;
    while ((lVar9 != 0 && (lVar7 != 0))) {
      if ((*(int *)(lVar7 + 0x10) < *(int *)(lVar9 + 0x10)) ||
         ((lVar6 = lVar9, *(int *)(lVar9 + 0x10) == *(int *)(lVar7 + 0x10) &&
          (*(int *)(lVar7 + 0x14) < *(int *)(lVar9 + 0x14))))) {
        lVar6 = *(long *)(lVar9 + 8);
        *(long *)(lVar9 + 8) = lVar7;
        *plVar8 = lVar9;
        lVar7 = lVar9;
      }
      plVar8 = (long *)(lVar7 + 8);
      lVar9 = lVar6;
      lVar7 = *plVar8;
    }
    if (lVar9 != 0) {
      *plVar8 = lVar9;
    }
    *(undefined4 *)(lVar5 + (long)iVar4 * 0x20 + 8) = 0xffffffff;
    *plVar1 = 0;
    *(int *)((long)param_2 + 0x1c) = iVar2;
    if (*(int *)((long)plVar1 + 0xc) < *(int *)((long)param_3 + 0x14)) {
      for (; param_4 != param_3; param_4 = (undefined8 *)*param_4) {
        if (*(int *)((long)param_4 + 0x1c) == iVar4) {
          *(int *)((long)param_4 + 0x1c) = iVar2;
        }
      }
    }
    iVar3 = *(int *)((long)plVar1 + 0x14);
    for (param_2 = (undefined8 *)*param_2; *(int *)((long)param_2 + 0x14) <= iVar3;
        param_2 = (undefined8 *)*param_2) {
      if (*(int *)((long)param_2 + 0x1c) == iVar4) {
        *(int *)((long)param_2 + 0x1c) = iVar2;
      }
    }
  }
  return;
}


// ==== 00b76cf8  FUN_00b76cf8  size=312

void FUN_00b76cf8(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  puVar2 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar2 >> 5) < param_2) {
    lVar6 = (long)puVar2 - *param_1 >> 5;
    uVar1 = lVar6 + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1;
    uVar5 = lVar4 >> 4;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 << 5);
    }
    puVar3 = (undefined8 *)(lVar4 + lVar6 * 0x20);
    puVar2 = puVar3;
    do {
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
      *(undefined4 *)(puVar2 + 1) = 0xffffffff;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar3 + param_2 * 4);
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar3 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar3 - __n);
    param_1[1] = (long)(puVar3 + param_2 * 4);
    param_1[2] = lVar4 + uVar1 * 0x20;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar3 = puVar2;
    if (param_2 != 0) {
      puVar3 = puVar2 + param_2 * 4;
      do {
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2[3] = 0;
        puVar2[2] = 0;
        *(undefined4 *)(puVar2 + 1) = 0xffffffff;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar3);
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00b76e30  FUN_00b76e30  size=304

void FUN_00b76e30(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x71c71c71c71c71c7 + 1;
  if (0x71c71c71c71c71c < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x38e38e38e38e38d < (ulong)(lVar3 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x71c71c71c71c71c;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x71c71c71c71c71c < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x24);
  }
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar8 = param_2[3];
  uVar7 = param_2[2];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 2) * 4);
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_2 + 4);
  puVar2[1] = uVar6;
  *puVar2 = uVar5;
  puVar2[3] = uVar8;
  puVar2[2] = uVar7;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = (long)puVar2 + 0x24;
  param_1[2] = lVar3 + uVar1 * 0x24;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b77284  FUN_00b77284  size=1036

void FUN_00b77284(short *param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  char *pcVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  void *__s;
  int *piVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  ushort uVar23;
  char *local_80;
  long lStack_78;
  char *local_70;
  long lStack_68;
  
  sVar5 = *param_1;
  uVar23 = *param_2;
  lStack_78 = (long)(short)uVar23;
  uVar2 = param_3 << 1 | 1;
  iVar1 = uVar2 + (int)sVar5;
  if (iVar1 == (short)uVar23) {
    iVar1 = uVar2 + (int)param_1[1];
    if (iVar1 == (short)param_2[1]) {
      __s = *(void **)(param_2 + 4);
      iVar1 = param_3 + 1;
      uVar16 = (ulong)(uint)(int)(short)iVar1;
      if ((0 < (short)iVar1) && (0 < (short)uVar23)) {
        uVar3 = param_2[2];
        do {
          memset(__s,0,((ulong)uVar23 * 4 + 0x3fffffffc & 0x3fffffffc) + 4);
          uVar16 = uVar16 - 1;
          __s = (void *)((long)__s + (long)(short)uVar3 * 4);
        } while (uVar16 != 0);
        uVar23 = *param_2;
        __s = *(void **)(param_2 + 4);
        sVar5 = *param_1;
      }
      uVar3 = param_2[2];
      pbVar20 = *(byte **)(param_1 + 4);
      piVar7 = (int *)((long)__s + (long)iVar1 * (long)(short)uVar3 * 4);
      lVar17 = (long)sVar5;
      piVar11 = piVar7;
      if (-1 < (int)param_3) {
        uVar2 = param_3;
        if (iVar1 < 1) {
          uVar2 = 0;
        }
        memset(piVar7,0,(ulong)uVar2 * 4 + 4);
        piVar11 = (int *)((long)__s + ((long)iVar1 * (long)(short)uVar3 + (ulong)uVar2) * 4 + 4);
      }
      iVar6 = 0;
      pbVar21 = pbVar20;
      if (sVar5 != 0) {
        pbVar21 = pbVar20 + lVar17;
        piVar8 = piVar11;
        do {
          lVar17 = lVar17 + -1;
          iVar6 = iVar6 + (uint)*pbVar20;
          piVar11 = piVar8 + 1;
          *piVar8 = iVar6;
          piVar8 = piVar11;
          pbVar20 = pbVar20 + 1;
        } while (lVar17 != 0);
      }
      uVar2 = param_3 - 1;
      if (0 < (int)param_3) {
        uVar12 = param_3;
        if (6 < uVar2) {
          uVar16 = (ulong)uVar2 + 1;
          uVar14 = uVar16 & 0x1fffffff8;
          piVar8 = piVar11 + uVar14;
          piVar11 = piVar11 + 4;
          uVar18 = uVar14;
          do {
            *(ulong *)(piVar11 + -2) = CONCAT44(iVar6,iVar6);
            *(ulong *)(piVar11 + -4) = CONCAT44(iVar6,iVar6);
            *(ulong *)(piVar11 + 2) = CONCAT44(iVar6,iVar6);
            *(ulong *)piVar11 = CONCAT44(iVar6,iVar6);
            uVar18 = uVar18 - 8;
            piVar11 = piVar11 + 8;
          } while (uVar18 != 0);
          piVar11 = piVar8;
          uVar12 = param_3 - (int)uVar14;
          if (uVar16 == uVar14) goto LAB_00b77428;
        }
        iVar9 = uVar12 + 1;
        piVar8 = piVar11;
        do {
          iVar9 = iVar9 + -1;
          *piVar8 = iVar6;
          piVar11 = piVar8 + 1;
          piVar8 = piVar8 + 1;
        } while (1 < iVar9);
      }
LAB_00b77428:
      sVar5 = *param_1;
      lVar17 = (long)(short)uVar23;
      pbVar20 = (byte *)(*(long *)(param_1 + 4) + (long)param_1[1] * (long)sVar5);
      if (pbVar21 != pbVar20) {
        if ((int)param_3 < 0) {
          while( true ) {
            piVar7 = piVar7 + iVar1;
            pbVar22 = pbVar21;
            if (sVar5 != 0) {
              lVar15 = (long)sVar5;
              iVar6 = 0;
              pbVar22 = pbVar21 + lVar15;
              piVar8 = piVar7;
              piVar19 = piVar11;
              do {
                piVar7 = piVar8 + 1;
                lVar15 = lVar15 + -1;
                iVar6 = iVar6 + (uint)*pbVar21;
                piVar11 = piVar19 + 1;
                *piVar19 = iVar6 + *piVar8;
                piVar8 = piVar7;
                piVar19 = piVar11;
                pbVar21 = pbVar21 + 1;
              } while (lVar15 != 0);
            }
            piVar7 = piVar7 + (int)param_3;
            if (pbVar22 == pbVar20) break;
            sVar5 = *param_1;
            pbVar21 = pbVar22;
          }
        }
        else {
          uVar16 = (ulong)uVar2 + 1;
          uVar12 = param_3;
          if (iVar1 < 1) {
            uVar12 = 0;
          }
          uVar18 = uVar16 & 0x1fffffff8;
          do {
            memset(piVar11,0,(ulong)uVar12 * 4 + 4);
            piVar11 = piVar11 + (ulong)uVar12 + 1;
            lVar15 = (long)*param_1;
            piVar7 = piVar7 + iVar1;
            pbVar22 = pbVar21;
            if (lVar15 != 0) {
              lVar13 = 0;
              iVar6 = 0;
              pbVar22 = pbVar21 + lVar15;
              do {
                lVar15 = lVar15 + -1;
                iVar6 = iVar6 + (uint)*pbVar21;
                *(int *)((long)piVar11 + lVar13) = iVar6 + *(int *)((long)piVar7 + lVar13);
                lVar13 = lVar13 + 4;
                pbVar21 = pbVar21 + 1;
              } while (lVar15 != 0);
              piVar11 = (int *)((long)piVar11 + lVar13);
              piVar7 = (int *)((long)piVar7 + lVar13);
            }
            if (0 < (int)param_3) {
              iVar6 = piVar11[-1];
              uVar10 = param_3;
              if (6 < uVar2) {
                piVar8 = piVar11 + uVar18;
                piVar11 = piVar11 + 4;
                uVar14 = uVar18;
                do {
                  *(ulong *)(piVar11 + -2) = CONCAT44(iVar6,iVar6);
                  *(ulong *)(piVar11 + -4) = CONCAT44(iVar6,iVar6);
                  *(ulong *)(piVar11 + 2) = CONCAT44(iVar6,iVar6);
                  *(ulong *)piVar11 = CONCAT44(iVar6,iVar6);
                  uVar14 = uVar14 - 8;
                  piVar11 = piVar11 + 8;
                } while (uVar14 != 0);
                piVar11 = piVar8;
                uVar10 = param_3 - (int)uVar18;
                if (uVar16 == uVar18) goto LAB_00b77484;
              }
              iVar9 = uVar10 + 1;
              piVar8 = piVar11;
              do {
                iVar9 = iVar9 + -1;
                piVar11 = piVar8 + 1;
                *piVar8 = iVar6;
                piVar8 = piVar11;
              } while (1 < iVar9);
            }
LAB_00b77484:
            piVar7 = piVar7 + (int)param_3;
            pbVar21 = pbVar22;
          } while (pbVar22 != pbVar20);
        }
      }
      uVar3 = param_2[1];
      lVar15 = *(long *)(param_2 + 4);
      if (piVar11 != (int *)(lVar15 + (short)uVar3 * lVar17 * 4)) {
        lVar13 = 0;
        do {
          if (uVar23 != 0) {
            memmove((void *)((long)piVar11 + lVar13),(void *)((long)piVar7 + lVar13),lVar17 * 4);
          }
          lVar13 = lVar13 + lVar17 * 4;
        } while ((lVar15 + lVar17 * (short)uVar3 * 4) - (long)piVar11 != lVar13);
      }
      return;
    }
    lStack_78 = (long)(int)(short)param_2[1];
    local_80 = "output.size().height";
    local_70 = "input.size().height + 1 + 2 * padding";
    pcVar4 = "output.size().height == input.size().height + 1 + 2 * padding";
  }
  else {
    pcVar4 = "output.size().width == input.size().width + 1 + 2 * padding";
    local_80 = "output.size().width";
    local_70 = "input.size().width + 1 + 2 * padding";
  }
  lStack_68 = (long)iVar1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar4,&local_80,&DAT_0040e0d9,0);
}


// ==== 00b77690  FUN_00b77690  size=408

void FUN_00b77690(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2 < 0) {
    lStack_28 = (long)param_2;
    pcVar8 = "scale >= 0";
    local_30 = "scale";
  }
  else {
    if (-1 < (int)param_3) {
      if (param_2 == 0) {
        param_1[4] = 0x4031c71c;
        param_1[5] = 0;
        iVar12 = (int)DAT_00418cf0;
        uVar7 = (ulong)DAT_00418cf0 >> 0x20;
        uVar11 = param_3 + 1;
        param_1[9] = 0xc1c80000;
        uVar10 = 1;
        *param_1 = ~param_3;
        param_1[1] = 2 - param_3;
        *(ulong *)(param_1 + 2) = CONCAT44(param_3 * 2 + (int)uVar7,param_3 * 2 + iVar12);
        uVar9 = 1;
      }
      else {
        uVar3 = param_2 << 2 | 1;
        uVar4 = param_2 << 1 | 1;
        uVar9 = param_2 << 2 | 2;
        if (-1 < (int)uVar3) {
          uVar9 = uVar3;
        }
        uVar9 = (int)uVar9 >> 1;
        uVar11 = param_2 * 2 + 2;
        if (-1 < (int)uVar4) {
          uVar11 = uVar4;
        }
        iVar2 = (int)uVar11 >> 1;
        iVar12 = uVar9 + 1;
        iVar5 = iVar2 * param_3;
        iVar1 = iVar2 + 1;
        *param_1 = -(uVar9 * param_3 + uVar9);
        param_1[1] = iVar12 - uVar9 * param_3;
        uVar10 = iVar1 - iVar5;
        iVar6 = iVar1 * param_3;
        param_1[2] = iVar12 * param_3 - uVar9;
        param_1[3] = iVar12 + iVar12 * param_3;
        param_3 = iVar6 - iVar2;
        uVar11 = iVar1 + iVar6;
        param_1[4] = (uint)(25.0 / (float)(int)(uVar3 * uVar3));
        param_1[9] = (uint)(-25.0 / (float)(int)(uVar4 * uVar4));
        param_1[5] = -(iVar5 + iVar2);
      }
      param_1[6] = uVar10;
      param_1[7] = param_3;
      param_1[8] = uVar11;
      param_1[10] = uVar9;
      return;
    }
    lStack_28 = (long)(int)param_3;
    local_30 = "step";
    pcVar8 = "step >= 0";
  }
  uStack_18 = 0;
  local_20 = "0";
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar8,&local_30,&DAT_0040e0d9,0);
}


// ==== 00b77828  FUN_00b77828  size=1000

void FUN_00b77828(int *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  int local_34;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  puVar1 = PTR_FUN_01999138;
  param_1[2] = 0x2a;
  param_1[3] = param_2 + 0x54;
  puVar2 = PTR_free_01999140;
  param_1[4] = param_3 + 0x54;
  piVar4 = param_1 + 6;
  piVar4[0] = 0;
  piVar4[1] = 0;
  *(undefined2 *)((long)param_1 + 0x36) = 0x40d;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined **)(param_1 + 0x10) = puVar1;
  *(undefined **)(param_1 + 0x12) = puVar2;
  piVar3 = param_1 + 0x14;
  piVar3[0] = 0;
  piVar3[1] = 0x4110000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined **)(param_1 + 0x18) = puVar1;
  *(undefined **)(param_1 + 0x1a) = puVar2;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0x4110000;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined **)(param_1 + 0x20) = puVar1;
  *(undefined **)(param_1 + 0x22) = puVar2;
  param_1[0x24] = 0;
  param_1[0x25] = 0x4110000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined **)(param_1 + 0x28) = puVar1;
  *(undefined **)(param_1 + 0x2a) = puVar2;
                    /* try { // try from 00b778b4 to 00b778bb has its CatchHandler @ 00b77c10 */
  FUN_0176bdf8(param_1 + 0xc,param_2 + 0x55,param_3 + 0x55);
                    /* try { // try from 00b778bc to 00b778eb has its CatchHandler @ 00b77c14 */
  FUN_0176bd08(piVar3,0x14,0x14);
  FUN_0176bd08(param_1 + 0x1c,0x14,0x14);
  FUN_0176bd08(param_1 + 0x24,0x14,0x14);
  local_34 = param_1[0xc];
  uVar5 = *(ulong *)(param_1 + 8);
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77910 to 00b7791b has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,0,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b77928 to 00b7793b has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77964 to 00b7796f has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,1,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b7797c to 00b77993 has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 8,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b779bc to 00b779c7 has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,2,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b779d4 to 00b779eb has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x10,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77a14 to 00b77a1f has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,3,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b77a2c to 00b77a43 has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x18,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77a6c to 00b77a77 has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,5,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b77a84 to 00b77a9b has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x20,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77ac4 to 00b77acf has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,7,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b77adc to 00b77af3 has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x28,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77b1c to 00b77b27 has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,10,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b77b34 to 00b77b4b has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x30,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77b74 to 00b77b7f has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,0xe,(int)(short)param_1[0xc]);
    uVar5 = uVar5 + 0x2c;
    *(ulong *)(param_1 + 8) = uVar5;
  }
  else {
                    /* try { // try from 00b77b8c to 00b77ba3 has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x38,&local_34);
    uVar5 = *(ulong *)(param_1 + 8);
  }
  local_34 = param_1[0xc];
  if (uVar5 < *(ulong *)(param_1 + 10)) {
                    /* try { // try from 00b77bcc to 00b77bd7 has its CatchHandler @ 00b77c20 */
    FUN_00b77690(uVar5,0x14,(int)(short)param_1[0xc]);
    *(ulong *)(param_1 + 8) = uVar5 + 0x2c;
  }
  else {
                    /* try { // try from 00b77be4 to 00b77bfb has its CatchHandler @ 00b77c18 */
    FUN_00b78878(piVar4,PTR_DAT_0199d500 + 0x40,&local_34);
  }
  return;
}


// ==== 00b77c60  FUN_00b77c60  size=3056

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b77c60(long *param_1,int *param_2,short *param_3)

{
  bool bVar1;
  int iVar2;
  double *pdVar3;
  int *piVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  double *pdVar24;
  double *pdVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  uint uVar29;
  double *pdVar30;
  double *pdVar31;
  int iVar32;
  int iVar33;
  ulong uVar34;
  int *piVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  float *pfVar39;
  int iVar40;
  float *pfVar41;
  float *pfVar42;
  int iVar43;
  float fVar44;
  double dVar45;
  int local_17c;
  undefined8 local_c0;
  double dStack_b8;
  char *local_b0;
  double dStack_a8;
  double local_a0;
  int iStack_98;
  int iStack_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  float local_84;
  double local_80;
  
  iVar28 = *param_2;
  dStack_a8 = (double)(long)iVar28;
  dStack_b8 = (double)(long)(int)*param_3;
  if (iVar28 == *param_3) {
    dStack_a8 = (double)(long)param_2[1];
    if (param_2[1] == (int)param_3[1]) {
      dStack_a8 = (double)((ulong)*(byte *)((long)param_3 + 7) * (long)param_3[2]);
      if (SUB84(dStack_a8,0) == iVar28) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
                    /* try { // try from 00b77cd0 to 00b77cdb has its CatchHandler @ 00b78850 */
        FUN_00b77284(param_3,param_2 + 0xc,param_2[2]);
        dVar15 = DAT_00418b98;
        iVar28 = param_2[1];
        if (0 < iVar28) {
          pdVar3 = (double *)(param_2 + 0x20);
          iVar22 = param_2[2];
          piVar35 = param_2 + 0x1c;
          iVar26 = *param_2;
          local_17c = iVar22;
          do {
            while (0 < iVar26) {
              iVar28 = local_17c;
              if (local_17c < 5) {
                iVar28 = 4;
              }
              iVar5 = local_17c;
              if (local_17c < 3) {
                iVar5 = 2;
              }
              iVar12 = iVar5 + -2;
              iVar2 = local_17c + 0x10;
              iVar13 = local_17c - iVar12;
              lVar19 = (long)iVar22;
              do {
                uVar18 = (uint)lVar19;
                uVar29 = uVar18;
                if ((int)uVar18 < 3) {
                  uVar29 = 2;
                }
                uVar17 = uVar18;
                if ((int)uVar18 < 5) {
                  uVar17 = 4;
                }
                iVar7 = uVar18 + 0x14;
                if (param_2[3] <= (int)(uVar18 + 0x14)) {
                  iVar7 = param_2[3];
                }
                iVar32 = local_17c + 0x14;
                if (param_2[4] <= local_17c + 0x14) {
                  iVar32 = param_2[4];
                }
                uVar10 = (iVar28 + -4) * (int)(short)param_2[0xd];
                uVar11 = iVar32 * (short)param_2[0xd];
                lVar37 = *(long *)(param_2 + 0xe) + (long)(int)(uVar17 - 4) * 4;
                uVar34 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
                lVar38 = *(long *)(param_2 + 0xe) + (long)iVar7 * 4;
                uVar36 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
                iVar40 = (int)(lVar19 + 0x10);
                if ((int)((iVar7 - (uVar17 - 4)) * (iVar32 - (iVar28 + -4)) * 0x11) <=
                    ((*(int *)(lVar38 + uVar36) + *(int *)(lVar37 + uVar34)) -
                    *(int *)(lVar38 + uVar34)) - *(int *)(lVar37 + uVar36)) {
                  uVar17 = uVar18;
                  if ((int)uVar18 < 3) {
                    uVar17 = 2;
                  }
                  iVar22 = uVar17 - 2;
                  iVar26 = uVar18 - iVar22;
                  uVar34 = 0;
                  do {
                    lVar38 = *(long *)(param_2 + 6);
                    dStack_b8 = *(double *)(param_2 + 0x16);
                    local_c0 = *(char **)(param_2 + 0x14);
                    dStack_a8 = *(double *)(param_2 + 0x1a);
                    local_b0 = *(char **)(param_2 + 0x18);
                    piVar4 = (int *)(PTR_DAT_0199d500 + uVar34 * 8);
                    param_2[0x16] = 0;
                    param_2[0x17] = 0;
                    FUN_0176bcd4();
                    *(undefined8 *)(param_2 + 0x16) = *(undefined8 *)(param_2 + 0x1e);
                    *(short *)(param_2 + 0x14) = (short)param_2[0x1c];
                    *(undefined4 *)((long)param_2 + 0x52) = *(undefined4 *)((long)param_2 + 0x72);
                    *(undefined8 *)(param_2 + 0x1a) = *(undefined8 *)(param_2 + 0x22);
                    *(double *)(param_2 + 0x18) = *pdVar3;
                    param_2[0x1e] = 0;
                    param_2[0x1f] = 0;
                    FUN_0176bcd4(piVar35);
                    *(double *)(param_2 + 0x1e) = dStack_b8;
                    *(undefined2 *)(param_2 + 0x1c) = (undefined2)local_c0;
                    *(undefined2 *)((long)param_2 + 0x72) = local_c0._2_2_;
                    *(undefined2 *)(param_2 + 0x1d) = local_c0._4_2_;
                    *(double *)(param_2 + 0x22) = dStack_a8;
                    *pdVar3 = (double)local_b0;
                    dStack_b8 = 0.0;
                    FUN_0176bcd4(&local_c0);
                    dStack_b8 = *(double *)(param_2 + 0x1e);
                    local_c0 = *(char **)piVar35;
                    dStack_a8 = *(double *)(param_2 + 0x22);
                    local_b0 = (char *)*pdVar3;
                    param_2[0x1e] = 0;
                    param_2[0x1f] = 0;
                    FUN_0176bcd4(piVar35);
                    *(undefined8 *)(param_2 + 0x1e) = *(undefined8 *)(param_2 + 0x26);
                    *(short *)(param_2 + 0x1c) = (short)param_2[0x24];
                    *(undefined4 *)((long)param_2 + 0x72) = *(undefined4 *)((long)param_2 + 0x92);
                    *(undefined8 *)(param_2 + 0x22) = *(undefined8 *)(param_2 + 0x2a);
                    *pdVar3 = *(double *)(param_2 + 0x28);
                    param_2[0x26] = 0;
                    param_2[0x27] = 0;
                    FUN_0176bcd4(param_2 + 0x24);
                    *(double *)(param_2 + 0x26) = dStack_b8;
                    *(undefined2 *)(param_2 + 0x24) = (undefined2)local_c0;
                    *(undefined2 *)((long)param_2 + 0x92) = local_c0._2_2_;
                    *(undefined2 *)(param_2 + 0x25) = local_c0._4_2_;
                    *(double *)(param_2 + 0x2a) = dStack_a8;
                    *(char **)(param_2 + 0x28) = local_b0;
                    dStack_b8 = 0.0;
                    FUN_0176bcd4(&local_c0);
                    iVar7 = piVar4[1];
                    lVar37 = (long)iVar7;
                    if ((local_17c - iVar7 < iVar2 + iVar7) &&
                       ((int)(uVar18 - iVar7) < iVar7 + iVar40)) {
                      piVar27 = (int *)(lVar38 + uVar34 * 0x2c);
                      iVar32 = ((local_17c - iVar5) + 2) - iVar7;
                      iVar23 = local_17c - iVar7;
                      do {
                        lVar21 = *(long *)(param_2 + 0x26);
                        iVar14 = param_2[0x25];
                        lVar20 = 0;
                        lVar38 = *(long *)(param_2 + 0xe) + lVar19 * 4 + lVar37 * -4 +
                                 (long)(iVar23 * (short)param_2[0xd]) * 4;
                        iVar33 = uVar18 + iVar7 * -2;
                        do {
                          iVar33 = iVar33 + iVar7;
                          *(float *)(lVar21 + (ulong)uVar29 * -4 + (long)(int)(uVar18 - iVar7) * 4 +
                                     (long)(iVar32 * (short)iVar14) * 4 + 8 + lVar20) =
                               (float)piVar27[9] +
                               (float)(((*(int *)(lVar38 + (long)piVar27[8] * 4 + lVar20) +
                                        *(int *)(lVar38 + (long)piVar27[5] * 4 + lVar20)) -
                                       *(int *)(lVar38 + (long)piVar27[6] * 4 + lVar20)) -
                                      *(int *)(lVar38 + (long)piVar27[7] * 4 + lVar20)) *
                               ((float)piVar27[4] +
                               (float)(((*(int *)(lVar38 + (long)piVar27[3] * 4 + lVar20) +
                                        *(int *)(lVar38 + (long)*piVar27 * 4 + lVar20)) -
                                       *(int *)(lVar38 + (long)piVar27[1] * 4 + lVar20)) -
                                      *(int *)(lVar38 + (long)piVar27[2] * 4 + lVar20)) * 0.0);
                          lVar20 = lVar20 + lVar37 * 4;
                        } while (iVar33 < iVar40);
                        iVar32 = iVar32 + iVar7;
                        bVar1 = iVar23 < iVar2;
                        iVar23 = iVar23 + iVar7;
                      } while (bVar1);
                    }
                    lVar38 = (long)iVar26 * 4;
                    if (uVar34 == 1) {
                      iVar23 = param_2[2];
                      sVar6 = (short)param_2[0x24];
                      iStack_94 = 0;
                      iStack_98 = 0;
                      local_8c = 0;
                      local_90 = 0;
                      local_88 = 2;
                      local_84 = 0.0;
                      local_80 = 0.0;
                      uVar17 = (uint)sVar6;
                      iVar32 = iVar13;
                      do {
                        iVar14 = iVar32 + (iVar12 - iVar23);
                        dVar45 = (double)iVar14;
                        pfVar41 = (float *)(*(long *)(param_2 + 0x26) + lVar38 +
                                           (long)(iVar32 * (short)param_2[0x25]) * 4);
                        pfVar42 = (float *)(*(long *)(param_2 + 0x1e) + lVar38 +
                                           (long)(iVar32 * (short)param_2[0x1d]) * 4);
                        iVar33 = iVar26;
                        do {
                          fVar44 = *pfVar42;
                          if ((((((fVar44 <= -2000.0) && (fVar44 < pfVar42[(int)~uVar17])) &&
                                (fVar44 < pfVar42[(int)-uVar17])) &&
                               ((fVar44 < pfVar42[1 - sVar6] && (fVar44 < pfVar42[-1])))) &&
                              (((fVar44 < pfVar42[1] &&
                                ((fVar44 < pfVar42[sVar6 + -1] && (fVar44 < pfVar42[sVar6])))) &&
                               (fVar44 < pfVar42[(int)(uVar17 + 1)])))) && (fVar44 < *pfVar41)) {
                            iVar43 = *piVar4;
                            local_8c = iVar33 + (iVar22 - iVar23);
                            iVar8 = iVar43 * 2;
                            uVar10 = iVar43 << 1 | 1;
                            uVar11 = iVar8 + 2;
                            if (-1 < (int)uVar10) {
                              uVar11 = uVar10;
                            }
                            local_90 = ((int)uVar11 >> 1) + 1;
                            local_84 = (float)(int)(iVar8 + iVar8 * iVar43 | 1);
                            iStack_98 = iVar14 - local_90;
                            iStack_94 = local_8c - local_90;
                            pdVar25 = (double *)*param_1;
                            local_c0 = (char *)(double)local_8c;
                            local_8c = local_90 + local_8c;
                            local_90 = local_90 + iVar14;
                            local_80 = (double)CONCAT44(local_80._4_4_,-fVar44);
                            if (pdVar25 != (double *)param_1[1]) {
                              pdVar24 = pdVar25;
                              pdVar25 = (double *)param_1[1];
                              do {
                                if ((double)SQRT((float)(*pdVar24 - (double)local_c0) *
                                                 (float)(*pdVar24 - (double)local_c0) +
                                                 (float)(pdVar24[1] - dVar45) *
                                                 (float)(pdVar24[1] - dVar45)) <
                                    (double)(int)uVar10 * dVar15) {
                                  if (-fVar44 <= *(float *)(pdVar24 + 8)) goto LAB_00b78264;
                                  pdVar30 = pdVar24;
                                  if (pdVar24 + 9 != pdVar25) {
                                    pdVar31 = pdVar24;
                                    do {
                                      pdVar30 = pdVar31 + 9;
                                      *pdVar31 = *pdVar30;
                                      pdVar31[1] = pdVar31[10];
                                      pdVar31[3] = pdVar31[0xc];
                                      pdVar31[2] = pdVar31[0xb];
                                      pdVar31[4] = pdVar31[0xd];
                                      pdVar31[6] = pdVar31[0xf];
                                      pdVar31[5] = pdVar31[0xe];
                                      pdVar31[8] = pdVar31[0x11];
                                      pdVar31[7] = pdVar31[0x10];
                                      pdVar31 = pdVar30;
                                    } while (pdVar25 + -9 != pdVar30);
                                  }
                                  pdVar25 = pdVar30;
                                  pdVar24 = pdVar24 + -9;
                                  param_1[1] = (long)pdVar25;
                                }
                                pdVar24 = pdVar24 + 9;
                              } while (pdVar24 != pdVar25);
                            }
                            if (pdVar25 == (double *)param_1[2]) {
                    /* try { // try from 00b7844c to 00b78453 has its CatchHandler @ 00b78858 */
                              dStack_b8 = dVar45;
                              FUN_0079e1a4(param_1,&local_c0);
                            }
                            else {
                              pdVar25[1] = dVar45;
                              *pdVar25 = (double)local_c0;
                              pdVar25[5] = (double)CONCAT44(iStack_94,iStack_98);
                              pdVar25[4] = local_a0;
                              pdVar25[7] = (double)CONCAT44(local_84,local_88);
                              pdVar25[6] = (double)CONCAT44(local_8c,local_90);
                              pdVar25[8] = local_80;
                              pdVar25[3] = dStack_a8;
                              pdVar25[2] = (double)local_b0;
                              param_1[1] = (long)(pdVar25 + 9);
                            }
                          }
LAB_00b78264:
                          iVar33 = iVar33 + 1;
                          pfVar42 = pfVar42 + 1;
                          pfVar41 = pfVar41 + 1;
                        } while (iVar33 < iVar26 + 0x10);
                        iVar32 = iVar32 + 1;
                      } while (iVar32 < iVar13 + 0x10);
                    }
                    if (1 < uVar34) {
                      iVar23 = param_2[2];
                      iStack_94 = 0;
                      iStack_98 = 0;
                      local_8c = 0;
                      local_90 = 0;
                      local_88 = 2;
                      lVar21 = lVar37 * (short)param_2[0x24];
                      lVar20 = lVar37 * (short)param_2[0x24];
                      iVar33 = (int)lVar21;
                      local_84 = 0.0;
                      local_80 = 0.0;
                      iVar32 = iVar13;
                      do {
                        pfVar41 = (float *)(*(long *)(param_2 + 0x26) + lVar38 +
                                           (long)(iVar32 * (short)param_2[0x25]) * 4);
                        pfVar42 = (float *)(*(long *)(param_2 + 0x1e) + lVar38 +
                                           (long)(iVar32 * (short)param_2[0x1d]) * 4);
                        iVar14 = iVar32 + (iVar12 - iVar23);
                        pfVar39 = (float *)(*(long *)(param_2 + 0x16) + lVar38 +
                                           (long)(iVar32 * (short)param_2[0x15]) * 4);
                        dVar45 = (double)iVar14;
                        iVar43 = iVar26;
                        do {
                          fVar44 = *pfVar42;
                          if (((((fVar44 <= -2000.0) && (fVar44 < pfVar42[-iVar7 - (int)lVar20])) &&
                               (fVar44 < pfVar42[-lVar20])) &&
                              (((fVar44 < pfVar42[iVar7 - iVar33] && (fVar44 < pfVar42[-iVar7])) &&
                               ((fVar44 < pfVar42[lVar37] &&
                                ((fVar44 < pfVar42[iVar33 - iVar7] && (fVar44 < pfVar42[lVar21])))))
                               ))) && ((fVar44 < pfVar42[iVar33 + iVar7] &&
                                       ((fVar44 < *pfVar39 && (fVar44 < *pfVar41)))))) {
                            iVar8 = *piVar4;
                            local_8c = iVar43 + (iVar22 - iVar23);
                            iVar9 = iVar8 * 2;
                            uVar17 = iVar8 << 1 | 1;
                            uVar10 = iVar9 + 2;
                            if (-1 < (int)uVar17) {
                              uVar10 = uVar17;
                            }
                            local_90 = ((int)uVar10 >> 1) + 1;
                            local_84 = (float)(int)(iVar9 + iVar9 * iVar8 | 1);
                            iStack_98 = iVar14 - local_90;
                            iStack_94 = local_8c - local_90;
                            pdVar25 = (double *)*param_1;
                            local_c0 = (char *)(double)local_8c;
                            local_8c = local_90 + local_8c;
                            local_90 = local_90 + iVar14;
                            local_80 = (double)CONCAT44(local_80._4_4_,-fVar44);
                            if (pdVar25 != (double *)param_1[1]) {
                              pdVar24 = pdVar25;
                              pdVar25 = (double *)param_1[1];
                              do {
                                if ((double)SQRT((float)(*pdVar24 - (double)local_c0) *
                                                 (float)(*pdVar24 - (double)local_c0) +
                                                 (float)(pdVar24[1] - dVar45) *
                                                 (float)(pdVar24[1] - dVar45)) <
                                    (double)(int)uVar17 * dVar15) {
                                  if (-fVar44 <= *(float *)(pdVar24 + 8)) goto LAB_00b78584;
                                  pdVar30 = pdVar24;
                                  if (pdVar24 + 9 != pdVar25) {
                                    pdVar31 = pdVar24;
                                    do {
                                      pdVar30 = pdVar31 + 9;
                                      *pdVar31 = *pdVar30;
                                      pdVar31[1] = pdVar31[10];
                                      pdVar31[3] = pdVar31[0xc];
                                      pdVar31[2] = pdVar31[0xb];
                                      pdVar31[4] = pdVar31[0xd];
                                      pdVar31[6] = pdVar31[0xf];
                                      pdVar31[5] = pdVar31[0xe];
                                      pdVar31[8] = pdVar31[0x11];
                                      pdVar31[7] = pdVar31[0x10];
                                      pdVar31 = pdVar30;
                                    } while (pdVar25 + -9 != pdVar30);
                                  }
                                  pdVar25 = pdVar30;
                                  pdVar24 = pdVar24 + -9;
                                  param_1[1] = (long)pdVar25;
                                }
                                pdVar24 = pdVar24 + 9;
                              } while (pdVar24 != pdVar25);
                            }
                            if (pdVar25 == (double *)param_1[2]) {
                    /* try { // try from 00b78788 to 00b7878f has its CatchHandler @ 00b78854 */
                              dStack_b8 = dVar45;
                              FUN_0079e1a4(param_1,&local_c0);
                            }
                            else {
                              pdVar25[1] = dVar45;
                              *pdVar25 = (double)local_c0;
                              pdVar25[5] = (double)CONCAT44(iStack_94,iStack_98);
                              pdVar25[4] = local_a0;
                              pdVar25[7] = (double)CONCAT44(local_84,local_88);
                              pdVar25[6] = (double)CONCAT44(local_8c,local_90);
                              pdVar25[8] = local_80;
                              pdVar25[3] = dStack_a8;
                              pdVar25[2] = (double)local_b0;
                              param_1[1] = (long)(pdVar25 + 9);
                            }
                          }
LAB_00b78584:
                          iVar43 = iVar43 + iVar7;
                          pfVar39 = pfVar39 + lVar37;
                          pfVar42 = pfVar42 + lVar37;
                          pfVar41 = pfVar41 + lVar37;
                        } while (iVar43 < iVar26 + 0x10);
                        iVar32 = iVar32 + iVar7;
                      } while (iVar32 < iVar13 + 0x10);
                    }
                    uVar34 = uVar34 + 1;
                  } while (uVar34 != 9);
                  iVar26 = *param_2;
                  iVar22 = param_2[2];
                }
                lVar19 = lVar19 + 0x10;
              } while (iVar40 < iVar22 + iVar26);
              iVar28 = param_2[1];
              local_17c = iVar2;
              if (iVar22 + iVar28 <= iVar2) {
                return;
              }
            }
            local_17c = local_17c + 0x10;
          } while (local_17c < iVar22 + iVar28);
        }
        return;
      }
      local_c0 = "imageData.width()";
      local_b0 = "imageData.strideInBytes()";
      pcVar16 = "imageData.width() == imageData.strideInBytes()";
    }
    else {
      dStack_b8 = (double)(long)(int)param_3[1];
      local_c0 = "imageData.height()";
      local_b0 = "height_";
      pcVar16 = "imageData.height() == height_";
    }
  }
  else {
    pcVar16 = "imageData.width() == width_";
    local_c0 = "imageData.width()";
    local_b0 = "width_";
  }
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar16,&local_c0,&DAT_0040e0d9,0);
}


// ==== 00b78878  FUN_00b78878  size=320

void FUN_00b78878(long *param_1,undefined4 *param_2,short *param_3)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar4 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x5d1745d1745d174 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 2;
  uVar3 = lVar2 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x2e8ba2e8ba2e8b9 < (ulong)(lVar2 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x5d1745d1745d174;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x5d1745d1745d174 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x2c);
  }
  lVar4 = lVar2 + lVar4 * 4;
                    /* try { // try from 00b78938 to 00b7893f has its CatchHandler @ 00b789b8 */
  FUN_00b77690(lVar4,*param_2,(long)*param_3);
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  if (0 < (long)__n) {
    memcpy((void *)(lVar4 - __n),__src,__n);
  }
  *param_1 = (long)(lVar4 - __n);
  param_1[1] = lVar4 + 0x2c;
  param_1[2] = lVar2 + uVar1 * 0x2c;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b789d0  FUN_00b789d0  size=140

void FUN_00b789d0(double *param_1,int param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (0 < param_2) {
    dVar1 = ldexp(1.0,param_2);
    param_1[1] = param_1[1] * dVar1;
    *param_1 = *param_1 * dVar1;
    auVar2._0_8_ = (ulong)param_1[5] & 0xffffffff;
    auVar2._8_8_ = (ulong)param_1[5] >> 0x20;
    auVar3._0_8_ = (ulong)param_1[6] & 0xffffffff;
    auVar3._8_8_ = (ulong)param_1[6] >> 0x20;
    auVar2 = NEON_ucvtf(auVar2,8);
    auVar3 = NEON_ucvtf(auVar3,8);
    param_1[6] = (double)CONCAT44((int)(long)(auVar3._8_8_ * dVar1),
                                  (int)(long)(auVar3._0_8_ * dVar1));
    param_1[5] = (double)CONCAT44((int)(long)(auVar2._8_8_ * dVar1),
                                  (int)(long)(auVar2._0_8_ * dVar1));
    dVar1 = ldexp(1.0,param_2 << 1);
    *(float *)((long)param_1 + 0x3c) = (float)(dVar1 * (double)*(float *)((long)param_1 + 0x3c));
  }
  return;
}


// ==== 00b78a5c  FUN_00b78a5c  size=1256

void FUN_00b78a5c(undefined8 *param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  double *pdVar5;
  ulong uVar6;
  double *pdVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 uVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  undefined8 uVar23;
  double dVar24;
  undefined8 uVar25;
  void *local_a0;
  undefined8 local_98;
  long local_90;
  void *local_88;
  ulong local_80;
  long local_78;
  void *local_70;
  undefined4 local_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b78abc to 00b78ac3 has its CatchHandler @ 00b78f48 */
  FUN_00b78fc8(param_1,(param_2[1] - *param_2 >> 3) * -0x71c71c71c71c71c7 +
                       (param_3[1] - *param_3 >> 3) * -0x71c71c71c71c71c7);
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
  lVar9 = param_2[1] - *param_2;
  if (lVar9 != 0) {
    if (lVar9 < 0) {
                    /* try { // try from 00b78f34 to 00b78f3b has its CatchHandler @ 00b78f6c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_88);
    }
    uVar12 = (lVar9 >> 3) * -0x71c71c71c71c71c7;
    uVar14 = uVar12 - 1 >> 6;
    lVar9 = uVar14 + 1;
                    /* try { // try from 00b78af4 to 00b78b23 has its CatchHandler @ 00b78f6c */
    local_a0 = (void *)FUN_0068b3fc(lVar9 * 8);
    uVar13 = 0;
    if (0x40 < uVar12) {
      uVar13 = uVar14;
    }
    *(undefined8 *)((long)local_a0 + uVar13 * 8) = 0;
    local_98 = (ulong)local_98._4_4_ << 0x20;
    local_88 = local_a0;
    local_80 = uVar12;
    local_78 = lVar9;
    FUN_007a0610(&local_a0,uVar12,0);
  }
  local_a0 = (void *)0x0;
  local_98 = 0;
  local_90 = 0;
  lVar9 = param_3[1] - *param_3;
  if (lVar9 != 0) {
    if (lVar9 < 0) {
                    /* try { // try from 00b78f3c to 00b78f43 has its CatchHandler @ 00b78f5c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_a0);
    }
    uVar12 = (lVar9 >> 3) * -0x71c71c71c71c71c7;
    uVar14 = uVar12 - 1 >> 6;
    lVar9 = uVar14 + 1;
                    /* try { // try from 00b78b64 to 00b78b93 has its CatchHandler @ 00b78f5c */
    local_a0 = (void *)FUN_0068b3fc(lVar9 * 8);
    uVar13 = 0;
    if (0x40 < uVar12) {
      uVar13 = uVar14;
    }
    *(undefined8 *)((long)local_a0 + uVar13 * 8) = 0;
    local_68 = 0;
    local_98 = uVar12;
    local_90 = lVar9;
    local_70 = local_a0;
    FUN_007a0610(&local_70,uVar12,0);
  }
  lVar9 = *param_2;
  if (param_2[1] != lVar9) {
    uVar13 = 0;
    do {
      uVar14 = 1L << (uVar13 & 0x3f);
      uVar12 = *(ulong *)((long)local_88 + (uVar13 >> 6) * 8);
      if ((uVar12 & uVar14) == 0) {
        pdVar5 = (double *)*param_3;
        if (param_3[1] - (long)pdVar5 != 0) {
          uVar4 = (param_3[1] - (long)pdVar5 >> 3) * -0x71c71c71c71c71c7;
          lVar11 = lVar9 + uVar13 * 0x48;
          uVar10 = 0;
          pdVar7 = (double *)(lVar9 + uVar13 * 0x48);
          pfVar1 = (float *)(lVar11 + 0x3c);
          if (uVar4 < 2) {
            uVar4 = 1;
          }
          do {
            uVar6 = 1L << (uVar10 & 0x3f);
            if ((*(ulong *)((long)local_a0 + (uVar10 >> 6) * 8) & uVar6) == 0) {
              dVar16 = 7.0;
              if (*pfVar1 <= 314.15927) {
                dVar16 = 3.0;
              }
              if ((ABS(*pdVar7 - *pdVar5) <= dVar16) &&
                 (ABS(*(double *)(lVar11 + 8) - pdVar5[1]) <= dVar16)) {
                *(ulong *)((long)local_88 + (uVar13 >> 6) * 8) = uVar12 | uVar14;
                lVar11 = (uVar10 >> 6) * 8;
                *(ulong *)((long)local_a0 + lVar11) = *(ulong *)((long)local_a0 + lVar11) | uVar6;
                if (*pfVar1 <= 314.15927) {
                  if ((*(int *)(pdVar5 + 7) == 2) && (*(int *)(lVar9 + uVar13 * 0x48 + 0x38) == 1))
                  {
                    pdVar7 = (double *)param_1[1];
                    if (pdVar7 != (double *)param_1[2]) goto LAB_00b78d70;
                    FUN_0079e1a4(param_1);
                    break;
                  }
                  pdVar5 = (double *)param_1[1];
                  if (pdVar5 == (double *)param_1[2]) {
                    FUN_0079e1a4(param_1,pdVar7);
                    break;
                  }
                }
                else {
                  if ((*(int *)(lVar9 + uVar13 * 0x48 + 0x38) != 2) || (*(int *)(pdVar5 + 7) != 1))
                  {
                    pdVar7 = (double *)param_1[1];
                    if (pdVar7 == (double *)param_1[2]) {
                      FUN_0079e1a4(param_1);
                    }
                    else {
LAB_00b78d70:
                      dVar16 = *pdVar5;
                      pdVar7[1] = pdVar5[1];
                      *pdVar7 = dVar16;
                      dVar24 = pdVar5[4];
                      dVar18 = pdVar5[7];
                      dVar15 = pdVar5[6];
                      dVar16 = pdVar5[8];
                      dVar22 = pdVar5[3];
                      dVar20 = pdVar5[2];
                      pdVar7[5] = pdVar5[5];
                      pdVar7[4] = dVar24;
                      pdVar7[7] = dVar18;
                      pdVar7[6] = dVar15;
                      pdVar7[8] = dVar16;
                      pdVar7[3] = dVar22;
                      pdVar7[2] = dVar20;
                      param_1[1] = pdVar7 + 9;
                    }
                    break;
                  }
                  pdVar5 = (double *)param_1[1];
                  if (pdVar5 == (double *)param_1[2]) {
                    /* try { // try from 00b78d20 to 00b78db3 has its CatchHandler @ 00b78f44 */
                    FUN_0079e1a4(param_1,pdVar7);
                    break;
                  }
                }
                dVar16 = *pdVar7;
                pdVar5[1] = pdVar7[1];
                *pdVar5 = dVar16;
                dVar24 = pdVar7[4];
                dVar18 = pdVar7[7];
                dVar15 = pdVar7[6];
                dVar16 = pdVar7[8];
                dVar22 = pdVar7[3];
                dVar20 = pdVar7[2];
                pdVar5[5] = pdVar7[5];
                pdVar5[4] = dVar24;
                pdVar5[7] = dVar18;
                pdVar5[6] = dVar15;
                pdVar5[8] = dVar16;
                pdVar5[3] = dVar22;
                pdVar5[2] = dVar20;
                param_1[1] = pdVar5 + 9;
                break;
              }
            }
            uVar10 = uVar10 + 1;
            pdVar5 = pdVar5 + 9;
          } while (uVar4 != uVar10);
        }
      }
      lVar9 = *param_2;
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)((param_2[1] - lVar9 >> 3) * -0x71c71c71c71c71c7));
    if (param_2[1] != lVar9) {
      lVar11 = 0;
      uVar13 = 0;
      do {
        if ((*(ulong *)((long)local_88 + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1)
            == 0) {
          puVar3 = (undefined8 *)param_1[1];
          puVar2 = (undefined8 *)(lVar9 + lVar11);
          if (puVar3 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b78e4c to 00b78e53 has its CatchHandler @ 00b78f58 */
            FUN_0079e1a4(param_1);
          }
          else {
            uVar8 = *puVar2;
            puVar3[1] = puVar2[1];
            *puVar3 = uVar8;
            uVar25 = puVar2[4];
            uVar19 = puVar2[7];
            uVar17 = puVar2[6];
            uVar8 = puVar2[8];
            uVar23 = puVar2[3];
            uVar21 = puVar2[2];
            puVar3[5] = puVar2[5];
            puVar3[4] = uVar25;
            puVar3[7] = uVar19;
            puVar3[6] = uVar17;
            puVar3[8] = uVar8;
            puVar3[3] = uVar23;
            puVar3[2] = uVar21;
            param_1[1] = puVar3 + 9;
          }
        }
        lVar9 = *param_2;
        uVar13 = uVar13 + 1;
        lVar11 = lVar11 + 0x48;
      } while (uVar13 < (ulong)((param_2[1] - lVar9 >> 3) * -0x71c71c71c71c71c7));
    }
  }
  lVar9 = *param_3;
  if (param_3[1] != lVar9) {
    lVar11 = 0;
    uVar13 = 0;
    do {
      if ((*(ulong *)((long)local_a0 + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1)
          == 0) {
        puVar3 = (undefined8 *)param_1[1];
        puVar2 = (undefined8 *)(lVar9 + lVar11);
        if (puVar3 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b78ef0 to 00b78ef7 has its CatchHandler @ 00b78f7c */
          FUN_0079e1a4(param_1);
        }
        else {
          uVar8 = *puVar2;
          puVar3[1] = puVar2[1];
          *puVar3 = uVar8;
          uVar25 = puVar2[4];
          uVar19 = puVar2[7];
          uVar17 = puVar2[6];
          uVar8 = puVar2[8];
          uVar23 = puVar2[3];
          uVar21 = puVar2[2];
          puVar3[5] = puVar2[5];
          puVar3[4] = uVar25;
          puVar3[7] = uVar19;
          puVar3[6] = uVar17;
          puVar3[8] = uVar8;
          puVar3[3] = uVar23;
          puVar3[2] = uVar21;
          param_1[1] = puVar3 + 9;
        }
      }
      lVar9 = *param_3;
      uVar13 = uVar13 + 1;
      lVar11 = lVar11 + 0x48;
    } while (uVar13 < (ulong)((param_3[1] - lVar9 >> 3) * -0x71c71c71c71c71c7));
  }
  if (local_a0 != (void *)0x0) {
    free(local_a0);
  }
  if (local_88 != (void *)0x0) {
    free(local_88);
  }
  return;
}


// ==== 00b78fc8  FUN_00b78fc8  size=216

void FUN_00b78fc8(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 3) * -0x71c71c71c71c71c7) < param_2) {
    if (0x38e38e38e38e38e < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0x48);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0x48);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00b790a0  FUN_00b790a0  size=192

void FUN_00b790a0(undefined8 *param_1,float param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b790e0 to 00b790e7 has its CatchHandler @ 00b79160 */
  FUN_00b78fc8(param_1,(param_3[1] - *param_3 >> 3) * -0x71c71c71c71c71c7);
  puVar3 = (undefined8 *)param_3[1];
  for (puVar1 = (undefined8 *)*param_3; puVar1 != puVar3; puVar1 = puVar1 + 9) {
    if (param_2 <= *(float *)((long)puVar1 + 0x3c)) {
      puVar2 = (undefined8 *)param_1[1];
      if (puVar2 < (undefined8 *)param_1[2]) {
        uVar4 = *puVar1;
        puVar2[1] = puVar1[1];
        *puVar2 = uVar4;
        uVar9 = puVar1[4];
        uVar6 = puVar1[7];
        uVar5 = puVar1[6];
        uVar4 = puVar1[8];
        uVar8 = puVar1[3];
        uVar7 = puVar1[2];
        puVar2[5] = puVar1[5];
        puVar2[4] = uVar9;
        puVar2[7] = uVar6;
        puVar2[6] = uVar5;
        puVar2[8] = uVar4;
        puVar2[3] = uVar8;
        puVar2[2] = uVar7;
        param_1[1] = puVar2 + 9;
      }
      else {
                    /* try { // try from 00b79150 to 00b7915b has its CatchHandler @ 00b79164 */
        FUN_0079e1a4(param_1,puVar1);
      }
    }
  }
  return;
}


// ==== 00b79718  FUN_00b79718  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b79718(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  
  uVar11 = _UNK_00453548;
  uVar10 = _DAT_00453540;
  uVar9 = _UNK_00453538;
  uVar8 = _DAT_00453530;
  uVar7 = _UNK_00453528;
  uVar6 = _DAT_00453520;
  uVar5 = _DAT_00453510;
  uVar4 = _UNK_00453508;
  uVar3 = _DAT_00453500;
  uVar2 = _UNK_004534f8;
  uVar1 = _DAT_004534f0;
  param_1[5] = _UNK_00453518;
  param_1[4] = uVar5;
  param_1[7] = uVar7;
  param_1[6] = uVar6;
  uVar12 = _UNK_00453568;
  uVar7 = _DAT_00453560;
  uVar6 = _UNK_00453558;
  uVar5 = _DAT_00453550;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  uVar4 = _UNK_00453588;
  uVar3 = _DAT_00453580;
  uVar2 = _UNK_00453578;
  uVar1 = _DAT_00453570;
  param_1[9] = uVar9;
  param_1[8] = uVar8;
  param_1[0xb] = uVar11;
  param_1[10] = uVar10;
  param_1[0xd] = uVar6;
  param_1[0xc] = uVar5;
  param_1[0xf] = uVar12;
  param_1[0xe] = uVar7;
  uVar12 = _UNK_004535e8;
  uVar11 = _DAT_004535e0;
  uVar10 = _UNK_004535d8;
  uVar9 = _DAT_004535d0;
  uVar8 = _UNK_004535a8;
  uVar7 = _DAT_004535a0;
  uVar6 = _UNK_00453598;
  uVar5 = _DAT_00453590;
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar1;
  param_1[0x13] = uVar4;
  param_1[0x12] = uVar3;
  param_1[0x15] = uVar6;
  param_1[0x14] = uVar5;
  param_1[0x17] = uVar8;
  param_1[0x16] = uVar7;
  uVar4 = _UNK_004535c8;
  uVar3 = _DAT_004535c0;
  uVar2 = _UNK_004535b8;
  uVar1 = _DAT_004535b0;
  param_1[0x1d] = uVar10;
  param_1[0x1c] = uVar9;
  param_1[0x1f] = uVar12;
  param_1[0x1e] = uVar11;
  param_1[0x19] = uVar2;
  param_1[0x18] = uVar1;
  param_1[0x1b] = uVar4;
  param_1[0x1a] = uVar3;
  memset(param_1 + 0x20,0,0xbd18);
  if (*PTR_DAT_0199d520 != '\0') {
    *PTR_DAT_0199d520 = 0;
    lVar13 = 0;
    pfVar14 = (float *)(PTR_DAT_0199d528 + 4);
    do {
      fVar15 = 0.5;
      if (lVar13 != 0) {
        fVar15 = (float)(int)lVar13;
      }
      fVar15 = logf(fVar15);
      fVar16 = logf((float)((int)lVar13 + 1));
      lVar13 = lVar13 + 2;
      pfVar14[-1] = fVar15;
      *pfVar14 = fVar16;
      pfVar14 = pfVar14 + 2;
    } while (lVar13 != 0x100);
  }
  param_1[0x17c3] = DAT_00418f38;
  return;
}


// ==== 00b79808  FUN_00b79808  size=572

void FUN_00b79808(undefined8 *param_1,undefined8 param_2,short *param_3,long *param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  int local_128;
  undefined4 local_124;
  undefined4 local_120;
  uint uStack_11c;
  int local_110;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  double dStack_e8;
  double dStack_e0;
  undefined8 uStack_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int iStack_94;
  char local_90;
  undefined8 local_8c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = DAT_004180c0;
  local_8c = 0;
  uStack_108 = 0;
  local_110 = 0;
  iStack_10c = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  dStack_e8 = 0.0;
  local_f0 = 0;
  uStack_d8 = 0;
  dStack_e0 = 0.0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_9c = 0;
  local_98 = 0;
  uStack_a4 = 0;
  local_a0 = 0;
  iStack_94 = 2;
  local_90 = '\0';
  lVar5 = *param_4;
  lVar3 = param_4[1];
  if (lVar5 != lVar3) {
    puVar6 = (undefined8 *)((ulong)&local_110 | 8);
    while( true ) {
      puVar6[6] = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[5] = 0;
      puVar6[4] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      local_b0 = 0;
      local_a0 = 0;
      uStack_9c = 0;
      local_8c = 0;
      local_98 = (undefined4)uVar4;
      iStack_94 = (int)((ulong)uVar4 >> 0x20);
      local_90 = '\0';
      local_110 = (int)*param_3;
      iStack_10c = (int)param_3[1];
                    /* try { // try from 00b798dc to 00b798ef has its CatchHandler @ 00b79a54 */
      pvStack_c8 = local_d0;
      FUN_00b79aa4(param_2,param_3,lVar5,&local_110);
      if (local_90 == '\0') {
        auVar9._8_8_ = local_f0;
        auVar9._0_8_ = uStack_f8;
        local_124 = uStack_9c;
        uStack_158 = uStack_100;
        local_160 = uStack_108;
        local_128 = iStack_94;
        uVar7 = NEON_smin(CONCAT44(iStack_10c + -1,local_110 + -1),
                          CONCAT44((int)(long)(double)(long)dStack_e0,
                                   (int)(long)(double)(long)dStack_e8),4);
        uVar8 = 0x3fa00000;
        if (local_a0 < 1) {
          uVar8 = 0x3f800000;
        }
        puVar1 = (undefined8 *)param_1[1];
        auVar9 = NEON_ext(auVar9,auVar9,8,1);
        uStack_11c = 0x40000000;
        if (iStack_94 != 1) {
          uStack_11c = uVar8;
        }
        uStack_138 = NEON_smax(CONCAT44((int)(long)(double)(long)auVar9._8_8_,
                                        (int)(long)(double)(long)auVar9._0_8_),0,4);
        uStack_130 = NEON_rev64(uVar7,4);
        local_120 = 0;
        if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b799a8 to 00b799b3 has its CatchHandler @ 00b79a44 */
          FUN_0079e1a4(param_1,&local_160);
        }
        else {
          puVar1[1] = uStack_100;
          *puVar1 = uStack_108;
          puVar1[5] = uStack_138;
          puVar1[4] = local_140;
          puVar1[7] = CONCAT44(uStack_9c,iStack_94);
          puVar1[6] = uStack_130;
          puVar1[8] = (ulong)uStack_11c << 0x20;
          puVar1[3] = uStack_148;
          puVar1[2] = local_150;
          param_1[1] = puVar1 + 9;
        }
      }
      if (param_5 != 0) {
        lVar2 = *(long *)(param_5 + 8);
        if (lVar2 == *(long *)(param_5 + 0x10)) {
                    /* try { // try from 00b799e0 to 00b799eb has its CatchHandler @ 00b79a54 */
          FUN_00b7ac24(param_5,&local_110);
        }
        else {
                    /* try { // try from 00b799c4 to 00b799d3 has its CatchHandler @ 00b79a48 */
          FUN_00b7ae34(param_5 + 0x10,lVar2,&local_110);
          *(long *)(param_5 + 8) = lVar2 + 0x90;
        }
      }
      if (lVar3 + -0x24 == lVar5) break;
      lVar5 = lVar5 + 0x24;
    }
    if (local_b8 != (void *)0x0) {
      free(local_b8);
    }
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return;
}


// ==== 00b79aa4  FUN_00b79aa4  size=1140

/* WARNING: Type propagation algorithm not settling */

void FUN_00b79aa4(void *param_1,short *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  void *local_b8;
  ulong uStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined4 local_68;
  
  iVar20 = *(int *)(DAT_019c4620 + 0x10);
  iVar22 = param_3[1];
  iVar12 = ~*(uint *)(DAT_019c4630 + 0x10) + (int)*param_2;
  iVar21 = ~*(uint *)(DAT_019c4630 + 0x10) + (int)param_2[1];
  iVar6 = *param_3 - iVar20;
  if (iVar6 <= *(int *)(DAT_019c4630 + 0x10)) {
    iVar6 = *(int *)(DAT_019c4630 + 0x10);
  }
  iVar7 = iVar22 - iVar20;
  if (iVar22 - iVar20 <= *(int *)(DAT_019c4630 + 0x10)) {
    iVar7 = *(int *)(DAT_019c4630 + 0x10);
  }
  iVar3 = param_3[2] + iVar20;
  if (iVar12 <= param_3[2] + iVar20) {
    iVar3 = iVar12;
  }
  iVar12 = param_3[3] + iVar20;
  if (iVar21 <= param_3[3] + iVar20) {
    iVar12 = iVar21;
  }
  if (iVar6 < *param_3) {
    iVar20 = 0;
  }
  else {
    iVar21 = *(int *)(DAT_019c4628 + 0x10);
    iVar20 = *(int *)(DAT_019c4628 + 0x10);
    *(undefined1 *)(param_4 + 0x11) = 1;
    iVar22 = param_3[1];
    iVar6 = iVar6 - iVar21;
  }
  if (iVar7 < iVar22) {
    iVar21 = 0;
    iVar22 = param_3[2];
  }
  else {
    iVar22 = *(int *)(DAT_019c4628 + 0x10);
    iVar21 = *(int *)(DAT_019c4628 + 0x10);
    *(undefined1 *)((long)param_4 + 0x89) = 1;
    iVar7 = iVar7 - iVar22;
    iVar22 = param_3[2];
  }
  if (iVar22 < iVar3) {
    iVar22 = 0;
    iVar13 = param_3[3];
  }
  else {
    iVar13 = *(int *)(DAT_019c4628 + 0x10);
    iVar22 = *(int *)(DAT_019c4628 + 0x10);
    *(undefined1 *)((long)param_4 + 0x8a) = 1;
    iVar3 = iVar13 + iVar3;
    iVar13 = param_3[3];
  }
  if (iVar13 < iVar12) {
    iVar16 = 0;
  }
  else {
    iVar13 = *(int *)(DAT_019c4628 + 0x10);
    iVar16 = *(int *)(DAT_019c4628 + 0x10);
    *(undefined1 *)((long)param_4 + 0x8b) = 1;
    iVar12 = iVar13 + iVar12;
  }
  iVar13 = (iVar3 - iVar6) + 1;
  iVar18 = (iVar12 - iVar7) + 1;
  *(int *)(param_4 + 7) = iVar6;
  *(int *)((long)param_4 + 0x3c) = iVar7;
  *(int *)((long)param_1 + 0x100) = iVar13;
  *(int *)((long)param_1 + 0x104) = iVar18;
  if ((iVar3 - iVar6 < *(int *)((long)param_1 + 0xbe18)) &&
     (iVar12 - iVar7 < *(int *)((long)param_1 + 0xbe18))) {
    iVar12 = param_3[7];
    iVar3 = param_3[8];
    iVar5 = param_3[6];
    pvVar9 = param_1;
    if ((char)(*(char *)((long)param_4 + 0x89) + *(char *)(param_4 + 0x11) +
              *(char *)((long)param_4 + 0x8a)) != -*(char *)((long)param_4 + 0x8b)) {
      pvVar9 = memset((void *)((long)param_1 + 0x108),0,(long)iVar13 * (long)iVar18 * 4);
    }
    puVar8 = PTR_DAT_0199d528;
    if (iVar21 < iVar18 - iVar16) {
      iVar15 = *(int *)((long)param_1 + 0x100);
      iVar13 = iVar7 + iVar21;
      do {
        iVar1 = iVar20;
        if (iVar20 < iVar15 - iVar22) {
          do {
            iVar18 = iVar6 + iVar1;
            iVar15 = iVar1 + iVar21 * iVar15;
            iVar1 = iVar1 + 1;
            *(undefined4 *)((long)param_1 + (long)iVar15 * 4 + 0x108) =
                 *(undefined4 *)
                  (puVar8 + (ulong)*(byte *)(*(long *)(param_2 + 4) +
                                            (long)(int)(iVar18 + iVar13 * param_2[2] *
                                                                 (uint)*(byte *)((long)param_2 + 7))
                                            ) * 4);
            iVar15 = *(int *)((long)param_1 + 0x100);
          } while (iVar1 < iVar15 - iVar22);
          iVar18 = *(int *)((long)param_1 + 0x104);
        }
        iVar21 = iVar21 + 1;
        iVar13 = iVar13 + 1;
      } while (iVar21 < iVar18 - iVar16);
    }
    FUN_00b79f5c(pvVar9,param_3,iVar5,0);
    FUN_00b7a010(param_1,iVar12 - iVar6,iVar3 - iVar7,param_4);
    if (*(char *)(param_4 + 0x10) != '\0') {
      return;
    }
    if (param_3[5] != 0) {
      return;
    }
    uStack_e8 = param_4[5];
    local_f0 = param_4[4];
    local_d8 = param_4[7];
    uStack_e0 = param_4[6];
    uStack_108 = param_4[1];
    local_110 = *param_4;
    uStack_f8 = param_4[3];
    uStack_100 = param_4[2];
    uVar10 = FUN_00b7a9ac(&local_d0,param_4 + 8);
    local_b8 = (void *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    uVar17 = param_4[0xc];
    if (uVar17 != 0) {
      if ((long)uVar17 < 0) {
                    /* try { // try from 00b79f10 to 00b79f17 has its CatchHandler @ 00b79f3c */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_b8);
      }
      uVar19 = uVar17 - 1 >> 6;
      lVar2 = uVar19 + 1;
                    /* try { // try from 00b79dac to 00b79df3 has its CatchHandler @ 00b79f3c */
      local_b8 = (void *)FUN_0068b3fc(lVar2 * 8);
      lVar14 = param_4[0xb];
      uVar4 = 0;
      if (0x40 < uVar17) {
        uVar4 = uVar19;
      }
      *(undefined8 *)((long)local_b8 + uVar4 * 8) = 0;
      local_68 = 0;
      uStack_b0 = uVar17;
      local_a8 = lVar2;
      local_70 = local_b8;
      uVar10 = FUN_00768280(auStack_80,lVar14,0,lVar14 + (uVar17 >> 3 & 0x1ffffffffffffff8),
                            uVar17 & 0x3f,&local_70);
    }
    uStack_a0 = param_4[0xe];
    uStack_8c = *(undefined8 *)((long)param_4 + 0x84);
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 0x7c) >> 0x20);
    uStack_98 = (undefined4)param_4[0xf];
    local_94 = (undefined4)((ulong)param_4[0xf] >> 0x20);
    FUN_00b79f5c(uVar10,param_3,iVar5,*(undefined4 *)(DAT_019c45f0 + 0x10));
                    /* try { // try from 00b79e1c to 00b79e83 has its CatchHandler @ 00b79f18 */
    FUN_00b7a010(param_1,iVar12 - iVar6,iVar3 - iVar7,&local_110);
    if ((char)uStack_90 == '\0') {
      *param_4 = local_110;
      param_4[2] = uStack_100;
      param_4[1] = uStack_108;
      param_4[4] = local_f0;
      param_4[3] = uStack_f8;
      param_4[6] = uStack_e0;
      param_4[5] = uStack_e8;
      param_4[7] = local_d8;
      if (&local_110 != param_4) {
        FUN_00b7aa50(param_4 + 8,local_d0,local_c8);
      }
      FUN_00767ef8(param_4 + 0xb,&local_b8);
      *(undefined8 *)((long)param_4 + 0x84) = uStack_8c;
      *(ulong *)((long)param_4 + 0x7c) = CONCAT44(uStack_90,local_94);
      param_4[0xf] = CONCAT44(local_94,uStack_98);
      param_4[0xe] = uStack_a0;
    }
    if (local_b8 != (void *)0x0) {
      free(local_b8);
    }
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      free(local_d0);
    }
    if (param_3[5] != 0) {
      return;
    }
    *(undefined4 *)((long)param_4 + 0x7c) = 2;
    if ((double)*(float *)((long)param_4 + 0x74) <= *(double *)(DAT_019c4618 + 0x10)) {
      return;
    }
    uVar11 = 7;
  }
  else {
    uVar11 = 5;
  }
  *(undefined1 *)(param_4 + 0x10) = uVar11;
  return;
}


// ==== 00b79f5c  FUN_00b79f5c  size=180

float FUN_00b79f5c(undefined8 param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 == 0) {
    plVar2 = &DAT_019c45d0;
    iVar5 = *(int *)(DAT_019c45e0 + 0x10);
    piVar4 = (int *)(DAT_019c45e8 + 0x10);
    piVar3 = (int *)(DAT_019c45e0 + 0x10);
    if (*piVar4 <= param_3) {
      param_3 = *piVar4;
    }
  }
  else {
    plVar2 = &DAT_019c45f8;
    piVar3 = (int *)(DAT_019c4608 + 0x10);
    iVar5 = *piVar3;
    piVar4 = (int *)(DAT_019c4610 + 0x10);
    param_3 = iVar1;
    if (*piVar4 <= iVar1) {
      param_3 = *piVar4;
    }
  }
  if (param_3 <= iVar5) {
    param_3 = iVar5;
  }
  return (float)(param_3 - *piVar3) / (float)(*piVar4 - *piVar3) +
         (*(float *)(PTR_DAT_0199d528 + (long)(*(int *)(plVar2[1] + 0x10) + param_4) * 4) -
         *(float *)(PTR_DAT_0199d528 + (long)(*(int *)(*plVar2 + 0x10) + param_4) * 4)) *
         *(float *)(PTR_DAT_0199d528 + (long)(*(int *)(*plVar2 + 0x10) + param_4) * 4);
}


// ==== 00b7a010  FUN_00b7a010  size=1024

void FUN_00b7a010(float param_1,long param_2,uint param_3,int param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  double *pdVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  ulong uVar15;
  
  fVar16 = expf(param_1);
  fVar17 = 0.0;
  if (0.5001 < fVar16) {
    fVar17 = fVar16;
  }
  *(float *)(param_5 + 0x84) = fVar17;
  iVar8 = *(int *)(param_2 + 0x100);
  fVar17 = *(float *)(param_2 + (long)(int)(iVar8 * param_4 + param_3) * 4 + 0x108);
  if (param_1 <= fVar17) {
    lVar13 = 0;
    do {
      if (*(float *)(param_2 + ((long)(int)param_3 + (long)(iVar8 * param_4)) * 4 + 0x108 +
                    lVar13 * 4) < param_1) {
        iVar9 = param_3 + iVar8 * (param_4 + 1);
        iVar12 = (int)lVar13;
        fVar17 = *(float *)(param_2 + (long)(iVar9 + iVar12) * 4 + 0x108);
        uVar11 = lVar13 + (ulong)param_3;
        if ((param_1 <= fVar17) ||
           (bVar5 = *(float *)(param_2 + (long)(iVar9 + iVar12 + 1) * 4 + 0x108) < param_1, bVar5))
        {
          uVar15 = 2;
          uVar14 = 2;
        }
        else {
          uVar15 = (ulong)bVar5 << 1;
          uVar14 = (uint)uVar15;
        }
        if (param_1 <= fVar17) {
          bVar5 = param_1 <=
                  *(float *)(param_2 + (long)(int)(param_3 + iVar8 * (param_4 + 1) + iVar12 + 1) * 4
                            + 0x108);
          if (bVar5) {
            uVar14 = 3;
          }
          uVar15 = (ulong)uVar14;
          if (!bVar5) {
            uVar15 = 2;
          }
        }
        iVar8 = param_4;
        goto LAB_00b7a18c;
      }
      lVar13 = lVar13 + -1;
    } while (0 < (long)(int)param_3 + 1 + lVar13);
    uVar7 = 2;
  }
  else {
    if ((PTR_PTR_0199d510[0x10] & 0xf) != 0) {
      FUN_006e0c30((double)fVar17,(double)param_1,PTR_PTR_0199d510,1,
                   "Trace Iso: initial pixel below iso threshold ({} < {})",0x36);
    }
    uVar7 = 10;
  }
LAB_00b7a3b0:
  *(undefined1 *)(param_5 + 0x80) = uVar7;
  return;
LAB_00b7a18c:
  do {
    if ((ulong)(long)*(int *)(param_2 + 0xbe1c) <
        (ulong)(*(long *)(param_5 + 0x48) - *(long *)(param_5 + 0x40) >> 4)) {
      uVar7 = 6;
      goto LAB_00b7a3b0;
    }
    iVar9 = (int)uVar11;
    if ((iVar9 < 0) || (iVar8 < 0)) {
LAB_00b7a3a4:
      uVar7 = 3;
      goto LAB_00b7a3b0;
    }
    iVar4 = *(int *)(param_2 + 0x100);
    uVar14 = iVar9 + 1;
    if ((iVar4 <= (int)uVar14) || (iVar1 = iVar8 + 1, *(int *)(param_2 + 0x104) <= iVar1))
    goto LAB_00b7a3a4;
    lVar13 = param_2 + 0x108;
    fVar17 = *(float *)(lVar13 + (long)(iVar4 * iVar1 + iVar9) * 4);
    fVar16 = *(float *)(lVar13 + (long)(int)(iVar4 * iVar1 + uVar14) * 4);
    fVar18 = *(float *)(lVar13 + (long)(int)(iVar4 * iVar8 + uVar14) * 4);
    fVar19 = *(float *)(lVar13 + (long)(iVar4 * iVar8 + iVar9) * 4);
    uVar2 = (uint)(param_1 <= fVar17);
    if (param_1 <= fVar16) {
      uVar2 = param_1 <= fVar17 | 2;
    }
    if (param_1 <= fVar18) {
      uVar2 = uVar2 | 4;
    }
    if (param_1 <= fVar19) {
      uVar2 = uVar2 | 8;
    }
    uVar15 = (ulong)*(uint *)(param_2 + (long)(int)uVar2 * 0x10 + uVar15 * 4);
    uVar10 = uVar11;
    switch(uVar15) {
    case 0:
      FUN_00b7a410((param_1 - fVar19) / (fVar18 - fVar19) + (float)iVar9,(float)iVar8);
      FUN_00b7a50c(param_2,uVar11 & 0xffffffff,iVar8,param_5);
      iVar8 = iVar8 + -1;
      break;
    case 1:
      FUN_00b7a410((param_1 - fVar17) / (fVar16 - fVar17) + (float)iVar9,(float)iVar1);
      FUN_00b7a50c(param_2,uVar11 & 0xffffffff,iVar1,param_5);
      iVar8 = iVar1;
      break;
    case 2:
      FUN_00b7a410((float)iVar9,(param_1 - fVar19) / (fVar17 - fVar19) + (float)iVar8);
      FUN_00b7a50c(param_2,uVar11 & 0xffffffff,iVar8,param_5);
      uVar10 = (ulong)(iVar9 - 1);
      break;
    case 3:
      FUN_00b7a410((float)(int)uVar14,(param_1 - fVar18) / (fVar16 - fVar18) + (float)iVar8);
      FUN_00b7a50c(param_2,uVar14,iVar8,param_5);
      uVar10 = (ulong)uVar14;
      break;
    default:
      uVar7 = 9;
      goto LAB_00b7a3e0;
    case 5:
      uVar7 = 4;
LAB_00b7a3e0:
      *(undefined1 *)(param_5 + 0x80) = uVar7;
      goto LAB_00b7a3e4;
    }
    if (*(char *)(param_5 + 0x80) != '\0') goto LAB_00b7a3e4;
    uVar11 = uVar10 & 0xffffffff;
  } while ((iVar8 != param_4) || ((int)uVar10 - param_3 != iVar12));
  pdVar3 = *(double **)(param_5 + 0x40);
  lVar13 = *(long *)(param_5 + 0x48);
  if ((1 < (ulong)(lVar13 - (long)pdVar3 >> 4)) &&
     (ABS(*pdVar3 - *(double *)(lVar13 + -0x10)) < 9.999999747378752e-05 &&
      ABS(pdVar3[1] - *(double *)(lVar13 + -8)) < 9.999999747378752e-05)) {
    *(double **)(param_5 + 0x48) = (double *)(lVar13 + -0x10);
  }
LAB_00b7a3e4:
  uVar6 = FUN_00b7a690();
  FUN_00b7a870(uVar6,param_5);
  return;
}


// ==== 00b7a410  FUN_00b7a410  size=252

void FUN_00b7a410(float param_1,float param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double local_20;
  double dStack_18;
  
  local_20 = (double)param_1;
  dStack_18 = (double)param_2;
  plVar1 = (long *)(param_4 + 0x40);
  pdVar2 = *(double **)(param_4 + 0x48);
  if (pdVar2 == (double *)*plVar1) {
    if (pdVar2 == *(double **)(param_4 + 0x50)) {
      FUN_00732258(plVar1,&local_20);
    }
    else {
      pdVar2[1] = dStack_18;
      *pdVar2 = local_20;
      *(double **)(param_4 + 0x48) = pdVar2 + 2;
    }
    *(double *)(param_4 + 0x18) = local_20;
    *(double *)(param_4 + 0x20) = dStack_18;
    *(double *)(param_4 + 0x28) = local_20;
    *(double *)(param_4 + 0x30) = dStack_18;
  }
  else if (DAT_00418338 <=
           (dStack_18 - pdVar2[-1]) * (dStack_18 - pdVar2[-1]) +
           (local_20 - pdVar2[-2]) * (local_20 - pdVar2[-2])) {
    if (pdVar2 == *(double **)(param_4 + 0x50)) {
      FUN_00732258(plVar1,&local_20);
    }
    else {
      pdVar2[1] = dStack_18;
      *pdVar2 = local_20;
      *(double **)(param_4 + 0x48) = pdVar2 + 2;
    }
    dVar4 = local_20;
    if (*(double *)(param_4 + 0x18) <= local_20) {
      dVar4 = *(double *)(param_4 + 0x18);
    }
    dVar3 = dStack_18;
    if (*(double *)(param_4 + 0x20) <= dStack_18) {
      dVar3 = *(double *)(param_4 + 0x20);
    }
    if (local_20 <= *(double *)(param_4 + 0x28)) {
      local_20 = *(double *)(param_4 + 0x28);
    }
    if (dStack_18 <= *(double *)(param_4 + 0x30)) {
      dStack_18 = *(double *)(param_4 + 0x30);
    }
    *(double *)(param_4 + 0x18) = dVar4;
    *(double *)(param_4 + 0x20) = dVar3;
    *(double *)(param_4 + 0x28) = local_20;
    *(double *)(param_4 + 0x30) = dStack_18;
    return;
  }
  return;
}


// ==== 00b7a50c  FUN_00b7a50c  size=388

void FUN_00b7a50c(long param_1,int param_2,int param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  
  if (((((*(char *)(param_4 + 0x88) == '\0') || (*(int *)(DAT_019c4628 + 0x10) <= param_2)) &&
       ((*(char *)(param_4 + 0x89) == '\0' || (*(int *)(DAT_019c4628 + 0x10) <= param_3)))) &&
      ((*(char *)(param_4 + 0x8a) == '\0' ||
       (param_2 < (int)(*(int *)(param_1 + 0x100) + ~*(uint *)(DAT_019c4628 + 0x10)))))) &&
     ((*(char *)(param_4 + 0x8b) == '\0' ||
      (param_3 < (int)(*(int *)(param_1 + 0x104) + ~*(uint *)(DAT_019c4628 + 0x10)))))) {
    uVar1 = *(ulong *)(param_4 + 0x60);
    if (uVar1 == *(long *)(param_4 + 0x68) * 0x40) {
      if ((long)(uVar1 + 1) < 0) goto LAB_00b7a68c;
      if (uVar1 < 0x3fffffffffffffff) {
        uVar2 = *(long *)(param_4 + 0x68) << 7;
        uVar1 = uVar1 + 0x40 & 0xffffffffffffffc0;
        if (uVar1 <= uVar2) {
          uVar1 = uVar2;
        }
      }
      else {
        uVar1 = 0x7fffffffffffffff;
      }
      FUN_007a3b40(param_4 + 0x58,uVar1);
      uVar1 = *(ulong *)(param_4 + 0x60);
    }
    *(ulong *)(param_4 + 0x60) = uVar1 + 1;
    uVar2 = uVar1 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)(*(long *)(param_4 + 0x58) + uVar2) =
         *(ulong *)(*(long *)(param_4 + 0x58) + uVar2) &
         (1L << (uVar1 & 0x3f) ^ 0xffffffffffffffffU);
    return;
  }
  uVar1 = *(ulong *)(param_4 + 0x60);
  if (uVar1 == *(long *)(param_4 + 0x68) * 0x40) {
    if ((long)(uVar1 + 1) < 0) {
LAB_00b7a68c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_4 + 0x58);
    }
    if (uVar1 < 0x3fffffffffffffff) {
      uVar2 = *(long *)(param_4 + 0x68) << 7;
      uVar1 = uVar1 + 0x40 & 0xffffffffffffffc0;
      if (uVar1 <= uVar2) {
        uVar1 = uVar2;
      }
    }
    else {
      uVar1 = 0x7fffffffffffffff;
    }
    FUN_007a3b40(param_4 + 0x58,uVar1);
    uVar1 = *(ulong *)(param_4 + 0x60);
  }
  *(ulong *)(param_4 + 0x60) = uVar1 + 1;
  uVar2 = uVar1 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(*(long *)(param_4 + 0x58) + uVar2) =
       *(ulong *)(*(long *)(param_4 + 0x58) + uVar2) | 1L << (uVar1 & 0x3f);
  *(int *)(param_4 + 0x70) = *(int *)(param_4 + 0x70) + 1;
  return;
}


// ==== 00b7a690  FUN_00b7a690  size=480

void FUN_00b7a690(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  double *pdVar3;
  byte bVar4;
  bool bVar5;
  undefined1 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  
  lVar7 = *(long *)(param_2 + 0x40);
  uVar8 = *(long *)(param_2 + 0x48) - lVar7;
  iVar10 = (int)(uVar8 >> 4);
  if (iVar10 < 1) {
    dVar17 = 0.0;
    dVar18 = 0.0;
    dVar12 = 0.0;
  }
  else {
    uVar9 = uVar8 >> 4 & 0xffffffff;
    uVar8 = 0;
    dVar17 = 0.0;
    dVar18 = 0.0;
    dVar12 = 0.0;
    do {
      lVar1 = 0;
      if (uVar9 - 1 != uVar8) {
        lVar1 = uVar8 + 1;
      }
      pauVar2 = (undefined1 (*) [16])(lVar7 + lVar1 * 0x10);
      pdVar3 = (double *)(lVar7 + uVar8 * 0x10);
      dVar13 = *pdVar3;
      dVar15 = pdVar3[1];
      uVar8 = uVar8 + 1;
      auVar16 = NEON_ext(*pauVar2,*pauVar2,8,1);
      dVar14 = dVar13 * auVar16._0_8_ - dVar15 * auVar16._8_8_;
      dVar12 = dVar12 + dVar14;
      dVar17 = dVar17 + (dVar13 + *(double *)*pauVar2) * dVar14;
      dVar18 = dVar18 + (dVar15 + *(double *)(*pauVar2 + 8)) * dVar14;
    } while (uVar9 != uVar8);
    dVar12 = dVar12 * 0.5;
  }
  *(float *)(param_2 + 0x74) = (float)dVar12;
  *(int *)(param_2 + 0x78) =
       (int)(((*(double *)(param_2 + 0x28) - *(double *)(param_2 + 0x18)) + 1.0) *
            ((*(double *)(param_2 + 0x30) - *(double *)(param_2 + 0x20)) + 1.0));
  if (*(char *)(param_2 + 0x80) == '\0') {
    if (0.0 <= dVar12) {
      if (DAT_00418cc8 <= dVar12) {
        fVar11 = (float)FUN_015cc8d0((float)*(double *)(DAT_019c4640 + 0x10));
        if (((double)fVar11 < DAT_004187c0) ||
           (*(double *)(DAT_019c4638 + 0x10) < (double)(fVar11 / (float)iVar10))) {
          *(undefined1 *)(param_2 + 0x80) = 1;
        }
        bVar4 = 0;
        goto LAB_00b7a7fc;
      }
      uVar6 = 8;
    }
    else {
      uVar6 = 0xb;
    }
    *(undefined1 *)(param_2 + 0x80) = uVar6;
    bVar4 = 1;
  }
  else {
    bVar4 = 0;
  }
LAB_00b7a7fc:
  bVar5 = dVar12 < DAT_004188c0;
  auVar16._0_8_ = (long)(int)*(undefined8 *)(param_2 + 0x38);
  auVar16._8_8_ = (long)(int)((ulong)*(undefined8 *)(param_2 + 0x38) >> 0x20);
  auVar16 = NEON_scvtf(auVar16,8);
  dVar15 = auVar16._0_8_;
  dVar14 = auVar16._8_8_;
  *(double *)(param_2 + 0x20) = *(double *)(param_2 + 0x20) + dVar14;
  *(double *)(param_2 + 0x18) = *(double *)(param_2 + 0x18) + dVar15;
  dVar13 = DAT_004184f0;
  if (!(bool)(bVar5 | bVar4)) {
    dVar13 = dVar12 * 6.0;
  }
  *(double *)(param_2 + 0x10) = dVar18 / dVar13 + dVar14;
  *(double *)(param_2 + 8) = dVar17 / dVar13 + dVar15;
  *(double *)(param_2 + 0x30) = *(double *)(param_2 + 0x30) + dVar14;
  *(double *)(param_2 + 0x28) = *(double *)(param_2 + 0x28) + dVar15;
  return;
}


// ==== 00b7a870  FUN_00b7a870  size=316

void FUN_00b7a870(undefined8 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  double dVar3;
  float fVar4;
  double dVar5;
  
  iVar2 = param_2[0x1c];
  if (iVar2 != 0) {
    if ((char)param_2[0x22] == '\0') {
      fVar4 = 0.0;
      dVar3 = 0.0;
      cVar1 = *(char *)((long)param_2 + 0x8a);
    }
    else {
      dVar3 = -*(double *)(param_2 + 2);
      fVar4 = (float)((*(double *)(param_2 + 0xc) - *(double *)(param_2 + 8)) + 0.0);
      cVar1 = *(char *)((long)param_2 + 0x8a);
    }
    if (cVar1 != '\0') {
      dVar3 = (double)(long)*param_2 - *(double *)(param_2 + 2);
      fVar4 = (float)((*(double *)(param_2 + 0xc) - *(double *)(param_2 + 8)) + (double)fVar4);
    }
    if (*(char *)((long)param_2 + 0x89) == '\0') {
      dVar5 = 0.0;
      cVar1 = *(char *)((long)param_2 + 0x8b);
    }
    else {
      dVar5 = -*(double *)(param_2 + 4);
      fVar4 = (float)((*(double *)(param_2 + 10) - *(double *)(param_2 + 6)) + (double)fVar4);
      cVar1 = *(char *)((long)param_2 + 0x8b);
    }
    if (cVar1 != '\0') {
      dVar5 = (double)(long)param_2[1] - *(double *)(param_2 + 4);
      fVar4 = (float)((*(double *)(param_2 + 10) - *(double *)(param_2 + 6)) + (double)fVar4);
    }
    if ((float)iVar2 <= fVar4) {
      fVar4 = (float)(iVar2 * iVar2) / (fVar4 * fVar4) + -0.5;
      if (fVar4 <= 0.0) {
        fVar4 = 0.0;
      }
      dVar3 = dVar3 * (double)fVar4;
      dVar5 = dVar5 * (double)fVar4;
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    param_2[0x1f] = iVar2;
    *(double *)(param_2 + 4) = dVar5 + *(double *)(param_2 + 4);
    *(double *)(param_2 + 2) = dVar3 + *(double *)(param_2 + 2);
  }
  return;
}


// ==== 00b7a9ac  FUN_00b7a9ac  size=132

void FUN_00b7a9ac(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00b7aa28 to 00b7aa2f has its CatchHandler @ 00b7aa30 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b7a9d8 to 00b7a9df has its CatchHandler @ 00b7aa30 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 4) * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00b7aa50  FUN_00b7aa50  size=468

void FUN_00b7aa50(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *__src;
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t sVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar2 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  sVar9 = (long)param_3 - (long)param_2;
  uVar10 = (long)sVar9 >> 4;
  if ((ulong)(lVar2 - (long)__ptr >> 4) < uVar10) {
    if (__ptr != (undefined8 *)0x0) {
      param_1[1] = __ptr;
      free(__ptr);
      lVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)sVar9) {
      if (uVar10 <= (ulong)(lVar2 >> 3)) {
        uVar10 = lVar2 >> 3;
      }
      if (0x7fffffffffffffe < (ulong)(lVar2 >> 4)) {
        uVar10 = 0xfffffffffffffff;
      }
      if (uVar10 >> 0x3c == 0) {
        pvVar1 = (void *)FUN_0068b3fc(uVar10 * 0x10);
        *param_1 = pvVar1;
        param_1[1] = pvVar1;
        param_1[2] = (void *)((long)pvVar1 + uVar10 * 0x10);
        if (0 < (long)sVar9) {
          memcpy(pvVar1,param_2,sVar9);
          pvVar1 = (void *)((long)pvVar1 + sVar9);
        }
        param_1[1] = pvVar1;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[1] - (long)__ptr >> 4;
  __src = (undefined8 *)((long)param_2 + (param_1[1] - (long)__ptr));
  if (uVar10 <= uVar3) {
    __src = param_3;
  }
  if ((long)__src - (long)param_2 != 0) {
    uVar4 = ((long)__src - (long)param_2) - 0x10;
    if ((0x2f < uVar4) &&
       ((lVar2 = (uVar4 & 0xfffffffffffffff0) + 0x10, (undefined8 *)((long)param_2 + lVar2) <= __ptr
        || ((undefined8 *)((long)__ptr + lVar2) <= param_2)))) {
      uVar4 = (uVar4 >> 4) + 1;
      uVar5 = uVar4 & 0x1ffffffffffffffc;
      puVar6 = __ptr + 4;
      __ptr = __ptr + uVar5 * 2;
      puVar7 = param_2 + 4;
      uVar8 = uVar5;
      do {
        uVar13 = puVar7[-4];
        uVar12 = puVar7[-1];
        uVar11 = puVar7[-2];
        uVar17 = puVar7[1];
        uVar16 = *puVar7;
        uVar15 = puVar7[3];
        uVar14 = puVar7[2];
        uVar8 = uVar8 - 4;
        puVar6[-3] = puVar7[-3];
        puVar6[-4] = uVar13;
        puVar6[-1] = uVar12;
        puVar6[-2] = uVar11;
        puVar6[1] = uVar17;
        *puVar6 = uVar16;
        puVar6[3] = uVar15;
        puVar6[2] = uVar14;
        puVar6 = puVar6 + 8;
        puVar7 = puVar7 + 8;
      } while (uVar8 != 0);
      param_2 = param_2 + uVar5 * 2;
      if (uVar4 == uVar5) goto LAB_00b7abcc;
    }
    do {
      *__ptr = *param_2;
      puVar6 = param_2 + 2;
      __ptr[1] = param_2[1];
      __ptr = __ptr + 2;
      param_2 = puVar6;
    } while (puVar6 != __src);
  }
LAB_00b7abcc:
  if (uVar10 <= uVar3) {
    param_1[1] = __ptr;
    return;
  }
  pvVar1 = (void *)param_1[1];
  sVar9 = (long)param_3 - (long)__src;
  if (0 < (long)sVar9) {
    memcpy(pvVar1,__src,sVar9);
    pvVar1 = (void *)((long)pvVar1 + sVar9);
  }
  param_1[1] = pvVar1;
  return;
}


// ==== 00b7ac24  FUN_00b7ac24  size=504

void FUN_00b7ac24(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x71c71c71c71c71c7 + 1;
  if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 4;
  uVar6 = lVar5 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xe38e38e38e38e2 < (ulong)(lVar5 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x1c71c71c71c71c7;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x90);
  }
  lVar7 = lVar5 + lVar7 * 0x10;
                    /* try { // try from 00b7acdc to 00b7ace7 has its CatchHandler @ 00b7ae1c */
  FUN_00b7ae34(param_1 + 2,lVar7,param_2);
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar5 = lVar5 + uVar1 * 0x90;
  if (pvVar3 == __ptr) {
    *param_1 = lVar7;
    param_1[1] = lVar7 + 0x90;
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      uVar11 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x88);
      uVar10 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x90);
      uVar13 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x78);
      uVar12 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x80);
      uVar15 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x68);
      uVar14 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x70);
      uVar17 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x58);
      uVar16 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x60);
      lVar2 = lVar7 + lVar8;
      *(undefined8 *)(lVar2 + -0x48) = 0;
      *(undefined8 *)(lVar2 + -0x40) = 0;
      *(undefined8 *)(lVar2 + -0x50) = 0;
      *(undefined8 *)(lVar2 + -0x68) = uVar15;
      *(undefined8 *)(lVar2 + -0x70) = uVar14;
      *(undefined8 *)(lVar2 + -0x58) = uVar17;
      *(undefined8 *)(lVar2 + -0x60) = uVar16;
      *(undefined8 *)(lVar2 + -0x88) = uVar11;
      *(undefined8 *)(lVar2 + -0x90) = uVar10;
      *(undefined8 *)(lVar2 + -0x78) = uVar13;
      *(undefined8 *)(lVar2 + -0x80) = uVar12;
      lVar9 = lVar8 + -0x90;
      *(undefined8 *)(lVar2 + -0x50) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x50);
      *(undefined8 *)(lVar2 + -0x48) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x48);
      *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x40);
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x50) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x48) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x40) = 0;
      *(undefined8 *)(lVar2 + -0x38) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x38);
      *(undefined8 *)(lVar2 + -0x30) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x30);
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)((long)pvVar3 + lVar8 + -0x28);
      uVar11 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x18);
      uVar10 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x20);
      uVar12 = *(undefined8 *)((long)pvVar3 + lVar8 + -0x14);
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x38) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x30) = 0;
      *(undefined8 *)((long)pvVar3 + lVar8 + -0x28) = 0;
      *(undefined8 *)(lVar2 + -0xc) = *(undefined8 *)((long)pvVar3 + lVar8 + -0xc);
      *(undefined8 *)(lVar2 + -0x14) = uVar12;
      *(undefined8 *)(lVar2 + -0x18) = uVar11;
      *(undefined8 *)(lVar2 + -0x20) = uVar10;
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pvVar3 != lVar9);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = lVar7 + lVar9;
    param_1[1] = lVar7 + 0x90;
    param_1[2] = lVar5;
    while (pvVar4 = pvVar3, pvVar4 != __ptr) {
      if (*(void **)((long)pvVar4 + -0x38) != (void *)0x0) {
        free(*(void **)((long)pvVar4 + -0x38));
      }
      __ptr_00 = *(void **)((long)pvVar4 + -0x50);
      pvVar3 = (void *)((long)pvVar4 + -0x90);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x48) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b7ae34  FUN_00b7ae34  size=176

void FUN_00b7ae34(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar1 = param_3[4];
  uVar5 = param_3[7];
  uVar4 = param_3[6];
  uVar7 = param_3[1];
  uVar6 = *param_3;
  uVar9 = param_3[3];
  uVar8 = param_3[2];
  param_2[5] = param_3[5];
  param_2[4] = uVar1;
  param_2[7] = uVar5;
  param_2[6] = uVar4;
  param_2[1] = uVar7;
  *param_2 = uVar6;
  param_2[3] = uVar9;
  param_2[2] = uVar8;
  FUN_00b7a9ac(param_2 + 8,param_3 + 8);
  puVar3 = param_2 + 0xb;
  *puVar3 = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  lVar2 = param_3[0xc];
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar3);
    }
    lVar2 = (lVar2 - 1U >> 6) + 1;
                    /* try { // try from 00b7ae90 to 00b7aee3 has its CatchHandler @ 00b7aee4 */
    uVar1 = FUN_0068b3fc(lVar2 * 8);
    param_2[0xb] = uVar1;
    param_2[0xc] = 0;
    param_2[0xd] = lVar2;
    FUN_007681ac(puVar3,param_3[0xb],0,
                 param_3[0xb] + ((ulong)param_3[0xc] >> 3 & 0x1ffffffffffffff8),param_3[0xc] & 0x3f)
    ;
  }
  uVar1 = *(undefined8 *)((long)param_3 + 0x7c);
  uVar5 = param_3[0xf];
  uVar4 = param_3[0xe];
  *(undefined8 *)((long)param_2 + 0x84) = *(undefined8 *)((long)param_3 + 0x84);
  *(undefined8 *)((long)param_2 + 0x7c) = uVar1;
  param_2[0xf] = uVar5;
  param_2[0xe] = uVar4;
  return;
}


// ==== 00b7b76c  FUN_00b7b76c  size=176

void FUN_00b7b76c(undefined8 param_1,long param_2,undefined8 param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_38;
  void *local_30;
  
  FUN_00b75ba8(&local_38);
  if (local_38 == local_30) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    pvVar1 = local_38;
    do {
      if ((*(int *)(DAT_019c46a0 + 0x10) < *(int *)((long)pvVar1 + 0x10)) &&
         (*(int *)((long)pvVar1 + 0x10) < *(int *)(DAT_019c46a8 + 0x10))) {
        iVar2 = iVar2 + 1;
      }
      pvVar1 = (void *)((long)pvVar1 + 0x24);
    } while (local_30 != pvVar1);
  }
  *(int *)(param_2 + 0xbe50) = iVar2;
                    /* try { // try from 00b7b7e8 to 00b7b7fb has its CatchHandler @ 00b7b81c */
  FUN_00b79808(param_1,param_2 + 0x30,param_3,&local_38,0);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00b7b998  FUN_00b7b998  size=120

void FUN_00b7b998(double *param_1,long param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double dVar8;
  
  auVar5 = NEON_fmov(0x3ff0000000000000,8);
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  param_1[0xb] = 0.0;
  param_1[10] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xf] = auVar5._8_8_;
  param_1[0xe] = auVar5._0_8_;
  *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
  dVar4 = *(double *)(param_2 + 0x10);
  dVar2 = *(double *)(param_2 + 0x20);
  dVar3 = *(double *)(param_2 + 0x28);
  dVar7 = *(double *)(param_2 + 0x38);
  dVar6 = *(double *)(param_2 + 0x30);
  dVar8 = *(double *)(param_2 + 0x40);
  param_1[2] = *(double *)(param_2 + 0x18);
  param_1[1] = dVar4;
  param_1[4] = dVar3;
  param_1[3] = dVar2;
  param_1[6] = dVar7;
  param_1[5] = dVar6;
  param_1[7] = dVar8;
  *param_1 = (double)*(long *)(param_2 + 8) / 1000000000.0;
  iVar1 = *(int *)(param_2 + 4);
  *(undefined2 *)((long)param_1 + 0x83) = 0;
  *(bool *)(param_1 + 0x10) = iVar1 == 2;
  *(bool *)((long)param_1 + 0x81) = iVar1 != 0;
  *(bool *)((long)param_1 + 0x82) = iVar1 != 0;
  return;
}


// ==== 00b7ba10  FUN_00b7ba10  size=228

void FUN_00b7ba10(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b7ba34 to 00b7ba3b has its CatchHandler @ 00b7baf4 */
  FUN_00702770(param_1,(long)*param_2);
  if (*param_2 != 0) {
    lVar5 = (long)*param_2 * 0xc;
    param_2 = param_2 + 3;
    do {
      iVar1 = param_2[-1];
      iVar2 = *param_2;
                    /* try { // try from 00b7ba8c to 00b7ba93 has its CatchHandler @ 00b7bb2c */
      local_48 = (undefined8 *)FUN_0068b3fc(8);
      puVar3 = (undefined8 *)param_1[1];
      puVar4 = (undefined8 *)param_1[2];
      local_40 = local_48 + 1;
      *local_48 = CONCAT44(iVar1,iVar2);
      local_38 = local_40;
      if (puVar3 < puVar4) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = local_48;
        puVar3[1] = local_40;
        puVar3[2] = local_40;
        param_1[1] = puVar3 + 3;
      }
      else {
                    /* try { // try from 00b7bab4 to 00b7babf has its CatchHandler @ 00b7baf8 */
        FUN_006c16f4(param_1,&local_48);
        if (local_48 != (undefined8 *)0x0) {
          local_40 = local_48;
          free(local_48);
        }
      }
      lVar5 = lVar5 + -0xc;
      param_2 = param_2 + 3;
    } while (lVar5 != 0);
  }
                    /* try { // try from 00b7bad8 to 00b7badf has its CatchHandler @ 00b7baf4 */
  FUN_00b7cc8c(*param_1,param_1[1],&local_48);
  return;
}


// ==== 00b7bb84  FUN_00b7bb84  size=440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b7bb84(undefined8 *param_1,long param_2,long *param_3,double *param_4)

{
  long *plVar1;
  float *pfVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_110;
  double dStack_108;
  double local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  undefined8 *local_98 [2];
  double *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = _UNK_00412ae8;
  uVar4 = _DAT_00412ae0;
  pfVar7 = *(float **)(param_2 + 0x70);
  pfVar2 = *(float **)(param_2 + 0x78);
  if (pfVar7 != pfVar2) {
    do {
      dVar9 = (double)pfVar7[1];
      dVar8 = (double)*pfVar7;
      dVar10 = (double)pfVar7[2];
      local_110 = param_4[1] * dVar9 + dVar8 * *param_4 + dVar10 * param_4[2] + param_4[9];
      dStack_108 = param_4[4] * dVar9 + dVar8 * param_4[3] + dVar10 * param_4[5] + param_4[10];
      local_100 = param_4[7] * dVar9 + dVar8 * param_4[6] + dVar10 * param_4[8] + param_4[0xb];
      local_b8[0] = 0;
      local_a8 = 2;
      local_e0[0] = 0;
      uStack_c8 = uVar5;
      local_d0 = uVar4;
                    /* try { // try from 00b7bca0 to 00b7bcb7 has its CatchHandler @ 00b7bd80 */
      local_98[0] = &local_f0;
      local_88 = &local_110;
      uVar6 = (**(code **)(*param_3 + 0xd0))(param_3,&local_88,local_98,local_b8,local_e0);
      if ((uVar6 & 1) == 0) {
        uStack_e8 = dRam00000000019c46c8;
        local_f0 = _DAT_019c46c0;
      }
                    /* try { // try from 00b7bcd4 to 00b7bcdb has its CatchHandler @ 00b7bd70 */
      dVar9 = uStack_e8;
      dVar8 = local_f0;
      local_88 = (double *)FUN_0068b3fc(0x10);
      plVar1 = (long *)param_1[1];
      plVar3 = (long *)param_1[2];
      local_80 = local_88 + 2;
      local_88[1] = dVar9;
      *local_88 = dVar8;
      local_78 = local_80;
      if (plVar1 < plVar3) {
        *plVar1 = 0;
        plVar1[1] = 0;
        plVar1[2] = 0;
        *plVar1 = (long)local_88;
        plVar1[1] = (long)local_80;
        plVar1[2] = (long)local_80;
        param_1[1] = plVar1 + 3;
      }
      else {
                    /* try { // try from 00b7bcfc to 00b7bd07 has its CatchHandler @ 00b7bd3c */
        FUN_006c16f4(param_1,&local_88);
        if (local_88 != (double *)0x0) {
          local_80 = local_88;
          free(local_88);
        }
      }
      pfVar7 = pfVar7 + 9;
    } while (pfVar7 != pfVar2);
  }
  return;
}


// ==== 00b7bdd8  FUN_00b7bdd8  size=324

void FUN_00b7bdd8(long param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Empty image data passed to Constellation core.",0x2e);
  }
  if ((long *)*param_3 != param_3 + 1) {
    lVar2 = 0;
    plVar3 = (long *)*param_3;
    do {
      if (lVar2 != plVar3[4]) {
        FUN_00b7debc(0,"Fatal error",
                     "Got camera data while registered camera IDs are not continuous. Camera {} is not registered. Total registered cameras: {}."
                     ,0x7a,lVar2,param_3[2]);
        goto LAB_00b7becc;
      }
      plVar4 = (long *)plVar3[1];
      if ((long *)plVar3[1] == (long *)0x0) {
        plVar4 = plVar3 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar3) {
          do {
            lVar1 = *plVar4;
            plVar4 = (long *)(lVar1 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar1);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      lVar2 = lVar2 + 1;
      plVar3 = plVar5;
    } while (plVar5 != param_3 + 1);
  }
  lVar2 = FUN_00c0e490(param_4);
  lVar1 = FUN_00c0e4a0(param_4);
  while( true ) {
    if (lVar2 == lVar1) {
      return;
    }
    if (*(long *)(*(long *)(lVar2 + 8) + 0x51a8) == 0) break;
    if (*(long *)(*(long *)(lVar2 + 8) + 0x51b8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Post processing pointer is null!",0x20);
    }
    lVar2 = lVar2 + 0x10;
  }
LAB_00b7becc:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Sensor fusion pointer is null!",0x1e);
}


// ==== 00b7bf1c  FUN_00b7bf1c  size=496

void FUN_00b7bf1c(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  double *pdVar3;
  double *pdVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_48;
  float local_40;
  void *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  
  plVar5 = (long *)FUN_00c94be8(param_1 + 0x5590);
  lVar9 = *(long *)(param_1 + 0x150);
  if (*(long *)(param_1 + 0x158) != lVar9) {
    lVar6 = 0;
    lVar7 = 0;
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      *(float *)(lVar9 + lVar7) =
           (float)(*(double *)(*plVar5 + lVar6) + (double)*(float *)(param_1 + 0x284));
      *(float *)(*(long *)(param_1 + 0x150) + lVar7 + 4) =
           (float)(*(double *)(*plVar5 + lVar6 + 8) + (double)*(float *)(param_1 + 0x288));
      lVar9 = *(long *)(param_1 + 0x150) + lVar7;
      lVar7 = lVar7 + 0x24;
      *(float *)(lVar9 + 8) =
           (float)(*(double *)(*plVar5 + lVar6 + 0x10) + (double)*(float *)(param_1 + 0x28c));
      lVar9 = *(long *)(param_1 + 0x150);
      lVar6 = lVar6 + 0x20;
      uVar10 = (*(long *)(param_1 + 0x158) - lVar9 >> 2) * -0x71c71c71c71c71c7;
    } while (uVar8 <= uVar10 && uVar10 - uVar8 != 0);
  }
  local_38 = (void *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  pdVar4 = (double *)plVar5[1];
  for (pdVar3 = (double *)*plVar5; pdVar3 != pdVar4; pdVar3 = pdVar3 + 4) {
    local_48 = CONCAT44((float)pdVar3[1],(float)*pdVar3);
    local_40 = (float)pdVar3[2];
    if (local_30 < local_28) {
      *(float *)(local_30 + 1) = local_40;
      *local_30 = local_48;
      local_30 = (undefined8 *)((long)local_30 + 0xc);
    }
    else {
                    /* try { // try from 00b7c048 to 00b7c053 has its CatchHandler @ 00b7c110 */
      FUN_00a87e38(&local_38,&local_48);
    }
  }
  lVar9 = *(long *)(param_1 + 0x180);
  if (*(long *)(param_1 + 0x188) != lVar9) {
    lVar6 = 0;
    lVar7 = 0;
    uVar8 = 0;
    do {
      puVar1 = (undefined4 *)(lVar9 + lVar7);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x24;
      puVar2 = (undefined4 *)((long)local_38 + lVar6);
      lVar6 = lVar6 + 0xc;
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      lVar9 = *(long *)(param_1 + 0x180);
      uVar10 = (*(long *)(param_1 + 0x188) - lVar9 >> 2) * -0x71c71c71c71c71c7;
    } while (uVar8 <= uVar10 && uVar10 - uVar8 != 0);
  }
                    /* try { // try from 00b7c0dc to 00b7c0eb has its CatchHandler @ 00b7c10c */
  FUN_00c70860(*(undefined8 *)(param_1 + 0x51a8),&local_38);
  FUN_015b43d0(param_1 + 0x110);
  if (local_38 != (void *)0x0) {
    local_30 = (undefined8 *)local_38;
    free(local_38);
  }
  return;
}


// ==== 00b7c12c  FUN_00b7c12c  size=72

void FUN_00b7c12c(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_00c0e490();
  lVar2 = FUN_00c0e4a0(param_1);
  for (; lVar1 != lVar2; lVar1 = lVar1 + 0x10) {
    *(undefined4 *)(*(long *)(lVar1 + 8) + 0x4b38) = 0;
  }
  return;
}


// ==== 00b7c174  FUN_00b7c174  size=176

void FUN_00b7c174(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  *(undefined8 *)(param_1 + 0x2d78) = 0xbff0000000000000;
  *(undefined1 **)(param_1 + 0x2db0) = &DAT_7fefffffffffffff;
  *(undefined4 *)(param_1 + 0x2db8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2dbc) = 0;
  *(undefined8 *)(param_1 + 0x2dc4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2dcc) = 0;
  lVar5 = *(long *)(param_1 + 0x2f70);
  if (*(long *)(param_1 + 0x2f78) != lVar5) {
    lVar2 = 0;
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar1 = (undefined8 *)(lVar5 + lVar3);
      *puVar1 = 0xbff0000000000000;
      puVar1[0x11] = 0;
      puVar1[0x12] = 0;
      *(undefined4 *)((long)puVar1 + 0x97) = 0;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0xa0;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x2f88) + lVar2);
      *puVar1 = 0xbff0000000000000;
      puVar1[7] = &DAT_7fefffffffffffff;
      *(undefined4 *)(puVar1 + 8) = 0xffffffff;
      *(undefined8 *)((long)puVar1 + 0x44) = 0;
      *(undefined8 *)((long)puVar1 + 0x4c) = 0xffffffff;
      *(undefined1 *)((long)puVar1 + 0x54) = 0;
      lVar5 = *(long *)(param_1 + 0x2f70);
      lVar2 = lVar2 + 0x1f0;
    } while (uVar4 < (ulong)((*(long *)(param_1 + 0x2f78) - lVar5 >> 5) * -0x3333333333333333));
  }
  return;
}


// ==== 00b7c224  FUN_00b7c224  size=1060

void FUN_00b7c224(undefined8 *param_1,double param_2,double param_3,long param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__dest;
  undefined4 uVar4;
  size_t __n;
  double dVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 local_f8;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined4 local_d8;
  long local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00b7c284 to 00b7c28b has its CatchHandler @ 00b7c64c */
  FUN_00b76ab0(param_1,(long)((int)((ulong)(*(long *)(param_4 + 0x48) - *(long *)(param_4 + 0x40))
                                   >> 2) * 0x38e38e39));
  local_b0 = (double)(float)*(undefined8 *)(param_4 + 0x174);
  dStack_a8 = (double)(float)((ulong)*(undefined8 *)(param_4 + 0x174) >> 0x20);
  local_a0 = (double)*(float *)(param_4 + 0x17c);
  if (2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) {
                    /* try { // try from 00b7c2c0 to 00b7c2df has its CatchHandler @ 00b7c648 */
    FUN_00b7df80(PTR_PTR_01998330,3,"Imu Position = {}",0x11,&local_b0);
  }
  dVar5 = DAT_00417e90;
  lVar12 = *(long *)(param_4 + 0x40);
  if (*(long *)(param_4 + 0x48) != lVar12) {
    if (0.0 <= param_2) {
      dVar14 = cos(((double)(float)param_2 * DAT_00417e90) / 180.0);
      lVar8 = 0;
      uVar11 = 0;
      fVar16 = (float)dVar14;
      do {
        puVar2 = (undefined8 *)(lVar12 + lVar8);
        dVar14 = param_3;
        if (param_3 < 0.0) {
          dVar14 = (double)*(float *)((long)puVar2 + 0x1c);
        }
        uVar4 = *(undefined4 *)(puVar2 + 4);
        uVar15 = CONCAT44((float)((double)(float)((ulong)*puVar2 >> 0x20) - dStack_a8),
                          (float)((double)(float)*puVar2 - local_b0));
        fVar17 = (float)((double)*(float *)(puVar2 + 1) - local_a0);
        dVar14 = cos(((double)(float)dVar14 * dVar5) / 180.0);
        puVar3 = (undefined8 *)param_1[1];
        uStack_e4 = *(undefined4 *)((long)puVar2 + 0x14);
        fStack_dc = (float)dVar14;
        uStack_ec = (undefined4)*(undefined8 *)((long)puVar2 + 0xc);
        uStack_e8 = (undefined4)((ulong)*(undefined8 *)((long)puVar2 + 0xc) >> 0x20);
        local_f8 = uVar15;
        fStack_f0 = fVar17;
        fStack_e0 = fVar16;
        local_d8 = uVar4;
        if (puVar3 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b7c52c to 00b7c537 has its CatchHandler @ 00b7c650 */
          FUN_00b76e30(param_1,&local_f8);
        }
        else {
          *(undefined4 *)(puVar3 + 4) = uVar4;
          puVar3[1] = CONCAT44(uStack_ec,fVar17);
          *puVar3 = uVar15;
          puVar3[3] = CONCAT44(fStack_dc,fVar16);
          puVar3[2] = CONCAT44(uStack_e4,uStack_e8);
          param_1[1] = (long)puVar3 + 0x24;
        }
        lVar12 = *(long *)(param_4 + 0x40);
        uVar11 = uVar11 + 1;
        lVar8 = lVar8 + 0x24;
        uVar6 = (*(long *)(param_4 + 0x48) - lVar12 >> 2) * -0x71c71c71c71c71c7;
      } while (uVar11 <= uVar6 && uVar6 - uVar11 != 0);
    }
    else {
      lVar8 = 0;
      uVar11 = 0;
      do {
        puVar2 = (undefined8 *)(lVar12 + lVar8);
        dVar14 = param_3;
        if (param_3 < 0.0) {
          dVar14 = (double)*(float *)((long)puVar2 + 0x1c);
        }
        uVar4 = *(undefined4 *)(puVar2 + 4);
        fVar16 = (float)((double)*(float *)(puVar2 + 1) - local_a0);
        uVar15 = CONCAT44((float)((double)(float)((ulong)*puVar2 >> 0x20) - dStack_a8),
                          (float)((double)(float)*puVar2 - local_b0));
        dVar13 = cos(((double)*(float *)(puVar2 + 3) * dVar5) / 180.0);
        fVar17 = (float)dVar13;
        dVar14 = cos(((double)(float)dVar14 * dVar5) / 180.0);
        puVar3 = (undefined8 *)param_1[1];
        uStack_e4 = *(undefined4 *)((long)puVar2 + 0x14);
        fStack_dc = (float)dVar14;
        uStack_ec = (undefined4)*(undefined8 *)((long)puVar2 + 0xc);
        uStack_e8 = (undefined4)((ulong)*(undefined8 *)((long)puVar2 + 0xc) >> 0x20);
        local_f8 = uVar15;
        fStack_f0 = fVar16;
        fStack_e0 = fVar17;
        local_d8 = uVar4;
        if (puVar3 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b7c40c to 00b7c417 has its CatchHandler @ 00b7c654 */
          FUN_00b76e30(param_1,&local_f8);
        }
        else {
          *(undefined4 *)(puVar3 + 4) = uVar4;
          puVar3[1] = CONCAT44(uStack_ec,fVar16);
          *puVar3 = uVar15;
          puVar3[3] = CONCAT44(fStack_dc,fVar17);
          puVar3[2] = CONCAT44(uStack_e4,uStack_e8);
          param_1[1] = (long)puVar3 + 0x24;
        }
        lVar12 = *(long *)(param_4 + 0x40);
        uVar11 = uVar11 + 1;
        lVar8 = lVar8 + 0x24;
        uVar6 = (*(long *)(param_4 + 0x48) - lVar12 >> 2) * -0x71c71c71c71c71c7;
      } while (uVar11 <= uVar6 && uVar6 - uVar11 != 0);
    }
  }
  if (*(long *)(param_4 + 0x68) != 0) {
    uVar11 = 0;
    plVar1 = (long *)(param_4 + 0x60);
    do {
      plVar7 = (long *)*plVar1;
      plVar9 = plVar1;
      if (plVar7 == (long *)0x0) {
LAB_00b7c5c4:
        plVar9 = plVar1;
      }
      else {
        do {
          iVar10 = (int)uVar11;
          if (iVar10 <= (int)plVar7[4]) {
            plVar9 = plVar7;
          }
          plVar7 = (long *)plVar7[(int)plVar7[4] < iVar10];
        } while (plVar7 != (long *)0x0);
        if ((plVar9 == plVar1) || (iVar10 < (int)plVar9[4])) goto LAB_00b7c5c4;
      }
      __n = plVar9[6] - plVar9[5];
      local_b8 = (long)__n >> 2;
      if (__n != 0) {
        memset(&local_f8,0,__n);
      }
      lVar12 = plVar9[6] - plVar9[5];
      if (lVar12 != 0) {
        __memmove_chk(&local_f8,plVar9[5],lVar12,0x48);
      }
      __dest = (void *)param_1[4];
      if (__dest == (void *)param_1[5]) {
                    /* try { // try from 00b7c60c to 00b7c617 has its CatchHandler @ 00b7c658 */
        FUN_00b7ca78(param_1 + 3,&local_f8);
      }
      else {
        *(undefined8 *)((long)__dest + 0x40) = 0;
        *(long *)((long)__dest + 0x40) = local_b8;
        memcpy(__dest,&local_f8,local_b8 << 2);
        param_1[4] = (long)__dest + 0x48;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ulong *)(param_4 + 0x68));
  }
  return;
}


// ==== 00b7c718  FUN_00b7c718  size=264

void FUN_00b7c718(double *param_1,long param_2)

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
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  fVar1 = *(float *)(param_2 + 0x17c);
  fVar2 = *(float *)(param_2 + 0x10c);
  fVar3 = *(float *)(param_2 + 0x118);
  fVar4 = *(float *)(param_2 + 0x124);
  fVar5 = *(float *)(param_2 + 0x110);
  fVar6 = *(float *)(param_2 + 0x11c);
  fVar7 = *(float *)(param_2 + 0x128);
  fVar8 = *(float *)(param_2 + 0x114);
  fVar9 = *(float *)(param_2 + 0x120);
  fVar10 = *(float *)(param_2 + 0x13c);
  fVar11 = *(float *)(param_2 + 0x148);
  fVar12 = *(float *)(param_2 + 0x134);
  fVar13 = *(float *)(param_2 + 0x140);
  fVar14 = *(float *)(param_2 + 0x14c);
  fVar15 = *(float *)(param_2 + 0x138);
  fVar16 = *(float *)(param_2 + 0x144);
  fVar17 = *(float *)(param_2 + 0x150);
  uVar18 = *(undefined8 *)(param_2 + 0xf4);
  uVar19 = *(undefined8 *)(param_2 + 0xfc);
  uVar20 = *(undefined8 *)(param_2 + 0x174);
  uVar21 = *(undefined8 *)(param_2 + 300);
  uVar22 = *(undefined8 *)(param_2 + 0x104);
  param_1[0x1a] = 0.0;
  param_1[0x1b] = 1.0;
  *param_1 = (double)fVar2;
  param_1[1] = (double)fVar3;
  param_1[2] = (double)fVar4;
  param_1[3] = (double)fVar5;
  param_1[4] = (double)fVar6;
  param_1[5] = (double)fVar7;
  param_1[6] = (double)fVar8;
  param_1[7] = (double)fVar9;
  param_1[9] = (double)(float)((ulong)uVar21 >> 0x20);
  param_1[8] = (double)(float)uVar21;
  param_1[10] = (double)fVar10;
  param_1[0xb] = (double)fVar11;
  param_1[0xc] = (double)fVar12;
  param_1[0xd] = (double)fVar13;
  param_1[0xe] = (double)fVar14;
  param_1[0xf] = (double)fVar15;
  param_1[0x10] = (double)fVar16;
  param_1[0x11] = (double)fVar17;
  param_1[0x13] = (double)(float)((ulong)uVar18 >> 0x20);
  param_1[0x12] = (double)(float)uVar18;
  param_1[0x15] = (double)(float)((ulong)uVar19 >> 0x20);
  param_1[0x14] = (double)(float)uVar19;
  param_1[0x17] = (double)(float)((ulong)uVar22 >> 0x20);
  param_1[0x16] = (double)(float)uVar22;
  param_1[0x19] = 0.0;
  param_1[0x18] = 0.0;
  param_1[0x1d] = (double)(float)((ulong)uVar20 >> 0x20);
  param_1[0x1c] = (double)(float)uVar20;
  param_1[0x1e] = (double)fVar1;
  return;
}


// ==== 00b7ca78  FUN_00b7ca78  size=532

void FUN_00b7ca78(long *param_1,void *param_2)

{
  void *__ptr;
  long lVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar6 = lVar5 * -0x71c71c71c71c71c7 + 1;
  if (0x38e38e38e38e38e < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 3;
  uVar8 = lVar7 * 0x1c71c71c71c71c72;
  if (uVar6 <= uVar8) {
    uVar6 = uVar8;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar7 * -0x71c71c71c71c71c7)) {
    uVar6 = 0x38e38e38e38e38e;
  }
  if (0x38e38e38e38e38e < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  lVar1 = FUN_0068b3fc(uVar6 * 0x48);
  lVar2 = *(long *)((long)param_2 + 0x40);
  lVar7 = lVar1 + uVar6 * 0x48;
  pvVar10 = (void *)(lVar1 + lVar5 * 8);
  *(long *)((long)pvVar10 + 0x40) = lVar2;
  memcpy(pvVar10,param_2,lVar2 << 2);
  if (__ptr == pvVar3) {
    *param_1 = (long)pvVar10;
    param_1[1] = (long)pvVar10 + 0x48;
    param_1[2] = lVar7;
  }
  else {
    lVar2 = 0;
    do {
      lVar11 = lVar1 + lVar5 * 8 + lVar2;
      *(undefined8 *)(lVar11 + -8) = 0;
      *(undefined8 *)(lVar11 + -8) = *(undefined8 *)((long)__ptr + lVar2 + -8);
      memcpy((void *)(lVar11 + -0x48),(void *)((long)__ptr + lVar2 + -0x48),
             *(long *)((long)__ptr + lVar2 + -8) << 2);
      lVar11 = lVar2 + -0x48;
      *(undefined8 *)((long)__ptr + lVar2 + -8) = 0;
      lVar2 = lVar11;
    } while ((long)pvVar3 - (long)__ptr != lVar11);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = lVar1 + lVar5 * 8 + lVar11;
    param_1[1] = (long)pvVar10 + 0x48;
    param_1[2] = lVar7;
    if ((long)pvVar3 - (long)__ptr != 0) {
      uVar6 = ((long)pvVar3 - (long)__ptr) - 0x48;
      if (0x47 < uVar6) {
        uVar6 = uVar6 / 0x48 + 1;
        uVar9 = uVar6 & 0x7fffffffffffffe;
        puVar4 = (undefined8 *)((long)pvVar3 + -0x50);
        uVar8 = uVar9;
        do {
          puVar4[9] = 0;
          *puVar4 = 0;
          uVar8 = uVar8 - 2;
          puVar4 = puVar4 + -0x12;
        } while (uVar8 != 0);
        pvVar3 = (void *)((long)pvVar3 + uVar9 * -0x48);
        if (uVar6 == uVar9) goto joined_r0x00b7cc58;
      }
      do {
        pvVar10 = (void *)((long)pvVar3 + -0x48);
        *(undefined8 *)((long)pvVar3 + -8) = 0;
        pvVar3 = pvVar10;
      } while (__ptr != pvVar10);
    }
  }
joined_r0x00b7cc58:
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b7cc8c  FUN_00b7cc8c  size=1896

void FUN_00b7cc8c(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  
LAB_00b7ccc0:
  plVar17 = param_2 + -3;
  plVar18 = param_1;
LAB_00b7cccc:
  param_1 = plVar18;
  uVar4 = (long)param_2 - (long)param_1;
  switch(((long)uVar4 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00b7d2a4_caseD_0;
  case 2:
    lVar9 = *param_1;
    if (lVar9 == param_1[1]) {
      return;
    }
    lVar15 = param_2[-3];
    lVar13 = 0;
    goto LAB_00b7d2e0;
  case 3:
    FUN_00b7d3f4(param_1,param_1 + 3,plVar17,param_3);
    return;
  case 4:
    FUN_00b7d64c(param_1,param_1 + 3,param_1 + 6,plVar17,param_3);
    return;
  case 5:
    FUN_00b7d804(param_1,param_1 + 3,param_1 + 6,param_1 + 9,plVar17,param_3);
    return;
  }
  if ((long)uVar4 < 0xa8) {
    FUN_00b7da38(param_1,param_2,param_3);
    return;
  }
  if ((long)uVar4 < 0x5da9) {
    plVar18 = param_1 + ((ulong)((uint)uVar4 & 0xffff) / 0x30) * 3;
    iVar2 = FUN_00b7d3f4(param_1,plVar18,plVar17,param_3);
    piVar10 = (int *)*plVar18;
    piVar5 = (int *)plVar18[1];
    piVar8 = (int *)param_1[1];
    if (piVar10 == piVar5) goto LAB_00b7ce1c;
  }
  else {
    plVar18 = param_1 + (uVar4 / 0x30) * 3;
    iVar2 = FUN_00b7d804(param_1,param_1 + (uVar4 / 0x60) * 3,plVar18,plVar18 + (uVar4 / 0x60) * 3,
                         plVar17,param_3);
    piVar10 = (int *)*plVar18;
    piVar5 = (int *)plVar18[1];
    piVar8 = (int *)param_1[1];
    if (piVar10 == piVar5) goto LAB_00b7ce1c;
  }
  piVar11 = (int *)*param_1;
  piVar12 = piVar10;
  while (piVar8 != piVar11) {
    if (*piVar11 < *piVar12) break;
    if (*piVar12 < *piVar11) goto LAB_00b7cdb0;
    piVar12 = piVar12 + 1;
    piVar11 = piVar11 + 1;
    if (piVar5 == piVar12) goto LAB_00b7cdb0;
  }
  plVar7 = plVar17;
  if (param_1 + 3 < plVar17) {
LAB_00b7d064:
    piVar10 = (int *)*plVar18;
    piVar5 = (int *)plVar18[1];
    plVar6 = param_1;
    if (piVar10 == piVar5) {
LAB_00b7d28c:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
LAB_00b7d08c:
    plVar14 = plVar6;
    plVar6 = plVar14 + 3;
    piVar12 = (int *)*plVar6;
    piVar8 = piVar10;
    do {
      if ((int *)plVar14[4] == piVar12) goto LAB_00b7d08c;
      if (*piVar12 < *piVar8) goto LAB_00b7d08c;
      if (*piVar8 < *piVar12) break;
      piVar8 = piVar8 + 1;
      piVar12 = piVar12 + 1;
    } while (piVar5 != piVar8);
    do {
      plVar16 = plVar7;
      plVar7 = plVar16 + -3;
      lVar13 = *plVar7;
      lVar9 = 0;
      do {
        if (plVar16[-2] - lVar13 == lVar9) {
LAB_00b7d11c:
          if (plVar7 < plVar6) {
            if (plVar6 == plVar18) goto LAB_00b7d1c8;
            goto LAB_00b7d180;
          }
          lVar9 = *plVar6;
          *plVar6 = lVar13;
          plVar16[-3] = lVar9;
          lVar9 = plVar14[4];
          plVar14[4] = plVar16[-2];
          plVar1 = plVar7;
          if (plVar18 != plVar6) {
            plVar1 = plVar18;
          }
          plVar16[-2] = lVar9;
          lVar9 = plVar14[5];
          plVar14[5] = plVar16[-1];
          iVar2 = iVar2 + 1;
          plVar16[-1] = lVar9;
          piVar10 = (int *)*plVar1;
          piVar5 = (int *)plVar1[1];
          plVar18 = plVar1;
          if (piVar10 == piVar5) goto LAB_00b7d28c;
          goto LAB_00b7d08c;
        }
        if (*(int *)(lVar13 + lVar9) < *(int *)((long)piVar10 + lVar9)) goto LAB_00b7d11c;
      } while ((*(int *)(lVar13 + lVar9) <= *(int *)((long)piVar10 + lVar9)) &&
              (lVar9 = lVar9 + 4, (long)piVar5 - (long)piVar10 != lVar9));
    } while( true );
  }
LAB_00b7d01c:
  plVar6 = param_1 + 3;
  if (plVar6 == plVar18) {
LAB_00b7d1c8:
    if (iVar2 == 0) {
LAB_00b7d1cc:
      uVar4 = FUN_00b7dbd8(param_1,plVar6,param_3);
      uVar3 = FUN_00b7dbd8(plVar6 + 3,param_2,param_3);
      if ((uVar3 & 1) != 0) goto LAB_00b7d280;
      plVar18 = plVar6 + 3;
      if ((uVar4 & 1) != 0) goto LAB_00b7cccc;
    }
  }
  else {
LAB_00b7d180:
    lVar9 = *plVar6;
    if (lVar9 == plVar6[1]) goto LAB_00b7d1c8;
    lVar15 = *plVar18;
    lVar13 = 0;
    while (plVar18[1] - lVar15 != lVar13) {
      if (*(int *)(lVar15 + lVar13) < *(int *)(lVar9 + lVar13)) break;
      if ((*(int *)(lVar9 + lVar13) < *(int *)(lVar15 + lVar13)) ||
         (lVar13 = lVar13 + 4, plVar6[1] - lVar9 == lVar13)) goto LAB_00b7d1c8;
    }
    *plVar6 = lVar15;
    *plVar18 = lVar9;
    lVar9 = plVar6[1];
    plVar6[1] = plVar18[1];
    plVar18[1] = lVar9;
    lVar9 = plVar6[2];
    plVar6[2] = plVar18[2];
    plVar18[2] = lVar9;
    if (iVar2 == -1) goto LAB_00b7d1cc;
  }
  if (((long)param_2 - (long)plVar6 >> 3) * -0x5555555555555555 <=
      ((long)plVar6 - (long)param_1 >> 3) * -0x5555555555555555) {
    FUN_00b7cc8c(plVar6 + 3,param_2,param_3);
    param_2 = plVar6;
    goto LAB_00b7ccc0;
  }
  FUN_00b7cc8c(param_1,plVar6,param_3);
  plVar18 = plVar6 + 3;
  goto LAB_00b7cccc;
LAB_00b7cdb0:
  if ((param_1 != param_2 + -6) && (piVar10 != piVar5)) {
    plVar6 = plVar17;
    plVar7 = param_2 + -6;
    do {
      lVar13 = *plVar7;
      lVar9 = 0;
      do {
        if (plVar6[-2] - lVar13 == lVar9) {
LAB_00b7d028:
          lVar9 = *param_1;
          *param_1 = lVar13;
          iVar2 = iVar2 + 1;
          *plVar7 = lVar9;
          lVar9 = param_1[1];
          param_1[1] = plVar6[-2];
          plVar6[-2] = lVar9;
          lVar9 = param_1[2];
          param_1[2] = plVar6[-1];
          plVar6[-1] = lVar9;
          if (plVar7 <= param_1 + 3) goto LAB_00b7d01c;
          goto LAB_00b7d064;
        }
        if (*(int *)(lVar13 + lVar9) < *(int *)((long)piVar10 + lVar9)) goto LAB_00b7d028;
      } while ((*(int *)(lVar13 + lVar9) <= *(int *)((long)piVar10 + lVar9)) &&
              (lVar9 = lVar9 + 4, (long)piVar5 - (long)piVar10 != lVar9));
      plVar14 = plVar7 + -3;
      plVar6 = plVar7;
      plVar7 = plVar14;
    } while (param_1 != plVar14);
  }
LAB_00b7ce1c:
  piVar10 = (int *)param_2[-3];
  plVar18 = param_1 + 3;
  if (piVar10 != (int *)param_2[-2]) {
    piVar12 = (int *)*param_1;
    piVar5 = piVar10;
    do {
      if (piVar8 == piVar12) goto LAB_00b7ceec;
      if (*piVar12 < *piVar5) goto LAB_00b7ceec;
      if (*piVar5 < *piVar12) break;
      piVar5 = piVar5 + 1;
      piVar12 = piVar12 + 1;
    } while ((int *)param_2[-2] != piVar5);
  }
  do {
    if (plVar18 == plVar17) {
      return;
    }
    lVar9 = *plVar18;
    if (lVar9 != plVar18[1]) {
      lVar13 = 0;
      do {
        if ((long)piVar8 - *param_1 == lVar13) {
LAB_00b7cec0:
          *plVar18 = (long)piVar10;
          param_2[-3] = lVar9;
          lVar9 = plVar18[1];
          plVar18[1] = param_2[-2];
          param_2[-2] = lVar9;
          lVar9 = plVar18[2];
          plVar18[2] = param_2[-1];
          plVar18 = plVar18 + 3;
          param_2[-1] = lVar9;
          goto LAB_00b7ceec;
        }
        iVar2 = *(int *)(*param_1 + lVar13);
        if (iVar2 < *(int *)(lVar9 + lVar13)) goto LAB_00b7cec0;
      } while ((iVar2 <= *(int *)(lVar9 + lVar13)) &&
              (lVar13 = lVar13 + 4, plVar18[1] - lVar9 != lVar13));
    }
    plVar18 = plVar18 + 3;
  } while( true );
LAB_00b7ceec:
  plVar7 = plVar17;
  if (plVar18 == plVar17) {
    return;
  }
LAB_00b7cef8:
  do {
    piVar10 = (int *)*plVar18;
    if (piVar10 != (int *)plVar18[1]) {
      piVar12 = (int *)*param_1;
      piVar8 = piVar12;
      piVar5 = piVar10;
      do {
        if ((int *)param_1[1] == piVar8) {
LAB_00b7cf50:
          plVar6 = plVar7 + -3;
          lVar9 = *plVar6;
          plVar14 = plVar7 + -2;
          lVar13 = *plVar14;
          if (lVar9 == lVar13) goto LAB_00b7cfd0;
          plVar16 = plVar6;
          goto LAB_00b7cf70;
        }
        if (*piVar8 < *piVar5) goto LAB_00b7cf50;
        if (*piVar5 < *piVar8) break;
        piVar5 = piVar5 + 1;
        piVar8 = piVar8 + 1;
      } while ((int *)plVar18[1] != piVar5);
    }
    plVar18 = plVar18 + 3;
  } while( true );
LAB_00b7cf70:
  do {
    lVar15 = 0;
    while (param_1[1] - (long)piVar12 != lVar15) {
      if (*(int *)((long)piVar12 + lVar15) < *(int *)(lVar9 + lVar15)) break;
      plVar6 = plVar16;
      if ((*(int *)(lVar9 + lVar15) < *(int *)((long)piVar12 + lVar15)) ||
         (lVar15 = lVar15 + 4, lVar13 - lVar9 == lVar15)) goto LAB_00b7cfd0;
    }
    plVar6 = plVar16 + -3;
    lVar9 = *plVar6;
    plVar14 = plVar16 + -2;
    lVar13 = *plVar14;
    plVar7 = plVar16;
    plVar16 = plVar6;
  } while (lVar9 != lVar13);
LAB_00b7cfd0:
  if (plVar6 <= plVar18) goto LAB_00b7cccc;
  *plVar18 = lVar9;
  *plVar6 = (long)piVar10;
  lVar9 = plVar18[1];
  plVar18[1] = *plVar14;
  *plVar14 = lVar9;
  lVar9 = plVar18[2];
  plVar18[2] = plVar7[-1];
  plVar7[-1] = lVar9;
  plVar18 = plVar18 + 3;
  plVar7 = plVar6;
  goto LAB_00b7cef8;
LAB_00b7d280:
  param_2 = plVar6;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_00b7ccc0;
LAB_00b7d2e0:
  if (param_2[-2] - lVar15 == lVar13) {
LAB_00b7d3c8:
    *param_1 = lVar15;
    param_2[-3] = lVar9;
    lVar9 = param_1[1];
    param_1[1] = param_2[-2];
    param_2[-2] = lVar9;
    lVar9 = param_1[2];
    param_1[2] = param_2[-1];
    param_2[-1] = lVar9;
switchD_00b7d2a4_caseD_0:
    return;
  }
  if (*(int *)(lVar15 + lVar13) < *(int *)(lVar9 + lVar13)) goto LAB_00b7d3c8;
  if (*(int *)(lVar9 + lVar13) < *(int *)(lVar15 + lVar13)) {
    return;
  }
  lVar13 = lVar13 + 4;
  if (param_1[1] - lVar9 == lVar13) {
    return;
  }
  goto LAB_00b7d2e0;
}


// ==== 00b7d3f4  FUN_00b7d3f4  size=600

undefined8 FUN_00b7d3f4(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *param_1;
  lVar4 = *param_2;
  lVar2 = param_2[1];
  if (lVar3 != param_1[1]) {
    lVar5 = 0;
    do {
      if (lVar2 - lVar4 == lVar5) {
LAB_00b7d488:
        if (lVar4 == lVar2) goto LAB_00b7d4c8;
        lVar1 = *param_3;
        lVar5 = 0;
        goto LAB_00b7d49c;
      }
      if (*(int *)(lVar4 + lVar5) < *(int *)(lVar3 + lVar5)) goto LAB_00b7d488;
    } while ((*(int *)(lVar4 + lVar5) <= *(int *)(lVar3 + lVar5)) &&
            (lVar5 = lVar5 + 4, param_1[1] - lVar3 != lVar5));
  }
  if (lVar4 != lVar2) {
    lVar5 = *param_3;
    lVar3 = 0;
    do {
      if (param_3[1] - lVar5 == lVar3) {
LAB_00b7d53c:
        *param_2 = lVar5;
        *param_3 = lVar4;
        lVar3 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = lVar3;
        lVar3 = param_2[2];
        param_2[2] = param_3[2];
        param_3[2] = lVar3;
        lVar3 = *param_1;
        if (lVar3 == param_1[1]) {
          return 1;
        }
        lVar2 = *param_2;
        lVar4 = 0;
        goto LAB_00b7d580;
      }
      if (*(int *)(lVar5 + lVar3) < *(int *)(lVar4 + lVar3)) goto LAB_00b7d53c;
    } while ((*(int *)(lVar5 + lVar3) <= *(int *)(lVar4 + lVar3)) &&
            (lVar3 = lVar3 + 4, lVar2 - lVar4 != lVar3));
  }
  return 0;
LAB_00b7d580:
  if (param_2[1] - lVar2 == lVar4) {
LAB_00b7d61c:
    *param_1 = lVar2;
    *param_2 = lVar3;
    lVar3 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar3;
    lVar3 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = lVar3;
    return 2;
  }
  if (*(int *)(lVar2 + lVar4) < *(int *)(lVar3 + lVar4)) goto LAB_00b7d61c;
  if (*(int *)(lVar3 + lVar4) < *(int *)(lVar2 + lVar4)) {
    return 1;
  }
  lVar4 = lVar4 + 4;
  if (param_1[1] - lVar3 == lVar4) {
    return 1;
  }
  goto LAB_00b7d580;
  while( true ) {
    if (*(int *)(lVar1 + lVar5) < *(int *)(lVar4 + lVar5)) goto LAB_00b7d5bc;
    if ((*(int *)(lVar4 + lVar5) < *(int *)(lVar1 + lVar5)) ||
       (lVar5 = lVar5 + 4, lVar2 - lVar4 == lVar5)) break;
LAB_00b7d49c:
    if (param_3[1] - lVar1 == lVar5) {
LAB_00b7d5bc:
      *param_1 = lVar1;
      *param_3 = lVar3;
      lVar3 = param_1[1];
      param_1[1] = param_3[1];
      param_3[1] = lVar3;
      lVar3 = param_1[2];
      param_1[2] = param_3[2];
      param_3[2] = lVar3;
      return 1;
    }
  }
LAB_00b7d4c8:
  *param_1 = lVar4;
  *param_2 = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar3;
  lVar4 = param_1[2];
  param_1[2] = param_2[2];
  lVar3 = *param_2;
  param_2[2] = lVar4;
  if (lVar3 != param_2[1]) {
    lVar2 = *param_3;
    lVar4 = 0;
    do {
      if (param_3[1] - lVar2 == lVar4) {
LAB_00b7d5ec:
        *param_2 = lVar2;
        *param_3 = lVar3;
        lVar3 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = lVar3;
        lVar3 = param_2[2];
        param_2[2] = param_3[2];
        param_3[2] = lVar3;
        return 2;
      }
      if (*(int *)(lVar2 + lVar4) < *(int *)(lVar3 + lVar4)) goto LAB_00b7d5ec;
    } while ((*(int *)(lVar2 + lVar4) <= *(int *)(lVar3 + lVar4)) &&
            (lVar4 = lVar4 + 4, param_2[1] - lVar3 != lVar4));
  }
  return 1;
}


// ==== 00b7d64c  FUN_00b7d64c  size=440

ulong FUN_00b7d64c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = FUN_00b7d3f4();
  lVar6 = *param_3;
  if (lVar6 != param_3[1]) {
    lVar1 = *param_4;
    lVar5 = 0;
    do {
      if (param_4[1] - lVar1 == lVar5) {
LAB_00b7d6c8:
        *param_3 = lVar1;
        *param_4 = lVar6;
        lVar6 = param_3[1];
        param_3[1] = param_4[1];
        param_4[1] = lVar6;
        lVar6 = param_3[2];
        param_3[2] = param_4[2];
        param_4[2] = lVar6;
        lVar6 = *param_2;
        iVar2 = (int)uVar3;
        uVar4 = iVar2 + 1;
        if (lVar6 == param_2[1]) goto LAB_00b7d7b4;
        lVar1 = *param_3;
        lVar5 = 0;
        goto LAB_00b7d710;
      }
      if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d6c8;
    } while ((*(int *)(lVar1 + lVar5) <= *(int *)(lVar6 + lVar5)) &&
            (lVar5 = lVar5 + 4, param_3[1] - lVar6 != lVar5));
  }
  return uVar3;
LAB_00b7d710:
  if (param_3[1] - lVar1 == lVar5) {
LAB_00b7d740:
    *param_2 = lVar1;
    *param_3 = lVar6;
    lVar6 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = lVar6;
    lVar6 = param_2[2];
    param_2[2] = param_3[2];
    param_3[2] = lVar6;
    lVar6 = *param_1;
    uVar4 = iVar2 + 2;
    if (lVar6 != param_1[1]) {
      lVar1 = *param_2;
      lVar5 = 0;
      goto LAB_00b7d788;
    }
    goto LAB_00b7d7b4;
  }
  if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d740;
  if ((*(int *)(lVar6 + lVar5) < *(int *)(lVar1 + lVar5)) ||
     (lVar5 = lVar5 + 4, param_2[1] - lVar6 == lVar5)) goto LAB_00b7d7b4;
  goto LAB_00b7d710;
LAB_00b7d788:
  if (param_2[1] - lVar1 == lVar5) {
LAB_00b7d7c8:
    *param_1 = lVar1;
    *param_2 = lVar6;
    lVar6 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar6;
    lVar6 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = lVar6;
    return (ulong)(iVar2 + 3);
  }
  if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d7c8;
  if ((*(int *)(lVar6 + lVar5) < *(int *)(lVar1 + lVar5)) ||
     (lVar5 = lVar5 + 4, param_1[1] - lVar6 == lVar5)) {
LAB_00b7d7b4:
    return (ulong)uVar4;
  }
  goto LAB_00b7d788;
}


// ==== 00b7d804  FUN_00b7d804  size=564

ulong FUN_00b7d804(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = FUN_00b7d64c();
  lVar6 = *param_4;
  if (lVar6 != param_4[1]) {
    lVar1 = *param_5;
    lVar5 = 0;
    do {
      if (param_5[1] - lVar1 == lVar5) {
LAB_00b7d884:
        *param_4 = lVar1;
        *param_5 = lVar6;
        lVar6 = param_4[1];
        param_4[1] = param_5[1];
        param_5[1] = lVar6;
        lVar6 = param_4[2];
        param_4[2] = param_5[2];
        param_5[2] = lVar6;
        lVar6 = *param_3;
        iVar2 = (int)uVar3;
        uVar4 = iVar2 + 1;
        if (lVar6 == param_3[1]) goto LAB_00b7d9e8;
        lVar1 = *param_4;
        lVar5 = 0;
        goto LAB_00b7d8cc;
      }
      if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d884;
    } while ((*(int *)(lVar1 + lVar5) <= *(int *)(lVar6 + lVar5)) &&
            (lVar5 = lVar5 + 4, param_4[1] - lVar6 != lVar5));
  }
  return uVar3;
LAB_00b7d8cc:
  if (param_4[1] - lVar1 == lVar5) {
LAB_00b7d8fc:
    *param_3 = lVar1;
    *param_4 = lVar6;
    lVar6 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = lVar6;
    lVar6 = param_3[2];
    param_3[2] = param_4[2];
    param_4[2] = lVar6;
    lVar6 = *param_2;
    uVar4 = iVar2 + 2;
    if (lVar6 != param_2[1]) {
      lVar1 = *param_3;
      lVar5 = 0;
      goto LAB_00b7d944;
    }
    goto LAB_00b7d9e8;
  }
  if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d8fc;
  if ((*(int *)(lVar6 + lVar5) < *(int *)(lVar1 + lVar5)) ||
     (lVar5 = lVar5 + 4, param_3[1] - lVar6 == lVar5)) goto LAB_00b7d9e8;
  goto LAB_00b7d8cc;
LAB_00b7d944:
  if (param_3[1] - lVar1 == lVar5) {
LAB_00b7d974:
    *param_2 = lVar1;
    *param_3 = lVar6;
    lVar6 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = lVar6;
    lVar6 = param_2[2];
    param_2[2] = param_3[2];
    param_3[2] = lVar6;
    lVar6 = *param_1;
    uVar4 = iVar2 + 3;
    if (lVar6 != param_1[1]) {
      lVar1 = *param_2;
      lVar5 = 0;
      goto LAB_00b7d9bc;
    }
    goto LAB_00b7d9e8;
  }
  if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d974;
  if ((*(int *)(lVar6 + lVar5) < *(int *)(lVar1 + lVar5)) ||
     (lVar5 = lVar5 + 4, param_2[1] - lVar6 == lVar5)) goto LAB_00b7d9e8;
  goto LAB_00b7d944;
LAB_00b7d9bc:
  if (param_2[1] - lVar1 == lVar5) {
LAB_00b7d9fc:
    *param_1 = lVar1;
    *param_2 = lVar6;
    lVar6 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar6;
    lVar6 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = lVar6;
    return (ulong)(iVar2 + 4);
  }
  if (*(int *)(lVar1 + lVar5) < *(int *)(lVar6 + lVar5)) goto LAB_00b7d9fc;
  if ((*(int *)(lVar6 + lVar5) < *(int *)(lVar1 + lVar5)) ||
     (lVar5 = lVar5 + 4, param_1[1] - lVar6 == lVar5)) {
LAB_00b7d9e8:
    return (ulong)uVar4;
  }
  goto LAB_00b7d9bc;
}


// ==== 00b7da38  FUN_00b7da38  size=416

void FUN_00b7da38(long *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  void *__ptr;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  FUN_00b7d3f4(param_1,param_1 + 3,param_1 + 6,param_3);
  plVar10 = param_1 + 6;
  plVar3 = param_1 + 9;
joined_r0x00b7da74:
  if (plVar3 == param_2) {
    return;
  }
  lVar8 = *plVar10;
  if (lVar8 != plVar10[1]) {
    lVar1 = *plVar3;
    lVar2 = plVar3[1];
    lVar7 = 0;
    lVar5 = lVar2 - lVar1;
    do {
      if (lVar5 == lVar7) {
LAB_00b7db08:
        lVar7 = plVar3[2];
        plVar3[1] = 0;
        plVar3[2] = 0;
        *plVar3 = lVar8;
        plVar3[1] = plVar10[1];
        plVar3[2] = plVar10[2];
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
        plVar4 = param_1;
        if (plVar10 != param_1) goto LAB_00b7db3c;
        goto LAB_00b7dbb0;
      }
      if (*(int *)(lVar1 + lVar7) < *(int *)(lVar8 + lVar7)) goto LAB_00b7db08;
    } while ((*(int *)(lVar1 + lVar7) <= *(int *)(lVar8 + lVar7)) &&
            (lVar7 = lVar7 + 4, plVar10[1] - lVar8 != lVar7));
  }
  goto LAB_00b7daa8;
LAB_00b7db3c:
  plVar6 = plVar10 + -3;
  lVar8 = *plVar6;
  plVar4 = plVar10;
  if (lVar8 == plVar10[-2]) goto LAB_00b7dbb0;
  lVar9 = 0;
  while (lVar5 != lVar9) {
    if (*(int *)(lVar1 + lVar9) < *(int *)(lVar8 + lVar9)) break;
    if ((*(int *)(lVar8 + lVar9) < *(int *)(lVar1 + lVar9)) ||
       (lVar9 = lVar9 + 4, plVar10[-2] - lVar8 == lVar9)) goto LAB_00b7da9c;
  }
  *plVar10 = lVar8;
  plVar10[2] = plVar10[-1];
  plVar10[1] = plVar10[-2];
  *plVar6 = 0;
  plVar10[-2] = 0;
  plVar10[-1] = 0;
  plVar10 = plVar6;
  plVar4 = param_1;
  if (plVar6 == param_1) goto LAB_00b7dbb0;
  goto LAB_00b7db3c;
LAB_00b7dbb0:
  plVar10 = plVar4;
  __ptr = (void *)*plVar10;
  if (__ptr != (void *)0x0) {
    plVar10[1] = (long)__ptr;
    free(__ptr);
    *plVar10 = 0;
    plVar10[1] = 0;
    plVar10[2] = 0;
  }
LAB_00b7da9c:
  *plVar10 = lVar1;
  plVar10[1] = lVar2;
  plVar10[2] = lVar7;
LAB_00b7daa8:
  plVar10 = plVar3;
  plVar3 = plVar3 + 3;
  goto joined_r0x00b7da74;
}


// ==== 00b7dbd8  FUN_00b7dbd8  size=740

uint FUN_00b7dbd8(long *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long *plVar8;
  
  uVar5 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00b7dc30_caseD_0;
  case 2:
    lVar11 = *param_1;
    if (lVar11 != param_1[1]) {
      lVar1 = param_2[-3];
      lVar10 = 0;
      do {
        if (param_2[-2] - lVar1 == lVar10) {
LAB_00b7de5c:
          *param_1 = lVar1;
          param_2[-3] = lVar11;
          lVar11 = param_1[1];
          param_1[1] = param_2[-2];
          param_2[-2] = lVar11;
          lVar11 = param_1[2];
          param_1[2] = param_2[-1];
          param_2[-1] = lVar11;
          goto LAB_00b7de84;
        }
        if (*(int *)(lVar1 + lVar10) < *(int *)(lVar11 + lVar10)) goto LAB_00b7de5c;
        if (*(int *)(lVar11 + lVar10) < *(int *)(lVar1 + lVar10)) goto LAB_00b7de84;
        lVar10 = lVar10 + 4;
        uVar5 = 1;
      } while (param_1[1] - lVar11 != lVar10);
      goto switchD_00b7dc30_caseD_0;
    }
    break;
  case 3:
    FUN_00b7d3f4(param_1,param_1 + 3,param_2 + -3,param_3);
    break;
  case 4:
    FUN_00b7d64c(param_1,param_1 + 3,param_1 + 6,param_2 + -3,param_3);
    break;
  case 5:
    FUN_00b7d804(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
    break;
  default:
    FUN_00b7d3f4(param_1,param_1 + 3,param_1 + 6,param_3);
    plVar8 = param_1 + 9;
    if (plVar8 != param_2) {
      iVar13 = 0;
      plVar3 = param_1 + 6;
LAB_00b7dcdc:
      plVar6 = plVar8;
      lVar11 = *plVar3;
      if (lVar11 != plVar3[1]) {
        lVar1 = *plVar6;
        lVar2 = plVar6[1];
        lVar10 = 0;
        lVar7 = lVar2 - lVar1;
        do {
          if (lVar7 == lVar10) {
LAB_00b7dd30:
            lVar10 = plVar6[2];
            plVar6[1] = 0;
            plVar6[2] = 0;
            *plVar6 = lVar11;
            plVar6[1] = plVar3[1];
            plVar6[2] = plVar3[2];
            *plVar3 = 0;
            plVar3[1] = 0;
            plVar3[2] = 0;
            plVar8 = param_1;
            if (plVar3 != param_1) goto LAB_00b7dd64;
            goto LAB_00b7ddd8;
          }
          if (*(int *)(lVar1 + lVar10) < *(int *)(lVar11 + lVar10)) goto LAB_00b7dd30;
        } while ((*(int *)(lVar1 + lVar10) <= *(int *)(lVar11 + lVar10)) &&
                (lVar10 = lVar10 + 4, plVar3[1] - lVar11 != lVar10));
      }
      goto LAB_00b7dcd0;
    }
LAB_00b7de50:
    uVar4 = (uint)plVar8;
    uVar5 = 1;
LAB_00b7de54:
    uVar5 = uVar5 | uVar4;
    goto switchD_00b7dc30_caseD_0;
  }
LAB_00b7de84:
  uVar5 = 1;
switchD_00b7dc30_caseD_0:
  return uVar5 & 1;
LAB_00b7dd64:
  plVar9 = plVar3 + -3;
  lVar11 = *plVar9;
  plVar8 = plVar3;
  if (lVar11 == plVar3[-2]) goto LAB_00b7ddd8;
  lVar12 = 0;
  while (lVar7 != lVar12) {
    if (*(int *)(lVar1 + lVar12) < *(int *)(lVar11 + lVar12)) break;
    if ((*(int *)(lVar11 + lVar12) < *(int *)(lVar1 + lVar12)) ||
       (lVar12 = lVar12 + 4, plVar3[-2] - lVar11 == lVar12)) goto LAB_00b7dcb8;
  }
  *plVar3 = lVar11;
  plVar3[2] = plVar3[-1];
  plVar3[1] = plVar3[-2];
  *plVar9 = 0;
  plVar3[-2] = 0;
  plVar3[-1] = 0;
  plVar3 = plVar9;
  plVar8 = param_1;
  if (plVar9 == param_1) goto LAB_00b7ddd8;
  goto LAB_00b7dd64;
LAB_00b7ddd8:
  plVar3 = plVar8;
  __ptr = (void *)*plVar3;
  if (__ptr != (void *)0x0) {
    plVar3[1] = (long)__ptr;
    free(__ptr);
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3[2] = 0;
  }
LAB_00b7dcb8:
  iVar13 = iVar13 + 1;
  *plVar3 = lVar1;
  plVar3[1] = lVar2;
  plVar3[2] = lVar10;
  if (iVar13 == 8) {
    uVar5 = 0;
    uVar4 = (uint)(plVar6 + 3 == param_2);
    goto LAB_00b7de54;
  }
LAB_00b7dcd0:
  plVar8 = plVar6 + 3;
  plVar3 = plVar6;
  if (plVar8 == param_2) goto LAB_00b7de50;
  goto LAB_00b7dcdc;
}


// ==== 00b7debc  FUN_00b7debc  size=196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b7debc(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 00b7df0c to 00b7df5f has its CatchHandler @ 00b7df60 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  uStack_98 = 0;
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  local_90 = param_6;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0x44,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 00b7df0c with catch @ 00b7df60 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00b7df80  FUN_00b7df80  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b7df80(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_0199d640;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b7dff4 to 00b7e01f has its CatchHandler @ 00b7e064 */
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00c0d78c  FUN_00c0d78c  size=224

void FUN_00c0d78c(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long local_28;
  
  local_28 = param_2;
  if (*param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(object) != nullptr",&DAT_0040e0d9,0);
  }
  FUN_01910b30();
  plVar1 = *(long **)(param_1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x30);
  do {
    if (plVar1 == plVar2) {
LAB_00c0d7e4:
      if (plVar2 < *(long **)(param_1 + 0x38)) {
        *plVar2 = param_2;
        lVar3 = *param_3;
        *param_3 = 0;
        plVar2[1] = lVar3;
        *(long **)(param_1 + 0x30) = plVar2 + 2;
      }
      else {
                    /* try { // try from 00c0d810 to 00c0d81b has its CatchHandler @ 00c0d86c */
        FUN_00c0daf4(param_1 + 0x28,&local_28,param_3);
      }
      FUN_01910b6c(param_1);
      return;
    }
    if (*plVar1 == param_2) {
      if (plVar1[1] != 0) {
                    /* try { // try from 00c0d850 to 00c0d86b has its CatchHandler @ 00c0d870 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"!(doesIdExist(id))",&DAT_0040e0d9,0);
      }
      goto LAB_00c0d7e4;
    }
    plVar1 = plVar1 + 2;
  } while( true );
}


// ==== 00c0d884  FUN_00c0d884  size=48

void FUN_00c0d884(undefined8 param_1,long param_2)

{
  FUN_01910b30();
                    /* try { // try from 00c0d89c to 00c0d8a3 has its CatchHandler @ 00c0d8b4 */
  FUN_00c0e2a0(param_1,param_2 + 0x28);
  FUN_01910b6c(param_2);
  return;
}


// ==== 00c0d8c8  FUN_00c0d8c8  size=220

void FUN_00c0d8c8(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  FUN_01910b30();
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  puVar1 = *(undefined8 **)(param_2 + 0x28);
  puVar2 = *(undefined8 **)(param_2 + 0x30);
  lVar3 = (long)puVar2 - (long)puVar1;
  puVar4 = local_40;
  if (lVar3 != 0) {
    if (lVar3 < 0) {
                    /* try { // try from 00c0d998 to 00c0d9a3 has its CatchHandler @ 00c0d9a4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c0d8fc to 00c0d927 has its CatchHandler @ 00c0d9a4 */
    local_40 = (undefined8 *)FUN_0068b3fc(lVar3);
    local_38 = local_40 + (lVar3 >> 4) * 2;
    puVar4 = local_40;
  }
  for (; local_48 = puVar4, puVar1 != puVar2; puVar1 = puVar1 + 2) {
    pbVar5 = (byte *)puVar1[1];
    if ((*pbVar5 & 1) != 0) {
      if (local_40 < local_38) {
        *local_40 = *puVar1;
        local_40[1] = pbVar5;
        local_40 = local_40 + 2;
      }
      else {
                    /* try { // try from 00c0d988 to 00c0d993 has its CatchHandler @ 00c0d9a8 */
        FUN_00c0dc4c(&local_48,puVar1);
      }
    }
    puVar4 = local_48;
  }
  thunk_FUN_00c0e394(param_1,&local_48);
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  FUN_01910b6c(param_2);
  return;
}


// ==== 00c0d9cc  FUN_00c0d9cc  size=92

long FUN_00c0d9cc(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  
  FUN_01910b30();
  plVar1 = *(long **)(param_1 + 0x28);
  do {
    if (plVar1 == *(long **)(param_1 + 0x30)) {
      lVar2 = 0;
LAB_00c0da10:
      FUN_01910b6c(param_1);
      return lVar2;
    }
    if (*plVar1 == param_2) {
      lVar2 = plVar1[1];
      goto LAB_00c0da10;
    }
    plVar1 = plVar1 + 2;
  } while( true );
}


// ==== 00c0da28  FUN_00c0da28  size=100

bool FUN_00c0da28(long param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  
  FUN_01910b30();
  plVar1 = *(long **)(param_1 + 0x28);
  do {
    if (plVar1 == *(long **)(param_1 + 0x30)) {
      bVar2 = false;
LAB_00c0da74:
      FUN_01910b6c(param_1);
      return bVar2;
    }
    if (*plVar1 == param_2) {
      bVar2 = plVar1[1] != 0;
      goto LAB_00c0da74;
    }
    plVar1 = plVar1 + 2;
  } while( true );
}


// ==== 00c0daf4  FUN_00c0daf4  size=344

void FUN_00c0daf4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  void *__ptr_00;
  void *pvVar9;
  long lVar10;
  
  lVar10 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar6 = lVar4 >> 3;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x7fffffffffffffe < (ulong)(lVar4 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar7 = *param_2;
  uVar5 = *param_3;
  puVar2 = (undefined8 *)(lVar4 + lVar10 * 0x10);
  *param_3 = 0;
  *puVar2 = uVar7;
  puVar2[1] = uVar5;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x10;
  if (pvVar3 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar4;
  }
  else {
    lVar10 = 0;
    do {
      lVar8 = lVar10 + -0x10;
      *(undefined8 *)((long)puVar2 + lVar10 + -0x10) =
           *(undefined8 *)((long)pvVar3 + lVar10 + -0x10);
      uVar5 = *(undefined8 *)((long)pvVar3 + lVar10 + -8);
      *(undefined8 *)((long)pvVar3 + lVar10 + -8) = 0;
      *(undefined8 *)((long)puVar2 + lVar10 + -8) = uVar5;
      lVar10 = lVar8;
    } while ((long)__ptr - (long)pvVar3 != lVar8);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar8;
    param_1[1] = (long)(puVar2 + 2);
    param_1[2] = lVar4;
    while (pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -8);
      pvVar9 = (void *)((long)pvVar3 + -0x10);
      *(undefined8 *)((long)pvVar3 + -8) = 0;
      pvVar3 = pvVar9;
      if (__ptr_00 != (void *)0x0) {
        FUN_0070764c(__ptr_00);
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


