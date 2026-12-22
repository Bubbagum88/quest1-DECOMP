// module-slam part 99 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b2f68c  FUN_00b2f68c  [none]
//   00b2fd7c  FUN_00b2fd7c  [none]
//   00b2ff30  FUN_00b2ff30  [none]
//   00b3008c  FUN_00b3008c  [none]
//   00b30194  FUN_00b30194  [none]
//   00b31ee4  FUN_00b31ee4  [none]
//   00b32528  FUN_00b32528  [none]
//   00b32670  FUN_00b32670  [none]
//   00b3277c  FUN_00b3277c  [none]
//   00b3280c  FUN_00b3280c  [none]
//   00b32aa4  FUN_00b32aa4  [none]
//   00b32cc0  FUN_00b32cc0  [none]
//   00b32e70  FUN_00b32e70  [none]
//   00b32fd8  FUN_00b32fd8  [none]
//   00b330d4  FUN_00b330d4  [none]
//   00b34210  FUN_00b34210  [none]
//   00b34404  FUN_00b34404  [none]
//   00b345fc  FUN_00b345fc  [none]
//   00b3481c  FUN_00b3481c  [none]
//   00b349a4  FUN_00b349a4  [none]
//   00b36c18  FUN_00b36c18  [none]
//   00b37d24  FUN_00b37d24  [none]
//   00b37f84  FUN_00b37f84  [none]

// ==== 00b2f68c  FUN_00b2f68c  size=1776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00b2f68c(long param_1,uint *param_2,long param_3,short *param_4,uint param_5,ulong param_6,
            short *param_7)

{
  long *plVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined2 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  uint *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  char cVar27;
  char cVar28;
  uint local_78 [2];
  uint local_70 [2];
  uint local_68 [2];
  
  puVar11 = PTR_DAT_0199d1c8;
  if (*(long *)(param_1 + 200) == *(long *)(param_1 + 0xd0)) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((*PTR_DAT_0199d1c0 & 1) == 0) &&
         (iVar12 = FUN_0192134c(PTR_DAT_0199d1c0), uVar24 = _UNK_0040ef08, uVar23 = _DAT_0040ef00,
         iVar12 != 0)) {
        *(undefined4 *)(puVar11 + 0x10) = 0;
        *(undefined8 *)(puVar11 + 8) = uVar24;
        *(undefined8 *)puVar11 = uVar23;
        FUN_01921464(PTR_DAT_0199d1c0);
      }
      lVar17 = FUN_018f5418();
      lVar21 = *(long *)puVar11;
      if ((lVar21 <= lVar17) &&
         (lVar17 = FUN_0192a4f0(lVar21,*(long *)(puVar11 + 8) + lVar17,puVar11), lVar17 == lVar21))
      {
        uVar14 = FUN_0192a640(0,puVar11 + 0x10);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}No slots in VegaMap for new descriptors.",0x2e,
                     "perception.map_builder_utils",0x1c,uVar14);
        return 0;
      }
      FUN_0192a790(1,puVar11 + 0x10);
    }
  }
  else {
    uVar16 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0);
    uVar15 = (uint)uVar16;
    if ((((-1 < (int)uVar15) && (uVar15 < *(uint *)(param_1 + 0x62c))) &&
        ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar15 >> 6) * 8) >> (uVar16 & 0x3f) & 1)
         != 0)) &&
       (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)*param_2 & 0x1fffff) * 4) ==
        (*param_2 >> 0x15 & 0x3ff))) {
      iVar12 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0,param_2);
      puVar11 = PTR_DAT_0199b300;
      puVar22 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar12 * 0xb0 + 0x8c);
      if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_0199b308), iVar13 != 0))
      {
        *(uint *)puVar11 = *(uint *)puVar11 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199b308);
      }
      uVar15 = *puVar22;
      if (((*(uint *)puVar11 ^ uVar15) & 0x7fffffff) == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        do {
          local_68[0] = uVar15 & 0x7fffffff;
          iVar13 = (**(code **)(*(long *)(param_1 + 0xc0) + 0x38))
                             ((long *)(param_1 + 0xc0),local_68);
          if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
            if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar13 * 8) == *param_4)
            goto LAB_00b2f788;
          }
          else {
            uVar19 = *(ulong *)(param_1 + 0x1c8);
            if (uVar19 != 0) {
              uVar19 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                 ((ulong)(long)iVar13 >> 3 & 0x1ffffffffffffff8)) >>
                       ((long)iVar13 & 0x3fU) & 1;
            }
            if (*(short *)(*(long *)(param_1 + 0x180) + uVar19 * 8) == *param_4) {
LAB_00b2f788:
              uVar16 = uVar16 + 1;
              if ((param_6 & 0xffffffff) <= uVar16) {
                return 0;
              }
            }
          }
          puVar22 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar22 & 0x1fffff) * 4);
          uVar15 = *puVar22;
        } while (((*(uint *)puVar11 ^ uVar15) & 0x7fffffff) != 0);
      }
      uVar19 = FUN_01676638(param_4);
      if (param_5 < 0x100) {
        puVar22 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar12 * 0xb0 + 0x8c);
        if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_0199b308), iVar13 != 0)
           ) {
          *(uint *)puVar11 = *(uint *)puVar11 | 0x7fffffff;
          FUN_01921464(PTR_DAT_0199b308);
        }
        uVar15 = *puVar22;
        if (((*(uint *)puVar11 ^ uVar15) & 0x7fffffff) != 0) {
          plVar1 = (long *)(param_1 + 0xc0);
          if ((uVar19 & 1) == 0) {
            do {
              local_70[0] = uVar15 & 0x7fffffff;
              iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_70);
              if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
                if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar13 * 8) == *param_4)
                goto LAB_00b2fa9c;
              }
              else {
                uVar19 = *(ulong *)(param_1 + 0x1c8);
                if (uVar19 != 0) {
                  uVar19 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                     ((ulong)(long)iVar13 >> 3 & 0x1ffffffffffffff8)) >>
                           ((long)iVar13 & 0x3fU) & 1;
                }
                if (*(short *)(*(long *)(param_1 + 0x180) + uVar19 * 8) == *param_4) {
LAB_00b2fa9c:
                  iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_70);
                  uVar15 = FUN_016b00dc(param_3,*(long *)(param_1 + 0x130) + (long)iVar13 * 0x28);
                  if (uVar15 < param_5) {
                    return 0;
                  }
                }
              }
              puVar22 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar22 & 0x1fffff) * 4);
              uVar15 = *puVar22;
            } while (((*(uint *)puVar11 ^ uVar15) & 0x7fffffff) != 0);
          }
          else {
            do {
              local_70[0] = uVar15 & 0x7fffffff;
              iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_70);
              if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
                if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar13 * 8) == *param_4)
                goto LAB_00b2fa14;
              }
              else {
                uVar19 = *(ulong *)(param_1 + 0x1c8);
                if (uVar19 != 0) {
                  uVar19 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                     ((ulong)(long)iVar13 >> 3 & 0x1ffffffffffffff8)) >>
                           ((long)iVar13 & 0x3fU) & 1;
                }
                if (*(short *)(*(long *)(param_1 + 0x180) + uVar19 * 8) == *param_4) {
LAB_00b2fa14:
                  iVar13 = (**(code **)(*plVar1 + 0x38))(plVar1,local_70);
                  bVar2 = *(byte *)(param_3 + 0x20);
                  if (bVar2 == 0) {
                    uVar15 = 0xfe;
                  }
                  else {
                    uVar15 = (uint)bVar2;
                    puVar20 = (undefined8 *)(*(long *)(param_1 + 0x130) + (long)iVar13 * 0x20);
                    uVar24 = puVar20[1];
                    uVar23 = *puVar20;
                    uVar26 = puVar20[3];
                    uVar25 = puVar20[2];
                    if (bVar2 < 2) {
                      uVar15 = 1;
                    }
                    uVar19 = (ulong)uVar15;
                    puVar20 = (undefined8 *)(param_3 + 0x10);
                    uVar18 = 0xfe;
                    do {
                      uVar6 = puVar20[-1];
                      uVar5 = puVar20[-2];
                      uVar10 = puVar20[1];
                      uVar9 = *puVar20;
                      puVar20 = puVar20 + 4;
                      cVar28 = POPCOUNT((byte)((ulong)uVar9 >> 0x10) ^ (byte)((ulong)uVar25 >> 0x10)
                                       );
                      cVar27 = POPCOUNT((byte)((ulong)uVar5 >> 0x10) ^ (byte)((ulong)uVar23 >> 0x10)
                                       );
                      auVar7[1] = POPCOUNT((byte)((ulong)uVar9 >> 8) ^ (byte)((ulong)uVar25 >> 8));
                      auVar7[0] = POPCOUNT((byte)uVar9 ^ (byte)uVar25);
                      auVar7[2] = cVar28;
                      auVar7[3] = POPCOUNT((byte)((ulong)uVar9 >> 0x18) ^
                                           (byte)((ulong)uVar25 >> 0x18));
                      auVar7[4] = POPCOUNT((byte)((ulong)uVar9 >> 0x20) ^
                                           (byte)((ulong)uVar25 >> 0x20));
                      auVar7[5] = POPCOUNT((byte)((ulong)uVar9 >> 0x28) ^
                                           (byte)((ulong)uVar25 >> 0x28));
                      auVar7[6] = POPCOUNT((byte)((ulong)uVar9 >> 0x30) ^
                                           (byte)((ulong)uVar25 >> 0x30));
                      auVar7[7] = POPCOUNT((byte)((ulong)uVar9 >> 0x38) ^
                                           (byte)((ulong)uVar25 >> 0x38));
                      auVar7[8] = POPCOUNT((byte)uVar10 ^ (byte)uVar26);
                      auVar7[9] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar26 >> 8));
                      auVar7[10] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^
                                            (byte)((ulong)uVar26 >> 0x10));
                      auVar7[0xb] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^
                                             (byte)((ulong)uVar26 >> 0x18));
                      auVar7[0xc] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^
                                             (byte)((ulong)uVar26 >> 0x20));
                      auVar7[0xd] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^
                                             (byte)((ulong)uVar26 >> 0x28));
                      auVar7[0xe] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^
                                             (byte)((ulong)uVar26 >> 0x30));
                      auVar7[0xf] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^
                                             (byte)((ulong)uVar26 >> 0x38));
                      uVar8 = NEON_uaddlv(auVar7,1);
                      auVar3[1] = POPCOUNT((byte)((ulong)uVar5 >> 8) ^ (byte)((ulong)uVar23 >> 8));
                      auVar3[0] = POPCOUNT((byte)uVar5 ^ (byte)uVar23);
                      auVar3[2] = cVar27;
                      auVar3[3] = POPCOUNT((byte)((ulong)uVar5 >> 0x18) ^
                                           (byte)((ulong)uVar23 >> 0x18));
                      auVar3[4] = POPCOUNT((byte)((ulong)uVar5 >> 0x20) ^
                                           (byte)((ulong)uVar23 >> 0x20));
                      auVar3[5] = POPCOUNT((byte)((ulong)uVar5 >> 0x28) ^
                                           (byte)((ulong)uVar23 >> 0x28));
                      auVar3[6] = POPCOUNT((byte)((ulong)uVar5 >> 0x30) ^
                                           (byte)((ulong)uVar23 >> 0x30));
                      auVar3[7] = POPCOUNT((byte)((ulong)uVar5 >> 0x38) ^
                                           (byte)((ulong)uVar23 >> 0x38));
                      auVar3[8] = POPCOUNT((byte)uVar6 ^ (byte)uVar24);
                      auVar3[9] = POPCOUNT((byte)((ulong)uVar6 >> 8) ^ (byte)((ulong)uVar24 >> 8));
                      auVar3[10] = POPCOUNT((byte)((ulong)uVar6 >> 0x10) ^
                                            (byte)((ulong)uVar24 >> 0x10));
                      auVar3[0xb] = POPCOUNT((byte)((ulong)uVar6 >> 0x18) ^
                                             (byte)((ulong)uVar24 >> 0x18));
                      auVar3[0xc] = POPCOUNT((byte)((ulong)uVar6 >> 0x20) ^
                                             (byte)((ulong)uVar24 >> 0x20));
                      auVar3[0xd] = POPCOUNT((byte)((ulong)uVar6 >> 0x28) ^
                                             (byte)((ulong)uVar24 >> 0x28));
                      auVar3[0xe] = POPCOUNT((byte)((ulong)uVar6 >> 0x30) ^
                                             (byte)((ulong)uVar24 >> 0x30));
                      auVar3[0xf] = POPCOUNT((byte)((ulong)uVar6 >> 0x38) ^
                                             (byte)((ulong)uVar24 >> 0x38));
                      uVar4 = NEON_uaddlv(auVar3,1);
                      uVar15 = (CONCAT12(cVar28,uVar8) & 0xffff) + (CONCAT12(cVar27,uVar4) & 0xffff)
                      ;
                      if (uVar18 <= uVar15) {
                        uVar15 = uVar18;
                      }
                      uVar19 = uVar19 - 1;
                      uVar18 = uVar15;
                    } while (uVar19 != 0);
                  }
                  if (uVar15 < param_5) {
                    return 0;
                  }
                }
              }
              puVar22 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar22 & 0x1fffff) * 4);
              uVar15 = *puVar22;
            } while (((*(uint *)puVar11 ^ uVar15) & 0x7fffffff) != 0);
          }
        }
        if ((*param_7 != -1) && ((param_6 & 0xffffffff) >> 1 < uVar16)) {
          puVar22 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar12 * 0xb0 + 0x8c);
          if (((*PTR_DAT_0199b308 & 1) == 0) &&
             (iVar12 = FUN_0192134c(PTR_DAT_0199b308), iVar12 != 0)) {
            *(uint *)puVar11 = *(uint *)puVar11 | 0x7fffffff;
            FUN_01921464(PTR_DAT_0199b308);
          }
          local_78[0] = *puVar22;
          if (((*(uint *)puVar11 ^ local_78[0]) & 0x7fffffff) != 0) {
            plVar1 = (long *)(param_1 + 0xc0);
            do {
              local_78[0] = local_78[0] & 0x7fffffff;
              iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,local_78);
              if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
                if (*(short *)(*(long *)(param_1 + 0x168) + (long)iVar12 * 8) == *param_4)
                goto LAB_00b2fc70;
              }
              else {
                uVar16 = *(ulong *)(param_1 + 0x1c8);
                if (uVar16 != 0) {
                  uVar16 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                                     ((ulong)(long)iVar12 >> 3 & 0x1ffffffffffffff8)) >>
                           ((long)iVar12 & 0x3fU) & 1;
                }
                if (*(short *)(*(long *)(param_1 + 0x180) + uVar16 * 8) == *param_4) {
LAB_00b2fc70:
                  iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,local_78);
                  if ((*(short *)(*(long *)(param_1 + 0x150) + (long)iVar12 * 2) != -1) &&
                     (iVar12 = (**(code **)(*plVar1 + 0x38))(plVar1,local_78),
                     *(short *)(*(long *)(param_1 + 0x150) + (long)iVar12 * 2) == *param_7)) {
                    return 0;
                  }
                }
              }
              puVar22 = (uint *)(*(long *)(param_1 + 0x118) + ((ulong)*puVar22 & 0x1fffff) * 4);
              local_78[0] = *puVar22;
              if (((*(uint *)puVar11 ^ local_78[0]) & 0x7fffffff) == 0) {
                return 1;
              }
            } while( true );
          }
        }
      }
      return 1;
    }
  }
  return 0;
}


// ==== 00b2fd7c  FUN_00b2fd7c  size=436

void FUN_00b2fd7c(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,uint param_5)

{
  short *psVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong __n;
  void *__src;
  void *__dest;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_70;
  uint local_6c;
  int local_68;
  undefined8 local_58;
  
  uVar4 = param_5;
  if ((int)param_5 < 0) {
    uVar4 = param_5 + 1;
  }
  iVar8 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x30))(param_2 + 0x6f0);
  lVar2 = *(long *)(param_2 + 0x790) + (long)iVar8 * 0x40;
  cVar6 = *(char *)(lVar2 + 0x3d);
  fVar14 = *(float *)(lVar2 + 0x1c);
  iVar7 = 1 << (ulong)((int)cVar6 & 0x1f);
  iVar8 = *(int *)(param_4 + 0x78) + (int)cVar6;
  fVar12 = 1.0 / (float)iVar7;
  fVar15 = (float)(iVar7 + -1);
  local_68 = CONCAT31(local_68._1_3_,cVar6);
  psVar1 = (short *)(param_4 + 0x10 + (long)iVar8 * 0x10);
  fVar13 = fVar15 * 0.5;
  if (*(int *)(param_4 + 0xa0) != 0) {
    fVar13 = fVar15;
  }
  uVar9 = FUN_01766e70((int)(fVar12 * (*(float *)(lVar2 + 0x18) - fVar13)),(long)*psVar1,
                       (int)uVar4 >> 1);
  local_70 = uVar9;
  local_6c = FUN_01766e70((int)(fVar12 * (fVar14 - fVar13)),(long)psVar1[1],(int)uVar4 >> 1);
  if ((int)(uVar9 | local_6c) < 0) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_00acc4e4(&local_58,param_3,param_2,&local_70);
    lVar2 = (long)(int)local_70;
    lVar5 = (long)local_68;
    uVar10 = (**(code **)(*(long *)(param_2 + 0x540) + 0x30))(param_2 + 0x540,&local_58);
    if (0 < (int)param_5) {
      lVar3 = param_4 + 0x10 + (long)iVar8 * 0x10;
      lVar11 = (long)*(short *)(lVar3 + 4);
      __n = (ulong)param_5;
      __src = (void *)(*(long *)(lVar3 + 8) + lVar2 + lVar5 * lVar11);
      __dest = (void *)(*(long *)(param_2 + 0x5d0) +
                        (long)*(int *)(param_2 + 0x5ec) * (uVar10 & 0x1f) +
                       ((long)(uVar10 << 0x20) >> 0x25) * (long)*(short *)(param_2 + 0x5cc));
      uVar10 = __n;
      do {
        memmove(__dest,__src,__n);
        __dest = (void *)((long)__dest + __n);
        uVar10 = uVar10 - 1;
        __src = (void *)((long)__src + lVar11);
      } while (uVar10 != 0);
    }
    *param_1 = local_58;
  }
  return;
}


// ==== 00b2ff30  FUN_00b2ff30  size=348

undefined8 FUN_00b2ff30(long param_1,uint param_2,long param_3,undefined8 param_4)

{
  short *psVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulong __n;
  void *__dest;
  void *__src;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_78 [4];
  void *local_68;
  uint local_60;
  uint local_5c;
  int local_58;
  
  cVar5 = *(char *)(param_3 + 0x11);
  fVar10 = *(float *)(param_3 + 0x3c);
  iVar2 = *(int *)(param_1 + 0x78) + (int)cVar5;
  iVar6 = 1 << (ulong)((int)cVar5 & 0x1f);
  local_58 = CONCAT31(local_58._1_3_,cVar5);
  fVar11 = 1.0 / (float)iVar6;
  fVar13 = (float)(iVar6 + -1);
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 1;
  }
  psVar1 = (short *)(param_1 + 0x10 + (long)iVar2 * 0x10);
  __n = (ulong)param_2;
  fVar12 = fVar13 * 0.5;
  if (*(int *)(param_1 + 0xa0) != 0) {
    fVar12 = fVar13;
  }
  uVar7 = FUN_01766e70((int)(fVar11 * (*(float *)(param_3 + 0x38) - fVar12)),(long)*psVar1,
                       (int)uVar4 >> 1);
  local_60 = uVar7;
  local_5c = FUN_01766e70((int)(fVar11 * (fVar10 - fVar12)),(long)psVar1[1],(int)uVar4 >> 1);
  if (-1 < (int)(uVar7 | local_5c)) {
    FUN_00c381c0(local_78,param_4,&local_60);
    *(uint *)(param_3 + 0x68) = local_78[0];
    if (((local_78[0] >> 0xf & 1) == 0) && (-1 < (int)local_78[0])) {
      if (0 < (int)param_2) {
        lVar3 = param_1 + 0x10 + (long)iVar2 * 0x10;
        lVar8 = (long)*(short *)(lVar3 + 4);
        __src = (void *)(*(long *)(lVar3 + 8) + (long)(int)local_60 + local_58 * lVar8);
        __dest = local_68;
        uVar9 = __n;
        do {
          memmove(__dest,__src,__n);
          __dest = (void *)((long)__dest + __n);
          uVar9 = uVar9 - 1;
          __src = (void *)((long)__src + lVar8);
        } while (uVar9 != 0);
      }
      return 1;
    }
  }
  return 0;
}


// ==== 00b3008c  FUN_00b3008c  size=264

void FUN_00b3008c(undefined8 *param_1,undefined8 param_2,undefined4 *param_3,long param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  undefined8 local_58;
  undefined8 local_50;
  void *local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  
  local_38 = 0;
  local_48 = (void *)0x0;
  uStack_40 = 0;
  local_50 = 0x101000000000000;
  uVar1 = FUN_00c38350(param_5,param_3,&uStack_40,&local_50);
  if ((uVar1 & 1) == 0) {
    if ((PTR_PTR_0199d1a0[0x10] & 0xe) != 0) {
      FUN_00b32670(PTR_PTR_0199d1a0,2,"Try to move an invalid immature patchId {}",0x2a,*param_3);
    }
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_00acc4e4(&local_58,param_2,param_4,&uStack_40);
    uVar1 = (**(code **)(*(long *)(param_4 + 0x540) + 0x30))(param_4 + 0x540,&local_58);
    if ((long)(short)local_50 != 0) {
      memmove((void *)(*(long *)(param_4 + 0x5d0) + (long)*(int *)(param_4 + 0x5ec) * (uVar1 & 0x1f)
                      + ((long)(uVar1 << 0x20) >> 0x25) * (long)*(short *)(param_4 + 0x5cc)),
              local_48,(long)(short)local_50);
    }
    FUN_00c382bc(param_5,param_3);
    *param_1 = local_58;
  }
  return;
}


// ==== 00b30194  FUN_00b30194  size=7244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b30194(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,float *param_5,
                 int param_6,uint param_7,uint param_8,long param_9,void *param_10,char *param_11)

{
  bool bVar1;
  int *piVar2;
  long *plVar3;
  float *pfVar4;
  char cVar5;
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
  int iVar26;
  uint uVar27;
  int iVar28;
  float *pfVar29;
  ulong uVar30;
  char *pcVar31;
  undefined8 *puVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  undefined4 *puVar36;
  float *pfVar37;
  long *plVar38;
  undefined4 uVar39;
  long lVar40;
  undefined8 *puVar41;
  undefined *puVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  float *pfVar48;
  float *pfVar49;
  void *pvVar50;
  undefined *puVar51;
  undefined *puVar52;
  float *pfVar53;
  float *pfVar54;
  void **ppvVar55;
  long *unaff_x28;
  void *__dest;
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined8 uVar67;
  undefined1 auVar68 [16];
  float fVar69;
  undefined1 auVar70 [16];
  float fVar71;
  double dVar72;
  undefined8 uVar73;
  float fVar74;
  undefined8 uVar75;
  undefined1 auVar76 [16];
  float unaff_s10;
  undefined8 unaff_d11;
  float fVar77;
  float fVar78;
  undefined1 auVar79 [16];
  float fVar80;
  undefined1 auVar81 [16];
  float fVar82;
  float fVar83;
  float fVar84;
  undefined1 auVar85 [16];
  float fVar86;
  float fVar87;
  float fVar88;
  double dVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  ulong local_1d0;
  ulong local_1c0;
  ulong local_1b0;
  ulong local_1a0;
  ulong local_190;
  ulong local_180;
  ulong local_170;
  ulong local_160;
  undefined8 local_150;
  long local_140;
  undefined8 uStack_138;
  long local_128 [3];
  float local_110 [2];
  float *local_108;
  float *local_100;
  float *local_f8;
  long local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  void **local_b0;
  void **local_a8;
  
  plVar38 = (long *)(param_2 + 0x5f0);
                    /* try { // try from 00b301ec to 00b301f3 has its CatchHandler @ 00b31e18 */
  iVar26 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(plVar38);
  iVar28 = *(int *)(*(long *)(param_2 + 0x668) + (long)iVar26 * 0xb0 + 0x9c);
  if (iVar28 == 0) {
    *param_1 = 0;
LAB_00b31b44:
    plVar38 = *(long **)(param_9 + 0x10);
    *(undefined8 *)(param_9 + 0x30) = 0;
    if (plVar38 != (long *)0x0) {
      *(long **)(param_9 + 0x18) = plVar38;
      *(long **)(param_9 + 0x20) = plVar38 + 2;
      *(long *)(param_9 + 0x28) = plVar38[1] + -0x10;
      puVar32 = (undefined8 *)*plVar38;
      if ((void *)*plVar38 != (void *)0x0) {
        do {
          pvVar50 = (void *)*puVar32;
          free(puVar32);
          puVar32 = (undefined8 *)pvVar50;
        } while (pvVar50 != (void *)0x0);
        plVar38 = *(long **)(param_9 + 0x10);
      }
      *plVar38 = 0;
    }
    return;
  }
  local_108 = (float *)0x0;
  local_100 = (float *)0x0;
  local_f8 = (float *)0x0;
  local_f0 = param_9;
                    /* try { // try from 00b3021c to 00b30227 has its CatchHandler @ 00b31e0c */
  pfVar29 = (float *)FUN_009b1504(param_9,(long)iVar28 * 0x18,4);
  local_140 = (long)iVar26;
  local_160 = (ulong)param_7;
  pfVar37 = pfVar29;
  if (local_100 != local_108) {
    lVar47 = 0;
    do {
      lVar40 = lVar47 + -0x18;
      *(undefined4 *)((long)pfVar29 + lVar47 + -0x18) =
           *(undefined4 *)((long)local_100 + lVar47 + -0x18);
      *(undefined8 *)((long)pfVar29 + lVar47 + -0x14) =
           *(undefined8 *)((long)local_100 + lVar47 + -0x14);
      *(undefined8 *)((long)local_100 + lVar47 + -0x14) = 0xffffffffffffffff;
      *(undefined8 *)((long)pfVar29 + lVar47 + -0xc) =
           *(undefined8 *)((long)local_100 + lVar47 + -0xc);
      *(undefined8 *)((long)local_100 + lVar47 + -0xc) = 0xffffffffffffffff;
      *(undefined4 *)((long)pfVar29 + lVar47 + -4) = *(undefined4 *)((long)local_100 + lVar47 + -4);
      lVar47 = lVar40;
    } while ((long)local_108 - (long)local_100 != lVar40);
    pfVar37 = (float *)((long)pfVar29 + lVar40);
  }
  local_f8 = pfVar29 + (long)iVar28 * 6;
  local_150 = (undefined *)(ulong)param_8;
  pfVar53 = (float *)(*(long *)(param_2 + 0x668) + local_140 * 0xb0 + 0x90);
  pfVar54 = (float *)PTR_DAT_0199ad30;
  local_170 = param_4;
  local_108 = pfVar37;
  local_100 = pfVar29;
  if ((*PTR_DAT_0199ad28 & 1) == 0) goto LAB_00b31d74;
LAB_00b302f0:
  fVar56 = *pfVar53;
  if (fVar56 != *pfVar54) {
    unaff_x28 = (long *)(param_2 + 0x3f0);
    plVar3 = (long *)(param_2 + 0x1e0);
    do {
                    /* try { // try from 00b30ae4 to 00b30aef has its CatchHandler @ 00b31e8c */
      local_110[0] = fVar56;
      iVar28 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x38))((long *)(param_2 + 0x6f0),local_110)
      ;
      lVar47 = *(long *)(param_2 + 0x7a8);
      piVar2 = (int *)(lVar47 + (long)iVar28 * 8);
                    /* try { // try from 00b30b04 to 00b30b0f has its CatchHandler @ 00b31e90 */
      uVar30 = (**(code **)(*(long *)(param_2 + 0x540) + 0x30))((long *)(param_2 + 0x540),piVar2);
      uVar27 = (uint)uVar30;
      if ((((-1 < (int)uVar27) && (uVar27 < *(uint *)(param_2 + 0x57c))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x560) + (ulong)(uVar27 >> 6) * 8) >> (uVar30 & 0x3f) & 1
           ) != 0)) &&
         (*(int *)(*(long *)(param_2 + 0x580) + (long)*piVar2 * 4) ==
          *(int *)(lVar47 + (long)iVar28 * 8 + 4))) {
        local_b8 = (undefined *)0xffffffffffffffff;
        if (*(int *)(*(long *)(param_2 + 0x790) + (long)iVar28 * 0x40 + 0x34) == -1) {
          lVar47 = plVar38[0xf] + local_140 * 0xb0;
          uVar39 = *(undefined4 *)(lVar47 + 0x84);
          puVar36 = (undefined4 *)(lVar47 + 0x88);
        }
        else {
                    /* try { // try from 00b30b88 to 00b30b8f has its CatchHandler @ 00b31e14 */
          iVar28 = (**(code **)(*unaff_x28 + 0x30))(unaff_x28);
          lVar47 = *(long *)(param_2 + 0x460) + (long)iVar28 * 0x120;
          uVar39 = *(undefined4 *)(lVar47 + 0x30);
          puVar36 = (undefined4 *)(lVar47 + 0x34);
        }
        local_b8 = (undefined *)CONCAT44(*puVar36,uVar39);
                    /* try { // try from 00b30bd4 to 00b30bdf has its CatchHandler @ 00b31e1c */
        uVar30 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_b8);
        uVar27 = (uint)uVar30;
        if (((-1 < (int)uVar27) && (uVar27 < *(uint *)(param_2 + 0x21c))) &&
           ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar27 >> 6) * 8) >> (uVar30 & 0x3f) &
            1) != 0)) {
          iVar28 = *(int *)(*(long *)(param_2 + 0x220) + (long)(int)local_b8 * 4);
          if (iVar28 == local_b8._4_4_) {
            local_d0 = (void *)CONCAT44(iVar28,(int)local_b8);
                    /* try { // try from 00b30c30 to 00b30c3b has its CatchHandler @ 00b31e00 */
            uVar30 = FUN_00cb84e0(param_2,&local_d0);
            if ((uVar30 & 1) == 0) {
              uVar27 = 0;
            }
            else {
              local_e8 = *(void **)(*(long *)(param_2 + 0x668) + local_140 * 0xb0 + 0x84);
                    /* try { // try from 00b30c60 to 00b30c67 has its CatchHandler @ 00b31de4 */
              uVar27 = FUN_00cb84e0(param_2,&local_e8);
            }
                    /* try { // try from 00b30c7c to 00b30ebb has its CatchHandler @ 00b31e04 */
            iVar28 = (**(code **)(*plVar3 + 0x30))(plVar3,&local_b8);
            if (*(char *)(*(long *)(param_2 + 0x290) + (long)iVar28 * 0x150 + 0x10) == '\0') {
              if ((PTR_PTR_0199d1a0[0x10] & 0xe) != 0) {
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199d1a0,
                                   *(undefined8 *)(PTR_PTR_0199d1a0 + 8),
                                   "A patch links to an observing keyrig that is offloaded",0x36);
              }
            }
            else {
              lVar47 = *(long *)(param_2 + 0x290) + (long)iVar28 * 0x150;
              fVar63 = -(float)*(undefined8 *)(lVar47 + 0x20);
              fVar65 = -(float)((ulong)*(undefined8 *)(lVar47 + 0x20) >> 0x20);
              fVar66 = -*(float *)(lVar47 + 0x28);
              fVar69 = *(float *)(lVar47 + 0x2c);
              fVar60 = *(float *)(local_170 + 0x18);
              fVar62 = (float)*(undefined8 *)(local_170 + 0x10);
              fVar64 = (float)((ulong)*(undefined8 *)(local_170 + 0x10) >> 0x20);
              auVar70._0_4_ = fVar63 * fVar63;
              auVar70._4_4_ = fVar65 * fVar65;
              auVar70._8_4_ = fVar66 * fVar66;
              auVar70._12_4_ = fVar69 * fVar69;
              auVar81 = NEON_ext(auVar70,auVar70,8,1);
              fVar80 = *(float *)(lVar47 + 0x30);
              fVar56 = SQRT(auVar70._0_4_ + auVar70._4_4_ + auVar81._0_4_ + auVar81._4_4_);
              fVar63 = fVar63 / fVar56;
              fVar65 = fVar65 / fVar56;
              fVar66 = fVar66 / fVar56;
              fVar69 = fVar69 / fVar56;
              fVar77 = (float)((ulong)*(undefined8 *)(lVar47 + 0x34) >> 0x20);
              fVar57 = (float)*(undefined8 *)(lVar47 + 0x34);
              auVar81._4_4_ = fVar65;
              auVar81._0_4_ = fVar63;
              auVar81._8_4_ = fVar66;
              auVar81._12_4_ = fVar69;
              auVar68._4_4_ = fVar65;
              auVar68._0_4_ = fVar63;
              auVar68._8_4_ = fVar66;
              auVar68._12_4_ = fVar69;
              auVar81 = NEON_ext(auVar81,auVar68,8,1);
              fVar90 = auVar81._0_4_;
              fVar82 = fVar80 * fVar65 - fVar57 * fVar63;
              fVar82 = fVar82 + fVar82;
              dVar72 = (double)CONCAT44(fVar77 * fVar63,fVar57 * fVar90) -
                       (double)CONCAT44(fVar80 * fVar66,fVar77 * fVar65);
              dVar89 = (double)CONCAT44(fVar66 * fVar62,fVar60 * fVar65) -
                       (double)CONCAT44(fVar60 * fVar63,fVar64 * fVar90);
              fVar88 = fVar63 * fVar64;
              fVar71 = SUB84(dVar72,0);
              fVar56 = (float)((ulong)dVar72 >> 0x20);
              fVar71 = fVar71 + fVar71;
              fVar56 = fVar56 + fVar56;
              fVar61 = SUB84(dVar89,0);
              fVar83 = (float)((ulong)dVar89 >> 0x20);
              fVar61 = fVar61 + fVar61;
              fVar83 = fVar83 + fVar83;
              fVar86 = fVar88 - fVar65 * fVar62;
              fVar86 = fVar86 + fVar86;
              uVar67 = NEON_ext(CONCAT44(fVar83,fVar61),
                                CONCAT44((fVar88 - fVar88) + (fVar88 - fVar88),fVar86),4,1);
              dVar89 = (double)CONCAT44(fVar66 * fVar71,fVar65 * fVar82) -
                       (double)CONCAT44(fVar63 * fVar82,fVar90 * fVar56);
              dVar72 = (double)CONCAT44(fVar66 * fVar61,fVar65 * fVar86) -
                       (double)CONCAT44(fVar63 * (float)((ulong)uVar67 >> 0x20),
                                        fVar90 * (float)uVar67);
              fVar62 = -fVar80 + fVar71 * fVar69 + SUB84(dVar89,0) +
                       fVar62 + fVar61 * fVar69 + SUB84(dVar72,0);
              fVar57 = -fVar57 + fVar56 * fVar69 + (float)((ulong)dVar89 >> 0x20) +
                       fVar64 + fVar83 * fVar69 + (float)((ulong)dVar72 >> 0x20);
              fVar56 = (fVar63 * fVar56 - fVar65 * fVar71) + (fVar82 * fVar69 - fVar77) +
                       (fVar63 * fVar83 - fVar65 * fVar61) + fVar60 + fVar69 * fVar86;
              fVar56 = SQRT(fVar62 * fVar62 + fVar56 + fVar56 * fVar57 * fVar57);
              if (0.0 < fVar56 && ((uVar27 ^ 0xffffffff) & 1) == 0) {
                puVar32 = (undefined8 *)(plVar38[0xf] + local_140 * 0xb0 + 0x84);
                if (local_100 < local_f8) {
                  uVar67 = *puVar32;
                  local_100[5] = fVar56;
                  *local_100 = local_110[0];
                  *(undefined **)(local_100 + 1) = local_b8;
                  *(undefined8 *)(local_100 + 3) = uVar67;
                  local_100 = local_100 + 6;
                }
                else {
                  lVar47 = (long)local_100 - (long)local_108 >> 3;
                  uVar30 = lVar47 * -0x5555555555555555 + 1;
                  if (0xaaaaaaaaaaaaaaa < uVar30) {
                    /* try { // try from 00b31dd8 to 00b31ddf has its CatchHandler @ 00b31de0 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_108);
                  }
                  lVar40 = (long)local_f8 - (long)local_108 >> 3;
                  uVar43 = lVar40 * 0x5555555555555556;
                  if (uVar30 <= uVar43) {
                    uVar30 = uVar43;
                  }
                  if (0x555555555555554 < (ulong)(lVar40 * -0x5555555555555555)) {
                    uVar30 = 0xaaaaaaaaaaaaaaa;
                  }
                  if (uVar30 == 0) {
                    lVar40 = 0;
                  }
                  else {
                    lVar40 = FUN_009b1504(local_f0,uVar30 * 0x18,4);
                  }
                  uVar67 = *puVar32;
                  pfVar29 = (float *)(lVar40 + lVar47 * 8);
                  *pfVar29 = local_110[0];
                  *(undefined **)(pfVar29 + 1) = local_b8;
                  *(undefined8 *)(pfVar29 + 3) = uVar67;
                  pfVar29[5] = fVar56;
                  pfVar37 = pfVar29;
                  if (local_100 != local_108) {
                    lVar47 = 0;
                    do {
                      lVar44 = lVar47 + -0x18;
                      *(undefined4 *)((long)pfVar29 + lVar47 + -0x18) =
                           *(undefined4 *)((long)local_100 + lVar47 + -0x18);
                      *(undefined8 *)((long)pfVar29 + lVar47 + -0x14) =
                           *(undefined8 *)((long)local_100 + lVar47 + -0x14);
                      *(undefined8 *)((long)local_100 + lVar47 + -0x14) = 0xffffffffffffffff;
                      *(undefined8 *)((long)pfVar29 + lVar47 + -0xc) =
                           *(undefined8 *)((long)local_100 + lVar47 + -0xc);
                      *(undefined8 *)((long)local_100 + lVar47 + -0xc) = 0xffffffffffffffff;
                      *(undefined4 *)((long)pfVar29 + lVar47 + -4) =
                           *(undefined4 *)((long)local_100 + lVar47 + -4);
                      lVar47 = lVar44;
                    } while ((long)local_108 - (long)local_100 != lVar44);
                    pfVar37 = (float *)((long)pfVar29 + lVar44);
                  }
                  local_f8 = (float *)(lVar40 + uVar30 * 0x18);
                  local_108 = pfVar37;
                  local_100 = pfVar29 + 6;
                }
              }
            }
          }
        }
      }
      pfVar53 = (float *)(*(long *)(param_2 + 0x730) + (long)(int)*pfVar53 * 4);
      fVar56 = *pfVar53;
    } while (fVar56 != *pfVar54);
  }
  if (local_108 != local_100) {
    puVar32 = *(undefined8 **)((long)param_10 + 8);
    if (puVar32 < *(undefined8 **)((long)param_10 + 0x10)) {
      puVar41 = puVar32 + 0xd;
      *(undefined8 *)((long)puVar32 + 0x2d) = 0;
      *(undefined1 *)(puVar32 + 0xc) = 0;
      puVar32[3] = 0;
      puVar32[2] = 0;
      puVar32[5] = 0;
      puVar32[4] = 0;
      puVar32[1] = 0;
      *puVar32 = 0;
      *(undefined4 *)(puVar32 + 7) = 0x7fc00000;
      *(undefined8 **)((long)param_10 + 8) = puVar41;
    }
    else {
                    /* try { // try from 00b3036c to 00b30373 has its CatchHandler @ 00b31df8 */
      FUN_00b32cc0(param_10);
      puVar41 = *(undefined8 **)((long)param_10 + 8);
    }
    pfVar29 = local_100;
    pfVar37 = local_108;
    *(undefined4 *)(puVar41 + -0xd) = *(undefined4 *)(plVar38[0xf] + local_140 * 0xb0 + 0x94);
    *(char *)((long)puVar41 + -0x34) = (char)local_150;
    lVar47 = plVar38[0xf] + local_140 * 0xb0;
    fVar56 = *(float *)(lVar47 + 0x68);
    fVar60 = *(float *)(lVar47 + 0x5c) / fVar56;
    fVar57 = (float)*(undefined8 *)(lVar47 + 0x54) / fVar56;
    fVar56 = (float)((ulong)*(undefined8 *)(lVar47 + 0x54) >> 0x20) / fVar56;
    *(ulong *)((long)puVar41 + -100) = CONCAT44(fVar56,fVar57);
    *(float *)((long)puVar41 + -0x5c) = fVar60;
    uVar67 = *(undefined8 *)param_5;
    puVar41[-10] = *(undefined8 *)(param_5 + 2);
    puVar41[-0xb] = uVar67;
    uVar67 = *(undefined8 *)(param_5 + 4);
    puVar41[-8] = *(undefined8 *)(param_5 + 6);
    puVar41[-9] = uVar67;
    *(float *)(puVar41 + -7) = param_5[8];
    if (*param_11 != '\0') {
      fVar62 = (float)*(undefined8 *)(param_11 + 0x14);
      fVar64 = (float)((ulong)*(undefined8 *)(param_11 + 0x14) >> 0x20);
      fVar66 = *(float *)(param_11 + 0x10);
      fVar71 = *(float *)(param_11 + 0x1c);
      dVar72 = (double)CONCAT44(fVar64 * fVar57,fVar62 * fVar60) -
               (double)CONCAT44(fVar60 * fVar66,fVar64 * fVar56);
      fVar63 = SUB84(dVar72,0);
      fVar65 = (float)((ulong)dVar72 >> 0x20);
      fVar69 = fVar66 * fVar56 - fVar62 * fVar57;
      fVar69 = fVar69 + fVar69;
      fVar63 = fVar63 + fVar63;
      fVar65 = fVar65 + fVar65;
      fVar77 = *(float *)(param_11 + 0x28);
      dVar72 = (double)CONCAT44(fVar64 * fVar63,fVar62 * fVar69) -
               (double)CONCAT44(fVar66 * fVar69,fVar64 * fVar65);
      *(ulong *)((long)puVar41 + -100) =
           CONCAT44((float)((ulong)*(undefined8 *)(param_11 + 0x20) >> 0x20) +
                    fVar56 + fVar65 * fVar71 + (float)((ulong)dVar72 >> 0x20),
                    (float)*(undefined8 *)(param_11 + 0x20) +
                    fVar57 + fVar63 * fVar71 + SUB84(dVar72,0));
      *(float *)((long)puVar41 + -0x5c) =
           fVar77 + (fVar66 * fVar65 - fVar62 * fVar63) + fVar71 + fVar69 * fVar60;
      if (*param_11 == '\0') {
                    /* try { // try from 00b31da4 to 00b31db3 has its CatchHandler @ 00b31dec */
        FUN_0191138c(&local_b8,"Attempted to access the value of an uninitialized optional object.")
        ;
        local_b8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b31dc4 to 00b31dcb has its CatchHandler @ 00b31de8 */
        FUN_006be334(&local_b8);
LAB_00b31dcc:
                    /* try { // try from 00b31dcc to 00b31dd7 has its CatchHandler @ 00b31e10 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      fVar56 = *(float *)(param_11 + 0x10);
      fVar57 = *(float *)(param_11 + 0x14);
      fVar62 = *(float *)(param_11 + 0x18);
      fVar64 = *(float *)(param_11 + 0x1c);
      fVar66 = param_5[6];
      fVar65 = param_5[3];
      fVar80 = fVar57 + fVar57;
      fVar82 = fVar62 + fVar62;
      fVar60 = (fVar56 + fVar56) * fVar64;
      fVar77 = fVar56 * (fVar56 + fVar56);
      fVar83 = fVar56 * fVar80 - fVar82 * fVar64;
      fVar63 = fVar56 * fVar80 + fVar82 * fVar64;
      fVar90 = fVar56 * fVar82 + fVar80 * fVar64;
      fVar56 = fVar56 * fVar82 - fVar80 * fVar64;
      fVar88 = fVar57 * fVar82 - fVar60;
      fVar60 = fVar57 * fVar82 + fVar60;
      fVar64 = *param_5;
      fVar69 = (float)*(undefined8 *)(param_5 + 1);
      fVar71 = (float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20);
      fVar86 = 1.0 - (fVar57 * fVar80 + fVar62 * fVar82);
      fVar62 = 1.0 - (fVar77 + fVar62 * fVar82);
      fVar57 = 1.0 - (fVar77 + fVar57 * fVar80);
      fVar82 = (float)*(undefined8 *)(param_5 + 7);
      fVar61 = (float)((ulong)*(undefined8 *)(param_5 + 7) >> 0x20);
      fVar77 = (float)*(undefined8 *)(param_5 + 4);
      fVar80 = (float)((ulong)*(undefined8 *)(param_5 + 4) >> 0x20);
      auVar76._0_8_ =
           CONCAT44(fVar82 * fVar90 + fVar77 * fVar83 + fVar69 * fVar86,
                    fVar64 + fVar86 * (fVar65 + fVar83 * fVar66 * fVar90));
      auVar76._8_4_ = fVar61 * fVar90 + fVar80 * fVar83 + fVar71 * fVar86;
      auVar76._12_4_ = fVar64 + fVar63 * (fVar65 + fVar62 * fVar66 * fVar88);
      puVar41[-8] = CONCAT44(fVar82 * fVar57 + fVar77 * fVar60 + fVar69 * fVar56,
                             fVar66 * fVar57 + fVar65 * fVar60 + fVar64 * fVar56);
      puVar41[-9] = CONCAT44(fVar61 * fVar88 + fVar80 * fVar62 + fVar71 * fVar63,
                             fVar82 * fVar88 + fVar77 * fVar62 + fVar69 * fVar63);
      puVar41[-10] = auVar76._8_8_;
      puVar41[-0xb] = auVar76._0_8_;
      *(float *)(puVar41 + -7) = fVar57 * fVar61 + fVar60 * fVar80 + fVar56 * fVar71;
    }
    iVar28 = (int)((ulong)(*(long *)((long)param_10 + 0x178) - *(long *)((long)param_10 + 0x168)) >>
                  6) - (int)((ulong)(*(long *)((long)param_10 + 0x170) -
                                    *(long *)((long)param_10 + 0x168)) >> 6);
    lVar47 = (long)local_100 - (long)local_108;
    if ((int)local_160 <= iVar28) {
      iVar28 = (int)local_160;
    }
    puVar52 = (undefined *)((lVar47 >> 3) * -0x5555555555555555);
    puVar51 = (undefined *)(long)iVar28;
    if (puVar51 <= puVar52 && (long)puVar52 - (long)puVar51 != 0) {
                    /* try { // try from 00b305c4 to 00b305c7 has its CatchHandler @ 00b31df4 */
      uVar30 = FUN_016ec6a0();
      pfVar53 = pfVar37 + (long)puVar51 * 6;
      if ((uVar30 & 1) == 0) {
        pfVar54 = pfVar29;
        if (pfVar29 != pfVar53) {
          do {
            pfVar48 = pfVar54 + -6;
LAB_00b30638:
            uVar30 = ((long)pfVar54 - (long)pfVar37 >> 3) * -0x5555555555555555;
            pfVar29 = pfVar53;
            if (uVar30 < 2) break;
            if (uVar30 == 3) {
              FUN_00b345fc(pfVar37,pfVar37 + 6,pfVar48);
              break;
            }
            if (uVar30 == 2) {
              fVar56 = *pfVar37;
              fVar57 = pfVar37[5];
              bVar1 = (int)pfVar54[-6] < (int)fVar56;
              if (pfVar54[-1] != fVar57) {
                bVar1 = pfVar54[-1] < fVar57;
              }
              if (bVar1) {
                uVar73 = *(undefined8 *)(pfVar37 + 3);
                uVar67 = *(undefined8 *)(pfVar37 + 1);
                pfVar37[3] = -NAN;
                pfVar37[4] = -NAN;
                pfVar37[1] = -NAN;
                pfVar37[2] = -NAN;
                *pfVar37 = pfVar54[-6];
                pfVar37[1] = pfVar54[-5];
                pfVar37[2] = pfVar54[-4];
                pfVar37[3] = pfVar54[-3];
                pfVar37[4] = pfVar54[-2];
                pfVar37[5] = pfVar54[-1];
                pfVar54[-6] = fVar56;
                *(undefined8 *)(pfVar54 + -3) = uVar73;
                *(undefined8 *)(pfVar54 + -5) = uVar67;
                pfVar54[-1] = fVar57;
              }
              break;
            }
            if ((long)pfVar54 - (long)pfVar37 < 0xc0) goto joined_r0x00b31c44;
            pfVar29 = pfVar37 + (uVar30 >> 1) * 6;
            iVar28 = FUN_00b345fc(pfVar37,pfVar29,pfVar48);
            fVar56 = *pfVar37;
            fVar57 = pfVar37[5];
            fVar60 = pfVar29[5];
            bVar1 = (int)fVar56 < (int)*pfVar29;
            if (fVar57 != fVar60) {
              bVar1 = fVar57 < fVar60;
            }
            if (!bVar1) {
              pfVar33 = pfVar54;
              while (pfVar35 = pfVar33, pfVar37 + 0xc != pfVar35) {
                bVar1 = (int)pfVar35[-0xc] < (int)*pfVar29;
                if (pfVar35[-7] != fVar60) {
                  bVar1 = pfVar35[-7] < fVar60;
                }
                pfVar33 = pfVar35 + -6;
                if (bVar1) {
                  uVar73 = *(undefined8 *)(pfVar37 + 3);
                  uVar67 = *(undefined8 *)(pfVar37 + 1);
                  pfVar37[3] = -NAN;
                  pfVar37[4] = -NAN;
                  pfVar37[1] = -NAN;
                  pfVar37[2] = -NAN;
                  pfVar48 = pfVar35 + -0xc;
                  iVar28 = iVar28 + 1;
                  *pfVar37 = *pfVar48;
                  pfVar37[1] = pfVar35[-0xb];
                  pfVar37[2] = pfVar35[-10];
                  pfVar37[3] = pfVar35[-9];
                  pfVar37[4] = pfVar35[-8];
                  pfVar37[5] = pfVar35[-7];
                  *pfVar48 = fVar56;
                  *(undefined8 *)(pfVar35 + -9) = uVar73;
                  *(undefined8 *)(pfVar35 + -0xb) = uVar67;
                  pfVar35[-7] = fVar57;
                  if (pfVar37 + 6 < pfVar48) goto LAB_00b308a4;
                  goto LAB_00b30968;
                }
              }
              bVar1 = (int)fVar56 < (int)pfVar54[-6];
              if (fVar57 != pfVar54[-1]) {
                bVar1 = fVar57 < pfVar54[-1];
              }
              pfVar33 = pfVar37 + 6;
              if (!bVar1) {
                pfVar29 = pfVar53;
                if (pfVar33 == pfVar48) break;
                pfVar33 = pfVar37 + 0xc;
                while( true ) {
                  fVar60 = pfVar33[-6];
                  fVar62 = pfVar33[-1];
                  bVar1 = (int)fVar56 < (int)fVar60;
                  if (fVar57 != fVar62) {
                    bVar1 = fVar57 < fVar62;
                  }
                  if (bVar1) break;
                  pfVar33 = pfVar33 + 6;
                  if (pfVar54 == pfVar33) goto LAB_00b3122c;
                }
                uVar67 = *(undefined8 *)(pfVar33 + -5);
                uVar73 = *(undefined8 *)(pfVar33 + -3);
                pfVar33[-3] = -NAN;
                pfVar33[-2] = -NAN;
                pfVar33[-5] = -NAN;
                pfVar33[-4] = -NAN;
                pfVar33[-6] = pfVar54[-6];
                pfVar33[-5] = pfVar54[-5];
                pfVar33[-4] = pfVar54[-4];
                pfVar33[-3] = pfVar54[-3];
                pfVar33[-2] = pfVar54[-2];
                pfVar33[-1] = pfVar54[-1];
                pfVar54[-6] = fVar60;
                *(undefined8 *)(pfVar54 + -3) = uVar73;
                *(undefined8 *)(pfVar54 + -5) = uVar67;
                pfVar54[-1] = fVar62;
              }
              pfVar35 = pfVar48;
              pfVar29 = pfVar53;
              if (pfVar33 != pfVar48) goto LAB_00b30798;
              break;
            }
            if (pfVar37 + 6 < pfVar48) {
LAB_00b308a4:
              pfVar33 = pfVar37 + 6;
              while( true ) {
                fVar56 = pfVar29[5];
                pfVar35 = pfVar33 + -6;
                do {
                  pfVar34 = pfVar35;
                  pfVar35 = pfVar34 + 6;
                  fVar57 = *pfVar35;
                  fVar60 = pfVar34[0xb];
                  bVar1 = (int)fVar57 < (int)*pfVar29;
                  if (fVar60 != fVar56) {
                    bVar1 = fVar60 < fVar56;
                  }
                } while (bVar1);
                pfVar33 = pfVar34 + 0xc;
                do {
                  pfVar49 = pfVar48;
                  pfVar48 = pfVar49 + -6;
                  bVar1 = (int)*pfVar48 < (int)*pfVar29;
                  if (pfVar49[-1] != fVar56) {
                    bVar1 = pfVar49[-1] < fVar56;
                  }
                } while (!bVar1);
                if (pfVar48 <= pfVar35) break;
                uVar73 = *(undefined8 *)(pfVar34 + 9);
                uVar67 = *(undefined8 *)(pfVar34 + 7);
                pfVar34[9] = -NAN;
                pfVar34[10] = -NAN;
                pfVar34[7] = -NAN;
                pfVar34[8] = -NAN;
                iVar28 = iVar28 + 1;
                pfVar4 = pfVar48;
                if (pfVar29 != pfVar35) {
                  pfVar4 = pfVar29;
                }
                *pfVar35 = *pfVar48;
                pfVar34[7] = pfVar49[-5];
                pfVar34[8] = pfVar49[-4];
                pfVar34[9] = pfVar49[-3];
                pfVar34[10] = pfVar49[-2];
                pfVar34[0xb] = pfVar49[-1];
                *pfVar48 = fVar57;
                *(undefined8 *)(pfVar49 + -3) = uVar73;
                *(undefined8 *)(pfVar49 + -5) = uVar67;
                pfVar49[-1] = fVar60;
                pfVar29 = pfVar4;
              }
            }
            else {
LAB_00b30968:
              pfVar35 = pfVar37 + 6;
            }
            if (pfVar35 != pfVar29) {
              fVar56 = *pfVar35;
              fVar57 = pfVar35[5];
              bVar1 = (int)*pfVar29 < (int)fVar56;
              if (pfVar29[5] != fVar57) {
                bVar1 = pfVar29[5] < fVar57;
              }
              if (bVar1) {
                uVar73 = *(undefined8 *)(pfVar35 + 3);
                uVar67 = *(undefined8 *)(pfVar35 + 1);
                pfVar35[3] = -NAN;
                pfVar35[4] = -NAN;
                pfVar35[1] = -NAN;
                pfVar35[2] = -NAN;
                iVar28 = iVar28 + 1;
                *pfVar35 = *pfVar29;
                pfVar35[1] = pfVar29[1];
                pfVar35[2] = pfVar29[2];
                pfVar35[3] = pfVar29[3];
                pfVar35[4] = pfVar29[4];
                pfVar35[5] = pfVar29[5];
                *pfVar29 = fVar56;
                *(undefined8 *)(pfVar29 + 3) = uVar73;
                *(undefined8 *)(pfVar29 + 1) = uVar67;
                pfVar29[5] = fVar57;
              }
            }
            pfVar29 = pfVar53;
            if (pfVar35 == pfVar53) break;
            if (iVar28 == 0) {
              pfVar48 = pfVar37;
              pfVar33 = pfVar35;
              if (pfVar53 < pfVar35) {
                while (pfVar33 = pfVar48 + 6, pfVar35 != pfVar33) {
                  bVar1 = (int)*pfVar33 < (int)*pfVar48;
                  if (pfVar48[0xb] != pfVar48[5]) {
                    bVar1 = pfVar48[0xb] < pfVar48[5];
                  }
                  pfVar48 = pfVar33;
                  if (bVar1) goto LAB_00b309f4;
                }
              }
              else {
                while (pfVar48 = pfVar33 + 6, pfVar54 != pfVar48) {
                  bVar1 = (int)*pfVar48 < (int)*pfVar33;
                  if (pfVar33[0xb] != pfVar33[5]) {
                    bVar1 = pfVar33[0xb] < pfVar33[5];
                  }
                  pfVar33 = pfVar48;
                  if (bVar1) goto LAB_00b309f4;
                }
              }
              break;
            }
LAB_00b309f4:
            if (pfVar35 <= pfVar53) {
              pfVar37 = pfVar35 + 6;
              pfVar35 = pfVar54;
            }
            pfVar54 = pfVar35;
            if (pfVar35 == pfVar53) break;
          } while( true );
        }
      }
      else {
        local_d0 = (void *)0x0;
        local_c8 = (void *)0x0;
        local_c0 = 0;
        local_e8 = (void *)0x0;
        local_e0 = (void *)0x0;
        local_d8 = 0;
        if (0x2f < lVar47) {
          if (lVar47 < 0x300) {
            lVar47 = FUN_00b32e70(pfVar37,pfVar29,0);
            FUN_00b32fd8(pfVar37,pfVar29,pfVar37 + lVar47 * 6,0);
          }
          else {
            uVar30 = 0;
            local_b0 = &local_d0;
            local_a8 = &local_e8;
            local_b8 = (undefined *)CONCAT44(local_b8._4_4_,7);
            puVar51 = puVar52;
            do {
              puVar42 = (undefined *)((ulong)puVar51 >> 1);
              uVar30 = (ulong)puVar51 & 1 | uVar30;
              bVar1 = (undefined *)0x3f < puVar51;
              puVar51 = puVar42;
            } while (bVar1);
            puVar42 = puVar42 + uVar30;
            ppvVar55 = &local_e8;
            pfVar54 = pfVar53;
            do {
              pfVar54 = (float *)((ulong)pfVar54 & 0xffffffffffff0000);
              puVar51 = (undefined *)FUN_00b32e70(pfVar37,pfVar29,pfVar54);
              if ((long)puVar51 < (long)puVar42) {
                lVar47 = (long)puVar51 * 6;
                puVar51 = puVar42;
                if ((long)puVar52 <= (long)puVar42) {
                  puVar51 = puVar52;
                }
                FUN_00b32fd8(pfVar37,pfVar37 + (long)puVar51 * 6,pfVar37 + lVar47);
              }
              puVar32 = (undefined8 *)ppvVar55[1];
              if (puVar32 < ppvVar55[2]) {
                puVar41 = puVar32 + 2;
                *puVar32 = pfVar37;
                puVar32[1] = puVar51;
                ppvVar55[1] = puVar41;
                __dest = param_10;
              }
              else {
                pvVar50 = *ppvVar55;
                unaff_x28 = (long *)((long)puVar32 - (long)pvVar50);
                lVar47 = (long)unaff_x28 >> 4;
                uVar30 = lVar47 + 1;
                if (uVar30 >> 0x3c != 0) {
                    /* try { // try from 00b31d9c to 00b31da3 has its CatchHandler @ 00b31e10 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(ppvVar55);
                }
                lVar40 = (long)ppvVar55[2] - (long)pvVar50;
                uVar43 = lVar40 >> 3;
                if (uVar30 <= uVar43) {
                  uVar30 = uVar43;
                }
                if (0x7fffffffffffffe < (ulong)(lVar40 >> 4)) {
                  uVar30 = 0xfffffffffffffff;
                }
                if (uVar30 == 0) {
                  __dest = (void *)0x0;
                  puVar41 = (undefined8 *)(lVar47 * 0x10);
                  *puVar41 = pfVar37;
                  puVar41[1] = puVar51;
                }
                else {
                  if (uVar30 >> 0x3c != 0) goto LAB_00b31dcc;
                    /* try { // try from 00b31068 to 00b3106b has its CatchHandler @ 00b31dfc */
                  __dest = (void *)FUN_0068b3fc(uVar30 << 4);
                  puVar41 = (undefined8 *)((long)__dest + lVar47 * 0x10);
                  *puVar41 = pfVar37;
                  puVar41[1] = puVar51;
                }
                if (0 < (long)unaff_x28) {
                  memcpy(__dest,pvVar50,(size_t)unaff_x28);
                }
                puVar41 = puVar41 + 2;
                *ppvVar55 = __dest;
                ppvVar55[1] = puVar41;
                ppvVar55[2] = (void *)((long)__dest + uVar30 * 0x10);
                local_150 = puVar52;
                if (pvVar50 != (void *)0x0) {
                  free(pvVar50);
                  puVar41 = (undefined8 *)ppvVar55[1];
                }
              }
              pvVar50 = *ppvVar55;
              lVar47 = (long)puVar41 - (long)pvVar50;
              while (uVar30 = lVar47 >> 4, 1 < uVar30) {
                lVar40 = uVar30 - 2;
                if (lVar47 < 0x21) {
                  lVar45 = *(long *)((long)pvVar50 + lVar40 * 0x10 + 8);
                  lVar44 = *(long *)((long)pvVar50 + uVar30 * 0x10 + -8);
LAB_00b31170:
                  if (lVar44 < lVar45) break;
                  unaff_x28 = (long *)((ulong)unaff_x28 & 0xffffffffffff0000);
                  FUN_00b330d4(&local_b8,lVar40,unaff_x28);
                }
                else {
                  lVar45 = *(long *)((long)pvVar50 + lVar40 * 0x10 + 8);
                  lVar44 = *(long *)((long)pvVar50 + uVar30 * 0x10 + -8);
                  lVar46 = *(long *)((long)pvVar50 + (uVar30 - 3) * 0x10 + 8);
                  if ((lVar44 + lVar45 < lVar46) &&
                     ((lVar47 < 0x31 ||
                      (lVar45 + lVar46 < *(long *)((long)pvVar50 + uVar30 * 0x10 + -0x38)))))
                  goto LAB_00b31170;
                  lVar47 = uVar30 - 3;
                  if (lVar44 <= lVar46) {
                    lVar47 = lVar40;
                  }
                  __dest = (void *)((ulong)__dest & 0xffffffffffff0000);
                    /* try { // try from 00b310e8 to 00b31187 has its CatchHandler @ 00b31e48 */
                  FUN_00b330d4(&local_b8,lVar47,__dest);
                }
                pvVar50 = *local_a8;
                ppvVar55 = local_a8;
                lVar47 = (long)local_a8[1] - (long)pvVar50;
              }
              puVar52 = puVar52 + -(long)puVar51;
              pfVar37 = pfVar37 + (long)puVar51 * 6;
            } while (puVar52 != (undefined *)0x0);
            pvVar50 = *ppvVar55;
            lVar47 = (long)ppvVar55[1] - (long)pvVar50;
            while (uVar30 = lVar47 >> 4, 1 < uVar30) {
              lVar40 = uVar30 - 2;
              if ((0x20 < lVar47) &&
                 (lVar40 = uVar30 - 3,
                 *(long *)((long)pvVar50 + uVar30 * 0x10 + -8) <=
                 *(long *)((long)pvVar50 + (uVar30 - 3) * 0x10 + 8))) {
                lVar40 = uVar30 - 2;
              }
                    /* try { // try from 00b311e8 to 00b311f3 has its CatchHandler @ 00b31e08 */
              FUN_00b330d4(&local_b8,lVar40,0);
              pvVar50 = *local_a8;
              lVar47 = (long)local_a8[1] - (long)pvVar50;
            }
            if (local_e8 != (void *)0x0) {
              local_e0 = local_e8;
              free(local_e8);
            }
          }
        }
        pfVar29 = pfVar53;
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          free(local_d0);
        }
      }
    }
    goto LAB_00b3122c;
  }
  *param_1 = 0;
  goto LAB_00b31b44;
joined_r0x00b31c44:
  while (pfVar33 = pfVar37, pfVar29 = pfVar53, pfVar48 != pfVar33) {
    pfVar37 = pfVar33 + 6;
    if ((pfVar33 != pfVar54) && (pfVar35 = pfVar33, pfVar29 = pfVar37, pfVar37 != pfVar54)) {
      do {
        bVar1 = (int)*pfVar29 < (int)*pfVar35;
        if (pfVar29[5] != pfVar35[5]) {
          bVar1 = pfVar29[5] < pfVar35[5];
        }
        pfVar34 = pfVar29;
        if (!bVar1) {
          pfVar34 = pfVar35;
        }
        pfVar29 = pfVar29 + 6;
        pfVar35 = pfVar34;
      } while (pfVar54 != pfVar29);
      if (pfVar34 != pfVar33) {
        uVar73 = *(undefined8 *)(pfVar33 + 2);
        uVar67 = *(undefined8 *)pfVar33;
        fVar56 = pfVar33[4];
        pfVar33[3] = -NAN;
        pfVar33[4] = -NAN;
        pfVar33[1] = -NAN;
        pfVar33[2] = -NAN;
        fVar57 = pfVar33[5];
        *pfVar33 = *pfVar34;
        pfVar33[1] = pfVar34[1];
        pfVar33[2] = pfVar34[2];
        pfVar33[3] = pfVar34[3];
        pfVar33[4] = pfVar34[4];
        pfVar33[5] = pfVar34[5];
        *(undefined8 *)(pfVar34 + 2) = uVar73;
        *(undefined8 *)pfVar34 = uVar67;
        pfVar34[4] = fVar56;
        pfVar34[5] = fVar57;
      }
    }
  }
LAB_00b3122c:
  puVar32 = *(undefined8 **)((long)param_10 + 0x158);
  if (*(undefined8 **)((long)param_10 + 0x150) == puVar32) {
    iVar28 = 0;
    puVar41 = *(undefined8 **)((long)param_10 + 0x160);
  }
  else {
    iVar28 = *(int *)((long)puVar32 + -4) + *(int *)(puVar32 + -1);
    puVar41 = *(undefined8 **)((long)param_10 + 0x160);
  }
  if (puVar32 < puVar41) {
    puVar41 = puVar32 + 1;
    *puVar32 = 0;
    *(undefined8 **)((long)param_10 + 0x158) = puVar41;
  }
  else {
                    /* try { // try from 00b3126c to 00b3126f has its CatchHandler @ 00b31df0 */
    FUN_0094b558((long)param_10 + 0x150);
    puVar41 = *(undefined8 **)((long)param_10 + 0x158);
  }
  *(int *)(puVar41 + -1) = iVar28;
  auVar81 = _DAT_00415c70;
  if (local_108 != pfVar29) {
    pfVar54 = (float *)0x0;
    plVar38 = (long *)(param_2 + 0x6f0);
    local_1d0 = (ulong)DAT_00415c70;
    param_5 = local_108;
    local_1c0 = local_1d0;
    local_1b0 = local_1d0;
    local_1a0 = local_1d0;
    local_190 = local_1d0;
    local_180 = local_1d0;
    local_170 = local_1d0;
    local_160 = local_1d0;
    do {
                    /* try { // try from 00b31470 to 00b3147b has its CatchHandler @ 00b31e84 */
      iVar28 = (**(code **)(*plVar38 + 0x38))(plVar38,param_5);
                    /* try { // try from 00b31490 to 00b31497 has its CatchHandler @ 00b31e88 */
      iVar26 = (**(code **)(*(long *)(param_2 + 0x540) + 0x30))
                         ((long *)(param_2 + 0x540),*(long *)(param_2 + 0x7a8) + (long)iVar28 * 8);
      lVar47 = *(long *)((long)param_10 + 0x158);
      if (*(long *)((long)param_10 + 0x150) == lVar47) {
                    /* try { // try from 00b31d08 to 00b31d23 has its CatchHandler @ 00b31e94 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"!layout_.empty()",&DAT_0040e0d9,0);
      }
      unaff_x28 = (long *)(long)iVar26;
      *(int *)(lVar47 + -4) = *(int *)(lVar47 + -4) + 1;
      local_b8 = *(undefined **)(*(long *)(param_2 + 0x598) + (long)iVar26 * 8);
      local_b0 = (void **)CONCAT44(local_b0._4_4_,
                                   (uint)*(byte *)(*(long *)(param_2 + 0x5b0) + (long)unaff_x28));
                    /* try { // try from 00b31508 to 00b3151f has its CatchHandler @ 00b31e7c */
      FUN_016f0514(ZEXT816(0x3ff3333333333333),(long)param_10 + 0x180,&local_b8,
                   (ulong)*(uint *)(param_2 + 0x5ec) & 0xffff |
                   (ulong)*(ushort *)(param_2 + 0x5cc) << 0x20 | 0x101000000010000,
                   *(long *)(param_2 + 0x5d0) +
                   (long)(int)*(uint *)(param_2 + 0x5ec) * ((ulong)unaff_x28 & 0x1f) +
                   (long)((iVar26 >> 5) * (int)(short)*(ushort *)(param_2 + 0x5cc)));
                    /* try { // try from 00b3152c to 00b31537 has its CatchHandler @ 00b31e80 */
      iVar26 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x38))
                         ((long *)(param_2 + 0x1e0),param_5 + 1);
      lVar47 = (long)iVar28;
                    /* try { // try from 00b3156c to 00b31573 has its CatchHandler @ 00b31e78 */
      iVar28 = (**(code **)(*(long *)(param_2 + 0x7c0) + 0x30))
                         ((long *)(param_2 + 0x7c0),
                          *(long *)(param_2 + 0x290) + (long)iVar26 * 0x150 +
                          (long)*(char *)(*(long *)(param_2 + 0x790) + lVar47 * 0x40 + 0x3c) * 4 +
                          0x80);
      pfVar53 = *(float **)(param_2 + 0x800);
      pfVar37 = pfVar53 + (long)iVar28 * 0xc;
      fVar63 = pfVar37[5];
      fVar64 = pfVar37[6];
      fVar57 = -(float)*(undefined8 *)pfVar37;
      fVar60 = -(float)((ulong)*(undefined8 *)pfVar37 >> 0x20);
      fVar56 = -pfVar37[2];
      fVar62 = pfVar37[3];
      fVar65 = pfVar37[4];
      local_140 = CONCAT44(fVar60,fVar57);
      if ((param_5[3] == param_5[1]) && (param_5[4] == param_5[2])) {
        fVar83 = auVar81._8_4_;
        fVar86 = auVar81._12_4_;
        fVar80 = auVar81._0_4_;
        fVar61 = auVar81._4_4_;
        fVar69 = 0.0;
        fVar66 = 0.0;
        fVar71 = 0.0;
      }
      else {
                    /* try { // try from 00b315e0 to 00b315e7 has its CatchHandler @ 00b31e40 */
        pcVar31 = (char *)FUN_00cb7fe8(param_2);
        cVar5 = *pcVar31;
        if (cVar5 != '\0') {
          unaff_s10 = *(float *)(pcVar31 + 0x18);
          local_170 = (ulong)*(uint *)(pcVar31 + 0x20);
          unaff_d11 = *(undefined8 *)(pcVar31 + 0x10);
          local_160 = (ulong)*(uint *)(pcVar31 + 0x1c);
          local_180 = *(ulong *)(pcVar31 + 0x24);
        }
                    /* try { // try from 00b31608 to 00b31613 has its CatchHandler @ 00b31e3c */
        pcVar31 = (char *)FUN_00cb7fe8(param_2,param_5 + 1);
        if (*pcVar31 != '\0') {
          local_1a0 = (ulong)*(uint *)(pcVar31 + 0x1c);
          local_1c0 = *(ulong *)(pcVar31 + 0x10);
          local_190 = (ulong)*(uint *)(pcVar31 + 0x18);
          local_1b0 = (ulong)*(uint *)(pcVar31 + 0x20);
          local_1d0 = *(ulong *)(pcVar31 + 0x24);
        }
        if (cVar5 == '\0') goto LAB_00b31d4c;
        if (*pcVar31 == '\0') goto LAB_00b31d24;
        fVar66 = -(float)unaff_d11;
        fVar71 = -(float)((ulong)unaff_d11 >> 0x20);
        fVar77 = -unaff_s10;
        fVar80 = (float)local_160;
        fVar95 = (float)(local_1d0 >> 0x20);
        fVar82 = fVar66 * fVar66;
        fVar61 = fVar71 * fVar71;
        fVar69 = (float)local_1d0;
        auVar85._4_4_ = fVar61;
        auVar85._0_4_ = fVar82;
        auVar85._8_4_ = fVar77 * fVar77;
        auVar85._12_4_ = fVar80 * fVar80;
        auVar6._4_4_ = fVar61;
        auVar6._0_4_ = fVar82;
        auVar6._8_4_ = fVar77 * fVar77;
        auVar6._12_4_ = fVar80 * fVar80;
        auVar68 = NEON_ext(auVar85,auVar6,8,1);
        fVar82 = SQRT(fVar82 + fVar61 + auVar68._0_4_ + auVar68._4_4_);
        auVar58._0_4_ = fVar66 / fVar82;
        auVar58._4_4_ = fVar71 / fVar82;
        auVar58._8_4_ = fVar77 / fVar82;
        auVar58._12_4_ = fVar80 / fVar82;
        fVar92 = (float)(local_1c0 >> 0x20);
        auVar68 = NEON_ext(auVar58,auVar58,8,1);
        fVar82 = (float)local_190;
        fVar94 = (float)(local_180 >> 0x20);
        auVar70 = NEON_ext(auVar58,auVar58,4,1);
        fVar87 = auVar68._0_4_;
        fVar91 = (float)local_170;
        fVar93 = (float)local_180;
        fVar86 = (float)local_1a0;
        fVar71 = (float)local_1c0;
        dVar89 = (double)CONCAT44(fVar94 * auVar58._0_4_,fVar93 * fVar87) -
                 (double)CONCAT44(fVar91 * auVar70._4_4_,fVar94 * auVar70._0_4_);
        fVar77 = fVar95 * auVar58._4_4_;
        dVar72 = (double)CONCAT44(fVar82 * auVar58._12_4_ + auVar70._4_4_ * fVar86 +
                                  fVar92 * auVar58._0_4_,
                                  fVar92 * auVar58._12_4_ + auVar70._0_4_ * fVar86 + fVar71 * fVar87
                                 ) - (double)CONCAT44(fVar71 * auVar58._4_4_,fVar82 * auVar58._0_4_)
        ;
        fVar61 = SUB84(dVar72,0);
        fVar83 = (float)((ulong)dVar72 >> 0x20);
        fVar88 = fVar77 - fVar69 * fVar87;
        fVar84 = fVar91 * auVar58._4_4_ - fVar93 * auVar58._0_4_;
        fVar80 = (fVar82 + auVar58._4_4_ * (fVar86 + auVar58._0_4_ * auVar58._12_4_ * fVar71)) -
                 auVar58._8_4_ * fVar92;
        dVar72 = (double)CONCAT44(fVar69 * auVar58._0_4_,(float)local_1b0 * fVar87) -
                 (double)CONCAT44((float)local_1b0 * auVar58._4_4_,fVar95 * auVar58._0_4_);
        fVar84 = fVar84 + fVar84;
        fVar78 = SUB84(dVar89,0);
        fVar78 = fVar78 + fVar78;
        fVar74 = (float)((ulong)dVar89 >> 0x20);
        fVar74 = fVar74 + fVar74;
        fVar88 = fVar88 + fVar88;
        fVar90 = SUB84(dVar72,0);
        fVar66 = (float)((ulong)dVar72 >> 0x20);
        fVar90 = fVar90 + fVar90;
        fVar66 = fVar66 + fVar66;
        uVar67 = NEON_ext(CONCAT44(fVar66,fVar90),
                          CONCAT44((fVar77 - fVar77) + (fVar77 - fVar77),fVar88),4,1);
        dVar89 = (double)CONCAT44(auVar58._0_4_ * fVar74,fVar87 * fVar78) -
                 (double)CONCAT44(auVar58._4_4_ * fVar78,auVar58._0_4_ * fVar84);
        fVar86 = ((fVar86 * auVar58._12_4_ - auVar58._0_4_ * fVar71) - auVar58._4_4_ * fVar92) -
                 auVar58._8_4_ * fVar82;
        fVar77 = fVar80 * fVar80;
        fVar82 = fVar61 * fVar61;
        dVar72 = (double)CONCAT44(auVar58._0_4_ * fVar90,fVar87 * fVar88) -
                 (double)CONCAT44(auVar58._4_4_ * (float)((ulong)uVar67 >> 0x20),
                                  auVar58._0_4_ * (float)uVar67);
        auVar13._4_4_ = fVar82;
        auVar13._0_4_ = fVar77;
        auVar13._8_4_ = fVar83 * fVar83;
        auVar13._12_4_ = fVar86 * fVar86;
        auVar14._4_4_ = fVar82;
        auVar14._0_4_ = fVar77;
        auVar14._8_4_ = fVar83 * fVar83;
        auVar14._12_4_ = fVar86 * fVar86;
        auVar68 = NEON_ext(auVar13,auVar14,8,1);
        fVar71 = (auVar58._12_4_ * fVar78 - fVar91) +
                 (auVar58._4_4_ * fVar84 - auVar58._8_4_ * fVar74) +
                 (float)local_1b0 + auVar58._12_4_ * fVar88 +
                 (auVar58._4_4_ * fVar66 - fVar87 * fVar90);
        fVar77 = SQRT(fVar77 + fVar82 + auVar68._0_4_ + auVar68._4_4_);
        fVar80 = fVar80 / fVar77;
        fVar61 = fVar61 / fVar77;
        fVar83 = fVar83 / fVar77;
        fVar86 = fVar86 / fVar77;
        fVar69 = SUB84(dVar89,0) + -fVar93 + fVar74 * auVar58._12_4_ +
                 fVar69 + fVar90 * auVar58._12_4_ + SUB84(dVar72,0);
        fVar66 = (float)((ulong)dVar89 >> 0x20) + -fVar94 + fVar84 * auVar58._12_4_ +
                 fVar95 + fVar66 * auVar58._12_4_ + (float)((ulong)dVar72 >> 0x20);
      }
      auVar7._4_4_ = fVar61;
      auVar7._0_4_ = fVar80;
      auVar7._8_4_ = fVar83;
      auVar7._12_4_ = fVar86;
      auVar8._4_4_ = fVar61;
      auVar8._0_4_ = fVar80;
      auVar8._8_4_ = fVar83;
      auVar8._12_4_ = fVar86;
      auVar68 = NEON_ext(auVar7,auVar8,8,1);
      auVar9._4_4_ = fVar61;
      auVar9._0_4_ = fVar80;
      auVar9._8_4_ = fVar83;
      auVar9._12_4_ = fVar86;
      auVar10._4_4_ = fVar61;
      auVar10._0_4_ = fVar80;
      auVar10._8_4_ = fVar83;
      auVar10._12_4_ = fVar86;
      auVar70 = NEON_ext(auVar9,auVar10,4,1);
      fVar77 = fVar57 * fVar57;
      fVar82 = fVar60 * fVar60;
      auVar15._4_4_ = fVar82;
      auVar15._0_4_ = fVar77;
      auVar15._8_4_ = fVar56 * fVar56;
      auVar15._12_4_ = fVar62 * fVar62;
      auVar16._4_4_ = fVar82;
      auVar16._0_4_ = fVar77;
      auVar16._8_4_ = fVar56 * fVar56;
      auVar16._12_4_ = fVar62 * fVar62;
      auVar76 = NEON_ext(auVar15,auVar16,8,1);
      fVar77 = SQRT(fVar77 + fVar82 + auVar76._0_4_ + auVar76._4_4_);
      fVar57 = fVar57 / fVar77;
      fVar60 = fVar60 / fVar77;
      fVar56 = fVar56 / fVar77;
      fVar62 = fVar62 / fVar77;
      auVar17._4_4_ = fVar60;
      auVar17._0_4_ = fVar57;
      auVar17._8_4_ = fVar56;
      auVar17._12_4_ = fVar62;
      auVar18._4_4_ = fVar60;
      auVar18._0_4_ = fVar57;
      auVar18._8_4_ = fVar56;
      auVar18._12_4_ = fVar62;
      auVar76 = NEON_ext(auVar17,auVar18,8,1);
      auVar19._4_4_ = fVar60;
      auVar19._0_4_ = fVar57;
      auVar19._8_4_ = fVar56;
      auVar19._12_4_ = fVar62;
      auVar20._4_4_ = fVar60;
      auVar20._0_4_ = fVar57;
      auVar20._8_4_ = fVar56;
      auVar20._12_4_ = fVar62;
      auVar85 = NEON_ext(auVar19,auVar20,4,1);
      dVar72 = (double)CONCAT44(fVar60 * fVar86 + fVar61 * fVar62 + fVar57 * auVar70._4_4_,
                                fVar57 * fVar86 + fVar80 * fVar62 + auVar76._0_4_ * auVar70._0_4_) -
               (double)CONCAT44(auVar85._4_4_ * fVar80,auVar85._0_4_ * auVar68._0_4_);
      fVar82 = fVar65 * fVar60 - fVar63 * fVar57;
      fVar78 = fVar64 * fVar57 - fVar65 * fVar56;
      fVar82 = fVar82 + fVar82;
      fVar90 = fVar63 * fVar56 - fVar64 * fVar60;
      fVar78 = fVar78 + fVar78;
      fVar90 = fVar90 + fVar90;
      fVar88 = (fVar56 * fVar86 + fVar62 * fVar83 + fVar60 * fVar80) - fVar57 * fVar61;
      fVar77 = ((fVar62 * fVar86 - fVar57 * fVar80) - fVar60 * fVar61) - fVar56 * fVar83;
      fVar65 = (fVar90 * fVar62 - fVar65) + (fVar82 * fVar60 - fVar78 * fVar56);
      fVar63 = (fVar90 * fVar56 - fVar82 * fVar57) + (fVar78 * fVar62 - fVar63);
      fVar60 = (fVar78 * fVar57 - fVar90 * fVar60) + (fVar82 * fVar62 - fVar64);
      fVar64 = SUB84(dVar72,0);
      auVar79._0_4_ = fVar64 * fVar64;
      fVar82 = (float)((ulong)dVar72 >> 0x20);
      auVar79._4_4_ = fVar82 * fVar82;
      auVar79._8_4_ = fVar88 * fVar88;
      auVar79._12_4_ = fVar77 * fVar77;
      fVar57 = fVar60 * fVar61 - fVar63 * fVar83;
      fVar62 = fVar65 * fVar83 - fVar60 * fVar80;
      fVar90 = fVar63 * fVar80 - fVar65 * fVar61;
      auVar68 = NEON_ext(auVar79,auVar79,8,1);
      fVar57 = fVar57 + fVar57;
      fVar62 = fVar62 + fVar62;
      fVar90 = fVar90 + fVar90;
      fVar56 = SQRT(auVar79._0_4_ + auVar79._4_4_ + auVar68._0_4_ + auVar68._4_4_);
      fVar71 = fVar71 + fVar65 + fVar57 * fVar86 + (fVar90 * fVar61 - fVar62 * fVar83);
      fVar69 = fVar69 + fVar63 + fVar62 * fVar86 + (fVar57 * fVar83 - fVar90 * fVar80);
      fVar64 = fVar64 / fVar56;
      fVar82 = fVar82 / fVar56;
      fVar88 = fVar88 / fVar56;
      fVar77 = fVar77 / fVar56;
      fVar66 = fVar66 + (fVar62 * fVar80 - fVar57 * fVar61) + fVar60 + fVar90 * fVar86;
      if (*param_11 == '\0') {
        uStack_138 = CONCAT44(fVar77,fVar88);
        local_140 = CONCAT44(fVar82,fVar64);
      }
      else {
        fVar65 = *(float *)(param_11 + 0x18);
        fVar63 = *(float *)(param_11 + 0x1c);
        auVar21._4_4_ = fVar82;
        auVar21._0_4_ = fVar64;
        auVar21._8_4_ = fVar88;
        auVar21._12_4_ = fVar77;
        auVar22._4_4_ = fVar82;
        auVar22._0_4_ = fVar64;
        auVar22._8_4_ = fVar88;
        auVar22._12_4_ = fVar77;
        auVar68 = NEON_ext(auVar21,auVar22,8,1);
        fVar56 = (float)*(undefined8 *)(param_11 + 0x10);
        fVar60 = (float)((ulong)*(undefined8 *)(param_11 + 0x10) >> 0x20);
        auVar23._4_4_ = fVar82;
        auVar23._0_4_ = fVar64;
        auVar23._8_4_ = fVar88;
        auVar23._12_4_ = fVar77;
        auVar24._4_4_ = fVar82;
        auVar24._0_4_ = fVar64;
        auVar24._8_4_ = fVar88;
        auVar24._12_4_ = fVar77;
        auVar70 = NEON_ext(auVar23,auVar24,4,1);
        dVar72 = (double)CONCAT44(fVar60 * fVar77 + fVar82 * fVar63 + fVar64 * fVar65,
                                  fVar56 * fVar77 + fVar64 * fVar63 + auVar68._0_4_ * fVar60) -
                 (double)CONCAT44(auVar70._4_4_ * fVar56,auVar70._0_4_ * fVar65);
        fVar80 = ((fVar63 * fVar77 - fVar64 * fVar56) - fVar82 * fVar60) - fVar65 * fVar88;
        fVar77 = (fVar65 * fVar77 + fVar63 * fVar88 + fVar82 * fVar56) - fVar64 * fVar60;
        fVar86 = fVar69 * fVar56 - fVar71 * fVar60;
        fVar83 = fVar66 * fVar60 - fVar65 * fVar69;
        fVar62 = fVar71 * fVar65 - fVar66 * fVar56;
        fVar86 = fVar86 + fVar86;
        fVar83 = fVar83 + fVar83;
        fVar62 = fVar62 + fVar62;
        fVar82 = SUB84(dVar72,0);
        fVar57 = fVar82 * fVar82;
        fVar61 = (float)((ulong)dVar72 >> 0x20);
        fVar64 = fVar61 * fVar61;
        fVar71 = *(float *)(param_11 + 0x20) +
                 fVar63 + fVar83 * fVar71 + (fVar86 * fVar60 - fVar62 * fVar65);
        auVar11._4_4_ = fVar64;
        auVar11._0_4_ = fVar57;
        auVar11._8_4_ = fVar77 * fVar77;
        auVar11._12_4_ = fVar80 * fVar80;
        auVar12._4_4_ = fVar64;
        auVar12._0_4_ = fVar57;
        auVar12._8_4_ = fVar77 * fVar77;
        auVar12._12_4_ = fVar80 * fVar80;
        auVar68 = NEON_ext(auVar11,auVar12,8,1);
        fVar57 = SQRT(fVar57 + fVar64 + auVar68._0_4_ + auVar68._4_4_);
        fVar69 = *(float *)(param_11 + 0x24) +
                 fVar63 + fVar62 * fVar69 + (fVar65 * fVar83 - fVar86 * fVar56);
        auVar59._0_8_ = CONCAT44(fVar61 / fVar57,fVar82 / fVar57);
        auVar59._8_4_ = fVar77 / fVar57;
        auVar59._12_4_ = fVar80 / fVar57;
        fVar66 = *(float *)(param_11 + 0x28) +
                 fVar63 + fVar86 * fVar66 + (fVar62 * fVar56 - fVar83 * fVar60);
        uStack_138 = auVar59._8_8_;
        local_140 = auVar59._0_8_;
      }
      local_128[0] = *(long *)(param_2 + 0x790) + lVar47 * 0x40 + 0x10;
                    /* try { // try from 00b31a40 to 00b31a4b has its CatchHandler @ 00b31e74 */
      (**(code **)(**(long **)(pfVar53 + (long)iVar28 * 0xc + 8) + 0x108))
                (&local_b8,*(long **)(pfVar53 + (long)iVar28 * 0xc + 8),local_128);
      puVar52 = local_b8;
      puVar32 = *(undefined8 **)((long)param_10 + 0x170);
      fVar56 = local_b0._0_4_;
      local_150 = local_b8;
      if (puVar32 < *(undefined8 **)((long)param_10 + 0x178)) {
        puVar32[5] = 0;
        puVar32[4] = 0;
        puVar32[7] = 0;
        puVar32[6] = 0;
        puVar41 = puVar32 + 8;
        puVar32[1] = 0;
        *puVar32 = 0;
        puVar32[3] = 0;
        puVar32[2] = 0;
        *(undefined8 **)((long)param_10 + 0x170) = puVar41;
      }
      else {
                    /* try { // try from 00b31a7c to 00b31a83 has its CatchHandler @ 00b31e38 */
        FUN_00b3481c((long)param_10 + 0x168);
        puVar41 = *(undefined8 **)((long)param_10 + 0x170);
      }
      local_150._0_4_ = SUB84(puVar52,0);
      local_150._4_4_ = (float)((ulong)puVar52 >> 0x20);
      auVar25._8_8_ = uStack_138;
      auVar25._0_8_ = local_140;
      fVar82 = (float)uStack_138;
      fVar80 = (float)((ulong)local_140 >> 0x20);
      fVar77 = (float)local_140;
      fVar62 = fVar77 * local_150._4_4_ - fVar80 * (float)local_150;
      fVar57 = fVar56 * fVar80 - fVar82 * local_150._4_4_;
      fVar60 = fVar82 * (float)local_150 - fVar56 * fVar77;
      fVar62 = fVar62 + fVar62;
      fVar57 = fVar57 + fVar57;
      fVar60 = fVar60 + fVar60;
      auVar68 = NEON_ext(auVar25,auVar25,8,1);
      fVar61 = (float)((ulong)uStack_138 >> 0x20);
      dVar72 = (double)CONCAT44(fVar82 * fVar57,fVar80 * fVar62) -
               (double)CONCAT44(fVar77 * fVar62,auVar68._0_4_ * fVar60);
      fVar64 = (float)local_150 + fVar57 * fVar61 + SUB84(dVar72,0);
      fVar63 = local_150._4_4_ + fVar60 * fVar61 + (float)((ulong)dVar72 >> 0x20);
      fVar62 = (fVar77 * fVar60 - fVar80 * fVar57) + fVar56 + fVar62 * fVar61;
      fVar65 = fVar64 * fVar64 + fVar62 + fVar62 * fVar63 * fVar63;
      fVar57 = fVar63;
      fVar56 = fVar62;
      fVar60 = fVar64;
      if (0.0 < fVar65) {
        fVar65 = SQRT(fVar65);
        fVar57 = fVar63 / fVar65;
        fVar56 = fVar62 / fVar65;
        fVar60 = fVar64 / fVar65;
      }
      *(float *)(puVar41 + -8) = fVar60;
      *(float *)((long)puVar41 + -0x3c) = fVar57;
      fVar62 = 1.0 / fVar62;
      fVar86 = fVar82 + fVar82;
      *(float *)(puVar41 + -7) = fVar56;
      *(float *)((long)puVar41 + -0x34) = fVar71;
      *(float *)(puVar41 + -6) = fVar69;
      *(float *)((long)puVar41 + -0x2c) = fVar66;
      fVar65 = fVar80 + fVar80;
      fVar71 = -fVar64 * fVar62 * fVar62;
      fVar83 = -fVar63 * fVar62 * fVar62;
      uVar73 = NEON_fmov(0x3f800000,4);
      fVar64 = (float)((ulong)uVar73 >> 0x20);
      fVar56 = fVar61 * fVar86;
      fVar57 = fVar61 * (fVar77 + fVar77);
      fVar60 = fVar82 * fVar86 + fVar77 * (fVar77 + fVar77);
      fVar63 = fVar77 * fVar65;
      fVar66 = fVar77 * fVar86 - fVar61 * fVar65;
      fVar69 = fVar80 * fVar86 + fVar57;
      uVar67 = NEON_ext(CONCAT44(fVar69,fVar77 * fVar86 + fVar61 * fVar65),
                        CONCAT44(fVar80 * fVar86 - fVar57,fVar66),4,1);
      auVar68 = *(undefined1 (*) [16])(*(long *)(param_2 + 0x790) + lVar47 * 0x40 + 0x20);
      fVar57 = fVar64 - fVar60;
      fVar65 = (float)uVar73 - (fVar80 * fVar65 + fVar82 * fVar86);
      uVar75 = NEON_ext(CONCAT44(fVar57,fVar63 - fVar56),CONCAT44(fVar64 + fVar60,fVar63 + fVar56),4
                        ,1);
      uVar73 = NEON_rev64(CONCAT44(fVar63 - fVar56,fVar65),4);
      fVar60 = (float)uVar67 * fVar71 + (float)uVar75 * 0.0 + (float)uVar73 * fVar62;
      fVar64 = (float)((ulong)uVar67 >> 0x20) * fVar83 + (float)((ulong)uVar75 >> 0x20) * fVar62 +
               (float)((ulong)uVar73 >> 0x20) * 0.0;
      auVar70 = NEON_rev64(auVar68,4);
      fVar65 = fVar66 * fVar71 + (fVar63 + fVar56) * 0.0 + fVar65 * fVar62;
      fVar56 = fVar69 * fVar83 + fVar57 * fVar62 + (fVar63 - fVar56) * 0.0;
      *(float *)(puVar41 + -2) = fVar60 * auVar70._8_4_ + fVar65 * auVar68._8_4_;
      *(float *)((long)puVar41 + -0xc) = fVar64 * auVar70._12_4_ + fVar56 * auVar68._12_4_;
      *(float *)(puVar41 + -4) = fVar60 * auVar70._0_4_ + fVar65 * auVar68._0_4_;
      *(float *)((long)puVar41 + -0x1c) = fVar64 * auVar70._4_4_ + fVar56 * auVar68._4_4_;
      param_5 = param_5 + 6;
      uVar27 = (int)pfVar54 + 1;
      pfVar54 = (float *)(ulong)uVar27;
      lVar47 = *(long *)(param_2 + 0x790) + lVar47 * 0x40;
      fVar57 = *(float *)(lVar47 + 0x1c);
      iVar28 = 1 << (ulong)(*(byte *)(lVar47 + 0x3d) & 0x1f);
      fVar60 = (float)(iVar28 + -1);
      fVar56 = fVar60 * 0.5;
      if (param_6 != 0) {
        fVar56 = fVar60;
      }
      fVar60 = 1.0 / (float)iVar28;
      *(float *)(puVar41 + -2) =
           fVar60 * (*(float *)(lVar47 + 0x18) - fVar56) -
           (float)*(int *)(*(long *)(param_2 + 0x598) + (long)unaff_x28 * 8);
      *(float *)((long)puVar41 + -0xc) =
           fVar60 * (fVar57 - fVar56) -
           (float)*(int *)(*(long *)(param_2 + 0x598) + (long)unaff_x28 * 8 + 4);
      local_150 = puVar52;
      if (pfVar29 == param_5) goto LAB_00b31b34;
    } while( true );
  }
  uVar27 = 0;
LAB_00b31b34:
  *(undefined1 *)param_1 = 1;
  *(uint *)((long)param_1 + 4) = uVar27;
  goto LAB_00b31b44;
LAB_00b30798:
  while( true ) {
    fVar56 = pfVar37[5];
    do {
      pfVar34 = pfVar33;
      fVar57 = *pfVar34;
      fVar60 = pfVar34[5];
      pfVar33 = pfVar34 + 6;
      bVar1 = (int)*pfVar37 < (int)fVar57;
      if (fVar56 != fVar60) {
        bVar1 = fVar56 < fVar60;
      }
    } while (!bVar1);
    do {
      pfVar29 = pfVar35;
      pfVar35 = pfVar29 + -6;
      bVar1 = (int)*pfVar37 < (int)*pfVar35;
      if (fVar56 != pfVar29[-1]) {
        bVar1 = fVar56 < pfVar29[-1];
      }
    } while (bVar1);
    if (pfVar35 <= pfVar34) break;
    uVar73 = *(undefined8 *)(pfVar34 + 3);
    uVar67 = *(undefined8 *)(pfVar34 + 1);
    pfVar34[3] = -NAN;
    pfVar34[4] = -NAN;
    pfVar34[1] = -NAN;
    pfVar34[2] = -NAN;
    *pfVar34 = *pfVar35;
    pfVar34[1] = pfVar29[-5];
    pfVar34[2] = pfVar29[-4];
    pfVar34[3] = pfVar29[-3];
    pfVar34[4] = pfVar29[-2];
    pfVar34[5] = pfVar29[-1];
    *pfVar35 = fVar57;
    *(undefined8 *)(pfVar29 + -3) = uVar73;
    *(undefined8 *)(pfVar29 + -5) = uVar67;
    pfVar29[-1] = fVar60;
  }
  pfVar29 = pfVar53;
  pfVar37 = pfVar34;
  if (pfVar53 < pfVar34) goto LAB_00b3122c;
  goto LAB_00b30638;
LAB_00b31d24:
                    /* try { // try from 00b31d24 to 00b31d33 has its CatchHandler @ 00b31e44 */
  FUN_0191138c(&local_b8,"Attempted to access the value of an uninitialized optional object.");
  local_b8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b31d44 to 00b31d4b has its CatchHandler @ 00b31e24 */
  FUN_006be334(&local_b8);
LAB_00b31d4c:
                    /* try { // try from 00b31d4c to 00b31d5b has its CatchHandler @ 00b31e44 */
  FUN_0191138c(&local_b8,"Attempted to access the value of an uninitialized optional object.");
  local_b8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b31d6c to 00b31d73 has its CatchHandler @ 00b31e20 */
  FUN_006be334(&local_b8);
LAB_00b31d74:
  iVar28 = FUN_0192134c(PTR_DAT_0199ad28);
  if (iVar28 != 0) {
    *pfVar54 = -NAN;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  goto LAB_00b302f0;
}


// ==== 00b31ee4  FUN_00b31ee4  size=1584

void FUN_00b31ee4(undefined8 *param_1,long param_2,uint *param_3,float *param_4,short *param_5,
                 undefined8 param_6,undefined1 param_7,long param_8,char *param_9)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint local_160 [2];
  uint local_158 [2];
  undefined1 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar1 = (long *)(param_2 + 0x5f0);
  iVar6 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(plVar1);
  iVar2 = *(int *)(*(long *)(param_2 + 0x668) + (long)iVar6 * 0xb0 + 0x98);
  if (iVar2 == 0) {
    *param_1 = 0;
  }
  else {
    local_160[0] = *param_3 & 0x7fffffff;
    iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_160);
    puVar5 = PTR_DAT_0199b300;
    puVar13 = (uint *)(*(long *)(param_2 + 0x668) + (long)iVar7 * 0xb0 + 0x8c);
    if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199b308), iVar7 != 0)) {
      *(uint *)puVar5 = *(uint *)puVar5 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199b308);
    }
    uVar8 = *puVar13;
    if (((*(uint *)puVar5 ^ uVar8) & 0x7fffffff) != 0) {
      plVar1 = (long *)(param_2 + 0xc0);
      do {
        local_158[0] = uVar8 & 0x7fffffff;
        iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_158);
        if (*(long *)(param_2 + 0x180) == *(long *)(param_2 + 0x188)) {
          if (*(short *)(*(long *)(param_2 + 0x168) + (long)iVar7 * 8) == *param_5)
          goto LAB_00b32080;
        }
        else {
          uVar10 = *(ulong *)(param_2 + 0x1c8);
          if (uVar10 != 0) {
            uVar10 = *(ulong *)(*(long *)(param_2 + 0x1b0) +
                               ((ulong)(long)iVar7 >> 3 & 0x1ffffffffffffff8)) >>
                     ((long)iVar7 & 0x3fU) & 1;
          }
          if (*(short *)(*(long *)(param_2 + 0x180) + uVar10 * 8) == *param_5) {
LAB_00b32080:
            iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_158);
            if (*(long *)(param_2 + 0x180) == *(long *)(param_2 + 0x188)) {
              local_d8 = *(undefined **)(*(long *)(param_2 + 0x168) + (long)iVar7 * 8);
              puVar9 = (undefined8 *)(*(long *)(param_2 + 0x130) + (long)iVar7 * 0x68);
              uStack_b8 = puVar9[3];
              uStack_c0 = puVar9[2];
              local_a8 = puVar9[5];
              uStack_b0 = puVar9[4];
              local_c8 = puVar9[1];
              uStack_d0 = *puVar9;
              local_70 = puVar9[0xc];
              local_88 = puVar9[9];
              uStack_90 = puVar9[8];
              uStack_78 = puVar9[0xb];
              uStack_80 = puVar9[10];
              uStack_98 = puVar9[7];
              uStack_a0 = puVar9[6];
            }
            else {
              uVar12 = *(ulong *)(param_2 + 0x1c8);
              uVar10 = (ulong)iVar7;
              if (uVar12 != 0) {
                uVar12 = *(ulong *)(*(long *)(param_2 + 0x1b0) + (uVar10 >> 3 & 0x1ffffffffffffff8))
                         >> (uVar10 & 0x3f) & 1;
              }
              plVar1 = (long *)(*(long *)(param_2 + 0x180) + uVar12 * 8);
              local_d8 = (undefined *)*plVar1;
              __memcpy_chk(&uStack_d0,
                           *(long *)(param_2 + 0x130) + *(long *)(param_2 + 0x1d0) * uVar10,
                           (long)*(int *)((long)plVar1 + 4),0x68);
            }
            local_150 = 1;
            uStack_100 = uStack_90;
            local_108 = uStack_98;
            uStack_110 = uStack_a0;
            local_118 = local_a8;
            uStack_140 = uStack_d0;
            local_148 = local_d8;
            puVar5 = local_148;
            local_148._4_4_ = (int)((ulong)local_d8 >> 0x20);
            uStack_f0 = uStack_80;
            local_f8 = local_88;
            uStack_e0 = local_70;
            local_e8 = uStack_78;
            uStack_130 = uStack_c0;
            local_138 = local_c8;
            uStack_120 = uStack_b0;
            local_128 = uStack_b8;
            local_148 = puVar5;
            if (local_148._4_4_ < 1) {
              if ((PTR_PTR_0199d1a0[0x10] & 0xf) != 0) {
                FUN_006e48d0(PTR_PTR_0199d1a0,1,"Skipping invalid descriptor with byte size: {}",
                             0x2e);
              }
              *param_1 = 0;
            }
            else {
              puVar9 = *(undefined8 **)(param_8 + 8);
              if (puVar9 < *(undefined8 **)(param_8 + 0x10)) {
                puVar14 = puVar9 + 0xd;
                *(undefined8 *)((long)puVar9 + 0x2d) = 0;
                *(undefined1 *)(puVar9 + 0xc) = 0;
                puVar9[3] = 0;
                puVar9[2] = 0;
                puVar9[5] = 0;
                puVar9[4] = 0;
                puVar9[1] = 0;
                *puVar9 = 0;
                *(undefined4 *)(puVar9 + 7) = 0x7fc00000;
                *(undefined8 **)(param_8 + 8) = puVar14;
              }
              else {
                FUN_00b32cc0(param_8);
                puVar14 = *(undefined8 **)(param_8 + 8);
              }
              lVar11 = (long)iVar6 * 0xb0;
              uVar3 = *(undefined4 *)(*(long *)(param_2 + 0x668) + lVar11 + 0x94);
              *(undefined1 *)((long)puVar14 + -0x34) = param_7;
              *(undefined4 *)(puVar14 + -0xd) = uVar3;
              lVar11 = *(long *)(param_2 + 0x668) + lVar11;
              fVar15 = *(float *)(lVar11 + 0x68);
              fVar17 = *(float *)(lVar11 + 0x5c) / fVar15;
              fVar16 = (float)*(undefined8 *)(lVar11 + 0x54) / fVar15;
              fVar15 = (float)((ulong)*(undefined8 *)(lVar11 + 0x54) >> 0x20) / fVar15;
              *(ulong *)((long)puVar14 + -100) = CONCAT44(fVar15,fVar16);
              *(float *)((long)puVar14 + -0x5c) = fVar17;
              uVar19 = *(undefined8 *)param_4;
              puVar14[-10] = *(undefined8 *)(param_4 + 2);
              puVar14[-0xb] = uVar19;
              uVar19 = *(undefined8 *)(param_4 + 4);
              puVar14[-8] = *(undefined8 *)(param_4 + 6);
              puVar14[-9] = uVar19;
              *(float *)(puVar14 + -7) = param_4[8];
              if (*param_9 != '\0') {
                fVar24 = *(float *)(param_9 + 0x10);
                fVar21 = (float)((ulong)*(undefined8 *)(param_9 + 0x14) >> 0x20);
                fVar26 = *(float *)(param_9 + 0x1c);
                fVar18 = (float)*(undefined8 *)(param_9 + 0x14);
                dVar22 = (double)CONCAT44(fVar21 * fVar16,fVar18 * fVar17) -
                         (double)CONCAT44(fVar17 * fVar24,fVar21 * fVar15);
                fVar25 = fVar24 * fVar15 - fVar18 * fVar16;
                fVar25 = fVar25 + fVar25;
                fVar20 = SUB84(dVar22,0);
                fVar23 = (float)((ulong)dVar22 >> 0x20);
                fVar20 = fVar20 + fVar20;
                fVar23 = fVar23 + fVar23;
                fVar27 = *(float *)(param_9 + 0x28);
                dVar22 = (double)CONCAT44(fVar21 * fVar20,fVar18 * fVar25) -
                         (double)CONCAT44(fVar24 * fVar25,fVar21 * fVar23);
                *(ulong *)((long)puVar14 + -100) =
                     CONCAT44((float)((ulong)*(undefined8 *)(param_9 + 0x20) >> 0x20) +
                              fVar15 + fVar23 * fVar26 + (float)((ulong)dVar22 >> 0x20),
                              (float)*(undefined8 *)(param_9 + 0x20) +
                              fVar16 + fVar20 * fVar26 + SUB84(dVar22,0));
                *(float *)((long)puVar14 + -0x5c) =
                     fVar27 + (fVar24 * fVar23 - fVar18 * fVar20) + fVar26 + fVar25 * fVar17;
                if (*param_9 == '\0') {
                  FUN_0191138c(&local_d8,
                               "Attempted to access the value of an uninitialized optional object.")
                  ;
                  local_d8 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b324ec to 00b324f3 has its CatchHandler @ 00b32514 */
                  FUN_006be334(&local_d8);
                  goto LAB_00b324f4;
                }
                fVar15 = *(float *)(param_9 + 0x10);
                fVar16 = *(float *)(param_9 + 0x14);
                fVar18 = *(float *)(param_9 + 0x18);
                fVar21 = *(float *)(param_9 + 0x1c);
                fVar26 = fVar16 + fVar16;
                fVar27 = fVar18 + fVar18;
                fVar17 = (fVar15 + fVar15) * fVar21;
                fVar25 = fVar15 * (fVar15 + fVar15);
                fVar24 = param_4[6];
                fVar31 = fVar15 * fVar26 - fVar27 * fVar21;
                fVar20 = fVar15 * fVar26 + fVar27 * fVar21;
                fVar34 = fVar15 * fVar27 + fVar26 * fVar21;
                fVar15 = fVar15 * fVar27 - fVar26 * fVar21;
                fVar33 = fVar16 * fVar27 - fVar17;
                fVar17 = fVar16 * fVar27 + fVar17;
                fVar23 = param_4[3];
                fVar21 = *param_4;
                fVar32 = 1.0 - (fVar16 * fVar26 + fVar18 * fVar27);
                fVar18 = 1.0 - (fVar25 + fVar18 * fVar27);
                fVar16 = 1.0 - (fVar25 + fVar16 * fVar26);
                fVar29 = (float)*(undefined8 *)(param_4 + 7);
                fVar30 = (float)((ulong)*(undefined8 *)(param_4 + 7) >> 0x20);
                fVar27 = (float)*(undefined8 *)(param_4 + 4);
                fVar28 = (float)((ulong)*(undefined8 *)(param_4 + 4) >> 0x20);
                fVar25 = (float)*(undefined8 *)(param_4 + 1);
                fVar26 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
                puVar14[-8] = CONCAT44(fVar29 * fVar16 + fVar27 * fVar17 + fVar25 * fVar15,
                                       fVar24 * fVar16 + fVar23 * fVar17 + fVar21 * fVar15);
                puVar14[-9] = CONCAT44(fVar30 * fVar33 + fVar28 * fVar18 + fVar26 * fVar20,
                                       fVar29 * fVar33 + fVar27 * fVar18 + fVar25 * fVar20);
                puVar14[-10] = CONCAT44(fVar21 + fVar20 * (fVar23 + fVar18 * fVar24 * fVar33),
                                        fVar30 * fVar34 + fVar28 * fVar31 + fVar26 * fVar32);
                puVar14[-0xb] =
                     CONCAT44(fVar29 * fVar34 + fVar27 * fVar31 + fVar25 * fVar32,
                              fVar21 + fVar32 * (fVar23 + fVar31 * fVar24 * fVar34));
                *(float *)(puVar14 + -7) = fVar16 * fVar30 + fVar17 * fVar28 + fVar15 * fVar26;
              }
              if (9 < (ushort)local_148) {
LAB_00b324f4:
                    /* WARNING: Subroutine does not return */
                FUN_0078cff8(0,"Fatal error","Unsupported descriptor type received: {}",0x28);
              }
              if ((1 << (ulong)((ushort)local_148 & 0x1f) & 0x318U) == 0) {
                if ((ushort)local_148 != 1) goto LAB_00b324f4;
                *(undefined1 *)(puVar14 + -1) = (undefined1)uStack_120;
                puVar14[-2] = local_128;
                puVar14[-3] = uStack_130;
                puVar14[-4] = local_138;
                puVar14[-5] = uStack_140;
              }
              else {
                FUN_00b32528(&local_148,puVar14 + -5);
              }
              *(undefined4 *)(puVar14 + -6) =
                   *(undefined4 *)(*(long *)(param_2 + 0x668) + (long)iVar6 * 0xb0 + 0xa0);
              *(undefined1 *)param_1 = 1;
              *(int *)((long)param_1 + 4) = iVar2;
            }
            goto LAB_00b32450;
          }
        }
        puVar13 = (uint *)(*(long *)(param_2 + 0x118) + ((ulong)*puVar13 & 0x1fffff) * 4);
        uVar8 = *puVar13;
      } while (((*(uint *)puVar5 ^ uVar8) & 0x7fffffff) != 0);
    }
    *param_1 = 0;
  }
LAB_00b32450:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b32528  FUN_00b32528  size=328

void FUN_00b32528(long param_1,long param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = iVar3 + 0x1f;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  *(char *)(param_2 + 0x20) = (char)(iVar2 >> 5);
  if ((iVar2 >> 5 & 0xffU) != 0) {
    uVar4 = 0;
    puVar5 = (undefined1 *)(param_1 + 0x13);
    puVar6 = (undefined1 *)(param_2 + 0xf);
    do {
      uVar4 = uVar4 + 1;
      puVar6[-0xf] = puVar5[-0xb];
      puVar6[-0xe] = puVar5[-10];
      puVar6[-0xd] = puVar5[-9];
      puVar6[-0xc] = puVar5[-8];
      puVar6[-0xb] = puVar5[-7];
      puVar6[-10] = puVar5[-6];
      puVar6[-9] = puVar5[-5];
      puVar6[-8] = puVar5[-4];
      puVar6[-7] = puVar5[-3];
      puVar6[-6] = puVar5[-2];
      puVar6[-5] = puVar5[-1];
      puVar6[-4] = *puVar5;
      puVar6[-3] = puVar5[1];
      puVar6[-2] = puVar5[2];
      puVar6[-1] = puVar5[3];
      *puVar6 = puVar5[4];
      puVar6[1] = puVar5[5];
      puVar6[2] = puVar5[6];
      puVar6[3] = puVar5[7];
      puVar6[4] = puVar5[8];
      puVar6[5] = puVar5[9];
      puVar6[6] = puVar5[10];
      puVar6[7] = puVar5[0xb];
      puVar6[8] = puVar5[0xc];
      puVar6[9] = puVar5[0xd];
      puVar6[10] = puVar5[0xe];
      puVar6[0xb] = puVar5[0xf];
      puVar6[0xc] = puVar5[0x10];
      puVar6[0xd] = puVar5[0x11];
      puVar6[0xe] = puVar5[0x12];
      puVar6[0xf] = puVar5[0x13];
      puVar1 = puVar5 + 0x14;
      puVar5 = puVar5 + 0x20;
      puVar6[0x10] = *puVar1;
      puVar6 = puVar6 + 0x20;
    } while (uVar4 < *(byte *)(param_2 + 0x20));
  }
  return;
}


// ==== 00b32670  FUN_00b32670  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b32670(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_124;
  undefined4 *local_120;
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
  local_120 = &local_124;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199d1d0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b326ec to 00b32717 has its CatchHandler @ 00b3275c */
  local_124 = param_5;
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


// ==== 00b3277c  FUN_00b3277c  size=144

void FUN_00b3277c(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00b3280c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00b3280c  FUN_00b3280c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b3280c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00b32860 to 00b32867 has its CatchHandler @ 00b32a7c */
  local_290 = auStack_278;
  FUN_00b32aa4(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00b32a0c;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00b328e4 to 00b32a77 has its CatchHandler @ 00b32a80 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00b3294c:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00b3294c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00b329e8:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00b329e8;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00b32a0c:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00b32aa4  FUN_00b32aa4  size=460

void FUN_00b32aa4(undefined8 *param_1,undefined2 *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00b32afc to 00b32b07 has its CatchHandler @ 00b32c94 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00b32b20 to 00b32b2b has its CatchHandler @ 00b32c78 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 00b32b34 to 00b32b3f has its CatchHandler @ 00b32c70 */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 00b32b40 to 00b32b73 has its CatchHandler @ 00b32c7c */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00b32bb4 to 00b32c3b has its CatchHandler @ 00b32ca4 */
  uVar2 = FUN_018f9028(&local_130,CONCAT22(*param_2,param_2[1]));
  uVar2 = FUN_01910e40(uVar2," (index = ",10);
  uVar2 = FUN_018f8b68(uVar2,*param_2);
  uVar2 = FUN_01910e40(uVar2,", version = ",0xc);
  uVar2 = FUN_018f8b68(uVar2,param_2[1]);
  FUN_01910e40(uVar2,")",1);
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00b32cc0  FUN_00b32cc0  size=432

void FUN_00b32cc0(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar9 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar9 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - *param_1 >> 3;
  uVar8 = lVar7 * -0x6276276276276276;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x13b13b13b13b13a < (ulong)(lVar7 * 0x4ec4ec4ec4ec4ec5)) {
    uVar1 = 0x276276276276276;
  }
  if (uVar1 != 0) {
    if ((uVar1 < 0x276276276276277) && (pvVar4 = malloc(uVar1 * 0x68 + 0x10), pvVar4 != (void *)0x0)
       ) {
      uVar8 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar8 - 8) = pvVar4;
      if (uVar8 != 0) goto LAB_00b32d98;
    }
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar8 = 0;
LAB_00b32d98:
  puVar6 = (undefined8 *)(uVar8 + lVar9 * 8);
  *(undefined8 *)((long)puVar6 + 0x2d) = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[1] = 0;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 7) = 0x7fc00000;
  *(undefined1 *)(puVar6 + 0xc) = 0;
  lVar9 = *param_1;
  lVar7 = param_1[1];
  puVar2 = puVar6 + 0xd;
  if (lVar7 != lVar9) {
    lVar10 = 0;
    do {
      lVar3 = lVar7 + lVar10;
      lVar11 = lVar10 + -0x68;
      *(undefined4 *)((long)puVar6 + lVar10 + -0x68) = *(undefined4 *)(lVar3 + -0x68);
      uVar5 = *(undefined8 *)(lVar3 + -100);
      *(undefined4 *)((long)puVar6 + lVar10 + -0x5c) = *(undefined4 *)(lVar3 + -0x5c);
      *(undefined8 *)((long)puVar6 + lVar10 + -100) = uVar5;
      uVar12 = *(undefined8 *)(lVar3 + -0x40);
      uVar5 = *(undefined8 *)(lVar3 + -0x48);
      uVar14 = *(undefined8 *)(lVar3 + -0x50);
      uVar13 = *(undefined8 *)(lVar3 + -0x58);
      *(undefined4 *)((long)puVar6 + lVar10 + -0x38) = *(undefined4 *)(lVar3 + -0x38);
      *(undefined8 *)((long)puVar6 + lVar10 + -0x40) = uVar12;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x48) = uVar5;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x50) = uVar14;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x58) = uVar13;
      uVar5 = *(undefined8 *)(lVar3 + -0x17);
      uVar13 = *(undefined8 *)(lVar3 + -0x1c);
      uVar12 = *(undefined8 *)(lVar3 + -0x24);
      uVar15 = *(undefined8 *)(lVar3 + -0x2c);
      uVar14 = *(undefined8 *)(lVar3 + -0x34);
      *(undefined8 *)((long)puVar6 + lVar10 + -0xf) = *(undefined8 *)(lVar3 + -0xf);
      *(undefined8 *)((long)puVar6 + lVar10 + -0x17) = uVar5;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x1c) = uVar13;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x24) = uVar12;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x2c) = uVar15;
      *(undefined8 *)((long)puVar6 + lVar10 + -0x34) = uVar14;
      lVar10 = lVar11;
    } while (lVar9 - lVar7 != lVar11);
    lVar9 = *param_1;
    puVar6 = (undefined8 *)((long)puVar6 + lVar11);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = uVar8 + uVar1 * 0x68;
  if (lVar9 != 0) {
    free(*(void **)(lVar9 + -8));
    return;
  }
  return;
}


// ==== 00b32e70  FUN_00b32e70  size=360

long FUN_00b32e70(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  pfVar6 = param_1 + 6;
  if (pfVar6 == param_2) {
    return 1;
  }
  fVar7 = param_1[6];
  fVar11 = *param_1;
  fVar10 = param_1[5];
  bVar3 = (int)fVar7 < (int)fVar11;
  if (param_1[0xb] != fVar10) {
    bVar3 = param_1[0xb] < fVar10;
  }
  if (bVar3) {
    lVar8 = 0;
    do {
      lVar9 = lVar8;
      pfVar5 = (float *)((long)param_1 + lVar9 + 0x30);
      if (param_2 <= pfVar5) break;
      fVar2 = *(float *)((long)param_1 + lVar9 + 0x30);
      fVar12 = *(float *)((long)param_1 + lVar9 + 0x44);
      fVar13 = *(float *)((long)param_1 + lVar9 + 0x2c);
      bVar3 = (int)fVar2 < (int)fVar7;
      if (fVar12 != fVar13) {
        bVar3 = fVar12 < fVar13;
      }
      lVar8 = lVar9 + 0x18;
      fVar7 = fVar2;
    } while (bVar3);
    if ((param_1 < (float *)((long)param_1 + lVar9 + 0x18)) && (lVar9 != -0x30)) {
      lVar8 = 0;
      while( true ) {
        uVar15 = *(undefined8 *)(pfVar6 + -3);
        uVar14 = *(undefined8 *)(pfVar6 + -5);
        pfVar6[-3] = -NAN;
        pfVar6[-2] = -NAN;
        pfVar6[-5] = -NAN;
        pfVar6[-4] = -NAN;
        lVar4 = lVar9 + lVar8;
        pfVar6[-6] = *(float *)((long)param_1 + lVar4 + 0x18);
        pfVar6[-5] = *(float *)((long)param_1 + lVar4 + 0x1c);
        pfVar6[-4] = *(float *)((long)param_1 + lVar4 + 0x20);
        pfVar6[-3] = *(float *)((long)param_1 + lVar4 + 0x24);
        pfVar6[-2] = *(float *)((long)param_1 + lVar4 + 0x28);
        pfVar6[-1] = *(float *)((long)param_1 + lVar4 + 0x2c);
        *(float *)((long)param_1 + lVar4 + 0x18) = fVar11;
        *(undefined8 *)((long)param_1 + lVar4 + 0x24) = uVar15;
        *(undefined8 *)((long)param_1 + lVar4 + 0x1c) = uVar14;
        *(float *)((long)param_1 + lVar4 + 0x2c) = fVar10;
        if ((float *)((long)param_1 + lVar8 + lVar9) <= pfVar6) break;
        fVar11 = *pfVar6;
        fVar10 = pfVar6[5];
        lVar8 = lVar8 + -0x18;
        pfVar6 = pfVar6 + 6;
      }
    }
  }
  else {
    pfVar6 = param_1 + 0xb;
    do {
      pfVar5 = pfVar6 + 1;
      if (param_2 <= pfVar5) break;
      pfVar1 = pfVar6 + 1;
      fVar11 = pfVar6[6];
      bVar3 = (int)*pfVar1 < (int)fVar7;
      if (fVar11 != *pfVar6) {
        bVar3 = fVar11 < *pfVar6;
      }
      pfVar6 = pfVar6 + 6;
      fVar7 = *pfVar1;
    } while (!bVar3);
  }
  return ((long)pfVar5 - (long)param_1 >> 3) * -0x5555555555555555;
}


// ==== 00b32fd8  FUN_00b32fd8  size=252

void FUN_00b32fd8(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  piVar5 = param_3 + 6;
  if (param_3 != param_1) {
    piVar5 = param_3;
  }
  do {
    if (param_2 <= piVar5) {
      return;
    }
    uVar13 = *(undefined8 *)(piVar5 + 2);
    uVar12 = *(undefined8 *)piVar5;
    iVar3 = piVar5[4];
    fVar11 = (float)piVar5[5];
    piVar5[3] = -1;
    piVar5[4] = -1;
    piVar5[1] = -1;
    piVar5[2] = -1;
    piVar6 = param_1;
    if ((long)piVar5 - (long)param_1 == 0) {
      piVar8 = piVar5;
      if (param_1 < piVar5) goto LAB_00b330a0;
    }
    else {
      uVar7 = ((long)piVar5 - (long)param_1 >> 3) * -0x5555555555555555;
      do {
        uVar10 = uVar7 >> 1;
        piVar8 = piVar6 + uVar10 * 6;
        bVar1 = (int)uVar12 < *piVar8;
        if ((float)piVar8[5] != fVar11) {
          bVar1 = fVar11 < (float)piVar8[5];
        }
        uVar2 = uVar7 + ~uVar10;
        uVar7 = uVar10;
        if (!bVar1) {
          piVar6 = piVar8 + 6;
          uVar7 = uVar2;
        }
      } while (uVar7 != 0);
      piVar8 = piVar5;
      if (piVar6 < piVar5) {
LAB_00b330a0:
        do {
          piVar9 = piVar8 + -6;
          uVar14 = *(undefined8 *)(piVar8 + -4);
          iVar4 = piVar8[-2];
          piVar8[-3] = -1;
          piVar8[-2] = -1;
          piVar8[-5] = -1;
          piVar8[-4] = -1;
          *(undefined8 *)(piVar8 + 2) = uVar14;
          *(undefined8 *)piVar8 = *(undefined8 *)piVar9;
          piVar8[4] = iVar4;
          piVar8[5] = piVar8[-1];
          piVar8 = piVar9;
        } while (piVar6 < piVar9);
      }
    }
    *(undefined8 *)(piVar6 + 2) = uVar13;
    *(undefined8 *)piVar6 = uVar12;
    piVar6[4] = iVar3;
    piVar6[5] = (int)fVar11;
    piVar5 = piVar5 + 6;
  } while( true );
}


// ==== 00b330d4  FUN_00b330d4  size=4412

void FUN_00b330d4(int *param_1,long param_2,undefined2 param_3)

{
  bool bVar1;
  int *piVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  int *piVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int iVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  
  lVar18 = **(long **)(param_1 + 4);
  lVar10 = (*(long **)(param_1 + 4))[1];
  plVar3 = (long *)(lVar18 + param_2 * 0x10);
  plVar4 = (long *)(lVar18 + (param_2 + 1) * 0x10);
  piVar15 = (int *)*plVar3;
  uVar22 = plVar3[1];
  piVar13 = (int *)*plVar4;
  lVar21 = plVar4[1];
  plVar3[1] = lVar21 + uVar22;
  if ((lVar10 - lVar18 >> 4) + -3 == param_2) {
    lVar18 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar27 = *(undefined8 *)(lVar18 + 0x20);
    puVar8 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar8[1] = *(undefined8 *)(lVar18 + 0x28);
    *puVar8 = uVar27;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  iVar31 = *piVar13;
  fVar32 = (float)piVar13[5];
  bVar1 = iVar31 < *piVar15;
  if ((float)piVar15[5] != fVar32) {
    bVar1 = fVar32 < (float)piVar15[5];
  }
  if (bVar1) {
    uVar16 = 0xffffffffffffffff;
    uVar25 = 0;
  }
  else {
    if ((long)uVar22 < 2) {
LAB_00b331b0:
      uVar16 = 0;
      uVar17 = 1;
    }
    else {
      bVar1 = iVar31 < piVar15[6];
      if ((float)piVar15[0xb] != fVar32) {
        bVar1 = fVar32 < (float)piVar15[0xb];
      }
      if (bVar1) goto LAB_00b331b0;
      uVar17 = 1;
      do {
        uVar16 = uVar17;
        uVar25 = uVar16 << 1 | 1;
        uVar17 = uVar22;
        if (0 < (long)uVar25) {
          uVar17 = uVar25;
        }
        if ((long)uVar22 <= (long)uVar17) break;
        fVar30 = (float)(piVar15 + uVar17 * 6)[5];
        bVar1 = iVar31 < piVar15[uVar17 * 6];
        if (fVar30 != fVar32) {
          bVar1 = fVar32 < fVar30;
        }
      } while (!bVar1);
    }
    uVar25 = uVar22;
    if ((long)uVar17 <= (long)uVar22) {
      uVar25 = uVar17;
    }
  }
  piVar19 = piVar15 + uVar16 * 6 + 6;
  lVar18 = (long)piVar15 + (uVar25 * 0x18 - (long)piVar19);
  if (lVar18 != 0) {
    uVar17 = (lVar18 >> 3) * -0x5555555555555555;
    do {
      uVar16 = uVar17 >> 1;
      piVar20 = piVar19 + uVar16 * 6;
      bVar1 = iVar31 < *piVar20;
      if ((float)piVar20[5] != fVar32) {
        bVar1 = fVar32 < (float)piVar20[5];
      }
      uVar25 = uVar17 + ~uVar16;
      uVar17 = uVar16;
      if (!bVar1) {
        piVar19 = piVar20 + 6;
        uVar17 = uVar25;
      }
    } while (uVar17 != 0);
  }
  lVar18 = (long)piVar19 - (long)piVar15 >> 3;
  uVar17 = uVar22 + lVar18 * 0x5555555555555555;
  if (uVar17 == 0) {
    return;
  }
  uVar16 = uVar17 - 1;
  lVar10 = FUN_00b34210((piVar19 + uVar16 * 6)[5],piVar19[uVar16 * 6],piVar13,lVar21,lVar21 + -1,
                        param_3);
  if (lVar10 == 0) {
    return;
  }
  if (lVar10 < (long)uVar17) {
    if (uVar17 != 1) {
      if (lVar10 != 1) {
        FUN_00b34404(*(undefined8 *)(param_1 + 2),piVar13,lVar10);
        piVar15 = piVar15 + uVar22 * 6;
        piVar13 = piVar13 + lVar10 * 6 + -6;
        lVar18 = **(long **)(param_1 + 2);
        *piVar13 = piVar15[-6];
        piVar14 = (int *)(lVar18 + lVar10 * 0x18 + -0x18);
        piVar13[1] = piVar15[-5];
        piVar20 = piVar13 + -6;
        piVar13[2] = piVar15[-4];
        piVar15[-5] = -1;
        piVar15[-4] = -1;
        piVar13[3] = piVar15[-3];
        piVar13[4] = piVar15[-2];
        piVar15[-3] = -1;
        piVar15[-2] = -1;
        piVar13[5] = piVar15[-1];
        iVar31 = *param_1;
LAB_00b33568:
        iVar29 = iVar31;
        lVar21 = 0;
        lVar18 = 0;
        piVar13 = piVar15 + -0xc;
        do {
          while( true ) {
            piVar15 = piVar20;
            bVar1 = *piVar14 < *piVar13;
            if ((float)piVar14[5] != (float)piVar13[5]) {
              bVar1 = (float)piVar14[5] < (float)piVar13[5];
            }
            if (!bVar1) break;
            *piVar15 = *piVar13;
            uVar16 = uVar16 - 1;
            piVar15[1] = piVar13[1];
            piVar15[2] = piVar13[2];
            piVar13[1] = -1;
            piVar13[2] = -1;
            piVar15[3] = piVar13[3];
            piVar15[4] = piVar13[4];
            piVar13[3] = -1;
            piVar13[4] = -1;
            piVar15[5] = piVar13[5];
            piVar20 = piVar15 + -6;
            if (uVar16 == 0) goto LAB_00b33fb8;
            lVar21 = 0;
            lVar18 = lVar18 + 1;
            piVar13 = piVar13 + -6;
            if (iVar29 <= lVar18) goto LAB_00b3365c;
          }
          *piVar15 = *piVar14;
          lVar10 = lVar10 + -1;
          piVar15[1] = piVar14[1];
          piVar15[2] = piVar14[2];
          piVar14[1] = -1;
          piVar14[2] = -1;
          piVar15[3] = piVar14[3];
          piVar15[4] = piVar14[4];
          piVar20 = piVar14 + 5;
          piVar14[3] = -1;
          piVar14[4] = -1;
          piVar14 = piVar14 + -6;
          piVar15[5] = *piVar20;
          piVar12 = piVar15 + -6;
          if (lVar10 == 1) {
            piVar15 = piVar13 + 6;
            goto LAB_00b33f64;
          }
          lVar18 = 0;
          lVar21 = lVar21 + 1;
          piVar20 = piVar12;
        } while (lVar21 < iVar29);
LAB_00b3365c:
        piVar20 = piVar15 + -6;
        piVar26 = piVar13 + 6;
        lVar18 = lVar10;
        iVar31 = iVar29;
LAB_00b33660:
        iVar29 = iVar31;
        lVar10 = uVar16 - 1;
        iVar31 = *piVar14;
        fVar32 = (float)piVar14[5];
        fVar30 = (float)(piVar19 + lVar10 * 6)[5];
        bVar1 = iVar31 < piVar19[lVar10 * 6];
        if (fVar30 != fVar32) {
          bVar1 = fVar32 < fVar30;
        }
        lVar21 = lVar10;
        uVar22 = uVar16;
        if (bVar1) {
          if ((long)uVar16 < 2) {
LAB_00b3371c:
            uVar22 = 0;
            uVar17 = 1;
          }
          else {
            bVar1 = iVar31 < piVar19[uVar16 * 6 + -0xc];
            if ((float)piVar19[uVar16 * 6 + -7] != fVar32) {
              bVar1 = fVar32 < (float)piVar19[uVar16 * 6 + -7];
            }
            if (!bVar1) goto LAB_00b3371c;
            uVar17 = 1;
            do {
              uVar22 = uVar17;
              uVar25 = uVar22 << 1 | 1;
              uVar17 = uVar16;
              if (0 < (long)uVar25) {
                uVar17 = uVar25;
              }
              if ((long)uVar16 <= (long)uVar17) break;
              fVar30 = (float)(piVar19 + (lVar10 - uVar17) * 6)[5];
              bVar1 = iVar31 < piVar19[(lVar10 - uVar17) * 6];
              if (fVar30 != fVar32) {
                bVar1 = fVar32 < fVar30;
              }
            } while (bVar1);
          }
          uVar25 = uVar16;
          if ((long)uVar17 <= (long)uVar16) {
            uVar25 = uVar17;
          }
          lVar21 = lVar10 - uVar25;
          uVar22 = lVar10 - uVar22;
        }
        piVar13 = piVar19 + lVar21 * 6 + 6;
        lVar10 = (long)piVar19 + (uVar22 * 0x18 - (long)piVar13);
        if (lVar10 != 0) {
          uVar22 = (lVar10 >> 3) * -0x5555555555555555;
          do {
            uVar17 = uVar22 >> 1;
            piVar15 = piVar13 + uVar17 * 6;
            bVar1 = iVar31 < *piVar15;
            if ((float)piVar15[5] != fVar32) {
              bVar1 = fVar32 < (float)piVar15[5];
            }
            uVar25 = uVar22 + ~uVar17;
            uVar22 = uVar17;
            if (!bVar1) {
              piVar13 = piVar15 + 6;
              uVar22 = uVar25;
            }
          } while (uVar22 != 0);
        }
        lVar10 = (long)piVar13 - (long)piVar19 >> 3;
        lVar21 = uVar16 + lVar10 * 0x5555555555555555;
        piVar15 = piVar26;
        if (lVar21 != 0) {
          piVar15 = piVar20 + 3;
          lVar24 = uVar16 * -0x18 + lVar10 * 8;
          piVar12 = piVar26 + -3;
          do {
            lVar24 = lVar24 + 0x18;
            piVar15[-3] = piVar12[-3];
            piVar15[-2] = piVar12[-2];
            piVar15[-1] = piVar12[-1];
            piVar12[-2] = -1;
            piVar12[-1] = -1;
            *piVar15 = *piVar12;
            piVar15[1] = piVar12[1];
            piVar12[0] = -1;
            piVar12[1] = -1;
            piVar15[2] = piVar12[2];
            piVar15 = piVar15 + -6;
            piVar12 = piVar12 + -6;
          } while (lVar24 != 0);
          piVar20 = piVar20 + lVar21 * -6;
          if ((long)piVar13 - (long)piVar19 == 0) {
            uVar16 = 0;
            piVar13 = piVar26 + lVar21 * -6;
            lVar10 = lVar18;
LAB_00b33fb8:
            if (0 < iVar29) {
              iVar29 = 1;
            }
            *param_1 = iVar29;
            piVar15 = piVar13;
            piVar12 = piVar20;
            if (lVar10 != 1) {
              if (lVar10 == 0) {
                return;
              }
              piVar15 = (int *)**(undefined8 **)(param_1 + 2);
              piVar20 = piVar20 + (1 - lVar10) * 6;
              piVar13 = piVar15 + lVar10 * 6;
              do {
                *piVar20 = *piVar15;
                piVar20[1] = piVar15[1];
                piVar20[2] = piVar15[2];
                piVar15[1] = -1;
                piVar15[2] = -1;
                piVar20[3] = piVar15[3];
                piVar20[4] = piVar15[4];
                piVar19 = piVar15 + 5;
                piVar15[3] = -1;
                piVar15[4] = -1;
                piVar15 = piVar15 + 6;
                piVar20[5] = *piVar19;
                piVar20 = piVar20 + 6;
              } while (piVar15 != piVar13);
              return;
            }
LAB_00b33fd0:
            if (uVar16 != 0) {
              piVar13 = piVar12 + 3;
              lVar18 = uVar16 * -0x18;
              piVar15 = piVar15 + -3;
              do {
                lVar18 = lVar18 + 0x18;
                piVar13[-3] = piVar15[-3];
                piVar13[-2] = piVar15[-2];
                piVar13[-1] = piVar15[-1];
                piVar15[-2] = -1;
                piVar15[-1] = -1;
                *piVar13 = *piVar15;
                piVar13[1] = piVar15[1];
                piVar15[0] = -1;
                piVar15[1] = -1;
                piVar13[2] = piVar15[2];
                piVar13 = piVar13 + -6;
                piVar15 = piVar15 + -6;
              } while (lVar18 != 0);
            }
            piVar12 = piVar12 + uVar16 * -6;
            *piVar12 = *piVar14;
            piVar12[1] = piVar14[1];
            piVar12[2] = piVar14[2];
            piVar14[1] = -1;
            piVar14[2] = -1;
            piVar12[3] = piVar14[3];
            piVar12[4] = piVar14[4];
            piVar14[3] = -1;
            piVar14[4] = -1;
            piVar12[5] = piVar14[5];
            return;
          }
          iVar31 = *piVar14;
          piVar15 = piVar26 + lVar21 * -6;
          uVar16 = lVar10 * -0x5555555555555555;
        }
        *piVar20 = iVar31;
        lVar24 = lVar18 + -1;
        piVar20[1] = piVar14[1];
        piVar12 = piVar20 + -6;
        piVar20[2] = piVar14[2];
        piVar14[1] = -1;
        piVar14[2] = -1;
        piVar20[3] = piVar14[3];
        piVar20[4] = piVar14[4];
        piVar13 = piVar14 + 5;
        piVar14[3] = -1;
        piVar14[4] = -1;
        piVar14 = piVar14 + -6;
        piVar20[5] = *piVar13;
        if (lVar24 == 1) goto LAB_00b33f64;
        piVar26 = piVar15 + -6;
        iVar31 = *piVar26;
        lVar10 = FUN_00b34210(piVar15[-1],iVar31,**(undefined8 **)(param_1 + 2),lVar24,lVar18 + -2);
        lVar7 = lVar24 - lVar10;
        if (lVar7 != 0) {
          piVar14 = piVar14 + lVar7 * -6;
          piVar12 = piVar12 + lVar7 * -6;
          piVar13 = piVar14 + 6;
          piVar20 = piVar20 + lVar18 * -6 + lVar10 * 6 + 0xb;
          do {
            piVar20[-5] = *piVar13;
            piVar20[-4] = piVar13[1];
            piVar20[-3] = piVar13[2];
            piVar13[1] = -1;
            piVar13[2] = -1;
            piVar20[-2] = piVar13[3];
            piVar20[-1] = piVar13[4];
            piVar2 = piVar13 + 5;
            piVar13[3] = -1;
            piVar13[4] = -1;
            piVar13 = piVar13 + 6;
            *piVar20 = *piVar2;
            piVar20 = piVar20 + 6;
          } while (piVar13 != piVar14 + lVar7 * 6 + 6);
          piVar13 = piVar15;
          piVar20 = piVar12;
          if (lVar10 < 2) goto LAB_00b33fb8;
          iVar31 = *piVar26;
          lVar24 = lVar10;
        }
        lVar10 = lVar24;
        *piVar12 = iVar31;
        uVar16 = uVar16 - 1;
        piVar20 = piVar12 + -6;
        piVar12[1] = piVar15[-5];
        piVar12[2] = piVar15[-4];
        piVar15[-5] = -1;
        piVar15[-4] = -1;
        piVar12[3] = piVar15[-3];
        piVar12[4] = piVar15[-2];
        piVar15[-3] = -1;
        piVar15[-2] = -1;
        piVar12[5] = piVar15[-1];
        piVar13 = piVar26;
        if (uVar16 == 0) goto LAB_00b33fb8;
        lVar18 = lVar10;
        iVar31 = iVar29 + -1;
        if ((6 < lVar21) || (6 < lVar7)) goto LAB_00b33660;
        iVar31 = 2;
        if (0 < iVar29) {
          iVar31 = iVar29 + 1;
        }
        goto LAB_00b33568;
      }
      uVar28 = *(undefined8 *)(piVar13 + 3);
      uVar27 = *(undefined8 *)(piVar13 + 1);
      piVar13[3] = -1;
      piVar13[4] = -1;
      piVar13[1] = -1;
      piVar13[2] = -1;
      while (piVar19 != piVar13) {
        iVar29 = piVar13[-5];
        uVar23 = *(undefined8 *)(piVar13 + -4);
        iVar9 = piVar13[-2];
        piVar13[-5] = -1;
        piVar13[-4] = -1;
        piVar13[-3] = -1;
        piVar13[-2] = -1;
        *piVar13 = piVar13[-6];
        piVar13[1] = iVar29;
        *(undefined8 *)(piVar13 + 2) = uVar23;
        piVar13[4] = iVar9;
        piVar13[5] = piVar13[-1];
        piVar13 = piVar13 + -6;
      }
LAB_00b3349c:
      *piVar19 = iVar31;
      *(undefined8 *)(piVar15 + lVar18 * 2 + 3) = uVar28;
      *(undefined8 *)(piVar15 + lVar18 * 2 + 1) = uVar27;
      piVar15[lVar18 * 2 + 5] = (int)fVar32;
      return;
    }
    uVar28 = *(undefined8 *)(piVar19 + 2);
    uVar27 = *(undefined8 *)piVar19;
    iVar31 = piVar15[lVar18 * 2 + 4];
    iVar29 = piVar15[lVar18 * 2 + 5];
    (piVar15 + lVar18 * 2 + 3)[0] = -1;
    (piVar15 + lVar18 * 2 + 3)[1] = -1;
    (piVar15 + lVar18 * 2 + 1)[0] = -1;
    (piVar15 + lVar18 * 2 + 1)[1] = -1;
    if (piVar19 + 6 != piVar13 + lVar10 * 6) {
      piVar15 = piVar19;
      do {
        piVar19 = piVar15 + 6;
        iVar9 = piVar15[7];
        uVar23 = *(undefined8 *)(piVar15 + 8);
        iVar6 = piVar15[10];
        piVar15[7] = -1;
        piVar15[8] = -1;
        piVar15[9] = -1;
        piVar15[10] = -1;
        *piVar15 = *piVar19;
        piVar15[1] = iVar9;
        *(undefined8 *)(piVar15 + 2) = uVar23;
        piVar15[4] = iVar6;
        piVar15[5] = piVar15[0xb];
        piVar15 = piVar19;
      } while (piVar13 + lVar10 * 6 + -6 != piVar19);
    }
  }
  else {
    if (uVar17 != 1) {
      uVar22 = lVar10 - 1;
      if (uVar22 != 0) {
        FUN_00b34404(*(undefined8 *)(param_1 + 2),piVar19,uVar17);
        piVar20 = piVar13 + 6;
        piVar14 = (int *)**(long **)(param_1 + 2);
        piVar12 = piVar19 + 6;
        *piVar19 = *piVar13;
        piVar15[lVar18 * 2 + 1] = piVar13[1];
        piVar15[lVar18 * 2 + 2] = piVar13[2];
        piVar13[1] = -1;
        piVar13[2] = -1;
        piVar15[lVar18 * 2 + 3] = piVar13[3];
        piVar15[lVar18 * 2 + 4] = piVar13[4];
        piVar13[3] = -1;
        piVar13[4] = -1;
        piVar15[lVar18 * 2 + 5] = piVar13[5];
        iVar31 = *param_1;
LAB_00b33a48:
        iVar29 = iVar31;
        lVar18 = 0;
        uVar16 = 0;
        do {
          while( true ) {
            bVar1 = *piVar20 < *piVar14;
            if ((float)piVar20[5] != (float)piVar14[5]) {
              bVar1 = (float)piVar20[5] < (float)piVar14[5];
            }
            iVar31 = iVar29;
            if (!bVar1) break;
            *piVar12 = *piVar20;
            uVar16 = 0;
            uVar22 = uVar22 - 1;
            piVar12[1] = piVar20[1];
            piVar12[2] = piVar20[2];
            piVar20[1] = -1;
            piVar20[2] = -1;
            piVar12[3] = piVar20[3];
            piVar12[4] = piVar20[4];
            piVar20[3] = -1;
            piVar20[4] = -1;
            piVar15 = piVar20 + 6;
            piVar12[5] = piVar20[5];
            piVar12 = piVar12 + 6;
            piVar13 = piVar14;
            piVar19 = piVar12;
            if (uVar22 == 0) goto LAB_00b340fc;
            lVar18 = lVar18 + 1;
            piVar20 = piVar15;
            if (iVar29 <= lVar18) goto LAB_00b33b84;
          }
          *piVar12 = *piVar14;
          uVar17 = uVar17 - 1;
          piVar12[1] = piVar14[1];
          piVar12[2] = piVar14[2];
          piVar14[1] = -1;
          piVar14[2] = -1;
          piVar12[3] = piVar14[3];
          piVar12[4] = piVar14[4];
          piVar15 = piVar14 + 5;
          piVar14[3] = -1;
          piVar14[4] = -1;
          piVar14 = piVar14 + 6;
          piVar12[5] = *piVar15;
          piVar12 = piVar12 + 6;
          if (uVar17 == 1) goto LAB_00b33f88;
          lVar18 = 0;
          uVar16 = uVar16 + 1;
          piVar15 = piVar20;
        } while ((long)uVar16 < (long)iVar29);
LAB_00b33b84:
        iVar29 = iVar31;
        uVar16 = uVar22;
        iVar31 = *piVar15;
        fVar32 = (float)piVar15[5];
        bVar1 = iVar31 < *piVar14;
        if ((float)piVar14[5] != fVar32) {
          bVar1 = fVar32 < (float)piVar14[5];
        }
        if (bVar1) {
          uVar25 = 0xffffffffffffffff;
          uVar11 = 0;
        }
        else {
          if ((long)uVar17 < 2) {
LAB_00b33be4:
            uVar25 = 0;
            uVar22 = 1;
          }
          else {
            bVar1 = iVar31 < piVar14[6];
            if ((float)piVar14[0xb] != fVar32) {
              bVar1 = fVar32 < (float)piVar14[0xb];
            }
            if (bVar1) goto LAB_00b33be4;
            uVar22 = 1;
            do {
              uVar25 = uVar22;
              uVar11 = uVar25 << 1 | 1;
              uVar22 = uVar17;
              if (0 < (long)uVar11) {
                uVar22 = uVar11;
              }
              if ((long)uVar17 <= (long)uVar22) break;
              fVar30 = (float)(piVar14 + uVar22 * 6)[5];
              bVar1 = iVar31 < piVar14[uVar22 * 6];
              if (fVar30 != fVar32) {
                bVar1 = fVar32 < fVar30;
              }
            } while (!bVar1);
          }
          uVar11 = uVar17;
          if ((long)uVar22 <= (long)uVar17) {
            uVar11 = uVar22;
          }
        }
        piVar13 = piVar14 + uVar25 * 6 + 6;
        lVar18 = (long)piVar14 + (uVar11 * 0x18 - (long)piVar13);
        if (lVar18 != 0) {
          uVar22 = (lVar18 >> 3) * -0x5555555555555555;
          do {
            uVar25 = uVar22 >> 1;
            piVar19 = piVar13 + uVar25 * 6;
            bVar1 = iVar31 < *piVar19;
            if ((float)piVar19[5] != fVar32) {
              bVar1 = fVar32 < (float)piVar19[5];
            }
            uVar11 = uVar22 + ~uVar25;
            uVar22 = uVar25;
            if (!bVar1) {
              piVar13 = piVar19 + 6;
              uVar22 = uVar11;
            }
          } while (uVar22 != 0);
        }
        lVar18 = (long)piVar13 - (long)piVar14;
        piVar13 = piVar14;
        piVar19 = piVar12;
        if (lVar18 != 0) {
          lVar21 = lVar18 >> 3;
          lVar10 = 0;
          piVar13 = piVar14 + lVar21 * 2;
          piVar19 = piVar12 + lVar21 * 2;
          do {
            lVar10 = lVar10 + 0x18;
            piVar12[lVar21 * 2 + -6] = piVar14[lVar21 * 2 + -6];
            piVar12[lVar21 * 2 + -5] = piVar14[lVar21 * 2 + -5];
            piVar12[lVar21 * 2 + -4] = piVar14[lVar21 * 2 + -4];
            iVar31 = piVar14[lVar21 * 2 + -3];
            (piVar14 + lVar21 * 2 + -5)[0] = -1;
            (piVar14 + lVar21 * 2 + -5)[1] = -1;
            piVar12[lVar21 * 2 + -3] = iVar31;
            piVar12[lVar21 * 2 + -2] = piVar14[lVar21 * 2 + -2];
            iVar31 = piVar14[lVar21 * 2 + -1];
            (piVar14 + lVar21 * 2 + -3)[0] = -1;
            (piVar14 + lVar21 * 2 + -3)[1] = -1;
            piVar12[lVar21 * 2 + -1] = iVar31;
            piVar14 = piVar14 + -6;
            piVar12 = piVar12 + -6;
          } while (lVar21 * 8 - lVar10 != 0);
          uVar17 = uVar17 + lVar21 * 0x5555555555555555;
          if ((long)uVar17 < 2) goto LAB_00b340fc;
          iVar31 = *piVar15;
        }
        *piVar19 = iVar31;
        uVar22 = uVar16 - 1;
        piVar19[1] = piVar15[1];
        piVar19[2] = piVar15[2];
        piVar15[1] = -1;
        piVar15[2] = -1;
        piVar19[3] = piVar15[3];
        piVar19[4] = piVar15[4];
        piVar20 = piVar15 + 6;
        piVar15[3] = -1;
        piVar15[4] = -1;
        piVar19[5] = piVar15[5];
        piVar19 = piVar19 + 6;
        if (uVar22 != 0) {
          iVar9 = *piVar13;
          iVar31 = piVar15[6];
          fVar32 = (float)piVar13[5];
          bVar1 = iVar31 < iVar9;
          if ((float)piVar15[0xb] != fVar32) {
            bVar1 = (float)piVar15[0xb] < fVar32;
          }
          if (bVar1) {
            if ((long)uVar16 < 3) {
LAB_00b33dd4:
              uVar11 = 0;
              uVar25 = 1;
            }
            else {
              bVar1 = piVar15[0xc] < iVar9;
              if ((float)piVar15[0x11] != fVar32) {
                bVar1 = (float)piVar15[0x11] < fVar32;
              }
              if (!bVar1) goto LAB_00b33dd4;
              uVar25 = 1;
              do {
                uVar11 = uVar25;
                uVar5 = uVar11 << 1 | 1;
                uVar25 = uVar22;
                if (0 < (long)uVar5) {
                  uVar25 = uVar5;
                }
                if ((long)uVar22 <= (long)uVar25) break;
                fVar30 = (float)(piVar20 + uVar25 * 6)[5];
                bVar1 = piVar20[uVar25 * 6] < iVar9;
                if (fVar30 != fVar32) {
                  bVar1 = fVar30 < fVar32;
                }
              } while (bVar1);
            }
            if ((long)uVar16 <= (long)uVar25) {
              uVar25 = uVar22;
            }
          }
          else {
            uVar11 = 0xffffffffffffffff;
            uVar25 = 0;
          }
          piVar14 = piVar20 + uVar11 * 6 + 6;
          lVar10 = (long)piVar20 + (uVar25 * 0x18 - (long)piVar14);
          if (lVar10 != 0) {
            uVar16 = (lVar10 >> 3) * -0x5555555555555555;
            piVar12 = piVar14;
            do {
              uVar25 = uVar16 >> 1;
              piVar14 = piVar12 + uVar25 * 6;
              bVar1 = *piVar14 < iVar9;
              if ((float)piVar14[5] != fVar32) {
                bVar1 = (float)piVar14[5] < fVar32;
              }
              piVar14 = piVar14 + 6;
              uVar16 = uVar16 + ~uVar25;
              if (!bVar1) {
                piVar14 = piVar12;
                uVar16 = uVar25;
              }
              piVar12 = piVar14;
            } while (uVar16 != 0);
          }
          lVar10 = (long)piVar14 - (long)piVar20;
          if (lVar10 != 0) {
            lVar24 = lVar10 >> 3;
            lVar21 = lVar24 * 8;
            piVar14 = piVar15 + 7;
            piVar20 = piVar15 + lVar24 * 2 + 6;
            piVar15 = piVar19;
            while( true ) {
              lVar21 = lVar21 + -0x18;
              *piVar15 = iVar31;
              piVar15[1] = *piVar14;
              piVar15[2] = piVar14[1];
              piVar14[0] = -1;
              piVar14[1] = -1;
              piVar15[3] = piVar14[2];
              piVar15[4] = piVar14[3];
              piVar14[2] = -1;
              piVar14[3] = -1;
              piVar15[5] = piVar14[4];
              if (lVar21 == 0) break;
              iVar31 = piVar14[5];
              piVar14 = piVar14 + 6;
              piVar15 = piVar15 + 6;
            }
            uVar22 = uVar22 + lVar24 * 0x5555555555555555;
            piVar19 = piVar19 + lVar24 * 2;
            if (uVar22 == 0) goto LAB_00b33f54;
            iVar9 = *piVar13;
          }
          *piVar19 = iVar9;
          uVar17 = uVar17 - 1;
          piVar19[1] = piVar13[1];
          piVar19[2] = piVar13[2];
          piVar13[1] = -1;
          piVar13[2] = -1;
          piVar19[3] = piVar13[3];
          piVar19[4] = piVar13[4];
          piVar13[3] = -1;
          piVar13[4] = -1;
          piVar14 = piVar13 + 6;
          piVar19[5] = piVar13[5];
          piVar12 = piVar19 + 6;
          if (uVar17 == 1) goto LAB_00b33f88;
          piVar15 = piVar20;
          iVar31 = iVar29 + -1;
          if ((0x90 < lVar18) || (0x90 < lVar10)) goto LAB_00b33b84;
          iVar31 = 2;
          if (0 < iVar29) {
            iVar31 = iVar29 + 1;
          }
          goto LAB_00b33a48;
        }
LAB_00b33f54:
        uVar16 = 0;
        piVar15 = piVar20;
LAB_00b340fc:
        if (0 < iVar29) {
          iVar29 = 1;
        }
        *param_1 = iVar29;
        if (uVar17 != 1) {
          if (uVar17 == 0) {
            return;
          }
          piVar15 = piVar13 + uVar17 * 6;
          do {
            *piVar19 = *piVar13;
            piVar19[1] = piVar13[1];
            piVar19[2] = piVar13[2];
            piVar13[1] = -1;
            piVar13[2] = -1;
            piVar19[3] = piVar13[3];
            piVar19[4] = piVar13[4];
            piVar20 = piVar13 + 5;
            piVar13[3] = -1;
            piVar13[4] = -1;
            piVar13 = piVar13 + 6;
            piVar19[5] = *piVar20;
            piVar19 = piVar19 + 6;
          } while (piVar13 != piVar15);
          return;
        }
LAB_00b34110:
        if (uVar16 != 0) {
          piVar14 = piVar15 + uVar16 * 6;
          piVar20 = piVar19;
          do {
            *piVar20 = *piVar15;
            piVar20[1] = piVar15[1];
            piVar20[2] = piVar15[2];
            piVar15[1] = -1;
            piVar15[2] = -1;
            piVar20[3] = piVar15[3];
            piVar20[4] = piVar15[4];
            piVar12 = piVar15 + 5;
            piVar15[3] = -1;
            piVar15[4] = -1;
            piVar15 = piVar15 + 6;
            piVar20[5] = *piVar12;
            piVar20 = piVar20 + 6;
          } while (piVar15 != piVar14);
        }
        piVar19 = piVar19 + uVar16 * 6;
        *piVar19 = *piVar13;
        piVar19[1] = piVar13[1];
        piVar19[2] = piVar13[2];
        piVar13[1] = -1;
        piVar13[2] = -1;
        piVar19[3] = piVar13[3];
        piVar19[4] = piVar13[4];
        piVar13[3] = -1;
        piVar13[4] = -1;
        piVar19[5] = piVar13[5];
        return;
      }
      uVar28 = *(undefined8 *)(piVar13 + 3);
      uVar27 = *(undefined8 *)(piVar13 + 1);
      piVar13[3] = -1;
      piVar13[4] = -1;
      piVar13[1] = -1;
      piVar13[2] = -1;
      while (piVar19 != piVar13) {
        iVar29 = piVar13[-5];
        uVar23 = *(undefined8 *)(piVar13 + -4);
        iVar9 = piVar13[-2];
        piVar13[-5] = -1;
        piVar13[-4] = -1;
        piVar13[-3] = -1;
        piVar13[-2] = -1;
        *piVar13 = piVar13[-6];
        piVar13[1] = iVar29;
        *(undefined8 *)(piVar13 + 2) = uVar23;
        piVar13[4] = iVar9;
        piVar13[5] = piVar13[-1];
        piVar13 = piVar13 + -6;
      }
      goto LAB_00b3349c;
    }
    uVar28 = *(undefined8 *)(piVar19 + 2);
    uVar27 = *(undefined8 *)piVar19;
    iVar31 = piVar15[lVar18 * 2 + 4];
    iVar29 = piVar15[lVar18 * 2 + 5];
    (piVar15 + lVar18 * 2 + 3)[0] = -1;
    (piVar15 + lVar18 * 2 + 3)[1] = -1;
    (piVar15 + lVar18 * 2 + 1)[0] = -1;
    (piVar15 + lVar18 * 2 + 1)[1] = -1;
    if (piVar19 + 6 != piVar13 + lVar10 * 6) {
      piVar15 = piVar19;
      do {
        piVar19 = piVar15 + 6;
        iVar9 = piVar15[7];
        uVar23 = *(undefined8 *)(piVar15 + 8);
        iVar6 = piVar15[10];
        piVar15[7] = -1;
        piVar15[8] = -1;
        piVar15[9] = -1;
        piVar15[10] = -1;
        *piVar15 = *piVar19;
        piVar15[1] = iVar9;
        *(undefined8 *)(piVar15 + 2) = uVar23;
        piVar15[4] = iVar6;
        piVar15[5] = piVar15[0xb];
        piVar15 = piVar19;
      } while (piVar13 + lVar10 * 6 + -6 != piVar19);
    }
  }
  *(undefined8 *)(piVar19 + 2) = uVar28;
  *(undefined8 *)piVar19 = uVar27;
  piVar19[4] = iVar31;
  piVar19[5] = iVar29;
  return;
LAB_00b33f88:
  uVar16 = uVar22;
  if (0 < iVar29) {
    iVar29 = 1;
  }
  *param_1 = iVar29;
  piVar13 = piVar14;
  piVar15 = piVar20;
  piVar19 = piVar12;
  goto LAB_00b34110;
LAB_00b33f64:
  if (0 < iVar29) {
    iVar29 = 1;
  }
  *param_1 = iVar29;
  goto LAB_00b33fd0;
}


// ==== 00b34210  FUN_00b34210  size=500

long FUN_00b34210(float param_1,int param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  bool bVar2;
  int *piVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  
  piVar3 = (int *)(param_3 + param_5 * 0x18);
  fVar9 = (float)piVar3[5];
  bVar2 = *piVar3 < param_2;
  if (fVar9 != param_1) {
    bVar2 = fVar9 < param_1;
  }
  if (!bVar2) {
    uVar7 = param_5 + 1;
    if (param_5 < 1) {
LAB_00b342fc:
      uVar8 = 0;
      uVar4 = 1;
    }
    else {
      lVar6 = param_3 + param_5 * 0x18;
      fVar9 = *(float *)(lVar6 + -4);
      bVar2 = *(int *)(lVar6 + -0x18) < param_2;
      if (fVar9 != param_1) {
        bVar2 = fVar9 < param_1;
      }
      if (bVar2) goto LAB_00b342fc;
      uVar4 = 1;
      do {
        uVar8 = uVar4;
        uVar1 = uVar8 << 1 | 1;
        uVar4 = uVar7;
        if (0 < (long)uVar1) {
          uVar4 = uVar1;
        }
        if (param_5 < (long)uVar4) break;
        piVar3 = (int *)(param_3 + (param_5 - uVar4) * 0x18);
        fVar9 = (float)piVar3[5];
        bVar2 = *piVar3 < param_2;
        if (fVar9 != param_1) {
          bVar2 = fVar9 < param_1;
        }
      } while (!bVar2);
    }
    if ((long)uVar4 <= (long)uVar7) {
      uVar7 = uVar4;
    }
    uVar7 = -uVar7;
    uVar4 = -uVar8;
    goto LAB_00b34330;
  }
  uVar4 = param_4 - param_5;
  if ((long)uVar4 < 2) {
LAB_00b34318:
    uVar7 = 0;
    uVar8 = 1;
  }
  else {
    lVar6 = param_3 + param_5 * 0x18;
    fVar9 = *(float *)(lVar6 + 0x2c);
    bVar2 = *(int *)(lVar6 + 0x18) < param_2;
    if (fVar9 != param_1) {
      bVar2 = fVar9 < param_1;
    }
    if (!bVar2) goto LAB_00b34318;
    uVar8 = 1;
    do {
      uVar7 = uVar8;
      uVar1 = uVar7 << 1 | 1;
      uVar8 = uVar4;
      if (0 < (long)uVar1) {
        uVar8 = uVar1;
      }
      if ((long)uVar4 <= (long)uVar8) break;
      piVar3 = (int *)(param_3 + (uVar8 + param_5) * 0x18);
      fVar9 = (float)piVar3[5];
      bVar2 = *piVar3 < param_2;
      if (fVar9 != param_1) {
        bVar2 = fVar9 < param_1;
      }
    } while (bVar2);
  }
  if ((long)uVar8 <= (long)uVar4) {
    uVar4 = uVar8;
  }
LAB_00b34330:
  piVar3 = (int *)(param_3 + (uVar7 + param_5) * 0x18 + 0x18);
  lVar6 = (param_3 + (uVar4 + param_5) * 0x18) - (long)piVar3;
  if (lVar6 != 0) {
    uVar7 = (lVar6 >> 3) * -0x5555555555555555;
    piVar5 = piVar3;
    do {
      uVar4 = uVar7 >> 1;
      piVar3 = piVar5 + uVar4 * 6;
      bVar2 = *piVar3 < param_2;
      if ((float)piVar3[5] != param_1) {
        bVar2 = (float)piVar3[5] < param_1;
      }
      piVar3 = piVar3 + 6;
      uVar7 = uVar7 + ~uVar4;
      if (!bVar2) {
        piVar3 = piVar5;
        uVar7 = uVar4;
      }
      piVar5 = piVar3;
    } while (uVar7 != 0);
  }
  return ((long)piVar3 - param_3 >> 3) * -0x5555555555555555;
}


// ==== 00b34404  FUN_00b34404  size=504

void FUN_00b34404(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  puVar5 = (undefined4 *)*param_1;
  lVar6 = param_1[2];
  uVar9 = (param_3 * 0x18 >> 3) * -0x5555555555555555;
  lVar8 = lVar6 - (long)puVar5 >> 3;
  puVar2 = param_2 + param_3 * 6;
  if (uVar9 < (ulong)(lVar8 * -0x5555555555555555) || uVar9 + lVar8 * 0x5555555555555555 == 0) {
    lVar6 = param_1[1] - (long)puVar5 >> 3;
    puVar3 = (undefined4 *)((long)param_2 + (param_1[1] - (long)puVar5));
    puVar4 = puVar3;
    if (uVar9 < (ulong)(lVar6 * -0x5555555555555555) || uVar9 + lVar6 * 0x5555555555555555 == 0) {
      puVar4 = puVar2;
    }
    if (puVar4 != param_2) {
      do {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        puVar5[2] = param_2[2];
        *(undefined8 *)(param_2 + 1) = 0xffffffffffffffff;
        puVar5[3] = param_2[3];
        puVar5[4] = param_2[4];
        puVar1 = param_2 + 5;
        *(undefined8 *)(param_2 + 3) = 0xffffffffffffffff;
        param_2 = param_2 + 6;
        puVar5[5] = *puVar1;
        puVar5 = puVar5 + 6;
      } while (param_2 != puVar4);
    }
    if ((ulong)(lVar6 * -0x5555555555555555) <= uVar9 && uVar9 + lVar6 * 0x5555555555555555 != 0) {
      puVar5 = (undefined4 *)param_1[1];
      while (puVar4 != puVar2) {
        *puVar5 = *puVar3;
        *(undefined8 *)(puVar5 + 1) = *(undefined8 *)(puVar3 + 1);
        *(undefined8 *)(puVar3 + 1) = 0xffffffffffffffff;
        *(undefined8 *)(puVar5 + 3) = *(undefined8 *)(puVar3 + 3);
        *(undefined8 *)(puVar3 + 3) = 0xffffffffffffffff;
        puVar5[5] = puVar3[5];
        puVar5 = puVar5 + 6;
        puVar3 = puVar3 + 6;
        puVar4 = puVar3;
      }
      param_1[1] = puVar5;
      return;
    }
LAB_00b345e0:
    param_1[1] = puVar5;
    return;
  }
  if (puVar5 != (undefined4 *)0x0) {
    param_1[1] = puVar5;
    free(puVar5);
    lVar6 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xaaaaaaaaaaaaaab) {
    uVar7 = (lVar6 >> 3) * 0x5555555555555556;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0x555555555555554 < (ulong)((lVar6 >> 3) * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      puVar5 = (undefined4 *)FUN_0068b3fc(uVar9 * 0x18);
      *param_1 = puVar5;
      param_1[1] = puVar5;
      param_1[2] = puVar5 + uVar9 * 6;
      if (param_3 != 0) {
        do {
          *puVar5 = *param_2;
          *(undefined8 *)(puVar5 + 1) = *(undefined8 *)(param_2 + 1);
          *(undefined8 *)(param_2 + 1) = 0xffffffffffffffff;
          *(undefined8 *)(puVar5 + 3) = *(undefined8 *)(param_2 + 3);
          puVar3 = param_2 + 5;
          *(undefined8 *)(param_2 + 3) = 0xffffffffffffffff;
          param_2 = param_2 + 6;
          puVar5[5] = *puVar3;
          puVar5 = puVar5 + 6;
        } while (param_2 != puVar2);
      }
      goto LAB_00b345e0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b345fc  FUN_00b345fc  size=544

undefined8 FUN_00b345fc(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  fVar11 = (float)param_2[5];
  fVar10 = (float)param_1[5];
  bVar6 = iVar4 < iVar5;
  if (fVar11 != fVar10) {
    bVar6 = fVar11 < fVar10;
  }
  bVar7 = *param_3 < iVar4;
  if ((float)param_3[5] != fVar11) {
    bVar7 = (float)param_3[5] < fVar11;
  }
  if (bVar6) {
    iVar4 = param_1[1];
    iVar2 = param_1[2];
    iVar1 = param_1[3];
    iVar3 = param_1[4];
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[1] = -1;
    param_1[2] = -1;
    if (bVar7) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      uVar8 = 1;
    }
    else {
      *param_1 = *param_2;
      piVar9 = param_2 + 1;
      param_1[1] = *piVar9;
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      *param_2 = iVar5;
      *piVar9 = iVar4;
      param_2[2] = iVar2;
      param_2[3] = iVar1;
      param_2[4] = iVar3;
      param_2[5] = (int)fVar10;
      bVar6 = *param_3 < iVar5;
      if ((float)param_3[5] != fVar10) {
        bVar6 = (float)param_3[5] < fVar10;
      }
      if (!bVar6) {
        return 1;
      }
      piVar9[0] = -1;
      piVar9[1] = -1;
      param_2[3] = -1;
      param_2[4] = -1;
      uVar8 = 2;
      *param_2 = *param_3;
      param_2[1] = param_3[1];
      param_2[2] = param_3[2];
      param_2[3] = param_3[3];
      param_2[4] = param_3[4];
      param_2[5] = param_3[5];
    }
    *param_3 = iVar5;
    param_3[1] = iVar4;
    param_3[2] = iVar2;
    param_3[3] = iVar1;
    param_3[4] = iVar3;
    param_3[5] = (int)fVar10;
    return uVar8;
  }
  if (!bVar7) {
    return 0;
  }
  uVar12 = *(undefined8 *)(param_2 + 3);
  uVar8 = *(undefined8 *)(param_2 + 1);
  param_2[3] = -1;
  param_2[4] = -1;
  param_2[1] = -1;
  param_2[2] = -1;
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  param_2[2] = param_3[2];
  param_2[3] = param_3[3];
  param_2[4] = param_3[4];
  param_2[5] = param_3[5];
  *param_3 = iVar4;
  *(undefined8 *)(param_3 + 3) = uVar12;
  *(undefined8 *)(param_3 + 1) = uVar8;
  param_3[5] = (int)fVar11;
  iVar4 = *param_1;
  fVar10 = (float)param_1[5];
  bVar6 = *param_2 < iVar4;
  if ((float)param_2[5] != fVar10) {
    bVar6 = (float)param_2[5] < fVar10;
  }
  if (!bVar6) {
    return 1;
  }
  uVar12 = *(undefined8 *)(param_1 + 3);
  uVar8 = *(undefined8 *)(param_1 + 1);
  param_1[3] = -1;
  param_1[4] = -1;
  param_1[1] = -1;
  param_1[2] = -1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  *param_2 = iVar4;
  *(undefined8 *)(param_2 + 3) = uVar12;
  *(undefined8 *)(param_2 + 1) = uVar8;
  param_2[5] = (int)fVar10;
  return 2;
}


// ==== 00b3481c  FUN_00b3481c  size=328

void FUN_00b3481c(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1;
  uVar8 = lVar6 >> 5;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x1fffffffffffffe < (ulong)(lVar6 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 != 0) {
    if ((uVar1 >> 0x3a == 0) && (pvVar4 = malloc(uVar1 << 6 | 0x10), pvVar4 != (void *)0x0)) {
      uVar8 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar8 - 8) = pvVar4;
      if (uVar8 != 0) goto LAB_00b348bc;
    }
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar8 = 0;
LAB_00b348bc:
  puVar7 = (undefined8 *)(uVar8 + lVar11 * 0x40);
  puVar7[5] = 0;
  puVar7[4] = 0;
  puVar7[7] = 0;
  puVar7[6] = 0;
  puVar7[1] = 0;
  *puVar7 = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  lVar11 = *param_1;
  lVar6 = param_1[1];
  puVar2 = puVar7 + 8;
  if (lVar6 != lVar11) {
    lVar9 = 0;
    do {
      lVar3 = lVar6 + lVar9;
      uVar5 = *(undefined8 *)(lVar3 + -0x40);
      lVar10 = lVar9 + -0x40;
      *(undefined4 *)((long)puVar7 + lVar9 + -0x38) = *(undefined4 *)(lVar3 + -0x38);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x40) = uVar5;
      uVar5 = *(undefined8 *)(lVar3 + -0x34);
      *(undefined4 *)((long)puVar7 + lVar9 + -0x2c) = *(undefined4 *)(lVar3 + -0x2c);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x34) = uVar5;
      uVar5 = *(undefined8 *)(lVar3 + -0x20);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x18) = *(undefined8 *)(lVar3 + -0x18);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x20) = uVar5;
      *(undefined8 *)((long)puVar7 + lVar9 + -0x10) = *(undefined8 *)(lVar3 + -0x10);
      lVar9 = lVar10;
    } while (lVar11 - lVar6 != lVar10);
    lVar11 = *param_1;
    puVar7 = (undefined8 *)((long)puVar7 + lVar10);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar2;
  param_1[2] = uVar8 + uVar1 * 0x40;
  if (lVar11 != 0) {
    free(*(void **)(lVar11 + -8));
    return;
  }
  return;
}


// ==== 00b349a4  FUN_00b349a4  size=1408

void FUN_00b349a4(ulong *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long local_a8;
  ulong uStack_a0;
  int local_98;
  int iStack_94;
  void *local_90;
  void *pvStack_88;
  ulong local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  iVar8 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))(param_3 + 0x2b0,param_2);
  lVar9 = FUN_00cb5624(param_3);
  lVar3 = *(long *)(lVar9 + 0x48);
  lVar9 = *(long *)(lVar9 + 0x50);
  *(undefined8 *)((long)param_1 + 0x43) = 0;
  *(undefined8 *)((long)param_1 + 0x3b) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  puVar7 = PTR_DAT_0199a7d8;
  piVar14 = (int *)(*(long *)(param_3 + 0x360) + (long)iVar8 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199a7f0), iVar8 != 0)) {
    *(undefined8 *)puVar7 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  plVar1 = (long *)(param_3 + 0x968);
  puVar2 = param_1 + 3;
  while( true ) {
    if ((*piVar14 == *(int *)puVar7) && (piVar14[1] == *(int *)(puVar7 + 4))) break;
                    /* try { // try from 00b34aa0 to 00b34aab has its CatchHandler @ 00b34f94 */
    local_98 = *piVar14;
    iStack_94 = piVar14[1];
    iVar8 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x38))((long *)(param_3 + 0x1e0),&local_98);
    lVar17 = *(long *)(param_3 + 0x290);
    lVar18 = (long)iVar8;
    lVar10 = lVar17 + (long)iVar8 * 0x150;
    iVar5 = *(int *)(lVar10 + 0xd0);
    iVar8 = *(int *)(lVar10 + 0xd4);
    if ((ulong)(iVar8 != -1) == -(ulong)(iVar5 != -1)) {
      if (lVar3 == lVar9) {
        puVar4 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)(lVar17 + lVar18 * 0x150);
        pvStack_88 = (void *)puVar11[1];
        local_90 = (void *)*puVar11;
        local_80 = local_80 & 0xffffffffffffff00;
        if (puVar4 < (undefined8 *)param_1[2]) {
          puVar4[2] = local_80;
          puVar4[1] = pvStack_88;
          *puVar4 = local_90;
          param_1[1] = (ulong)(puVar4 + 3);
        }
        else {
                    /* try { // try from 00b34d9c to 00b34da7 has its CatchHandler @ 00b34f28 */
          FUN_00707f48(param_1,&local_90);
        }
                    /* try { // try from 00b34db8 to 00b34dbf has its CatchHandler @ 00b34f30 */
        FUN_00c383d4(&local_90,*(long *)(param_3 + 0x290) + lVar18 * 0x150 + 0xb8);
        uVar15 = param_1[4];
        if (uVar15 < param_1[5]) {
          FUN_00ec9e54(uVar15,&local_90);
          param_1[4] = uVar15 + 0x20;
        }
        else {
                    /* try { // try from 00b34de4 to 00b34def has its CatchHandler @ 00b34f24 */
          FUN_00b40f20(puVar2,&local_90);
        }
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          free(local_90);
        }
      }
      else if (((PTR_DAT_0199c138[0x10] & 1) != 0) && ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0)) {
        local_90 = (void *)CONCAT44(iStack_94,local_98);
                    /* try { // try from 00b34b10 to 00b34b2f has its CatchHandler @ 00b34f2c */
        FUN_00b4117c(PTR_PTR_0199d1e0,1,
                     "PBR enabled and not T2 mode but no valid PBR found for kr {}",0x3c,&local_90);
      }
    }
    else {
      if (iVar5 != -1) {
                    /* try { // try from 00b34b44 to 00b34b4b has its CatchHandler @ 00b34f8c */
        iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1);
        puVar4 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)(*(long *)(param_3 + 0x290) + lVar18 * 0x150);
        pvStack_88 = (void *)puVar11[1];
        local_90 = (void *)*puVar11;
        local_80 = local_80 & 0xffffffffffffff00;
        if (puVar4 < (undefined8 *)param_1[2]) {
          puVar4[2] = local_80;
          puVar4[1] = pvStack_88;
          *puVar4 = local_90;
          param_1[1] = (ulong)(puVar4 + 3);
        }
        else {
                    /* try { // try from 00b34bc4 to 00b34bcf has its CatchHandler @ 00b34f34 */
          FUN_00707f48(param_1,&local_90);
        }
        local_a8 = *(long *)(param_3 + 0x9a8) + (long)iVar8 * 0x408;
        uStack_a0 = (ulong)*(ushort *)(local_a8 + 0x402);
                    /* try { // try from 00b34be4 to 00b34bef has its CatchHandler @ 00b34f88 */
        FUN_00c384dc(&local_90,&local_a8);
        uVar15 = param_1[4];
        if (uVar15 < param_1[5]) {
          FUN_00ec9e54(uVar15,&local_90);
          param_1[4] = uVar15 + 0x20;
        }
        else {
                    /* try { // try from 00b34c14 to 00b34c1f has its CatchHandler @ 00b34f38 */
          FUN_00b40f20(puVar2,&local_90);
        }
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          free(local_90);
        }
        local_a8 = *(long *)(*(long *)(param_3 + 0x9a8) + (long)iVar8 * 0x408 + 0x400);
                    /* try { // try from 00b34c48 to 00b34c83 has its CatchHandler @ 00b34f90 */
        FUN_00c3a768(&local_90,&local_a8);
        uVar15 = param_1[7];
        if (uVar15 < param_1[8]) {
          FUN_00f1f5dc(uVar15,&local_90);
          param_1[7] = uVar15 + 0x18;
        }
        else {
          FUN_00b41058(param_1 + 6,&local_90);
        }
        iVar8 = *(int *)(lVar17 + lVar18 * 0x150 + 0xd4);
      }
      if (iVar8 != -1) {
                    /* try { // try from 00b34ca8 to 00b34caf has its CatchHandler @ 00b34f8c */
        iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar17 + lVar18 * 0x150 + 0xd4);
        puVar4 = (undefined8 *)param_1[1];
        puVar11 = (undefined8 *)(*(long *)(param_3 + 0x290) + lVar18 * 0x150);
        pvStack_88 = (void *)puVar11[1];
        local_90 = (void *)*puVar11;
        local_80 = local_80 & 0xffffffffffffff00;
        if (puVar4 < (undefined8 *)param_1[2]) {
          puVar4[2] = local_80;
          puVar4[1] = pvStack_88;
          *puVar4 = local_90;
          param_1[1] = (ulong)(puVar4 + 3);
        }
        else {
                    /* try { // try from 00b34cf0 to 00b34cfb has its CatchHandler @ 00b34f34 */
          FUN_00707f48(param_1,&local_90);
        }
        local_a8 = *(long *)(param_3 + 0x9a8) + (long)iVar8 * 0x408;
        uStack_a0 = (ulong)*(ushort *)(local_a8 + 0x402);
                    /* try { // try from 00b34d10 to 00b34d1b has its CatchHandler @ 00b34f88 */
        FUN_00c384dc(&local_90,&local_a8);
        uVar15 = param_1[4];
        if (uVar15 < param_1[5]) {
          FUN_00ec9e54(uVar15,&local_90);
          param_1[4] = uVar15 + 0x20;
        }
        else {
                    /* try { // try from 00b34d40 to 00b34d4b has its CatchHandler @ 00b34f38 */
          FUN_00b40f20(puVar2,&local_90);
        }
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          free(local_90);
        }
        local_a8 = *(long *)(*(long *)(param_3 + 0x9a8) + (long)iVar8 * 0x408 + 0x400);
                    /* try { // try from 00b34d74 to 00b34d97 has its CatchHandler @ 00b34f90 */
        FUN_00c3a768(&local_90,&local_a8);
        uVar15 = param_1[7];
        if (uVar15 < param_1[8]) {
          FUN_00f1f5dc(uVar15,&local_90);
          param_1[7] = uVar15 + 0x18;
        }
        else {
          FUN_00b41058(param_1 + 6,&local_90);
        }
      }
    }
    piVar14 = (int *)(*(long *)(param_3 + 0x238) + (long)*piVar14 * 8);
  }
  puVar4 = (undefined8 *)*param_1;
  if ((puVar4 != (undefined8 *)param_1[1]) &&
     (puVar11 = (undefined8 *)param_1[1] + -3, puVar4 < puVar11)) {
    do {
      puVar13 = puVar4 + 3;
      local_80 = puVar4[2];
      pvStack_88 = (void *)puVar4[1];
      local_90 = (void *)*puVar4;
      uVar20 = puVar11[1];
      uVar19 = *puVar11;
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar11 + 2);
      puVar4[1] = uVar20;
      *puVar4 = uVar19;
      *(undefined1 *)(puVar11 + 2) = (undefined1)local_80;
      puVar12 = puVar11 + -3;
      puVar11[1] = pvStack_88;
      *puVar11 = local_90;
      puVar11 = puVar12;
      puVar4 = puVar13;
    } while (puVar13 < puVar12);
  }
  uVar15 = param_1[3];
  if ((uVar15 != param_1[4]) && (uVar16 = param_1[4] - 0x20, uVar15 < uVar16)) {
    do {
                    /* try { // try from 00b34e74 to 00b34e7f has its CatchHandler @ 00b34f84 */
      FUN_00ec9e88(uVar15,uVar16);
      uVar15 = uVar15 + 0x20;
      uVar16 = uVar16 - 0x20;
    } while (uVar15 < uVar16);
  }
  uVar15 = param_1[6];
  if ((uVar15 != param_1[7]) && (uVar16 = param_1[7] - 0x18, uVar15 < uVar16)) {
    do {
                    /* try { // try from 00b34ea8 to 00b34eb3 has its CatchHandler @ 00b34f80 */
      FUN_00f1f608(uVar15,uVar16);
      uVar15 = uVar15 + 0x18;
      uVar16 = uVar16 - 0x18;
    } while (uVar15 < uVar16);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b36c18  FUN_00b36c18  size=3800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b36c18(undefined8 *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  int *piVar18;
  int *piVar19;
  int *extraout_x15;
  ulong uVar20;
  uint *puVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int local_31c;
  uint local_318 [2];
  ulong local_310;
  void *local_308;
  int local_300;
  int iStack_2fc;
  int local_2f8;
  int iStack_2f4;
  long *local_2f0;
  ulong uStack_2e8;
  undefined1 local_2e0;
  undefined7 uStack_2df;
  undefined1 local_2d8;
  long local_2d0;
  long lStack_2c8;
  long local_2c0;
  undefined4 local_2b8;
  undefined1 local_2b4;
  long local_2b0;
  ulong uStack_2a8;
  long local_2a0;
  ulong uStack_298;
  void *local_290;
  ulong uStack_288;
  void *pvStack_280;
  ulong uStack_278;
  void *local_270;
  ulong uStack_268;
  void *pvStack_260;
  ulong uStack_258;
  void *local_250;
  ulong uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  ulong local_220;
  undefined8 local_218;
  undefined1 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 local_1e0;
  undefined4 local_1d0;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined1 local_1ac;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 local_190;
  ulong local_188;
  ulong local_180;
  ulong local_178;
  undefined8 local_170;
  byte local_165;
  byte local_163;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined1 local_124;
  undefined2 local_120;
  uint local_110;
  undefined4 uStack_10c;
  ulong uStack_108;
  void *local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong uStack_e8;
  void *pvStack_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong uStack_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  iVar8 = (**(code **)(param_3[0x56] + 0x38))(param_3 + 0x56,param_2);
  FUN_00ee0db8(param_1);
  plVar17 = param_3 + 0x3c;
                    /* try { // try from 00b36c94 to 00b36c9b has its CatchHandler @ 00b37c00 */
  iVar9 = (**(code **)(param_3[0x3c] + 0x30))(plVar17,param_3[0x6c] + (long)iVar8 * 0xc0 + 0xa8);
  lVar22 = 0x150;
  puVar15 = (undefined8 *)(param_3[0x52] + (long)iVar9 * 0x150);
  uVar24 = puVar15[1];
  uVar23 = *puVar15;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = uVar24;
  *param_1 = uVar23;
  lVar12 = param_3[0x6c] + (long)iVar8 * 0xc0;
  local_31c = *(int *)(lVar12 + 0xa4);
  piVar19 = (int *)(lVar12 + 0x9c);
  if ((*PTR_DAT_0199a7f0 & 1) == 0) goto LAB_00b379e0;
LAB_00b36cf4:
  puVar5 = PTR_DAT_0199d1f0;
  pvVar13 = (void *)((ulong)&local_110 | 1);
  pvVar14 = (void *)((ulong)local_318 | 1);
  do {
    puVar6 = PTR_PTR_0199d1e0;
    if ((*piVar19 == *(int *)PTR_DAT_0199a7d8) && (piVar19[1] == *(int *)(PTR_DAT_0199a7d8 + 4))) {
      uVar11 = param_1[0xe];
      if ((uVar11 != param_1[0xf]) && (uVar20 = param_1[0xf] - 0x50, uVar11 < uVar20)) {
        do {
                    /* try { // try from 00b376dc to 00b376e7 has its CatchHandler @ 00b37ca0 */
          FUN_00edce4c(uVar11,uVar20);
          uVar11 = uVar11 + 0x50;
          uVar20 = uVar20 - 0x50;
        } while (uVar11 < uVar20);
      }
      uVar11 = param_1[0x14];
      if ((uVar11 != param_1[0x15]) && (uVar20 = param_1[0x15] - 0x60, uVar11 < uVar20)) {
        do {
                    /* try { // try from 00b37710 to 00b3771b has its CatchHandler @ 00b37c9c */
          FUN_00eddbd4(uVar11,uVar20);
          uVar11 = uVar11 + 0x60;
          uVar20 = uVar20 - 0x60;
        } while (uVar11 < uVar20);
      }
      uVar11 = param_1[0x1a];
      if ((uVar11 != param_1[0x1b]) && (uVar20 = param_1[0x1b] - 0x130, uVar11 < uVar20)) {
        do {
                    /* try { // try from 00b37744 to 00b3774f has its CatchHandler @ 00b37c98 */
          FUN_00edfa00(uVar11,uVar20);
          uVar11 = uVar11 + 0x130;
          uVar20 = uVar20 - 0x130;
        } while (uVar11 < uVar20);
      }
                    /* try { // try from 00b37780 to 00b37787 has its CatchHandler @ 00b37bfc */
      iVar8 = (**(code **)(*plVar17 + 0x30))(plVar17,param_3[0x6c] + (long)iVar8 * 0xc0 + 0xa8);
      lVar12 = param_3[0x52];
      if ((*(int *)(lVar12 + (long)iVar8 * 0x150 + 0x118) == 0) && ((puVar6[0x10] & 0xf) != 0)) {
                    /* try { // try from 00b377b0 to 00b377c3 has its CatchHandler @ 00b37b40 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                           "master key rig has zero energy edges!",0x25);
        lVar12 = param_3[0x52];
      }
      puVar5 = PTR_DAT_0199aee8;
      piVar19 = (int *)(lVar12 + (long)iVar8 * 0x150 + 0x110);
      if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199aef0), iVar8 != 0)) {
        *(undefined8 *)puVar5 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199aef0);
      }
      while( true ) {
        if ((*piVar19 == *(int *)puVar5) && (piVar19[1] == *(int *)(puVar5 + 4))) break;
                    /* try { // try from 00b37858 to 00b3786f has its CatchHandler @ 00b37cfc */
        local_1c0 = *(undefined8 *)piVar19;
        iVar8 = (**(code **)(param_3[0x7e] + 0x38))(param_3 + 0x7e,&local_1c0);
        FUN_00ede7b8(&local_2f0);
        plVar17 = (long *)(param_3[0x8c] + (long)iVar8 * 0x120);
        uStack_2e8 = plVar17[1];
        local_2f0 = (long *)*plVar17;
        local_2e0 = 0;
        lStack_2c8 = plVar17[3];
        local_2d0 = plVar17[2];
        local_2c0 = plVar17[4];
        local_2b8 = (undefined4)plVar17[5];
        local_2b4 = 0;
        uStack_2a8 = plVar17[0x1f];
        local_2b0 = plVar17[0x1e];
        local_2a0 = plVar17[0x20];
        uStack_298 = CONCAT44((int)(uStack_298 >> 0x20),(int)plVar17[0x21]) & 0xffffff00ffffffff;
                    /* try { // try from 00b378c4 to 00b378cb has its CatchHandler @ 00b37ccc */
        FUN_00c395e8(&local_110,plVar17 + 8);
        uStack_288 = uStack_108;
        local_290 = (void *)CONCAT44(uStack_10c,local_110);
        uStack_278 = uStack_f8;
        pvStack_280 = local_100;
        uStack_268 = uStack_e8;
        local_270 = local_f0;
        uStack_258 = uStack_d8;
        pvStack_260 = pvStack_e0;
        uStack_248 = uStack_c8;
        local_250 = local_d0;
        local_240 = CONCAT44(CONCAT31(local_240._5_3_,(undefined1)local_bc),local_c0);
        lVar12 = param_3[0x8c] + (long)iVar8 * 0x120;
        local_230 = *(undefined8 *)(lVar12 + 0xd8);
        uStack_238 = *(undefined8 *)(lVar12 + 0xd0);
        uStack_228 = *(undefined8 *)(lVar12 + 0xe0);
        local_220 = CONCAT44(*(undefined4 *)(lVar12 + 0x110),(int)local_220) & 0xffffffffffffff00;
        uVar11 = param_1[0x18];
        local_218 = CONCAT26(local_218._6_2_,*(undefined6 *)(lVar12 + 0x114));
        if (uVar11 < (ulong)param_1[0x19]) {
          FUN_00ede7f8(uVar11,&local_2f0);
          param_1[0x18] = uVar11 + 0xf0;
        }
        else {
                    /* try { // try from 00b37940 to 00b3794b has its CatchHandler @ 00b37c90 */
          FUN_00b42154(param_1 + 0x17,&local_2f0);
        }
        FUN_0068f824(&local_2f0);
        piVar19 = (int *)(param_3[0x89] + (long)*piVar19 * 8);
      }
      uVar11 = param_1[0x17];
      if ((uVar11 != param_1[0x18]) && (uVar20 = param_1[0x18] - 0xf0, uVar11 < uVar20)) {
        do {
                    /* try { // try from 00b37968 to 00b37973 has its CatchHandler @ 00b37c94 */
          FUN_00ede9f0(uVar11,uVar20);
          uVar11 = uVar11 + 0xf0;
          uVar20 = uVar20 - 0xf0;
        } while (uVar11 < uVar20);
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
LAB_00b37aec:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* try { // try from 00b36de0 to 00b36deb has its CatchHandler @ 00b37cec */
    local_2f8 = *piVar19;
    iStack_2f4 = piVar19[1];
    iVar9 = (**(code **)(*plVar17 + 0x38))(plVar17,&local_2f8);
    local_120 = 0;
    lVar12 = param_1[0xf];
    puVar15 = (undefined8 *)(param_3[0x52] + (long)iVar9 * (long)(int)lVar22);
    uStack_158 = puVar15[1];
    local_160 = *puVar15;
    local_150 = 0;
    uStack_138 = puVar15[0xb];
    local_140 = puVar15[10];
    local_130 = puVar15[0xc];
    local_128 = *(undefined4 *)(puVar15 + 0xd);
    local_124 = 0;
    if (lVar12 == param_1[0x10]) {
                    /* try { // try from 00b36e68 to 00b36e73 has its CatchHandler @ 00b37c8c */
      FUN_00b41c40(param_1 + 0xe,&local_160);
    }
    else {
                    /* try { // try from 00b36e50 to 00b36e5b has its CatchHandler @ 00b37cc0 */
      FUN_00ec75f8(lVar12,&local_160);
      param_1[0xf] = lVar12 + 0x50;
    }
                    /* try { // try from 00b36e74 to 00b36e7b has its CatchHandler @ 00b37cdc */
    FUN_00eddb1c(&local_1c0);
    lVar22 = (long)iVar9;
    lVar12 = param_3[0x52] + lVar22 * 0x150;
    local_1c0 = *(undefined8 *)(lVar12 + 0x138);
                    /* try { // try from 00b36e98 to 00b36e9b has its CatchHandler @ 00b37ce8 */
    local_170 = FUN_0068f824(*(undefined8 *)(lVar12 + 0x130));
    local_163 = local_163 | 1;
    lVar12 = param_3[0x52];
    lVar16 = lVar12 + lVar22 * 0x150;
    local_1b8 = *(undefined8 *)(lVar16 + 0xd8);
    local_1b0 = *(undefined4 *)(lVar16 + 0xe0);
    local_1ac = 0;
    if (*(char *)(lVar16 + 0xe8) == '\0') {
      bVar2 = *PTR_DAT_0199d1f8;
    }
    else {
                    /* try { // try from 00b36ee0 to 00b36eff has its CatchHandler @ 00b37cf4 */
      FUN_00cb7eb8(&local_300,param_3,lVar12 + lVar22 * 0x150 + 0xf0);
      uVar11 = (**(code **)(*param_3 + 0x30))(param_3,&local_300);
      uVar10 = (uint)uVar11;
      if (((((int)uVar10 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar10)) ||
          ((*(ulong *)(param_3[4] + (ulong)(uVar10 >> 6) * 8) >> (uVar11 & 0x3f) & 1) == 0)) ||
         (*(int *)(param_3[8] + (long)local_300 * 4) != iStack_2fc)) {
        if ((PTR_PTR_0199d1e0[0x10] & 0xf) != 0) {
                    /* try { // try from 00b370b4 to 00b370bb has its CatchHandler @ 00b37c38 */
          FUN_0071614c(&local_2f0,param_3[0x52] + lVar22 * 0x150);
                    /* try { // try from 00b370bc to 00b370d3 has its CatchHandler @ 00b37c24 */
          FUN_01911fec(&local_110,&local_2f0,0,8,&local_2f0);
          if (((ulong)local_2f0 & 1) != 0) {
            free((void *)CONCAT71(uStack_2df,local_2e0));
          }
          if (*(char *)(param_3[0x52] + lVar22 * 0x150 + 0xe8) == '\0') break;
                    /* try { // try from 00b37104 to 00b3710b has its CatchHandler @ 00b37c6c */
          FUN_007369a0(&local_2f0,param_3[0x52] + lVar22 * 0x150 + 0xf0);
                    /* try { // try from 00b3710c to 00b37123 has its CatchHandler @ 00b37c54 */
          FUN_01911fec(local_318,&local_2f0,0,8,&local_2f0);
          if (((ulong)local_2f0 & 1) != 0) {
            free((void *)CONCAT71(uStack_2df,local_2e0));
          }
          bVar7 = (local_110 & 1) != 0;
          pvVar1 = pvVar13;
          if (bVar7) {
            pvVar1 = local_100;
          }
          uVar11 = (ulong)((byte)local_110 >> 1);
          if (bVar7) {
            uVar11 = uStack_108;
          }
          uVar20 = (ulong)((byte)local_318[0] >> 1);
          pvVar4 = pvVar14;
          if ((local_318[0] & 1) != 0) {
            uVar20 = local_310;
            pvVar4 = local_308;
          }
                    /* try { // try from 00b37170 to 00b3718b has its CatchHandler @ 00b37c40 */
          FUN_006df068(PTR_PTR_0199d1e0,1,
                       "Keyrig {} has an invalid nearby anchor {}. Ignore serializing its nearbyAnchorId"
                       ,0x50,pvVar1,uVar11,pvVar4,uVar20);
LAB_00b3718c:
          if ((local_318[0] & 1) != 0) {
            free(local_308);
          }
          if ((local_110 & 1) != 0) {
            free(local_100);
          }
        }
      }
      else {
                    /* try { // try from 00b36f44 to 00b36f4f has its CatchHandler @ 00b37c04 */
        iVar9 = (**(code **)(*param_3 + 0x30))(param_3,&local_300);
        if (*(char *)(param_3[0x14] + (long)iVar9 * 0xd0 + 0xc0) == '\0') {
          if ((PTR_PTR_0199d1e0[0x10] & 0xe) != 0) {
                    /* try { // try from 00b37418 to 00b3741f has its CatchHandler @ 00b37bf4 */
            FUN_0071614c(&local_2f0,param_3[0x52] + lVar22 * 0x150);
                    /* try { // try from 00b37420 to 00b37437 has its CatchHandler @ 00b37be4 */
            FUN_01911fec(&local_110,&local_2f0,0,8,&local_2f0);
            if (((ulong)local_2f0 & 1) != 0) {
              free((void *)CONCAT71(uStack_2df,local_2e0));
            }
            if (*(char *)(param_3[0x52] + lVar22 * 0x150 + 0xe8) != '\0') {
                    /* try { // try from 00b37468 to 00b3746f has its CatchHandler @ 00b37be0 */
              FUN_007369a0(&local_2f0,param_3[0x52] + lVar22 * 0x150 + 0xf0);
                    /* try { // try from 00b37470 to 00b37487 has its CatchHandler @ 00b37bd0 */
              FUN_01911fec(local_318,&local_2f0,0,8,&local_2f0);
              if (((ulong)local_2f0 & 1) != 0) {
                free((void *)CONCAT71(uStack_2df,local_2e0));
              }
              bVar7 = (local_110 & 1) != 0;
              pvVar1 = pvVar13;
              if (bVar7) {
                pvVar1 = local_100;
              }
              uVar11 = (ulong)((byte)local_110 >> 1);
              if (bVar7) {
                uVar11 = uStack_108;
              }
              uVar20 = (ulong)((byte)local_318[0] >> 1);
              pvVar4 = pvVar14;
              if ((local_318[0] & 1) != 0) {
                uVar20 = local_310;
                pvVar4 = local_308;
              }
                    /* try { // try from 00b374d4 to 00b374ef has its CatchHandler @ 00b37bc0 */
              FUN_006df068(PTR_PTR_0199d1e0,2,
                           "Keyrig {} has a non-registered nearby anchor {}. Ignore serializing its nearbyAnchorId"
                           ,0x56,pvVar1,uVar11,pvVar4,uVar20);
              goto LAB_00b3718c;
            }
                    /* try { // try from 00b37a4c to 00b37a5b has its CatchHandler @ 00b37b80 */
            FUN_0191138c(&local_2f0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_2f0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b37a6c to 00b37a73 has its CatchHandler @ 00b37b70 */
            FUN_006be334(&local_2f0);
LAB_00b37a74:
                    /* try { // try from 00b37a74 to 00b37a83 has its CatchHandler @ 00b37b6c */
            FUN_0191138c(&local_2f0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_2f0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b37a94 to 00b37a9b has its CatchHandler @ 00b37b5c */
            FUN_006be334(&local_2f0);
LAB_00b37a9c:
                    /* try { // try from 00b37a9c to 00b37aab has its CatchHandler @ 00b37b58 */
            FUN_0191138c(&local_2f0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_2f0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b37abc to 00b37ac3 has its CatchHandler @ 00b37b44 */
            FUN_006be334(&local_2f0);
LAB_00b37ac4:
                    /* try { // try from 00b37ac4 to 00b37ad3 has its CatchHandler @ 00b37b00 */
            FUN_0191138c(&local_2f0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_2f0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b37ae4 to 00b37aeb has its CatchHandler @ 00b37af0 */
            FUN_006be334(&local_2f0);
            goto LAB_00b37aec;
          }
        }
        else {
                    /* try { // try from 00b36f74 to 00b36f8f has its CatchHandler @ 00b37c08 */
          uStack_2e8 = (**(code **)(*param_3 + 0x30))(param_3,&local_300);
          uStack_2e8 = uStack_2e8 & 0xffffffff;
          local_2f0 = param_3;
          uVar11 = FUN_00acdbe4(&local_2f0);
          if ((uVar11 & 1) == 0) {
            if ((char)param_4[2] == '\0') {
LAB_00b3754c:
              if (*(char *)(param_3[0x52] + lVar22 * 0x150 + 0xe8) == '\0') goto LAB_00b37a9c;
              lVar12 = param_3[0x52] + lVar22 * 0x150;
              uStack_198 = *(undefined8 *)(lVar12 + 0xf8);
              local_1a0 = *(undefined8 *)(lVar12 + 0xf0);
              local_190 = 0;
              local_165 = local_165 | 1;
            }
            else {
              lVar12 = *param_4;
              if (lVar12 != 0) {
                lVar16 = lVar12 << 3;
                piVar18 = (int *)param_4[1];
                do {
                  if ((*piVar18 == local_300) && (piVar18[1] == iStack_2fc)) {
                    if (piVar18 != (int *)param_4[1] + lVar12 * 2) goto LAB_00b3754c;
                    break;
                  }
                  lVar16 = lVar16 + -8;
                  piVar18 = piVar18 + 2;
                } while (lVar16 != 0);
              }
              if ((PTR_PTR_0199d1e0[0x10] & 0xe) != 0) {
                    /* try { // try from 00b375b8 to 00b375bf has its CatchHandler @ 00b37b38 */
                FUN_0071614c(&local_2f0,param_3[0x52] + lVar22 * 0x150);
                    /* try { // try from 00b375c0 to 00b375d7 has its CatchHandler @ 00b37b28 */
                FUN_01911fec(&local_110,&local_2f0,0,8,&local_2f0);
                if (((ulong)local_2f0 & 1) != 0) {
                  free((void *)CONCAT71(uStack_2df,local_2e0));
                }
                if (*(char *)(param_3[0x52] + lVar22 * 0x150 + 0xe8) != '\0') {
                    /* try { // try from 00b37608 to 00b3760f has its CatchHandler @ 00b37b24 */
                  FUN_007369a0(&local_2f0,param_3[0x52] + lVar22 * 0x150 + 0xf0);
                    /* try { // try from 00b37610 to 00b37627 has its CatchHandler @ 00b37b14 */
                  FUN_01911fec(local_318,&local_2f0,0,8,&local_2f0);
                  if (((ulong)local_2f0 & 1) != 0) {
                    free((void *)CONCAT71(uStack_2df,local_2e0));
                  }
                  bVar7 = (local_110 & 1) != 0;
                  pvVar1 = pvVar13;
                  if (bVar7) {
                    pvVar1 = local_100;
                  }
                  uVar11 = (ulong)((byte)local_110 >> 1);
                  if (bVar7) {
                    uVar11 = uStack_108;
                  }
                  uVar20 = (ulong)((byte)local_318[0] >> 1);
                  pvVar4 = pvVar14;
                  if ((local_318[0] & 1) != 0) {
                    uVar20 = local_310;
                    pvVar4 = local_308;
                  }
                    /* try { // try from 00b37674 to 00b3768f has its CatchHandler @ 00b37b04 */
                  FUN_006df068(PTR_PTR_0199d1e0,2,
                               "Keyrig {} has a non-exported anchor {}. Ignore serializing its nearbyAnchorId"
                               ,0x4d,pvVar1,uVar11,pvVar4,uVar20);
                  goto LAB_00b3718c;
                }
                goto LAB_00b37ac4;
              }
            }
          }
          else if ((PTR_PTR_0199d1e0[0x10] & 0xe) != 0) {
                    /* try { // try from 00b36fb4 to 00b36fbb has its CatchHandler @ 00b37bb8 */
            FUN_0071614c(&local_2f0,param_3[0x52] + lVar22 * 0x150);
                    /* try { // try from 00b36fbc to 00b36fd3 has its CatchHandler @ 00b37ba8 */
            FUN_01911fec(&local_110,&local_2f0,0,8,&local_2f0);
            if (((ulong)local_2f0 & 1) != 0) {
              free((void *)CONCAT71(uStack_2df,local_2e0));
            }
            if (*(char *)(param_3[0x52] + lVar22 * 0x150 + 0xe8) == '\0') goto LAB_00b37a74;
                    /* try { // try from 00b37004 to 00b3700b has its CatchHandler @ 00b37ba4 */
            FUN_007369a0(&local_2f0,param_3[0x52] + lVar22 * 0x150 + 0xf0);
                    /* try { // try from 00b3700c to 00b37023 has its CatchHandler @ 00b37b94 */
            FUN_01911fec(local_318,&local_2f0,0,8,&local_2f0);
            if (((ulong)local_2f0 & 1) != 0) {
              free((void *)CONCAT71(uStack_2df,local_2e0));
            }
            bVar7 = (local_110 & 1) != 0;
            pvVar1 = pvVar13;
            if (bVar7) {
              pvVar1 = local_100;
            }
            uVar11 = (ulong)((byte)local_110 >> 1);
            if (bVar7) {
              uVar11 = uStack_108;
            }
            uVar20 = (ulong)((byte)local_318[0] >> 1);
            pvVar4 = pvVar14;
            if ((local_318[0] & 1) != 0) {
              uVar20 = local_310;
              pvVar4 = local_308;
            }
                    /* try { // try from 00b37070 to 00b3708b has its CatchHandler @ 00b37b84 */
            FUN_006df068(PTR_PTR_0199d1e0,2,
                         "Keyrig {} has a rebased nearby anchor {}. Ignore serializing its nearbyAnchorId"
                         ,0x4f,pvVar1,uVar11,pvVar4,uVar20);
            goto LAB_00b3718c;
          }
        }
      }
      lVar12 = param_3[0x52];
      bVar2 = *PTR_DAT_0199d1f8;
    }
    if (((bVar2 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199d1f8), iVar9 != 0)) {
      *(undefined4 *)puVar5 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199d1f8);
    }
    for (puVar21 = (uint *)(lVar12 + lVar22 * 0x150 + 0x100); *puVar21 != *(uint *)puVar5;
        puVar21 = (uint *)(param_3[0x10b] + (long)(int)*puVar21 * 4)) {
                    /* try { // try from 00b37224 to 00b3725f has its CatchHandler @ 00b37d08 */
      local_110 = *puVar21;
      iVar9 = (**(code **)(param_3[0x103] + 0x38))(param_3 + 0x103,&local_110);
      FUN_00c3a5fc(&local_2f0,param_3[0x10e] + (long)iVar9 * 0x38);
      uVar11 = local_180;
      if (local_180 < local_178) {
        FUN_00ef5ec4(local_180,&local_2f0);
        local_180 = uVar11 + 0x40;
      }
      else {
        FUN_00b41d84(&local_188,&local_2f0);
      }
    }
    if ((local_188 != local_180) &&
       (uVar20 = local_180 - 0x40, uVar11 = local_188, local_188 < uVar20)) {
      do {
                    /* try { // try from 00b37280 to 00b3728b has its CatchHandler @ 00b37d04 */
        FUN_00ef5f20(uVar11,uVar20);
        uVar11 = uVar11 + 0x40;
        uVar20 = uVar20 - 0x40;
      } while (uVar11 < uVar20);
    }
    lVar12 = param_1[0x15];
    if (lVar12 == param_1[0x16]) {
                    /* try { // try from 00b372c0 to 00b372cb has its CatchHandler @ 00b37c88 */
      FUN_00b41e84(param_1 + 0x14,&local_1c0);
    }
    else {
                    /* try { // try from 00b372a8 to 00b372b3 has its CatchHandler @ 00b37ca4 */
      FUN_00edda1c(lVar12,&local_1c0);
      param_1[0x15] = lVar12 + 0x60;
    }
    uVar10 = *(uint *)(param_3[0x52] + lVar22 * 0x150 + 0x11c);
    lVar22 = 0x150;
    local_31c = local_31c + -1;
    if (uVar10 != 0xffffffff) {
                    /* try { // try from 00b37308 to 00b3731b has its CatchHandler @ 00b37cf0 */
      local_318[0] = uVar10;
      iVar9 = (**(code **)(param_3[0x8f] + 0x38))(param_3 + 0x8f,local_318);
      FUN_00edf7b4(&local_2f0);
      local_2f0 = (long *)CONCAT62(local_2f0._2_6_,(short)local_31c);
      puVar15 = (undefined8 *)(param_3[0x97] + (long)iVar9 * 400);
      uVar23 = *puVar15;
      ((undefined8 *)((ulong)&local_2f0 | 8))[1] = puVar15[1];
      *(undefined8 *)((ulong)&local_2f0 | 8) = uVar23;
      local_2d8 = 0;
      lStack_2c8 = puVar15[9];
      local_2d0 = puVar15[8];
      local_2c0 = puVar15[10];
      local_2b8 = *(undefined4 *)(puVar15 + 0xb);
      local_2b4 = 0;
      local_2b0 = puVar15[0x30];
      uStack_2a8 = CONCAT44((int)(uStack_2a8 >> 0x20),*(undefined4 *)(puVar15 + 0x31)) &
                   0xffffff00ffffffff;
                    /* try { // try from 00b3737c to 00b37383 has its CatchHandler @ 00b37cb0 */
      FUN_00c39710(&local_110,puVar15 + 0xc);
      uStack_298 = uStack_108;
      local_2a0 = CONCAT44(uStack_10c,local_110);
      uStack_288 = uStack_f8;
      local_290 = local_100;
      uStack_278 = uStack_e8;
      pvStack_280 = local_f0;
      uStack_268 = uStack_d8;
      local_270 = pvStack_e0;
      local_210 = local_80;
      uStack_258 = uStack_c8;
      pvStack_260 = local_d0;
      uStack_248 = uStack_b8;
      local_250 = (void *)CONCAT44(local_bc,local_c0);
      uStack_238 = uStack_a8;
      local_240 = local_b0;
      uStack_228 = uStack_98;
      local_230 = uStack_a0;
      local_218 = uStack_88;
      local_220 = local_90;
      lVar12 = param_3[0x97] + (long)iVar9 * 400;
      uStack_1f8 = *(undefined8 *)(lVar12 + 0x168);
      local_200 = *(undefined8 *)(lVar12 + 0x160);
      uStack_1e8 = *(undefined8 *)(lVar12 + 0x178);
      uStack_1f0 = *(undefined8 *)(lVar12 + 0x170);
      uVar11 = param_1[0x1b];
      local_1e0 = 0;
      local_1d0 = *(undefined4 *)(lVar12 + 0x18c);
      if (uVar11 < (ulong)param_1[0x1c]) {
        FUN_00edf7f0(uVar11,&local_2f0);
        param_1[0x1b] = uVar11 + 0x130;
      }
      else {
                    /* try { // try from 00b373e4 to 00b373ef has its CatchHandler @ 00b37c20 */
        FUN_00b41ff0(param_1 + 0x1a,&local_2f0);
      }
      FUN_0068f824(&local_2f0);
    }
    FUN_00eddb44(&local_1c0);
    piVar19 = (int *)(param_3[0x47] + (long)*piVar19 * 8);
  } while( true );
                    /* try { // try from 00b379b8 to 00b379c7 has its CatchHandler @ 00b37c1c */
  FUN_0191138c(&local_2f0,"Attempted to access the value of an uninitialized optional object.");
  local_2f0 = (long *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 00b379d8 to 00b379df has its CatchHandler @ 00b37c0c */
  FUN_006be334(&local_2f0);
  piVar19 = extraout_x15;
LAB_00b379e0:
  iVar9 = FUN_0192134c(PTR_DAT_0199a7f0);
  if (iVar9 != 0) {
    *(undefined8 *)PTR_DAT_0199a7d8 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199a7f0);
  }
  goto LAB_00b36cf4;
}


// ==== 00b37d24  FUN_00b37d24  size=568

void FUN_00b37d24(ulong *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  int local_a8 [2];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 local_64;
  undefined2 local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar1 = (long *)(param_3 + 0x2b0);
  iVar5 = (**(code **)(*(long *)(param_3 + 0x2b0) + 0x38))(plVar1,param_2);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  lVar7 = *(long *)(param_3 + 0x360);
  local_a0 = *(undefined8 *)(lVar7 + (long)iVar5 * 0xc0 + 0x80);
  if ((int)local_a0 != -1) {
    while( true ) {
                    /* try { // try from 00b37d9c to 00b37da7 has its CatchHandler @ 00b37f64 */
      iVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_a0);
      lVar7 = *(long *)(param_3 + 0x360);
      if (*(int *)(lVar7 + (long)iVar6 * 0xc0 + 0x80) == -1) break;
                    /* try { // try from 00b37dc8 to 00b37dd3 has its CatchHandler @ 00b37f60 */
      iVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_a0);
      local_a0 = *(undefined8 *)(*(long *)(param_3 + 0x360) + (long)iVar6 * 0xc0 + 0x80);
    }
  }
  puVar4 = PTR_DAT_01999798;
  piVar10 = (int *)(lVar7 + (long)iVar5 * 0xc0 + 0x40);
  if (((*PTR_DAT_01999790 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01999790), iVar5 != 0)) {
    *(undefined4 *)puVar4 = 0xffffffff;
    FUN_01921464(PTR_DAT_01999790);
  }
  iVar5 = *piVar10;
  if (iVar5 != *(int *)puVar4) {
    do {
                    /* try { // try from 00b37ed0 to 00b37f2b has its CatchHandler @ 00b37f68 */
      local_a8[0] = iVar5;
      iVar5 = (**(code **)(*(long *)(param_3 + 0x380) + 0x38))((long *)(param_3 + 0x380),local_a8);
      local_60 = 0;
      puVar2 = (undefined8 *)(*(long *)(param_3 + 0x3d8) + (long)iVar5 * 0x40);
      uStack_98 = puVar2[1];
      local_a0 = *puVar2;
      uVar8 = param_1[1];
      local_90 = 0;
      uStack_78 = puVar2[3];
      local_80 = puVar2[2];
      local_70 = puVar2[4];
      local_68 = *(undefined4 *)(puVar2 + 5);
      local_64 = 0;
      if (uVar8 < param_1[2]) {
        FUN_00ec75f8(uVar8,&local_a0);
        param_1[1] = uVar8 + 0x50;
      }
      else {
        FUN_00951a74(param_1,&local_a0);
      }
      piVar10 = (int *)(*(long *)(param_3 + 0x3c0) + (long)*piVar10 * 4);
      iVar5 = *piVar10;
    } while (iVar5 != *(int *)puVar4);
  }
  uVar8 = *param_1;
  if ((uVar8 != param_1[1]) && (uVar9 = param_1[1] - 0x50, uVar8 < uVar9)) {
    do {
                    /* try { // try from 00b37e48 to 00b37e53 has its CatchHandler @ 00b37f5c */
      FUN_00edce4c(uVar8,uVar9);
      uVar8 = uVar8 + 0x50;
      uVar9 = uVar9 - 0x50;
    } while (uVar8 < uVar9);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b37f84  FUN_00b37f84  size=100

void FUN_00b37f84(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar1 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x38))(param_2 + 0x2b0);
  *(undefined2 *)(param_1 + 8) = 0;
  lVar2 = *(long *)(param_2 + 0x360) + (long)iVar1 * 0xc0;
  uVar4 = *(undefined8 *)(lVar2 + 0x58);
  uVar3 = *(undefined8 *)(lVar2 + 0x50);
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = uVar4;
  *param_1 = uVar3;
  uVar4 = *(undefined8 *)(lVar2 + 0x68);
  uVar3 = *(undefined8 *)(lVar2 + 0x60);
  uVar5 = *(undefined8 *)(lVar2 + 0x70);
  uVar6 = *(undefined4 *)(lVar2 + 0x78);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  param_1[6] = uVar5;
  *(undefined4 *)(param_1 + 7) = uVar6;
  return;
}


