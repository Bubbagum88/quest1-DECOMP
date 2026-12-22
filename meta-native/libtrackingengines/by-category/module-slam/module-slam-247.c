// module-slam part 247 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0171fd2c  FUN_0171fd2c  [none]
//   01720d54  FUN_01720d54  [none]
//   01720d74  FUN_01720d74  [none]
//   01721fb0  FUN_01721fb0  [none]
//   01724580  FUN_01724580  [none]
//   017245dc  FUN_017245dc  [none]
//   017246fc  FUN_017246fc  [none]
//   017247e0  FUN_017247e0  [none]
//   01724848  FUN_01724848  [none]
//   01724aec  FUN_01724aec  [none]
//   01725034  FUN_01725034  [none]
//   01725148  FUN_01725148  [none]
//   017252d0  FUN_017252d0  [none]
//   01725360  FUN_01725360  [none]
//   017253c8  FUN_017253c8  [none]
//   01725470  FUN_01725470  [none]
//   01725554  FUN_01725554  [none]
//   0172592c  FUN_0172592c  [none]
//   01725994  FUN_01725994  [none]
//   01725ad0  FUN_01725ad0  [none]
//   01725b24  FUN_01725b24  [none]
//   01725d78  FUN_01725d78  [none]
//   01725f7c  FUN_01725f7c  [none]
//   0172617c  FUN_0172617c  [none]
//   01726a9c  FUN_01726a9c  [none]
//   01727900  FUN_01727900  [none]
//   01727920  FUN_01727920  [none]
//   01727964  FUN_01727964  [none]
//   01727abc  FUN_01727abc  [none]
//   01727b30  FUN_01727b30  [none]
//   01727dd4  FUN_01727dd4  [none]
//   0172805c  FUN_0172805c  [none]
//   01728248  FUN_01728248  [none]
//   01728444  FUN_01728444  [none]
//   0172a3fc  FUN_0172a3fc  [none]
//   0172a4a0  FUN_0172a4a0  [none]
//   0172a898  FUN_0172a898  [none]
//   0172a900  FUN_0172a900  [none]
//   0172c844  FUN_0172c844  [none]
//   0172dbc0  FUN_0172dbc0  [none]
//   0172e1d0  FUN_0172e1d0  [none]
//   0172e3dc  FUN_0172e3dc  [none]
//   0172e524  FUN_0172e524  [none]
//   0172e564  FUN_0172e564  [none]
//   0172edf0  FUN_0172edf0  [none]
//   0172ef08  FUN_0172ef08  [none]
//   0172f0ac  FUN_0172f0ac  [none]
//   0172f90c  FUN_0172f90c  [none]
//   0172f91c  FUN_0172f91c  [none]
//   01735f6c  FUN_01735f6c  [none]
//   01736034  FUN_01736034  [none]
//   01736098  FUN_01736098  [none]
//   01736404  FUN_01736404  [none]
//   017366e8  FUN_017366e8  [none]
//   01736798  FUN_01736798  [none]
//   01736904  FUN_01736904  [none]
//   01736a4c  FUN_01736a4c  [none]
//   01736c08  FUN_01736c08  [none]
//   01736c18  FUN_01736c18  [none]

// ==== 0171fd2c  FUN_0171fd2c  size=4136

void FUN_0171fd2c(undefined8 *param_1,float param_2,float param_3,long param_4,short *param_5,
                 byte *param_6,uint param_7)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  byte *pbVar22;
  long lVar23;
  float *pfVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  undefined1 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  double dVar43;
  undefined1 auVar44 [16];
  double dVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined8 uVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  undefined1 auVar62 [16];
  undefined1 auStack_d8 [8];
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined4 local_90;
  undefined1 local_8c;
  uint local_88;
  undefined8 local_80;
  byte *pbStack_78;
  
  uVar31 = (ulong)param_7;
  local_80 = 0x101000800080008;
  pbStack_78 = param_6;
  FUN_0171e928(&local_80,param_4 + 0x200);
  FUN_0171ea9c(&local_80,param_4 + 0x220);
  uVar26 = (uint)(param_2 + 0.5 + -4.0);
  if ((((-1 < (int)uVar26) && (iVar28 = (int)(param_3 + 0.5 + -4.0), -1 < iVar28)) &&
      ((int)uVar26 <= *param_5 + -8)) && (iVar28 <= param_5[1] + -8)) {
    uVar11 = param_5[2];
    pbVar22 = (byte *)(*(long *)(param_5 + 4) + (long)((short)uVar11 * iVar28) + (ulong)uVar26);
    bVar7 = *pbVar22;
    bVar8 = pbVar22[1];
    bVar9 = pbVar22[2];
    uVar26 = (uint)bVar8;
    if (bVar8 <= bVar7) {
      uVar26 = (uint)bVar7;
    }
    uVar3 = (uint)bVar8;
    if (bVar7 <= bVar8) {
      uVar3 = (uint)bVar7;
    }
    bVar7 = pbVar22[3];
    uVar4 = (uint)bVar9;
    if (bVar9 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar9;
    if (uVar3 <= bVar9) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[4];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[5];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[6];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[7];
    pbVar22 = pbVar22 + uVar11;
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = *pbVar22;
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[1];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[2];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[3];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[4];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[5];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar22[6];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[7];
    pbVar22 = pbVar22 + uVar11;
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = *pbVar22;
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[1];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[2];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[3];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar22[4];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[5];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[6];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[7];
    pbVar22 = pbVar22 + uVar11;
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = *pbVar22;
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[1];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar22[2];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[3];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[4];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[5];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[6];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[7];
    pbVar22 = pbVar22 + uVar11;
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = *pbVar22;
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[1];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[2];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[3];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[4];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[5];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar22[6];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[7];
    pbVar22 = pbVar22 + uVar11;
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = *pbVar22;
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[1];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[2];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[3];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar22[4];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[5];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[6];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[7];
    pbVar22 = pbVar22 + uVar11;
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = *pbVar22;
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar22[1];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar22[2];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar22[3];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar22[4];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar22[5];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar22[6];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    pbVar1 = pbVar22 + uVar11;
    bVar7 = pbVar22[7];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = *pbVar1;
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = pbVar1[1];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = pbVar1[2];
    uVar3 = (uint)bVar7;
    if (bVar7 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar4 = uVar26;
    }
    bVar7 = pbVar1[3];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar3) {
      uVar26 = uVar3;
    }
    uVar3 = (uint)bVar8;
    if (uVar4 <= bVar8) {
      uVar3 = uVar4;
    }
    bVar8 = pbVar1[4];
    uVar4 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar3 <= bVar7) {
      uVar26 = uVar3;
    }
    bVar7 = pbVar1[5];
    uVar3 = (uint)bVar8;
    if (bVar8 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar4 = uVar26;
    }
    bVar8 = pbVar1[6];
    bVar9 = pbVar1[7];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar3) {
      uVar26 = uVar3;
    }
    bVar10 = *param_6;
    uVar3 = (uint)bVar7;
    if (uVar4 <= bVar7) {
      uVar3 = uVar4;
    }
    bVar7 = param_6[1];
    uVar4 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar3 <= bVar8) {
      uVar26 = uVar3;
    }
    bVar8 = param_6[2];
    uVar3 = (uint)bVar9;
    if (bVar9 <= uVar4) {
      uVar3 = uVar4;
    }
    uVar4 = (uint)bVar9;
    if (uVar26 <= bVar9) {
      uVar4 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (bVar7 <= bVar10) {
      uVar26 = (uint)bVar10;
    }
    uVar5 = (uint)bVar7;
    if (bVar10 <= bVar7) {
      uVar5 = (uint)bVar10;
    }
    bVar7 = param_6[3];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[4];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[5];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[6];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[7];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[8];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[9];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[10];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0xb];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0xc];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0xd];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0xe];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0xf];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x10];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x11];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x12];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x13];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x14];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x15];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x16];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x17];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x18];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x19];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x1a];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x1b];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x1c];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x1d];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x1e];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x1f];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x20];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x21];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x22];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x23];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x24];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x25];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x26];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x27];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x28];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x29];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x2a];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x2b];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x2c];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x2d];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x2e];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x2f];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x30];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x31];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x32];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x33];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x34];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x35];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x36];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x37];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x38];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x39];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    bVar8 = param_6[0x3a];
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    bVar7 = param_6[0x3b];
    uVar26 = (uint)bVar8;
    if (bVar8 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar8;
    if (uVar6 <= bVar8) {
      uVar5 = uVar6;
    }
    bVar8 = param_6[0x3c];
    uVar6 = (uint)bVar7;
    if (bVar7 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar7;
    if (uVar5 <= bVar7) {
      uVar26 = uVar5;
    }
    bVar7 = param_6[0x3d];
    uVar5 = (uint)bVar8;
    if (bVar8 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar8;
    if (uVar26 <= bVar8) {
      uVar6 = uVar26;
    }
    bVar8 = param_6[0x3e];
    uVar26 = (uint)bVar7;
    if (bVar7 <= uVar5) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (uVar6 <= bVar7) {
      uVar5 = uVar6;
    }
    bVar7 = param_6[0x3f];
    uVar6 = (uint)bVar8;
    if (bVar8 <= uVar26) {
      uVar6 = uVar26;
    }
    uVar26 = (uint)bVar8;
    if (uVar5 <= bVar8) {
      uVar26 = uVar5;
    }
    uVar5 = (uint)bVar7;
    if (bVar7 <= uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = (uint)bVar7;
    if (uVar26 <= bVar7) {
      uVar6 = uVar26;
    }
    if ((0 < (int)(uVar5 - uVar6)) && (0 < (int)(uVar3 - uVar4))) {
      fVar46 = 1.0 / (float)(int)(uVar5 - uVar6);
      if ((int)param_7 < 1) {
        local_d0 = 0.0;
        fStack_cc = 0.0;
        fStack_c8 = 0.0;
        fStack_c4 = 0.0;
        fStack_c0 = 0.0;
        fStack_bc = 0.0;
        fStack_b8 = 0.0;
        fStack_b4 = 0.0;
        local_b0 = 0.0;
      }
      else {
        uVar29 = (ulong)param_7;
        lVar25 = 0;
        uVar27 = 0;
        lVar19 = param_4 + 4;
        fStack_c0 = 0.0;
        fStack_bc = 0.0;
        fStack_b8 = 0.0;
        fStack_b4 = 0.0;
        local_b0 = 0.0;
        local_d0 = 0.0;
        fStack_cc = 0.0;
        fStack_c8 = 0.0;
        fStack_c4 = 0.0;
        do {
          lVar30 = 0;
          lVar18 = lVar19;
          do {
            local_b0 = local_b0 + 1.0;
            pfVar24 = (float *)(*(long *)(param_4 + 0x228) + lVar25 * *(short *)(param_4 + 0x224) +
                               lVar30);
            pfVar20 = (float *)(*(long *)(param_4 + 0x208) + lVar25 * *(short *)(param_4 + 0x204) +
                               lVar30);
            lVar30 = lVar30 + 4;
            fVar36 = fVar46 * *pfVar24;
            fVar38 = fVar46 * *pfVar20;
            auVar41._0_8_ = CONCAT44(fVar38,fVar36);
            auVar41._8_8_ = 0;
            uVar39 = NEON_rev64(auVar41._0_8_,4);
            *(undefined8 *)(lVar18 + -4) = uVar39;
            auVar40._0_4_ = fVar36 * fVar36;
            auVar40._4_4_ = fVar38 * fVar38;
            auVar40._8_8_ = 0;
            auVar40 = NEON_ext(auVar40,auVar40,4,1);
            auVar40 = NEON_ext(auVar40,auVar41,8,1);
            auVar41 = NEON_ext(auVar40,auVar41,4,1);
            fStack_c0 = fStack_c0 + auVar41._0_4_;
            fStack_bc = fStack_bc + auVar41._4_4_;
            fStack_b8 = fStack_b8 + auVar41._8_4_;
            fStack_b4 = fStack_b4 + auVar41._12_4_;
            local_d0 = local_d0 + fVar38 * fVar38;
            fStack_cc = fStack_cc + fVar36 * fVar38;
            fStack_c8 = fStack_c8 + fVar38;
            fStack_c4 = fStack_c4 + fVar36 * fVar38;
            lVar18 = lVar18 + 8;
          } while (uVar29 * 4 - lVar30 != 0);
          uVar27 = uVar27 + 1;
          lVar19 = lVar19 + uVar29 * 8;
          lVar25 = lVar25 + 4;
        } while (uVar27 != uVar29);
      }
      fVar33 = ABS(fStack_c8) + ABS(local_d0) + ABS(fStack_cc) + 0.0;
      fVar38 = ABS(fStack_cc) + ABS(fStack_c0) + ABS(fStack_bc);
      fVar34 = ABS(local_b0) + ABS(fStack_c8) + ABS(fStack_bc);
      fVar36 = fVar38;
      if (fVar38 <= fVar33) {
        fVar36 = fVar33;
      }
      fStack_ac = fVar34;
      if (fVar34 <= fVar36) {
        fStack_ac = fVar36;
      }
      bVar15 = false;
      bVar16 = false;
      bVar17 = false;
      if (fVar34 <= fVar36) {
        bVar15 = false;
        bVar16 = false;
        bVar17 = true;
        if (!NAN(fVar38) && !NAN(fVar33)) {
          bVar15 = fVar38 < fVar33;
          bVar16 = fVar38 == fVar33;
          bVar17 = false;
        }
      }
      if (bVar16 || bVar15 != bVar17) {
        fStack_ac = fVar33;
      }
      local_8c = 0;
      local_90 = 2;
      uVar26 = FUN_0172279c(&local_d0,auStack_a8,auStack_9c,&local_90);
      local_88 = ~uVar26 & 1;
      uVar39 = NEON_fmov(0xbf800000,4);
      local_8c = 1;
      if ((~uVar26 & 1) == 0) {
        FUN_01723160(&local_d0,auStack_d8,param_4 + 0x260);
        sVar12 = *param_5;
        sVar13 = param_5[1];
        iVar28 = 0;
        uVar58 = CONCAT44(param_3,param_2);
        fVar36 = 0.0;
        while( true ) {
          fVar38 = (float)((ulong)uVar58 >> 0x20);
          if (sVar13 + -7 <= (int)fVar38) break;
          fVar33 = (float)uVar58;
          if (((sVar12 + -7 <= (int)fVar33) || ((int)fVar33 < 6)) || ((int)fVar38 < 6)) break;
          lVar18 = (long)param_5[2];
          fVar35 = fVar33 - (float)(int)fVar33;
          fVar34 = fVar38 - (float)(int)fVar38;
          lVar19 = (long)((int)fVar38 + -4);
          lVar25 = *(long *)(param_5 + 4) + lVar18 * lVar19;
          lVar30 = *(long *)(param_5 + 4) + (lVar19 + 1) * lVar18;
          lVar21 = *(long *)(param_4 + 0x248);
          fVar42 = (1.0 - fVar35) * fVar34;
          fVar37 = (1.0 - fVar35) * (1.0 - fVar34);
          auVar48._0_8_ = CONCAT44(fVar35 * (1.0 - fVar34),fVar37);
          auVar48._8_8_ = 0;
          fVar35 = fVar35 * fVar34;
          auVar54._0_8_ = NEON_rev64(auVar48._0_8_,4);
          auVar54._8_8_ = 0;
          fVar34 = (float)auVar54._0_8_;
          auVar50._4_4_ = fVar34;
          auVar50._0_4_ = fVar34;
          auVar50._8_4_ = fVar34;
          auVar50._12_4_ = fVar34;
          lVar19 = 0;
          lVar23 = (long)(int)fVar33 + -4;
          auVar44._4_4_ = fVar37;
          auVar44._0_4_ = fVar37;
          auVar44._8_4_ = fVar37;
          auVar44._12_4_ = fVar37;
          auVar41 = NEON_ext(auVar44,auVar48,8,1);
          auVar40 = NEON_ext(auVar50,auVar54,8,1);
          do {
            puVar2 = (undefined8 *)(lVar30 + lVar23);
            pbVar22 = (byte *)(lVar25 + lVar23);
            uVar58 = *puVar2;
            fVar52 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 5));
            fVar53 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 6));
            fVar56 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 7));
            uVar32 = (undefined1)((ulong)uVar58 >> 8);
            auVar57._6_2_ = 0;
            auVar57._0_6_ =
                 (uint6)CONCAT14(uVar32,(uint)CONCAT12(uVar32,(ushort)(byte)uVar58)) &
                 0xffff0000ffff;
            auVar57[8] = (char)((ulong)uVar58 >> 0x10);
            auVar57._9_3_ = 0;
            auVar57[0xc] = (char)((ulong)uVar58 >> 0x18);
            auVar57._13_3_ = 0;
            fVar61 = (float)NEON_ucvtf((uint)*(byte *)(puVar2 + 1));
            auVar57 = NEON_ucvtf(auVar57,4);
            fVar47 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 2));
            auVar62._6_2_ = 0;
            auVar62._0_6_ =
                 (uint6)CONCAT14(pbVar22[5],(uint)CONCAT12(pbVar22[5],(ushort)pbVar22[4])) &
                 0xffff0000ffff;
            auVar62[8] = pbVar22[6];
            auVar62._9_3_ = 0;
            auVar62[0xc] = pbVar22[8];
            auVar62._13_3_ = 0;
            auVar60._6_2_ = 0;
            auVar60._0_6_ =
                 (uint6)CONCAT14(pbVar22[1],(uint)CONCAT12(pbVar22[1],(ushort)*pbVar22)) &
                 0xffff0000ffff;
            auVar60[8] = pbVar22[2];
            auVar60._9_3_ = 0;
            auVar60[0xc] = pbVar22[3];
            auVar60._13_3_ = 0;
            fVar49 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 3));
            auVar48 = NEON_ucvtf(auVar62,4);
            auVar54 = NEON_ucvtf(auVar60,4);
            fVar55 = (float)NEON_ucvtf((uint)pbVar22[7]);
            auVar50 = NEON_ext(auVar54,auVar48,4,1);
            auVar62 = NEON_ext(auVar48,ZEXT416((uint)fVar36),4,1);
            fVar51 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 4));
            auVar59._6_2_ = 0;
            auVar59._0_6_ =
                 (uint6)CONCAT14((char)((ulong)uVar58 >> 0x28),(uint)(ushort)((ulong)uVar58 >> 0x20)
                                ) & 0xffff000000ff;
            auVar59[8] = (char)((ulong)uVar58 >> 0x30);
            auVar59._9_3_ = 0;
            auVar59[0xc] = (char)((ulong)uVar58 >> 0x38);
            auVar59._13_3_ = 0;
            auVar60 = NEON_ucvtf(auVar59,4);
            auVar44 = NEON_fmov(0x3fe0000000000000,8);
            dVar43 = auVar44._0_8_;
            dVar45 = auVar44._8_8_;
            *(ulong *)(lVar21 + lVar19) =
                 CONCAT17((char)(long)((double)(auVar40._12_4_ * fVar55 +
                                                auVar41._12_4_ * auVar48._12_4_ +
                                                fVar42 * auVar60._12_4_ + fVar35 * fVar61) + dVar45)
                          ,CONCAT16((char)(long)((double)(auVar40._8_4_ * fVar55 +
                                                          auVar41._8_4_ * auVar48._8_4_ +
                                                          fVar42 * auVar60._8_4_ + fVar35 * fVar56)
                                                + dVar43),
                                    CONCAT15((char)(long)((double)(auVar40._4_4_ * auVar62._4_4_ +
                                                                   auVar41._4_4_ * auVar48._4_4_ +
                                                                   fVar42 * auVar60._4_4_ +
                                                                  fVar35 * fVar53) + dVar45),
                                             CONCAT14((char)(long)((double)(auVar40._0_4_ *
                                                                            auVar62._0_4_ +
                                                                            auVar41._0_4_ *
                                                                            auVar48._0_4_ +
                                                                            fVar42 * auVar60._0_4_ +
                                                                           fVar35 * fVar52) + dVar43
                                                                  ),
                                                      CONCAT13((char)(long)((double)(fVar34 * 
                                                  auVar50._12_4_ + fVar37 * auVar54._12_4_ +
                                                  fVar42 * auVar57._12_4_ + fVar35 * fVar51) +
                                                  dVar45),CONCAT12((char)(long)((double)(fVar34 * 
                                                  auVar50._8_4_ + fVar37 * auVar54._8_4_ +
                                                  fVar42 * auVar57._8_4_ + fVar35 * fVar49) + dVar43
                                                  ),CONCAT11((char)(long)((double)(fVar34 * auVar50.
                                                  _4_4_ + fVar37 * auVar54._4_4_ +
                                                  fVar42 * auVar57._4_4_ + fVar35 * fVar47) + dVar45
                                                  ),(char)(long)((double)(fVar34 * auVar50._0_4_ +
                                                                          fVar37 * auVar54._0_4_ +
                                                                          fVar42 * auVar57._0_4_ +
                                                                         fVar35 * auVar57._4_4_) +
                                                                dVar43))))))));
            lVar19 = lVar19 + 8;
            lVar25 = lVar25 + lVar18;
            lVar30 = lVar30 + lVar18;
          } while (lVar19 != 0x40);
          if ((int)param_7 < 1) {
            fVar34 = 0.0;
            fVar37 = 0.0;
            fVar35 = 0.0;
          }
          else {
            lVar19 = *(long *)(param_4 + 0x248);
            uVar27 = 0;
            fVar34 = 0.0;
            fVar37 = 0.0;
            fVar35 = 0.0;
            pfVar20 = (float *)(param_4 + 4);
            pbVar22 = param_6;
            do {
              uVar29 = 0;
              pfVar24 = pfVar20;
              do {
                pbVar1 = pbVar22 + uVar29;
                pbVar14 = (byte *)(lVar19 + uVar29);
                uVar29 = uVar29 + 1;
                fVar47 = (float)NEON_ucvtf((uint)*pbVar1);
                fVar42 = (float)NEON_ucvtf((uint)*pbVar14);
                fVar42 = fVar36 + ((1.0 / (float)(int)(uVar3 - uVar4)) * fVar42 - fVar46 * fVar47);
                fVar35 = pfVar24[-1] + fVar42 * fVar35;
                fVar37 = fVar42 + *pfVar24 * fVar37;
                fVar34 = fVar42 + fVar34;
                pfVar24 = pfVar24 + 2;
              } while (uVar31 != uVar29);
              uVar27 = uVar27 + 1;
              pbVar22 = pbVar22 + (int)param_7;
              pfVar20 = (float *)((long)pfVar20 +
                                 (-(ulong)(param_7 >> 0x1f) & 0xfffffff800000000 | uVar31 << 3));
              lVar19 = lVar19 + *(short *)(param_4 + 0x244);
            } while (uVar27 != uVar31);
          }
          fVar42 = (float)*(undefined8 *)(param_4 + 0x278) * fVar34 +
                   (float)*(undefined8 *)(param_4 + 0x26c) * fVar37 +
                   (float)*(undefined8 *)(param_4 + 0x260) * fVar35;
          fVar47 = (float)((ulong)*(undefined8 *)(param_4 + 0x278) >> 0x20) * fVar34 +
                   (float)((ulong)*(undefined8 *)(param_4 + 0x26c) >> 0x20) * fVar37 +
                   (float)((ulong)*(undefined8 *)(param_4 + 0x260) >> 0x20) * fVar35;
          fVar35 = fVar35 + *(float *)(param_4 + 0x268) *
                            (fVar37 + *(float *)(param_4 + 0x274) *
                                      fVar34 * *(float *)(param_4 + 0x280));
          uVar58 = CONCAT44(fVar38 - fVar47,fVar33 - fVar42);
          if ((double)(fVar42 * fVar42 + fVar35 + fVar35 * fVar47 * fVar47) < DAT_00418260) {
            uVar32 = 1;
            goto LAB_01720d38;
          }
          iVar28 = iVar28 + 1;
          fVar36 = fVar36 - fVar35;
          if (iVar28 == 10) break;
        }
      }
      else {
        iVar28 = 0;
      }
      uVar32 = 0;
      uVar58 = uVar39;
LAB_01720d38:
      *param_1 = uVar58;
      *(int *)(param_1 + 1) = iVar28;
      *(undefined1 *)((long)param_1 + 0xc) = uVar32;
      return;
    }
  }
  uVar39 = NEON_fmov(0xbf800000,4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = uVar39;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  return;
}


// ==== 01720d54  FUN_01720d54  size=32

void FUN_01720d54(long param_1)

{
  *(undefined8 *)(param_1 + 0x100) = 0x205000800080008;
  *(long *)(param_1 + 0x108) = param_1;
  *(undefined8 *)(param_1 + 0x110) = 0x205000800080008;
  *(long *)(param_1 + 0x118) = param_1 + 0x80;
  *(undefined4 *)(param_1 + 0x144) = 2;
  return;
}


// ==== 01720d74  FUN_01720d74  size=4668

void FUN_01720d74(undefined8 *param_1,float param_2,float param_3,long param_4,short *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  ushort uVar19;
  int iVar20;
  char cVar21;
  int iVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint6 uVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  long lVar42;
  short *psVar43;
  short *psVar44;
  short sVar45;
  int iVar46;
  byte *pbVar47;
  undefined1 uVar48;
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  undefined8 uVar69;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  undefined1 auStack_108 [8];
  undefined8 local_100;
  undefined8 uStack_f8;
  float fStack_f0;
  float fStack_ec;
  float local_e0;
  float fStack_dc;
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined4 local_c0;
  undefined1 local_bc;
  uint local_b8;
  undefined8 local_b0;
  byte *pbStack_a8;
  
  uVar19 = param_5[2];
  pbVar47 = (byte *)(*(long *)(param_5 + 4) +
                     (long)((int)(short)uVar19 * (int)(param_3 + 0.5 + -4.0)) +
                    (long)(int)(param_2 + 0.5 + -4.0));
  bVar15 = *pbVar47;
  bVar16 = pbVar47[1];
  bVar17 = pbVar47[2];
  bVar18 = *param_6;
  uVar13 = (uint)bVar16;
  if (bVar16 <= bVar15) {
    uVar13 = (uint)bVar15;
  }
  uVar9 = (uint)bVar16;
  if (bVar15 <= bVar16) {
    uVar9 = (uint)bVar15;
  }
  bVar15 = pbVar47[3];
  uVar10 = (uint)bVar17;
  if (bVar17 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar17;
  if (uVar9 <= bVar17) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[4];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[5];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[6];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = *pbVar47;
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[1];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[2];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[3];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[4];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[5];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[6];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = *pbVar47;
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[1];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[2];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[3];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[4];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[5];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[6];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = *pbVar47;
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[1];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[2];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[3];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[4];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[5];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[6];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = *pbVar47;
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[1];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[2];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[3];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[4];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[5];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[6];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = *pbVar47;
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[1];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[2];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[3];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[4];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[5];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[6];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = *pbVar47;
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[1];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[2];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[3];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[4];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[5];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[6];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[7];
  pbVar47 = pbVar47 + uVar19;
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = *pbVar47;
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = pbVar47[1];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = pbVar47[2];
  uVar9 = (uint)bVar15;
  if (bVar15 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar10 = uVar13;
  }
  bVar15 = pbVar47[3];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar16;
  if (uVar10 <= bVar16) {
    uVar9 = uVar10;
  }
  bVar16 = pbVar47[4];
  uVar10 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar9 <= bVar15) {
    uVar13 = uVar9;
  }
  bVar15 = pbVar47[5];
  uVar9 = (uint)bVar16;
  if (bVar16 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar10 = uVar13;
  }
  bVar16 = pbVar47[6];
  bVar17 = pbVar47[7];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar9) {
    uVar13 = uVar9;
  }
  uVar9 = (uint)bVar15;
  if (uVar10 <= bVar15) {
    uVar9 = uVar10;
  }
  bVar15 = param_6[1];
  uVar10 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar9 <= bVar16) {
    uVar13 = uVar9;
  }
  bVar16 = param_6[2];
  uVar9 = (uint)bVar17;
  if (bVar17 <= uVar10) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)bVar17;
  if (uVar13 <= bVar17) {
    uVar10 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (bVar15 <= bVar18) {
    uVar13 = (uint)bVar18;
  }
  uVar11 = (uint)bVar15;
  if (bVar18 <= bVar15) {
    uVar11 = (uint)bVar18;
  }
  bVar15 = param_6[3];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[4];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[5];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[6];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[7];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[8];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[9];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[10];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0xb];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0xc];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0xd];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0xe];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0xf];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x10];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x11];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x12];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x13];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x14];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x15];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x16];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x17];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x18];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x19];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x1a];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x1b];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x1c];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x1d];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x1e];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x1f];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x20];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x21];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x22];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x23];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x24];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x25];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x26];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x27];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x28];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x29];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x2a];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x2b];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x2c];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x2d];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x2e];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x2f];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x30];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x31];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x32];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x33];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x34];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x35];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x36];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x37];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x38];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x39];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  bVar16 = param_6[0x3a];
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  bVar15 = param_6[0x3b];
  uVar13 = (uint)bVar16;
  if (bVar16 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar16;
  if (uVar12 <= bVar16) {
    uVar11 = uVar12;
  }
  bVar16 = param_6[0x3c];
  uVar12 = (uint)bVar15;
  if (bVar15 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar15;
  if (uVar11 <= bVar15) {
    uVar13 = uVar11;
  }
  bVar15 = param_6[0x3d];
  uVar11 = (uint)bVar16;
  if (bVar16 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar16;
  if (uVar13 <= bVar16) {
    uVar12 = uVar13;
  }
  bVar16 = param_6[0x3e];
  uVar13 = (uint)bVar15;
  if (bVar15 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (uVar12 <= bVar15) {
    uVar11 = uVar12;
  }
  bVar15 = param_6[0x3f];
  uVar12 = (uint)bVar16;
  if (bVar16 <= uVar13) {
    uVar12 = uVar13;
  }
  uVar13 = (uint)bVar16;
  if (uVar11 <= bVar16) {
    uVar13 = uVar11;
  }
  uVar11 = (uint)bVar15;
  if (bVar15 <= uVar12) {
    uVar11 = uVar12;
  }
  uVar12 = (uint)bVar15;
  if (uVar13 <= bVar15) {
    uVar12 = uVar13;
  }
  if (((int)(uVar11 - uVar12) < 1) || ((int)(uVar9 - uVar10) < 1)) {
    uVar57 = NEON_fmov(0xbf800000,4);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = uVar57;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
  }
  else {
    uVar13 = *(uint *)(param_4 + 0x144);
    local_b0 = 0x101000800080008;
    pbStack_a8 = param_6;
    FUN_0171ec8c(&local_b0,param_4 + 0x100);
    FUN_0171f098(&local_b0,param_4 + 0x110);
    local_e0 = 0.0;
    fVar52 = 0.0;
    fVar54 = 0.0;
    fVar55 = 0.0;
    fVar56 = 0.0;
    lVar42 = 8;
    psVar43 = (short *)(*(long *)(param_4 + 0x108) + 8);
    psVar44 = (short *)(*(long *)(param_4 + 0x118) + 8);
    fStack_f0 = 0.0;
    fStack_ec = 0.0;
    do {
      fVar78 = (float)(int)psVar43[-4];
      fVar79 = (float)(int)psVar44[-4];
      fVar80 = (float)(int)psVar43[-3];
      fVar53 = (float)(int)psVar44[-3];
      fVar23 = (float)(int)psVar43[-2];
      fVar63 = (float)(int)psVar44[-2];
      fVar59 = (float)(int)psVar43[-1];
      fVar62 = (float)(int)psVar44[-1];
      fVar67 = (float)(int)*psVar43;
      fVar68 = (float)(int)*psVar44;
      fVar72 = (float)(int)psVar43[1];
      fVar75 = (float)(int)psVar44[1];
      fVar76 = (float)(int)psVar43[2];
      fVar77 = (float)(int)psVar44[2];
      fVar50 = (float)(int)psVar43[3];
      fVar51 = (float)(int)psVar44[3];
      lVar42 = lVar42 + -1;
      psVar43 = psVar43 + *(short *)(param_4 + 0x104);
      local_e0 = local_e0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0 + 4.0;
      fVar52 = fVar52 + fVar78 * fVar78 + fVar80 * fVar80 + fVar23 * fVar23 + fVar59 * fVar59 +
               fVar67 * fVar67 + fVar72 * fVar72 + fVar76 * fVar76 + fVar50 * fVar50;
      fVar54 = fVar54 + fVar78 * fVar79 + fVar80 * fVar53 + fVar23 * fVar63 + fVar59 * fVar62 +
               fVar67 * fVar68 + fVar72 * fVar75 + fVar76 * fVar77 + fVar50 * fVar51;
      fVar55 = fVar55 + fVar78 + fVar78 + fVar80 + fVar80 + fVar23 + fVar23 + fVar59 + fVar59 +
               fVar67 + fVar67 + fVar72 + fVar72 + fVar76 + fVar76 + fVar50 + fVar50;
      fVar56 = fVar56 + fVar78 * fVar79 + fVar80 * fVar53 + fVar23 * fVar63 + fVar59 * fVar62 +
               fVar67 * fVar68 + fVar72 * fVar75 + fVar76 * fVar77 + fVar50 * fVar51;
      fStack_f0 = fStack_f0 + fVar79 * fVar79 + fVar53 * fVar53 + fVar63 * fVar63 + fVar62 * fVar62
                  + fVar68 * fVar68 + fVar75 * fVar75 + fVar77 * fVar77 + fVar51 * fVar51;
      fStack_ec = fStack_ec + fVar79 + fVar79 + fVar53 + fVar53 + fVar63 + fVar63 + fVar62 + fVar62
                  + fVar68 + fVar68 + fVar75 + fVar75 + fVar77 + fVar77 + fVar51 + fVar51;
      psVar44 = psVar44 + *(short *)(param_4 + 0x114);
    } while (lVar42 != 0);
    auVar49 = NEON_fmov(0x3e800000,4);
    fVar52 = fVar52 * auVar49._0_4_;
    fVar54 = fVar54 * auVar49._4_4_;
    local_100 = CONCAT44(fVar54,fVar52);
    fVar55 = fVar55 * auVar49._8_4_;
    uStack_f8 = CONCAT44(fVar56 * auVar49._12_4_,fVar55);
    fStack_f0 = fStack_f0 * auVar49._0_4_;
    fStack_ec = fStack_ec * auVar49._4_4_;
    local_e0 = local_e0 * 0.25;
    fVar54 = ABS(fVar54);
    fVar55 = ABS(fVar55);
    fVar56 = 0.0;
    fVar52 = fVar55 + ABS(fVar52) + fVar54 + 0.0;
    fVar54 = fVar54 + ABS(fStack_f0) + ABS(fStack_ec);
    if (fVar52 <= 0.0) {
      fVar52 = fVar56;
    }
    fVar53 = ABS(local_e0) + ABS(fStack_ec) + fVar55;
    fVar55 = fVar54;
    if (fVar54 <= fVar52) {
      fVar55 = fVar52;
    }
    fStack_dc = fVar53;
    if (fVar53 <= fVar55) {
      fStack_dc = fVar55;
    }
    bVar31 = false;
    bVar32 = false;
    bVar33 = false;
    if (fVar53 <= fVar55) {
      bVar31 = false;
      bVar32 = false;
      bVar33 = true;
      if (!NAN(fVar54) && !NAN(fVar52)) {
        bVar31 = fVar54 < fVar52;
        bVar32 = fVar54 == fVar52;
        bVar33 = false;
      }
    }
    if (bVar32 || bVar31 != bVar33) {
      fStack_dc = fVar52;
    }
    local_bc = 0;
    local_c0 = 2;
    uVar34 = FUN_0172279c(&local_100,auStack_d8,auStack_cc,&local_c0);
    local_b8 = ~uVar34 & 1;
    uVar57 = NEON_fmov(0xbf800000,4);
    local_bc = 1;
    if ((~uVar34 & 1) == 0) {
      iVar46 = (int)(((float)(int)(uVar11 - uVar12) / (float)(int)(uVar9 - uVar10)) * 256.0);
      fVar52 = (float)(1 << (ulong)(uVar13 & 0x1f));
      FUN_01723160(&local_100,auStack_108,param_4 + 0x120);
      iVar41 = 0;
      uVar58 = CONCAT44(param_3,param_2);
      while( true ) {
        fVar54 = (float)((ulong)uVar58 >> 0x20);
        if (param_5[1] + -6 <= (int)fVar54) break;
        fVar55 = (float)uVar58;
        if (((*param_5 + -6 <= (int)fVar55) || ((int)fVar55 < 5)) || ((int)fVar54 < 5)) break;
        fVar23 = fVar55 + -4.0;
        fVar53 = fVar54 + -4.0;
        iVar14 = *(int *)(param_4 + 0x144);
        fVar63 = 1.0 - (fVar23 - (float)(int)fVar23);
        fVar68 = 1.0 - (fVar53 - (float)(int)fVar53);
        pbVar47 = (byte *)(*(long *)(param_5 + 4) + (long)(int)fVar23 +
                          (long)param_5[2] * (long)(int)fVar53);
        iVar20 = 0xe - iVar14;
        iVar38 = (int)(fVar63 * fVar68 + 32.0);
        iVar40 = (int)(fVar63 * (fVar53 - (float)(int)fVar53) + 32.0);
        sVar45 = (short)(int)(fVar56 + fVar52 * 0.5);
        iVar39 = (int)((fVar23 - (float)(int)fVar23) * fVar68 + 32.0);
        cVar21 = '@' - ((char)iVar40 + (char)iVar38 + (char)iVar39);
        lVar42 = 0;
        iVar37 = 0;
        iVar36 = 0;
        iVar35 = 0;
        iVar22 = (int)cVar21;
        do {
          bVar15 = *pbVar47;
          pbVar1 = pbVar47 + 1;
          pbVar2 = pbVar47 + 2;
          pbVar3 = pbVar47 + 3;
          pbVar4 = pbVar47 + 4;
          pbVar5 = pbVar47 + 5;
          sVar29 = (short)iVar38;
          pbVar6 = pbVar47 + 6;
          sVar30 = (short)iVar39;
          pbVar7 = pbVar47 + 7;
          pbVar8 = pbVar47 + 8;
          pbVar47 = pbVar47 + (short)uVar19;
          uVar58 = *(undefined8 *)(pbVar47 + 1);
          sVar28 = (short)iVar40;
          uVar48 = (undefined1)((ulong)uVar58 >> 0x28);
          uVar27 = (uint6)CONCAT14(uVar48,(uint)CONCAT12(uVar48,(ushort)(byte)((ulong)uVar58 >> 0x20
                                                                              ))) & 0xffff0000ffff;
          uVar69 = *(undefined8 *)(param_6 + lVar42 * 8);
          auVar71._0_4_ = -iVar20;
          auVar71._4_4_ = -iVar20;
          auVar71._8_4_ = -iVar20;
          auVar71._12_4_ = -iVar20;
          uVar48 = (undefined1)((ulong)uVar69 >> 8);
          iVar24 = (short)((ushort)*pbVar1 * sVar29 + (ushort)*pbVar2 * sVar30 +
                           (ushort)(byte)uVar58 * sVar28 +
                          (short)cVar21 * (ushort)(byte)((ulong)uVar58 >> 8)) * iVar46;
          iVar25 = (short)((ushort)*pbVar2 * sVar29 + (ushort)*pbVar3 * sVar30 +
                           (ushort)pbVar47[2] * sVar28 +
                          (short)cVar21 * (ushort)(byte)((ulong)uVar58 >> 0x10)) * iVar46;
          iVar26 = (short)((ushort)*pbVar3 * sVar29 + (ushort)*pbVar4 * sVar30 +
                           (ushort)pbVar47[3] * sVar28 +
                          (short)cVar21 * (ushort)(byte)((ulong)uVar58 >> 0x18)) * iVar46;
          auVar60._0_4_ =
               ((int)(((uint)*pbVar4 * iVar38 + (uint)*pbVar5 * iVar39 + (uint)pbVar47[4] * iVar40 +
                      iVar22 * (int)uVar27) * 0x10000) >> 0x10) * iVar46;
          auVar60._4_4_ =
               ((int)(((uint)*pbVar5 * iVar38 + (uint)*pbVar6 * iVar39 + (uint)pbVar47[5] * iVar40 +
                      iVar22 * (uint)(ushort)(uVar27 >> 0x20)) * 0x10000) >> 0x10) * iVar46;
          auVar60._8_4_ =
               ((int)(((uint)*pbVar6 * iVar38 + (uint)*pbVar7 * iVar39 + (uint)pbVar47[6] * iVar40 +
                      iVar22 * (uint)(byte)((ulong)uVar58 >> 0x30)) * 0x10000) >> 0x10) * iVar46;
          auVar60._12_4_ =
               ((int)(((uint)*pbVar7 * iVar38 + (uint)*pbVar8 * iVar39 + (uint)pbVar47[7] * iVar40 +
                      iVar22 * (uint)(byte)((ulong)uVar58 >> 0x38)) * 0x10000) >> 0x10) * iVar46;
          auVar73._1_3_ = 0;
          auVar73[0] = (byte)((ulong)uVar69 >> 0x20);
          auVar73[4] = (char)((ulong)uVar69 >> 0x28);
          auVar73._5_3_ = 0;
          auVar73[8] = (char)((ulong)uVar69 >> 0x30);
          auVar73._9_3_ = 0;
          auVar73[0xc] = (char)((ulong)uVar69 >> 0x38);
          auVar73._13_3_ = 0;
          auVar70._6_2_ = 0;
          auVar70._0_6_ =
               (uint6)CONCAT14(uVar48,(uint)CONCAT12(uVar48,(ushort)(byte)uVar69)) & 0xffff0000ffff;
          auVar70[8] = (char)((ulong)uVar69 >> 0x10);
          auVar70._9_3_ = 0;
          auVar70[0xc] = (char)((ulong)uVar69 >> 0x18);
          auVar70._13_3_ = 0;
          auVar60 = NEON_sshl(auVar60,auVar71,4);
          auVar65._4_2_ = (short)iVar24;
          auVar65._0_4_ =
               (short)((ushort)bVar15 * sVar29 + (ushort)*pbVar1 * sVar30 +
                       (ushort)*pbVar47 * sVar28 + (short)cVar21 * (ushort)(byte)uVar58) * iVar46;
          auVar65._6_2_ = (short)((uint)iVar24 >> 0x10);
          auVar65._8_2_ = (short)iVar25;
          auVar65._10_2_ = (short)((uint)iVar25 >> 0x10);
          auVar65._12_2_ = (short)iVar26;
          auVar65._14_2_ = (short)((uint)iVar26 >> 0x10);
          auVar64 = NEON_sshl(auVar65,auVar71,4);
          auVar61._4_4_ = iVar14;
          auVar61._0_4_ = iVar14;
          auVar61._8_4_ = iVar14;
          auVar61._12_4_ = iVar14;
          auVar71 = NEON_ushl(auVar70,auVar61,4);
          auVar49._8_4_ = 0x7fff;
          auVar49._0_8_ = 0x7fff00007fff;
          auVar49._12_4_ = 0x7fff;
          auVar65 = NEON_smin(auVar64,auVar49,4);
          auVar74._4_4_ = iVar14;
          auVar74._0_4_ = iVar14;
          auVar74._8_4_ = iVar14;
          auVar74._12_4_ = iVar14;
          auVar74 = NEON_ushl(auVar73,auVar74,4);
          auVar64._8_4_ = 0x7fff;
          auVar64._0_8_ = 0x7fff00007fff;
          auVar64._12_4_ = 0x7fff;
          auVar61 = NEON_smin(auVar60,auVar64,4);
          auVar49 = *(undefined1 (*) [16])(*(long *)(param_4 + 0x108) + lVar42 * 0x10);
          auVar64 = *(undefined1 (*) [16])(*(long *)(param_4 + 0x118) + lVar42 * 0x10);
          auVar66._0_2_ = sVar45 + (auVar65._0_2_ - auVar71._0_2_);
          auVar66._2_2_ = sVar45 + (auVar65._4_2_ - auVar71._4_2_);
          auVar66._4_2_ = sVar45 + (auVar65._8_2_ - auVar71._8_2_);
          auVar66._6_2_ = sVar45 + (auVar65._12_2_ - auVar71._12_2_);
          auVar66._8_2_ = sVar45 + (auVar61._0_2_ - auVar74._0_2_);
          auVar66._10_2_ = sVar45 + (auVar61._4_2_ - auVar74._4_2_);
          auVar66._12_2_ = sVar45 + (auVar61._8_2_ - auVar74._8_2_);
          auVar66._14_2_ = sVar45 + (auVar61._12_2_ - auVar74._12_2_);
          auVar61 = NEON_ext(auVar66,auVar66,8,1);
          auVar74 = NEON_ext(auVar49,auVar49,8,1);
          auVar65 = NEON_ext(auVar64,auVar64,8,1);
          lVar42 = lVar42 + 1;
          iVar37 = (int)auVar66._0_2_ * (int)auVar49._0_2_ + (int)auVar61._0_2_ * (int)auVar74._0_2_
                   + (int)auVar66._2_2_ * (int)auVar49._2_2_ +
                     (int)auVar61._2_2_ * (int)auVar74._2_2_ +
                   (int)auVar66._4_2_ * (int)auVar49._4_2_ + (int)auVar61._4_2_ * (int)auVar74._4_2_
                   + (int)auVar66._6_2_ * (int)auVar49._6_2_ +
                     (int)auVar61._6_2_ * (int)auVar74._6_2_ + iVar37;
          iVar36 = (int)auVar66._0_2_ * (int)auVar64._0_2_ + (int)auVar61._0_2_ * (int)auVar65._0_2_
                   + (int)auVar66._2_2_ * (int)auVar64._2_2_ +
                     (int)auVar61._2_2_ * (int)auVar65._2_2_ +
                   (int)auVar66._4_2_ * (int)auVar64._4_2_ + (int)auVar61._4_2_ * (int)auVar65._4_2_
                   + (int)auVar66._6_2_ * (int)auVar64._6_2_ +
                     (int)auVar61._6_2_ * (int)auVar65._6_2_ + iVar36;
          iVar35 = (int)auVar66._0_2_ + (int)auVar66._8_2_ +
                   (int)auVar66._2_2_ + (int)auVar66._10_2_ +
                   (int)auVar66._4_2_ + (int)auVar66._12_2_ +
                   (int)auVar66._6_2_ + (int)auVar66._14_2_ + iVar35;
        } while ((int)lVar42 != 8);
        fVar63 = (1.0 / fVar52) * (float)iVar35;
        fVar23 = (0.5 / fVar52) * (float)iVar36;
        fVar53 = (0.5 / fVar52) * (float)iVar37;
        fVar68 = (float)*(undefined8 *)(param_4 + 0x138) * fVar63 +
                 (float)*(undefined8 *)(param_4 + 300) * fVar23 +
                 (float)*(undefined8 *)(param_4 + 0x120) * fVar53;
        fVar50 = (float)((ulong)*(undefined8 *)(param_4 + 0x138) >> 0x20) * fVar63 +
                 (float)((ulong)*(undefined8 *)(param_4 + 300) >> 0x20) * fVar23 +
                 (float)((ulong)*(undefined8 *)(param_4 + 0x120) >> 0x20) * fVar53;
        uVar58 = CONCAT44(fVar54 - fVar50,fVar55 - fVar68);
        if ((double)(fVar68 * fVar68 + fVar50 * fVar50) < DAT_00418260) {
          uVar48 = 1;
          goto LAB_01721f64;
        }
        iVar41 = iVar41 + 1;
        fVar56 = fVar56 - (fVar53 + *(float *)(param_4 + 0x128) *
                                    (fVar23 + *(float *)(param_4 + 0x134) *
                                              fVar63 * *(float *)(param_4 + 0x140)));
        if (iVar41 == 10) break;
      }
    }
    else {
      iVar41 = 0;
    }
    uVar48 = 0;
    uVar58 = uVar57;
LAB_01721f64:
    *param_1 = uVar58;
    *(int *)(param_1 + 1) = iVar41;
    *(undefined1 *)((long)param_1 + 0xc) = uVar48;
  }
  return;
}


// ==== 01721fb0  FUN_01721fb0  size=1956

void FUN_01721fb0(undefined8 *param_1,float param_2,float param_3,undefined8 param_4,short *param_5,
                 long param_6,ulong param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  double dVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  float *pfVar19;
  long lVar20;
  byte *pbVar21;
  long lVar22;
  byte *pbVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  undefined1 uVar28;
  long lVar29;
  ulong uVar30;
  int iVar31;
  uint uVar32;
  long lVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  ulong uVar37;
  byte *pbVar38;
  byte bVar39;
  byte *pbVar40;
  undefined1 *puVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  byte bVar56;
  undefined8 local_168;
  undefined1 *local_160;
  undefined *local_158;
  undefined *puStack_150;
  float local_148;
  float fStack_144;
  float local_140;
  undefined8 local_13c;
  float local_134;
  undefined8 local_130;
  float local_128;
  float local_120;
  float fStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined4 local_e0;
  undefined1 local_dc;
  uint local_d8;
  long local_d0 [2];
  undefined8 local_c0;
  long local_b8;
  undefined *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  long local_98;
  undefined *local_90;
  undefined *puStack_88;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  long local_78;
  
  puVar12 = PTR_free_01999140;
  puVar11 = PTR_FUN_01999138;
  local_80 = (undefined2)param_7;
  uVar18 = (uint)param_7;
  uVar37 = param_7 & 0xffffffff;
  local_7a = 0x101;
  uVar1 = uVar18;
  if ((int)uVar18 < 0) {
    uVar1 = uVar18 + 1;
  }
  local_a0 = 0x411000000000000;
  local_98 = 0;
  local_90 = PTR_FUN_01999138;
  puStack_88 = PTR_free_01999140;
  local_7e = local_80;
  local_7c = local_80;
  local_78 = param_6;
  FUN_0176bc60(&local_a0,param_7 & 0xffffffff,param_7 & 0xffffffff);
  local_c0 = 0x411000000000000;
  local_b8 = 0;
  local_b0 = puVar11;
  puStack_a8 = puVar12;
                    /* try { // try from 0172203c to 0172204f has its CatchHandler @ 01722778 */
  FUN_0176bc60(&local_c0,uVar37,uVar37,uVar37);
                    /* try { // try from 01722050 to 01722067 has its CatchHandler @ 01722780 */
  FUN_0171e928(&local_80,&local_a0);
  FUN_0171ea9c(&local_80,&local_c0);
  local_148 = (float)(uVar18 * uVar18);
  local_120 = 2.8026e-45;
                    /* try { // try from 01722078 to 01722087 has its CatchHandler @ 01722774 */
  FUN_0171e210(local_d0,&local_120,&local_148);
  uVar1 = (int)uVar1 >> 1;
  uVar32 = (uint)((param_2 + 0.5) - (float)(int)uVar1);
  if ((((-1 < (int)uVar32) && (iVar31 = (int)((param_3 + 0.5) - (float)(int)uVar1), -1 < iVar31)) &&
      ((int)uVar32 <= (int)((int)*param_5 - uVar18))) &&
     ((iVar31 <= (int)((int)param_5[1] - uVar18) && (0 < (int)uVar18)))) {
    uVar16 = 0;
    uVar25 = 0;
    uVar30 = param_7 & 0xfffffffe;
    lVar27 = *(long *)(param_5 + 4) + (long)(param_5[2] * iVar31) + (ulong)uVar32;
    uVar32 = 0xff;
    do {
      if (1 < uVar18) {
        uVar36 = 0;
        uVar34 = uVar32;
        uVar26 = uVar25;
        do {
          bVar39 = *(byte *)(lVar27 + uVar36);
          bVar7 = ((byte *)(lVar27 + uVar36))[1];
          uVar36 = uVar36 + 2;
          uVar2 = (uint)bVar39;
          if (bVar39 <= uVar25) {
            uVar2 = uVar25;
          }
          uVar35 = (uint)bVar7;
          if (bVar7 <= uVar26) {
            uVar35 = uVar26;
          }
          uVar6 = (uint)bVar39;
          if (uVar32 <= bVar39) {
            uVar6 = uVar32;
          }
          uVar3 = (uint)bVar7;
          if (uVar34 <= bVar7) {
            uVar3 = uVar34;
          }
          uVar25 = uVar2;
          uVar32 = uVar6;
          uVar34 = uVar3;
          uVar26 = uVar35;
        } while (uVar30 != uVar36);
        if (uVar2 <= uVar35) {
          uVar2 = uVar35;
        }
        uVar36 = uVar30;
        uVar25 = uVar2;
        if (uVar6 < uVar3) goto joined_r0x01722190;
        uVar6 = uVar3;
        goto joined_r0x01722190;
      }
      uVar36 = 0;
      do {
        bVar39 = *(byte *)(lVar27 + uVar36);
        uVar36 = uVar36 + 1;
        uVar26 = (uint)bVar39;
        if (bVar39 <= uVar25) {
          uVar26 = uVar25;
        }
        uVar6 = (uint)bVar39;
        uVar25 = uVar26;
        if (uVar32 <= bVar39) {
          uVar6 = uVar32;
        }
joined_r0x01722190:
        uVar32 = uVar6;
      } while (uVar36 != uVar37);
      uVar16 = uVar16 + 1;
      lVar27 = lVar27 + (ulong)(ushort)param_5[2];
    } while (uVar16 != uVar18);
    uVar16 = 0;
    uVar34 = 0;
    uVar30 = param_7 & 0xfffffffe;
    uVar26 = 0xff;
    lVar27 = param_6;
    do {
      if (1 < uVar18) {
        uVar36 = 0;
        uVar35 = uVar26;
        uVar2 = uVar34;
        do {
          bVar39 = *(byte *)(lVar27 + uVar36);
          bVar7 = ((byte *)(lVar27 + uVar36))[1];
          uVar36 = uVar36 + 2;
          uVar6 = (uint)bVar39;
          if (bVar39 <= uVar34) {
            uVar6 = uVar34;
          }
          uVar3 = (uint)bVar7;
          if (bVar7 <= uVar2) {
            uVar3 = uVar2;
          }
          uVar4 = (uint)bVar39;
          if (uVar26 <= bVar39) {
            uVar4 = uVar26;
          }
          uVar5 = (uint)bVar7;
          if (uVar35 <= bVar7) {
            uVar5 = uVar35;
          }
          uVar34 = uVar6;
          uVar26 = uVar4;
          uVar35 = uVar5;
          uVar2 = uVar3;
        } while (uVar30 != uVar36);
        if (uVar6 <= uVar3) {
          uVar6 = uVar3;
        }
        uVar36 = uVar30;
        uVar34 = uVar6;
        if (uVar4 < uVar5) goto joined_r0x01722254;
        uVar4 = uVar5;
        goto joined_r0x01722254;
      }
      uVar36 = 0;
      do {
        bVar39 = *(byte *)(lVar27 + uVar36);
        uVar36 = uVar36 + 1;
        uVar2 = (uint)bVar39;
        if (bVar39 <= uVar34) {
          uVar2 = uVar34;
        }
        uVar4 = (uint)bVar39;
        uVar34 = uVar2;
        if (uVar26 <= bVar39) {
          uVar4 = uVar26;
        }
joined_r0x01722254:
        uVar26 = uVar4;
      } while (uVar36 != uVar37);
      uVar16 = uVar16 + 1;
      lVar27 = lVar27 + (ulong)(uVar18 & 0xffff);
    } while (uVar16 != uVar18);
    if ((0 < (int)(uVar25 - uVar32)) && (0 < (int)(uVar34 - uVar26))) {
      fVar51 = 1.0 / (float)(int)(uVar34 - uVar26);
      if ((int)uVar18 < 1) {
        local_120 = 0.0;
        fStack_11c = 0.0;
        uStack_118 = 0;
        uStack_110 = 0;
        uStack_108 = 0;
        local_100 = 0.0;
      }
      else {
        lVar27 = 0;
        lVar29 = 0;
        uVar30 = 0;
        uStack_110 = 0;
        uStack_108 = 0;
        local_100 = 0.0;
        local_120 = 0.0;
        fStack_11c = 0.0;
        uStack_118 = 0;
        do {
          lVar33 = 0;
          lVar20 = lVar29;
          do {
            local_100 = local_100 + 1.0;
            pfVar24 = (float *)(local_b8 + lVar27 * local_c0._4_2_ + lVar33);
            pfVar19 = (float *)(local_98 + lVar27 * local_a0._4_2_ + lVar33);
            lVar33 = lVar33 + 4;
            fVar45 = fVar51 * *pfVar24;
            fVar46 = fVar51 * *pfVar19;
            uVar47 = NEON_rev64(CONCAT44(fVar46,fVar45),4);
            *(undefined8 *)(local_d0[0] + lVar20) = uVar47;
            auVar48._0_4_ = fVar45 * fVar45;
            auVar48._4_4_ = fVar46 * fVar46;
            auVar48._8_8_ = 0;
            auVar49 = NEON_ext(auVar48,auVar48,4,1);
            auVar50._4_4_ = fVar46;
            auVar50._0_4_ = fVar45;
            auVar50._8_8_ = 0;
            auVar50 = NEON_ext(auVar49,auVar50,8,1);
            auVar49._4_4_ = fVar46;
            auVar49._0_4_ = fVar45;
            auVar49._8_8_ = 0;
            auVar50 = NEON_ext(auVar50,auVar49,4,1);
            uStack_110 = CONCAT44((float)((ulong)uStack_110 >> 0x20) + auVar50._4_4_,
                                  (float)uStack_110 + auVar50._0_4_);
            uStack_108 = CONCAT44((float)((ulong)uStack_108 >> 0x20) + auVar50._12_4_,
                                  (float)uStack_108 + auVar50._8_4_);
            local_120 = local_120 + fVar46 * fVar46;
            fStack_11c = fStack_11c + fVar45 * fVar46;
            uStack_118 = CONCAT44((float)((ulong)uStack_118 >> 0x20) + fVar45 * fVar46,
                                  (float)uStack_118 + fVar46);
            lVar20 = lVar20 + 8;
          } while (uVar37 * 4 - lVar33 != 0);
          uVar30 = uVar30 + 1;
          lVar29 = lVar29 + uVar37 * 8;
          lVar27 = lVar27 + 4;
        } while (uVar30 != uVar37);
      }
      fVar45 = ABS((float)((ulong)uStack_110 >> 0x20));
      fVar43 = ABS((float)uStack_118) + ABS(local_120) + ABS(fStack_11c) + 0.0;
      fVar46 = ABS(fStack_11c) + ABS((float)uStack_110) + fVar45;
      fVar44 = ABS(local_100) + ABS((float)uStack_118) + fVar45;
      fVar45 = fVar46;
      if (fVar46 <= fVar43) {
        fVar45 = fVar43;
      }
      fStack_fc = fVar44;
      if (fVar44 <= fVar45) {
        fStack_fc = fVar45;
      }
      bVar13 = false;
      bVar14 = false;
      bVar15 = false;
      if (fVar44 <= fVar45) {
        bVar13 = false;
        bVar14 = false;
        bVar15 = true;
        if (!NAN(fVar46) && !NAN(fVar43)) {
          bVar13 = fVar46 < fVar43;
          bVar14 = fVar46 == fVar43;
          bVar15 = false;
        }
      }
      if (bVar14 || bVar13 != bVar15) {
        fStack_fc = fVar43;
      }
      local_dc = 0;
      local_e0 = 2;
                    /* try { // try from 017223f4 to 017223fb has its CatchHandler @ 0172275c */
      uVar16 = FUN_0172279c(&local_120,auStack_f8,auStack_ec,&local_e0);
      local_d8 = ~uVar16 & 1;
      local_dc = 1;
      if ((uVar16 & 1) != 0) {
                    /* try { // try from 01722414 to 01722423 has its CatchHandler @ 01722758 */
        FUN_01723160(&local_120,&local_168,&local_148);
        local_168 = 0x101000000000000;
        local_160 = (undefined1 *)0x0;
        local_158 = puVar11;
        puStack_150 = puVar12;
                    /* try { // try from 01722430 to 01722443 has its CatchHandler @ 01722754 */
        FUN_0176beb4(&local_168,uVar37,param_7 & 0xffffffff,param_7 & 0xffffffff);
        dVar10 = DAT_00418260;
        sVar8 = *param_5;
        sVar9 = param_5[1];
        uVar16 = (uint)((ulong)uVar1 << 1);
        iVar31 = 0;
        uVar47 = CONCAT44(param_3,param_2);
        fVar45 = 0.0;
        uVar42 = NEON_fmov(0xbf800000,4);
        if ((int)uVar16 < 2) {
          uVar16 = 1;
        }
        while( true ) {
          fVar46 = (float)uVar47;
          if ((int)fVar46 < (int)(uVar1 + 2)) break;
          fVar43 = (float)((ulong)uVar47 >> 0x20);
          if ((((int)fVar43 < (int)(uVar1 + 2)) || ((int)((int)sVar8 - (uVar1 + 3)) <= (int)fVar46))
             || ((int)((int)sVar9 - (uVar1 + 3)) <= (int)fVar43)) break;
          if (1 < (int)uVar18) {
            lVar20 = *(long *)(param_5 + 4);
            lVar29 = (long)param_5[2];
            lVar22 = (long)(int)fVar46;
            lVar33 = (long)(int)((int)fVar43 - uVar1);
            fVar44 = fVar46 - (float)(int)fVar46;
            fVar52 = fVar43 - (float)(int)fVar43;
            lVar27 = lVar20 + (1 - (long)(int)uVar1);
            uVar30 = 0;
            pbVar21 = (byte *)(lVar27 + lVar22 + lVar29 * lVar33);
            pbVar23 = (byte *)(lVar27 + lVar22 + (lVar33 + 1) * lVar29);
            puVar17 = local_160;
            do {
              uVar36 = (ulong)uVar16;
              pbVar38 = pbVar23;
              pbVar40 = pbVar21;
              puVar41 = puVar17;
              bVar39 = *(byte *)(lVar20 + (lVar22 - (int)uVar1) + (uVar30 + lVar33) * lVar29);
              do {
                bVar7 = *pbVar40;
                uVar36 = uVar36 - 1;
                bVar56 = *pbVar38;
                fVar53 = (float)NEON_ucvtf((uint)pbVar38[-1]);
                pbVar38 = pbVar38 + 1;
                fVar55 = (float)NEON_ucvtf((uint)bVar56);
                *puVar41 = (char)(int)(fVar44 * fVar52 +
                                       fVar55 * ((1.0 - fVar44) * fVar52 +
                                                fVar53 * ((1.0 - fVar44) * (1.0 - fVar52) +
                                                         (float)bVar39 *
                                                         fVar44 * (1.0 - fVar52) * (float)bVar7)) +
                                      0.5);
                pbVar40 = pbVar40 + 1;
                puVar41 = puVar41 + 1;
                bVar39 = bVar7;
              } while (uVar36 != 0);
              uVar30 = uVar30 + 1;
              puVar17 = puVar17 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1)
              ;
              pbVar21 = pbVar21 + lVar29;
              pbVar23 = pbVar23 + lVar29;
            } while (uVar30 != uVar16);
          }
          if ((int)uVar18 < 1) {
            fVar44 = 0.0;
            fVar53 = 0.0;
            fVar52 = 0.0;
          }
          else {
            uVar30 = 0;
            fVar44 = 0.0;
            fVar53 = 0.0;
            pfVar19 = (float *)(local_d0[0] + 4);
            fVar52 = 0.0;
            puVar17 = local_160;
            lVar27 = param_6;
            do {
              uVar36 = 0;
              pfVar24 = pfVar19;
              do {
                pbVar21 = (byte *)(lVar27 + uVar36);
                pbVar23 = puVar17 + uVar36;
                uVar36 = uVar36 + 1;
                fVar54 = (float)NEON_ucvtf((uint)*pbVar21);
                fVar55 = (float)NEON_ucvtf((uint)*pbVar23);
                fVar55 = fVar45 + ((1.0 / (float)(int)(uVar25 - uVar32)) * fVar55 - fVar51 * fVar54)
                ;
                fVar52 = pfVar24[-1] + fVar55 * fVar52;
                fVar53 = fVar55 + *pfVar24 * fVar53;
                fVar44 = fVar55 + fVar44;
                pfVar24 = pfVar24 + 2;
              } while (uVar37 != uVar36);
              uVar30 = uVar30 + 1;
              lVar27 = lVar27 + (int)uVar18;
              pfVar19 = (float *)((long)pfVar19 +
                                 (-(uVar37 >> 0x1f) & 0xfffffff800000000 | uVar37 << 3));
              puVar17 = puVar17 + local_168._4_2_;
            } while (uVar30 != uVar37);
          }
          fVar55 = (float)local_130 * fVar44 + (float)local_13c * fVar53 + local_148 * fVar52;
          fVar54 = (float)((ulong)local_130 >> 0x20) * fVar44 +
                   (float)((ulong)local_13c >> 0x20) * fVar53 + fStack_144 * fVar52;
          fVar52 = fVar52 + local_140 * (fVar53 + local_134 * fVar44 * local_128);
          uVar47 = CONCAT44(fVar43 - fVar54,fVar46 - fVar55);
          if ((double)(fVar55 * fVar55 + fVar52 + fVar52 * fVar54 * fVar54) < dVar10) {
            uVar28 = 1;
            goto LAB_017226e0;
          }
          fVar45 = fVar45 - fVar52;
          if ((256.0 < ABS(fVar45)) || (iVar31 = iVar31 + 1, iVar31 == 10)) break;
        }
        uVar28 = 0;
        uVar47 = uVar42;
LAB_017226e0:
        *param_1 = uVar47;
        *(int *)(param_1 + 1) = iVar31;
        *(undefined1 *)((long)param_1 + 0xc) = uVar28;
        FUN_0176bf28(&local_168);
        goto LAB_01722708;
      }
    }
  }
  uVar47 = NEON_fmov(0xbf800000,4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = uVar47;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
LAB_01722708:
  if (local_d0[0] != 0) {
    free(*(void **)(local_d0[0] + -8));
  }
  FUN_0176bcd4(&local_c0);
  FUN_0176bcd4(&local_a0);
  return;
}


// ==== 01724580  FUN_01724580  size=84

void FUN_01724580(long param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  
  param_2[4] = param_1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = param_3;
  param_2[6] = 0;
  param_2[5] = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
                    /* try { // try from 017245b4 to 017245bb has its CatchHandler @ 017245d4 */
  lVar1 = FUN_0068b3fc(400);
  *param_2 = lVar1;
  param_2[1] = lVar1;
  param_2[2] = lVar1 + 400;
  return;
}


// ==== 017245dc  FUN_017245dc  size=288

void FUN_017245dc(long param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_38 [2];
  undefined1 auStack_30 [8];
  undefined4 *local_28;
  
  local_28 = local_38;
  local_38[0] = param_2;
  lVar3 = FUN_01724848(param_1 + 0x28,local_38,&DAT_004cb20a,&local_28,auStack_30);
  uVar5 = *(uint *)(lVar3 + 0x14);
  if (-1 < (int)uVar5) {
    if ((~uVar5 & 0x1ffe) != 0) {
      uVar1 = uVar5 + 1 & 0x1fff;
      if ((param_3 == 0) || ((uVar5 & 0x78000000) == 0x78000000)) {
        uVar6 = (uVar5 & 0xffffe000 | uVar1) + 0x2000 & 0x3ffe000;
        uVar4 = uVar5 & 0x80000000 | uVar1;
      }
      else {
        uVar4 = uVar5 + 0x4000000 & 0x7c000000;
        uVar6 = uVar5 & 0x83ffe000 | uVar1;
      }
      uVar5 = uVar6 | uVar4;
      *(uint *)(lVar3 + 0x14) = uVar5;
    }
    if (param_3 != 0) {
      local_28 = (undefined4 *)CONCAT44(local_28._4_4_,local_38[0]);
      if (((0x13 < (uVar5 & 0x1fff)) && (*(uint *)(param_1 + 0x18) <= (uVar5 >> 0x1a & 0x1f))) &&
         ((double)(uVar5 >> 0xd & 0x1fff) / (double)(uVar5 & 0x1fff) <= *(double *)(param_1 + 0x20))
         ) {
        puVar2 = *(undefined4 **)(param_1 + 8);
        if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
          FUN_006c160c(param_1,&local_28);
        }
        else {
          *puVar2 = local_38[0];
          *(undefined4 **)(param_1 + 8) = puVar2 + 1;
        }
        *(uint *)(lVar3 + 0x14) = *(uint *)(lVar3 + 0x14) | 0x80000000;
      }
    }
  }
  return;
}


// ==== 017246fc  FUN_017246fc  size=228

void FUN_017246fc(long param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  undefined4 local_30 [2];
  undefined1 auStack_28 [8];
  undefined1 *local_18;
  
  local_18 = (undefined1 *)local_30;
  local_30[0] = param_2;
  lVar2 = FUN_01724848(param_1 + 0x28,local_30,&DAT_004cb20a,&local_18,auStack_28);
  uVar3 = *(uint *)(lVar2 + 0x14);
  if (-1 < (int)uVar3) {
    if ((~uVar3 & 0x1ffe) != 0) {
      uVar3 = uVar3 & 0x83ffe000 | uVar3 + 1 & 0x1fff;
      *(uint *)(lVar2 + 0x14) = uVar3;
    }
    local_18 = (undefined1 *)CONCAT44(local_18._4_4_,local_30[0]);
    if (((0x13 < (uVar3 & 0x1fff)) && (*(uint *)(param_1 + 0x18) <= (uVar3 >> 0x1a & 0x1f))) &&
       ((double)(uVar3 >> 0xd & 0x1fff) / (double)(uVar3 & 0x1fff) <= *(double *)(param_1 + 0x20)))
    {
      puVar1 = *(undefined4 **)(param_1 + 8);
      if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
        FUN_006c160c(param_1,&local_18);
      }
      else {
        *puVar1 = local_30[0];
        *(undefined4 **)(param_1 + 8) = puVar1 + 1;
      }
      *(uint *)(lVar2 + 0x14) = *(uint *)(lVar2 + 0x14) | 0x80000000;
    }
  }
  return;
}


// ==== 017247e0  FUN_017247e0  size=104

void FUN_017247e0(undefined8 *param_1)

{
  undefined8 *__ptr;
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  if (param_1[8] != 0) {
    __ptr = (undefined8 *)param_1[7];
    while (__ptr != (undefined8 *)0x0) {
      pvVar3 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined8 *)pvVar3;
    }
    lVar1 = param_1[6];
    param_1[7] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(param_1[5] + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[8] = 0;
  }
  param_1[1] = *param_1;
  return;
}


// ==== 01724848  FUN_01724848  size=592

long * FUN_01724848(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_017248c8:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_017248c8;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *(undefined4 *)*param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  *(undefined4 *)((long)plVar7 + 0x14) = 0;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 017249bc to 017249c3 has its CatchHandler @ 01724a98 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x01724a2c;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x01724a2c;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_01724948;
LAB_017249e4:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_01724a70;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x01724a2c:
    if (plVar4 == (long *)0x0) goto LAB_017249e4;
LAB_01724948:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_01724a70:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 01724aec  FUN_01724aec  size=1160

void FUN_01724aec(ulong *param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 ulong param_6,undefined8 *param_7)

{
  double *pdVar1;
  undefined8 *puVar2;
  double *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  double *pdVar15;
  ulong *puVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double *local_88;
  double *local_80;
  double *local_78;
  
  lVar14 = param_6 * 8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar14 == 0) goto LAB_01724b94;
  if (lVar14 < 0) {
                    /* try { // try from 01724f6c to 01724f73 has its CatchHandler @ 01724f74 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
                    /* try { // try from 01724b38 to 01724b3f has its CatchHandler @ 01724f74 */
  puVar3 = (undefined8 *)FUN_0068b3fc(lVar14);
  *param_1 = (ulong)puVar3;
  param_1[1] = (ulong)puVar3;
  param_1[2] = (ulong)(puVar3 + ((long)(param_6 << 3) >> 3));
  if (param_6 != 0) {
    puVar8 = param_7;
    if ((0x17 < lVar14 - 8U) && ((param_7 + param_6 <= puVar3 || (puVar3 + param_6 <= param_7)))) {
      uVar13 = (lVar14 - 8U >> 3) + 1;
      uVar9 = uVar13 & 0x3ffffffffffffffc;
      puVar4 = puVar3 + 2;
      puVar8 = param_7 + uVar9;
      puVar3 = puVar3 + uVar9;
      puVar10 = param_7 + 2;
      uVar11 = uVar9;
      do {
        puVar2 = puVar10 + -1;
        uVar18 = puVar10[-2];
        uVar21 = puVar10[1];
        uVar20 = *puVar10;
        uVar11 = uVar11 - 4;
        puVar10 = puVar10 + 4;
        puVar4[-1] = *puVar2;
        puVar4[-2] = uVar18;
        puVar4[1] = uVar21;
        *puVar4 = uVar20;
        puVar4 = puVar4 + 4;
      } while (uVar11 != 0);
      if (uVar13 == uVar9) goto LAB_01724b90;
    }
    puVar4 = puVar3;
    do {
      puVar10 = puVar8 + 1;
      puVar3 = puVar4 + 1;
      *puVar4 = *puVar8;
      puVar4 = puVar3;
      puVar8 = puVar10;
    } while (param_7 + param_6 != puVar10);
  }
LAB_01724b90:
  param_1[1] = (ulong)puVar3;
LAB_01724b94:
  param_1[0xf] = 0;
  if (param_2 != 0) {
    lVar14 = 0;
    do {
      local_88 = (double *)0x0;
      local_80 = (double *)0x0;
      local_78 = (double *)0x0;
      if (param_6 == 0) {
        pdVar5 = (double *)0x0;
      }
      else {
        if (param_6 >> 0x3a != 0) {
                    /* try { // try from 01724f54 to 01724f5f has its CatchHandler @ 01724fc0 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 01724bdc to 01724be3 has its CatchHandler @ 01724fbc */
        pdVar5 = (double *)FUN_0068b3fc(param_6 << 6);
        local_78 = pdVar5 + param_6 * 8;
        local_88 = pdVar5;
        local_80 = pdVar5;
        if (param_6 != 0) {
          uVar13 = 0;
          pdVar1 = (double *)(param_3 + lVar14 * 0x40);
          do {
            while( true ) {
              pdVar15 = local_80;
              pdVar7 = local_88;
              dVar19 = pdVar1[3];
              dVar17 = *pdVar1;
              dVar22 = pdVar1[1];
              pdVar5 = (double *)(param_5 + uVar13 * 0x40);
              dVar24 = *pdVar5;
              dVar25 = pdVar5[1];
              dVar28 = pdVar5[2];
              dVar27 = pdVar5[3];
              dVar23 = pdVar1[2];
              dVar30 = pdVar5[6];
              dVar26 = (dVar19 * dVar24 + dVar17 * dVar27 + dVar28 * dVar22) - dVar23 * dVar25;
              dVar34 = dVar23 * pdVar5[4] - dVar17 * dVar30;
              dVar33 = ((dVar19 * dVar27 - dVar17 * dVar24) - dVar25 * dVar22) - dVar28 * dVar23;
              dVar29 = (dVar19 * dVar25 + dVar22 * dVar27 + dVar23 * dVar24) - dVar28 * dVar17;
              dVar32 = dVar17 * pdVar5[5] - dVar22 * pdVar5[4];
              dVar31 = dVar22 * dVar30 - dVar23 * pdVar5[5];
              dVar32 = dVar32 + dVar32;
              dVar31 = dVar31 + dVar31;
              dVar34 = dVar34 + dVar34;
              dVar27 = (dVar19 * dVar28 + dVar23 * dVar27 + dVar25 * dVar17) - dVar22 * dVar24;
              dVar24 = SQRT(dVar27 * dVar27 + dVar26 * dVar26 + dVar33 * dVar33 + dVar29 * dVar29);
              dVar25 = pdVar1[4] + pdVar5[4] + dVar31 * dVar19 + (dVar22 * dVar32 - dVar23 * dVar34)
              ;
              dVar23 = pdVar1[5] + pdVar5[5] + dVar34 * dVar19 + (dVar23 * dVar31 - dVar32 * dVar17)
              ;
              dVar17 = pdVar1[6] + dVar30 + dVar32 * dVar19 + (dVar17 * dVar34 - dVar22 * dVar31);
              if (local_80 < local_78) break;
              lVar12 = (long)local_80 - (long)local_88 >> 6;
              uVar11 = lVar12 + 1;
              if (uVar11 >> 0x3a != 0) {
                    /* try { // try from 01724f40 to 01724f53 has its CatchHandler @ 01724fc8 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_88);
              }
              uVar9 = (long)local_78 - (long)local_88 >> 5;
              if (uVar11 <= uVar9) {
                uVar11 = uVar9;
              }
              if (0x1fffffffffffffe < (ulong)((long)local_78 - (long)local_88 >> 6)) {
                uVar11 = 0x3ffffffffffffff;
              }
              if (uVar11 == 0) {
                lVar6 = 0;
              }
              else {
                if (uVar11 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 01724da8 to 01724dab has its CatchHandler @ 01724fc4 */
                lVar6 = FUN_0068b3fc(uVar11 << 6);
              }
              pdVar5 = (double *)(lVar6 + lVar12 * 0x40);
              pdVar5[1] = dVar29 / dVar24;
              *pdVar5 = dVar26 / dVar24;
              pdVar5[3] = dVar33 / dVar24;
              pdVar5[2] = dVar27 / dVar24;
              pdVar5[5] = dVar23;
              pdVar5[4] = dVar25;
              pdVar5[6] = dVar17;
              local_88 = pdVar5;
              __ptr = pdVar15;
              for (; pdVar15 != pdVar7; pdVar15 = pdVar15 + -8) {
                dVar22 = pdVar15[-8];
                dVar19 = pdVar15[-5];
                dVar17 = pdVar15[-6];
                local_88[-7] = pdVar15[-7];
                local_88[-8] = dVar22;
                local_88[-5] = dVar19;
                local_88[-6] = dVar17;
                dVar19 = pdVar15[-3];
                dVar17 = pdVar15[-4];
                local_88[-2] = pdVar15[-2];
                local_88[-3] = dVar19;
                local_88[-4] = dVar17;
                local_88 = local_88 + -8;
                __ptr = pdVar7;
              }
              local_78 = (double *)(lVar6 + uVar11 * 0x40);
              pdVar5 = pdVar5 + 8;
              local_80 = pdVar5;
              if (__ptr != (double *)0x0) {
                free(__ptr);
              }
              uVar13 = uVar13 + 1;
              if (uVar13 == param_6) goto LAB_01724e48;
            }
            pdVar5 = local_80 + 8;
            local_80[1] = dVar29 / dVar24;
            *local_80 = dVar26 / dVar24;
            local_80[3] = dVar33 / dVar24;
            local_80[2] = dVar27 / dVar24;
            local_80[5] = dVar23;
            local_80[4] = dVar25;
            local_80[6] = dVar17;
            uVar13 = uVar13 + 1;
            local_80 = pdVar5;
          } while (uVar13 != param_6);
        }
      }
LAB_01724e48:
      pdVar1 = local_88;
      uVar13 = param_1[0xf];
      lVar12 = (long)pdVar5 - (long)local_88;
      puVar16 = param_1 + uVar13 * 3 + 3;
      param_1[0xf] = uVar13 + 1;
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[2] = 0;
      if (lVar12 != 0) {
        if (lVar12 < 0) {
                    /* try { // try from 01724f60 to 01724f6b has its CatchHandler @ 01724f94 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar16);
        }
                    /* try { // try from 01724e6c to 01724e73 has its CatchHandler @ 01724f90 */
        pdVar7 = (double *)FUN_0068b3fc(lVar12);
        param_1[uVar13 * 3 + 4] = (ulong)pdVar7;
        *puVar16 = (ulong)pdVar7;
        param_1[uVar13 * 3 + 5] = (ulong)(pdVar7 + (lVar12 >> 6) * 8);
        for (pdVar15 = pdVar1; pdVar15 != pdVar5; pdVar15 = pdVar15 + 8) {
          dVar22 = *pdVar15;
          dVar19 = pdVar15[3];
          dVar17 = pdVar15[2];
          pdVar7[1] = pdVar15[1];
          *pdVar7 = dVar22;
          pdVar7[3] = dVar19;
          pdVar7[2] = dVar17;
          dVar19 = pdVar15[5];
          dVar17 = pdVar15[4];
          pdVar7[6] = pdVar15[6];
          pdVar7[5] = dVar19;
          pdVar7[4] = dVar17;
          pdVar7 = pdVar7 + 8;
        }
        param_1[uVar13 * 3 + 4] = (ulong)pdVar7;
      }
      if (pdVar1 != (double *)0x0) {
        free(pdVar1);
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != param_2);
  }
  return;
}


// ==== 01725034  FUN_01725034  size=212

void FUN_01725034(undefined8 *param_1,long *param_2,int *param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = *param_2;
  if (param_2[1] - lVar2 != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      if ((*(int *)(lVar2 + lVar3) == *param_3) && (*(int *)(lVar2 + lVar3 + 4) == param_3[1])) {
        puVar1 = (undefined8 *)(param_2[(long)param_4 * 3 + 3] + lVar3 * 8);
        uVar7 = *puVar1;
        uVar6 = puVar1[3];
        uVar5 = puVar1[2];
        param_1[1] = puVar1[1];
        *param_1 = uVar7;
        param_1[3] = uVar6;
        param_1[2] = uVar5;
        uVar6 = puVar1[5];
        uVar5 = puVar1[4];
        param_1[6] = puVar1[6];
        param_1[5] = uVar6;
        param_1[4] = uVar5;
        return;
      }
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar4 < (ulong)(param_2[1] - lVar2 >> 3));
  }
  if ((PTR_PTR_019a8200[0x10] & 0xf) != 0) {
    FUN_00751564(PTR_PTR_019a8200,1,"Cannot find a matching transform for SubmapId: {}",0x31,
                 *(undefined8 *)param_3);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3ff0000000000000;
  param_1[4] = 0;
  return;
}


// ==== 01725148  FUN_01725148  size=260

void FUN_01725148(long *param_1,long param_2,float *param_3,undefined8 param_4,undefined8 param_5,
                 uint param_6,ulong *param_7)

{
  ushort local_88 [8];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  *param_1 = (long)(PTR_DAT_019a69d0 + 0x10);
  if (param_2 != 0 && param_2 + -1 != 0) {
    local_60 = (void *)param_7[2];
    uStack_68 = param_7[1];
    local_70 = *param_7;
    param_7[1] = 0;
    param_7[2] = 0;
    *param_7 = 0;
                    /* try { // try from 017251a0 to 017251af has its CatchHandler @ 017252b4 */
    FUN_01725554(param_1 + 1,param_2 + -1,param_3 + 1,1,param_6 & 1,&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    local_88[0] = 0;
                    /* try { // try from 017251c8 to 017251df has its CatchHandler @ 0172524c */
    FUN_01725554(param_1 + 0x12,param_4,param_5,1,0,local_88);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    *(float *)(param_1 + 0x23) = 1.0 / *param_3;
    return;
  }
  local_50 = "weightsA.size()";
  local_40 = "1";
  uStack_38 = 1;
  lStack_48 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_006f059c("weightsA.size() > 1",&local_50,&DAT_0040e0d9,0);
}


// ==== 017252d0  FUN_017252d0  size=144

void FUN_017252d0(long param_1,undefined8 param_2)

{
  undefined8 local_60;
  float local_58;
  undefined1 local_50 [8];
  float local_48;
  undefined1 local_40 [8];
  float local_38;
  
  FUN_01725994(local_40,param_1 + 0x90);
  FUN_01725994(local_50,param_1 + 8);
  local_58 = *(float *)(param_1 + 0x118);
  local_60 = CONCAT44((local_40._4_4_ - local_50._4_4_) * local_58,
                      (local_40._0_4_ - local_50._0_4_) * local_58);
  local_58 = local_58 * (local_38 - local_48);
  FUN_0172592c(param_1 + 8,&local_60);
  FUN_0172592c(param_1 + 0x90,param_2);
  return;
}


// ==== 01725360  FUN_01725360  size=104

void FUN_01725360(undefined8 *param_1,long param_2)

{
  float fVar1;
  undefined1 local_40 [8];
  float local_38;
  undefined1 local_30 [8];
  float local_28;
  
  FUN_01725994(local_30,param_2 + 0x90);
  FUN_01725994(local_40,param_2 + 8);
  fVar1 = *(float *)(param_2 + 0x118);
  *param_1 = CONCAT44((local_30._4_4_ - local_40._4_4_) * fVar1,
                      (local_30._0_4_ - local_40._0_4_) * fVar1);
  *(float *)(param_1 + 1) = fVar1 * (local_28 - local_38);
  return;
}


// ==== 017253c8  FUN_017253c8  size=168

void FUN_017253c8(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  
  pvVar2 = (void *)param_1[0x1b];
  *param_1 = (long)(PTR_DAT_019a69d0 + 0x10);
  puVar1 = PTR_DAT_01997d68;
  param_1[0x12] = (long)(PTR_DAT_01997d68 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[0x1c] = (long)pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0x17) & 1) != 0) {
    free((void *)param_1[0x19]);
  }
  pvVar2 = (void *)param_1[0x13];
  if (pvVar2 != (void *)0x0) {
    param_1[0x14] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[10];
  param_1[1] = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[0xb] = (long)pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    free((void *)param_1[8]);
  }
  pvVar2 = (void *)param_1[2];
  if (pvVar2 != (void *)0x0) {
    param_1[3] = (long)pvVar2;
    free(pvVar2);
    return;
  }
  return;
}


// ==== 01725470  FUN_01725470  size=164

void FUN_01725470(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  
  pvVar2 = (void *)param_1[0x1b];
  *param_1 = (long)(PTR_DAT_019a69d0 + 0x10);
  puVar1 = PTR_DAT_01997d68;
  param_1[0x12] = (long)(PTR_DAT_01997d68 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[0x1c] = (long)pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0x17) & 1) != 0) {
    free((void *)param_1[0x19]);
  }
  pvVar2 = (void *)param_1[0x13];
  if (pvVar2 != (void *)0x0) {
    param_1[0x14] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[10];
  param_1[1] = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[0xb] = (long)pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    free((void *)param_1[8]);
  }
  pvVar2 = (void *)param_1[2];
  if (pvVar2 != (void *)0x0) {
    param_1[3] = (long)pvVar2;
    free(pvVar2);
  }
  free(param_1);
  return;
}


// ==== 01725554  FUN_01725554  size=872

void FUN_01725554(long *param_1,long param_2,undefined4 *param_3,uint param_4,byte param_5,
                 long *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  plVar15 = param_1 + 1;
  *param_1 = (long)(PTR_DAT_01997d68 + 0x10);
  puVar16 = param_3 + param_2;
  if ((param_4 & 1) == 0) {
    lVar7 = (long)puVar16 - (long)param_3;
    *plVar15 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (lVar7 != 0) {
      if (lVar7 < 0) {
                    /* try { // try from 017258b4 to 017258bb has its CatchHandler @ 017258bc */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar15);
      }
                    /* try { // try from 017255f4 to 017255fb has its CatchHandler @ 017258bc */
      puVar3 = (undefined4 *)FUN_0068b3fc(lVar7);
      param_1[1] = (long)puVar3;
      param_1[2] = (long)puVar3;
      param_1[3] = (long)(puVar3 + (lVar7 >> 2));
      puVar6 = puVar3;
      if (param_2 != 0) {
        uVar9 = param_2 * 4 - 4;
        puVar5 = puVar3;
        if ((0x1b < uVar9) && ((param_3 + param_2 <= puVar3 || (puVar3 + param_2 <= param_3)))) {
          uVar9 = (uVar9 >> 2) + 1;
          uVar12 = uVar9 & 0x7ffffffffffffff8;
          puVar11 = (undefined8 *)(puVar3 + 4);
          puVar14 = (undefined8 *)(param_3 + 4);
          uVar8 = uVar12;
          do {
            puVar1 = puVar14 + -1;
            uVar17 = puVar14[-2];
            uVar19 = puVar14[1];
            uVar18 = *puVar14;
            uVar8 = uVar8 - 8;
            puVar14 = puVar14 + 4;
            puVar11[-1] = *puVar1;
            puVar11[-2] = uVar17;
            puVar11[1] = uVar19;
            *puVar11 = uVar18;
            puVar11 = puVar11 + 4;
          } while (uVar8 != 0);
          puVar6 = puVar3 + uVar12;
          puVar5 = puVar3 + uVar12;
          param_3 = param_3 + uVar12;
          if (uVar9 == uVar12) goto LAB_01725708;
        }
        do {
          puVar10 = param_3 + 1;
          *puVar5 = *param_3;
          puVar6 = puVar5 + 1;
          puVar5 = puVar5 + 1;
          param_3 = puVar10;
        } while (puVar16 != puVar10);
      }
      goto LAB_01725708;
    }
  }
  else {
    lVar7 = (long)puVar16 - (long)param_3;
    *plVar15 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (lVar7 != 0) {
      if (lVar7 < 0) {
                    /* try { // try from 017258ac to 017258b3 has its CatchHandler @ 017258c0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar15);
      }
                    /* try { // try from 017255ac to 017255b3 has its CatchHandler @ 017258c0 */
      puVar3 = (undefined4 *)FUN_0068b3fc(lVar7);
      param_1[1] = (long)puVar3;
      param_1[2] = (long)puVar3;
      param_1[3] = (long)(puVar3 + (lVar7 >> 2));
      puVar6 = puVar3;
      if (param_2 != 0) {
        uVar9 = param_2 * 4 - 4;
        puVar5 = puVar3;
        if ((0xb < uVar9) &&
           ((puVar16 <= puVar3 ||
            (puVar3 + param_2 <= param_3 + param_2 + (uVar9 >> 2 ^ 0xffffffffffffffff))))) {
          uVar9 = (uVar9 >> 2) + 1;
          uVar12 = uVar9 & 0x7ffffffffffffffc;
          puVar11 = (undefined8 *)(puVar3 + 2);
          puVar16 = puVar16 + -uVar12;
          puVar14 = (undefined8 *)(param_3 + param_2 + -2);
          uVar8 = uVar12;
          do {
            puVar1 = puVar14 + -1;
            uVar17 = *puVar14;
            uVar8 = uVar8 - 4;
            puVar14 = puVar14 + -2;
            uVar17 = NEON_rev64(uVar17,4);
            uVar18 = NEON_rev64(*puVar1,4);
            puVar11[-1] = uVar17;
            *puVar11 = uVar18;
            puVar11 = puVar11 + 2;
          } while (uVar8 != 0);
          puVar6 = puVar3 + uVar12;
          puVar5 = puVar3 + uVar12;
          if (uVar9 == uVar12) goto LAB_01725708;
        }
        do {
          puVar16 = puVar16 + -1;
          *puVar5 = *puVar16;
          puVar6 = puVar5 + 1;
          puVar5 = puVar5 + 1;
        } while (param_3 != puVar16);
      }
LAB_01725708:
      param_1[2] = (long)puVar6;
      *(byte *)(param_1 + 4) = param_5 & 1;
      goto joined_r0x01725668;
    }
  }
  puVar3 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)0x0;
  *(byte *)(param_1 + 4) = param_5 & 1;
joined_r0x01725668:
  if ((param_5 & 1) == 0) {
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    lVar4 = param_6[1];
    lVar7 = *param_6;
    param_1[7] = param_6[2];
    param_1[6] = lVar4;
    param_1[5] = lVar7;
    param_6[1] = 0;
    param_6[2] = 0;
    *param_6 = 0;
    puVar3 = (undefined4 *)param_1[1];
    puVar6 = (undefined4 *)param_1[2];
  }
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 8) = 1000;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  if ((long)puVar6 - (long)puVar3 == 0) {
    lVar4 = 0;
    lVar7 = 0;
  }
  else {
    uVar9 = (long)puVar6 - (long)puVar3 >> 2;
    if (0x1555555555555555 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 9);
    }
                    /* try { // try from 0172577c to 017258ab has its CatchHandler @ 017258d8 */
    lVar4 = FUN_0068b3fc(uVar9 * 0xc);
    lVar7 = lVar4 + uVar9 * 0xc;
    param_1[10] = lVar7;
    param_1[0xb] = lVar7;
    param_1[9] = lVar4;
  }
  lVar2 = 0;
  if (lVar7 - lVar4 != 0) {
    lVar2 = lVar4;
  }
  param_1[0xc] = lVar2;
  param_1[0xd] = 0;
  uVar9 = (lVar7 - lVar4 >> 2) * -0x5555555555555555;
  param_1[0xe] = uVar9;
  param_1[0xf] = 0;
  if (param_1[2] == param_1[1]) {
    return;
  }
  uVar12 = 0;
  uVar8 = 1;
  if (uVar9 != 0) goto LAB_017257ec;
  do {
    uVar12 = 0;
    if (uVar9 != 0) {
      uVar12 = (param_1[0xf] + 1U) / uVar9;
    }
    lVar7 = (param_1[0xf] + 1U) - uVar12 * uVar9;
    param_1[0xf] = lVar7;
    uVar12 = uVar9;
    while( true ) {
      uVar13 = (uVar12 + lVar7) - 1;
      uVar12 = 0;
      if (uVar9 != 0) {
        uVar12 = uVar13 / uVar9;
      }
      puVar11 = (undefined8 *)(param_1[0xc] + (uVar13 - uVar12 * uVar9) * 0xc);
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 1) = 0;
      if ((ulong)(param_1[2] - param_1[1] >> 2) <= uVar8) {
        return;
      }
      uVar12 = param_1[0xd];
      uVar9 = param_1[0xe];
      uVar8 = uVar8 + 1;
      if (uVar12 == uVar9) break;
LAB_017257ec:
      lVar7 = param_1[0xf];
      uVar12 = uVar12 + 1;
      param_1[0xd] = uVar12;
    }
  } while( true );
}


// ==== 0172592c  FUN_0172592c  size=104

void FUN_0172592c(long param_1,undefined4 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar4 = *(ulong *)(param_1 + 0x68);
  uVar1 = *(ulong *)(param_1 + 0x70);
  if (uVar4 == uVar1) {
    uVar5 = *(long *)(param_1 + 0x78) + 1;
    uVar2 = 0;
    if (uVar4 != 0) {
      uVar2 = uVar5 / uVar4;
    }
    lVar6 = uVar5 - uVar2 * uVar4;
    *(long *)(param_1 + 0x78) = lVar6;
  }
  else {
    lVar6 = *(long *)(param_1 + 0x78);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_1 + 0x68) = uVar4;
  }
  uVar5 = (uVar4 + lVar6) - 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = uVar5 / uVar1;
  }
  puVar3 = (undefined4 *)(*(long *)(param_1 + 0x60) + (uVar5 - uVar4 * uVar1) * 0xc);
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  return;
}


// ==== 01725994  FUN_01725994  size=316

void FUN_01725994(undefined8 *param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  pfVar4 = *(float **)(param_2 + 8);
  uVar3 = *(long *)(param_2 + 0x10) - (long)pfVar4;
  if (uVar3 != 0) {
    uVar2 = *(ulong *)(param_2 + 0x70);
    uVar5 = *(ulong *)(param_2 + 0x78);
    uVar8 = 0;
    if (uVar2 != 0) {
      uVar8 = uVar5 / uVar2;
    }
    puVar9 = (undefined8 *)(*(long *)(param_2 + 0x60) + (uVar5 - uVar8 * uVar2) * 0xc);
    fVar10 = *pfVar4;
    uVar12 = *puVar9;
    uVar8 = uVar3;
    if ((long)uVar3 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    uVar7 = (long)pfVar4 - *(long *)(param_2 + 0x10);
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    if ((long)uVar7 <= (long)uVar3) {
      uVar7 = uVar3;
    }
    uVar12 = CONCAT44((float)((ulong)uVar12 >> 0x20) * fVar10 + 0.0,(float)uVar12 * fVar10 + 0.0);
    uVar8 = uVar8 * (uVar7 >> 2);
    uVar3 = uVar8;
    if (uVar8 < 2) {
      uVar3 = 1;
    }
    fVar10 = fVar10 + *(float *)(puVar9 + 1) * 0.0;
    if (1 < uVar8) {
      lVar6 = uVar3 - 1;
      do {
        uVar5 = uVar5 + 1;
        pfVar4 = pfVar4 + 1;
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = uVar5 / uVar2;
        }
        puVar9 = (undefined8 *)(*(long *)(param_2 + 0x60) + (uVar5 - uVar3 * uVar2) * 0xc);
        fVar11 = *pfVar4;
        uVar13 = *puVar9;
        lVar6 = lVar6 + -1;
        uVar12 = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)uVar13 >> 0x20) * fVar11,
                          (float)uVar12 + (float)uVar13 * fVar11);
        fVar10 = fVar11 + *(float *)(puVar9 + 1) * fVar10;
      } while (lVar6 != 0);
    }
    *param_1 = uVar12;
    *(float *)(param_1 + 1) = fVar10;
  }
  if (((2 < (*(uint *)(PTR_PTR_019a8230 + 0x10) & 0xf)) && (*(char *)(param_2 + 0x20) != '\0')) &&
     (*(int *)(param_2 + 0x40) != 0)) {
    iVar1 = 0;
    if (*(int *)(param_2 + 0x44) + 1 != *(int *)(param_2 + 0x40)) {
      iVar1 = *(int *)(param_2 + 0x44) + 1;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    if (iVar1 == 0) {
      uVar3 = (ulong)(*(byte *)(param_2 + 0x28) >> 1);
      lVar6 = param_2 + 0x29;
      if ((*(byte *)(param_2 + 0x28) & 1) != 0) {
        uVar3 = *(ulong *)(param_2 + 0x30);
        lVar6 = *(long *)(param_2 + 0x38);
      }
      FUN_0069cf20(PTR_PTR_019a8230,3,"Finite impulse response filter \"{}\" active!",0x2b,lVar6,
                   uVar3);
      return;
    }
  }
  return;
}


// ==== 01725ad0  FUN_01725ad0  size=84

void FUN_01725ad0(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[9];
  *param_1 = (long)(PTR_DAT_01997d68 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[10] = (long)pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    free((void *)param_1[7]);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 01725b24  FUN_01725b24  size=84

void FUN_01725b24(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[9];
  *param_1 = (long)(PTR_DAT_01997d68 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[10] = (long)pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    free((void *)param_1[7]);
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)0x0) {
    param_1[2] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 01725d78  FUN_01725d78  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01725d78(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = _UNK_00410f48;
  uVar1 = _DAT_00410f40;
  param_1[7] = 0x100;
  param_1[8] = &DAT_004cb3e4;
  uVar4 = _UNK_00412d98;
  uVar3 = _DAT_00412d90;
  param_1[4] = &DAT_004cb7e4;
  param_1[5] = 0x10;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[6] = &DAT_004cf7e4;
  return;
}


// ==== 01725f7c  FUN_01725f7c  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01725f7c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = _UNK_00410f48;
  uVar1 = _DAT_00410f40;
  param_1[7] = 0x100;
  param_1[8] = &DAT_004cf8f8;
  uVar4 = _UNK_00412d98;
  uVar3 = _DAT_00412d90;
  param_1[4] = &DAT_004cfcf8;
  param_1[5] = 0x10;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[6] = &DAT_004d3cf8;
  return;
}


// ==== 0172617c  FUN_0172617c  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0172617c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = _UNK_00410f48;
  uVar1 = _DAT_00410f40;
  param_1[7] = 0x100;
  param_1[8] = &DAT_004d3e1c;
  uVar4 = _UNK_00412d98;
  uVar3 = _DAT_00412d90;
  param_1[4] = &DAT_004d421c;
  param_1[5] = 0x10;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[6] = &DAT_004d821c;
  return;
}


// ==== 01726a9c  FUN_01726a9c  size=8

undefined4 FUN_01726a9c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}


// ==== 01727900  FUN_01727900  size=32

void FUN_01727900(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0172791c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))();
  return;
}


// ==== 01727920  FUN_01727920  size=68

long FUN_01727920(long *param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  uVar2 = (ulong)(iVar1 << 1);
  lVar3 = (param_2 - uVar2) * (param_3 - uVar2);
  if ((param_3 < uVar2 || param_3 - uVar2 == 0) || param_2 <= uVar2) {
    lVar3 = 0;
  }
  return lVar3;
}


// ==== 01727964  FUN_01727964  size=344

void FUN_01727964(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10,
                 undefined8 param_11,long param_12)

{
  undefined8 *puVar1;
  long lVar2;
  ushort uVar3;
  undefined8 uVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  float fVar10;
  ulong local_70;
  long lStack_68;
  
  if (param_6 != 0) {
    lVar8 = 0;
    do {
      puVar5 = (uint *)(param_7 + lVar8 * 0x14);
      lVar6 = param_3 + (ulong)*puVar5 * 0x10;
      uVar3 = *(ushort *)(lVar6 + 4);
      lStack_68 = *(long *)(lVar6 + 8) + (long)(int)puVar5[1] +
                  (long)(int)puVar5[2] * (long)(short)uVar3;
      puVar1 = (undefined8 *)(param_10 + lVar8 * 0x20);
      local_70 = (ulong)(puVar5[4] << 0x10) | (ulong)(ushort)puVar5[3] | (ulong)uVar3 << 0x20 |
                 0x101000000000000;
      plVar9 = puVar1 + 1;
      uVar4 = (**(code **)(*param_1 + 0x28))
                        (param_1,&local_70,param_5 + (ulong)*puVar5 * 8,*puVar1,*plVar9,puVar1[2],
                         puVar1[3]);
      *(undefined8 *)(param_12 + lVar8 * 8) = uVar4;
      if (*(long *)(param_12 + lVar8 * 8) != 0) {
        lVar6 = 0;
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          fVar10 = (float)NEON_ucvtf(puVar5[1]);
          *(float *)(*plVar9 + lVar6) = *(float *)(*plVar9 + lVar6) + fVar10;
          lVar2 = *plVar9 + lVar6;
          fVar10 = (float)NEON_ucvtf(puVar5[2]);
          lVar6 = lVar6 + 8;
          *(float *)(lVar2 + 4) = *(float *)(lVar2 + 4) + fVar10;
        } while (uVar7 < *(ulong *)(param_12 + lVar8 * 8));
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != param_6);
  }
  return;
}


// ==== 01727abc  FUN_01727abc  size=116

undefined8
FUN_01727abc(long *param_1,short *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined8 local_1c;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_1c = CONCAT44((int)param_2[1],(int)*param_2);
  local_48 = param_4;
  uStack_40 = param_5;
  local_38 = param_6;
  local_30 = param_7;
  (**(code **)(*param_1 + 0x30))
            (param_1,1,param_2,1,param_3,1,&uStack_28,param_8,1,&local_48,1,&uStack_8);
  return uStack_8;
}


// ==== 01727b30  FUN_01727b30  size=144

void FUN_01727b30(ulong param_1,ulong *param_2,ulong param_3,char param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  if ((param_4 != '\0') && (param_1 != 0)) {
    uVar6 = param_1 * 8 - 8;
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = param_3 / param_1;
    }
    puVar7 = param_2;
    if (0x17 < uVar6) {
      uVar6 = (uVar6 >> 3) + 1;
      uVar9 = uVar6 & 0x3ffffffffffffffc;
      puVar7 = param_2 + 2;
      uVar10 = uVar9;
      do {
        uVar2 = puVar7[-2];
        uVar3 = puVar7[-1];
        uVar4 = *puVar7;
        uVar5 = puVar7[1];
        uVar10 = uVar10 - 4;
        puVar7[-1] = uVar3 ^ (uVar3 ^ uVar1) & -(ulong)(uVar1 < uVar3);
        puVar7[-2] = uVar2 ^ (uVar2 ^ uVar1) & -(ulong)(uVar1 < uVar2);
        puVar7[1] = uVar5 ^ (uVar5 ^ uVar1) & -(ulong)(uVar1 < uVar5);
        *puVar7 = uVar4 ^ (uVar4 ^ uVar1) & -(ulong)(uVar1 < uVar4);
        puVar7 = puVar7 + 4;
      } while (uVar10 != 0);
      puVar7 = param_2 + uVar9;
      if (uVar6 == uVar9) {
        return;
      }
    }
    do {
      uVar6 = uVar1;
      if (*puVar7 <= uVar1) {
        uVar6 = *puVar7;
      }
      puVar8 = puVar7 + 1;
      *puVar7 = uVar6;
      puVar7 = puVar8;
    } while (param_2 + param_1 != puVar8);
  }
  return;
}


// ==== 01727dd4  FUN_01727dd4  size=80

void FUN_01727dd4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  
  bVar4 = *(char *)(param_2 + 8) != '\0';
  puVar2 = &UNK_004dc880;
  puVar3 = &UNK_004da880;
  if (bVar4) {
    puVar2 = &DAT_004da480;
    puVar3 = &DAT_004d847e;
  }
  uVar1 = 2;
  if (bVar4) {
    uVar1 = 3;
  }
  *param_1 = 0x2000;
  param_1[1] = puVar3;
  param_1[2] = 0x100;
  param_1[3] = puVar2;
  param_1[4] = uVar1;
  return;
}


// ==== 0172805c  FUN_0172805c  size=40

void FUN_0172805c(undefined8 *param_1)

{
  *param_1 = 0x2000;
  param_1[1] = &DAT_004dcd89;
  param_1[2] = 0x100;
  param_1[3] = &DAT_004ded8c;
  param_1[4] = 0;
  return;
}


// ==== 01728248  FUN_01728248  size=40

void FUN_01728248(undefined8 *param_1)

{
  *param_1 = 0x2000;
  param_1[1] = &DAT_004df291;
  param_1[2] = 0x100;
  param_1[3] = &DAT_004e1294;
  param_1[4] = 0;
  return;
}


// ==== 01728444  FUN_01728444  size=80

void FUN_01728444(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  
  bVar4 = *(char *)(param_2 + 8) != '\0';
  puVar2 = &UNK_004e5bac;
  puVar3 = &UNK_004e3bac;
  if (bVar4) {
    puVar2 = &DAT_004e37ac;
    puVar3 = &DAT_004e17a9;
  }
  uVar1 = 1;
  if (bVar4) {
    uVar1 = 2;
  }
  *param_1 = 0x2000;
  param_1[1] = puVar3;
  param_1[2] = 0x100;
  param_1[3] = puVar2;
  param_1[4] = uVar1;
  return;
}


// ==== 0172a3fc  FUN_0172a3fc  size=164

void FUN_0172a3fc(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0x8ffffffff;
  param_1[3] = 0xbff0000000000000;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)param_1 = *(undefined4 *)(PTR_DAT_019a64e0 + 0x10);
  *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)(PTR_DAT_019a82e0 + 0x10);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(PTR_DAT_019a82e8 + 0x10);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(PTR_DAT_019a82f0 + 0x10);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(PTR_DAT_019a82f8 + 0x10);
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(PTR_DAT_019a8300 + 0x10);
  param_1[3] = *(undefined8 *)(PTR_DAT_01998c98 + 0x10);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_019a8308 + 0x10);
  return;
}


// ==== 0172a4a0  FUN_0172a4a0  size=16

bool FUN_0172a4a0(long param_1)

{
  return *(int *)(param_1 + 0x14) != 8;
}


// ==== 0172a898  FUN_0172a898  size=104

undefined * FUN_0172a898(void)

{
  int iVar1;
  
  if (((DAT_01a4ab68 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a4ab68), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_019a8340,&DAT_01a4ab70,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a4ab68);
    return &DAT_01a4ab70;
  }
  return &DAT_01a4ab70;
}


// ==== 0172a900  FUN_0172a900  size=1696

void FUN_0172a900(byte *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar2 = DAT_004184d0;
  *param_1 = 1;
  pbVar13 = param_1 + 0x10;
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = DAT_00418098;
  param_1[0x38] = 1;
  param_1[0x4a] = 1;
  param_1[0x4c] = 0xf4;
  param_1[0x4d] = 1;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0x14;
  param_1[0x5f] = 0x40;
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
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x60] = 0;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  pbVar12 = param_1 + 0x68;
  *pbVar12 = 6;
  param_1[0x69] = 0x70;
  lVar5 = DAT_01a4ac00;
  param_1[0x6a] = 0x62;
  param_1[0x6b] = 0x72;
  param_1[0x6c] = 0;
  param_1[0x80] = 5;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x90] = 0xb8;
  param_1[0x91] = 0xb;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  lVar4 = DAT_01a4ab80;
  param_1[0x95] = 0;
  param_1[2] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ab88;
  *param_1 = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4ab90;
  param_1[3] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ab98;
  param_1[4] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4aba0;
  param_1[5] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4aba8;
  param_1[6] = *(byte *)(lVar4 + 0x10) & 1;
  lVar6 = DAT_01a4abb8;
  lVar4 = DAT_01a4abb0;
  param_1[7] = *(byte *)(lVar5 + 0x10) & 1;
  param_1[8] = *(byte *)(lVar4 + 0x10) & 1;
  lVar7 = DAT_01a4abc8;
  lVar5 = DAT_01a4abc0;
  bVar10 = 0;
  if ((*(byte *)(lVar6 + 0x10) & 1) != 0) {
    bVar10 = *(byte *)(lVar4 + 0x10) & 1;
  }
  param_1[9] = bVar10;
  param_1[10] = *(byte *)(lVar5 + 0x10) & 1;
  puVar3 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_01997318), iVar8 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0172aa70 to 0172aa7b has its CatchHandler @ 0172afd8 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0172aa80 to 0172aa87 has its CatchHandler @ 0172afc0 */
  FUN_01911874(&local_48,lVar7 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar13 & 1) != 0) {
    free(*(void **)(param_1 + 0x20));
  }
  lVar4 = DAT_01a4abd0;
  *(undefined8 *)(param_1 + 0x18) = uStack_40;
  *(undefined8 *)pbVar13 = local_48;
  *(undefined8 *)(param_1 + 0x20) = local_38;
  lVar5 = DAT_01a4abd8;
  param_1[0x28] = *(byte *)(lVar4 + 0x10) & 1;
  lVar6 = DAT_01a4ace8;
  param_1[0x29] = *(byte *)(lVar5 + 0x10) & 1;
  lVar4 = DAT_01a4abe0;
  param_1[0x2a] = *(byte *)(lVar6 + 0x10) & 1;
  lVar5 = DAT_01a4abe8;
  param_1[0x2b] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4abf0;
  param_1[0x2c] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4abf8;
  param_1[0x2d] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4ac08;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar5 + 0x10);
  lVar5 = DAT_01a4ac10;
  if ((*(byte *)(lVar4 + 0x10) & 1) == 0) {
    bVar10 = 0;
  }
  else {
    bVar10 = *(byte *)(DAT_01a4aba8 + 0x10) & 1;
  }
  param_1[0x2e] = bVar10;
  lVar4 = DAT_01a4ac18;
  param_1[1] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ac20;
  param_1[0x38] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4ac28;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(lVar5 + 0x10);
  lVar5 = DAT_01a4ac38;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(lVar4 + 0x10);
  lVar4 = DAT_01a4ac30;
  param_1[0x44] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ac40;
  param_1[0x45] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4ac48;
  param_1[0x46] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ac50;
  param_1[0x47] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4ac58;
  param_1[0x48] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ac60;
  param_1[0x49] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4ac68;
  param_1[0x4a] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ac70;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(lVar4 + 0x10);
  lVar4 = DAT_01a4ac78;
  param_1[0x50] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4ac80;
  param_1[0x51] = *(byte *)(lVar4 + 0x10) & 1;
  lVar6 = DAT_01a4ac90;
  lVar4 = DAT_01a4ac88;
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar5 + 0x10);
  param_1[0x60] = *(byte *)(lVar4 + 0x10) & 1;
  if (((*puVar3 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_01997318), iVar8 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0172ac50 to 0172ac5b has its CatchHandler @ 0172afbc */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0172ac60 to 0172ac67 has its CatchHandler @ 0172afb8 */
  FUN_01911874(&local_48,lVar6 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar12 & 1) != 0) {
    free(*(void **)(param_1 + 0x78));
  }
  *(undefined8 *)(param_1 + 0x78) = local_38;
  *(undefined8 *)(param_1 + 0x70) = uStack_40;
  *(undefined8 *)pbVar12 = local_48;
  uVar1 = (ulong)(param_1[0x68] >> 1);
  if ((param_1[0x68] & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x70);
  }
                    /* try { // try from 0172acb0 to 0172accb has its CatchHandler @ 0172afb4 */
  if ((uVar1 == 4) &&
     (iVar8 = FUN_01912414(pbVar12,0,0xffffffffffffffff,&DAT_00395d65,4), iVar8 == 0)) {
    if ((*(byte *)(DAT_01a4abb0 + 0x10) & 1) == 0) {
                    /* try { // try from 0172aef0 to 0172af0b has its CatchHandler @ 0172afe0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"vegaMapperConfig.useWifiFingerprint",&DAT_0040e0d9,0);
    }
    if ((*(byte *)(DAT_01a4abb8 + 0x10) & 1) == 0) {
                    /* try { // try from 0172af0c to 0172af27 has its CatchHandler @ 0172afdc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"vegaMapperConfig.enableWifiExport",&DAT_0040e0d9,0);
    }
  }
  bVar10 = param_1[0x68];
  uVar9 = *(ulong *)(param_1 + 0x70);
  uVar11 = (ulong)(bVar10 >> 1);
  uVar1 = uVar11;
  if ((bVar10 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 5) {
                    /* try { // try from 0172ad0c to 0172ad27 has its CatchHandler @ 0172afb0 */
    iVar8 = FUN_01912414(pbVar12,0,0xffffffffffffffff,"naive",5);
    if (iVar8 == 0) goto LAB_0172ae2c;
    bVar10 = param_1[0x68];
    uVar9 = *(ulong *)(param_1 + 0x70);
    uVar11 = (ulong)(bVar10 >> 1);
  }
  uVar1 = uVar11;
  if ((bVar10 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 4) {
                    /* try { // try from 0172ad4c to 0172ad67 has its CatchHandler @ 0172afa8 */
    iVar8 = FUN_01912414(pbVar12,0,0xffffffffffffffff,&DAT_00395d65,4);
    if (iVar8 == 0) goto LAB_0172ae2c;
    bVar10 = param_1[0x68];
    uVar9 = *(ulong *)(param_1 + 0x70);
    uVar11 = (ulong)(bVar10 >> 1);
  }
  uVar1 = uVar11;
  if ((bVar10 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 3) {
                    /* try { // try from 0172ad8c to 0172ada7 has its CatchHandler @ 0172afa4 */
    iVar8 = FUN_01912414(pbVar12,0,0xffffffffffffffff,"pbr",3);
    if (iVar8 == 0) goto LAB_0172ae2c;
    bVar10 = param_1[0x68];
    uVar9 = *(ulong *)(param_1 + 0x70);
    uVar11 = (ulong)(bVar10 >> 1);
  }
  uVar1 = uVar11;
  if ((bVar10 & 1) != 0) {
    uVar1 = uVar9;
  }
  if (uVar1 == 5) {
                    /* try { // try from 0172adcc to 0172ade7 has its CatchHandler @ 0172afa0 */
    iVar8 = FUN_01912414(pbVar12,0,0xffffffffffffffff,"fused",5);
    if (iVar8 == 0) goto LAB_0172ae2c;
    bVar10 = param_1[0x68];
    uVar9 = *(ulong *)(param_1 + 0x70);
    uVar11 = (ulong)(bVar10 >> 1);
  }
  if ((bVar10 & 1) != 0) {
    uVar11 = uVar9;
  }
                    /* try { // try from 0172ae0c to 0172ae27 has its CatchHandler @ 0172afac */
  if ((uVar11 != 6) || (iVar8 = FUN_01912414(pbVar12,0,0xffffffffffffffff,"oracle",6), iVar8 != 0))
  {
                    /* try { // try from 0172aed4 to 0172aeef has its CatchHandler @ 0172afe4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,
                 "settings.submapListProviderType == VegaMapperSettings::kNaiveSubmapListProvider || settings.submapListProviderType == VegaMapperSettings::kWifiSubmapListProvider || settings.submapListProviderType == VegaMapperSettings::kPbrSubmapListProvider || settings.submapListProviderType == VegaMapperSettings::kFusedSubmapListProvider || settings.submapListProviderType == VegaMapperSettings::kOracleSubmapListProvider"
                 ,"Invalid value for slam.mapper.submap_list_provider_type",0x37);
  }
LAB_0172ae2c:
  lVar4 = DAT_01a4aca0;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(DAT_01a4ac98 + 0x10);
  lVar5 = DAT_01a4aca8;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(lVar4 + 0x10);
  lVar4 = DAT_01a4acb0;
  param_1[0x88] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4acb8;
  param_1[0x89] = *(byte *)(lVar4 + 0x10) & 1;
  lVar4 = DAT_01a4acc0;
  param_1[0x8a] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4acd8;
  param_1[0x8b] = *(byte *)(lVar4 + 0x10) & 1;
  lVar6 = DAT_01a4ace0;
  param_1[0x94] = *(byte *)(lVar5 + 0x10) & 1;
  lVar5 = DAT_01a4acd0;
  lVar4 = DAT_01a4acc8;
  param_1[0x95] = *(byte *)(lVar6 + 0x10) & 1;
  param_1[0x8c] = *(byte *)(lVar4 + 0x10) & 1;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar5 + 0x10);
  return;
}


// ==== 0172c844  FUN_0172c844  size=1140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0172c844(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  param_1[1] = DAT_00418d90;
  uVar1 = _DAT_00415090;
  param_1[3] = _UNK_00415098;
  param_1[2] = uVar1;
  uVar2 = DAT_00418148;
  uVar1 = s_telemetry_0036fa59._0_8_;
  *param_1 = 0x4018000000000000;
  param_1[5] = 0xbff0000000000000;
  *(undefined4 *)(param_1 + 6) = 0xb;
  param_1[4] = uVar2;
  pbVar11 = (byte *)(param_1 + 8);
  *pbVar11 = 0x12;
  *(undefined1 *)((long)param_1 + 0x49) = 0x79;
  uVar3 = _UNK_00412da8;
  uVar2 = _DAT_00412da0;
  *(undefined8 *)((long)param_1 + 0x41) = uVar1;
  param_1[0xc] = 0x3fd0000000000000;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  pbVar10 = (byte *)(param_1 + 0xd);
  *pbVar10 = 6;
  *(undefined4 *)((long)param_1 + 0x69) = 0x62726f;
  *(undefined4 *)(param_1 + 0x10) = 0;
  pbVar9 = (byte *)(param_1 + 0x11);
  pbVar9[0] = 0;
  pbVar9[1] = 0;
  *(undefined2 *)((long)param_1 + 0xa4) = 0x100;
  puVar5 = PTR_DAT_0199be38;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x15) = 2;
  *(undefined1 *)((long)param_1 + 0xac) = 1;
  param_1[0x17] = uVar3;
  param_1[0x16] = uVar2;
  puVar4 = PTR_DAT_0199be30;
  *param_1 = *(undefined8 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a8508;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_019a8510;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a8518;
  param_1[2] = *(undefined8 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_019a8520;
  param_1[3] = *(undefined8 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a8528;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_01997670;
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_0199c210;
  param_1[5] = *(undefined8 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_0199c138;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a8530;
  *(byte *)((long)param_1 + 0x34) = puVar4[0x10] & 1;
  puVar4 = PTR_DAT_01997720;
  *(byte *)((long)param_1 + 0x35) = puVar5[0x10] & 1;
  puVar5 = PTR_DAT_0199a478;
  *(byte *)((long)param_1 + 0x36) = puVar4[0x10] & 1;
  puVar4 = PTR_DAT_019a8538;
  *(byte *)((long)param_1 + 0x37) = puVar5[0x10] & 1;
  lVar7 = DAT_01a4b380;
  param_1[7] = *(undefined8 *)(puVar4 + 0x10);
  puVar4 = PTR_DAT_01997318;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_01997318), iVar8 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0172ca28 to 0172ca33 has its CatchHandler @ 0172cce0 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0172ca38 to 0172ca3f has its CatchHandler @ 0172ccc8 */
  FUN_01911874(&local_58,lVar7 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar11 & 1) != 0) {
    free((void *)param_1[10]);
  }
  puVar5 = PTR_DAT_0199be78;
  param_1[10] = local_48;
  param_1[9] = uStack_50;
  *(undefined8 *)pbVar11 = local_58;
  puVar6 = PTR_DAT_019a61a0;
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(puVar5 + 0x10);
  lVar7 = DAT_01a4b388;
  param_1[0xc] = *(undefined8 *)(puVar6 + 0x10);
  if (((*puVar4 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_01997318), iVar8 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0172ca9c to 0172caa7 has its CatchHandler @ 0172ccc4 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0172caac to 0172cab3 has its CatchHandler @ 0172ccc0 */
  FUN_01911874(&local_58,lVar7 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar10 & 1) != 0) {
    free((void *)param_1[0xf]);
  }
  param_1[0xf] = local_48;
  puVar5 = PTR_DAT_019976c0;
  param_1[0xe] = uStack_50;
  *(undefined8 *)pbVar10 = local_58;
  puVar6 = PTR_DAT_019a8540;
  *(byte *)((long)param_1 + 0xa1) = puVar5[0x10] & 1;
  puVar5 = PTR_DAT_019a8548;
  *(byte *)((long)param_1 + 0xa3) = puVar6[0x10] & 1;
  lVar7 = DAT_01a4b390;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(puVar5 + 0x10);
  if (((*puVar4 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_01997318), iVar8 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0172cb28 to 0172cb33 has its CatchHandler @ 0172ccbc */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0172cb38 to 0172cb3f has its CatchHandler @ 0172ccb8 */
  FUN_01911874(&local_58,lVar7 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar9 & 1) != 0) {
    free((void *)param_1[0x13]);
  }
  param_1[0x13] = local_48;
  puVar4 = PTR_DAT_019976b0;
  param_1[0x12] = uStack_50;
  *(undefined8 *)pbVar9 = local_58;
  puVar5 = PTR_DAT_01997810;
  *(byte *)(param_1 + 0x14) = puVar4[0x10] & 1;
  puVar4 = PTR_DAT_019a7858;
  *(byte *)((long)param_1 + 0xa4) = puVar5[0x10] & 1;
  puVar5 = PTR_DAT_019a8550;
  *(byte *)((long)param_1 + 0xa5) = puVar4[0x10] & 1;
  puVar4 = PTR_DAT_01998170;
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(puVar5 + 0x10);
  puVar5 = PTR_DAT_019a8558;
  *(byte *)((long)param_1 + 0xac) = puVar4[0x10] & 1;
  param_1[0x16] = *(undefined8 *)(puVar5 + 0x10);
  param_1[0x17] = *(undefined8 *)(PTR_DAT_019a8560 + 0x10);
  return;
}


// ==== 0172dbc0  FUN_0172dbc0  size=376

void FUN_0172dbc0(byte *param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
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
  param_1[0x18] = 0xff;
  param_1[0x19] = 0xff;
  param_1[0x1a] = 0xff;
  param_1[0x1b] = 0xff;
  param_1[0x1c] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0xf8;
  param_1[0x27] = 0x7f;
  param_1[0x2c] = 1;
  lVar2 = DAT_01a4b428;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997318), iVar3 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0172dc10 to 0172dc1b has its CatchHandler @ 0172dd50 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0172dc20 to 0172dc27 has its CatchHandler @ 0172dd38 */
  FUN_01911874(&local_38,lVar2 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x10) = local_28;
  puVar1 = PTR_DAT_01998250;
  *(undefined8 *)(param_1 + 8) = uStack_30;
  *(undefined8 *)param_1 = local_38;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(puVar1 + 0x10);
  param_1[0x1c] = PTR_DAT_0199d2b8[0x10] & 1;
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(PTR_DAT_019a85d8 + 0x10);
  param_1[0x28] = PTR_DAT_019976f0[0x10] & 1;
  param_1[0x29] = PTR_DAT_019a85e0[0x10] & 1;
  param_1[0x2a] = PTR_DAT_019a8400[0x10] & 1;
  param_1[0x2b] = PTR_DAT_019a85e8[0x10] & 1;
  param_1[0x2c] = PTR_DAT_019a85f0[0x10] & 1;
  return;
}


// ==== 0172e1d0  FUN_0172e1d0  size=524

void FUN_0172e1d0(undefined8 *param_1,float *param_2)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  float local_84;
  float fStack_80;
  float local_7c;
  float fStack_78;
  float local_74;
  float fStack_70;
  undefined1 auStack_68 [8];
  float afStack_60 [2];
  float *local_58;
  float *pfStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar3 = param_2[2];
  fVar4 = 1.0 - fVar3 * fVar3;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  fVar4 = SQRT(fVar4);
  if (1.1920929e-07 <= fVar4) {
    local_58 = &local_90;
    local_90 = -(param_2[1] / fVar4);
    fStack_70 = -fVar4;
    if (local_90 <= fVar4) {
      local_90 = param_2[1] / fVar4;
      fStack_70 = fVar4;
    }
    fStack_8c = -*param_2 / fStack_70;
    fStack_80 = local_90 * fStack_70;
    fStack_78 = fVar3 * fStack_8c;
    local_74 = fVar3 * -local_90;
    local_84 = fStack_70 * -fStack_8c;
    local_88 = 0;
    local_7c = fVar3;
    pfStack_50 = local_58;
    fVar4 = (float)FUN_0172ef08(afStack_60,auStack_68);
    if (1e-05 <= SQRT(fVar4)) {
      FUN_0172e3dc(afStack_60,&local_90);
      pfVar2 = afStack_60;
    }
    else {
      pfVar2 = &local_90;
    }
    FUN_0088bdfc(param_1,pfVar2);
  }
  else {
    if ((PTR_PTR_0199db08[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199db08,*(undefined8 *)(PTR_PTR_0199db08 + 8),
                         "Gimbal lock! Gravity in the map is exactly aligned with the z-axis, this preculdes a yaw free alignment of gravity."
                         ,0x73);
      fVar3 = param_2[2];
    }
    fVar3 = (float)((double)fVar3 * DAT_00417e90 * 0.5);
    fVar4 = fVar3 + fVar3 * 0.0;
    if (9.9999994e-11 <= fVar4) {
      sincosf(SQRT(fVar4) * 0.5,&fStack_94,&local_98);
      fStack_94 = fStack_94 / SQRT(fVar4);
    }
    else {
      fStack_94 = fVar4 * fVar4 + (fVar4 + -0.010416667) * 0.00026041668;
      local_98 = fVar4 * fVar4 + (fVar4 + -0.125) * 0.0026041667;
    }
    param_1[1] = CONCAT44(local_98,fStack_94 * 0.0);
    *param_1 = CONCAT44(fStack_94 * 0.0,fStack_94 * fVar3);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0172e3dc  FUN_0172e3dc  size=328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0172e3dc(undefined8 param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  float local_120;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  undefined4 local_c4;
  undefined3 uStack_c0;
  undefined4 local_bc;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  float *local_48;
  undefined1 *puStack_40;
  float *local_38;
  undefined1 auStack_28 [8];
  
  uStack_138 = param_2[1];
  local_140 = *param_2;
  uStack_128 = param_2[3];
  uStack_130 = param_2[2];
  local_120 = *(float *)(param_2 + 4);
  local_bc = 0;
  local_c4 = 0;
  uStack_c0 = 0;
  local_b0 = 0xffffffffffffffff;
  uStack_a8 = 0xffffffffffffffff;
  local_a0 = 0;
  FUN_007914fc(&local_118,&local_140,0x14);
  fVar3 = fStack_f4 + fStack_114 * (local_e8 + local_108 * fStack_dc * fStack_fc);
  fVar4 = fStack_114 + local_f0 * (local_108 + fStack_e4 * fStack_fc * local_d8);
  uStack_138 = _UNK_004137b8;
  local_140 = _DAT_004137b0;
  uStack_128 = _UNK_004137b8;
  uStack_130 = _DAT_004137b0;
  fVar2 = fStack_f4 + local_110 * (local_e8 + fStack_104 * fStack_dc * local_f8);
  fVar1 = local_110 + local_f0 * (fStack_104 + fStack_e4 * local_f8 * local_d8);
  fStack_114 = fStack_114 + fStack_ec * (local_108 + local_e0 * fStack_fc * fStack_d4);
  local_110 = local_110 + fStack_ec * (fStack_104 + local_e0 * local_f8 * fStack_d4);
  local_38 = &fStack_f4;
  local_120 = (fVar3 * fVar1 - fVar2 * fVar4) +
              (local_118 + fStack_ec * (fStack_10c + local_e0 * local_100 * fStack_d4)) *
              ((local_118 + fStack_f4 * (fStack_10c + local_e8 * local_100 * fStack_dc)) *
               (fVar4 * local_110 - fVar1 * fStack_114) -
              (local_118 + local_f0 * (fStack_10c + fStack_e4 * local_100 * local_d8)) *
              (fVar3 * local_110 - fVar2 * fStack_114));
  local_48 = &local_118;
  puStack_40 = (undefined1 *)&local_140;
  FUN_0172f0ac(param_1,&local_48,auStack_28);
  return;
}


// ==== 0172e524  FUN_0172e524  size=64

undefined1  [16] FUN_0172e524(double *param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  
  dVar3 = *param_1;
  dVar1 = param_1[1];
  dVar1 = atan2(dVar3 * (param_1[2] + param_1[2]) - (dVar1 + dVar1) * param_1[3],
                1.0 - (dVar1 * (dVar1 + dVar1) + (dVar3 + dVar3) * dVar3));
  auVar2._0_8_ = -dVar1;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 0172e564  FUN_0172e564  size=2188

void FUN_0172e564(undefined8 *param_1,double param_2,undefined1 (*param_3) [12],float *param_4,
                 double *param_5,float *param_6,float *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined *puVar23;
  undefined1 uVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  undefined1 auVar32 [16];
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar38;
  undefined1 auVar37 [16];
  float fVar39;
  undefined1 auVar40 [16];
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
  float fVar52;
  float fVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  float fVar56;
  float fVar57;
  float local_d0;
  float fStack_cc;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float fStack_a8;
  float fStack_a4;
  float local_98 [3];
  undefined8 local_8c;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  
  uVar55 = *(undefined8 *)(*param_3 + 8);
  uVar54 = *(undefined8 *)*param_3;
  auVar22 = *param_3;
  auVar21 = *param_3;
  auVar20 = *param_3;
  auVar19 = *param_3;
  fVar56 = *(float *)(param_3[1] + 4);
  fVar57 = *(float *)(param_3[1] + 8);
  fVar45 = *(float *)param_3[2];
  local_d0 = (float)uVar54;
  fStack_cc = (float)((ulong)uVar54 >> 0x20);
  fVar31 = (float)uVar55;
  fVar27 = (float)((ulong)uVar55 >> 0x20);
  if (((param_6 == (float *)0x0) || (param_7 == (float *)0x0)) || (DAT_00417fa0 <= param_2)) {
    local_d0 = -local_d0;
    fStack_cc = -fStack_cc;
    fVar31 = -fVar31;
    auVar37._0_4_ = local_d0 * local_d0;
    auVar37._4_4_ = fStack_cc * fStack_cc;
    auVar37._8_4_ = fVar31 * fVar31;
    auVar37._12_4_ = fVar27 * fVar27;
    auVar40 = NEON_ext(auVar37,auVar37,8,1);
    fVar42 = SQRT(auVar37._0_4_ + auVar37._4_4_ + auVar40._0_4_ + auVar40._4_4_);
    fVar34 = local_d0 / fVar42;
    fVar41 = fStack_cc / fVar42;
    fVar44 = fVar31 / fVar42;
    fVar42 = fVar27 / fVar42;
  }
  else {
    fVar34 = -local_d0;
    fVar41 = -fStack_cc;
    fVar44 = -fVar31;
    fVar42 = fVar34 * fVar34;
    fVar43 = fVar41 * fVar41;
    auVar40._4_4_ = fVar43;
    auVar40._0_4_ = fVar42;
    auVar40._8_4_ = fVar44 * fVar44;
    auVar40._12_4_ = fVar27 * fVar27;
    auVar10._4_4_ = fVar43;
    auVar10._0_4_ = fVar42;
    auVar10._8_4_ = fVar44 * fVar44;
    auVar10._12_4_ = fVar27 * fVar27;
    auVar37 = NEON_ext(auVar40,auVar10,8,1);
    dVar25 = *(double *)(PTR_DAT_019a8620 + 0x10);
    fVar50 = param_4[2];
    fVar48 = param_4[3];
    dVar9 = (double)SQRT(*param_7 + *param_7 * (param_7[1] + param_7[1] * param_7[2] * param_7[2]))
            - *(double *)(PTR_DAT_019a8618 + 0x10);
    fVar42 = SQRT(fVar42 + fVar43 + auVar37._0_4_ + auVar37._4_4_);
    if (dVar9 <= 0.0) {
      dVar9 = 0.0;
    }
    fVar34 = fVar34 / fVar42;
    fVar41 = fVar41 / fVar42;
    fVar44 = fVar44 / fVar42;
    fVar42 = fVar27 / fVar42;
    fVar38 = (float)((ulong)*(undefined8 *)param_4 >> 0x20);
    auVar15._4_4_ = fVar41;
    auVar15._0_4_ = fVar34;
    auVar15._8_4_ = fVar44;
    auVar15._12_4_ = fVar42;
    auVar16._4_4_ = fVar41;
    auVar16._0_4_ = fVar34;
    auVar16._8_4_ = fVar44;
    auVar16._12_4_ = fVar42;
    auVar37 = NEON_ext(auVar15,auVar16,8,1);
    fVar36 = (float)*(undefined8 *)param_4;
    dVar35 = (double)CONCAT44(fVar41 * fVar48 + fVar38 * fVar42 + fVar50 * fVar34,
                              fVar34 * fVar48 + fVar36 * fVar42 + fVar38 * auVar37._0_4_) -
             (double)CONCAT44(fVar36 * fVar44,fVar50 * fVar41);
    fVar29 = (fVar36 * fVar41 + fVar48 * fVar44 + fVar50 * fVar42) - fVar38 * fVar34;
    fVar43 = ((fVar48 * fVar42 - fVar36 * fVar34) - fVar38 * fVar41) - fVar50 * fVar44;
    fVar30 = SUB84(dVar35,0);
    fVar26 = fVar30 * fVar30;
    fVar33 = (float)((ulong)dVar35 >> 0x20);
    fVar28 = fVar33 * fVar33;
    auVar1._4_4_ = fVar28;
    auVar1._0_4_ = fVar26;
    auVar1._8_4_ = fVar29 * fVar29;
    auVar1._12_4_ = fVar43 * fVar43;
    auVar2._4_4_ = fVar28;
    auVar2._0_4_ = fVar26;
    auVar2._8_4_ = fVar29 * fVar29;
    auVar2._12_4_ = fVar43 * fVar43;
    auVar37 = NEON_ext(auVar1,auVar2,8,1);
    fVar26 = SQRT(fVar26 + fVar28 + auVar37._0_4_ + auVar37._4_4_);
    fVar30 = fVar30 / fVar26;
    fVar33 = fVar33 / fVar26;
    fVar43 = atan2f((fVar29 / fVar26 + fVar29 / fVar26) * fVar30 -
                    (fVar33 + fVar33) * (fVar43 / fVar26),
                    1.0 - ((fVar33 + fVar33) * fVar33 + (fVar30 + fVar30) * fVar30));
    fVar26 = ABS(fVar43);
    if (fVar26 <= 1.1920929e-07) {
      fVar26 = 1.1920929e-07;
    }
    fVar26 = (float)NEON_fminnm((float)(dVar9 * param_2 * dVar25) / fVar26,0x3f800000);
    if ((ABS(fVar26) != INFINITY) && (!NAN(ABS(fVar26)))) {
      sincosf(fVar26 * -fVar43,&fStack_b4,&local_b8);
      local_80 = fStack_b4;
      local_98[2] = -fStack_b4;
      local_98[1] = 0.0;
      local_7c = 0;
      local_84 = 0;
      local_98[0] = local_b8;
      local_8c = DAT_00418ae8;
      local_78 = local_b8;
      FUN_0088bdfc(&local_b0,local_98);
      fVar34 = (float)local_b0;
      fVar42 = (float)((ulong)local_b0 >> 0x20);
      fVar36 = (float)*(undefined8 *)param_4;
      fVar38 = (float)((ulong)*(undefined8 *)param_4 >> 0x20);
      auVar11._12_4_ = fVar27;
      auVar11._0_12_ = auVar19;
      auVar12._12_4_ = fVar27;
      auVar12._0_12_ = auVar20;
      auVar37 = NEON_ext(auVar11,auVar12,8,1);
      auVar13._12_4_ = fVar27;
      auVar13._0_12_ = auVar21;
      auVar14._12_4_ = fVar27;
      auVar14._0_12_ = auVar22;
      auVar40 = NEON_ext(auVar13,auVar14,4,1);
      fVar41 = ((fVar27 * fStack_a4 - local_d0 * fVar34) - fStack_cc * fVar42) - fStack_a8 * fVar31;
      dVar9 = (double)CONCAT44(fVar42 * fVar27 + fStack_cc * fStack_a4 + local_d0 * fStack_a8,
                               fVar34 * fVar27 + local_d0 * fStack_a4 + auVar37._0_4_ * fVar42) -
              (double)CONCAT44(auVar40._4_4_ * fVar34,auVar40._0_4_ * fStack_a8);
      fVar44 = SUB84(dVar9,0);
      fVar50 = (float)((ulong)dVar9 >> 0x20);
      fVar31 = (fVar31 + fStack_a4 * fVar27 * fStack_a8 + fStack_cc * fVar34) - local_d0 * fVar42;
      fVar27 = fVar44 * fVar44;
      fVar34 = fVar50 * fVar50;
      auVar3._4_4_ = fVar34;
      auVar3._0_4_ = fVar27;
      auVar3._8_4_ = fVar31 * fVar31;
      auVar3._12_4_ = fVar41 * fVar41;
      auVar4._4_4_ = fVar34;
      auVar4._0_4_ = fVar27;
      auVar4._8_4_ = fVar31 * fVar31;
      auVar4._12_4_ = fVar41 * fVar41;
      auVar37 = NEON_ext(auVar3,auVar4,8,1);
      fVar27 = SQRT(fVar27 + fVar34 + auVar37._0_4_ + auVar37._4_4_);
      local_d0 = fVar44 / fVar27;
      fStack_cc = fVar50 / fVar27;
      fVar31 = fVar31 / fVar27;
      fVar27 = fVar41 / fVar27;
      fVar34 = -local_d0;
      fVar41 = -fStack_cc;
      fVar44 = -fVar31;
      auVar32._0_4_ = fVar34 * fVar34;
      auVar32._4_4_ = fVar41 * fVar41;
      auVar32._8_4_ = fVar44 * fVar44;
      auVar32._12_4_ = fVar27 * fVar27;
      auVar37 = NEON_ext(auVar32,auVar32,8,1);
      fVar50 = param_4[2];
      fVar48 = param_4[3];
      fVar42 = SQRT(auVar32._0_4_ + auVar32._4_4_ + auVar37._0_4_ + auVar37._4_4_);
      fVar34 = fVar34 / fVar42;
      fVar41 = fVar41 / fVar42;
      fVar44 = fVar44 / fVar42;
      fVar42 = fVar27 / fVar42;
      local_c0 = fVar31;
      fStack_bc = fVar27;
    }
    fVar36 = -fVar36;
    fVar38 = -fVar38;
    fVar50 = -fVar50;
    fVar26 = fVar45 * fVar34 - fVar56 * fVar44;
    fVar43 = fVar57 * fVar44 - fVar45 * fVar41;
    fVar29 = fVar56 * fVar41 - fVar57 * fVar34;
    fVar26 = fVar26 + fVar26;
    fVar33 = fVar36 * fVar36;
    fVar53 = fVar38 * fVar38;
    fVar43 = fVar43 + fVar43;
    fVar29 = fVar29 + fVar29;
    auVar17._4_4_ = fVar53;
    auVar17._0_4_ = fVar33;
    auVar17._8_4_ = fVar50 * fVar50;
    auVar17._12_4_ = fVar48 * fVar48;
    auVar18._4_4_ = fVar53;
    auVar18._0_4_ = fVar33;
    auVar18._8_4_ = fVar50 * fVar50;
    auVar18._12_4_ = fVar48 * fVar48;
    auVar37 = NEON_ext(auVar17,auVar18,8,1);
    fVar28 = *param_4;
    fVar46 = param_4[1];
    fVar51 = (fVar42 * fVar43 - fVar56) + (fVar41 * fVar29 - fVar44 * fVar26);
    fVar49 = param_4[2];
    fVar47 = param_4[3];
    fVar30 = (fVar44 * fVar43 - fVar34 * fVar29) + (fVar42 * fVar26 - fVar57);
    dVar9 = (double)SQRT(*param_6 + *param_6 * (param_6[1] + param_6[1] * param_6[2] * param_6[2]))
            - *(double *)(PTR_DAT_019a8628 + 0x10);
    fVar29 = (fVar34 * fVar26 - fVar41 * fVar43) + (fVar42 * fVar29 - fVar45);
    fVar43 = SQRT(fVar33 + fVar53 + auVar37._0_4_ + auVar37._4_4_);
    fVar53 = fVar28 * fVar30 - fVar46 * fVar51;
    fVar26 = fVar46 * fVar29 - fVar49 * fVar30;
    fVar53 = fVar53 + fVar53;
    fVar33 = fVar49 * fVar51 - fVar28 * fVar29;
    fVar26 = fVar26 + fVar26;
    fVar36 = fVar36 / fVar43;
    fVar38 = fVar38 / fVar43;
    fVar50 = fVar50 / fVar43;
    fVar48 = fVar48 / fVar43;
    fVar33 = fVar33 + fVar33;
    uVar54 = CONCAT44(fStack_cc,local_d0);
    if (dVar9 <= 0.0) {
      dVar9 = 0.0;
    }
    fVar39 = param_4[4] + fVar47 + fVar26 * fVar51 + (fVar46 * fVar53 - fVar49 * fVar33);
    fVar43 = (fVar27 * fVar36 + local_d0 * fVar48 + fStack_cc * fVar50) - fVar31 * fVar38;
    fVar51 = (fVar27 * fVar38 + fStack_cc * fVar48 + fVar31 * fVar36) - local_d0 * fVar50;
    fVar52 = (fVar27 * fVar50 + fVar31 * fVar48 + local_d0 * fVar38) - fStack_cc * fVar36;
    fVar50 = ((fVar27 * fVar48 - local_d0 * fVar36) - fStack_cc * fVar38) - fVar31 * fVar50;
    fVar30 = param_4[5] + fVar47 + fVar33 * fVar30 + (fVar49 * fVar26 - fVar28 * fVar53);
    fVar27 = fVar43 * fVar43;
    fVar31 = fVar51 * fVar51;
    auVar5._4_4_ = fVar31;
    auVar5._0_4_ = fVar27;
    auVar5._8_4_ = fVar52 * fVar52;
    auVar5._12_4_ = fVar50 * fVar50;
    auVar6._4_4_ = fVar31;
    auVar6._0_4_ = fVar27;
    auVar6._8_4_ = fVar52 * fVar52;
    auVar6._12_4_ = fVar50 * fVar50;
    auVar37 = NEON_ext(auVar5,auVar6,8,1);
    fVar27 = SQRT(fVar27 + fVar31 + auVar37._0_4_ + auVar37._4_4_);
    fVar43 = fVar43 / fVar27;
    fVar51 = fVar51 / fVar27;
    fVar52 = fVar52 / fVar27;
    fVar50 = fVar50 / fVar27;
    fVar31 = param_4[6] + (fVar28 * fVar33 - fVar46 * fVar26) + fVar47 + fVar53 * fVar29;
    fVar26 = fVar39 * fVar52 - fVar31 * fVar43;
    fVar27 = fVar31 * fVar51 - fVar30 * fVar52;
    fVar28 = fVar30 * fVar43 - fVar39 * fVar51;
    fVar26 = fVar26 + fVar26;
    fVar27 = fVar27 + fVar27;
    fVar28 = fVar28 + fVar28;
    fVar48 = (fVar26 * fVar43 - fVar27 * fVar51) + fVar31 + fVar28 * fVar50;
    fVar31 = fVar30 + fVar26 * fVar50 + (fVar27 * fVar52 - fVar28 * fVar43);
    fVar27 = fVar39 + fVar27 * fVar50 + (fVar28 * fVar51 - fVar26 * fVar52);
    fVar50 = SQRT(fVar27 + fVar27 * (fVar31 + fVar31 * fVar48 * fVar48));
    if (fVar50 <= 1.1920929e-07) {
      fVar50 = 1.1920929e-07;
    }
    fVar50 = (float)NEON_fminnm((float)(dVar9 * param_2 * *(double *)(PTR_DAT_019a8630 + 0x10)) /
                                fVar50,0x3f800000);
    if ((ABS(fVar50) != INFINITY) && (!NAN(ABS(fVar50)))) {
      fVar56 = fVar27 + fVar50 * fVar56;
      fVar57 = fVar31 + fVar50 * fVar57;
      fVar45 = fVar48 + fVar50 * fVar45;
    }
  }
  puVar23 = PTR_DAT_019a8638;
  dVar9 = *param_5;
  *param_5 = dVar9 + param_2;
  fVar50 = *param_4;
  fVar48 = param_4[1];
  fVar31 = param_4[2];
  fVar27 = param_4[3];
  if (dVar9 + param_2 <= *(double *)(puVar23 + 0x10)) {
LAB_0172edb8:
    uVar24 = 0;
  }
  else {
    fVar29 = fVar56 * fVar41 - fVar57 * fVar34;
    fVar43 = fVar57 * fVar44 - fVar45 * fVar41;
    fVar28 = fVar45 * fVar34 - fVar56 * fVar44;
    fVar29 = fVar29 + fVar29;
    fVar43 = fVar43 + fVar43;
    fVar28 = fVar28 + fVar28;
    fVar26 = (fVar44 * fVar43 - fVar34 * fVar29) + (fVar42 * fVar28 - fVar57);
    fVar30 = (fVar42 * fVar43 - fVar56) + (fVar41 * fVar29 - fVar44 * fVar28);
    fVar43 = (fVar34 * fVar28 - fVar41 * fVar43) + (fVar42 * fVar29 - fVar45);
    fVar29 = fVar48 * fVar43 - fVar31 * fVar26;
    fVar36 = fVar31 * fVar30 - fVar50 * fVar43;
    fVar33 = fVar50 * fVar26 - fVar48 * fVar30;
    fVar29 = fVar29 + fVar29;
    fVar36 = fVar36 + fVar36;
    fVar33 = fVar33 + fVar33;
    fVar28 = param_4[6] + (fVar50 * fVar36 - fVar48 * fVar29) + fVar27 + fVar33 * fVar43;
    fVar26 = param_4[5] + fVar27 + fVar36 * fVar26 + (fVar31 * fVar29 - fVar50 * fVar33);
    fVar43 = param_4[4] + fVar27 + fVar29 * fVar30 + (fVar48 * fVar33 - fVar31 * fVar36);
    if ((double)SQRT(fVar43 + fVar43 * (fVar26 + fVar26 * fVar28 * fVar28)) <=
        *(double *)(PTR_DAT_019a8640 + 0x10)) {
      fVar43 = (fVar48 + fVar44 * (fVar50 + fVar42 * fVar27 * fVar34)) - fVar41 * fVar31;
      fVar26 = (fVar31 + fVar34 * (fVar48 + fVar42 * fVar27 * fVar41)) - fVar44 * fVar50;
      fVar28 = (fVar50 + fVar41 * (fVar31 + fVar42 * fVar27 * fVar44)) - fVar34 * fVar48;
      fVar34 = ((fVar27 * fVar42 - fVar50 * fVar34) - fVar41 * fVar48) - fVar44 * fVar31;
      fVar42 = fVar43 * fVar43;
      fVar41 = fVar26 * fVar26;
      auVar7._4_4_ = fVar41;
      auVar7._0_4_ = fVar42;
      auVar7._8_4_ = fVar28 * fVar28;
      auVar7._12_4_ = fVar34 * fVar34;
      auVar8._4_4_ = fVar41;
      auVar8._0_4_ = fVar42;
      auVar8._8_4_ = fVar28 * fVar28;
      auVar8._12_4_ = fVar34 * fVar34;
      auVar37 = NEON_ext(auVar7,auVar8,8,1);
      fVar42 = SQRT(fVar42 + fVar41 + auVar37._0_4_ + auVar37._4_4_);
      fVar43 = fVar43 / fVar42;
      fVar26 = fVar26 / fVar42;
      fVar34 = atan2f((fVar28 / fVar42 + fVar28 / fVar42) * fVar43 -
                      (fVar26 + fVar26) * (fVar34 / fVar42),
                      1.0 - ((fVar26 + fVar26) * fVar26 + (fVar43 + fVar43) * fVar43));
      if ((double)ABS(fVar34) <= (*(double *)(PTR_DAT_019a8648 + 0x10) * DAT_00417e90) / 180.0)
      goto LAB_0172edb8;
    }
    fVar27 = atan2f(fVar50 * (fVar31 + fVar31) - (fVar48 + fVar48) * fVar27,
                    1.0 - (fVar50 + (fVar50 + fVar50) * fVar48 * (fVar48 + fVar48)));
    sincosf(fVar27,&fStack_bc,&local_c0);
    local_80 = -fStack_bc;
    local_98[1] = 0.0;
    local_7c = 0;
    local_84 = 0;
    local_98[0] = local_c0;
    local_98[2] = fStack_bc;
    local_8c = DAT_00418ae8;
    local_78 = local_c0;
    FUN_0088bdfc(&local_b0,local_98);
    uVar55 = CONCAT44(fStack_a4,fStack_a8);
    fVar56 = param_4[4];
    fVar57 = param_4[5];
    fVar45 = param_4[6];
    uVar24 = 1;
    *param_5 = 0.0;
    uVar54 = local_b0;
  }
  param_1[1] = uVar55;
  *param_1 = uVar54;
  *(float *)(param_1 + 2) = fVar56;
  *(float *)((long)param_1 + 0x14) = fVar57;
  *(float *)(param_1 + 3) = fVar45;
  *(undefined1 *)(param_1 + 4) = uVar24;
  return;
}


// ==== 0172edf0  FUN_0172edf0  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0172edf0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  puStack_140 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_138 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0172ee78 to 0172eea3 has its CatchHandler @ 0172eee8 */
  local_148 = param_7;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaaf,&puStack_140,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 0172ef08  FUN_0172ef08  size=420

float FUN_0172ef08(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = *(float **)(param_1 + 8);
  pfVar2 = *(float **)(param_1 + 0x10);
  fVar3 = pfVar2[6];
  fVar6 = pfVar1[1] + *pfVar2 * (pfVar2[3] + pfVar1[4] * fVar3 * pfVar1[7]);
  fVar10 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[3] * pfVar1[6] * fVar3) + -1.0;
  fVar4 = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[3] * fVar3 * pfVar1[8]);
  fVar11 = pfVar2[7];
  fVar3 = *pfVar1 + pfVar2[1] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * fVar11);
  fVar5 = pfVar1[2] + pfVar2[1] * (pfVar1[8] + fVar11 * pfVar1[5] * pfVar2[4]);
  fVar7 = *pfVar1 + pfVar2[2] * (pfVar1[3] + pfVar2[5] * pfVar1[6] * pfVar2[8]);
  fVar11 = pfVar1[1] + pfVar2[1] * (pfVar1[7] + fVar11 * pfVar1[4] * pfVar2[4]) + -1.0;
  fVar9 = pfVar1[1] + pfVar2[2] * (pfVar1[4] + pfVar2[5] * pfVar1[7] * pfVar2[8]);
  fVar8 = pfVar1[2] + pfVar2[2] * (pfVar1[5] + pfVar2[5] * pfVar1[8] * pfVar2[8]) + -1.0;
  return fVar10 + fVar10 * fVar6 * fVar6 + fVar4 + fVar4 * fVar3 * fVar3 +
         fVar11 + fVar11 * fVar5 * fVar5 + fVar7 + fVar7 * (fVar9 + fVar9 * fVar8 * fVar8);
}


// ==== 0172f0ac  FUN_0172f0ac  size=560

void FUN_0172f0ac(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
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
  
  pfVar2 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  fVar9 = pfVar2[6];
  fVar3 = pfVar1[2];
  fVar6 = *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[1] * fVar9 * fVar3);
  fVar10 = pfVar2[7];
  fVar7 = pfVar2[1] + *pfVar1 * (pfVar1[1] + pfVar2[4] * fVar3 * fVar10);
  fVar12 = pfVar2[8];
  fVar4 = pfVar2[2] + *pfVar1 * (pfVar2[5] + pfVar1[1] * fVar3 * fVar12);
  fVar5 = pfVar1[5];
  fVar8 = *pfVar2 + pfVar1[3] * (pfVar2[3] + pfVar1[4] * fVar9 * fVar5);
  fVar3 = pfVar2[1] + pfVar1[3] * (pfVar2[4] + pfVar1[4] * fVar10 * fVar5);
  fVar5 = pfVar2[2] + pfVar1[3] * (fVar12 + fVar5 * pfVar2[5] * pfVar1[4]);
  fVar11 = pfVar1[8];
  fVar9 = *pfVar2 + pfVar1[6] * (pfVar2[3] + pfVar1[7] * fVar9 * fVar11);
  fVar10 = pfVar2[1] + pfVar1[6] * (fVar10 + fVar11 * pfVar1[7] * pfVar2[4]);
  fVar11 = pfVar2[2] + pfVar1[6] * (fVar12 + fVar11 * pfVar2[5] * pfVar1[7]);
  pfVar2 = (float *)param_2[2];
  *param_1 = fVar6 + *pfVar2 * (fVar8 + pfVar2[3] * fVar9 * pfVar2[6]);
  param_1[1] = fVar7 + *pfVar2 * (fVar3 + pfVar2[3] * fVar10 * pfVar2[6]);
  param_1[2] = fVar4 + *pfVar2 * (fVar5 + pfVar2[3] * fVar11 * pfVar2[6]);
  param_1[3] = fVar6 + pfVar2[1] * (fVar8 + pfVar2[4] * fVar9 * pfVar2[7]);
  param_1[4] = fVar7 + pfVar2[1] * (fVar3 + pfVar2[4] * fVar10 * pfVar2[7]);
  param_1[5] = fVar4 + pfVar2[1] * (fVar5 + pfVar2[4] * fVar11 * pfVar2[7]);
  param_1[6] = fVar6 + pfVar2[2] * (fVar8 + pfVar2[5] * fVar9 * pfVar2[8]);
  param_1[7] = fVar7 + pfVar2[2] * (fVar3 + pfVar2[5] * fVar10 * pfVar2[8]);
  param_1[8] = fVar4 + pfVar2[2] * (fVar5 + pfVar2[5] * fVar11 * pfVar2[8]);
  return;
}


// ==== 0172f90c  FUN_0172f90c  size=16

undefined1  [16] FUN_0172f90c(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0x19b0020;
  auVar1._0_8_ = 0x22;
  return auVar1;
}


// ==== 0172f91c  FUN_0172f91c  size=92

bool FUN_0172f91c(byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_017732fc();
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  iVar3 = FUN_01773350(uVar4,pbVar2,uVar1);
  if (iVar3 != 2) {
    return iVar3 == 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"result != arvr::config::Config::ApplyBuiltInConfigResult::ContainsInvalidValue",
               &DAT_0040e0d9,0);
}


// ==== 01735f6c  FUN_01735f6c  size=200

void FUN_01735f6c(int *param_1,undefined8 param_2,long param_3,char *param_4,char *param_5)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  if (*param_4 != '\0') {
    if ((*(char *)((long)param_1 + 5) == '\0') && (param_4[1] != '\0')) {
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined8 *)(param_1 + 2) = param_2;
      param_1[4] = 0;
      param_1[5] = 0;
      *param_1 = *param_1 + 1;
      if (*param_4 == '\0') {
        FUN_0191138c(local_20,"Attempted to access the value of an uninitialized optional object.");
        local_20[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 01736018 to 0173601f has its CatchHandler @ 01736020 */
        uVar1 = FUN_006be334(local_20);
                    /* catch() { ... } // from try @ 01736018 with catch @ 01736020 */
        FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar1);
      }
    }
    *(char *)((long)param_1 + 5) = param_4[1];
  }
  if ((((*param_5 != '\0') && ((char)param_1[1] == '\0')) && (param_5[1] != '\0')) &&
     (-1 < *(long *)(param_1 + 2))) {
    *(long *)(param_1 + 4) = param_3 - *(long *)(param_1 + 2);
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  return;
}


// ==== 01736034  FUN_01736034  size=36

void FUN_01736034(undefined1 *param_1,long param_2)

{
  *param_1 = 0;
  if (0 < *(long *)(param_2 + 0x10)) {
    *(long *)(param_1 + 8) = *(long *)(param_2 + 0x10);
    *param_1 = 1;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return;
}


// ==== 01736098  FUN_01736098  size=780

void FUN_01736098(long *param_1,double param_2,long *param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 *puVar8;
  double *pdVar9;
  long lVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (2.220446049250313e-16 <= param_2) {
    pdVar5 = (double *)*param_3;
    pdVar7 = (double *)param_3[1];
    if (pdVar5 != pdVar7) {
      pdVar4 = pdVar5 + 2;
      pdVar3 = pdVar5;
      pdVar6 = pdVar5;
      if (pdVar4 != pdVar7) {
        if (*pdVar5 <= pdVar5[2]) {
          pdVar6 = pdVar4;
          pdVar4 = pdVar5;
        }
        pdVar3 = pdVar4;
        if (pdVar5 + 4 != pdVar7) {
          pdVar9 = pdVar5;
          do {
            if (pdVar7 + -6 == pdVar9) {
              pdVar9 = pdVar9 + 4;
              pdVar3 = pdVar9;
              if ((*pdVar4 <= *pdVar9) && (pdVar3 = pdVar4, *pdVar6 <= *pdVar9)) {
                pdVar6 = pdVar9;
              }
              break;
            }
            dVar12 = pdVar9[6];
            dVar13 = pdVar9[4];
            if (dVar13 <= dVar12) {
              pdVar3 = pdVar9 + 4;
              if (*pdVar4 <= dVar13) {
                pdVar3 = pdVar4;
              }
              if (*pdVar6 <= dVar12) {
                pdVar6 = pdVar9 + 6;
              }
            }
            else {
              pdVar3 = pdVar9 + 6;
              if (*pdVar4 <= dVar12) {
                pdVar3 = pdVar4;
              }
              if (*pdVar6 <= dVar13) {
                pdVar6 = pdVar9 + 4;
              }
            }
            pdVar9 = pdVar9 + 4;
            pdVar4 = pdVar3;
          } while (pdVar7 + -4 != pdVar9);
        }
      }
      dVar12 = *pdVar3;
      iVar2 = (int)((double)(long)((*pdVar6 - dVar12) / param_2) + 1.0);
      if (0 < iVar2) {
        pdVar7 = (double *)0x0;
        pdVar5 = (double *)0x0;
        iVar11 = 0;
        while( true ) {
          local_38 = dVar12 + (double)iVar11 * param_2;
          if (pdVar5 < pdVar7) {
            *pdVar5 = local_38;
            pdVar5[2] = 0.0;
            pdVar5[3] = 0.0;
            pdVar5[1] = 0.0;
            param_1[1] = (long)(pdVar5 + 4);
          }
          else {
                    /* try { // try from 01736218 to 01736223 has its CatchHandler @ 017363ac */
            FUN_01736798(param_1,&local_38);
          }
          if (iVar2 + -1 == iVar11) break;
          pdVar5 = (double *)param_1[1];
          pdVar7 = (double *)param_1[2];
          iVar11 = iVar11 + 1;
        }
        pdVar5 = (double *)*param_3;
        pdVar7 = (double *)param_3[1];
      }
      if (pdVar5 != pdVar7) {
        if ((param_4 & 1) == 0) {
          do {
            lVar1 = *param_1 + (long)(int)((*pdVar5 - dVar12) / param_2) * 0x20;
            puVar8 = *(undefined4 **)(lVar1 + 0x10);
            if (puVar8 == *(undefined4 **)(lVar1 + 0x18)) {
                    /* try { // try from 0173629c to 0173629f has its CatchHandler @ 017363a4 */
              FUN_006c160c(lVar1 + 8);
            }
            else {
              *puVar8 = *(undefined4 *)(pdVar5 + 1);
              *(undefined4 **)(lVar1 + 0x10) = puVar8 + 1;
            }
            pdVar5 = pdVar5 + 2;
          } while (pdVar7 != pdVar5);
        }
        else {
          do {
            pdVar4 = pdVar5 + 1;
            iVar2 = (int)((*pdVar5 - dVar12) / param_2);
            lVar10 = (long)iVar2;
            lVar1 = *param_1 + lVar10 * 0x20;
            puVar8 = *(undefined4 **)(lVar1 + 0x10);
            if (puVar8 == *(undefined4 **)(lVar1 + 0x18)) {
                    /* try { // try from 01736304 to 01736387 has its CatchHandler @ 017363a8 */
              FUN_006c160c(lVar1 + 8,pdVar4);
            }
            else {
              *puVar8 = *(undefined4 *)pdVar4;
              *(undefined4 **)(lVar1 + 0x10) = puVar8 + 1;
            }
            if (0 < iVar2) {
              lVar1 = *param_1 + (lVar10 + -1) * 0x20;
              puVar8 = *(undefined4 **)(lVar1 + 0x10);
              if (puVar8 == *(undefined4 **)(lVar1 + 0x18)) {
                FUN_006c160c(lVar1 + 8,pdVar4);
              }
              else {
                *puVar8 = *(undefined4 *)pdVar4;
                *(undefined4 **)(lVar1 + 0x10) = puVar8 + 1;
              }
            }
            if (lVar10 + 1U < (ulong)(param_1[1] - *param_1 >> 5)) {
              lVar1 = *param_1 + (lVar10 + 1U) * 0x20;
              puVar8 = *(undefined4 **)(lVar1 + 0x10);
              if (puVar8 == *(undefined4 **)(lVar1 + 0x18)) {
                FUN_006c160c(lVar1 + 8,pdVar4);
              }
              else {
                *puVar8 = *(undefined4 *)pdVar4;
                *(undefined4 **)(lVar1 + 0x10) = puVar8 + 1;
              }
            }
            pdVar5 = pdVar5 + 2;
          } while (pdVar7 != pdVar5);
        }
      }
    }
  }
  return;
}


// ==== 01736404  FUN_01736404  size=648

void FUN_01736404(long *param_1,double param_2,long *param_3,long *param_4)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  undefined4 *puVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double local_58;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (2.220446049250313e-16 <= param_2) {
    pdVar2 = (double *)*param_3;
    pdVar3 = (double *)param_3[1];
    if (pdVar2 != pdVar3) {
      pdVar7 = pdVar2 + 2;
      pdVar6 = pdVar2;
      pdVar8 = pdVar2;
      if (pdVar7 != pdVar3) {
        if (*pdVar2 <= pdVar2[2]) {
          pdVar8 = pdVar7;
          pdVar7 = pdVar2;
        }
        pdVar6 = pdVar7;
        if (pdVar2 + 4 != pdVar3) {
          pdVar9 = pdVar2;
          do {
            if (pdVar3 + -6 == pdVar9) {
              pdVar9 = pdVar9 + 4;
              pdVar6 = pdVar9;
              if ((*pdVar7 <= *pdVar9) && (pdVar6 = pdVar7, *pdVar8 <= *pdVar9)) {
                pdVar8 = pdVar9;
              }
              break;
            }
            dVar13 = pdVar9[6];
            dVar14 = pdVar9[4];
            if (dVar14 <= dVar13) {
              pdVar6 = pdVar9 + 4;
              if (*pdVar7 <= dVar14) {
                pdVar6 = pdVar7;
              }
              if (*pdVar8 <= dVar13) {
                pdVar8 = pdVar9 + 6;
              }
            }
            else {
              pdVar6 = pdVar9 + 6;
              if (*pdVar7 <= dVar13) {
                pdVar6 = pdVar7;
              }
              if (*pdVar8 <= dVar14) {
                pdVar8 = pdVar9 + 4;
              }
            }
            pdVar9 = pdVar9 + 4;
            pdVar7 = pdVar6;
          } while (pdVar3 + -4 != pdVar9);
        }
      }
      dVar13 = *pdVar6;
      iVar5 = (int)((double)(long)((*pdVar8 - dVar13) / param_2) + 1.0);
      if (0 < iVar5) {
        pdVar3 = (double *)0x0;
        pdVar2 = (double *)0x0;
        iVar10 = 0;
        while( true ) {
          local_58 = dVar13 + (double)iVar10 * param_2;
          if (pdVar2 < pdVar3) {
            *pdVar2 = local_58;
            pdVar2[2] = 0.0;
            pdVar2[3] = 0.0;
            pdVar2[1] = 0.0;
            param_1[1] = (long)(pdVar2 + 4);
          }
          else {
                    /* try { // try from 01736588 to 01736593 has its CatchHandler @ 0173668c */
            FUN_01736798(param_1,&local_58);
          }
          if (iVar5 + -1 == iVar10) break;
          pdVar2 = (double *)param_1[1];
          pdVar3 = (double *)param_1[2];
          iVar10 = iVar10 + 1;
        }
        pdVar2 = (double *)*param_3;
        pdVar3 = (double *)param_3[1];
      }
      if (pdVar3 != pdVar2) {
        uVar11 = 0;
        do {
          dVar14 = *(double *)(*param_4 + uVar11 * 0x10);
          uVar12 = (uint)(((pdVar2[uVar11 * 2] - dVar14) - dVar13) / param_2);
          iVar5 = (int)(((dVar14 + pdVar2[uVar11 * 2]) - dVar13) / param_2);
          if ((int)uVar12 <= iVar5) {
            do {
              if (-1 < (int)uVar12) {
                if ((ulong)uVar12 < (ulong)(param_1[1] - *param_1 >> 5)) {
                  lVar1 = *param_1 + (ulong)uVar12 * 0x20;
                  puVar4 = *(undefined4 **)(lVar1 + 0x10);
                  if (puVar4 == *(undefined4 **)(lVar1 + 0x18)) {
                    /* try { // try from 01736664 to 0173666b has its CatchHandler @ 01736690 */
                    FUN_006c160c(lVar1 + 8,pdVar2 + uVar11 * 2 + 1);
                  }
                  else {
                    *puVar4 = *(undefined4 *)(pdVar2 + uVar11 * 2 + 1);
                    *(undefined4 **)(lVar1 + 0x10) = puVar4 + 1;
                  }
                }
              }
              uVar12 = uVar12 + 1;
            } while (iVar5 + 1U != uVar12);
            pdVar2 = (double *)*param_3;
            pdVar3 = (double *)param_3[1];
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < (ulong)((long)pdVar3 - (long)pdVar2 >> 4));
      }
    }
  }
  return;
}


// ==== 017366e8  FUN_017366e8  size=176

void FUN_017366e8(int param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  lVar10 = *param_2;
  uVar7 = param_2[1] - lVar10;
  iVar4 = (int)(uVar7 >> 5);
  iVar3 = iVar4 + -1;
  if (iVar4 < 1) {
    return;
  }
  uVar5 = 0;
  uVar6 = -param_1;
  do {
    lVar11 = lVar10 + uVar5 * 0x20;
    plVar8 = (long *)(lVar11 + 0x10);
    lVar12 = *plVar8;
    lVar11 = *(long *)(lVar11 + 8);
    if (lVar12 != lVar11) {
      iVar4 = (int)uVar5 + param_1;
      uVar2 = (int)uVar5 - param_1;
      if (iVar3 <= iVar4) {
        iVar4 = iVar3;
      }
      if ((int)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) <= iVar4) {
        uVar13 = (ulong)(uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU));
        plVar9 = (long *)(lVar10 + uVar13 * 0x20 + 0x10);
        do {
          if ((uVar5 != uVar13) && ((ulong)(lVar12 - lVar11) <= (ulong)(*plVar9 - plVar9[-1]))) {
            *plVar8 = lVar11;
            break;
          }
          plVar9 = plVar9 + 4;
          bVar1 = (long)uVar13 < (long)iVar4;
          uVar13 = uVar13 + 1;
        } while (bVar1);
      }
    }
    uVar5 = uVar5 + 1;
    if (uVar5 == (uVar7 >> 5 & 0xffffffff)) {
      return;
    }
    lVar10 = *param_2;
    uVar6 = uVar6 + 1;
  } while( true );
}


// ==== 01736798  FUN_01736798  size=364

void FUN_01736798(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  void *pvVar4;
  long lVar5;
  void *__ptr_00;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar3 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 4;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar1 << 5);
  }
  uVar9 = *param_2;
  puVar2 = (undefined8 *)(lVar5 + lVar8 * 0x20);
  lVar5 = lVar5 + uVar1 * 0x20;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[1] = 0;
  *puVar2 = uVar9;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -8) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = uVar9;
      lVar7 = lVar8 + -0x20;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = *(undefined8 *)((long)__ptr + lVar8 + -0x18);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)__ptr + lVar8 + -0x10);
      *(undefined8 *)((long)puVar2 + lVar8 + -8) = *(undefined8 *)((long)__ptr + lVar8 + -8);
      *(undefined8 *)((long)__ptr + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)__ptr + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)__ptr + lVar8 + -8) = 0;
      lVar8 = lVar7;
    } while ((long)pvVar3 - (long)__ptr != lVar7);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar7;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar5;
    while (pvVar4 = pvVar3, pvVar4 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar4 + -0x18);
      pvVar3 = (void *)((long)pvVar4 + -0x20);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x10) = __ptr_00;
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


// ==== 01736904  FUN_01736904  size=296

void FUN_01736904(long *param_1,double *param_2,long *param_3)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  pdVar4 = (double *)*param_3;
  pdVar1 = (double *)param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pdVar2 = (double *)((long)pdVar1 - (long)pdVar4);
  if (pdVar2 != (double *)0x0) {
    lVar3 = (long)pdVar2 >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 01736950 to 01736a2b has its CatchHandler @ 01736a2c */
    pdVar2 = (double *)FUN_0068b3fc();
    param_1[1] = (long)(pdVar2 + lVar3);
    param_1[2] = (long)(pdVar2 + lVar3);
    *param_1 = (long)pdVar2;
  }
  for (; pdVar4 != pdVar1; pdVar4 = pdVar4 + 3) {
    dVar10 = param_2[1];
    dVar5 = param_2[2];
    dVar6 = pdVar4[2];
    dVar11 = *param_2;
    dVar12 = param_2[3];
    dVar13 = dVar10 * dVar6 - dVar5 * pdVar4[1];
    dVar16 = dVar5 * *pdVar4 - dVar6 * dVar11;
    dVar7 = pdVar4[1] * dVar11 - dVar10 * *pdVar4;
    dVar7 = dVar7 + dVar7;
    dVar13 = dVar13 + dVar13;
    dVar16 = dVar16 + dVar16;
    dVar9 = pdVar4[1];
    dVar8 = *pdVar4;
    dVar15 = param_2[5];
    dVar14 = param_2[4];
    pdVar2[2] = param_2[6] + dVar6 + dVar12 * dVar7 + (dVar11 * dVar16 - dVar10 * dVar13);
    pdVar2[1] = dVar15 + dVar9 + dVar16 * dVar12 + (dVar5 * dVar13 - dVar11 * dVar7);
    *pdVar2 = dVar14 + dVar8 + dVar13 * dVar12 + (dVar10 * dVar7 - dVar5 * dVar16);
    pdVar2 = pdVar2 + 3;
  }
  return;
}


// ==== 01736a4c  FUN_01736a4c  size=408

void FUN_01736a4c(ulong *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar9 = (undefined8 *)*param_2;
  puVar2 = (undefined8 *)param_2[1];
  if ((long)puVar2 - (long)puVar9 == 0) {
    __ptr = (undefined8 *)0x0;
    puVar6 = (undefined8 *)0x0;
  }
  else {
    lVar5 = (long)puVar2 - (long)puVar9 >> 3;
    if ((ulong)(lVar5 * -0x5555555555555555) >> 0x3c != 0) {
                    /* try { // try from 01736bd8 to 01736be3 has its CatchHandler @ 01736be4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01736a94 to 01736a97 has its CatchHandler @ 01736be4 */
    __ptr = (undefined8 *)FUN_0068b3fc(lVar5 * -0x5555555555555550);
    puVar6 = __ptr + lVar5 * -0xaaaaaaaaaaaaaaa;
    *param_1 = (ulong)__ptr;
    param_1[1] = (ulong)__ptr;
    param_1[2] = (ulong)puVar6;
  }
  if (puVar9 != puVar2) {
    if (puVar6 <= __ptr) goto LAB_01736aec;
    do {
      *__ptr = *puVar9;
      __ptr[1] = puVar9[2];
      param_1[1] = (ulong)(__ptr + 2);
      while( true ) {
        puVar9 = puVar9 + 3;
        if (puVar9 == puVar2) {
          return;
        }
        __ptr = (undefined8 *)param_1[1];
        puVar6 = (undefined8 *)param_1[2];
        if (__ptr < puVar6) break;
LAB_01736aec:
        puVar10 = (undefined8 *)*param_1;
        lVar5 = (long)__ptr - (long)puVar10 >> 4;
        uVar1 = lVar5 + 1;
        if (uVar1 >> 0x3c != 0) {
                    /* try { // try from 01736bc4 to 01736bd7 has its CatchHandler @ 01736bec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar8 = (long)puVar6 - (long)puVar10 >> 3;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0x7fffffffffffffe < (ulong)((long)puVar6 - (long)puVar10 >> 4)) {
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
                    /* try { // try from 01736b2c to 01736b2f has its CatchHandler @ 01736be8 */
          lVar4 = FUN_0068b3fc(uVar1 << 4);
        }
        puVar6 = (undefined8 *)(lVar4 + lVar5 * 0x10);
        *puVar6 = *puVar9;
        puVar6[1] = puVar9[2];
        puVar7 = puVar6;
        if (__ptr != puVar10) {
          do {
            puVar3 = __ptr + -1;
            uVar11 = __ptr[-2];
            __ptr = __ptr + -2;
            puVar7[-1] = *puVar3;
            puVar7[-2] = uVar11;
            puVar7 = puVar7 + -2;
          } while (puVar10 != __ptr);
          __ptr = (undefined8 *)*param_1;
        }
        *param_1 = (ulong)puVar7;
        param_1[1] = (ulong)(puVar6 + 2);
        param_1[2] = lVar4 + uVar1 * 0x10;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
    } while( true );
  }
  return;
}


// ==== 01736c08  FUN_01736c08  size=16

long FUN_01736c08(long param_1,int param_2)

{
  return *(long *)(param_1 + 0x38) + (long)param_2 * 0x18;
}


// ==== 01736c18  FUN_01736c18  size=28

int FUN_01736c18(long param_1)

{
  return (int)((ulong)(*(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38)) >> 3) * -0x55555555;
}


