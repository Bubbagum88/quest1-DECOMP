// module-hand part 21 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ccbd8c  FUN_00ccbd8c  [none]
//   00ccbfa0  FUN_00ccbfa0  [none]
//   00ccc1b4  FUN_00ccc1b4  [none]
//   00ce0bb4  FUN_00ce0bb4  [none]
//   00d1111c  FUN_00d1111c  [none]
//   00d112c8  FUN_00d112c8  [none]
//   00d11468  FUN_00d11468  [none]
//   00d116f0  FUN_00d116f0  [none]
//   00d11800  FUN_00d11800  [none]
//   00d118e0  FUN_00d118e0  [none]
//   00d11ac0  FUN_00d11ac0  [none]
//   00d11e68  FUN_00d11e68  [none]
//   00d121c4  FUN_00d121c4  [none]
//   00d122dc  FUN_00d122dc  [none]
//   00d12370  FUN_00d12370  [none]
//   00d1246c  FUN_00d1246c  [none]
//   00d129b4  FUN_00d129b4  [none]
//   00d129e0  FUN_00d129e0  [none]
//   00d12a0c  FUN_00d12a0c  [none]
//   00d12cc0  FUN_00d12cc0  [none]
//   00d12cd8  FUN_00d12cd8  [none]
//   00d12e04  FUN_00d12e04  [none]
//   00d12f90  FUN_00d12f90  [none]
//   00d12fc4  FUN_00d12fc4  [none]
//   00d135b4  FUN_00d135b4  [none]
//   00d135d0  FUN_00d135d0  [none]
//   00d13614  FUN_00d13614  [none]
//   00d13be4  FUN_00d13be4  [none]
//   00d13cb0  FUN_00d13cb0  [none]
//   00d13cc0  FUN_00d13cc0  [none]
//   00d13cc8  FUN_00d13cc8  [none]
//   00d13cd0  FUN_00d13cd0  [none]
//   00d13d60  FUN_00d13d60  [none]
//   00d13fa0  FUN_00d13fa0  [none]
//   00d14108  FUN_00d14108  [none]
//   00d14250  FUN_00d14250  [none]
//   00d14354  FUN_00d14354  [none]
//   00d14474  FUN_00d14474  [none]
//   00d1454c  FUN_00d1454c  [none]
//   00d150a8  FUN_00d150a8  [none]
//   00d15954  FUN_00d15954  [none]
//   00d15968  FUN_00d15968  [none]
//   00d15988  FUN_00d15988  [none]
//   00d15bc4  FUN_00d15bc4  [none]
//   00d15ce8  FUN_00d15ce8  [none]
//   00d15cfc  FUN_00d15cfc  [none]
//   00d15d24  FUN_00d15d24  [none]
//   00d15e44  FUN_00d15e44  [none]
//   00d16048  FUN_00d16048  [none]
//   00d1605c  FUN_00d1605c  [none]
//   00d16084  FUN_00d16084  [none]
//   00d174f8  FUN_00d174f8  [none]
//   00d1764c  FUN_00d1764c  [none]
//   00d1780c  FUN_00d1780c  [none]
//   00d17d14  FUN_00d17d14  [none]
//   00d17d38  FUN_00d17d38  [none]
//   00d23d40  FUN_00d23d40  [none]
//   00d25670  FUN_00d25670  [none]
//   00d25824  FUN_00d25824  [none]
//   00d25a7c  FUN_00d25a7c  [none]
//   00d25cdc  FUN_00d25cdc  [none]
//   00d25e0c  FUN_00d25e0c  [none]
//   00d25ed8  FUN_00d25ed8  [none]
//   00d26144  FUN_00d26144  [none]
//   00d26900  FUN_00d26900  [none]
//   00d26b58  FUN_00d26b58  [none]
//   00d27020  FUN_00d27020  [none]
//   00d27278  FUN_00d27278  [none]
//   00d27514  FUN_00d27514  [none]
//   00d2776c  FUN_00d2776c  [none]
//   00d279c4  FUN_00d279c4  [none]
//   00d27b90  FUN_00d27b90  [none]
//   00d27c94  FUN_00d27c94  [none]
//   00d27d9c  FUN_00d27d9c  [none]
//   00d27ff4  FUN_00d27ff4  [none]
//   00d281d4  FUN_00d281d4  [none]

// ==== 00ccbd8c  FUN_00ccbd8c  size=528

long * FUN_00ccbd8c(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00ccbdbc to 00ccbdc3 has its CatchHandler @ 00ccbf9c */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00ccbfa0  FUN_00ccbfa0  size=528

long * FUN_00ccbfa0(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00ccbfd0 to 00ccbfd7 has its CatchHandler @ 00ccc1b0 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00ccc1b4  FUN_00ccc1b4  size=528

long * FUN_00ccc1b4(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00ccc1e4 to 00ccc1eb has its CatchHandler @ 00ccc3c4 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (plVar7[1] == uVar6) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00ce0bb4  FUN_00ce0bb4  size=72

long FUN_00ce0bb4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PFvRKNSt6__ndk112basic_stringIcN_0199ea58) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PFvRKNSt6__ndk112basic_stringIcN_0199ea58),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d1111c  FUN_00d1111c  size=340

void FUN_00d1111c(char *param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  size_t __n;
  undefined8 *puVar3;
  long lVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar1 = *param_1;
  if (cVar1 != '\x05') {
    if (cVar1 == '\a') {
      lVar4 = (long)*(double *)(param_1 + 8);
      goto LAB_00d1115c;
    }
    if (cVar1 != '\x06') {
      uVar2 = FUN_01920e78(0x20);
      if ((ulong)(long)*param_1 < 10) {
        __s = (&PTR_s_null_0192f7e8)[*param_1];
      }
      else {
        __s = "number";
      }
      __n = strlen(__s);
      if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d111b4 to 00d111ef has its CatchHandler @ 00d112b4 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_68);
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_68 | 1);
        local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
        if (__n == 0) goto LAB_00d11210;
      }
      else {
        uVar5 = __n + 0x10 & 0xfffffffffffffff0;
        __dest = (void *)FUN_0068b3fc(uVar5);
        local_68 = uVar5 | 1;
        local_60 = __n;
        pvStack_58 = __dest;
      }
      memcpy(__dest,__s,__n);
LAB_00d11210:
      *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d11214 to 00d11227 has its CatchHandler @ 00d11288 */
      puVar3 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be number, but is ");
      local_40 = puVar3[2];
      uStack_48 = puVar3[1];
      local_50 = *puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
                    /* try { // try from 00d11244 to 00d1126f has its CatchHandler @ 00d11270 */
      FUN_006dc2c0(uVar2,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997f88,PTR_FUN_01997f90);
    }
  }
  lVar4 = *(long *)(param_1 + 8);
LAB_00d1115c:
  *param_2 = lVar4;
  return;
}


// ==== 00d112c8  FUN_00d112c8  size=192

undefined1  [16] FUN_00d112c8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_38,auStack_40,param_3);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
                    /* try { // try from 00d11314 to 00d1131f has its CatchHandler @ 00d113a0 */
    FUN_01911874(puVar4 + 4,param_4);
                    /* try { // try from 00d11328 to 00d1132b has its CatchHandler @ 00d11388 */
    FUN_01911874(puVar4 + 7,param_4 + 0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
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


// ==== 00d11468  FUN_00d11468  size=468

void FUN_00d11468(undefined8 *param_1,long param_2)

{
  size_t sVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (*(char *)(param_2 + 0x2d4) == '\0') {
    fVar2 = *(float *)(param_2 + 0x1f0);
    fVar4 = 0.5;
  }
  else {
    fVar2 = *(float *)(param_2 + 0x140);
    fVar4 = *(float *)(param_2 + 0x2d8);
  }
  *(bool *)(param_1 + 2) = fVar4 < fVar2;
  *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x1f0);
  uVar3 = *(undefined8 *)(param_2 + 0x40);
  param_1[7] = *(undefined8 *)(param_2 + 0x48);
  param_1[6] = uVar3;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 0x58);
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x68);
  param_1[10] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x70);
  param_1[0xd] = *(undefined8 *)(param_2 + 0x78);
  param_1[0xc] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x80);
  param_1[0xf] = *(undefined8 *)(param_2 + 0x88);
  param_1[0xe] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x90);
  param_1[0x11] = *(undefined8 *)(param_2 + 0x98);
  param_1[0x10] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0xa0);
  param_1[0x13] = *(undefined8 *)(param_2 + 0xa8);
  param_1[0x12] = uVar3;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)((long)param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xb4);
  memmove(param_1 + 0x16,(void *)(param_2 + 0x148),0x54);
  sVar1 = *(long *)(param_2 + 0x240) - (long)*(void **)(param_2 + 0x238);
  if (sVar1 != 0) {
    memmove((void *)((long)param_1 + 0x104),*(void **)(param_2 + 0x238),sVar1);
  }
  if (*(char *)(param_2 + 0x2d4) == '\0') {
    fVar2 = *(float *)(param_2 + 500);
    fVar4 = 0.5;
  }
  else {
    fVar2 = *(float *)(param_2 + 0x144);
    fVar4 = *(float *)(param_2 + 0x2d8);
  }
  *(bool *)(param_1 + 0x2c) = fVar4 < fVar2;
  *(undefined4 *)((long)param_1 + 0x164) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)(param_1 + 0x2d) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)((long)param_1 + 0x16c) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)((long)param_1 + 0x174) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_2 + 500);
  uVar3 = *(undefined8 *)(param_2 + 0xc0);
  param_1[0x31] = *(undefined8 *)(param_2 + 200);
  param_1[0x30] = uVar3;
  *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)((long)param_1 + 0x194) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0xd8);
  uVar3 = *(undefined8 *)(param_2 + 0xe0);
  param_1[0x35] = *(undefined8 *)(param_2 + 0xe8);
  param_1[0x34] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0xf0);
  param_1[0x37] = *(undefined8 *)(param_2 + 0xf8);
  param_1[0x36] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x100);
  param_1[0x39] = *(undefined8 *)(param_2 + 0x108);
  param_1[0x38] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x110);
  param_1[0x3b] = *(undefined8 *)(param_2 + 0x118);
  param_1[0x3a] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x120);
  param_1[0x3d] = *(undefined8 *)(param_2 + 0x128);
  param_1[0x3c] = uVar3;
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)((long)param_1 + 500) = *(undefined4 *)(param_2 + 0x134);
  memmove(param_1 + 0x40,(void *)(param_2 + 0x19c),0x54);
  sVar1 = *(long *)(param_2 + 600) - (long)*(void **)(param_2 + 0x250);
  if (sVar1 != 0) {
    memmove((void *)((long)param_1 + 0x254),*(void **)(param_2 + 0x250),sVar1);
  }
  *param_1 = *(undefined8 *)(param_2 + 0x10);
  return;
}


// ==== 00d116f0  FUN_00d116f0  size=88

void FUN_00d116f0(void)

{
  int iVar1;
  
  if (((*PTR_DAT_01997ea0 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997ea0), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997ea8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997ea0);
    return;
  }
  return;
}


// ==== 00d11800  FUN_00d11800  size=224

void FUN_00d11800(undefined1 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = s_insufficient_cameras_0037e330._8_8_;
  uVar1 = s_insufficient_cameras_0037e330._0_8_;
  switch(param_2) {
  case 0:
    *param_1 = 8;
    *(undefined4 *)(param_1 + 1) = 0x79616b6f;
    param_1[5] = 0;
    return;
  case 1:
    *param_1 = 0x28;
    *(undefined4 *)(param_1 + 0x11) = 0x73617265;
    *(undefined8 *)(param_1 + 9) = uVar2;
    *(undefined8 *)(param_1 + 1) = uVar1;
    param_1[0x15] = 0;
    return;
  case 2:
    uVar2 = CONCAT62(s_low_confidence_003a47e3._8_6_,s_low_confidence_003a47e3._6_2_);
    uVar1 = CONCAT26(s_low_confidence_003a47e3._6_2_,s_low_confidence_003a47e3._0_6_);
    *param_1 = 0x1c;
    *(undefined8 *)(param_1 + 7) = uVar2;
    *(undefined8 *)(param_1 + 1) = uVar1;
    param_1[0xf] = 0;
    return;
  case 3:
    *param_1 = 0x10;
    *(undefined8 *)(param_1 + 1) = 0x65736f7020646162;
    param_1[9] = 0;
    return;
  default:
    *param_1 = 0xe;
    *(undefined4 *)(param_1 + 1) = 0x61766e69;
    *(undefined4 *)(param_1 + 4) = 0x64696c61;
    param_1[8] = 0;
    return;
  }
}


// ==== 00d118e0  FUN_00d118e0  size=480

undefined8
FUN_00d118e0(float param_1,long param_2,undefined8 *param_3,long *param_4,long param_5,long *param_6
            ,undefined8 param_7)

{
  float fVar1;
  undefined8 uVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_1b0 [8];
  float local_1a8;
  undefined1 auStack_1a0 [256];
  undefined1 auStack_a0 [16];
  float local_90;
  float local_8c;
  
  if (*(float *)(param_2 + 0x8c) <= param_1) {
    uVar3 = FUN_00d11ac0(*param_6,param_6[1]);
    if ((uVar3 & 1) == 0) {
      uVar2 = 1;
    }
    else {
      FUN_00e4b7c0(auStack_1a0,*param_3,param_7,param_5);
      if (param_6[1] != *param_6) {
        uVar3 = 0;
        iVar7 = 0;
        do {
          lVar6 = *param_4 + uVar3 * 0x110;
          FUN_00e9bb70(&local_90,lVar6,param_5 + 0x10);
          FUN_00e9bba4(auStack_1b0,lVar6,&local_90);
          if ((*(float *)(param_2 + 0x90) <= local_1a8) && (local_1a8 <= *(float *)(param_2 + 0x94))
             ) {
            fVar4 = 3.4028235e+38;
            fVar5 = -3.4028235e+38;
            lVar8 = 0;
            fVar10 = fVar4;
            fVar9 = fVar5;
            do {
              FUN_00e9bb70(auStack_a0,lVar6,auStack_1a0 + lVar8);
              FUN_00e9bba4(&local_90,lVar6,auStack_a0);
              lVar8 = lVar8 + 0xc;
              fVar1 = local_90;
              if (fVar10 <= local_90) {
                fVar1 = fVar10;
              }
              fVar10 = fVar1;
              fVar1 = local_8c;
              if (fVar4 <= local_8c) {
                fVar1 = fVar4;
              }
              fVar4 = fVar1;
              fVar1 = local_90;
              if (local_90 <= fVar9) {
                fVar1 = fVar9;
              }
              fVar9 = fVar1;
              fVar1 = local_8c;
              if (local_8c <= fVar5) {
                fVar1 = fVar5;
              }
              fVar5 = fVar1;
            } while (lVar8 != 0xfc);
            iVar7 = iVar7 + (uint)(*(float *)(param_2 + 0x98) <= fVar9 - fVar10 &&
                                  *(float *)(param_2 + 0x98) <= fVar5 - fVar4);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (ulong)((param_6[1] - *param_6 >> 3) * -0x7027027027027027));
        if (1 < iVar7) {
          return 0;
        }
      }
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00d11ac0  FUN_00d11ac0  size=936

bool FUN_00d11ac0(long *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    uVar1 = 0;
    do {
      if (((((((*(float *)(param_1 + 4) == 0.0) || (*param_1 == param_1[1])) ||
             (*(float *)(param_1 + 3) == 3.4028235e+38)) ||
            ((*(float *)(param_1 + 9) == 0.0 || (param_1[5] == param_1[6])))) ||
           ((*(float *)(param_1 + 8) == 3.4028235e+38 ||
            ((*(float *)(param_1 + 0xe) == 0.0 || (param_1[10] == param_1[0xb])))))) ||
          ((*(float *)(param_1 + 0xd) == 3.4028235e+38 ||
           (((*(float *)(param_1 + 0x13) == 0.0 || (param_1[0xf] == param_1[0x10])) ||
            (*(float *)(param_1 + 0x12) == 3.4028235e+38)))))) ||
         ((((*(float *)(param_1 + 0x18) == 0.0 || (param_1[0x14] == param_1[0x15])) ||
           ((*(float *)(param_1 + 0x17) == 3.4028235e+38 ||
            ((*(float *)(param_1 + 0x1d) == 0.0 || (param_1[0x19] == param_1[0x1a])))))) ||
          ((((*(float *)(param_1 + 0x1c) == 3.4028235e+38 ||
             ((((((*(float *)(param_1 + 0x22) == 0.0 || (param_1[0x1e] == param_1[0x1f])) ||
                 (*(float *)(param_1 + 0x21) == 3.4028235e+38)) ||
                (((*(float *)(param_1 + 0x27) == 0.0 || (param_1[0x23] == param_1[0x24])) ||
                 ((*(float *)(param_1 + 0x26) == 3.4028235e+38 ||
                  ((*(float *)(param_1 + 0x2c) == 0.0 || (param_1[0x28] == param_1[0x29])))))))) ||
               ((*(float *)(param_1 + 0x2b) == 3.4028235e+38 ||
                ((((*(float *)(param_1 + 0x31) == 0.0 || (param_1[0x2d] == param_1[0x2e])) ||
                  (*(float *)(param_1 + 0x30) == 3.4028235e+38)) ||
                 ((*(float *)(param_1 + 0x36) == 0.0 || (param_1[0x32] == param_1[0x33])))))))) ||
              (((((*(float *)(param_1 + 0x35) == 3.4028235e+38 ||
                  ((*(float *)(param_1 + 0x3b) == 0.0 || (param_1[0x37] == param_1[0x38])))) ||
                 (*(float *)(param_1 + 0x3a) == 3.4028235e+38)) ||
                (((((*(float *)(param_1 + 0x40) == 0.0 || (param_1[0x3c] == param_1[0x3d])) ||
                   (*(float *)(param_1 + 0x3f) == 3.4028235e+38)) ||
                  (((*(float *)(param_1 + 0x45) == 0.0 || (param_1[0x41] == param_1[0x42])) ||
                   ((*(float *)(param_1 + 0x44) == 3.4028235e+38 ||
                    ((*(float *)(param_1 + 0x4a) == 0.0 || (param_1[0x46] == param_1[0x47]))))))))
                 || (*(float *)(param_1 + 0x49) == 3.4028235e+38)))) ||
               (((*(float *)(param_1 + 0x4f) == 0.0 || (param_1[0x4b] == param_1[0x4c])) ||
                (*(float *)(param_1 + 0x4e) == 3.4028235e+38)))))))) ||
            (((*(float *)(param_1 + 0x54) == 0.0 || (param_1[0x50] == param_1[0x51])) ||
             (((*(float *)(param_1 + 0x53) == 3.4028235e+38 ||
               ((*(float *)(param_1 + 0x59) == 0.0 || (param_1[0x55] == param_1[0x56])))) ||
              (*(float *)(param_1 + 0x58) == 3.4028235e+38)))))) ||
           ((((((*(float *)(param_1 + 0x5e) == 0.0 || (param_1[0x5a] == param_1[0x5b])) ||
               (*(float *)(param_1 + 0x5d) == 3.4028235e+38)) ||
              ((*(float *)(param_1 + 99) == 0.0 || (param_1[0x5f] == param_1[0x60])))) ||
             (*(float *)(param_1 + 0x62) == 3.4028235e+38)) ||
            (((*(float *)(param_1 + 0x68) == 0.0 || (param_1[100] == param_1[0x65])) ||
             (*(float *)(param_1 + 0x67) == 3.4028235e+38)))))))))) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      param_1 = param_1 + 0x69;
      uVar1 = iVar2 + uVar1;
    } while (param_2 != param_1);
    return 1 < uVar1;
  }
  return false;
}


// ==== 00d11e68  FUN_00d11e68  size=568

bool FUN_00d11e68(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 ulong param_5,long param_6)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 uVar8;
  void *local_120;
  void *local_118;
  void *local_108;
  void *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(uint *)(param_2 + 0x170) < (uint)(*(int *)(param_2 + 500) << 1)) {
    FUN_01910b30(param_2 + 0x298);
                    /* try { // try from 00d11ed0 to 00d11ee7 has its CatchHandler @ 00d121b0 */
    iVar4 = FUN_00d118e0(param_1,param_2 + 0x178,param_2 + 0x140,param_2 + 0x240,param_3,param_4,
                         param_5);
    bVar3 = iVar4 == 0;
    *(int *)(param_2 + param_5 * 4 + 0x238) = iVar4;
    if (iVar4 == 0) {
                    /* try { // try from 00d11f08 to 00d11f0f has its CatchHandler @ 00d121ac */
      FUN_00d121c4(&local_108,param_6 + param_5 * 0x18 + 0xc0);
      uStack_e8 = param_3[1];
      local_f0 = *param_3;
      uVar8 = *(undefined8 *)(param_2 + 0x138);
      local_d8 = *(undefined4 *)(param_3 + 3);
      local_e0 = param_3[2];
      local_80 = param_3[0xe];
      uStack_98 = param_3[0xb];
      local_a0 = param_3[10];
      uStack_88 = param_3[0xd];
      uStack_90 = param_3[0xc];
      uStack_a8 = param_3[9];
      uStack_b0 = param_3[8];
      uStack_c8 = param_3[5];
      local_d0 = param_3[4];
      uStack_b8 = param_3[7];
      local_c0 = param_3[6];
                    /* try { // try from 00d11f4c to 00d11f57 has its CatchHandler @ 00d12130 */
      FUN_00d121c4(&local_120,&local_108);
                    /* try { // try from 00d11f58 to 00d11f6b has its CatchHandler @ 00d120a0 */
      FUN_00e47310(uVar8,param_5 & 0xffffffff,&local_f0,&local_120);
      pvVar2 = local_120;
      pvVar7 = local_118;
      if (local_120 != (void *)0x0) {
        while (pvVar7 != pvVar2) {
          plVar6 = *(long **)((long)pvVar7 + -8);
          pvVar7 = (void *)((long)pvVar7 + -0x10);
          if ((plVar6 != (long *)0x0) &&
             (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_01910a4c(plVar6);
          }
        }
        local_118 = pvVar2;
        free(local_120);
      }
      pvVar2 = local_108;
      *(undefined1 *)(param_2 + 0x168) = 1;
      *(int *)(param_2 + 0x170) = *(int *)(param_2 + 0x170) + 1;
      pvVar7 = local_100;
      if (local_108 != (void *)0x0) {
        while (pvVar7 != pvVar2) {
          plVar6 = *(long **)((long)pvVar7 + -8);
          pvVar7 = (void *)((long)pvVar7 + -0x10);
          if ((plVar6 != (long *)0x0) &&
             (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_01910a4c(plVar6);
          }
        }
        local_100 = pvVar2;
        free(local_108);
      }
    }
    FUN_01910b6c(param_2 + 0x298);
  }
  else {
    FUN_018f547c(param_2 + 0x268);
    bVar3 = false;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


// ==== 00d121c4  FUN_00d121c4  size=164

void FUN_00d121c4(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[1] - *param_2;
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* try { // try from 00d12260 to 00d12267 has its CatchHandler @ 00d12268 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00d121f0 to 00d121f7 has its CatchHandler @ 00d12268 */
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + (lVar4 >> 4) * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 2) {
      *puVar3 = *puVar1;
      lVar4 = puVar1[1];
      puVar3[1] = lVar4;
      if (lVar4 != 0) {
        FUN_0192a820(1,lVar4 + 8);
      }
      puVar3 = puVar3 + 2;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00d122dc  FUN_00d122dc  size=148

void FUN_00d122dc(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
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
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  free(__ptr);
  return;
}


// ==== 00d12370  FUN_00d12370  size=224

void FUN_00d12370(long *param_1)

{
  long *local_40;
  char local_38;
  
  if ((*(byte *)(param_1 + 0x4b) & 1) != 0) {
    do {
      if ((param_1[0x5c] != 0) && ((*(byte *)(param_1 + 0x5e) & 1) == 0)) {
        if ((long *)param_1[0x5c] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        (**(code **)(*(long *)param_1[0x5c] + 0x30))();
        *(undefined4 *)(param_1 + 0x5e) = 1;
      }
      local_38 = '\x01';
      local_40 = param_1 + 0x53;
      FUN_01910b30(param_1 + 0x53);
      if ((*(byte *)(param_1 + 0x4b) & 1) == 0) {
        if (local_38 == '\0') {
          return;
        }
        FUN_01910b6c(local_40);
        return;
      }
      FUN_018f5490(param_1 + 0x4d,&local_40);
                    /* try { // try from 00d1240c to 00d12413 has its CatchHandler @ 00d12450 */
      (**(code **)(*param_1 + 0x20))(param_1);
      if (local_38 != '\0') {
        FUN_01910b6c(local_40);
      }
    } while ((*(byte *)(param_1 + 0x4b) & 1) != 0);
  }
  return;
}


// ==== 00d1246c  FUN_00d1246c  size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d1246c(long *param_1,long *param_2,long *param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  pthread_t *__newthread;
  undefined8 uVar5;
  undefined8 *__arg;
  long lVar6;
  code *pcVar7;
  void *__ptr;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  *param_1 = (long)(PTR_DAT_0199eeb0 + 0x10);
  FUN_006bfa58(param_1 + 1,0x18);
  lVar11 = _UNK_00414518;
  lVar10 = _DAT_00414510;
  lVar9 = _UNK_004140b8;
  lVar8 = _DAT_004140b0;
  lVar3 = _UNK_0040ef18;
  lVar6 = _DAT_0040ef10;
  *param_1 = (long)(PTR_DAT_0199eeb8 + 0x10);
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined8 *)((long)param_1 + 0x161) = 0;
  *(undefined8 *)((long)param_1 + 0x159) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0xffffffff;
  param_1[0x31] = 1;
  param_1[0x30] = 1;
  param_1[0x33] = lVar3;
  param_1[0x32] = lVar6;
  lVar3 = _UNK_00414db8;
  lVar6 = _DAT_00414db0;
  param_1[0x35] = lVar9;
  param_1[0x34] = lVar8;
  *(undefined1 *)(param_1 + 0x2f) = 1;
  param_1[0x39] = lVar11;
  param_1[0x38] = lVar10;
  param_1[0x3b] = lVar3;
  param_1[0x3a] = lVar6;
  lVar6 = DAT_00417d40;
  param_1[0x36] = 10;
  *(undefined4 *)(param_1 + 0x37) = 0x358637bd;
  param_1[0x3c] = -1;
  param_1[0x3d] = lVar6;
  *(undefined4 *)(param_1 + 0x3e) = 0xbf800000;
  *(undefined8 *)((long)param_1 + 500) = 0x500000005;
  uVar1 = _UNK_00416148;
  uVar5 = _DAT_00416140;
  *(undefined4 *)((long)param_1 + 0x1fc) = 0x41a00000;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined8 *)((long)param_1 + 0x20c) = uVar1;
  *(undefined8 *)((long)param_1 + 0x204) = uVar5;
  *(undefined4 *)((long)param_1 + 0x214) = 0x3fc00000;
  *(undefined2 *)(param_1 + 0x43) = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  if (param_3[1] - *param_3 != 0) {
    lVar6 = param_3[1] - *param_3 >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar6 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00d12764 to 00d1276b has its CatchHandler @ 00d12838 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x48);
    }
                    /* try { // try from 00d125b8 to 00d125bb has its CatchHandler @ 00d12838 */
    lVar3 = FUN_0068b3fc();
    param_1[0x49] = lVar3;
    param_1[0x48] = lVar3;
    param_1[0x4a] = lVar3 + lVar6 * 0x10;
    lVar8 = param_3[1];
    for (lVar6 = *param_3; lVar6 != lVar8; lVar6 = lVar6 + 0x110) {
                    /* try { // try from 00d125e0 to 00d125eb has its CatchHandler @ 00d12840 */
      FUN_00854c8c(lVar3,lVar6);
      lVar3 = lVar3 + 0x110;
    }
    param_1[0x49] = lVar3;
  }
  param_1[0x5c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  lVar8 = param_2[2];
  lVar3 = param_2[5];
  lVar6 = param_2[4];
  lVar10 = param_2[1];
  lVar9 = *param_2;
  param_1[0x32] = param_2[3];
  param_1[0x31] = lVar8;
  param_1[0x34] = lVar3;
  param_1[0x33] = lVar6;
  param_1[0x30] = lVar10;
  param_1[0x2f] = lVar9;
  lVar8 = param_2[10];
  lVar3 = param_2[0xd];
  lVar6 = param_2[0xc];
  lVar12 = param_2[7];
  lVar11 = param_2[6];
  lVar10 = param_2[9];
  lVar9 = param_2[8];
  param_1[0x3a] = param_2[0xb];
  param_1[0x39] = lVar8;
  param_1[0x3c] = lVar3;
  param_1[0x3b] = lVar6;
  param_1[0x36] = lVar12;
  param_1[0x35] = lVar11;
  param_1[0x38] = lVar10;
  param_1[0x37] = lVar9;
  lVar11 = param_2[0x10];
  lVar8 = param_2[0x13];
  lVar3 = param_2[0x12];
  lVar6 = param_2[0x14];
  lVar10 = param_2[0xf];
  lVar9 = param_2[0xe];
  param_1[0x40] = param_2[0x11];
  param_1[0x3f] = lVar11;
  param_1[0x42] = lVar8;
  param_1[0x41] = lVar3;
  *(short *)(param_1 + 0x43) = (short)lVar6;
  param_1[0x3e] = lVar10;
  param_1[0x3d] = lVar9;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  plVar4 = (long *)param_1[0x5c];
  param_1[0x5c] = 0;
  if (param_1 + 0x58 == plVar4) {
    pcVar7 = *(code **)(*plVar4 + 0x20);
  }
  else {
    if (plVar4 == (long *)0x0) goto LAB_00d1268c;
    pcVar7 = *(code **)(*plVar4 + 0x28);
  }
  (*pcVar7)();
LAB_00d1268c:
  if ((char)param_1[0x40] != '\0') {
    *(undefined4 *)(param_1 + 0x4b) = 1;
                    /* try { // try from 00d126a4 to 00d126ab has its CatchHandler @ 00d12798 */
    __newthread = (pthread_t *)FUN_0068b3fc(8);
                    /* try { // try from 00d126b0 to 00d126b7 has its CatchHandler @ 00d12790 */
    uVar5 = FUN_0068b3fc(8);
                    /* try { // try from 00d126bc to 00d126bf has its CatchHandler @ 00d12788 */
    FUN_019146c4();
                    /* try { // try from 00d126c0 to 00d126c7 has its CatchHandler @ 00d12778 */
    __arg = (undefined8 *)FUN_0068b3fc(0x10);
    *__arg = uVar5;
    __arg[1] = param_1;
                    /* try { // try from 00d126d0 to 00d126e7 has its CatchHandler @ 00d127a0 */
    iVar2 = pthread_create(__newthread,(pthread_attr_t *)0x0,FUN_00d14474,__arg);
    if (iVar2 != 0) {
                    /* try { // try from 00d1276c to 00d12777 has its CatchHandler @ 00d127a0 */
                    /* WARNING: Subroutine does not return */
      FUN_019143cc(iVar2,"thread constructor failed");
    }
    __ptr = (void *)param_1[0x4c];
    param_1[0x4c] = (long)__newthread;
    if (__ptr != (void *)0x0) {
      FUN_0191449c(__ptr);
      free(__ptr);
    }
  }
  plVar4 = (long *)param_1[0x2c];
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  *(undefined4 *)((long)param_1 + 0x16c) = 0xffffffff;
  param_1[0x2a] = 0;
  return;
}


// ==== 00d129b4  FUN_00d129b4  size=44

void FUN_00d129b4(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_0191449c(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00d129e0  FUN_00d129e0  size=44

void FUN_00d129e0(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00d13fa0(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00d12a0c  FUN_00d12a0c  size=588

void FUN_00d12a0c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  void *__ptr;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  
  plVar6 = param_1 + 0x53;
  *param_1 = (long)(PTR_DAT_0199eeb8 + 0x10);
                    /* try { // try from 00d12a30 to 00d12a37 has its CatchHandler @ 00d12c5c */
  FUN_01910b30(plVar6);
  *(undefined4 *)(param_1 + 0x4b) = 0;
  FUN_01910b6c(plVar6);
  FUN_018f547c(param_1 + 0x4d);
  if (((long *)param_1[0x4c] != (long *)0x0) && (*(long *)param_1[0x4c] != 0)) {
                    /* try { // try from 00d12a64 to 00d12a67 has its CatchHandler @ 00d12c58 */
    FUN_019144b4();
    pvVar7 = (void *)param_1[0x4c];
    param_1[0x4c] = 0;
    if (pvVar7 != (void *)0x0) {
      FUN_0191449c(pvVar7);
      free(pvVar7);
    }
  }
  plVar2 = (long *)param_1[0x5c];
  if (param_1 + 0x58 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00d12ab0;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_00d12ab0:
  FUN_01910d74(plVar6);
  FUN_018f5564(param_1 + 0x4d);
  pvVar7 = (void *)param_1[0x4c];
  param_1[0x4c] = 0;
  if (pvVar7 != (void *)0x0) {
    FUN_0191449c(pvVar7);
    free(pvVar7);
  }
  FUN_006cd108(param_1 + 0x48);
  if ((*(byte *)(param_1 + 0x44) & 1) != 0) {
    free((void *)param_1[0x46]);
  }
  plVar6 = (long *)param_1[0x2c];
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  plVar6 = (long *)param_1[0x29];
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  pvVar7 = (void *)param_1[0x27];
  param_1[0x27] = 0;
  if (pvVar7 != (void *)0x0) {
    FUN_00d13fa0(pvVar7);
    free(pvVar7);
  }
  pvVar7 = (void *)param_1[0x24];
  if (pvVar7 != (void *)0x0) {
    pvVar8 = (void *)param_1[0x25];
    __ptr = pvVar7;
    if (pvVar8 != pvVar7) {
      do {
        plVar6 = *(long **)((long)pvVar8 + -8);
        pvVar8 = (void *)((long)pvVar8 + -0x10);
        if ((plVar6 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_01910a4c(plVar6);
        }
      } while (pvVar7 != pvVar8);
      __ptr = (void *)param_1[0x24];
    }
    param_1[0x25] = (long)pvVar7;
    free(__ptr);
  }
  puVar1 = PTR_PTR_01997930;
  lVar5 = *(long *)PTR_PTR_01997930;
  *param_1 = (long)(PTR_DAT_0199eeb0 + 0x10);
  plVar6 = param_1 + 1;
  *plVar6 = lVar5;
  lVar3 = *(long *)(puVar1 + 0x48);
  *(undefined8 *)((long)plVar6 + *(long *)(lVar5 + -0x18)) = *(undefined8 *)(puVar1 + 0x40);
  param_1[4] = (long)(PTR_DAT_01997938 + 0x10);
  param_1[3] = lVar3;
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    free((void *)param_1[0xe]);
  }
  FUN_018f6ec0(param_1 + 4);
  FUN_0068f824(plVar6,puVar1 + 8);
  thunk_FUN_018f67a0(param_1 + 0x11);
  return;
}


// ==== 00d12cc0  FUN_00d12cc0  size=24

void FUN_00d12cc0(void *param_1)

{
  FUN_00d12a0c();
  free(param_1);
  return;
}


// ==== 00d12cd8  FUN_00d12cd8  size=232

void FUN_00d12cd8(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  void *__ptr;
  undefined1 auStack_280 [288];
  undefined8 local_160 [36];
  undefined8 local_40;
  long *local_38;
  
  local_160[0] = FUN_00e74b2c();
  FUN_00e747c4(auStack_280,1,local_160,0,0,0);
  uVar2 = FUN_0068b3fc(0x250);
  local_40 = *(undefined8 *)(param_1 + 0x140);
  local_38 = *(long **)(param_1 + 0x148);
  if (local_38 != (long *)0x0) {
    FUN_0192a820(1,local_38 + 1);
  }
  memcpy(local_160,auStack_280,0x120);
                    /* try { // try from 00d12d4c to 00d12d5b has its CatchHandler @ 00d12dc0 */
  FUN_00e470a4(uVar2,&local_40,local_160);
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  __ptr = *(void **)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x138) = uVar2;
  if (__ptr != (void *)0x0) {
    FUN_00d13fa0(__ptr);
    free(__ptr);
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}


// ==== 00d12e04  FUN_00d12e04  size=372

undefined8 FUN_00d12e04(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  undefined8 local_50;
  long *local_48;
  
  FUN_01910b30(param_1 + 0x298);
  fVar5 = *(float *)(param_1 + 0x1f0);
  if ((fVar5 <= *(float *)(param_1 + 0x1e8)) || (*(float *)(param_1 + 0x1ec) <= fVar5)) {
    uVar1 = *param_2;
    lVar2 = param_2[1];
    if (lVar2 != 0) {
      FUN_0192a820(1,lVar2 + 8);
    }
    plVar3 = *(long **)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x140) = uVar1;
    *(long *)(param_1 + 0x148) = lVar2;
  }
  else {
                    /* try { // try from 00d12e58 to 00d12e5f has its CatchHandler @ 00d12f78 */
    FUN_00e65fc0(&local_50,(double)(fVar5 / *(float *)*param_2));
    plVar3 = local_48;
    uVar1 = local_50;
    local_50 = 0;
    local_48 = (long *)0x0;
    plVar4 = *(long **)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x140) = uVar1;
    *(long **)(param_1 + 0x148) = plVar3;
    plVar3 = local_48;
    if ((plVar4 != (long *)0x0) &&
       (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), plVar3 = local_48, lVar2 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
      plVar3 = local_48;
    }
  }
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x158) = uVar1;
  *(long *)(param_1 + 0x160) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(undefined1 *)(param_1 + 0x168) = 0;
                    /* try { // try from 00d12f40 to 00d12f53 has its CatchHandler @ 00d12f7c */
  FUN_00d12cd8(param_1);
  FUN_0173083c("personalization_step");
  FUN_01910b6c(param_1 + 0x298);
  return 1;
}


// ==== 00d12f90  FUN_00d12f90  size=52

void FUN_00d12f90(long param_1)

{
  FUN_01910b30(param_1 + 0x298);
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x168) = 0;
  FUN_01910b6c(param_1 + 0x298);
  return;
}


// ==== 00d12fc4  FUN_00d12fc4  size=1204

void FUN_00d12fc4(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  float fVar14;
  long *local_160;
  long *local_158;
  undefined1 auStack_148 [40];
  undefined4 local_120 [4];
  long local_110;
  long lStack_108;
  long local_100;
  undefined4 local_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  void *local_90;
  void *local_88;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(uint *)(param_1 + 0x170) < (uint)(*(int *)(param_1 + 500) << 1)) goto LAB_00d133a0;
  FUN_01730cb0(auStack_148,"personalization_step",0);
  if (*(int *)(param_1 + 0x1f8) == 0) {
    plVar12 = (long *)0x0;
    plVar13 = (long *)0x0;
  }
  else {
    uVar5 = 0;
    plVar13 = (long *)0x0;
    plVar8 = (long *)0x0;
    plVar12 = (long *)0x0;
    do {
      for (; plVar13 != plVar12; plVar13 = plVar13 + 0x16) {
        local_120[0] = (undefined4)*plVar13;
        uVar11 = *(undefined8 *)(param_1 + 0x138);
        lStack_108 = plVar13[3];
        local_110 = plVar13[2];
        local_f8 = (undefined4)plVar13[5];
        local_100 = plVar13[4];
        local_a0 = plVar13[0x10];
        lStack_b8 = plVar13[0xd];
        local_c0 = plVar13[0xc];
        lStack_a8 = plVar13[0xf];
        lStack_b0 = plVar13[0xe];
        lStack_c8 = plVar13[0xb];
        local_d0 = plVar13[10];
        lStack_e8 = plVar13[7];
        local_f0 = plVar13[6];
        lStack_d8 = plVar13[9];
        lStack_e0 = plVar13[8];
                    /* try { // try from 00d130fc to 00d13103 has its CatchHandler @ 00d1348c */
        FUN_00d121c4(&local_90,plVar13 + 0x12);
                    /* try { // try from 00d13104 to 00d1310f has its CatchHandler @ 00d13498 */
        FUN_00e4748c(uVar11,local_120);
        pvVar4 = local_90;
        pvVar9 = local_88;
        if (local_90 != (void *)0x0) {
          while (pvVar9 != pvVar4) {
            plVar6 = *(long **)((long)pvVar9 + -8);
            pvVar9 = (void *)((long)pvVar9 + -0x10);
            if ((plVar6 != (long *)0x0) &&
               (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
              (**(code **)(*plVar6 + 0x10))(plVar6);
              FUN_01910a4c(plVar6);
            }
          }
          local_88 = pvVar4;
          free(local_90);
        }
      }
                    /* try { // try from 00d13080 to 00d1308b has its CatchHandler @ 00d13488 */
      FUN_00e47d20(&local_160,*(undefined8 *)(param_1 + 0x138),param_1 + 0x18);
      if (plVar8 != (long *)0x0) {
        while (plVar13 = plVar12, plVar8 != plVar13) {
          pvVar9 = (void *)plVar13[-4];
          plVar12 = plVar13 + -0x16;
          if (pvVar9 != (void *)0x0) {
            pvVar10 = (void *)plVar13[-3];
            pvVar4 = pvVar9;
            if (pvVar10 != pvVar9) {
              do {
                plVar6 = *(long **)((long)pvVar10 + -8);
                pvVar10 = (void *)((long)pvVar10 + -0x10);
                if ((plVar6 != (long *)0x0) &&
                   (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
                  (**(code **)(*plVar6 + 0x10))(plVar6);
                  FUN_01910a4c(plVar6);
                }
              } while (pvVar9 != pvVar10);
              pvVar4 = (void *)plVar13[-4];
            }
            plVar13[-3] = (long)pvVar9;
            free(pvVar4);
          }
        }
        free(plVar8);
      }
      uVar5 = uVar5 + 1;
      plVar12 = local_158;
      plVar13 = local_160;
      plVar8 = local_160;
    } while (uVar5 < *(uint *)(param_1 + 0x1f8));
  }
                    /* try { // try from 00d131f0 to 00d131fb has its CatchHandler @ 00d13484 */
  FUN_01912694(param_1 + 0x220,"[Personalization][Step] Finish. Update result.\n");
                    /* try { // try from 00d13200 to 00d13207 has its CatchHandler @ 00d13480 */
  FUN_00e48d00(&local_160,*(undefined8 *)(param_1 + 0x138));
  plVar6 = local_158;
  plVar8 = local_160;
  local_160 = (long *)0x0;
  local_158 = (long *)0x0;
  plVar7 = *(long **)(param_1 + 0x148);
  *(long **)(param_1 + 0x140) = plVar8;
  *(long **)(param_1 + 0x148) = plVar6;
  if ((plVar7 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  plVar8 = local_158;
  if ((local_158 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar3 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  fVar14 = **(float **)(param_1 + 0x140);
  if (*(float *)(param_1 + 0x1e8) <= fVar14) {
    if (*(float *)(param_1 + 0x1ec) < fVar14) {
                    /* try { // try from 00d132b0 to 00d132b7 has its CatchHandler @ 00d13478 */
      FUN_00e65fc0(&local_160,(double)(*(float *)(param_1 + 0x1ec) / fVar14));
      goto LAB_00d132b8;
    }
    iVar1 = *(int *)(param_1 + 0x16c) + (int)*(float *)(param_1 + 0x1fc);
    if (99 < iVar1) {
      iVar1 = 100;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x140);
    lVar3 = *(long *)(param_1 + 0x148);
    *(int *)(param_1 + 0x16c) = iVar1;
  }
  else {
                    /* try { // try from 00d13290 to 00d13297 has its CatchHandler @ 00d1347c */
    FUN_00e65fc0(&local_160,(double)(*(float *)(param_1 + 0x1e8) / fVar14));
LAB_00d132b8:
    plVar6 = local_158;
    plVar8 = local_160;
    local_160 = (long *)0x0;
    local_158 = (long *)0x0;
    plVar7 = *(long **)(param_1 + 0x148);
    *(long **)(param_1 + 0x140) = plVar8;
    *(long **)(param_1 + 0x148) = plVar6;
    if ((plVar7 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    plVar8 = local_158;
    if ((local_158 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar3 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
    }
    uVar11 = *(undefined8 *)(param_1 + 0x140);
    lVar3 = *(long *)(param_1 + 0x148);
    *(undefined4 *)(param_1 + 0x16c) = 100;
  }
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  plVar8 = *(long **)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x158) = uVar11;
  *(long *)(param_1 + 0x160) = lVar3;
  if ((plVar8 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  *(undefined1 *)(param_1 + 0x168) = 0;
                    /* try { // try from 00d13378 to 00d1337f has its CatchHandler @ 00d13484 */
  FUN_00d12cd8(param_1);
  if (plVar13 != (long *)0x0) {
    while (plVar8 = plVar12, plVar8 != plVar13) {
      pvVar9 = (void *)plVar8[-4];
      plVar12 = plVar8 + -0x16;
      if (pvVar9 != (void *)0x0) {
        pvVar10 = (void *)plVar8[-3];
        pvVar4 = pvVar9;
        if (pvVar10 != pvVar9) {
          do {
            plVar6 = *(long **)((long)pvVar10 + -8);
            pvVar10 = (void *)((long)pvVar10 + -0x10);
            if ((plVar6 != (long *)0x0) &&
               (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar3 == 0)) {
              (**(code **)(*plVar6 + 0x10))(plVar6);
              FUN_01910a4c(plVar6);
            }
          } while (pvVar9 != pvVar10);
          pvVar4 = (void *)plVar8[-4];
        }
        plVar8[-3] = (long)pvVar9;
        free(pvVar4);
      }
    }
    free(plVar13);
  }
  FUN_01730d9c(auStack_148);
LAB_00d133a0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d135b4  FUN_00d135b4  size=28

bool FUN_00d135b4(long param_1,long *param_2)

{
  return *(uint *)(*param_2 + 0xbd8) < *(uint *)(*(long *)(param_1 + 0x140) + 0xbd8);
}


// ==== 00d135d0  FUN_00d135d0  size=68

void FUN_00d135d0(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  *param_1 = *(undefined8 *)(param_2 + 0x150);
  lVar1 = *(long *)(param_2 + 0x160);
  param_1[1] = *(undefined8 *)(param_2 + 0x158);
  param_1[2] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  param_1[3] = *(undefined8 *)(param_2 + 0x168);
  return;
}


// ==== 00d13614  FUN_00d13614  size=1168

/* WARNING: Type propagation algorithm not settling */

void FUN_00d13614(long *param_1,long *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8)

{
  long *plVar1;
  void *pvVar2;
  bool bVar3;
  char *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  byte local_110;
  ulong local_10f;
  undefined1 local_107;
  undefined1 local_101;
  undefined5 local_100;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  byte local_f8 [16];
  void *local_e8;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  uVar7 = (**(code **)(*param_2 + 0x38))();
  if ((uVar7 & 1) == 0) {
    lVar11 = param_2[0x2a];
  }
  else {
    param_2[0x2a] = param_7;
    plVar1 = param_2 + 0x44;
    FUN_01912490(plVar1,&DAT_0040e0d9);
    lVar11 = 0;
    pcVar10 = (char *)((ulong)&local_110 | 1);
    param_2[0x47] = 0x7fffffff7fffffff;
    bVar6 = true;
    do {
      bVar3 = bVar6;
      if ((*(float *)(param_3 + lVar11 * 4) != 0.0) &&
         (uVar7 = FUN_00d11e68(param_2,param_4 + lVar11 * 0x80,param_5 + lVar11 * 0x30,lVar11,
                               param_6), *(char *)((long)param_2 + 0x219) != '\0')) {
        if ((uVar7 & 1) == 0) {
          uVar7 = 4;
          if (!bVar3) {
            uVar7 = 5;
          }
          local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar7 << 1));
          pcVar4 = "SwipeLeft";
          if (!bVar3) {
            pcVar4 = "SwipeRight";
          }
          __memcpy_chk((void *)((ulong)&local_80 | 1),pcVar4 + 5,uVar7,0x17);
          *(undefined1 *)(((ulong)&local_80 | uVar7) + 1) = 0;
                    /* try { // try from 00d137d4 to 00d137e7 has its CatchHandler @ 00d13b94 */
          FUN_01912ccc(local_f8,"[Personalization][addData] Didn\'t add ",&local_80);
                    /* try { // try from 00d137e8 to 00d137f7 has its CatchHandler @ 00d13b74 */
          puVar8 = (ulong *)FUN_01912694(local_f8," to constraint due to ");
          local_d0 = (void *)puVar8[2];
          uStack_d8 = puVar8[1];
          local_e0 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          uVar5 = s_insufficient_cameras_0037e330._8_8_;
          uVar9 = s_insufficient_cameras_0037e330._0_8_;
          switch(*(undefined4 *)((long)param_2 + lVar11 * 4 + 0x238)) {
          case 0:
            local_110 = 8;
            local_10f = CONCAT35(local_10f._5_3_,0x79616b6f);
            uVar9 = 4;
            break;
          case 1:
            local_110 = 0x28;
            pcVar10[0x10] = 'e';
            pcVar10[0x11] = 'r';
            pcVar10[0x12] = 'a';
            pcVar10[0x13] = 's';
            *(undefined8 *)(pcVar10 + 8) = uVar5;
            *(undefined8 *)pcVar10 = uVar9;
            uStack_fb = 0;
            uVar9 = 0x14;
            break;
          case 2:
            uVar9 = CONCAT26(s_low_confidence_003a47e3._6_2_,s_low_confidence_003a47e3._0_6_);
            local_110 = 0x1c;
            *(ulong *)(pcVar10 + 6) =
                 CONCAT62(s_low_confidence_003a47e3._8_6_,s_low_confidence_003a47e3._6_2_);
            *(undefined8 *)pcVar10 = uVar9;
            local_101 = 0;
            uVar9 = 0xe;
            break;
          case 3:
            local_110 = 0x10;
            local_10f = 0x65736f7020646162;
            local_107 = 0;
            uVar9 = 8;
            break;
          default:
            local_110 = 0xe;
            builtin_strncpy(pcVar10,"invalid",7);
            uVar9 = 7;
            local_10f = local_10f & 0xffffffffffffff;
          }
                    /* try { // try from 00d13930 to 00d1393b has its CatchHandler @ 00d13b44 */
          puVar8 = (ulong *)FUN_01911f28(&local_e0,pcVar10,uVar9);
          local_b0 = (void *)puVar8[2];
          uStack_b8 = puVar8[1];
          local_c0 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
                    /* try { // try from 00d13954 to 00d13963 has its CatchHandler @ 00d13b24 */
          puVar8 = (ulong *)FUN_01912694(&local_c0," \n");
          local_90 = (void *)puVar8[2];
          uStack_98 = puVar8[1];
          local_a0 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          pvVar2 = (void *)((ulong)&local_a0 | 1);
          uVar7 = local_a0 >> 1 & 0x7f;
          if ((local_a0 & 1) != 0) {
            pvVar2 = local_90;
            uVar7 = uStack_98;
          }
                    /* try { // try from 00d13998 to 00d1399f has its CatchHandler @ 00d13ad8 */
          FUN_01911f28(plVar1,pvVar2,uVar7);
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
          if ((local_c0 & 1) != 0) {
            free(local_b0);
          }
          if ((local_110 & 1) != 0) {
            free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,local_100)));
          }
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
          pvVar2 = local_70;
          uVar7 = local_80;
          if ((local_f8[0] & 1) != 0) {
            free(local_e8);
            pvVar2 = local_70;
            uVar7 = local_80;
          }
        }
        else {
          FUN_01913410(&local_c0,(int)param_2[0x2e]);
                    /* try { // try from 00d13700 to 00d13713 has its CatchHandler @ 00d13bc8 */
          puVar8 = (ulong *)FUN_019120fc(&local_c0,0,
                                         "[Personalization][addData] Current contraints number is : "
                                        );
          local_90 = (void *)puVar8[2];
          uStack_98 = puVar8[1];
          local_a0 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
                    /* try { // try from 00d1372c to 00d1373b has its CatchHandler @ 00d13ba8 */
          puVar8 = (ulong *)FUN_01912694(&local_a0,".\n");
          local_70 = (void *)puVar8[2];
          uStack_78 = puVar8[1];
          local_80 = *puVar8;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          uVar7 = local_80 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_80 | 1);
          if ((local_80 & 1) != 0) {
            uVar7 = uStack_78;
            pvVar2 = local_70;
          }
                    /* try { // try from 00d1376c to 00d13773 has its CatchHandler @ 00d13aa4 */
          FUN_01911f28(plVar1,pvVar2,uVar7);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          pvVar2 = local_b0;
          uVar7 = local_c0;
          if ((local_a0 & 1) != 0) {
            free(local_90);
            pvVar2 = local_b0;
            uVar7 = local_c0;
          }
        }
        if ((uVar7 & 1) != 0) {
          free(pvVar2);
        }
      }
      lVar11 = 1;
      bVar6 = false;
    } while (bVar3);
    if (param_2[0x4c] == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
    FUN_01912554(param_8,plVar1);
    lVar11 = param_2[0x2a];
  }
  *param_1 = lVar11;
  lVar11 = param_2[0x2c];
  param_1[1] = param_2[0x2b];
  param_1[2] = lVar11;
  if (lVar11 != 0) {
    FUN_0192a820(1,lVar11 + 8);
  }
  param_1[3] = param_2[0x2d];
  return;
}


// ==== 00d13be4  FUN_00d13be4  size=204

void FUN_00d13be4(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_0078f388(alStack_60,param_1 + 0x2c0);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00d13c84;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_00d13c84:
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d13cb0  FUN_00d13cb0  size=16

bool FUN_00d13cb0(long param_1)

{
  return *(uint *)(param_1 + 0x16c) < 100;
}


// ==== 00d13cc0  FUN_00d13cc0  size=8

undefined4 FUN_00d13cc0(long param_1)

{
  return *(undefined4 *)(param_1 + 0x16c);
}


// ==== 00d13cc8  FUN_00d13cc8  size=8

void FUN_00d13cc8(long param_1)

{
  FUN_018fa158(param_1 + 0x20);
  return;
}


// ==== 00d13cd0  FUN_00d13cd0  size=144

void FUN_00d13cd0(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_PTR_01997930;
  lVar3 = *(long *)PTR_PTR_01997930;
  *param_1 = (long)(PTR_DAT_0199eeb0 + 0x10);
  plVar4 = param_1 + 1;
  *plVar4 = lVar3;
  lVar1 = *(long *)(puVar2 + 0x48);
  *(undefined8 *)((long)plVar4 + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(puVar2 + 0x40);
  param_1[4] = (long)(PTR_DAT_01997938 + 0x10);
  param_1[3] = lVar1;
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    free((void *)param_1[0xe]);
  }
  FUN_018f6ec0(param_1 + 4);
  FUN_0068f824(plVar4,puVar2 + 8);
  thunk_FUN_018f67a0(param_1 + 0x11);
  return;
}


// ==== 00d13d60  FUN_00d13d60  size=576

void FUN_00d13d60(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  lVar4 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  uVar13 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar6 = lVar4 - (long)puVar2 >> 2;
  if ((ulong)(lVar6 * -0x5555555555555555) <= uVar13 && uVar13 + lVar6 * 0x5555555555555555 != 0) {
    if (puVar2 != (undefined8 *)0x0) {
      param_1[1] = (long)puVar2;
      free(puVar2);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar13 < 0x1555555555555556) {
      uVar7 = (lVar4 >> 2) * 0x5555555555555556;
      if (uVar13 <= uVar7) {
        uVar13 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar4 >> 2) * -0x5555555555555555)) {
        uVar13 = 0x1555555555555555;
      }
      if (uVar13 < 0x1555555555555556) {
        puVar3 = (undefined8 *)FUN_0068b3fc(uVar13 * 0xc);
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar3;
        param_1[2] = (long)puVar3 + uVar13 * 0xc;
        puVar2 = puVar3;
        if (param_2 != param_3) {
          do {
            puVar12 = (undefined8 *)((long)param_2 + 0xc);
            uVar5 = *param_2;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
            puVar3 = (undefined8 *)((long)puVar2 + 0xc);
            *puVar2 = uVar5;
            puVar2 = puVar3;
            param_2 = puVar12;
          } while (param_3 != puVar12);
        }
        param_1[1] = (long)puVar3;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[1] - (long)puVar2 >> 2;
  uVar7 = lVar4 * -0x5555555555555555;
  puVar3 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar2));
  puVar12 = puVar3;
  if (uVar13 < uVar7 || uVar13 + lVar4 * 0x5555555555555555 == 0) {
    puVar12 = param_3;
  }
  if ((long)puVar12 - (long)param_2 == 0) {
    if (uVar13 < uVar7 || uVar13 + lVar4 * 0x5555555555555555 == 0) goto LAB_00d13f34;
    goto LAB_00d13ef0;
  }
  uVar8 = ((long)puVar12 - (long)param_2) - 0xc;
  if (uVar8 < 0x54) {
LAB_00d13ec0:
    do {
      *(undefined4 *)puVar2 = *(undefined4 *)param_2;
      *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)param_2 + 4);
      puVar1 = (undefined8 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
      puVar9 = (undefined8 *)((long)puVar2 + 0xc);
      puVar2 = puVar9;
      param_2 = puVar1;
    } while (puVar1 != puVar12);
  }
  else {
    uVar8 = uVar8 / 0xc;
    lVar6 = uVar8 * 0xc + 0xc;
    if ((puVar2 < (undefined8 *)((long)param_2 + lVar6)) &&
       (param_2 < (undefined8 *)((long)puVar2 + lVar6))) goto LAB_00d13ec0;
    uVar8 = uVar8 + 1;
    uVar10 = uVar8 & 0x3ffffffffffffff8;
    puVar9 = (undefined8 *)((long)puVar2 + uVar10 * 0xc);
    puVar1 = (undefined8 *)((long)param_2 + uVar10 * 0xc);
    uVar11 = uVar10;
    do {
      uVar15 = *param_2;
      uVar14 = param_2[3];
      uVar5 = param_2[2];
      uVar19 = param_2[9];
      uVar18 = param_2[8];
      uVar17 = param_2[0xb];
      uVar16 = param_2[10];
      uVar21 = param_2[5];
      uVar20 = param_2[4];
      uVar23 = param_2[7];
      uVar22 = param_2[6];
      uVar11 = uVar11 - 8;
      puVar2[1] = param_2[1];
      *puVar2 = uVar15;
      puVar2[3] = uVar14;
      puVar2[2] = uVar5;
      puVar2[9] = uVar19;
      puVar2[8] = uVar18;
      puVar2[0xb] = uVar17;
      puVar2[10] = uVar16;
      puVar2[5] = uVar21;
      puVar2[4] = uVar20;
      puVar2[7] = uVar23;
      puVar2[6] = uVar22;
      puVar2 = puVar2 + 0xc;
      param_2 = param_2 + 0xc;
    } while (uVar11 != 0);
    puVar2 = puVar9;
    param_2 = puVar1;
    if (uVar8 != uVar10) goto LAB_00d13ec0;
  }
  puVar2 = puVar9;
  if (uVar13 < uVar7 || uVar13 + lVar4 * 0x5555555555555555 == 0) {
LAB_00d13f34:
    param_1[1] = (long)puVar2;
    return;
  }
LAB_00d13ef0:
  puVar2 = (undefined8 *)param_1[1];
  while (puVar12 != param_3) {
    uVar5 = *puVar3;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar3 + 1);
    *puVar2 = uVar5;
    puVar3 = (undefined8 *)((long)puVar3 + 0xc);
    puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    puVar12 = puVar3;
  }
  param_1[1] = (long)puVar2;
  return;
}


// ==== 00d13fa0  FUN_00d13fa0  size=360

void FUN_00d13fa0(long param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  if (*(long *)(param_1 + 0x238) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x238) + -8));
  }
  if (*(long *)(param_1 + 0x220) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x220) + -8));
  }
  FUN_00d14108(param_1 + 0x160);
  pvVar3 = *(void **)(param_1 + 0x148);
  if (pvVar3 != (void *)0x0) {
    pvVar5 = pvVar3;
    pvVar4 = *(void **)(param_1 + 0x150);
    if (*(void **)(param_1 + 0x150) != pvVar3) {
      do {
        pvVar6 = *(void **)((long)pvVar4 + -0x20);
        pvVar5 = (void *)((long)pvVar4 + -0xb0);
        if (pvVar6 != (void *)0x0) {
          pvVar7 = *(void **)((long)pvVar4 + -0x18);
          __ptr = pvVar6;
          if (pvVar7 != pvVar6) {
            do {
              plVar2 = *(long **)((long)pvVar7 + -8);
              pvVar7 = (void *)((long)pvVar7 + -0x10);
              if ((plVar2 != (long *)0x0) &&
                 (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
                (**(code **)(*plVar2 + 0x10))(plVar2);
                FUN_01910a4c(plVar2);
              }
            } while (pvVar6 != pvVar7);
            __ptr = *(void **)((long)pvVar4 + -0x20);
          }
          *(void **)((long)pvVar4 + -0x18) = pvVar6;
          free(__ptr);
        }
        pvVar4 = pvVar5;
      } while (pvVar5 != pvVar3);
      pvVar5 = *(void **)(param_1 + 0x148);
    }
    *(void **)(param_1 + 0x150) = pvVar3;
    free(pvVar5);
  }
  plVar2 = *(long **)(param_1 + 0x140);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 8);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d14108  FUN_00d14108  size=328

void FUN_00d14108(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if (*(long *)(param_1 + 0xb0) != 0) {
    free(*(void **)(*(long *)(param_1 + 0xb0) + -8));
  }
  FUN_00d14250((undefined8 *)(param_1 + 0x80));
  puVar1 = *(undefined8 **)(param_1 + 0x90);
  puVar5 = *(undefined8 **)(param_1 + 0x88);
  if (*(undefined8 **)(param_1 + 0x88) != puVar1) {
    do {
      puVar4 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = *(long *)(param_1 + 0x90) - *(long *)(param_1 + 0x88);
    if (lVar2 != 0) {
      *(ulong *)(param_1 + 0x90) =
           *(long *)(param_1 + 0x90) + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar3 = *(void **)(param_1 + 0x80);
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x68) + -8));
  }
  FUN_00d14354((undefined8 *)(param_1 + 0x38));
  puVar1 = *(undefined8 **)(param_1 + 0x48);
  puVar5 = *(undefined8 **)(param_1 + 0x40);
  if (*(undefined8 **)(param_1 + 0x40) != puVar1) {
    do {
      puVar4 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = *(long *)(param_1 + 0x48) - *(long *)(param_1 + 0x40);
    if (lVar2 != 0) {
      *(ulong *)(param_1 + 0x48) =
           *(long *)(param_1 + 0x48) + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar3 = *(void **)(param_1 + 0x38);
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  FUN_00d14354((undefined8 *)(param_1 + 8));
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (*(undefined8 **)(param_1 + 0x10) != puVar1) {
    do {
      puVar4 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar4;
    } while (puVar1 != puVar4);
    lVar2 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
    if (lVar2 != 0) {
      *(ulong *)(param_1 + 0x18) =
           *(long *)(param_1 + 0x18) + (lVar2 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  pvVar3 = *(void **)(param_1 + 8);
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
    return;
  }
  return;
}


// ==== 00d14250  FUN_00d14250  size=260

void FUN_00d14250(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar5;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != puVar2) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    plVar7 = (long *)((long)puVar2 + (uVar6 >> 5 & 0x7fffffffffffff8));
    plVar8 = (long *)(*plVar7 + (uVar6 & 0xff) * 0x10);
    uVar6 = *(long *)(param_1 + 0x28) + uVar6;
    plVar1 = (long *)(*(long *)((long)puVar2 + (uVar6 >> 5 & 0x7fffffffffffff8)) +
                     (uVar6 & 0xff) * 0x10);
    if (plVar8 != plVar1) {
      do {
        if (*plVar8 != 0) {
          free(*(void **)(*plVar8 + -8));
        }
        plVar8 = plVar8 + 2;
        if ((long)plVar8 - *plVar7 == 0x1000) {
          plVar7 = plVar7 + 1;
          plVar8 = (long *)*plVar7;
        }
      } while (plVar8 != plVar1);
      puVar2 = *(undefined8 **)(param_1 + 8);
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = (long)puVar5 - (long)puVar2;
  while (uVar6 = lVar4 >> 3, 2 < uVar6) {
    free((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar2;
    lVar4 = *(long *)(param_1 + 0x10) - (long)puVar2;
  }
  if (uVar6 == 1) {
    uVar3 = 0x80;
  }
  else {
    if (uVar6 != 2) {
      return;
    }
    uVar3 = 0x100;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 00d14354  FUN_00d14354  size=288

void FUN_00d14354(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar5;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != puVar2) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar6;
    plVar8 = (long *)(puVar2[uVar6 / 0xaa] + (uVar6 % 0xaa) * 0x18);
    plVar7 = (long *)(puVar2[uVar1 / 0xaa] + (uVar1 % 0xaa) * 0x18);
    if (plVar8 != plVar7) {
      plVar9 = puVar2 + uVar6 / 0xaa;
      do {
        if (*plVar8 != 0) {
          free(*(void **)(*plVar8 + -8));
        }
        plVar8 = plVar8 + 3;
        if ((long)plVar8 - *plVar9 == 0xff0) {
          plVar9 = plVar9 + 1;
          plVar8 = (long *)*plVar9;
        }
      } while (plVar8 != plVar7);
      puVar2 = *(undefined8 **)(param_1 + 8);
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = (long)puVar5 - (long)puVar2;
  while (uVar1 = lVar4 >> 3, 2 < uVar1) {
    free((void *)*puVar2);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar2;
    lVar4 = *(long *)(param_1 + 0x10) - (long)puVar2;
  }
  if (uVar1 == 1) {
    uVar3 = 0x55;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar3 = 0xaa;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 00d14474  FUN_00d14474  size=92

undefined8 FUN_00d14474(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  
                    /* try { // try from 00d14480 to 00d14483 has its CatchHandler @ 00d144d0 */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00d14490 to 00d1449b has its CatchHandler @ 00d144dc */
  pthread_setspecific(*ppVar1,pvVar2);
  FUN_00d12370(param_1[1]);
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00d1454c  FUN_00d1454c  size=2516

void FUN_00d1454c(undefined8 *param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined1 *puVar2;
  float *pfVar3;
  bool bVar4;
  uint5 uVar5;
  bool bVar6;
  long *plVar7;
  double *pdVar8;
  void *pvVar9;
  long *plVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  byte *pbVar20;
  long *plVar21;
  byte *pbVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  float fVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  float fVar48;
  undefined8 uVar49;
  float fVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined2 local_12c;
  undefined1 local_12a;
  undefined2 local_128;
  undefined1 local_126;
  undefined2 local_124;
  undefined1 local_122;
  undefined2 local_120;
  undefined1 local_11e;
  undefined2 local_11c;
  undefined1 local_11a;
  char local_118;
  undefined7 uStack_117;
  char cStack_110;
  undefined2 uStack_10f;
  undefined1 uStack_10d;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined8 local_d8;
  long *plStack_d0;
  undefined2 local_c8;
  undefined1 uStack_c6;
  undefined5 uStack_c5;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  
  param_1[6] = 0xbf80000000000000;
  uVar28 = DAT_00418e90;
  param_1[0xd] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 0xff;
  *(undefined1 *)((long)param_1 + 0xc) = 0xff;
  *(undefined1 *)(param_1 + 3) = 0xff;
  *(undefined1 *)((long)param_1 + 0x24) = 0xff;
  *(undefined1 *)(param_1 + 6) = 0xff;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0xff;
  *(undefined1 *)(param_1 + 9) = 0xff;
  *(undefined1 *)((long)param_1 + 0x54) = 0xff;
  *(undefined1 *)(param_1 + 0xc) = 0xff;
  *(undefined1 *)((long)param_1 + 0x6c) = 0xff;
  *(undefined8 *)((long)param_1 + 4) = uVar28;
  param_1[2] = uVar28;
  *(undefined8 *)((long)param_1 + 0x1c) = uVar28;
  param_1[5] = uVar28;
  param_1[8] = uVar28;
  *(undefined8 *)((long)param_1 + 0x4c) = uVar28;
  param_1[0xb] = uVar28;
  *(undefined8 *)((long)param_1 + 100) = uVar28;
  param_1[0xe] = uVar28;
  uVar27 = DAT_00418e90;
  if (*(char *)(param_2 + 0xc0) == '\0') {
    uVar25 = 0;
    puVar1 = PTR_DAT_0199eee0 + 0x10;
    bVar6 = true;
    do {
      bVar4 = bVar6;
      if (((ulong)*(byte *)(param_2 + 0xa4) == 2) || (uVar25 == *(byte *)(param_2 + 0xa4))) {
        lVar24 = *(long *)(param_2 + uVar25 * 0x10);
        if (lVar24 == 0) {
          if (bVar4) {
            local_118 = '\x12';
            uStack_10f = 100;
            uStack_117 = (undefined7)s_LEFT_hand_003a6ba6._0_8_;
            cStack_110 = SUB81(s_LEFT_hand_003a6ba6._0_8_,7);
            uVar28 = 9;
          }
          else {
            uVar28 = 10;
            uStack_10d = 0;
            local_118 = '\x14';
            uStack_10f = 0x646e;
            uStack_117 = (undefined7)s_RIGHT_hand_003a6b9b._0_8_;
            cStack_110 = SUB81(s_RIGHT_hand_003a6b9b._0_8_,7);
          }
                    /* try { // try from 00d14ef8 to 00d14f13 has its CatchHandler @ 00d14f90 */
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","No microgesture predictor present for {} hand.",0x2e,
                       &uStack_117,uVar28);
        }
        pfVar3 = (float *)(param_3 + uVar25 * 0x80);
        fVar26 = pfVar3[4];
        fVar29 = pfVar3[5];
        fVar32 = pfVar3[6];
        fVar40 = pfVar3[8];
        fVar54 = pfVar3[9];
        fVar55 = pfVar3[10];
        fVar56 = pfVar3[0xb];
        fVar57 = pfVar3[0xc];
        fVar58 = pfVar3[0xd];
        fVar59 = pfVar3[0xe];
        fVar60 = pfVar3[0xf];
        fVar38 = pfVar3[2];
        fVar39 = pfVar3[3];
        fVar61 = pfVar3[0x10];
        fVar62 = pfVar3[0x11];
        fVar63 = pfVar3[0x12];
        fVar64 = pfVar3[0x13];
        fVar65 = pfVar3[0x14];
        fVar66 = pfVar3[0x15];
        fVar67 = pfVar3[0x16];
        fVar68 = pfVar3[0x17];
        fVar69 = pfVar3[0x18];
        fVar42 = pfVar3[0x19];
        fVar34 = *pfVar3;
        fVar36 = pfVar3[1];
        fVar44 = pfVar3[0x1a];
        fVar46 = pfVar3[0x1b];
        fVar48 = pfVar3[0x1c];
        fVar50 = pfVar3[0x1d];
        plVar10 = (long *)FUN_0068b3fc(0x110);
        plVar10[2] = 0;
        plVar21 = plVar10 + 1;
        *plVar21 = 0;
        *plVar10 = (long)puVar1;
        pdVar8 = (double *)(plVar10 + 4);
        *pdVar8 = (double)fVar34;
        plVar10[7] = (long)(double)fVar39;
        plVar10[8] = (long)(double)fVar26;
        plVar10[5] = (long)(double)fVar36;
        plVar10[6] = (long)(double)fVar38;
        plVar10[0x1e] = (long)(double)fVar44;
        plVar10[0x1f] = (long)(double)fVar46;
        plVar10[9] = (long)(double)fVar29;
        plVar10[10] = (long)(double)fVar32;
        plVar10[0x20] = (long)(double)fVar48;
        plVar10[0x21] = (long)(double)fVar50;
        local_118 = (char)pdVar8;
        uStack_117 = (undefined7)((ulong)pdVar8 >> 8);
        cStack_110 = (char)plVar10;
        uStack_10f = (undefined2)((ulong)plVar10 >> 8);
        uStack_10d = (undefined1)((ulong)plVar10 >> 0x18);
        uStack_10c = (undefined4)((ulong)plVar10 >> 0x20);
        plVar10[0xc] = (long)(double)fVar40;
        plVar10[0xd] = (long)(double)fVar54;
        plVar10[0xe] = (long)(double)fVar55;
        plVar10[0xf] = (long)(double)fVar56;
        plVar10[0x10] = (long)(double)fVar57;
        plVar10[0x11] = (long)(double)fVar58;
        plVar10[0x12] = (long)(double)fVar59;
        plVar10[0x13] = (long)(double)fVar60;
        plVar10[0x14] = (long)(double)fVar61;
        plVar10[0x15] = (long)(double)fVar62;
        plVar10[0x16] = (long)(double)fVar63;
        plVar10[0x17] = (long)(double)fVar64;
        plVar10[0x18] = (long)(double)fVar65;
        plVar10[0x19] = (long)(double)fVar66;
        plVar10[0x1a] = (long)(double)fVar67;
        plVar10[0x1b] = (long)(double)fVar68;
        plVar10[0x1c] = (long)(double)fVar69;
        plVar10[0x1d] = (long)(double)fVar42;
        FUN_0192a820(1,plVar21);
                    /* try { // try from 00d14c24 to 00d14c37 has its CatchHandler @ 00d14f30 */
        FUN_00e32084(&local_b8,lVar24,param_5,&local_118,param_4 + uVar25 * 0x30);
        plVar7 = (long *)CONCAT44(uStack_10c,CONCAT13(uStack_10d,CONCAT21(uStack_10f,cStack_110)));
        if ((plVar7 != (long *)0x0) &&
           (lVar24 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar24 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
                    /* try { // try from 00d14c68 to 00d14c77 has its CatchHandler @ 00d14f28 */
        FUN_00d150a8(&local_118,param_2,&local_b8);
        plVar7 = local_b0;
        local_c8 = 0;
        uStack_c6 = 0;
        uVar5 = local_d8._3_5_;
        local_d8 = (long *)((ulong)local_d8._3_5_ << 0x18);
        local_11c = 0;
        local_11a = 0;
        local_120 = 0;
        local_11e = 0;
        local_124 = 0;
        local_122 = 0;
        pcVar14 = (char *)(param_2 + uVar25 + 0x20);
        if (local_118 == *pcVar14) {
          uVar16 = 0xff;
          uVar19 = 0xff;
          uVar18 = 0xff;
          uVar17 = 0xff;
          uVar15 = 0xff;
          uVar28 = uVar27;
          uVar30 = uVar27;
          uVar33 = uVar27;
          uVar35 = uVar27;
          uVar37 = uVar27;
        }
        else {
          lVar24 = param_2 + uVar25 * 0x3c;
          uStack_c6 = *(undefined1 *)(lVar24 + 0x27);
          local_c8 = *(undefined2 *)(lVar24 + 0x25);
          uVar16 = *(undefined1 *)(lVar24 + 0x24);
          uVar37 = *(undefined8 *)(lVar24 + 0x28);
          uVar19 = *(undefined1 *)(lVar24 + 0x30);
          local_d8 = (long *)CONCAT62(CONCAT51(uVar5,*(undefined1 *)(lVar24 + 0x33)),
                                      *(undefined2 *)(lVar24 + 0x31));
          local_11a = *(undefined1 *)(lVar24 + 0x3f);
          local_11c = *(undefined2 *)(lVar24 + 0x3d);
          uVar35 = *(undefined8 *)(lVar24 + 0x34);
          uVar18 = *(undefined1 *)(lVar24 + 0x3c);
          local_11e = *(undefined1 *)(lVar24 + 0x4b);
          local_120 = *(undefined2 *)(lVar24 + 0x49);
          uVar33 = *(undefined8 *)(lVar24 + 0x40);
          uVar17 = *(undefined1 *)(lVar24 + 0x48);
          local_124 = *(undefined2 *)(lVar24 + 0x55);
          local_122 = *(undefined1 *)(lVar24 + 0x57);
          uVar30 = *(undefined8 *)(lVar24 + 0x4c);
          uVar15 = *(undefined1 *)(lVar24 + 0x54);
          uVar28 = *(undefined8 *)(lVar24 + 0x58);
        }
        *pcVar14 = local_118;
        lVar24 = param_2 + uVar25 * 0x3c;
        puVar2 = (undefined1 *)((long)param_1 + uVar25 * 0x3c);
        *(undefined8 *)(lVar24 + 0x58) = uStack_e4;
        *(ulong *)(lVar24 + 0x50) = CONCAT44(uStack_e8,uStack_ec);
        *(ulong *)(lVar24 + 0x4c) = CONCAT44(uStack_ec,uStack_f0);
        *(undefined8 *)(lVar24 + 0x44) = local_f8;
        *(undefined8 *)(lVar24 + 0x3c) = uStack_100;
        *(undefined8 *)(lVar24 + 0x34) = local_108;
        *(ulong *)(lVar24 + 0x2c) =
             CONCAT44(uStack_10c,CONCAT13(uStack_10d,CONCAT21(uStack_10f,cStack_110)));
        *(ulong *)(lVar24 + 0x24) = CONCAT71(uStack_117,local_118);
        *puVar2 = uVar16;
        puVar2[0x18] = uVar18;
        puVar2[0xc] = uVar19;
        puVar2[0x24] = uVar17;
        puVar2[0x30] = uVar15;
        puVar2[3] = uStack_c6;
        *(undefined2 *)(puVar2 + 1) = local_c8;
        puVar2[0xf] = local_d8._2_1_;
        *(undefined8 *)(puVar2 + 4) = uVar37;
        *(undefined8 *)(puVar2 + 0x10) = uVar35;
        *(undefined8 *)(puVar2 + 0x1c) = uVar33;
        *(undefined8 *)(puVar2 + 0x28) = uVar30;
        *(undefined2 *)(puVar2 + 0xd) = (undefined2)local_d8;
        puVar2[0x1b] = local_11a;
        *(undefined2 *)(puVar2 + 0x19) = local_11c;
        puVar2[0x27] = local_11e;
        *(undefined2 *)(puVar2 + 0x25) = local_120;
        puVar2[0x33] = local_122;
        *(undefined2 *)(puVar2 + 0x31) = local_124;
        *(undefined8 *)(puVar2 + 0x34) = uVar28;
        if ((local_b0 != (long *)0x0) &&
           (lVar24 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar24 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
        lVar24 = FUN_0192a880(0xffffffffffffffff,plVar21);
        if (lVar24 == 0) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
      }
      uVar25 = 1;
      bVar6 = false;
    } while (bVar4);
  }
  else {
    local_b8 = (long *)0x0;
    local_b0 = (long *)0x0;
    local_a8 = (long *)0x0;
    pbVar13 = *(byte **)(param_2 + 0xa8);
    pbVar12 = *(byte **)(param_2 + 0xb0);
    uVar25 = (long)pbVar12 - (long)pbVar13;
    plVar7 = local_b0;
    if (uVar25 != 0) {
      if (uVar25 >> 0x3d != 0) {
                    /* try { // try from 00d14f14 to 00d14f1f has its CatchHandler @ 00d14f24 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00d14634 to 00d14637 has its CatchHandler @ 00d14f24 */
      local_b0 = (long *)FUN_0068b3fc(uVar25 * 8);
      local_a8 = local_b0 + uVar25;
      plVar7 = local_b0;
    }
    for (; local_b8 = plVar7, pbVar13 != pbVar12; pbVar13 = pbVar13 + 1) {
      puVar11 = (undefined8 *)(param_3 + (ulong)*pbVar13 * 0x80);
      uVar27 = puVar11[2];
      uVar43 = puVar11[8];
      uVar45 = puVar11[9];
      uVar47 = puVar11[10];
      uVar49 = puVar11[0xb];
      fVar26 = *(float *)(puVar11 + 3);
      uVar51 = puVar11[0xc];
      uVar52 = puVar11[0xd];
      uVar53 = puVar11[0xe];
      uVar37 = *puVar11;
      uVar30 = puVar11[1];
      uVar31 = puVar11[4];
      uVar33 = puVar11[5];
      uVar35 = puVar11[6];
      uVar41 = puVar11[7];
                    /* try { // try from 00d14908 to 00d1490f has its CatchHandler @ 00d15050 */
      pdVar8 = (double *)FUN_0068b3fc(0xf0);
      pdVar8[1] = (double)(float)((ulong)uVar37 >> 0x20);
      *pdVar8 = (double)(float)uVar37;
      pdVar8[3] = (double)(float)((ulong)uVar30 >> 0x20);
      pdVar8[2] = (double)(float)uVar30;
      pdVar8[5] = (double)(float)((ulong)uVar27 >> 0x20);
      pdVar8[4] = (double)(float)uVar27;
      pdVar8[6] = (double)fVar26;
      pdVar8[9] = (double)(float)((ulong)uVar31 >> 0x20);
      pdVar8[8] = (double)(float)uVar31;
      pdVar8[0xb] = (double)(float)((ulong)uVar33 >> 0x20);
      pdVar8[10] = (double)(float)uVar33;
      pdVar8[0xd] = (double)(float)((ulong)uVar35 >> 0x20);
      pdVar8[0xc] = (double)(float)uVar35;
      pdVar8[0xf] = (double)(float)((ulong)uVar41 >> 0x20);
      pdVar8[0xe] = (double)(float)uVar41;
      pdVar8[0x11] = (double)(float)((ulong)uVar43 >> 0x20);
      pdVar8[0x10] = (double)(float)uVar43;
      pdVar8[0x13] = (double)(float)((ulong)uVar45 >> 0x20);
      pdVar8[0x12] = (double)(float)uVar45;
      pdVar8[0x15] = (double)(float)((ulong)uVar47 >> 0x20);
      pdVar8[0x14] = (double)(float)uVar47;
      pdVar8[0x17] = (double)(float)((ulong)uVar49 >> 0x20);
      pdVar8[0x16] = (double)(float)uVar49;
      pdVar8[0x19] = (double)(float)((ulong)uVar51 >> 0x20);
      pdVar8[0x18] = (double)(float)uVar51;
      pdVar8[0x1b] = (double)(float)((ulong)uVar52 >> 0x20);
      pdVar8[0x1a] = (double)(float)uVar52;
      pdVar8[0x1d] = (double)(float)((ulong)uVar53 >> 0x20);
      pdVar8[0x1c] = (double)(float)uVar53;
      local_118 = (char)pdVar8;
      uStack_117 = (undefined7)((ulong)pdVar8 >> 8);
      if (local_b0 < local_a8) {
        local_118 = '\0';
        uStack_117 = 0;
        *local_b0 = (long)pdVar8;
        local_b0 = local_b0 + 1;
      }
      else {
                    /* try { // try from 00d149a8 to 00d149b3 has its CatchHandler @ 00d14fac */
        FUN_009212bc(&local_b8,&local_118);
      }
      pvVar9 = (void *)CONCAT71(uStack_117,local_118);
      local_118 = '\0';
      uStack_117 = 0;
      if (pvVar9 != (void *)0x0) {
        free(pvVar9);
      }
      plVar7 = local_b8;
    }
                    /* try { // try from 00d14650 to 00d1465f has its CatchHandler @ 00d14f20 */
    FUN_00e31284(&local_c8,*(undefined8 *)(param_2 + 200),param_5,&local_b8);
    pbVar13 = *(byte **)(param_2 + 0xa8);
    pbVar12 = *(byte **)(param_2 + 0xb0);
    if (pbVar13 != pbVar12) {
      pbVar20 = pbVar12 + -1;
      puVar1 = PTR_DAT_0199eed8 + 0x10;
      pbVar22 = pbVar13;
      while( true ) {
        uVar23 = (ulong)*pbVar22;
        lVar24 = *(long *)CONCAT53(uStack_c5,CONCAT12(uStack_c6,local_c8));
        uVar25 = uVar23;
        if ((long)pbVar12 - (long)pbVar13 != 2) {
          uVar25 = 0;
        }
                    /* try { // try from 00d1469c to 00d146a3 has its CatchHandler @ 00d14fc4 */
        plVar7 = (long *)FUN_0068b3fc(0x30);
        plVar7[1] = 0;
        plVar7[2] = 0;
        *plVar7 = (long)puVar1;
        plVar7[4] = 0;
        plVar10 = plVar7 + 3;
        *plVar10 = (long)(plVar7 + 4);
        plVar7[5] = 0;
        puVar11 = (undefined8 *)(lVar24 + uVar25 * 0x18);
                    /* try { // try from 00d146d4 to 00d146db has its CatchHandler @ 00d14fcc */
        FUN_00d15d24(plVar10,*puVar11,puVar11 + 1);
                    /* try { // try from 00d146e0 to 00d146ef has its CatchHandler @ 00d14ff0 */
        local_d8 = plVar10;
        plStack_d0 = plVar7;
        FUN_00d150a8(&local_118,param_2,&local_d8);
        local_11c = 0;
        local_11a = 0;
        local_120 = 0;
        local_11e = 0;
        local_124 = 0;
        local_122 = 0;
        local_128 = 0;
        local_126 = 0;
        local_12c = 0;
        local_12a = 0;
        pcVar14 = (char *)(param_2 + uVar23 + 0x20);
        if (local_118 == *pcVar14) {
          uVar15 = 0xff;
          uVar17 = 0xff;
          uVar18 = 0xff;
          uVar19 = 0xff;
          uVar16 = 0xff;
          uVar27 = uVar28;
          uVar30 = uVar28;
          uVar33 = uVar28;
          uVar35 = uVar28;
          uVar37 = uVar28;
        }
        else {
          lVar24 = param_2 + uVar23 * 0x3c;
          local_11a = *(undefined1 *)(lVar24 + 0x27);
          local_11c = *(undefined2 *)(lVar24 + 0x25);
          uVar16 = *(undefined1 *)(lVar24 + 0x24);
          local_11e = *(undefined1 *)(lVar24 + 0x33);
          local_120 = *(undefined2 *)(lVar24 + 0x31);
          uVar37 = *(undefined8 *)(lVar24 + 0x28);
          uVar19 = *(undefined1 *)(lVar24 + 0x30);
          local_122 = *(undefined1 *)(lVar24 + 0x3f);
          local_124 = *(undefined2 *)(lVar24 + 0x3d);
          uVar35 = *(undefined8 *)(lVar24 + 0x34);
          uVar18 = *(undefined1 *)(lVar24 + 0x3c);
          local_126 = *(undefined1 *)(lVar24 + 0x4b);
          local_128 = *(undefined2 *)(lVar24 + 0x49);
          uVar33 = *(undefined8 *)(lVar24 + 0x40);
          uVar17 = *(undefined1 *)(lVar24 + 0x48);
          local_12c = *(undefined2 *)(lVar24 + 0x55);
          local_12a = *(undefined1 *)(lVar24 + 0x57);
          uVar30 = *(undefined8 *)(lVar24 + 0x4c);
          uVar15 = *(undefined1 *)(lVar24 + 0x54);
          uVar27 = *(undefined8 *)(lVar24 + 0x58);
        }
        *pcVar14 = local_118;
        lVar24 = param_2 + uVar23 * 0x3c;
        puVar2 = (undefined1 *)((long)param_1 + uVar23 * 0x3c);
        *(undefined8 *)(lVar24 + 0x58) = uStack_e4;
        *(ulong *)(lVar24 + 0x50) = CONCAT44(uStack_e8,uStack_ec);
        *(ulong *)(lVar24 + 0x4c) = CONCAT44(uStack_ec,uStack_f0);
        *(undefined8 *)(lVar24 + 0x44) = local_f8;
        *(undefined8 *)(lVar24 + 0x3c) = uStack_100;
        *(undefined8 *)(lVar24 + 0x34) = local_108;
        *(ulong *)(lVar24 + 0x2c) =
             CONCAT44(uStack_10c,CONCAT13(uStack_10d,CONCAT21(uStack_10f,cStack_110)));
        *(ulong *)(lVar24 + 0x24) = CONCAT71(uStack_117,local_118);
        puVar2[0x24] = uVar17;
        puVar2[0x30] = uVar15;
        *puVar2 = uVar16;
        puVar2[0xc] = uVar19;
        puVar2[0x18] = uVar18;
        puVar2[3] = local_11a;
        *(undefined2 *)(puVar2 + 1) = local_11c;
        puVar2[0xf] = local_11e;
        *(undefined8 *)(puVar2 + 4) = uVar37;
        *(undefined8 *)(puVar2 + 0x10) = uVar35;
        *(undefined8 *)(puVar2 + 0x1c) = uVar33;
        *(undefined8 *)(puVar2 + 0x28) = uVar30;
        *(undefined8 *)(puVar2 + 0x34) = uVar27;
        *(undefined2 *)(puVar2 + 0xd) = local_120;
        puVar2[0x1b] = local_122;
        *(undefined2 *)(puVar2 + 0x19) = local_124;
        puVar2[0x27] = local_126;
        *(undefined2 *)(puVar2 + 0x25) = local_128;
        puVar2[0x33] = local_12a;
        *(undefined2 *)(puVar2 + 0x31) = local_12c;
        lVar24 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
        if (lVar24 == 0) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_01910a4c(plVar7);
        }
        if (pbVar20 == pbVar22) break;
        pbVar13 = *(byte **)(param_2 + 0xa8);
        pbVar12 = *(byte **)(param_2 + 0xb0);
        pbVar22 = pbVar22 + 1;
      }
    }
    if ((local_c0 != (long *)0x0) &&
       (lVar24 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar24 == 0)) {
      (**(code **)(*local_c0 + 0x10))(local_c0);
      FUN_01910a4c(local_c0);
    }
    plVar10 = local_b8;
    plVar7 = local_b0;
    if (local_b8 != (long *)0x0) {
      while (plVar7 != plVar10) {
        plVar7 = plVar7 + -1;
        pvVar9 = (void *)*plVar7;
        *plVar7 = 0;
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
      }
      local_b0 = plVar10;
      free(local_b8);
    }
  }
  return;
}


// ==== 00d150a8  FUN_00d150a8  size=2156

void FUN_00d150a8(undefined1 *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  undefined *puVar10;
  bool bVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 *puVar24;
  long *plVar25;
  long *plVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  
  uVar21 = DAT_00418e90;
  *param_1 = 0xff;
  param_1[0xc] = 0xff;
  param_1[0x18] = 0xff;
  param_1[0x24] = 0xff;
  param_1[0x30] = 0xff;
  *(undefined8 *)(param_1 + 4) = uVar21;
  *(undefined8 *)(param_1 + 0x10) = uVar21;
  *(undefined8 *)(param_1 + 0x1c) = uVar21;
  *(undefined8 *)(param_1 + 0x28) = uVar21;
  *(undefined8 *)(param_1 + 0x34) = uVar21;
  puVar10 = PTR_PTR_0199eec8;
  if (*(uint *)(param_2 + 0xa0) < *(uint *)(param_2 + 0x9c)) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) + 1;
  }
  else {
    local_98 = (undefined8 *)0x0;
    local_90 = (undefined8 *)0x0;
    local_88 = (undefined8 *)0x0;
    plVar25 = (long *)*param_3;
    plVar26 = (long *)*plVar25;
    iVar9 = local_80;
    while (local_80 = iVar9, plVar26 != plVar25 + 1) {
      cVar5 = *(char *)((long)plVar26 + 0x1c);
      local_80._1_3_ = (uint3)((uint)iVar9 >> 8);
      switch((int)cVar5) {
      case 0x42:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,4);
        local_78 = 0;
        if (local_90 < local_88) {
LAB_00d15338:
          *(undefined4 *)(local_90 + 1) = local_78;
          *local_90 = CONCAT44(uStack_7c,local_80);
          local_90 = (undefined8 *)((long)local_90 + 0xc);
        }
        else {
                    /* try { // try from 00d151a8 to 00d151b3 has its CatchHandler @ 00d15930 */
          FUN_00a87e38(&local_98,&local_80);
        }
        break;
      case 0x43:
      case 0x44:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4d:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
switchD_00d15184_caseD_43:
        if ((puVar10[0x10] & 0xf) != 0) {
                    /* try { // try from 00d15200 to 00d15217 has its CatchHandler @ 00d15938 */
          FUN_00d16084((double)*(float *)(plVar26 + 4),puVar10,1,
                       "Unexpected microgesture activation value: \'{}\', score: {}",0x39,cVar5);
        }
        local_80 = CONCAT31(local_80._1_3_,0xff);
        uStack_7c = (undefined4)uVar21;
        local_78 = (undefined4)((ulong)uVar21 >> 0x20);
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d1522c to 00d15237 has its CatchHandler @ 00d15934 */
        FUN_00a87e38(&local_98,&local_80);
        break;
      case 0x45:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,7);
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d15258 to 00d15263 has its CatchHandler @ 00d1592c */
        FUN_00a87e38(&local_98,&local_80);
        break;
      case 0x46:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,3);
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d15284 to 00d1528f has its CatchHandler @ 00d15928 */
        FUN_00a87e38(&local_98,&local_80);
        break;
      case 0x4c:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,1);
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d152b4 to 00d152bf has its CatchHandler @ 00d15924 */
        FUN_00a87e38(&local_98,&local_80);
        break;
      case 0x52:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,2);
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d152e0 to 00d152eb has its CatchHandler @ 00d15920 */
        FUN_00a87e38(&local_98,&local_80);
        break;
      case 0x53:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,6);
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d1530c to 00d15317 has its CatchHandler @ 00d1591c */
        FUN_00a87e38(&local_98,&local_80);
        break;
      case 0x54:
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = CONCAT31(local_80._1_3_,5);
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d15398 to 00d153a3 has its CatchHandler @ 00d15918 */
        FUN_00a87e38(&local_98,&local_80);
        break;
      default:
        if (cVar5 != 0) goto switchD_00d15184_caseD_43;
        uStack_7c = *(undefined4 *)(plVar26 + 4);
        local_80 = (uint)local_80._1_3_ << 8;
        local_78 = 0;
        if (local_90 < local_88) goto LAB_00d15338;
                    /* try { // try from 00d151d8 to 00d151e3 has its CatchHandler @ 00d15914 */
        FUN_00a87e38(&local_98,&local_80);
      }
      plVar18 = (long *)plVar26[1];
      iVar9 = local_80;
      if ((long *)plVar26[1] == (long *)0x0) {
        plVar18 = plVar26 + 2;
        bVar11 = (long *)*(long *)*plVar18 != plVar26;
        plVar26 = (long *)*plVar18;
        if (bVar11) {
          do {
            lVar19 = *plVar18;
            plVar18 = (long *)(lVar19 + 0x10);
            plVar26 = (long *)*plVar18;
          } while (*plVar26 != lVar19);
        }
      }
      else {
        do {
          plVar26 = plVar18;
          plVar18 = (long *)*plVar26;
        } while ((long *)*plVar26 != (long *)0x0);
      }
    }
    sVar8 = (short)((long)local_90 - (long)local_98 >> 2) * -0x5555;
    lVar19 = (long)sVar8;
    if (4 < sVar8) {
      lVar19 = 5;
    }
    uVar16 = lVar19 * 0xc;
    puVar20 = (undefined8 *)((long)local_98 + uVar16);
    if (0xc < (long)uVar16) {
      uVar7 = (int)lVar19 - 2;
      uVar3 = (int)lVar19 - 1;
      if (-1 < (int)uVar7) {
        uVar3 = uVar7;
      }
      if (0x17 < (long)uVar16) {
        lVar6 = (long)((ulong)uVar3 << 0x20) >> 0x21;
        lVar23 = lVar6;
        do {
          if (lVar23 <= lVar6) {
            uVar17 = lVar23 << 1 | 1;
            uVar14 = lVar23 * 2 + 2;
            puVar24 = (undefined8 *)((long)local_98 + uVar17 * 0xc);
            if (((long)uVar14 < lVar19) &&
               (*(float *)(puVar24 + 2) < *(float *)((long)local_98 + uVar17 * 0xc + 4))) {
              puVar24 = (undefined8 *)((long)puVar24 + 0xc);
              uVar17 = uVar14;
            }
            fVar27 = *(float *)((long)local_98 + lVar23 * 0xc + 4);
            if (*(float *)((long)puVar24 + 4) <= fVar27) {
              puVar13 = (undefined8 *)((long)local_98 + lVar23 * 0xc);
              uVar4 = *(undefined4 *)puVar13;
              uVar28 = *(undefined4 *)((long)local_98 + lVar23 * 0xc + 8);
              do {
                puVar15 = puVar24;
                uVar21 = *puVar15;
                *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar15 + 1);
                *puVar13 = uVar21;
                if (lVar6 < (long)uVar17) break;
                uVar1 = uVar17 << 1 | 1;
                uVar14 = uVar17 * 2 + 2;
                puVar24 = (undefined8 *)((long)local_98 + uVar1 * 0xc);
                uVar17 = uVar1;
                if (((long)uVar14 < lVar19) &&
                   (*(float *)(puVar24 + 2) < *(float *)((long)local_98 + uVar1 * 0xc + 4))) {
                  puVar24 = (undefined8 *)((long)puVar24 + 0xc);
                  uVar17 = uVar14;
                }
                puVar13 = puVar15;
              } while (*(float *)((long)puVar24 + 4) <= fVar27);
              *(undefined4 *)puVar15 = uVar4;
              *(float *)((long)puVar15 + 4) = fVar27;
              *(undefined4 *)(puVar15 + 1) = uVar28;
            }
          }
          bVar11 = 0 < lVar23;
          lVar23 = lVar23 + -1;
        } while (bVar11);
      }
    }
    if (puVar20 != local_90) {
      lVar6 = lVar19 + -1;
      if (-1 < lVar19 + -2) {
        lVar6 = lVar19 + -2;
      }
      puVar24 = puVar20;
      if ((long)uVar16 < 0x18) {
        do {
          if (*(float *)((long)local_98 + 4) < *(float *)((long)puVar24 + 4)) {
            local_78 = *(undefined4 *)(puVar24 + 1);
            uVar21 = *puVar24;
            local_80 = (int)uVar21;
            uStack_7c = (undefined4)((ulong)uVar21 >> 0x20);
            uVar22 = *local_98;
            *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(local_98 + 1);
            *puVar24 = uVar22;
            *(undefined4 *)(local_98 + 1) = local_78;
            *local_98 = uVar21;
          }
          puVar24 = (undefined8 *)((long)puVar24 + 0xc);
        } while (local_90 != puVar24);
      }
      else if (lVar19 == 2) {
        do {
          if (*(float *)((long)local_98 + 4) < *(float *)((long)puVar24 + 4)) {
            local_78 = *(undefined4 *)(puVar24 + 1);
            uVar21 = *puVar24;
            local_80 = (int)uVar21;
            uStack_7c = (undefined4)((ulong)uVar21 >> 0x20);
            uVar22 = *local_98;
            *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(local_98 + 1);
            *puVar24 = uVar22;
            *local_98 = uVar21;
            fVar27 = *(float *)((long)local_98 + 4);
            *(undefined4 *)(local_98 + 1) = local_78;
            if (*(float *)(local_98 + 2) <= fVar27) {
              uVar4 = *(undefined4 *)local_98;
              uVar28 = *(undefined4 *)(local_98 + 1);
              uVar14 = 1;
              puVar13 = (undefined8 *)((long)local_98 + 0xc);
              puVar15 = local_98;
              do {
                puVar12 = puVar13;
                uVar21 = *puVar12;
                *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar12 + 1);
                *puVar15 = uVar21;
                if (lVar6 >> 1 < (long)uVar14) break;
                uVar17 = uVar14 << 1 | 1;
                puVar13 = (undefined8 *)((long)local_98 + uVar17 * 0xc);
                if (((long)uVar17 < 1) &&
                   (*(float *)(puVar13 + 2) < *(float *)((long)local_98 + uVar17 * 0xc + 4))) {
                  puVar13 = (undefined8 *)((long)puVar13 + 0xc);
                  uVar17 = uVar14 * 2 + 2;
                }
                uVar14 = uVar17;
                puVar15 = puVar12;
              } while (*(float *)((long)puVar13 + 4) <= fVar27);
              *(undefined4 *)puVar12 = uVar4;
              *(float *)((long)puVar12 + 4) = fVar27;
              *(undefined4 *)(puVar12 + 1) = uVar28;
            }
          }
          puVar24 = (undefined8 *)((long)puVar24 + 0xc);
        } while (puVar24 != local_90);
      }
      else {
        do {
          if (*(float *)((long)local_98 + 4) < *(float *)((long)puVar24 + 4)) {
            local_78 = *(undefined4 *)(puVar24 + 1);
            uVar21 = *puVar24;
            local_80 = (int)uVar21;
            uStack_7c = (undefined4)((ulong)uVar21 >> 0x20);
            uVar22 = *local_98;
            *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(local_98 + 1);
            *puVar24 = uVar22;
            *local_98 = uVar21;
            *(undefined4 *)(local_98 + 1) = local_78;
            puVar13 = local_98 + 3;
            if (*(float *)(local_98 + 2) <= *(float *)((long)local_98 + 0x1c)) {
              puVar13 = (undefined8 *)((long)local_98 + 0xc);
            }
            fVar27 = *(float *)((long)local_98 + 4);
            if (*(float *)((long)puVar13 + 4) <= fVar27) {
              uVar4 = *(undefined4 *)local_98;
              uVar28 = *(undefined4 *)(local_98 + 1);
              uVar14 = 2;
              puVar15 = local_98;
              if (*(float *)(local_98 + 2) <= *(float *)((long)local_98 + 0x1c)) {
                uVar14 = 1;
              }
              do {
                puVar12 = puVar13;
                uVar21 = *puVar12;
                *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar12 + 1);
                *puVar15 = uVar21;
                if (lVar6 >> 1 < (long)uVar14) break;
                uVar1 = uVar14 << 1 | 1;
                uVar17 = uVar14 * 2 + 2;
                puVar13 = (undefined8 *)((long)local_98 + uVar1 * 0xc);
                uVar14 = uVar1;
                if (((long)uVar17 < lVar19) &&
                   (*(float *)(puVar13 + 2) < *(float *)((long)local_98 + uVar1 * 0xc + 4))) {
                  puVar13 = (undefined8 *)((long)puVar13 + 0xc);
                  uVar14 = uVar17;
                }
                puVar15 = puVar12;
              } while (*(float *)((long)puVar13 + 4) <= fVar27);
              *(undefined4 *)puVar12 = uVar4;
              *(float *)((long)puVar12 + 4) = fVar27;
              *(undefined4 *)(puVar12 + 1) = uVar28;
            }
          }
          puVar24 = (undefined8 *)((long)puVar24 + 0xc);
        } while (puVar24 != local_90);
      }
    }
    if (0xc < (long)uVar16) {
      uVar14 = uVar16 / 0xc;
      do {
        local_78 = *(undefined4 *)(local_98 + 1);
        uVar21 = *local_98;
        local_80 = (int)uVar21;
        uStack_7c = (undefined4)((ulong)uVar21 >> 0x20);
        uVar22 = *(undefined8 *)((long)puVar20 + -0xc);
        *(undefined4 *)(local_98 + 1) = *(undefined4 *)((long)puVar20 + -4);
        *local_98 = uVar22;
        *(undefined4 *)((long)puVar20 + -4) = local_78;
        *(undefined8 *)((long)puVar20 + -0xc) = uVar21;
        if (uVar14 - 2 == 0) break;
        lVar6 = uVar14 - 2;
        if (-1 < (long)(uVar14 - 3)) {
          lVar6 = uVar14 - 3;
        }
        if ((uVar14 == 3) || (*(float *)(local_98 + 2) <= *(float *)((long)local_98 + 0x1c))) {
          uVar17 = 1;
          puVar24 = (undefined8 *)((long)local_98 + 0xc);
        }
        else {
          uVar17 = 2;
          puVar24 = local_98 + 3;
        }
        fVar27 = *(float *)((long)local_98 + 4);
        if (*(float *)((long)puVar24 + 4) <= fVar27) {
          uVar4 = *(undefined4 *)local_98;
          uVar28 = *(undefined4 *)(local_98 + 1);
          puVar13 = local_98;
          do {
            puVar15 = puVar24;
            uVar21 = *puVar15;
            *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar15 + 1);
            *puVar13 = uVar21;
            if (lVar6 >> 1 < (long)uVar17) break;
            uVar2 = uVar17 << 1 | 1;
            uVar1 = uVar17 * 2 + 2;
            puVar24 = (undefined8 *)((long)local_98 + uVar2 * 0xc);
            uVar17 = uVar2;
            if (((long)uVar1 < (long)(uVar14 - 1)) &&
               (*(float *)(puVar24 + 2) < *(float *)((long)local_98 + uVar2 * 0xc + 4))) {
              puVar24 = (undefined8 *)((long)puVar24 + 0xc);
              uVar17 = uVar1;
            }
            puVar13 = puVar15;
          } while (*(float *)((long)puVar24 + 4) <= fVar27);
          *(undefined4 *)puVar15 = uVar4;
          *(float *)((long)puVar15 + 4) = fVar27;
          *(undefined4 *)(puVar15 + 1) = uVar28;
        }
        puVar20 = (undefined8 *)((long)puVar20 + -0xc);
        bVar11 = 2 < (long)uVar14;
        uVar14 = uVar14 - 1;
      } while (bVar11);
    }
    if (lVar19 != 0) {
      __memmove_chk(param_1,local_98,uVar16,0x3c);
    }
    if (local_98 != (undefined8 *)0x0) {
      local_90 = local_98;
      free(local_98);
    }
  }
  return;
}


// ==== 00d15954  FUN_00d15954  size=20

undefined2 FUN_00d15954(undefined1 *param_1)

{
  return CONCAT11(param_1[0x3c],*param_1);
}


// ==== 00d15968  FUN_00d15968  size=32

void FUN_00d15968(long param_1)

{
  FUN_00d15988(param_1,0);
  FUN_00d15988(param_1 + 1,1);
  return;
}


// ==== 00d15988  FUN_00d15988  size=508

void FUN_00d15988(char *param_1,char param_2)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  bool bVar5;
  undefined8 uVar6;
  byte local_50;
  char local_4f [5];
  undefined2 uStack_4a;
  char cStack_48;
  undefined2 local_47;
  char local_45;
  undefined2 uStack_44;
  undefined1 local_42;
  undefined1 uStack_41;
  void *local_40;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  if (1 < (byte)(*param_1 + 1U)) {
    uVar6 = FUN_00d15bc4();
    FUN_01911874(local_38,uVar6);
    if (param_2 == '\x02') {
      local_50 = 0x14;
      local_47 = 0x7364;
      local_4f = SUB85(s_BOTH_hands_0037df6e._0_8_,0);
      uStack_4a = SUB82(s_BOTH_hands_0037df6e._0_8_,5);
      cStack_48 = SUB81(s_BOTH_hands_0037df6e._0_8_,7);
      local_45 = '\0';
    }
    else if (param_2 == '\x01') {
      local_50 = 0x14;
      local_47 = 0x646e;
      local_4f = SUB85(s_RIGHT_hand_003a6b9b._0_8_,0);
      uStack_4a = SUB82(s_RIGHT_hand_003a6b9b._0_8_,5);
      cStack_48 = SUB81(s_RIGHT_hand_003a6b9b._0_8_,7);
      local_45 = '\0';
      if (*param_1 == '\x01') {
        FUN_01912490(local_38,"SwipeLeft");
      }
      else if (*param_1 == '\x02') {
        FUN_01912490(local_38,"SwipeRight");
      }
    }
    else if (param_2 == '\0') {
      local_50 = 0x12;
      local_47 = 100;
      local_4f = SUB85(s_LEFT_hand_003a6ba6._0_8_,0);
      uStack_4a = SUB82(s_LEFT_hand_003a6ba6._0_8_,5);
      cStack_48 = SUB81(s_LEFT_hand_003a6ba6._0_8_,7);
      if (*param_1 == '\x01') {
        FUN_01912490(local_38,"SwipeRight");
      }
      else if (*param_1 == '\x02') {
                    /* try { // try from 00d15a0c to 00d15adf has its CatchHandler @ 00d15b84 */
        FUN_01912490(local_38,"SwipeLeft");
      }
    }
    else {
      local_50 = 0x1a;
      local_4f[0] = s_INVALID_hands_0037df79[0];
      local_4f[1] = s_INVALID_hands_0037df79[1];
      local_4f[2] = s_INVALID_hands_0037df79[2];
      local_4f[3] = s_INVALID_hands_0037df79[3];
      local_4f[4] = s_INVALID_hands_0037df79[4];
      uStack_4a = (undefined2)s_INVALID_hands_0037df79._5_3_;
      cStack_48 = SUB31(s_INVALID_hands_0037df79._5_3_,2);
      local_47 = (undefined2)s_INVALID_hands_0037df79._8_5_;
      local_45 = SUB51(s_INVALID_hands_0037df79._8_5_,2);
      uStack_44 = SUB52(s_INVALID_hands_0037df79._8_5_,3);
      local_42 = 0;
    }
    if (2 < (*(uint *)(PTR_PTR_0199eec8 + 0x10) & 0xf)) {
      bVar5 = (local_50 & 1) != 0;
      pvVar1 = (void *)((ulong)&local_50 | 1);
      if (bVar5) {
        pvVar1 = local_40;
      }
      uVar2 = (ulong)(local_50 >> 1);
      if (bVar5) {
        uVar2 = CONCAT17(uStack_41,
                         CONCAT16(local_42,CONCAT24(uStack_44,
                                                    CONCAT13(local_45,CONCAT21(local_47,cStack_48)))
                                 ));
      }
      uVar3 = (ulong)(local_38[0] >> 1);
      pvVar4 = (void *)((ulong)local_38 | 1);
      if ((local_38[0] & 1) != 0) {
        uVar3 = local_30;
        pvVar4 = local_28;
      }
                    /* try { // try from 00d15b38 to 00d15b53 has its CatchHandler @ 00d15b88 */
      FUN_006df068(PTR_PTR_0199eec8,3,"output: {}, {}",0xe,pvVar1,uVar2,pvVar4,uVar3);
    }
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
  }
  return;
}


// ==== 00d15bc4  FUN_00d15bc4  size=208

char * FUN_00d15bc4(char param_1)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long lVar7;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  plVar3 = (long *)FUN_00e4913c();
  pcVar1 = (char *)*plVar3;
  lVar2 = plVar3[1];
  pcVar6 = pcVar1;
  if (lVar2 == 0) {
LAB_00d15c74:
    if (pcVar6 != pcVar1 + lVar2 * 0x20) {
      return pcVar6 + 8;
    }
  }
  else {
    lVar7 = lVar2 << 5;
    do {
      if (*pcVar6 == param_1) goto LAB_00d15c74;
      lVar7 = lVar7 + -0x20;
      pcVar6 = pcVar6 + 0x20;
    } while (lVar7 != 0);
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00d15c10 to 00d15c17 has its CatchHandler @ 00d15cd4 */
  FUN_019131c0(auStack_58,(int)param_1);
                    /* try { // try from 00d15c18 to 00d15c2b has its CatchHandler @ 00d15cac */
  puVar5 = (undefined8 *)FUN_019120fc(auStack_58,0,"Invalid enum value provided: ");
  local_30 = puVar5[2];
  uStack_38 = puVar5[1];
  local_40 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d15c48 to 00d15c6f has its CatchHandler @ 00d15c94 */
  FUN_01911438(uVar4,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00d15ce8  FUN_00d15ce8  size=20

void FUN_00d15ce8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199eed8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00d15cfc  FUN_00d15cfc  size=40

void FUN_00d15cfc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199eed8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00d15d24  FUN_00d15d24  size=288

void FUN_00d15d24(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_00d15e44(param_1,param_1 + 1,&local_38,auStack_48,
                                    (undefined8 *)((long)param_2 + 0x1c));
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x28);
        uVar3 = *(undefined8 *)((long)param_2 + 0x1c);
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
        puVar2[2] = local_38;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_00d15dfc;
LAB_00d15dec:
        do {
          plVar4 = plVar1;
          plVar1 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_00d15dec;
LAB_00d15dfc:
        plVar1 = param_2 + 2;
        plVar4 = (long *)*plVar1;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar1;
            plVar1 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar1;
          } while (*plVar4 != lVar5);
        }
      }
      param_2 = plVar4;
    } while (plVar4 != param_3);
  }
  return;
}


// ==== 00d15e44  FUN_00d15e44  size=516

long * FUN_00d15e44(undefined8 *param_1,long *param_2,long *param_3,long *param_4,char *param_5)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar2 = param_1 + 1;
  if (plVar2 != param_2) {
    cVar1 = *param_5;
    if (*(char *)((long)param_2 + 0x1c) <= cVar1) {
      if (cVar1 <= *(char *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar5;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar5;
          plVar5 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      if ((plVar4 == plVar2) || (cVar1 < *(char *)((long)plVar4 + 0x1c))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar4;
          return plVar4;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar2 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar2 = (long *)*plVar2;
        do {
          while (plVar4 = plVar2, cVar1 < *(char *)((long)plVar4 + 0x1c)) {
            plVar5 = plVar4;
            plVar2 = (long *)*plVar4;
            if ((long *)*plVar4 == (long *)0x0) {
              *param_3 = (long)plVar4;
              return plVar4;
            }
          }
          if (cVar1 <= *(char *)((long)plVar4 + 0x1c)) break;
          plVar5 = plVar4 + 1;
          plVar2 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar4;
        return plVar5;
      }
      goto LAB_00d16018;
    }
  }
  plVar4 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar3 = plVar4;
    if (plVar4 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      cVar1 = *param_5;
      if (*(char *)((long)plVar5 + 0x1c) < cVar1) goto joined_r0x00d15ec8;
    }
    else {
      do {
        plVar5 = plVar3;
        plVar3 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      cVar1 = *param_5;
      if (*(char *)((long)plVar5 + 0x1c) < cVar1) goto joined_r0x00d15ec8;
    }
    if ((long *)*plVar2 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar2 = (long *)*plVar2;
      do {
        while (plVar4 = plVar2, cVar1 < *(char *)((long)plVar4 + 0x1c)) {
          plVar5 = plVar4;
          plVar2 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            *param_3 = (long)plVar4;
            return plVar4;
          }
        }
        if (cVar1 <= *(char *)((long)plVar4 + 0x1c)) break;
        plVar5 = plVar4 + 1;
        plVar2 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar4;
      return plVar5;
    }
LAB_00d16018:
    *param_3 = (long)plVar2;
    return plVar2;
  }
joined_r0x00d15ec8:
  if (plVar4 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 00d16048  FUN_00d16048  size=20

void FUN_00d16048(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199eee0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00d1605c  FUN_00d1605c  size=40

void FUN_00d1605c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199eee0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00d16084  FUN_00d16084  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d16084(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,ulong param_6)

{
  long lVar1;
  undefined *puVar2;
  ulong local_130 [3];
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
  local_130[0] = param_6 & 0xff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_130[1] = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00d160f8 to 00d16123 has its CatchHandler @ 00d16168 */
  local_130[2] = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa8,local_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 00d174f8  FUN_00d174f8  size=340

void FUN_00d174f8(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,uint param_6)

{
  undefined *puVar1;
  
  puVar1 = PTR_PTR_0199dbe8;
  if ((param_2 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x120) = 0xb;
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Overriding minReqLandmarks tracker config!",0x2a);
    }
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd3) = 1;
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Overriding usePerceptionResampling tracker config!",0x32);
    }
  }
  if ((param_4 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd7) = 1;
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Overriding useHandExistenceForReinitialization tracker config!",0x3e);
    }
  }
  if ((param_5 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd8) = 1;
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Overriding useLocalConfidence tracker config!",0x2d);
    }
  }
  if ((param_6 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x110) = 100;
    if (2 < (*(uint *)(puVar1 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                         "Overriding reinitDetWindowSize tracker config!",0x2e);
      return;
    }
  }
  return;
}


// ==== 00d1764c  FUN_00d1764c  size=360

void FUN_00d1764c(char *param_1,uint *param_2)

{
  undefined8 uVar1;
  size_t __n;
  undefined8 *puVar2;
  uint uVar3;
  char *__s;
  void *__dest;
  ulong uVar4;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  switch(*param_1) {
  case '\x04':
    uVar3 = (uint)(byte)param_1[8];
    break;
  case '\x05':
  case '\x06':
    uVar3 = *(uint *)(param_1 + 8);
    break;
  case '\a':
    uVar3 = (uint)*(double *)(param_1 + 8);
    break;
  default:
    uVar1 = FUN_01920e78(0x20);
    if ((ulong)(long)*param_1 < 10) {
      __s = (&PTR_s_null_0192f7e8)[*param_1];
    }
    else {
      __s = "number";
    }
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d176f8 to 00d17733 has its CatchHandler @ 00d177f8 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_68);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      if (__n == 0) goto LAB_00d17754;
    }
    else {
      uVar4 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar4);
      local_68 = uVar4 | 1;
      local_60 = __n;
      pvStack_58 = __dest;
    }
    memcpy(__dest,__s,__n);
LAB_00d17754:
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d17758 to 00d1776b has its CatchHandler @ 00d177cc */
    puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be number, but is ");
    local_40 = puVar2[2];
    uStack_48 = puVar2[1];
    local_50 = *puVar2;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
                    /* try { // try from 00d17788 to 00d177b3 has its CatchHandler @ 00d177b4 */
    FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
  }
  *param_2 = uVar3;
  return;
}


// ==== 00d1780c  FUN_00d1780c  size=352

void FUN_00d1780c(char *param_1,char *param_2)

{
  undefined8 uVar1;
  size_t __n;
  undefined8 *puVar2;
  char cVar3;
  char *__s;
  void *__dest;
  ulong uVar4;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  switch(*param_1) {
  case '\x04':
  case '\x05':
  case '\x06':
    cVar3 = param_1[8];
    break;
  case '\a':
    cVar3 = (char)(int)*(double *)(param_1 + 8);
    break;
  default:
    uVar1 = FUN_01920e78(0x20);
    if ((ulong)(long)*param_1 < 10) {
      __s = (&PTR_s_null_0192f7e8)[*param_1];
    }
    else {
      __s = "number";
    }
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d178b0 to 00d178eb has its CatchHandler @ 00d179b0 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_68);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      if (__n == 0) goto LAB_00d1790c;
    }
    else {
      uVar4 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0068b3fc(uVar4);
      local_68 = uVar4 | 1;
      local_60 = __n;
      pvStack_58 = __dest;
    }
    memcpy(__dest,__s,__n);
LAB_00d1790c:
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d17910 to 00d17923 has its CatchHandler @ 00d17984 */
    puVar2 = (undefined8 *)FUN_019120fc(&local_68,0,"type must be number, but is ");
    local_40 = puVar2[2];
    uStack_48 = puVar2[1];
    local_50 = *puVar2;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
                    /* try { // try from 00d17940 to 00d1796b has its CatchHandler @ 00d1796c */
    FUN_006dc2c0(uVar1,0x12e,&local_50);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_DAT_01997f88,PTR_FUN_01997f90);
  }
  *param_2 = cVar3;
  return;
}


// ==== 00d17d14  FUN_00d17d14  size=36

void FUN_00d17d14(long *param_1)

{
  FUN_019114c0();
  *param_1 = (long)(PTR_DAT_0199ef90 + 0x10);
  return;
}


// ==== 00d17d38  FUN_00d17d38  size=156

uint FUN_00d17d38(undefined8 *param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00d17db0 to 00d17dbb has its CatchHandler @ 00d17dd4 */
    FUN_00d17d14(uVar2,"rapidjson internal assertion failure: str != 0");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_0199ef98,PTR_FUN_01999b00);
  }
  FUN_00cee720(param_1,5);
  uVar1 = FUN_00cee86c(param_1,param_2,param_3);
  if (param_1[4] != param_1[3]) {
    return uVar1 & 1;
  }
  FUN_018f7564(*(undefined8 *)*param_1);
  return uVar1 & 1;
}


// ==== 00d23d40  FUN_00d23d40  size=836

void FUN_00d23d40(long param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  char *local_40;
  long lStack_38;
  
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "trackingSample";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar3 = FUN_00d25824();
  FUN_00d25670(uVar6,param_2,uVar3);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "telemetry";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar3 = FUN_00d26900();
  FUN_00d26144(uVar6,param_2 + 0x80,uVar3);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "frameSetData";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar3 = FUN_00d27020();
  FUN_00d26b58(uVar6,param_2 + 0x170,uVar3);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lStack_38 = param_2 + 0x1e0;
  local_40 = "T_World_Hmd";
  FUN_00d25cdc(*(undefined8 *)(param_1 + 0x20),&local_40);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "keyboardModel";
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  bVar2 = (*(byte *)(param_2 + 0x220) & 1) != 0;
  lVar4 = param_2 + 0x221;
  if (bVar2) {
    lVar4 = *(long *)(param_2 + 0x230);
  }
  uVar1 = (uint)(*(byte *)(param_2 + 0x220) >> 1);
  if (bVar2) {
    uVar1 = *(uint *)(param_2 + 0x228);
  }
  FUN_00d17d38(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0xf8,lVar4,uVar1,0);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "keyboardSize";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar8 = *(long *)(lVar4 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_2 + 0x238),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar8 = *(long *)(lVar4 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_2 + 0x240),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar4 = *(long *)(lVar4 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_2 + 0x248),*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "gt_T_Hmd_Object";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d279c4(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),param_2 + 0x260);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "handBonesPerHand";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d27b90(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),param_2 + 0x2b0);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "motionAnalysisResults";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar3 = FUN_00d27d9c();
  FUN_00d27c94(uVar6,param_2 + 0x2e0,uVar3);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "handPresenceShades";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d27ff4(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x2e4);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  return;
}


// ==== 00d25670  FUN_00d25670  size=436

void FUN_00d25670(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *local_50;
  long lStack_48;
  
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "boxInWorld";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  FUN_00d25a7c();
  local_50 = "T_reference_center";
  lStack_48 = param_2 + 0x10;
  FUN_00d25cdc(*(undefined8 *)(lVar4 + 0x20),&local_50);
  lVar4 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "halfExtent";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar8 = *(long *)(lVar4 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_2 + 0x50),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar8 = *(long *)(lVar4 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_2 + 0x58),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar4 = *(long *)(lVar4 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d1826c(*(undefined8 *)(param_2 + 0x60),*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "isTracking";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 0x70);
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  uVar3 = 1;
  if (cVar2 != '\0') {
    uVar3 = 2;
  }
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,uVar3);
  FUN_00cf522c(puVar1,cVar2);
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00d25824  FUN_00d25824  size=568

undefined4 FUN_00d25824(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f118 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f118), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f120 = 0xbaf8b0665b4b2f82;
    FUN_01921464(PTR_DAT_0199f118);
  }
  puVar5 = PTR_DAT_0199f120;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f120,PTR_DAT_0199f120);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d258ac to 00d258c3 has its CatchHandler @ 00d25a5c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d258e8 to 00d25913 has its CatchHandler @ 00d25a60 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d25930 to 00d25933 has its CatchHandler @ 00d25a64 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d2598c to 00d2598f has its CatchHandler @ 00d25a60 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d25a7c  FUN_00d25a7c  size=576

undefined4 FUN_00d25a7c(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f128 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f128), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f130 = 0xee0a04f3f130c2e5;
    FUN_01921464(PTR_DAT_0199f128);
  }
  puVar5 = PTR_DAT_0199f130;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f130,PTR_DAT_0199f130);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = DAT_019c9938;
                    /* try { // try from 00d25b0c to 00d25b23 has its CatchHandler @ 00d25cbc */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d25b48 to 00d25b73 has its CatchHandler @ 00d25cc0 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d25b90 to 00d25b93 has its CatchHandler @ 00d25cc4 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d25bec to 00d25bef has its CatchHandler @ 00d25cc0 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d25cdc  FUN_00d25cdc  size=304

void FUN_00d25cdc(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *local_50;
  long lStack_48;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar4 = *(long *)(lVar1 + 0x20);
  *(undefined8 *)(lVar1 + 0x140) = *param_2;
  lVar5 = param_2[1];
  FUN_00cef424(*(undefined8 *)(lVar4 + 0x20));
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  lVar1 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  lVar1 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  uVar2 = (*(long *)(lVar1 + 0x1a0) + *(long *)(lVar1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4) =
       2;
  lVar7 = *(long *)(lVar1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d1826c(*(undefined8 *)(lVar5 + 0x20),*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(lVar1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d1826c(*(undefined8 *)(lVar5 + 0x28),*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0xf8);
  lVar1 = *(long *)(lVar1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d1826c(*(undefined8 *)(lVar5 + 0x30),*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  local_50 = "so3_wxyz";
  lStack_48 = lVar5;
  FUN_00d25560(lVar3,&local_50);
  FUN_00cef9b4(*(undefined8 *)(lVar4 + 0x20));
  return;
}


// ==== 00d25e0c  FUN_00d25e0c  size=204

undefined8 FUN_00d25e0c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
  lVar3 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  uVar1 = (*(long *)(lVar3 + 0x1a0) + *(long *)(lVar3 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar3 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4) =
       2;
  lVar4 = *(long *)(lVar3 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d1826c(*param_2,*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0xf8);
  lVar4 = *(long *)(lVar3 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d1826c(param_2[1],*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0xf8);
  lVar3 = *(long *)(lVar3 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d1826c(param_2[2],*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
  return *(undefined8 *)(param_1 + 0x20);
}


// ==== 00d25ed8  FUN_00d25ed8  size=600

long * FUN_00d25ed8(long *param_1,ulong *param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar8 = *param_2;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_00d25f5c:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if (plVar6[2] == uVar8) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00d25f5c;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          if (plVar6[2] == uVar8) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x20);
  lVar3 = *param_3;
  plVar6[1] = uVar8;
  plVar6[2] = lVar3;
  uVar1 = *param_4;
  *plVar6 = 0;
  *(undefined4 *)(plVar6 + 3) = uVar1;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 00d26054 to 00d2605b has its CatchHandler @ 00d26130 */
    FUN_00751e50(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar8;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
      goto joined_r0x00d260c4;
    }
    if (uVar8 < uVar7) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x00d260c4;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00d25fe0;
LAB_00d2607c:
    plVar4 = param_1 + 2;
    *plVar6 = *plVar4;
    *plVar4 = (long)plVar6;
    *(long **)(lVar3 + unaff_x25 * 8) = plVar4;
    if (*plVar6 == 0) goto LAB_00d26108;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar4 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x25 * 8);
joined_r0x00d260c4:
    if (plVar4 == (long *)0x0) goto LAB_00d2607c;
LAB_00d25fe0:
    *plVar6 = *plVar4;
  }
  *plVar4 = (long)plVar6;
LAB_00d26108:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 00d26144  FUN_00d26144  size=1980

void FUN_00d26144(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  char **ppcVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  char **ppcVar9;
  char **ppcVar10;
  char *local_58;
  undefined8 *puStack_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "captureTimestamp";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(*param_2,*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "arrivalTimestamp";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[1],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "framesDurationSeconds";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[2],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "samplesDroppedSystem";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[3],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "samplesDroppedProcessing";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[4],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "trackingState";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *(int *)(param_2 + 5);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_58 = (char *)CONCAT71(local_58._1_7_,0x2d);
    ppcVar5 = (char **)FUN_00cee978(-iVar2,(ulong)&local_58 | 1);
  }
  else {
    ppcVar5 = (char **)FUN_00cee978(iVar2,&local_58);
  }
  if (&local_58 != ppcVar5) {
    ppcVar9 = &local_58;
    do {
      ppcVar10 = (char **)((long)ppcVar9 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar9);
      ppcVar9 = ppcVar10;
    } while (ppcVar5 != ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "trackingStateProperties";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x2c);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_58 = (char *)CONCAT71(local_58._1_7_,0x2d);
    ppcVar5 = (char **)FUN_00cee978(-iVar2,(ulong)&local_58 | 1);
  }
  else {
    ppcVar5 = (char **)FUN_00cee978(iVar2,&local_58);
  }
  if (&local_58 != ppcVar5) {
    ppcVar9 = &local_58;
    do {
      ppcVar10 = (char **)((long)ppcVar9 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar9);
      ppcVar9 = ppcVar10;
    } while (ppcVar5 != ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "cameraViewAxisToKeboardAngle";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c((double)*(float *)(param_2 + 6),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "keyboardToCameraDistance";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c((double)*(float *)((long)param_2 + 0x34),
               *(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "keyboardMostRecentPercentageOfFeatures";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c((double)*(float *)(param_2 + 7),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "medianDeskShade";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x3c);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_58 = (char *)CONCAT71(local_58._1_7_,0x2d);
    ppcVar5 = (char **)FUN_00cee978(-iVar2,(ulong)&local_58 | 1);
  }
  else {
    ppcVar5 = (char **)FUN_00cee978(iVar2,&local_58);
  }
  if (&local_58 != ppcVar5) {
    ppcVar9 = &local_58;
    do {
      ppcVar10 = (char **)((long)ppcVar9 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar9);
      ppcVar9 = ppcVar10;
    } while (ppcVar5 != ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "medianKeyboardShade";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *(int *)(param_2 + 8);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_58 = (char *)CONCAT71(local_58._1_7_,0x2d);
    ppcVar5 = (char **)FUN_00cee978(-iVar2,(ulong)&local_58 | 1);
  }
  else {
    ppcVar5 = (char **)FUN_00cee978(iVar2,&local_58);
  }
  if (&local_58 != ppcVar5) {
    ppcVar9 = &local_58;
    do {
      ppcVar10 = (char **)((long)ppcVar9 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar9);
      ppcVar9 = ppcVar10;
    } while (ppcVar5 != ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "positionJitter";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[9],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "orientationJitter";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[10],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "keyboardSpeed";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  FUN_00d1826c(param_2[0xb],*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "numActiveHands";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0xe4);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_58 = (char *)CONCAT71(local_58._1_7_,0x2d);
    ppcVar5 = (char **)FUN_00cee978(-iVar2,(ulong)&local_58 | 1);
  }
  else {
    ppcVar5 = (char **)FUN_00cee978(iVar2,&local_58);
  }
  if (&local_58 != ppcVar5) {
    ppcVar9 = &local_58;
    do {
      ppcVar10 = (char **)((long)ppcVar9 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar9);
      ppcVar9 = ppcVar10;
    } while (ppcVar5 != ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "keyboardIsOccluded";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  cVar3 = *(char *)(param_2 + 0x1c);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar6 = 1;
  if (cVar3 != '\0') {
    uVar6 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar6);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "numHandNodesOnKeyboard";
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *(int *)(param_2 + 0x1d);
  lVar7 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_58 = (char *)CONCAT71(local_58._1_7_,0x2d);
    ppcVar5 = (char **)FUN_00cee978(-iVar2,(ulong)&local_58 | 1);
  }
  else {
    ppcVar5 = (char **)FUN_00cee978(iVar2,&local_58);
  }
  if (&local_58 != ppcVar5) {
    ppcVar9 = &local_58;
    do {
      ppcVar10 = (char **)((long)ppcVar9 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar9);
      ppcVar9 = ppcVar10;
    } while (ppcVar5 != ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  puStack_50 = param_2 + 0xc;
  local_58 = "T_PseudoWorld_World";
  FUN_00d25cdc(*(undefined8 *)(param_1 + 0x20),&local_58);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d26900  FUN_00d26900  size=568

undefined4 FUN_00d26900(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f138 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f138), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f140 = 0xdf5206966e121f4;
    FUN_01921464(PTR_DAT_0199f138);
  }
  puVar5 = PTR_DAT_0199f140;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f140,PTR_DAT_0199f140);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d26988 to 00d2699f has its CatchHandler @ 00d26b38 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d269c4 to 00d269ef has its CatchHandler @ 00d26b3c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d26a0c to 00d26a0f has its CatchHandler @ 00d26b40 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d26a68 to 00d26a6b has its CatchHandler @ 00d26b3c */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d26b58  FUN_00d26b58  size=1224

void FUN_00d26b58(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 local_70 [24];
  long local_58;
  
  puVar5 = local_70;
  puVar8 = local_70;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "captureTimestamp";
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  lVar6 = *param_2;
  lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar6 < 0) {
    local_70[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cf4128(-lVar6,(ulong)local_70 | 1);
    if (local_70 != puVar4) goto LAB_00d26c0c;
  }
  else {
    puVar4 = (undefined1 *)FUN_00cf4128(lVar6,local_70);
    puVar5 = local_70;
    if (local_70 != puVar4) {
LAB_00d26c0c:
      do {
        puVar10 = puVar5 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar5);
        puVar5 = puVar10;
      } while (puVar4 != puVar10);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "activeLeftFrameInfo";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d27278(*(undefined8 *)(lVar7 + 0x20),(long)param_2 + 0x4c);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "activeRightFrameInfo";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d27278(*(undefined8 *)(lVar7 + 0x20),param_2 + 0xb);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "leftIoTExposure";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  FUN_00d2776c();
  lVar6 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "gain";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c(param_2[2],*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "duration";
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d1826c(param_2[1],*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "rightIoTExposure";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar9 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  FUN_00d2776c();
  lVar6 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "gain";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c(param_2[4],*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "duration";
  FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
  FUN_00d1826c(param_2[3],*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "leftHandExposure";
  FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
  lVar9 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  FUN_00d2776c();
  lVar6 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "gain";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c(param_2[6],*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "duration";
  FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
  FUN_00d1826c(param_2[5],*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "rightHandExposure";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  FUN_00d2776c();
  lVar6 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "gain";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  FUN_00d1826c(param_2[8],*(long *)(*(long *)(lVar11 + 0x20) + 0x20) + 0xf8);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "duration";
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  FUN_00d1826c(param_2[7],*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0xf8);
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar7 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "activeFrameSet";
  FUN_00cee30c(*(undefined8 *)(lVar7 + 0x20));
  iVar2 = (int)param_2[9];
  lVar6 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_70[0] = 0x2d;
    puVar5 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_70 | 1);
    if (local_70 != puVar5) goto LAB_00d26fa0;
  }
  else {
    puVar5 = (undefined1 *)FUN_00cee978(iVar2,local_70);
    puVar8 = local_70;
    if (local_70 != puVar5) {
LAB_00d26fa0:
      do {
        puVar4 = puVar8 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
        puVar8 = puVar4;
      } while (puVar5 != puVar4);
    }
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d2701c;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d2701c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d27020  FUN_00d27020  size=568

undefined4 FUN_00d27020(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f148 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f148), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f150 = 0xb7547925168f11af;
    FUN_01921464(PTR_DAT_0199f148);
  }
  puVar5 = PTR_DAT_0199f150;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f150,PTR_DAT_0199f150);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d270a8 to 00d270bf has its CatchHandler @ 00d27258 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d270e4 to 00d2710f has its CatchHandler @ 00d2725c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d2712c to 00d2712f has its CatchHandler @ 00d27260 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d27188 to 00d2718b has its CatchHandler @ 00d2725c */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d27278  FUN_00d27278  size=668

void FUN_00d27278(long param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_64 [12];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)(param_1 + 0x20);
  FUN_00d27514();
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "meanIntensity";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *param_2;
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "numPixelsUnderExposed";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = param_2[1];
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "numPixelsOverExposed";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = param_2[2];
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)(param_1 + 0x20));
}


// ==== 00d27514  FUN_00d27514  size=568

undefined4 FUN_00d27514(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f158 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f158), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f160 = 0x2de64810f1b68ea9;
    FUN_01921464(PTR_DAT_0199f158);
  }
  puVar5 = PTR_DAT_0199f160;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f160,PTR_DAT_0199f160);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d2759c to 00d275b3 has its CatchHandler @ 00d2774c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d275d8 to 00d27603 has its CatchHandler @ 00d27750 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d27620 to 00d27623 has its CatchHandler @ 00d27754 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d2767c to 00d2767f has its CatchHandler @ 00d27750 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d2776c  FUN_00d2776c  size=568

undefined4 FUN_00d2776c(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f168 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f168), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f170 = 0x3074507f7d259ac0;
    FUN_01921464(PTR_DAT_0199f168);
  }
  puVar5 = PTR_DAT_0199f170;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f170,PTR_DAT_0199f170);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d277f4 to 00d2780b has its CatchHandler @ 00d279a4 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d27830 to 00d2785b has its CatchHandler @ 00d279a8 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d27878 to 00d2787b has its CatchHandler @ 00d279ac */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d278d4 to 00d278d7 has its CatchHandler @ 00d279a8 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d279c4  FUN_00d279c4  size=460

void FUN_00d279c4(long param_1,char *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *local_50;
  char *pcStack_48;
  
  lVar8 = *(long *)(param_1 + 0x20);
  cVar2 = *param_2;
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  uVar4 = 1;
  if (cVar2 != '\0') {
    uVar4 = 2;
  }
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,uVar4);
  FUN_00cf522c(puVar1,cVar2);
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if (cVar2 != '\0') {
    if (*param_2 == '\0') {
      FUN_0191138c(&local_50,"Attempted to access the value of an uninitialized optional object.");
      local_50 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00d27b74 to 00d27b7b has its CatchHandler @ 00d27b7c */
      uVar3 = FUN_006be334(&local_50);
                    /* catch() { ... } // from try @ 00d27b74 with catch @ 00d27b7c */
      FUN_01923760(&local_50);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
    lVar7 = *(long *)(param_1 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
    lVar6 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
    lVar8 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20);
    lVar9 = *(long *)(lVar8 + 0x20);
    *(char **)(lVar8 + 0x140) = "translation";
    FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
    lVar8 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar8 + 0x1a0) + *(long *)(lVar8 + 0x198)) - 1;
    *(undefined4 *)
     (*(long *)(*(long *)(lVar8 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4)
         = 2;
    lVar10 = *(long *)(lVar8 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    FUN_00d1826c(*(undefined8 *)(param_2 + 0x30),*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0xf8);
    lVar10 = *(long *)(lVar8 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    FUN_00d1826c(*(undefined8 *)(param_2 + 0x38),*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0xf8);
    lVar8 = *(long *)(lVar8 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
    FUN_00d1826c(*(undefined8 *)(param_2 + 0x40),*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0xf8);
    FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
    local_50 = "so3_wxyz";
    pcStack_48 = param_2 + 0x10;
    FUN_00d25560(lVar6,&local_50);
    FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  }
  return;
}


// ==== 00d27b90  FUN_00d27b90  size=260

void FUN_00d27b90(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar5 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  uVar3 = (*(long *)(lVar2 + 0x1a0) + *(long *)(lVar2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar2 + 0x180) + (uVar3 >> 7 & 0x1fffffffffffff8)) + (uVar3 & 0x3ff) * 4) =
       2;
  lVar1 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    FUN_00d25e0c(lVar4,lVar2);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar5 + 0x20));
  lVar5 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar5 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  uVar3 = (*(long *)(lVar2 + 0x1a0) + *(long *)(lVar2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar2 + 0x180) + (uVar3 >> 7 & 0x1fffffffffffff8)) + (uVar3 & 0x3ff) * 4) =
       2;
  lVar1 = param_2[4];
  for (lVar2 = param_2[3]; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    FUN_00d25e0c(lVar4,lVar2);
  }
  FUN_00cef9b4(*(undefined8 *)(lVar5 + 0x20));
  return;
}


// ==== 00d27c94  FUN_00d27c94  size=264

void FUN_00d27c94(long param_1,char *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar4 = *(long *)(lVar3 + 0x20);
  *(char **)(lVar3 + 0x140) = "motionAnalysisCalled";
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  cVar2 = *param_2;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar2 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar2);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar4 = *(long *)(lVar3 + 0x20);
  *(char **)(lVar3 + 0x140) = "fastStaticConfirmation";
  FUN_00cee30c(*(undefined8 *)(lVar4 + 0x20));
  cVar2 = param_2[1];
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar2 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar2);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00d27d9c  FUN_00d27d9c  size=568

undefined4 FUN_00d27d9c(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f178 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f178), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f180 = 0x7421fa6246b49f5f;
    FUN_01921464(PTR_DAT_0199f178);
  }
  puVar5 = PTR_DAT_0199f180;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f180,PTR_DAT_0199f180);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d27e24 to 00d27e3b has its CatchHandler @ 00d27fd4 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d27e60 to 00d27e8b has its CatchHandler @ 00d27fd8 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d27ea8 to 00d27eab has its CatchHandler @ 00d27fdc */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d27f04 to 00d27f07 has its CatchHandler @ 00d27fd8 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d27ff4  FUN_00d27ff4  size=480

void FUN_00d27ff4(long param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_64 [12];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)(param_1 + 0x20);
  FUN_00d281d4();
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "handShade";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = *param_2;
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar5 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "keyboardShade";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  iVar2 = param_2[1];
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_64[0] = 0x2d;
    puVar4 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_64 | 1);
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(iVar2,local_64);
  }
  if (local_64 != puVar4) {
    puVar8 = local_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar8);
      puVar8 = puVar9;
    } while (puVar4 != puVar9);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(undefined8 *)(param_1 + 0x20));
}


// ==== 00d281d4  FUN_00d281d4  size=568

undefined4 FUN_00d281d4(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong extraout_x1;
  long lVar9;
  undefined8 *puVar10;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((*PTR_DAT_0199f188 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199f188), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199f190 = 0x71dd6fc77440c369;
    FUN_01921464(PTR_DAT_0199f188);
  }
  puVar5 = PTR_DAT_0199f190;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199f190,PTR_DAT_0199f190);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar5;
  local_5c = 0;
                    /* try { // try from 00d2825c to 00d28273 has its CatchHandler @ 00d2840c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d28298 to 00d282c3 has its CatchHandler @ 00d28410 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00d282e0 to 00d282e3 has its CatchHandler @ 00d28414 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d2833c to 00d2833f has its CatchHandler @ 00d28410 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


