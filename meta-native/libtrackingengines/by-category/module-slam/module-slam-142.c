// module-slam part 142 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d8815c  FUN_00d8815c  [none]
//   00d88398  FUN_00d88398  [none]
//   00d884b4  FUN_00d884b4  [none]
//   00d88568  FUN_00d88568  [none]
//   00d8858c  FUN_00d8858c  [none]
//   00d885a0  FUN_00d885a0  [none]
//   00d885a8  FUN_00d885a8  [none]
//   00d885f0  FUN_00d885f0  [none]
//   00d885fc  FUN_00d885fc  [none]
//   00d886d0  FUN_00d886d0  [none]
//   00d8888c  FUN_00d8888c  [none]
//   00d88c70  FUN_00d88c70  [none]
//   00d88c94  FUN_00d88c94  [none]
//   00d88ca8  FUN_00d88ca8  [none]
//   00d88ce4  FUN_00d88ce4  [none]
//   00d88d2c  FUN_00d88d2c  [none]
//   00d88f20  FUN_00d88f20  [none]
//   00d8906c  FUN_00d8906c  [none]
//   00d892d4  FUN_00d892d4  [none]
//   00d89380  FUN_00d89380  [none]
//   00d895e8  FUN_00d895e8  [none]
//   00d898bc  FUN_00d898bc  [none]
//   00d898e0  FUN_00d898e0  [none]
//   00d898f4  FUN_00d898f4  [none]
//   00d89980  FUN_00d89980  [none]
//   00d899c8  FUN_00d899c8  [none]
//   00d899d4  FUN_00d899d4  [none]
//   00d89b7c  FUN_00d89b7c  [none]
//   00d89f60  FUN_00d89f60  [none]
//   00d89f84  FUN_00d89f84  [none]
//   00d89f98  FUN_00d89f98  [none]
//   00d89fd4  FUN_00d89fd4  [none]
//   00d8a01c  FUN_00d8a01c  [none]
//   00d8a168  FUN_00d8a168  [none]
//   00d8a2a0  FUN_00d8a2a0  [none]
//   00d8a4e0  FUN_00d8a4e0  [none]
//   00d8a6ac  FUN_00d8a6ac  [none]
//   00d8a780  FUN_00d8a780  [none]
//   00d8a7a4  FUN_00d8a7a4  [none]
//   00d8a7b8  FUN_00d8a7b8  [none]
//   00d8a82c  FUN_00d8a82c  [none]
//   00d8a874  FUN_00d8a874  [none]
//   00d8a880  FUN_00d8a880  [none]
//   00d8afd8  FUN_00d8afd8  [none]
//   00d8affc  FUN_00d8affc  [none]
//   00d8b010  FUN_00d8b010  [none]
//   00d8b01c  FUN_00d8b01c  [none]
//   00d8b064  FUN_00d8b064  [none]
//   00d8b070  FUN_00d8b070  [none]
//   00d8b1c0  FUN_00d8b1c0  [none]
//   00d8b54c  FUN_00d8b54c  [none]
//   00d8b700  FUN_00d8b700  [none]
//   00d8b7d4  FUN_00d8b7d4  [none]
//   00d8b7f8  FUN_00d8b7f8  [none]
//   00d8b80c  FUN_00d8b80c  [none]
//   00d8b8b4  FUN_00d8b8b4  [none]
//   00d8b8fc  FUN_00d8b8fc  [none]
//   00d8b908  FUN_00d8b908  [none]
//   00d8bae4  FUN_00d8bae4  [none]
//   00d8bec8  FUN_00d8bec8  [none]
//   00d8beec  FUN_00d8beec  [none]
//   00d8bf00  FUN_00d8bf00  [none]
//   00d8bf3c  FUN_00d8bf3c  [none]
//   00d8bf84  FUN_00d8bf84  [none]
//   00d8c22c  FUN_00d8c22c  [none]
//   00d8c420  FUN_00d8c420  [none]
//   00d8c7b0  FUN_00d8c7b0  [none]
//   00d8cadc  FUN_00d8cadc  [none]
//   00d8ce5c  FUN_00d8ce5c  [none]
//   00d8cf5c  FUN_00d8cf5c  [none]
//   00d8d1e4  FUN_00d8d1e4  [none]
//   00d8d338  FUN_00d8d338  [none]
//   00d8d6a8  FUN_00d8d6a8  [none]
//   00d8d6cc  FUN_00d8d6cc  [none]
//   00d8d6e0  FUN_00d8d6e0  [none]
//   00d8d6e8  FUN_00d8d6e8  [none]
//   00d8d730  FUN_00d8d730  [none]
//   00d8d73c  FUN_00d8d73c  [none]
//   00d8d86c  FUN_00d8d86c  [none]
//   00d8dc04  FUN_00d8dc04  [none]
//   00d8e45c  FUN_00d8e45c  [none]
//   00d8e480  FUN_00d8e480  [none]
//   00d8e494  FUN_00d8e494  [none]
//   00d8e4a0  FUN_00d8e4a0  [none]
//   00d8e4e8  FUN_00d8e4e8  [none]
//   00d8e4f4  FUN_00d8e4f4  [none]
//   00d8e670  FUN_00d8e670  [none]
//   00d8e764  FUN_00d8e764  [none]
//   00d8ea74  FUN_00d8ea74  [none]
//   00d8ec18  FUN_00d8ec18  [none]
//   00d8edfc  FUN_00d8edfc  [none]
//   00d8ef48  FUN_00d8ef48  [none]
//   00d8ef6c  FUN_00d8ef6c  [none]
//   00d8ef80  FUN_00d8ef80  [none]
//   00d8f054  FUN_00d8f054  [none]
//   00d8f09c  FUN_00d8f09c  [none]
//   00d8f0a8  FUN_00d8f0a8  [none]
//   00d8f19c  FUN_00d8f19c  [none]
//   00d8f2f0  FUN_00d8f2f0  [none]
//   00d8f6d4  FUN_00d8f6d4  [none]
//   00d8f6f8  FUN_00d8f6f8  [none]
//   00d8f70c  FUN_00d8f70c  [none]
//   00d8f748  FUN_00d8f748  [none]
//   00d8f790  FUN_00d8f790  [none]
//   00d8f8c4  FUN_00d8f8c4  [none]
//   00d8f9cc  FUN_00d8f9cc  [none]
//   00d8faec  FUN_00d8faec  [none]
//   00d8fe70  FUN_00d8fe70  [none]
//   00d90098  FUN_00d90098  [none]
//   00d90244  FUN_00d90244  [none]
//   00d90268  FUN_00d90268  [none]
//   00d9027c  FUN_00d9027c  [none]
//   00d90284  FUN_00d90284  [none]
//   00d902cc  FUN_00d902cc  [none]
//   00d902d8  FUN_00d902d8  [none]
//   00d90a1c  FUN_00d90a1c  [none]
//   00d90a40  FUN_00d90a40  [none]
//   00d90a54  FUN_00d90a54  [none]
//   00d90a60  FUN_00d90a60  [none]
//   00d90aa8  FUN_00d90aa8  [none]
//   00d90ab4  FUN_00d90ab4  [none]
//   00d90bf0  FUN_00d90bf0  [none]
//   00d90dd4  FUN_00d90dd4  [none]
//   00d91078  FUN_00d91078  [none]
//   00d910d0  FUN_00d910d0  [none]
//   00d91200  FUN_00d91200  [none]
//   00d91208  FUN_00d91208  [none]
//   00d91338  FUN_00d91338  [none]
//   00d913c8  FUN_00d913c8  [none]
//   00d91480  FUN_00d91480  [none]
//   00d914a8  FUN_00d914a8  [none]
//   00d914b8  FUN_00d914b8  [none]
//   00d91570  FUN_00d91570  [none]
//   00d915b8  FUN_00d915b8  [none]
//   00d916e8  FUN_00d916e8  [none]
//   00d91778  FUN_00d91778  [none]
//   00d91838  FUN_00d91838  [none]
//   00d918f0  FUN_00d918f0  [none]
//   00d91918  FUN_00d91918  [none]
//   00d91928  FUN_00d91928  [none]
//   00d919e8  FUN_00d919e8  [none]
//   00d91f34  FUN_00d91f34  [none]
//   00d92068  FUN_00d92068  [none]
//   00d92154  FUN_00d92154  [none]
//   00d924a0  FUN_00d924a0  [none]
//   00d929d8  FUN_00d929d8  [none]
//   00d92b04  FUN_00d92b04  [none]
//   00d92d00  FUN_00d92d00  [none]
//   00d92d48  FUN_00d92d48  [none]

// ==== 00d8815c  FUN_00d8815c  size=572

undefined4 FUN_00d8815c(long param_1)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char *__s2;
  ulong uVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  char *__s1;
  long lVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  undefined4 local_24;
  
  puVar4 = PTR_DAT_019a0e08;
  if (((*PTR_DAT_019a0e00 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a0e00), iVar5 != 0)) {
    pbVar10 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar12 = 0x1505;
    do {
      uVar7 = uVar12;
      bVar2 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      uVar12 = uVar7 * 0x21 ^ (ulong)bVar2;
    } while ((ulong)bVar2 != 0);
    *(ulong *)puVar4 = uVar7;
    FUN_01921464(PTR_DAT_019a0e00);
  }
  uVar12 = *(ulong *)(param_1 + 0xa8);
  if (uVar12 != 0) {
    uVar7 = *(ulong *)puVar4;
    uVar17 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar14 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      uVar11 = uVar12 - 1 & uVar7;
    }
    else {
      uVar11 = uVar7;
      if (uVar12 <= uVar7) {
        uVar11 = 0;
        if (uVar12 != 0) {
          uVar11 = uVar7 / uVar12;
        }
        uVar11 = uVar7 - uVar11 * uVar12;
      }
    }
    plVar13 = *(long **)(*(long *)(param_1 + 0xa0) + uVar11 * 8);
    if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
      if (uVar14 < 2) {
        do {
          if (plVar13[1] == uVar7) {
            if (plVar13[2] == uVar7) {
LAB_00d8832c:
              return (int)plVar13[3];
            }
          }
          else if ((plVar13[1] & uVar12 - 1) != uVar11) break;
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar13[1];
          if (uVar14 == uVar7) {
            if (plVar13[2] == uVar7) goto LAB_00d8832c;
          }
          else {
            if (uVar12 <= uVar14) {
              uVar3 = 0;
              if (uVar12 != 0) {
                uVar3 = uVar14 / uVar12;
              }
              uVar14 = uVar14 - uVar3 * uVar12;
            }
            if (uVar14 != uVar11) break;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "cereal_class_version";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  __s1 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar15 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar15 + -8) == 1) {
      lVar9 = *(long *)(lVar15 + -0x18);
      lVar1 = *(long *)(lVar15 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar15 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar5 = strcmp(__s1,__s2), iVar5 == 0)) goto LAB_00d882dc;
      }
    }
    FUN_00ceed38(lVar15 + -0x30,__s1);
  }
LAB_00d882dc:
  puVar6 = (undefined4 *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  local_24 = *puVar6;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0e08,PTR_DAT_019a0e08,&local_24);
  return local_24;
}


// ==== 00d88398  FUN_00d88398  size=284

void FUN_00d88398(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *local_160 [11];
  undefined1 auStack_108 [64];
  ushort local_c8 [2];
  int local_c4;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00ce9510(0,0,param_3,"RadTanCamModel");
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d42e64(*(undefined8 *)(lVar3 + 0x20),local_c8);
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cefac4(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d884b4(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),auStack_108);
  lVar2 = *(long *)(*(long *)(lVar3 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar3 + 0x20) + 0x120) = lVar2 + -0x30;
  *(long *)(lVar2 + -0x48) = *(long *)(lVar2 + -0x48) + 1;
  local_160[0] = auStack_108;
  FUN_00d86948(auStack_c0,local_c4 << 0x10 | (uint)local_c8[0],local_160);
  *(undefined8 *)(param_2 + 0x20) = uStack_a0;
  *(undefined8 *)(param_2 + 0x18) = local_a8;
  *(undefined8 *)(param_2 + 0x10) = uStack_b0;
  *(undefined8 *)(param_2 + 8) = local_b8;
  *(undefined8 *)(param_2 + 0x38) = uStack_88;
  *(undefined8 *)(param_2 + 0x30) = local_90;
  *(undefined8 *)(param_2 + 0x48) = uStack_78;
  *(undefined8 *)(param_2 + 0x40) = uStack_80;
  *(undefined8 *)(param_2 + 0x58) = uStack_68;
  *(undefined8 *)(param_2 + 0x50) = local_70;
  *(undefined8 *)(param_2 + 0x68) = uStack_58;
  *(undefined8 *)(param_2 + 0x60) = uStack_60;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d884b4  FUN_00d884b4  size=180

void FUN_00d884b4(long param_1,long param_2)

{
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30);
  FUN_00cf3d10(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38);
  return;
}


// ==== 00d88568  FUN_00d88568  size=36

void FUN_00d88568(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0de8 + 0x10);
  return;
}


// ==== 00d8858c  FUN_00d8858c  size=20

void FUN_00d8858c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0de8 + 0x10);
  return;
}


// ==== 00d885a0  FUN_00d885a0  size=8

void FUN_00d885a0(long param_1)

{
  FUN_00d885fc(param_1 + 8);
  return;
}


// ==== 00d885a8  FUN_00d885a8  size=72

long FUN_00d885a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0e10) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0e10),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d885f0  FUN_00d885f0  size=12

undefined * FUN_00d885f0(void)

{
  return PTR_PTR_019a0e18;
}


// ==== 00d885fc  FUN_00d885fc  size=172

void FUN_00d885fc(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long **local_30;
  long *local_28;
  
  local_30 = &local_28;
  local_28 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  *(char **)(lVar4 + 200) = "ptr_wrapper";
                    /* try { // try from 00d88638 to 00d8864f has its CatchHandler @ 00d886ac */
  FUN_00cefac4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00d886d0(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_30);
  plVar1 = local_28;
  lVar3 = *(long *)(*(long *)(lVar4 + 0x20) + 0x120);
  *(long *)(*(long *)(lVar4 + 0x20) + 0x120) = lVar3 + -0x30;
  *(long *)(lVar3 + -0x48) = *(long *)(lVar3 + -0x48) + 1;
  local_28 = (long *)0x0;
                    /* try { // try from 00d88674 to 00d8867b has its CatchHandler @ 00d886a8 */
  uVar2 = FUN_00d86f90(plVar1,param_4);
  plVar1 = local_28;
  *param_3 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d886d0  FUN_00d886d0  size=416

void FUN_00d886d0(long param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  char *__s2;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  
  lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  *(char **)(lVar8 + 200) = "valid";
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  pcVar10 = *(char **)(lVar8 + 200);
  *(undefined8 *)(lVar8 + 200) = 0;
  if (pcVar10 != (char *)0x0) {
    lVar11 = *(long *)(lVar8 + 0x120);
    if (*(int *)(lVar11 + -8) == 1) {
      lVar9 = *(long *)(lVar11 + -0x18);
      lVar1 = *(long *)(lVar11 + -0x30);
      __s2 = (char *)(lVar1 + lVar9 * 0x30);
      if (__s2 != *(char **)(lVar11 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar9 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar9 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar4 = strcmp(pcVar10,__s2), iVar4 == 0)) goto LAB_00d8876c;
      }
    }
    FUN_00ceed38(lVar11 + -0x30,pcVar10);
  }
LAB_00d8876c:
  pcVar10 = (char *)FUN_00ceec7c(*(long *)(lVar8 + 0x120) + -0x30);
  cVar2 = *pcVar10;
  *(long *)(*(long *)(lVar8 + 0x120) + -0x18) = *(long *)(*(long *)(lVar8 + 0x120) + -0x18) + 1;
  if (cVar2 == '\0') {
    plVar7 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0x70);
    puVar3 = PTR_DAT_019a0d98;
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *plVar6 = (long)(puVar3 + 0x10);
    lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    *(char **)(lVar11 + 200) = "data";
                    /* try { // try from 00d887ec to 00d8880b has its CatchHandler @ 00d88870 */
    FUN_00cefac4(*(undefined8 *)(lVar11 + 0x20));
    lVar8 = *(long *)(lVar11 + 0x20);
    uVar5 = FUN_00d8815c(lVar8);
    FUN_00d88398(*(undefined8 *)(lVar8 + 0x20),plVar6,uVar5);
    lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x120);
    *(long *)(*(long *)(lVar11 + 0x20) + 0x120) = lVar8 + -0x30;
    *(long *)(lVar8 + -0x48) = *(long *)(lVar8 + -0x48) + 1;
    plVar7 = *(long **)*param_2;
    *(long **)*param_2 = plVar6;
  }
  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00d8884c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar7 + 8))();
    return;
  }
  return;
}


// ==== 00d8888c  FUN_00d8888c  size=788

void FUN_00d8888c(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f360;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f358 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f358), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f370,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f358);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d88b2c;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0d28);
      if (iVar4 == 0) goto LAB_00d88b2c;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0e20 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d88978:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d88978;
  }
  local_120[0] = PTR_DAT_019a0e28 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d889c8:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d889c8;
  }
  local_120[0] = PTR_PTR_019a0d40;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d88a14 to 00d88a17 has its CatchHandler @ 00d88ba4 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d88a58 to 00d88a5b has its CatchHandler @ 00d88ba0 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d88a5c to 00d88a73 has its CatchHandler @ 00d88ba8 */
  FUN_00d44a7c(PTR_DAT_0199f360,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d88a9c:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d88a9c;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d88acc:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d88acc;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d88afc:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d88afc;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d88b2c;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d88b2c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d88c70  FUN_00d88c70  size=36

void FUN_00d88c70(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0e20 + 0x10);
  return;
}


// ==== 00d88c94  FUN_00d88c94  size=20

void FUN_00d88c94(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0e20 + 0x10);
  return;
}


// ==== 00d88ca8  FUN_00d88ca8  size=60

void FUN_00d88ca8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d88d38(uVar1);
  uVar2 = FUN_00d82f5c(uVar2,param_4);
  FUN_00d88f20(uVar1,uVar2);
  return;
}


// ==== 00d88ce4  FUN_00d88ce4  size=72

long FUN_00d88ce4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0e30) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0e30),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d88d2c  FUN_00d88d2c  size=12

undefined * FUN_00d88d2c(void)

{
  return PTR_PTR_019a0e38;
}


// ==== 00d88f20  FUN_00d88f20  size=224

void FUN_00d88f20(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "ptr_wrapper";
  local_30 = param_2;
                    /* try { // try from 00d88f60 to 00d88f7f has its CatchHandler @ 00d89000 */
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d8906c(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&puStack_48);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d8906c  FUN_00d8906c  size=556

void FUN_00d8906c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined4 uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong local_80;
  long *local_78;
  ulong local_70;
  ulong local_68;
  uint local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar11 = (ulong *)*param_2;
  uVar8 = *puVar11;
  local_78 = (long *)puVar11[1];
  local_80 = uVar8;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  plVar4 = local_78;
  local_70 = uVar8;
  if (uVar8 != 0) {
    puVar7 = *(ulong **)(param_1 + 0x80);
    if (puVar7 == *(ulong **)(param_1 + 0x88)) {
                    /* try { // try from 00d890f0 to 00d89107 has its CatchHandler @ 00d89298 */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *puVar7 = uVar8;
      puVar7[1] = (ulong)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(ulong **)(param_1 + 0x80) = puVar7 + 2;
    }
    lVar6 = FUN_0075212c(param_1 + 0x50,&local_70);
    if (lVar6 == 0) {
      uVar2 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar2 + 1;
      local_68 = local_70;
                    /* try { // try from 00d8915c to 00d8916b has its CatchHandler @ 00d89298 */
      local_60 = uVar2;
      FUN_00d39de8(param_1 + 0x50,&local_68,&local_68);
      uVar8 = (ulong)(uVar2 | 0x80000000);
      plVar4 = local_78;
    }
    else {
      uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
      plVar4 = local_78;
    }
  }
  local_78 = plVar4;
  if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar7 = (ulong *)FUN_00cee978(uVar8 & 0xffffffff,&local_68);
  if (&local_68 != puVar7) {
    puVar12 = &local_68;
    do {
      puVar13 = (ulong *)((long)puVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*puVar12);
      puVar12 = puVar13;
    } while (puVar7 != puVar13);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar8 < 0) {
    uVar8 = *puVar11;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar6 + 0x20);
    *(char **)(lVar6 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
    uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
    uVar5 = FUN_00d89380();
    FUN_00d892d4(uVar9,uVar8,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00d89294;
  }
  else if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00d89294:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d892d4  FUN_00d892d4  size=172

void FUN_00d892d4(long param_1,long *param_2)

{
  long lVar1;
  undefined8 *local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int local_18;
  int iStack_14;
  
  iStack_14 = (**(code **)(*param_2 + 0x80))(param_2);
  local_18 = (int)(short)iStack_14;
  iStack_14 = iStack_14 >> 0x10;
  FUN_00d0f4fc(local_70,param_2);
  uStack_58 = local_70[0][1];
  local_60 = *local_70[0];
  uStack_48 = local_70[0][3];
  uStack_50 = local_70[0][2];
  uStack_38 = local_70[0][5];
  local_40 = local_70[0][4];
  uStack_28 = local_70[0][7];
  uStack_30 = local_70[0][6];
  free(local_70[0]);
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d44228(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_18);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  lVar1 = *(long *)(param_1 + 0x20);
  FUN_00cef424(*(undefined8 *)(lVar1 + 0x20));
  FUN_00d895e8(*(undefined8 *)(*(long *)(lVar1 + 0x20) + 0x20),&local_60);
  FUN_00cef9b4(*(undefined8 *)(lVar1 + 0x20));
  return;
}


// ==== 00d89380  FUN_00d89380  size=584

undefined4 FUN_00d89380(long param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong extraout_x1;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined4 local_5c;
  undefined8 local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_019a0e40 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_019a0e40), iVar8 != 0)) {
    pbVar11 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar7 = 0x1505;
    do {
      uVar12 = uVar7;
      bVar3 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar7 = uVar12 * 0x21 ^ (ulong)bVar3;
    } while ((ulong)bVar3 != 0);
    *(ulong *)PTR_DAT_019a0e48 = uVar12;
    FUN_01921464(PTR_DAT_019a0e40);
  }
  puVar6 = PTR_DAT_019a0e48;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0e48,PTR_DAT_019a0e48);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199ebf0), iVar8 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar8 = FUN_0192134c(PTR_DAT_0199eb98), puVar5 = PTR_DAT_0199eba0, iVar8 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_58[0] = *(undefined8 *)puVar6;
  local_5c = 0;
                    /* try { // try from 00d89408 to 00d8941f has its CatchHandler @ 00d895c8 */
  lVar9 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar9 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar13 = *(long *)(lVar9 + 0x20);
    *(char **)(lVar9 + 0x140) = "cereal_class_version";
                    /* try { // try from 00d89444 to 00d8946f has its CatchHandler @ 00d895cc */
    FUN_00cee30c(*(undefined8 *)(lVar13 + 0x20));
    lVar9 = *(long *)(*(long *)(lVar13 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar9 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar10 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar10) {
      puVar14 = local_58;
      do {
                    /* try { // try from 00d8948c to 00d8948f has its CatchHandler @ 00d895d0 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar14);
        puVar14 = (undefined8 *)((long)puVar14 + 1);
      } while (puVar10 != puVar14);
    }
    if (*(long *)(lVar9 + 0x118) == *(long *)(lVar9 + 0x110)) {
                    /* try { // try from 00d894e8 to 00d894eb has its CatchHandler @ 00d895cc */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
  }
  FUN_01910b6c(PTR_DAT_0199ebf8);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d895e8  FUN_00d895e8  size=724

void FUN_00d895e8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = *param_2;
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[1];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[2];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[3];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[4];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[5];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[6];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[7];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00d898bc  FUN_00d898bc  size=36

void FUN_00d898bc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0e28 + 0x10);
  return;
}


// ==== 00d898e0  FUN_00d898e0  size=20

void FUN_00d898e0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0e28 + 0x10);
  return;
}


// ==== 00d898f4  FUN_00d898f4  size=140

void FUN_00d898f4(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d88d38(lVar1);
  local_28 = FUN_00d82f5c(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00d899d4(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00d89980  FUN_00d89980  size=72

long FUN_00d89980(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0e50) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0e50),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d899c8  FUN_00d899c8  size=12

undefined * FUN_00d899c8(void)

{
  return PTR_PTR_019a0e58;
}


// ==== 00d899d4  FUN_00d899d4  size=424

void FUN_00d899d4(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined1 *puVar11;
  undefined1 auStack_54 [12];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar10 = (long *)*param_2;
  lVar8 = *plVar10;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar5 + 0x20);
  *(char **)(lVar5 + 0x140) = "valid";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar8 == 0) {
    puVar4 = (undefined1 *)FUN_00cee978(0,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    puVar4 = (undefined1 *)FUN_00cee978(1,auStack_54);
    if (auStack_54 != puVar4) {
      puVar9 = auStack_54;
      do {
        puVar11 = puVar9 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
        puVar9 = puVar11;
      } while (puVar4 != puVar11);
    }
    if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar6 = *plVar10;
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar8 = *(long *)(lVar5 + 0x20);
    *(char **)(lVar5 + 0x140) = "data";
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    uVar7 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20);
    uVar3 = FUN_00d89380();
    FUN_00d892d4(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d89b7c  FUN_00d89b7c  size=788

void FUN_00d89b7c(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f460;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f458 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f458), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f470,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f458);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d89e1c;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0d28);
      if (iVar4 == 0) goto LAB_00d89e1c;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0e60 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d89c68:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d89c68;
  }
  local_120[0] = PTR_DAT_019a0e68 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d89cb8:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d89cb8;
  }
  local_120[0] = PTR_PTR_019a0d40;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d89d04 to 00d89d07 has its CatchHandler @ 00d89e94 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d89d48 to 00d89d4b has its CatchHandler @ 00d89e90 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d89d4c to 00d89d63 has its CatchHandler @ 00d89e98 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d89d8c:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d89d8c;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d89dbc:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d89dbc;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d89dec:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d89dec;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d89e1c;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d89e1c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d89f60  FUN_00d89f60  size=36

void FUN_00d89f60(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0e60 + 0x10);
  return;
}


// ==== 00d89f84  FUN_00d89f84  size=20

void FUN_00d89f84(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0e60 + 0x10);
  return;
}


// ==== 00d89f98  FUN_00d89f98  size=60

void FUN_00d89f98(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d8a028(uVar1);
  uVar2 = FUN_00d82f5c(uVar2,param_4);
  FUN_00d8a168(uVar1,uVar2);
  return;
}


// ==== 00d89fd4  FUN_00d89fd4  size=72

long FUN_00d89fd4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0e70) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0e70),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8a01c  FUN_00d8a01c  size=12

undefined * FUN_00d8a01c(void)

{
  return PTR_PTR_019a0e78;
}


// ==== 00d8a168  FUN_00d8a168  size=204

void FUN_00d8a168(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  local_30 = param_2;
                    /* try { // try from 00d8a1b0 to 00d8a1b3 has its CatchHandler @ 00d8a234 */
  FUN_00d8a2a0(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&puStack_48);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 00d8a2a0  FUN_00d8a2a0  size=516

void FUN_00d8a2a0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  uint local_84;
  undefined8 *local_80;
  long *local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_28;
  
  plVar5 = (long *)*param_2;
  puVar1 = (undefined8 *)*plVar5;
  local_78 = (long *)plVar5[1];
  local_80 = puVar1;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  local_28 = puVar1;
  if (puVar1 == (undefined8 *)0x0) {
    uVar7 = 0;
    plVar2 = local_78;
  }
  else {
    plVar2 = *(long **)(param_1 + 0x80);
    if (plVar2 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d8a320 to 00d8a373 has its CatchHandler @ 00d8a4a4 */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *plVar2 = (long)puVar1;
      plVar2[1] = (long)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar2 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar4 == 0) {
      uVar7 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar7 + 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar7);
      local_70 = local_28;
      FUN_00d39de8(param_1 + 0x50,&local_70,&local_70);
      uVar7 = uVar7 | 0x80000000;
      plVar2 = local_78;
    }
    else {
      uVar7 = *(uint *)(lVar4 + 0x18);
      plVar2 = local_78;
    }
  }
  local_78 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_84 = uVar7;
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_84,4);
  if ((int)local_84 < 0) {
    plVar5 = (long *)*plVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    FUN_00d8a4e0();
    iVar3 = (**(code **)(*plVar5 + 0x80))(plVar5);
    local_28 = (undefined8 *)CONCAT44(iVar3 >> 0x10,(int)(short)iVar3);
    FUN_00d0f4fc(&local_80,plVar5);
    uStack_68 = local_80[1];
    local_70 = (undefined8 *)*local_80;
    uStack_58 = local_80[3];
    uStack_60 = local_80[2];
    uStack_48 = local_80[5];
    local_50 = local_80[4];
    uStack_38 = local_80[7];
    uStack_40 = local_80[6];
    free(local_80);
    lVar4 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d8a6ac(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),&local_70);
  }
  return;
}


// ==== 00d8a4e0  FUN_00d8a4e0  size=432

undefined4 FUN_00d8a4e0(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  byte *pbVar8;
  ulong uVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0e80 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a0e80), iVar6 != 0)) {
    pbVar8 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar5 = 0x1505;
    do {
      uVar9 = uVar5;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      uVar5 = uVar9 * 0x21 ^ (ulong)bVar1;
    } while ((ulong)bVar1 != 0);
    *(ulong *)PTR_DAT_019a0e88 = uVar9;
    FUN_01921464(PTR_DAT_019a0e80);
  }
  puVar3 = PTR_DAT_019a0e88;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0e88,PTR_DAT_019a0e88);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar2 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar3;
  local_2c = 0;
                    /* try { // try from 00d8a554 to 00d8a56b has its CatchHandler @ 00d8a694 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00d8a58c to 00d8a597 has its CatchHandler @ 00d8a690 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar4 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar4;
}


// ==== 00d8a6ac  FUN_00d8a6ac  size=212

void FUN_00d8a6ac(long param_1,long param_2)

{
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  return;
}


// ==== 00d8a780  FUN_00d8a780  size=36

void FUN_00d8a780(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0e68 + 0x10);
  return;
}


// ==== 00d8a7a4  FUN_00d8a7a4  size=20

void FUN_00d8a7a4(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0e68 + 0x10);
  return;
}


// ==== 00d8a7b8  FUN_00d8a7b8  size=116

void FUN_00d8a7b8(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d8a028(lVar1);
  local_28 = FUN_00d82f5c(uVar2,param_4);
  local_30 = &local_28;
  FUN_00d8a880(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_30);
  return;
}


// ==== 00d8a82c  FUN_00d8a82c  size=72

long FUN_00d8a82c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0e90) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0e90),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8a874  FUN_00d8a874  size=12

undefined * FUN_00d8a874(void)

{
  return PTR_PTR_019a0e98;
}


// ==== 00d8a880  FUN_00d8a880  size=352

void FUN_00d8a880(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 *local_80 [2];
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int local_28;
  int iStack_24;
  
  plVar2 = (long *)*param_2;
  if (*plVar2 != 0) {
    local_70 = "valid";
    uStack_68 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20)
                                      + 0x20) + 0x20) + 0x20),&uStack_68,1);
    plVar2 = (long *)*plVar2;
    lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    FUN_00d8a4e0();
    iStack_24 = (**(code **)(*plVar2 + 0x80))(plVar2);
    local_28 = (int)(short)iStack_24;
    iStack_24 = iStack_24 >> 0x10;
    FUN_00d0f4fc(local_80,plVar2);
    uStack_68 = local_80[0][1];
    local_70 = (char *)*local_80[0];
    uStack_58 = local_80[0][3];
    uStack_60 = local_80[0][2];
    uStack_48 = local_80[0][5];
    local_50 = local_80[0][4];
    uStack_38 = local_80[0][7];
    uStack_40 = local_80[0][6];
    free(local_80[0]);
    lVar1 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d8a6ac(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),&local_70);
    return;
  }
  local_70 = "valid";
  uStack_68 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_68,1);
  return;
}


// ==== 00d8afd8  FUN_00d8afd8  size=36

void FUN_00d8afd8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0ea0 + 0x10);
  return;
}


// ==== 00d8affc  FUN_00d8affc  size=20

void FUN_00d8affc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0ea0 + 0x10);
  return;
}


// ==== 00d8b010  FUN_00d8b010  size=12

void FUN_00d8b010(long param_1,undefined8 *param_2)

{
  FUN_00d8b070(param_1 + 8,*param_2);
  return;
}


// ==== 00d8b01c  FUN_00d8b01c  size=72

long FUN_00d8b01c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0eb0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0eb0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8b064  FUN_00d8b064  size=12

undefined * FUN_00d8b064(void)

{
  return PTR_PTR_019a0eb8;
}


// ==== 00d8b070  FUN_00d8b070  size=272

void FUN_00d8b070(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
                    /* try { // try from 00d8b0b0 to 00d8b0b3 has its CatchHandler @ 00d8b184 */
  FUN_00d8b1c0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00d8b0b4 to 00d8b0c3 has its CatchHandler @ 00d8b180 */
  FUN_00d84364(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d8b1c0  FUN_00d8b1c0  size=792

void FUN_00d8b1c0(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int local_184;
  undefined8 local_180;
  undefined1 auStack_128 [64];
  ushort local_e8 [2];
  int local_e4;
  undefined8 *local_e0;
  long *local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_184,4);
  if (local_184 < 0) {
    plVar6 = (long *)FUN_0068b3fc(0x70);
    plVar6[1] = 0;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[2] = 0;
    plVar6[5] = 0;
    plVar6[4] = 0;
    plVar6[7] = 0;
    plVar6[6] = 0;
    plVar6[9] = 0;
    plVar6[8] = 0;
    plVar6[0xb] = 0;
    plVar6[10] = 0;
    plVar6[0xd] = 0;
    plVar6[0xc] = 0;
    puVar2 = PTR_DAT_019a0d98;
    plVar6[2] = 0x7ff8000000000000;
    plVar6[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar6 + 3) = 0;
    plVar6[4] = 0;
    *plVar6 = (long)(puVar2 + 0x10);
                    /* try { // try from 00d8b2c8 to 00d8b2cf has its CatchHandler @ 00d8b508 */
    plVar7 = (long *)FUN_0068b3fc(0x20);
    puVar2 = PTR_DAT_019a0da0;
    plVar9 = plVar7 + 1;
    *plVar9 = 0;
    *plVar7 = (long)(puVar2 + 0x10);
    plVar7[2] = 0;
    plVar7[3] = (long)plVar6;
    FUN_0192a820(1,plVar9);
    local_e0 = &local_180;
    local_180 = (undefined1 *)(CONCAT44(local_180._4_4_,local_184) & 0xffffffff7fffffff);
                    /* try { // try from 00d8b310 to 00d8b327 has its CatchHandler @ 00d8b4d8 */
    lVar5 = FUN_00d40bb8(param_1 + 0x50,&local_180,&DAT_00466da8,&local_e0,auStack_128);
    FUN_0192a820(1,plVar7 + 1);
    plVar8 = *(long **)(lVar5 + 0x20);
    *(long **)(lVar5 + 0x18) = plVar6;
    *(long **)(lVar5 + 0x20) = plVar7;
    if ((plVar8 == (long *)0x0) || (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar5 != 0)
       ) {
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9);
    }
    else {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9);
    }
    if (lVar5 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
    }
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d8b388 to 00d8b423 has its CatchHandler @ 00d8b518 */
    uVar4 = FUN_00d8b54c(lVar5);
    lVar5 = *(long *)(lVar5 + 0x20);
    FUN_00ce9510(0,0,uVar4,"RadTanCamModel");
    lVar10 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),local_e8,4);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),
                 (ulong)local_e8 | 4,4);
    FUN_00d8b700(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20),auStack_128);
    local_180 = auStack_128;
    FUN_00d86948(&local_e0,local_e4 << 0x10 | (uint)local_e8[0],&local_180);
    plVar6[2] = lStack_d0;
    plVar6[1] = (long)local_d8;
    plVar6[4] = lStack_c0;
    plVar6[3] = local_c8;
    plVar6[7] = lStack_a8;
    plVar6[6] = local_b0;
    plVar6[9] = lStack_98;
    plVar6[8] = lStack_a0;
    plVar6[0xb] = lStack_88;
    plVar6[10] = local_90;
    plVar6[0xd] = lStack_78;
    plVar6[0xc] = lStack_80;
    param_2 = (undefined8 *)*param_2;
    plVar9 = (long *)param_2[1];
    *param_2 = plVar6;
    param_2[1] = plVar7;
  }
  else {
    FUN_00d47114(&local_e0,param_1,local_184);
    plVar6 = local_d8;
    puVar3 = local_e0;
    if (local_d8 != (long *)0x0) {
      FUN_0192a820(1,local_d8 + 1);
    }
    plVar7 = (long *)*param_2;
    plVar8 = (long *)plVar7[1];
    *plVar7 = (long)puVar3;
    plVar7[1] = (long)plVar6;
    plVar9 = local_d8;
    if ((plVar8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), plVar9 = local_d8, lVar5 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      FUN_01910a4c(plVar8);
      plVar9 = local_d8;
    }
  }
  if ((plVar9 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d8b54c  FUN_00d8b54c  size=436

undefined4 FUN_00d8b54c(long param_1)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined4 local_14;
  
  puVar6 = (ulong *)PTR_DAT_019a0ec8;
  if (((*PTR_DAT_019a0ec0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a0ec0), puVar6 = (ulong *)PTR_DAT_019a0ec8, iVar3 != 0)) {
    pbVar5 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar8 = 0x1505;
    do {
      uVar4 = uVar8;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar8 = uVar4 * 0x21 ^ (ulong)bVar1;
    } while ((ulong)bVar1 != 0);
    *(ulong *)PTR_DAT_019a0ec8 = uVar4;
    FUN_01921464(PTR_DAT_019a0ec0);
  }
  uVar8 = *(ulong *)(param_1 + 0xa8);
  if (uVar8 != 0) {
    uVar4 = *puVar6;
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar10 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar10 < 2) {
      uVar7 = uVar8 - 1 & uVar4;
    }
    else {
      uVar7 = uVar4;
      if (uVar8 <= uVar4) {
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = uVar4 / uVar8;
        }
        uVar7 = uVar4 - uVar7 * uVar8;
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0xa0) + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if (plVar9[1] == uVar4) {
            if (plVar9[2] == uVar4) {
LAB_00d8b684:
              return (int)plVar9[3];
            }
          }
          else if ((plVar9[1] & uVar8 - 1) != uVar7) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar9[1];
          if (uVar10 == uVar4) {
            if (plVar9[2] == uVar4) goto LAB_00d8b684;
          }
          else {
            if (uVar8 <= uVar10) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar10 / uVar8;
              }
              uVar10 = uVar10 - uVar2 * uVar8;
            }
            if (uVar10 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0ec8,PTR_DAT_019a0ec8,&local_14);
  return local_14;
}


// ==== 00d8b700  FUN_00d8b700  size=212

void FUN_00d8b700(long param_1,long param_2)

{
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 8,8);
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x10,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x18,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x20,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x28,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x30,8)
  ;
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),param_2 + 0x38,8)
  ;
  return;
}


// ==== 00d8b7d4  FUN_00d8b7d4  size=36

void FUN_00d8b7d4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0ea8 + 0x10);
  return;
}


// ==== 00d8b7f8  FUN_00d8b7f8  size=20

void FUN_00d8b7f8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0ea8 + 0x10);
  return;
}


// ==== 00d8b80c  FUN_00d8b80c  size=128

void FUN_00d8b80c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
                    /* try { // try from 00d8b84c to 00d8b84f has its CatchHandler @ 00d8b890 */
  FUN_00d8b908(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&pplStack_28
              );
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d8b858 to 00d8b85f has its CatchHandler @ 00d8b88c */
  uVar2 = FUN_00d86f90(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d8b8b4  FUN_00d8b8b4  size=72

long FUN_00d8b8b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0ed0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0ed0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8b8fc  FUN_00d8b8fc  size=12

undefined * FUN_00d8b8fc(void)

{
  return PTR_PTR_019a0ed8;
}


// ==== 00d8b908  FUN_00d8b908  size=448

void FUN_00d8b908(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  char local_174 [4];
  undefined1 *local_170 [11];
  undefined1 auStack_118 [64];
  ushort local_d8 [2];
  int local_d4;
  undefined1 auStack_d0 [8];
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_174,1);
  if (local_174[0] == '\0') {
    plVar5 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar4 = (long *)FUN_0068b3fc(0x70);
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    puVar2 = PTR_DAT_019a0d98;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    *plVar4 = (long)(puVar2 + 0x10);
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00d8b9ac to 00d8ba47 has its CatchHandler @ 00d8bac8 */
    uVar3 = FUN_00d8b54c(lVar6);
    lVar6 = *(long *)(lVar6 + 0x20);
    FUN_00ce9510(0,0,uVar3,"RadTanCamModel");
    lVar7 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),local_d8,4);
    FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),
                 (ulong)local_d8 | 4,4);
    FUN_00d8b700(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),auStack_118);
    local_170[0] = auStack_118;
    FUN_00d86948(auStack_d0,local_d4 << 0x10 | (uint)local_d8[0],local_170);
    plVar4[2] = lStack_c0;
    plVar4[1] = local_c8;
    plVar4[4] = lStack_b0;
    plVar4[3] = local_b8;
    plVar4[7] = lStack_98;
    plVar4[6] = local_a0;
    plVar4[9] = lStack_88;
    plVar4[8] = lStack_90;
    plVar4[0xb] = lStack_78;
    plVar4[10] = local_80;
    plVar4[0xd] = lStack_68;
    plVar4[0xc] = lStack_70;
    plVar5 = *(long **)*param_2;
    *(long **)*param_2 = plVar4;
  }
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d8bae4  FUN_00d8bae4  size=788

void FUN_00d8bae4(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f4f0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f4e8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f4e8), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f500,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4e8);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d8bd84;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0d28);
      if (iVar4 == 0) goto LAB_00d8bd84;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0ee0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d8bbd0:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d8bbd0;
  }
  local_120[0] = PTR_DAT_019a0ee8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d8bc20:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d8bc20;
  }
  local_120[0] = PTR_PTR_019a0d40;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d8bc6c to 00d8bc6f has its CatchHandler @ 00d8bdfc */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d8bcb0 to 00d8bcb3 has its CatchHandler @ 00d8bdf8 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d8bcb4 to 00d8bccb has its CatchHandler @ 00d8be00 */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d8bcf4:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d8bcf4;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d8bd24:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d8bd24;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d8bd54:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d8bd54;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d8bd84;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d8bd84:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d8bec8  FUN_00d8bec8  size=36

void FUN_00d8bec8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0ee0 + 0x10);
  return;
}


// ==== 00d8beec  FUN_00d8beec  size=20

void FUN_00d8beec(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0ee0 + 0x10);
  return;
}


// ==== 00d8bf00  FUN_00d8bf00  size=60

void FUN_00d8bf00(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d8bf90(uVar1);
  uVar2 = FUN_00d82f5c(uVar2,param_4);
  FUN_00d8c22c(uVar1,uVar2);
  return;
}


// ==== 00d8bf3c  FUN_00d8bf3c  size=72

long FUN_00d8bf3c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0ef0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0ef0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8bf84  FUN_00d8bf84  size=12

undefined * FUN_00d8bf84(void)

{
  return PTR_PTR_019a0ef8;
}


// ==== 00d8c22c  FUN_00d8c22c  size=392

void FUN_00d8c22c(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puStack_48;
  undefined8 local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  puStack_48 = &local_30;
  local_40 = 0;
  local_38 = (long *)0x0;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  local_30 = param_2;
                    /* try { // try from 00d8c2b0 to 00d8c2d3 has its CatchHandler @ 00d8c3b4 */
  FUN_00d48b2c(uVar7);
  FUN_00d8c420(uVar7);
  FUN_00d8c7b0(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar4 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  plVar3 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    return;
  }
  return;
}


// ==== 00d8c420  FUN_00d8c420  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8c420(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xb0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0f00;
  uStack_48 = _UNK_00414978;
  local_50 = _DAT_00414970;
  *(undefined1 *)((long)local_40 + 0xaf) = 0;
  uVar21 = *(undefined8 *)(puVar4 + 0xa7);
  uVar20 = *(undefined8 *)(puVar4 + 0x9f);
  uVar24 = *(undefined8 *)(puVar4 + 0x80);
  uVar23 = *(undefined8 *)(puVar4 + 0x98);
  uVar22 = *(undefined8 *)(puVar4 + 0x90);
  uVar26 = *(undefined8 *)(puVar4 + 0x48);
  uVar25 = *(undefined8 *)(puVar4 + 0x40);
  uVar19 = *(undefined8 *)(puVar4 + 0x58);
  uVar18 = *(undefined8 *)(puVar4 + 0x50);
  local_40[0x11] = *(undefined8 *)(puVar4 + 0x88);
  local_40[0x10] = uVar24;
  local_40[0x13] = uVar23;
  local_40[0x12] = uVar22;
  *(undefined8 *)((long)local_40 + 0xa7) = uVar21;
  *(undefined8 *)((long)local_40 + 0x9f) = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x68);
  uVar22 = *(undefined8 *)(puVar4 + 0x60);
  uVar21 = *(undefined8 *)(puVar4 + 0x78);
  uVar20 = *(undefined8 *)(puVar4 + 0x70);
  local_40[9] = uVar26;
  local_40[8] = uVar25;
  local_40[0xb] = uVar19;
  local_40[10] = uVar18;
  uVar25 = *(undefined8 *)(puVar4 + 8);
  uVar24 = *(undefined8 *)puVar4;
  uVar19 = *(undefined8 *)(puVar4 + 0x18);
  uVar18 = *(undefined8 *)(puVar4 + 0x10);
  local_40[0xd] = uVar23;
  local_40[0xc] = uVar22;
  local_40[0xf] = uVar21;
  local_40[0xe] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar25;
  *local_40 = uVar24;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
                    /* try { // try from 00d8c498 to 00d8c4a3 has its CatchHandler @ 00d8c794 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d8c530 to 00d8c637 has its CatchHandler @ 00d8c780 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d8c5c4;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d8c5a4:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d8c750:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d8c5a4;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d8c5a4;
      goto LAB_00d8c750;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d8c5c4:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d8c7b0  FUN_00d8c7b0  size=752

void FUN_00d8c7b0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  long local_68;
  long *local_60;
  uint local_54;
  long local_50;
  uint local_48;
  long local_38;
  
  plVar9 = (long *)*param_2;
  lVar4 = *plVar9;
  local_60 = (long *)plVar9[1];
  local_68 = lVar4;
  if (local_60 != (long *)0x0) {
    FUN_0192a820(1,local_60 + 1);
  }
  local_38 = lVar4;
  if (lVar4 == 0) {
    uVar10 = 0;
    plVar1 = local_60;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d8c834 to 00d8c887 has its CatchHandler @ 00d8caa0 */
      FUN_0079533c(param_1 + 0x78,&local_68);
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)local_60;
      if (local_60 != (long *)0x0) {
        FUN_0192a820(1,local_60 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_38);
    if (lVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar10 + 1;
      local_50 = local_38;
      local_48 = uVar10;
      FUN_00d39de8(param_1 + 0x50,&local_50,&local_50);
      uVar10 = uVar10 | 0x80000000;
      plVar1 = local_60;
    }
    else {
      uVar10 = *(uint *)(lVar4 + 0x18);
      plVar1 = local_60;
    }
  }
  local_60 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
            0x10) = "id";
  lVar4 = *(long *)(lVar4 + 0x20);
  uVar8 = *(undefined8 *)(lVar4 + 0x20);
  local_54 = uVar10;
  FUN_00d48b2c(uVar8);
  FUN_00d48f14(uVar8);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&local_54);
  lVar5 = *(long *)(lVar4 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x101a8);
  lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
  if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if ((int)local_54 < 0) {
    lVar7 = *plVar9;
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar4 + 0x10188) + (uVar6 / 0xaa) * 8) + (uVar6 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar4 = *(long *)(lVar4 + 0x20);
    uVar8 = *(undefined8 *)(lVar4 + 0x20);
    FUN_00d48b2c(uVar8);
    FUN_00d8cadc(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00d8cf5c();
    FUN_00d8ce5c(uVar8,lVar7,uVar3);
    lVar5 = *(long *)(lVar4 + 0x20);
    lVar7 = *(long *)(lVar5 + 0x101a8);
    lVar2 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
    lVar4 = 0;
    if (lVar2 != 0) {
      lVar4 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar5 + 0x101a8) = lVar7 + -1;
    if (0x153 < (lVar4 - (lVar7 + *(long *)(lVar5 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
      *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
    }
  }
  return;
}


// ==== 00d8cadc  FUN_00d8cadc  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8cadc(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x70);
  puVar4 = PTR_s_N10perception19CameraModelTempla_019a0d28;
  uStack_48 = _UNK_00411538;
  local_50 = _DAT_00411530;
  *(undefined1 *)((long)local_40 + 0x6b) = 0;
  uVar21 = *(undefined8 *)(puVar4 + 99);
  uVar20 = *(undefined8 *)(puVar4 + 0x5b);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar23 = *(undefined8 *)(puVar4 + 0x58);
  uVar22 = *(undefined8 *)(puVar4 + 0x50);
  uVar26 = *(undefined8 *)(puVar4 + 8);
  uVar25 = *(undefined8 *)puVar4;
  uVar19 = *(undefined8 *)(puVar4 + 0x18);
  uVar18 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = *(undefined8 *)(puVar4 + 0x48);
  local_40[8] = uVar24;
  local_40[0xb] = uVar23;
  local_40[10] = uVar22;
  *(undefined8 *)((long)local_40 + 99) = uVar21;
  *(undefined8 *)((long)local_40 + 0x5b) = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar26;
  *local_40 = uVar25;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
                    /* try { // try from 00d8cb44 to 00d8cb4f has its CatchHandler @ 00d8ce40 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d8cbdc to 00d8cce3 has its CatchHandler @ 00d8ce2c */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d8cc70;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d8cc50:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d8cdfc:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d8cc50;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d8cc50;
      goto LAB_00d8cdfc;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d8cc70:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d8ce5c  FUN_00d8ce5c  size=256

void FUN_00d8ce5c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int *local_80 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int local_28;
  int iStack_24;
  
  iStack_24 = (**(code **)(*param_2 + 0x80))(param_2);
  local_28 = (int)(short)iStack_24;
  iStack_24 = iStack_24 >> 0x10;
  FUN_00d0f4fc(local_80,param_2);
  uStack_68 = *(undefined8 *)(local_80[0] + 2);
  local_70 = *(undefined8 *)local_80[0];
  uStack_58 = *(undefined8 *)(local_80[0] + 6);
  uStack_60 = *(undefined8 *)(local_80[0] + 4);
  uStack_48 = *(undefined8 *)(local_80[0] + 10);
  local_50 = *(undefined8 *)(local_80[0] + 8);
  uStack_38 = *(undefined8 *)(local_80[0] + 0xe);
  uStack_40 = *(undefined8 *)(local_80[0] + 0xc);
  free(local_80[0]);
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4b2d0(uVar4);
  local_80[0] = &local_28;
  FUN_00d4b640(local_80,*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20));
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  FUN_00d8d1e4(*(undefined8 *)(param_1 + 0x20),&local_70);
  return;
}


// ==== 00d8cf5c  FUN_00d8cf5c  size=620

undefined4 FUN_00d8cf5c(long param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  ulong extraout_x1;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0f08 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019a0f08), iVar7 != 0)) {
    pbVar10 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar11 = 0x1505;
    do {
      uVar12 = uVar11;
      bVar2 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      uVar11 = uVar12 * 0x21 ^ (ulong)bVar2;
    } while ((ulong)bVar2 != 0);
    *(ulong *)PTR_DAT_019a0f10 = uVar12;
    FUN_01921464(PTR_DAT_019a0f08);
  }
  puVar5 = PTR_DAT_019a0f10;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0f10,PTR_DAT_019a0f10);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ebf0), iVar7 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_0199eb98), puVar4 = PTR_DAT_0199eba0, iVar7 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar4,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar5;
  local_2c = 0;
                    /* try { // try from 00d8cfd0 to 00d8cfe7 has its CatchHandler @ 00d8d1c8 */
  lVar8 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar8 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar11 = (*(long *)(lVar8 + 0x101a8) + *(long *)(lVar8 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar8 + 0x10188) + (uVar11 / 0xaa) * 8) + (uVar11 % 0xaa) * 0x18
              + 0x10) = "cereal_class_version";
    lVar8 = *(long *)(lVar8 + 0x20);
    uVar13 = *(undefined8 *)(lVar8 + 0x20);
                    /* try { // try from 00d8d050 to 00d8d06f has its CatchHandler @ 00d8d1cc */
    FUN_00d48b2c(uVar13);
    FUN_00d48f14(uVar13);
    FUN_00d49640(*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20),&local_30);
    lVar9 = *(long *)(lVar8 + 0x20);
    lVar1 = *(long *)(lVar9 + 0x101a8);
    lVar3 = *(long *)(lVar9 + 0x10190) - *(long *)(lVar9 + 0x10188);
    lVar8 = 0;
    if (lVar3 != 0) {
      lVar8 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar9 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar8 - (lVar1 + *(long *)(lVar9 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar9 + 0x10190) + -8));
      *(long *)(lVar9 + 0x10190) = *(long *)(lVar9 + 0x10190) + -8;
    }
  }
  uVar6 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar6;
}


// ==== 00d8d1e4  FUN_00d8d1e4  size=340

void FUN_00d8d1e4(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d8d338(uVar4);
  lVar5 = 0;
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  do {
    lVar7 = *(long *)(lVar6 + 0x20);
    uVar4 = *(undefined8 *)(lVar7 + 0x20);
    FUN_00d48b2c(uVar4);
    FUN_00d4c59c(uVar4);
    FUN_00d4c954(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),param_2 + lVar5);
    lVar2 = *(long *)(lVar7 + 0x20);
    lVar3 = *(long *)(lVar2 + 0x101a8);
    lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
    lVar7 = 0;
    if (lVar1 != 0) {
      lVar7 = (lVar1 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar2 + 0x101a8) = lVar3 + -1;
    if (0x153 < (lVar7 - (lVar3 + *(long *)(lVar2 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
      *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x40);
  lVar3 = *(long *)(param_1 + 0x20);
  lVar6 = *(long *)(lVar3 + 0x101a8);
  lVar7 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar7 != 0) {
    lVar5 = (lVar7 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar6 + -1;
  if (0x153 < (lVar5 - (lVar6 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d8d338  FUN_00d8d338  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8d338(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar21 = *(undefined8 *)(PTR_s_N4TooN6VectorILi8EdNS_8Internal5_019a0f18 + 8);
  uVar20 = *(undefined8 *)PTR_s_N4TooN6VectorILi8EdNS_8Internal5_019a0f18;
  uVar19 = *(undefined8 *)(PTR_s_N4TooN6VectorILi8EdNS_8Internal5_019a0f18 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N4TooN6VectorILi8EdNS_8Internal5_019a0f18 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N4TooN6VectorILi8EdNS_8Internal5_019a0f18 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00d8d390 to 00d8d39b has its CatchHandler @ 00d8d68c */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar4 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d8d428 to 00d8d52f has its CatchHandler @ 00d8d678 */
      lVar4 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar4 + ((ulong)(uint)-(int)lVar4 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar4 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar4;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d8d4bc;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d8d49c:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d8d648:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d8d49c;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar5 = puVar9[-2];
      uVar19 = puVar9[1];
      uVar18 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar5;
      puVar14[1] = uVar19;
      *puVar14 = uVar18;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d8d49c;
      goto LAB_00d8d648;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d8d4bc:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar18 = _UNK_00416fb8;
  uVar5 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar18;
  puVar14[1] = uVar5;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar4 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar4 + 0x48);
    plVar11 = (long *)(*(long *)(lVar4 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar4 + 0x48) = puVar14;
  puVar14[4] = lVar4;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d8d6a8  FUN_00d8d6a8  size=36

void FUN_00d8d6a8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0ee8 + 0x10);
  return;
}


// ==== 00d8d6cc  FUN_00d8d6cc  size=20

void FUN_00d8d6cc(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0ee8 + 0x10);
  return;
}


// ==== 00d8d6e0  FUN_00d8d6e0  size=8

void FUN_00d8d6e0(long param_1)

{
  FUN_00d8d73c(param_1 + 8);
  return;
}


// ==== 00d8d6e8  FUN_00d8d6e8  size=72

long FUN_00d8d6e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0f20) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0f20),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8d730  FUN_00d8d730  size=12

undefined * FUN_00d8d730(void)

{
  return PTR_PTR_019a0f28;
}


// ==== 00d8d73c  FUN_00d8d73c  size=304

void FUN_00d8d73c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_40;
  undefined8 local_38;
  
  lVar5 = *param_2;
  uVar6 = *param_3;
  FUN_00d8bf90(lVar5);
  local_38 = FUN_00d82f5c(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d8d86c(uVar6);
  FUN_00d8dc04(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
  lVar3 = *(long *)(lVar5 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x101a8);
  lVar2 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
  lVar5 = 0;
  if (lVar2 != 0) {
    lVar5 = (lVar2 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar3 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar5 - (lVar1 + *(long *)(lVar3 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
    *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
  }
  return;
}


// ==== 00d8d86c  FUN_00d8d86c  size=872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8d86c(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  code *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xd0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a0f30;
  uStack_48 = _UNK_004111c8;
  local_50 = _DAT_004111c0;
  *(undefined1 *)((long)local_40 + 0xcd) = 0;
  uVar21 = *(undefined8 *)(puVar4 + 0xc5);
  uVar20 = *(undefined8 *)(puVar4 + 0xbd);
  uVar24 = *(undefined8 *)(puVar4 + 0xa0);
  uVar23 = *(undefined8 *)(puVar4 + 0xb8);
  uVar22 = *(undefined8 *)(puVar4 + 0xb0);
  uVar26 = *(undefined8 *)(puVar4 + 0x68);
  uVar25 = *(undefined8 *)(puVar4 + 0x60);
  uVar19 = *(undefined8 *)(puVar4 + 0x78);
  uVar18 = *(undefined8 *)(puVar4 + 0x70);
  local_40[0x15] = *(undefined8 *)(puVar4 + 0xa8);
  local_40[0x14] = uVar24;
  local_40[0x17] = uVar23;
  local_40[0x16] = uVar22;
  *(undefined8 *)((long)local_40 + 0xc5) = uVar21;
  *(undefined8 *)((long)local_40 + 0xbd) = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x88);
  uVar22 = *(undefined8 *)(puVar4 + 0x80);
  uVar21 = *(undefined8 *)(puVar4 + 0x98);
  uVar20 = *(undefined8 *)(puVar4 + 0x90);
  local_40[0xd] = uVar26;
  local_40[0xc] = uVar25;
  local_40[0xf] = uVar19;
  local_40[0xe] = uVar18;
  uVar19 = *(undefined8 *)(puVar4 + 8);
  uVar18 = *(undefined8 *)puVar4;
  uVar25 = *(undefined8 *)(puVar4 + 0x18);
  uVar24 = *(undefined8 *)(puVar4 + 0x10);
  local_40[0x11] = uVar23;
  local_40[0x10] = uVar22;
  local_40[0x13] = uVar21;
  local_40[0x12] = uVar20;
  uVar23 = *(undefined8 *)(puVar4 + 0x28);
  uVar22 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 0x38);
  uVar20 = *(undefined8 *)(puVar4 + 0x30);
  local_40[1] = uVar19;
  *local_40 = uVar18;
  local_40[3] = uVar25;
  local_40[2] = uVar24;
  uVar25 = *(undefined8 *)(puVar4 + 0x48);
  uVar24 = *(undefined8 *)(puVar4 + 0x40);
  uVar19 = *(undefined8 *)(puVar4 + 0x58);
  uVar18 = *(undefined8 *)(puVar4 + 0x50);
  local_40[5] = uVar23;
  local_40[4] = uVar22;
  local_40[7] = uVar21;
  local_40[6] = uVar20;
  local_40[9] = uVar25;
  local_40[8] = uVar24;
  local_40[0xb] = uVar19;
  local_40[10] = uVar18;
                    /* try { // try from 00d8d8ec to 00d8d8f7 has its CatchHandler @ 00d8dbe8 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar16 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar16 = local_60;
  }
  uVar17 = uVar16 + 1;
  if (uVar16 == 0xffffffffffffffff) {
    uVar17 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar17);
      uVar17 = uVar17 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar9 = *(undefined8 **)(param_1 + 0x168);
  uVar16 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar9 < (undefined8 *)(uVar16 + uVar17)) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    lVar13 = uVar17 + 0x16;
    if (uVar17 < 0x10001) {
      lVar13 = 0x10016;
    }
    if (pcVar6 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar13);
    }
    else {
                    /* try { // try from 00d8d984 to 00d8da8b has its CatchHandler @ 00d8dbd4 */
      lVar5 = (*pcVar6)(lVar13);
    }
    puVar9 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar9 = (undefined8 *)(lVar5 + lVar13);
    uVar16 = (long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar9;
  }
  lVar13 = uVar16 + uVar17;
  *(long *)(param_1 + 0x160) = lVar13;
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00d8da18;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00d8d9f8:
    lVar13 = uVar17 - uVar7;
    puVar8 = (undefined1 *)((long)pvVar2 + uVar7);
    puVar15 = (undefined1 *)(uVar16 + uVar7);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
  else if (uVar17 < 0x20) {
    uVar12 = 0;
LAB_00d8dba4:
    uVar7 = uVar17 & 0xfffffffffffffff8;
    lVar13 = uVar12 - uVar7;
    puVar9 = (undefined8 *)((long)pvVar2 + uVar12);
    puVar14 = (undefined8 *)(uVar16 + uVar12);
    do {
      lVar13 = lVar13 + 8;
      *puVar14 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
    if (uVar17 != uVar7) goto LAB_00d8d9f8;
  }
  else {
    uVar7 = uVar17 & 0xffffffffffffffe0;
    puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar14 = (undefined8 *)(uVar16 + 0x10);
    uVar12 = uVar7;
    do {
      puVar3 = puVar9 + -1;
      uVar18 = puVar9[-2];
      uVar20 = puVar9[1];
      uVar19 = *puVar9;
      puVar9 = puVar9 + 4;
      uVar12 = uVar12 - 0x20;
      puVar14[-1] = *puVar3;
      puVar14[-2] = uVar18;
      puVar14[1] = uVar20;
      *puVar14 = uVar19;
      puVar14 = puVar14 + 4;
    } while (uVar12 != 0);
    if (uVar17 != uVar7) {
      uVar12 = uVar7;
      if ((uVar17 & 0x18) == 0) goto LAB_00d8d9f8;
      goto LAB_00d8dba4;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00d8da18:
  uVar17 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar17 / 0xaa) * 8) +
                   (uVar17 % 0xaa) * 0x18);
  puVar14 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
  if (puVar9 < puVar14 + 7) {
    pcVar6 = *(code **)(param_1 + 0x10170);
    if (pcVar6 == (code *)0x0) {
      lVar13 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar13 = (*pcVar6)(0x10016);
    }
    puVar9 = (undefined8 *)(lVar13 + ((ulong)(uint)-(int)lVar13 & 7));
    puVar14 = puVar9 + 1;
    *puVar9 = *(undefined8 *)(param_1 + 0x158);
    puVar14 = (undefined8 *)((long)puVar14 + ((ulong)(uint)-(int)puVar14 & 7));
    *(long *)(param_1 + 0x158) = lVar13;
    *(long *)(param_1 + 0x168) = lVar13 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar18 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar14 + 7;
  puVar14[4] = 0;
  *puVar14 = "type";
  puVar14[2] = uVar19;
  puVar14[1] = uVar18;
  if (uVar16 != 0) {
    lVar13 = 0;
    do {
      lVar10 = lVar13;
      lVar13 = lVar10 + 1;
    } while (*(char *)(uVar16 + lVar10) != '\0');
    puVar14[1] = uVar16;
    puVar14[3] = lVar10;
  }
  plVar11 = (long *)(lVar5 + 0x40);
  if (*plVar11 == 0) {
    puVar14[5] = 0;
  }
  else {
    puVar14[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar11 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar11 = (long)puVar14;
  *(undefined8 **)(lVar5 + 0x48) = puVar14;
  puVar14[4] = lVar5;
  puVar14[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00d8dc04  FUN_00d8dc04  size=608

void FUN_00d8dc04(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  plVar7 = (long *)*param_2;
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *plVar7;
  uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
            0x10) = "valid";
  lVar2 = *(long *)(lVar2 + 0x20);
  uVar6 = *(undefined8 *)(lVar2 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4d6b0(uVar6);
  uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
  if (lVar8 == 0) {
    local_38 = 0;
    FUN_00d49640(uVar6,&local_38);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  else {
    local_34 = 1;
    FUN_00d49640(uVar6,&local_34);
    lVar3 = *(long *)(lVar2 + 0x20);
    lVar8 = *(long *)(lVar3 + 0x101a8);
    lVar4 = *(long *)(lVar3 + 0x10190) - *(long *)(lVar3 + 0x10188);
    lVar2 = 0;
    if (lVar4 != 0) {
      lVar2 = (lVar4 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar3 + 0x101a8) = lVar8 + -1;
    if (0x153 < (lVar2 - (lVar8 + *(long *)(lVar3 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar3 + 0x10190) + -8));
      *(long *)(lVar3 + 0x10190) = *(long *)(lVar3 + 0x10190) + -8;
    }
    lVar8 = *plVar7;
    lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x101a8) + *(long *)(lVar2 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10188) + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18 +
              0x10) = "data";
    lVar2 = *(long *)(lVar2 + 0x20);
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
    FUN_00d48b2c(uVar6);
    FUN_00d8cadc(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00d8cf5c();
    FUN_00d8ce5c(uVar6,lVar8,uVar1);
    lVar4 = *(long *)(lVar2 + 0x20);
    plVar7 = (long *)(lVar4 + 0x10188);
    lVar8 = *(long *)(lVar4 + 0x10190);
    lVar2 = 0;
    if (lVar8 - *plVar7 != 0) {
      lVar2 = (lVar8 - *plVar7 >> 3) * 0xaa + -1;
    }
    lVar2 = lVar2 - (*(long *)(lVar4 + 0x101a8) + *(long *)(lVar4 + 0x101a0));
    *(long *)(lVar4 + 0x101a8) = *(long *)(lVar4 + 0x101a8) + -1;
  }
  if (0x153 < lVar2 + 1U) {
    free(*(void **)(lVar8 + -8));
    plVar7[1] = plVar7[1] + -8;
  }
  return;
}


// ==== 00d8e45c  FUN_00d8e45c  size=36

void FUN_00d8e45c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0f38 + 0x10);
  return;
}


// ==== 00d8e480  FUN_00d8e480  size=20

void FUN_00d8e480(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0f38 + 0x10);
  return;
}


// ==== 00d8e494  FUN_00d8e494  size=12

void FUN_00d8e494(long param_1,undefined8 *param_2)

{
  FUN_00d8e4f4(param_1 + 8,*param_2);
  return;
}


// ==== 00d8e4a0  FUN_00d8e4a0  size=72

long FUN_00d8e4a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0f48) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0f48),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8e4e8  FUN_00d8e4e8  size=12

undefined * FUN_00d8e4e8(void)

{
  return PTR_PTR_019a0f50;
}


// ==== 00d8e4f4  FUN_00d8e4f4  size=316

void FUN_00d8e4f4(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  char *local_40;
  long *local_38;
  long local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_38 = &local_30;
  local_40 = "ptr_wrapper";
  local_30 = 0;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d8e560 to 00d8e563 has its CatchHandler @ 00d8e634 */
  FUN_00d8e670(lVar3,&local_38);
                    /* try { // try from 00d8e564 to 00d8e573 has its CatchHandler @ 00d8e630 */
  FUN_00d84364(&local_40,&local_30,param_4);
  plVar2 = local_38;
  pcVar1 = local_40;
  local_40 = (char *)0x0;
  local_38 = (long *)0x0;
  plVar5 = (long *)param_3[1];
  *param_3 = pcVar1;
  param_3[1] = plVar2;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d8e670  FUN_00d8e670  size=244

void FUN_00d8e670(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d8e764(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d8e764  FUN_00d8e764  size=664

void FUN_00d8e764(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "id";
  FUN_00d4f044(lVar3,&local_50);
  if ((int)local_50 < 0) {
    plVar4 = (long *)FUN_0068b3fc(0x70);
    plVar4[1] = 0;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[2] = 0;
    plVar4[5] = 0;
    plVar4[4] = 0;
    plVar4[7] = 0;
    plVar4[6] = 0;
    plVar4[9] = 0;
    plVar4[8] = 0;
    plVar4[0xb] = 0;
    plVar4[10] = 0;
    plVar4[0xd] = 0;
    plVar4[0xc] = 0;
    puVar1 = PTR_DAT_019a0d98;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d8e880 to 00d8e887 has its CatchHandler @ 00d8ea60 */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0da0;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d8e8c8 to 00d8e8df has its CatchHandler @ 00d8ea04 */
    lVar3 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar5 + 1);
    plVar7 = *(long **)(lVar3 + 0x20);
    *(long **)(lVar3 + 0x18) = plVar4;
    *(long **)(lVar3 + 0x20) = plVar5;
    if ((plVar7 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar3 != 0)
       ) {
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
    lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
               (uVar6 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d8e978 to 00d8e97f has its CatchHandler @ 00d8e9fc */
    FUN_00d8ea74(lVar3,plVar4);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar4;
    param_2[1] = plVar5;
  }
  else {
    FUN_00d4ee44(&local_60,param_1,local_50);
    plVar4 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar5 = (long *)*param_2;
    plVar7 = (long *)plVar5[1];
    *plVar5 = (long)puVar2;
    plVar5[1] = (long)plVar4;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar3 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d8ea74  FUN_00d8ea74  size=420

void FUN_00d8ea74(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 *local_160 [11];
  undefined1 auStack_108 [64];
  ushort local_c8 [2];
  int local_c4;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar11 = *(long *)(param_1 + 0x20);
  uVar5 = FUN_00d8ec18(lVar11);
  lVar11 = *(long *)(lVar11 + 0x20);
  FUN_00ce9510(0,0,uVar5,"RadTanCamModel");
  FUN_00d4f5c4(*(undefined8 *)(lVar11 + 0x20),local_c8);
  FUN_00d8edfc(*(undefined8 *)(lVar11 + 0x20),auStack_108);
  local_160[0] = auStack_108;
  FUN_00d86948(auStack_c0,local_c4 << 0x10 | (uint)local_c8[0],local_160);
  *(undefined8 *)(param_2 + 0x20) = uStack_a0;
  *(undefined8 *)(param_2 + 0x18) = local_a8;
  *(undefined8 *)(param_2 + 0x10) = uStack_b0;
  *(undefined8 *)(param_2 + 8) = local_b8;
  *(undefined8 *)(param_2 + 0x38) = uStack_88;
  *(undefined8 *)(param_2 + 0x30) = local_90;
  *(undefined8 *)(param_2 + 0x48) = uStack_78;
  *(undefined8 *)(param_2 + 0x40) = uStack_80;
  *(undefined8 *)(param_2 + 0x58) = uStack_68;
  *(undefined8 *)(param_2 + 0x50) = local_70;
  *(undefined8 *)(param_2 + 0x68) = uStack_58;
  *(undefined8 *)(param_2 + 0x60) = uStack_60;
  lVar6 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar6 + 0x10170);
  lVar7 = *plVar1;
  lVar10 = *(long *)(lVar6 + 0x10188);
  lVar2 = *(long *)(lVar6 + 0x10190);
  lVar3 = *(long *)(lVar6 + 0x10178) - lVar7;
  lVar8 = lVar2 + -1;
  lVar11 = 0;
  if (lVar3 != 0) {
    lVar11 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar6 + 0x10190) = lVar8;
  if (0xff < (lVar11 - (lVar2 + lVar10)) + 1U) {
    free(*(void **)(*(long *)(lVar6 + 0x10178) + -8));
    lVar7 = *plVar1;
    lVar10 = *(long *)(lVar6 + 0x10188);
    lVar8 = *(long *)(lVar6 + 0x10190);
    *(long *)(lVar6 + 0x10178) = *(long *)(lVar6 + 0x10178) + -8;
  }
  uVar9 = (lVar10 + lVar8) - 1;
  lVar7 = *(long *)(lVar7 + (uVar9 >> 4 & 0xffffffffffffff8));
  uVar9 = uVar9 & 0x7f;
  lVar11 = lVar7 + uVar9 * 0x20;
  lVar10 = *(long *)(lVar11 + 0x10);
  if (lVar10 != 0) {
    *(long *)(lVar11 + 0x10) = lVar10 + -1;
    *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(*(long *)(lVar11 + 8) + 0x58);
    uVar9 = (*(long *)(lVar6 + 0x10190) + *(long *)(lVar6 + 0x10188)) - 1;
    lVar7 = *(long *)(*plVar1 + (uVar9 >> 4 & 0xffffffffffffff8));
    uVar9 = uVar9 & 0x7f;
  }
  *(undefined8 *)(lVar7 + uVar9 * 0x20 + 0x18) = 0;
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d8ec18  FUN_00d8ec18  size=484

undefined4 FUN_00d8ec18(long param_1)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined4 local_14;
  
  puVar7 = (ulong *)PTR_DAT_019a0f60;
  if (((*PTR_DAT_019a0f58 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019a0f58), puVar7 = (ulong *)PTR_DAT_019a0f60, iVar3 != 0)) {
    pbVar6 = PTR_s_N10perception19CameraModelTempla_019a0d28;
    uVar9 = 0x1505;
    do {
      uVar5 = uVar9;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar9 = uVar5 * 0x21 ^ (ulong)bVar1;
    } while ((ulong)bVar1 != 0);
    *(ulong *)PTR_DAT_019a0f60 = uVar5;
    FUN_01921464(PTR_DAT_019a0f58);
  }
  uVar9 = *(ulong *)(param_1 + 0xa8);
  if (uVar9 != 0) {
    uVar5 = *puVar7;
    uVar13 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar11 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar11 < 2) {
      uVar8 = uVar9 - 1 & uVar5;
    }
    else {
      uVar8 = uVar5;
      if (uVar9 <= uVar5) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar5 / uVar9;
        }
        uVar8 = uVar5 - uVar8 * uVar9;
      }
    }
    plVar10 = *(long **)(*(long *)(param_1 + 0xa0) + uVar8 * 8);
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      if (uVar11 < 2) {
        do {
          if (plVar10[1] == uVar5) {
            if (plVar10[2] == uVar5) {
LAB_00d8ed80:
              return (int)plVar10[3];
            }
          }
          else if ((plVar10[1] & uVar9 - 1) != uVar8) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar11 == uVar5) {
            if (plVar10[2] == uVar5) goto LAB_00d8ed80;
          }
          else {
            if (uVar9 <= uVar11) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar11 / uVar9;
              }
              uVar11 = uVar11 - uVar2 * uVar9;
            }
            if (uVar11 != uVar8) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar9 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar4 + 0x10170) + (uVar9 >> 4 & 0xffffffffffffff8)) +
             (uVar9 & 0x7f) * 0x20 + 0x18) = "cereal_class_version";
  FUN_00d4f044(lVar4,&local_14);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a0f60,PTR_DAT_019a0f60,&local_14);
  return local_14;
}


// ==== 00d8edfc  FUN_00d8edfc  size=332

void FUN_00d8edfc(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar9 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 8);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x10);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x18);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x20);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x28);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x30);
  FUN_00d4fa68(*(undefined8 *)(lVar9 + 0x20),param_2 + 0x38);
  lVar4 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar4 + 0x10170);
  lVar5 = *plVar1;
  lVar8 = *(long *)(lVar4 + 0x10188);
  lVar2 = *(long *)(lVar4 + 0x10190);
  lVar3 = *(long *)(lVar4 + 0x10178) - lVar5;
  lVar6 = lVar2 + -1;
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar4 + 0x10190) = lVar6;
  if (0xff < (lVar9 - (lVar2 + lVar8)) + 1U) {
    free(*(void **)(*(long *)(lVar4 + 0x10178) + -8));
    lVar5 = *plVar1;
    lVar8 = *(long *)(lVar4 + 0x10188);
    lVar6 = *(long *)(lVar4 + 0x10190);
    *(long *)(lVar4 + 0x10178) = *(long *)(lVar4 + 0x10178) + -8;
  }
  uVar7 = (lVar8 + lVar6) - 1;
  lVar5 = *(long *)(lVar5 + (uVar7 >> 4 & 0xffffffffffffff8));
  uVar7 = uVar7 & 0x7f;
  lVar9 = lVar5 + uVar7 * 0x20;
  lVar8 = *(long *)(lVar9 + 0x10);
  if (lVar8 != 0) {
    *(long *)(lVar9 + 0x10) = lVar8 + -1;
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(*(long *)(lVar9 + 8) + 0x58);
    uVar7 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
    lVar5 = *(long *)(*plVar1 + (uVar7 >> 4 & 0xffffffffffffff8));
    uVar7 = uVar7 & 0x7f;
  }
  *(undefined8 *)(lVar5 + uVar7 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d8ef48  FUN_00d8ef48  size=36

void FUN_00d8ef48(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0f40 + 0x10);
  return;
}


// ==== 00d8ef6c  FUN_00d8ef6c  size=20

void FUN_00d8ef6c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0f40 + 0x10);
  return;
}


// ==== 00d8ef80  FUN_00d8ef80  size=172

void FUN_00d8ef80(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
  lVar2 = *(long *)(*(long *)(*param_2 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar4 >> 4 & 0xffffffffffffff8)) +
             (uVar4 & 0x7f) * 0x20 + 0x18) = "ptr_wrapper";
                    /* try { // try from 00d8efec to 00d8efef has its CatchHandler @ 00d8f030 */
  FUN_00d8f0a8(lVar2,&pplStack_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00d8eff8 to 00d8efff has its CatchHandler @ 00d8f02c */
  uVar3 = FUN_00d86f90(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00d8f054  FUN_00d8f054  size=72

long FUN_00d8f054(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0f68) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0f68),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8f09c  FUN_00d8f09c  size=12

undefined * FUN_00d8f09c(void)

{
  return PTR_PTR_019a0f70;
}


// ==== 00d8f0a8  FUN_00d8f0a8  size=244

void FUN_00d8f0a8(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  FUN_00d8f19c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar3 = *(long *)(lVar5 + 0x10190);
  lVar4 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar3 + -1;
  lVar2 = 0;
  if (lVar4 != 0) {
    lVar2 = lVar4 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar2 - (lVar3 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar2 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar2 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar2 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(*(long *)(lVar2 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00d8f19c  FUN_00d8f19c  size=312

void FUN_00d8f19c(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  char local_24 [4];
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
             (uVar5 & 0x7f) * 0x20 + 0x18) = "valid";
  FUN_00d50250(lVar2,local_24);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x70);
    puVar1 = PTR_DAT_019a0d98;
    plVar3[1] = 0;
    *plVar3 = 0;
    plVar3[3] = 0;
    plVar3[2] = 0;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[0xb] = 0;
    plVar3[10] = 0;
    plVar3[0xd] = 0;
    plVar3[0xc] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
               (uVar5 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00d8f28c to 00d8f293 has its CatchHandler @ 00d8f2d4 */
    FUN_00d8ea74(lVar2,plVar3);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00d8f2f0  FUN_00d8f2f0  size=788

void FUN_00d8f2f0(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *__s2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *local_120 [2];
  long alStack_110 [2];
  long *local_100;
  long *local_f0;
  long alStack_e0 [4];
  long *local_c0;
  long alStack_b0 [4];
  long *local_90;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar2 = PTR_DAT_0199f310;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((*PTR_DAT_0199f308 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199f308), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199f320,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f308);
  }
  __s2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      uVar3 = strcmp(*(char **)(*(long *)(puVar7 + 0x20) + 8),__s2);
      if (-1 < (int)uVar3) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(uVar3 >> 0x1f) * 8);
    } while (puVar7 != (undefined *)0x0);
    if (puVar6 != puVar2 + 8) {
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00d8f590;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception19CameraModelTempla_019a0f78);
      if (iVar4 == 0) goto LAB_00d8f590;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a0f80 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d8f3dc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d8f3dc;
  }
  local_120[0] = PTR_DAT_019a0f88 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00d8f42c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00d8f42c;
  }
  local_120[0] = PTR_PTR_019a0f90;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00d8f478 to 00d8f47b has its CatchHandler @ 00d8f608 */
    (**(code **)(*local_90 + 0x18))();
  }
  else {
    local_f0 = local_90;
    local_90 = (long *)0x0;
  }
  if (local_60 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_80 == local_60) {
    local_c0 = alStack_e0;
                    /* try { // try from 00d8f4bc to 00d8f4bf has its CatchHandler @ 00d8f604 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00d8f4c0 to 00d8f4d7 has its CatchHandler @ 00d8f60c */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00d8f500:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00d8f500;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00d8f530:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00d8f530;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00d8f560:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00d8f560;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00d8f590;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00d8f590:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d8f6d4  FUN_00d8f6d4  size=36

void FUN_00d8f6d4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0f80 + 0x10);
  return;
}


// ==== 00d8f6f8  FUN_00d8f6f8  size=20

void FUN_00d8f6f8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0f80 + 0x10);
  return;
}


// ==== 00d8f70c  FUN_00d8f70c  size=60

void FUN_00d8f70c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00d8f79c(uVar1);
  uVar2 = FUN_00d8f8c4(uVar2,param_4);
  FUN_00d8f9cc(uVar1,uVar2);
  return;
}


// ==== 00d8f748  FUN_00d8f748  size=72

long FUN_00d8f748(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0f98) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0f98),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d8f790  FUN_00d8f790  size=12

undefined * FUN_00d8f790(void)

{
  return PTR_PTR_019a0fa0;
}


// ==== 00d8f8c4  FUN_00d8f8c4  size=264

undefined8 FUN_00d8f8c4(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a0f90;
  local_38 = param_2;
  local_28 = param_2;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199eb70), puVar2 = PTR_DAT_0199eb78, iVar3 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)puVar2 = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined **)(puVar2 + 0x28) = puVar2 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar4 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_28);
  if (lVar4 == 0) {
    FUN_00d8faec(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00d8faec(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00d8f9cc  FUN_00d8f9cc  size=180

/* WARNING: Removing unreachable block (ram,0x00d8fa38) */
/* WARNING: Removing unreachable block (ram,0x00d8fa58) */

void FUN_00d8f9cc(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00d8f9f8 to 00d8f9ff has its CatchHandler @ 00d8fa80 */
  local_30 = param_2;
  FUN_00d8fe70(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00d8faec  FUN_00d8faec  size=516

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8faec(long *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  size_t __n;
  undefined8 *puVar4;
  ulong *puVar5;
  char *__s;
  void *__dest;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  byte local_108 [8];
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  size_t local_e8;
  void *pvStack_e0;
  undefined1 auStack_d8 [24];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong local_60;
  ulong uStack_58;
  undefined8 *local_50;
  
  plVar3 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00d8fb28 to 00d8fb63 has its CatchHandler @ 00d8fe54 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00d8fb84;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00d8fb84:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00d8fb88 to 00d8fb93 has its CatchHandler @ 00d8fe34 */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00d8fb94 to 00d8fba7 has its CatchHandler @ 00d8fe10 */
  puVar4 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to save a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar4[2];
  uStack_b8 = puVar4[1];
  local_c0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d8fbc0 to 00d8fbcf has its CatchHandler @ 00d8fdec */
  puVar4 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar4[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d8fbe8 to 00d8fbef has its CatchHandler @ 00d8fdc8 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x60);
  puVar2 = PTR_s_N10perception19CameraModelTempla_019a0f78;
  uStack_58 = _UNK_00413488;
  local_60 = _DAT_00413480;
  *(undefined1 *)((long)local_50 + 0x5d) = 0;
  uVar7 = *(undefined8 *)(puVar2 + 0x40);
  uVar10 = *(undefined8 *)(puVar2 + 0x55);
  uVar9 = *(undefined8 *)(puVar2 + 0x4d);
  uVar16 = *(undefined8 *)(puVar2 + 8);
  uVar15 = *(undefined8 *)puVar2;
  uVar14 = *(undefined8 *)(puVar2 + 0x18);
  uVar13 = *(undefined8 *)(puVar2 + 0x10);
  local_50[9] = *(undefined8 *)(puVar2 + 0x48);
  local_50[8] = uVar7;
  uVar8 = *(undefined8 *)(puVar2 + 0x28);
  uVar7 = *(undefined8 *)(puVar2 + 0x20);
  uVar12 = *(undefined8 *)(puVar2 + 0x38);
  uVar11 = *(undefined8 *)(puVar2 + 0x30);
  *(undefined8 *)((long)local_50 + 0x55) = uVar10;
  *(undefined8 *)((long)local_50 + 0x4d) = uVar9;
  local_50[1] = uVar16;
  *local_50 = uVar15;
  local_50[3] = uVar14;
  local_50[2] = uVar13;
  local_50[5] = uVar8;
  local_50[4] = uVar7;
  local_50[7] = uVar12;
  local_50[6] = uVar11;
                    /* try { // try from 00d8fc30 to 00d8fc3b has its CatchHandler @ 00d8fd94 */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar6 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar6 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00d8fc6c to 00d8fc73 has its CatchHandler @ 00d8fd70 */
  puVar4 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar6);
  local_70 = puVar4[2];
  uStack_78 = puVar4[1];
  local_80 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00d8fc8c to 00d8fc9b has its CatchHandler @ 00d8fd4c */
  puVar5 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00d8fcb8 to 00d8fcef has its CatchHandler @ 00d8fcf0 */
  FUN_01911438(plVar3,&local_60);
  *plVar3 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00d8fe70  FUN_00d8fe70  size=492

void FUN_00d8fe70(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  uint local_84;
  undefined8 *local_80;
  long *local_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_28;
  
  plVar5 = (long *)*param_2;
  puVar1 = (undefined8 *)*plVar5;
  local_78 = (long *)plVar5[1];
  local_80 = puVar1;
  if (local_78 != (long *)0x0) {
    FUN_0192a820(1,local_78 + 1);
  }
  local_28 = puVar1;
  if (puVar1 == (undefined8 *)0x0) {
    uVar7 = 0;
    plVar2 = local_78;
  }
  else {
    plVar2 = *(long **)(param_1 + 0x80);
    if (plVar2 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00d8fef0 to 00d8ff43 has its CatchHandler @ 00d9005c */
      FUN_0079533c(param_1 + 0x78,&local_80);
    }
    else {
      *plVar2 = (long)puVar1;
      plVar2[1] = (long)local_78;
      if (local_78 != (long *)0x0) {
        FUN_0192a820(1,local_78 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar2 + 2;
    }
    lVar4 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar4 == 0) {
      uVar7 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar7 + 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar7);
      local_70 = local_28;
      FUN_00d39de8(param_1 + 0x50,&local_70,&local_70);
      uVar7 = uVar7 | 0x80000000;
      plVar2 = local_78;
    }
    else {
      uVar7 = *(uint *)(lVar4 + 0x18);
      plVar2 = local_78;
    }
  }
  local_78 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_84 = uVar7;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_84,4);
  if ((int)local_84 < 0) {
    plVar5 = (long *)*plVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    FUN_00d90098();
    iVar3 = (**(code **)(*plVar5 + 0x80))(plVar5);
    local_28 = (undefined8 *)CONCAT44(iVar3 >> 0x10,(int)(short)iVar3);
    FUN_00d0f4fc(&local_80,plVar5);
    uStack_68 = local_80[1];
    local_70 = (undefined8 *)*local_80;
    uStack_58 = local_80[3];
    uStack_60 = local_80[2];
    uStack_48 = local_80[5];
    local_50 = local_80[4];
    uStack_38 = local_80[7];
    uStack_40 = local_80[6];
    free(local_80);
    lVar4 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d838ec(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),&local_70);
  }
  return;
}


// ==== 00d90098  FUN_00d90098  size=404

undefined4 FUN_00d90098(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong extraout_x1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a0fa8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a0fa8), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a0fb0 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a0fa8);
  }
  puVar2 = PTR_DAT_019a0fb0;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a0fb0,PTR_DAT_019a0fb0);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ebf0), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_0199eb98), puVar1 = PTR_DAT_0199eba0, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar2;
  local_2c = 0;
                    /* try { // try from 00d9010c to 00d90143 has its CatchHandler @ 00d9022c */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00d90244  FUN_00d90244  size=36

void FUN_00d90244(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0f88 + 0x10);
  return;
}


// ==== 00d90268  FUN_00d90268  size=20

void FUN_00d90268(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0f88 + 0x10);
  return;
}


// ==== 00d9027c  FUN_00d9027c  size=8

void FUN_00d9027c(long param_1)

{
  FUN_00d902d8(param_1 + 8);
  return;
}


// ==== 00d90284  FUN_00d90284  size=72

long FUN_00d90284(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a0fb8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a0fb8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d902cc  FUN_00d902cc  size=12

undefined * FUN_00d902cc(void)

{
  return PTR_PTR_019a0fc0;
}


// ==== 00d902d8  FUN_00d902d8  size=324

void FUN_00d902d8(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *local_80 [2];
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  int local_28;
  int iStack_24;
  
  lVar2 = *param_2;
  uVar3 = *param_3;
  FUN_00d8f79c(lVar2);
  plVar1 = (long *)FUN_00d8f8c4(uVar3,param_4);
  lVar2 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
  if (plVar1 != (long *)0x0) {
    local_70 = CONCAT71(local_70._1_7_,1);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_70,1);
    lVar4 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
    FUN_00d90098();
    iStack_24 = (**(code **)(*plVar1 + 0x80))(plVar1);
    local_28 = (int)(short)iStack_24;
    iStack_24 = iStack_24 >> 0x10;
    FUN_00d0f4fc(local_80,plVar1);
    lStack_68 = local_80[0][1];
    local_70 = *local_80[0];
    lStack_58 = local_80[0][3];
    lStack_60 = local_80[0][2];
    lStack_48 = local_80[0][5];
    local_50 = local_80[0][4];
    lStack_38 = local_80[0][7];
    lStack_40 = local_80[0][6];
    free(local_80[0]);
    lVar2 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_28,4);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
                 (ulong)&local_28 | 4,4);
    FUN_00d838ec(*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0x20) + 0x20),&local_70);
    return;
  }
  local_70 = (ulong)local_70._1_7_ << 8;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_70,1);
  return;
}


// ==== 00d90a1c  FUN_00d90a1c  size=36

void FUN_00d90a1c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a0fc8 + 0x10);
  return;
}


// ==== 00d90a40  FUN_00d90a40  size=20

void FUN_00d90a40(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a0fc8 + 0x10);
  return;
}


// ==== 00d90a54  FUN_00d90a54  size=12

void FUN_00d90a54(long param_1,undefined8 *param_2)

{
  FUN_00d90ab4(param_1 + 8,*param_2);
  return;
}


// ==== 00d90a60  FUN_00d90a60  size=72

long FUN_00d90a60(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a0fd8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a0fd8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00d90aa8  FUN_00d90aa8  size=12

undefined * FUN_00d90aa8(void)

{
  return PTR_PTR_019a0fe0;
}


// ==== 00d90ab4  FUN_00d90ab4  size=252

void FUN_00d90ab4(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 *local_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  
  local_28 = (long *)0x0;
  local_40 = &local_30;
  local_30 = 0;
                    /* try { // try from 00d90adc to 00d90ae3 has its CatchHandler @ 00d90bb4 */
  FUN_00d90dd4(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00d90ae4 to 00d90af3 has its CatchHandler @ 00d90bb0 */
  FUN_00d90bf0(&local_40,&local_30,param_4);
  plVar2 = local_38;
  puVar1 = local_40;
  local_40 = (undefined8 *)0x0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_3[1];
  *param_3 = (long)puVar1;
  param_3[1] = (long)plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00d90bf0  FUN_00d90bf0  size=424

void FUN_00d90bf0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined *local_28;
  
  local_28 = PTR_PTR_019a0f90;
  local_48 = param_3;
  local_38 = param_3;
  if (((*PTR_DAT_0199eb70 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb70), puVar3 = PTR_DAT_0199eb78, iVar6 != 0)) {
    *(undefined4 *)(PTR_DAT_0199eb78 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar3 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined8 *)(puVar3 + 0x30) = 0;
    *(undefined8 *)(puVar3 + 0x38) = 0;
    *(undefined **)(puVar3 + 0x28) = puVar3 + 0x30;
    __cxa_atexit(PTR_FUN_0199eb88,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb70);
  }
  lVar7 = FUN_00d39b0c(PTR_DAT_0199eb78,&local_48);
  if (lVar7 == 0) {
    FUN_00d93014(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00d93014(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00d90c88:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00d90cb4 to 00d90cbf has its CatchHandler @ 00d90d98 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00d90ce4;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00d90cec;
LAB_00d90ce4:
  if (local_40 != (long *)0x0) {
LAB_00d90cec:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00d90c88;
}


// ==== 00d90dd4  FUN_00d90dd4  size=560

void FUN_00d90dd4(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *local_60;
  long *local_58;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [8];
  
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x70);
    plVar5[1] = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[2] = 0;
    plVar5[5] = 0;
    plVar5[4] = 0;
    plVar5[7] = 0;
    plVar5[6] = 0;
    plVar5[9] = 0;
    plVar5[8] = 0;
    plVar5[0xb] = 0;
    plVar5[10] = 0;
    plVar5[0xd] = 0;
    plVar5[0xc] = 0;
    puVar1 = PTR_DAT_019a0fe8;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00d90eb8 to 00d90ebf has its CatchHandler @ 00d91034 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a0ff0;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00d90f00 to 00d90f17 has its CatchHandler @ 00d91004 */
    lVar4 = FUN_00d40bb8(param_1 + 0x50,&local_4c,&DAT_00466da8,&local_60,auStack_48);
    FUN_0192a820(1,plVar6 + 1);
    plVar7 = *(long **)(lVar4 + 0x20);
    *(long **)(lVar4 + 0x18) = plVar5;
    *(long **)(lVar4 + 0x20) = plVar6;
    if ((plVar7 == (long *)0x0) || (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)
       ) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    else {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
    lVar4 = *(long *)(param_1 + 0x20);
                    /* try { // try from 00d90f70 to 00d90f87 has its CatchHandler @ 00d91044 */
    uVar3 = FUN_00d92d48(lVar4);
    FUN_00d92ee0(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d3b588(&local_60,param_1,local_50);
    plVar5 = local_58;
    puVar2 = local_60;
    if (local_58 != (long *)0x0) {
      FUN_0192a820(1,local_58 + 1);
    }
    plVar6 = (long *)*param_2;
    plVar7 = (long *)plVar6[1];
    *plVar6 = (long)puVar2;
    plVar6[1] = (long)plVar5;
    plVar8 = local_58;
    if ((plVar7 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), plVar8 = local_58, lVar4 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_01910a4c(plVar7);
      plVar8 = local_58;
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  }
  return;
}


// ==== 00d91078  FUN_00d91078  size=88

void FUN_00d91078(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0x70);
  puVar1 = PTR_DAT_019a0fe8;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x58);
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x68);
  lVar3 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar10 = *(long *)(param_2 + 0x48);
  lVar9 = *(long *)(param_2 + 0x40);
  *param_1 = plVar2;
  plVar2[0xb] = lVar6;
  plVar2[10] = lVar5;
  plVar2[0xd] = lVar4;
  plVar2[0xc] = lVar3;
  plVar2[7] = lVar8;
  plVar2[6] = lVar7;
  plVar2[9] = lVar10;
  plVar2[8] = lVar9;
  return;
}


// ==== 00d910d0  FUN_00d910d0  size=260

void FUN_00d910d0(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  double *local_78 [3];
  long local_60;
  float *local_50;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  
  uVar2 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(local_78,param_2);
                    /* try { // try from 00d91108 to 00d9110f has its CatchHandler @ 00d911d4 */
  plVar3 = (long *)FUN_0068b3fc(0x40);
  local_40 = (float)*local_78[0];
  fStack_3c = (float)local_78[0][1];
  fStack_38 = (float)local_78[0][2];
  fStack_34 = (float)local_78[0][3];
  fStack_30 = (float)local_78[0][4];
  fStack_2c = (float)local_78[0][5];
  fStack_28 = (float)local_78[0][6];
  local_50 = &local_40;
  local_24 = (float)local_78[0][7];
  *(float *)(plVar3 + 1) = 1.0 / local_40;
  puVar1 = PTR_DAT_019a0ff8;
  *(undefined4 *)(plVar3 + 2) = uVar2;
  *(undefined4 *)((long)plVar3 + 0x14) = 0;
  *plVar3 = (long)(puVar1 + 0x10);
  plVar3[5] = CONCAT44(fStack_34,fStack_38);
  plVar3[4] = CONCAT44(fStack_3c,local_40);
  plVar3[7] = CONCAT44(local_24,fStack_28);
  plVar3[6] = CONCAT44(fStack_2c,fStack_30);
  *(undefined4 *)((long)plVar3 + 0xc) = 0x7f7fffff;
                    /* try { // try from 00d9119c to 00d911af has its CatchHandler @ 00d911dc */
  FUN_00d3e0a0();
  (**(code **)(*plVar3 + 0xa8))(plVar3);
  *param_1 = plVar3;
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  return;
}


// ==== 00d91200  FUN_00d91200  size=8

undefined8 FUN_00d91200(void)

{
  return 6;
}


// ==== 00d91208  FUN_00d91208  size=228

void FUN_00d91208(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined1 local_38;
  undefined7 uStack_37;
  
  local_48 = 0x1e;
  local_38 = 0;
  local_47 = (undefined7)*(undefined8 *)PTR_s_KannalaBrandtK3_019a1000;
  uStack_40 = (undefined1)*(undefined8 *)(PTR_s_KannalaBrandtK3_019a1000 + 7);
  uStack_3f = (undefined7)((ulong)*(undefined8 *)(PTR_s_KannalaBrandtK3_019a1000 + 7) >> 8);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00d91278 to 00d91287 has its CatchHandler @ 00d9131c */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 10;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 4;
                    /* try { // try from 00d912a0 to 00d912b7 has its CatchHandler @ 00d912ec */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT71(uStack_37,local_38));
  }
  return;
}


// ==== 00d91338  FUN_00d91338  size=116

void FUN_00d91338(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d91358 to 00d9135f has its CatchHandler @ 00d913ac */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d913c8  FUN_00d913c8  size=184

undefined8 FUN_00d913c8(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d924a0(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00d91480  FUN_00d91480  size=40

void FUN_00d91480(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d924a0(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 00d914a8  FUN_00d914a8  size=16

void FUN_00d914a8(long param_1,undefined8 param_2)

{
  FUN_00d929d8(param_2,param_1 + 0x30);
  return;
}


// ==== 00d914b8  FUN_00d914b8  size=184

undefined8 FUN_00d914b8(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pdVar5 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar2 + -1) < dVar7))
     || ((double)((iVar2 >> 0x10) + -1) < dVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00d92b04(&local_40,param_2,param_1 + 6,plVar1);
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
  }
  return uVar3;
}


// ==== 00d91570  FUN_00d91570  size=72

void FUN_00d91570(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019a0ff8;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  *param_1 = plVar2;
  plVar2[5] = lVar6;
  plVar2[4] = lVar5;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  return;
}


// ==== 00d915b8  FUN_00d915b8  size=228

void FUN_00d915b8(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined1 local_38;
  undefined7 uStack_37;
  undefined1 auStack_28 [8];
  
  local_48 = 0x1e;
  local_38 = 0;
  local_47 = (undefined7)*(undefined8 *)PTR_s_KannalaBrandtK3_019a1000;
  uStack_40 = (undefined1)*(undefined8 *)(PTR_s_KannalaBrandtK3_019a1000 + 7);
  uStack_3f = (undefined7)((ulong)*(undefined8 *)(PTR_s_KannalaBrandtK3_019a1000 + 7) >> 8);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00d91628 to 00d91637 has its CatchHandler @ 00d916cc */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 4;
                    /* try { // try from 00d91650 to 00d91667 has its CatchHandler @ 00d9169c */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT71(uStack_37,local_38));
  }
  return;
}


// ==== 00d916e8  FUN_00d916e8  size=116

void FUN_00d916e8(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00d91708 to 00d9170f has its CatchHandler @ 00d9175c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00d91778  FUN_00d91778  size=192

void FUN_00d91778(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  dVar3 = (double)param_1;
  local_14 = (int)(dVar3 * (double)(int)(short)iVar1) & 0xffffU |
             (int)(dVar3 * (double)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  auVar4 = NEON_fmov(0x3fe0000000000000,8);
  auVar5 = NEON_fmov(0xbfe0000000000000,8);
  param_2[4] = CONCAT44((float)((ulong)param_2[4] >> 0x20) * param_1,(float)param_2[4] * param_1);
  param_2[5] = CONCAT44((float)(auVar5._8_8_ +
                               ((double)(float)((ulong)param_2[5] >> 0x20) + auVar4._8_8_) * dVar3),
                        (float)(auVar5._0_8_ + ((double)(float)param_2[5] + auVar4._0_8_) * dVar3));
  return;
}


// ==== 00d91838  FUN_00d91838  size=184

undefined8 FUN_00d91838(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00d919e8(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00d918f0  FUN_00d918f0  size=40

void FUN_00d918f0(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00d919e8(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 00d91918  FUN_00d91918  size=16

void FUN_00d91918(long param_1,undefined8 param_2)

{
  FUN_00d91f34(param_2,param_1 + 0x20);
  return;
}


// ==== 00d91928  FUN_00d91928  size=192

undefined8 FUN_00d91928(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00d92068(&local_38,param_2,param_1 + 4,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 00d919e8  FUN_00d919e8  size=1356

void FUN_00d919e8(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  undefined8 uVar11;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  pfVar2 = (float *)*param_2;
  fVar13 = param_3[2];
  fVar8 = param_3[3];
  fVar22 = *pfVar2 * *pfVar2;
  fVar5 = pfVar2[1] * pfVar2[1];
  fVar21 = fVar22 + fVar5;
  fVar10 = (float)*(undefined8 *)param_3;
  fVar12 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
  if (fVar21 <= 1e-05) {
    if (param_4 != (long *)0x0) {
      fVar5 = pfVar2[2];
      *(float *)*param_4 = fVar10 / fVar5;
      *(undefined4 *)(*param_4 + param_4[2] * 4) = 0;
      *(float *)(*param_4 + param_4[2] * 8) = (*(float *)*param_2 * -fVar10) / (fVar5 * fVar5);
      *(undefined4 *)(*param_4 + 4) = 0;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar12 / *(float *)(*param_2 + 8);
      *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
           (*(float *)(*param_2 + 4) * -fVar12) / (fVar5 * fVar5);
    }
    if (param_5 != (long *)0x0) {
      *(float *)*param_5 = *(float *)*param_2 / ((float *)*param_2)[2];
      *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
      *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
      *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
      *(undefined4 *)(*param_5 + 4) = 0;
      *(float *)(*param_5 + param_5[3] * 4 + 4) =
           *(float *)(*param_2 + 4) / *(float *)(*param_2 + 8);
      *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
      *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
      lVar3 = param_5[3];
      puVar1 = (undefined8 *)(*param_5 + lVar3 * (param_5[2] + -4) * 4);
      *puVar1 = 0;
      *(undefined8 *)((long)puVar1 + lVar3 * 4) = 0;
      puVar1[lVar3] = 0;
      *(undefined8 *)((long)puVar1 + lVar3 * 0xc) = 0;
    }
    pfVar2 = (float *)*param_2;
    fVar6 = pfVar2[2];
    *param_1 = fVar13 + (*pfVar2 * fVar10) / fVar6;
    fVar6 = (pfVar2[1] * fVar12) / fVar6;
  }
  else {
    fVar16 = pfVar2[2];
    fVar17 = param_3[4];
    fVar19 = param_3[5];
    fVar20 = param_3[6];
    fVar18 = param_3[7];
    fVar23 = 1.0 / SQRT(fVar21);
    fVar4 = atan2f(SQRT(fVar21),fVar16);
    fVar7 = fVar4 * fVar4;
    fVar9 = fVar7 * fVar7;
    fVar6 = fVar23 * fVar4 * (fVar18 + fVar9 * fVar9 *
                                       (fVar20 + fVar7 * fVar9 *
                                                 (fVar19 + fVar9 * (fVar17 + fVar7 * 1.0))));
    if (param_4 != (long *)0x0) {
      fVar9 = fVar18 * 9.0 +
              fVar9 * fVar9 *
              (fVar20 * 7.0 + fVar7 * fVar9 * (fVar19 * 5.0 + fVar9 * (fVar17 * 3.0 + fVar7 * 1.0)))
      ;
      fVar17 = fVar16 + fVar16 * fVar21;
      fVar16 = (fVar16 * fVar9) / fVar17 - fVar6;
      *(float *)*param_4 = fVar22 / fVar21 + fVar16 * fVar6;
      fVar9 = fVar9 / fVar17;
      *(float *)(*param_4 + param_4[2] * 4) =
           (fVar16 * ((float *)*param_2)[1] * *(float *)*param_2) / fVar21;
      *(float *)(*param_4 + param_4[2] * 8) = fVar9 * -*(float *)*param_2;
      *(undefined4 *)(*param_4 + 4) = *(undefined4 *)(*param_4 + param_4[2] * 4);
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar5 / fVar21 + fVar16 * fVar6;
      *(float *)(*param_4 + (param_4[2] << 3 | 4U)) = fVar9 * -*(float *)(*param_2 + 4);
      puVar1 = (undefined8 *)*param_4;
      lVar3 = param_4[2];
      uVar14 = *(undefined8 *)((long)puVar1 + lVar3 * 4);
      fVar5 = (float)*puVar1;
      fVar21 = (float)((ulong)*puVar1 >> 0x20);
      uVar15 = NEON_rev64(CONCAT44(fVar21 * 0.0,fVar5 * 0.0),4);
      fVar22 = (float)uVar14;
      fVar9 = (float)((ulong)uVar14 >> 0x20);
      fVar16 = (float)puVar1[lVar3];
      fVar17 = (float)((ulong)puVar1[lVar3] >> 0x20);
      uVar11 = NEON_rev64(CONCAT44(fVar9 * 0.0,fVar22 * 0.0),4);
      uVar14 = NEON_rev64(CONCAT44(fVar17 * 0.0,fVar16 * 0.0),4);
      *puVar1 = CONCAT44((float)((ulong)uVar15 >> 0x20) + fVar12 * fVar21,
                         (float)uVar15 + fVar10 * fVar5);
      *(ulong *)((long)puVar1 + lVar3 * 4) =
           CONCAT44((float)((ulong)uVar11 >> 0x20) + fVar12 * fVar9,(float)uVar11 + fVar10 * fVar22)
      ;
      puVar1[lVar3] =
           CONCAT44((float)((ulong)uVar14 >> 0x20) + fVar12 * fVar17,(float)uVar14 + fVar10 * fVar16
                   );
    }
    if (param_5 != (long *)0x0) {
      fVar22 = *param_3;
      fVar5 = param_3[1];
      fVar21 = *(float *)*param_2;
      fVar9 = ((float *)*param_2)[1];
      fVar4 = fVar4 * fVar7;
      *(float *)*param_5 = fVar6 * fVar21;
      fVar21 = fVar23 * fVar21 * fVar22;
      *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
      *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
      fVar23 = fVar23 * fVar9 * fVar5;
      *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
      *(float *)(*param_5 + param_5[3] * 0x10) = fVar4 * fVar21;
      fVar5 = fVar7 * fVar4;
      *(float *)(*param_5 + param_5[3] * 0x14) = fVar5 * fVar21;
      fVar22 = fVar7 * fVar5;
      *(float *)(*param_5 + param_5[3] * 0x18) = fVar22 * fVar21;
      *(float *)(*param_5 + param_5[3] * 0x1c) = fVar7 * fVar22 * fVar21;
      *(undefined4 *)(*param_5 + 4) = 0;
      *(float *)(*param_5 + param_5[3] * 4 + 4) = fVar6 * *(float *)(*param_2 + 4);
      *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
      *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
      *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fVar4 * fVar23;
      *(float *)(*param_5 + param_5[3] * 0x14 + 4) = fVar5 * fVar23;
      *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) = fVar22 * fVar23;
      *(float *)(*param_5 + param_5[3] * 0x1c + 4) = fVar7 * fVar22 * fVar23;
    }
    pfVar2 = (float *)*param_2;
    *param_1 = fVar6 + *pfVar2 * fVar10 * fVar13;
    fVar6 = fVar6 * pfVar2[1] * fVar12;
  }
  param_1[1] = fVar8 + fVar6;
  return;
}


// ==== 00d91f34  FUN_00d91f34  size=308

void FUN_00d91f34(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar7;
  
  fVar6 = ((float)*(undefined8 *)*param_2 - (float)param_3[1]) / (float)*param_3;
  fVar8 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) - (float)((ulong)param_3[1] >> 0x20)) /
          (float)((ulong)*param_3 >> 0x20);
  uVar7 = CONCAT44(fVar8,fVar6);
  fVar5 = fVar6 * fVar6 + fVar8 * fVar8;
  uVar3 = 0x3f800000;
  if (9.9999994e-11 <= fVar5) {
    fVar5 = SQRT(fVar5);
    fVar4 = SQRT(fVar5);
    iVar2 = 0x31;
    do {
      fVar9 = fVar4 * fVar4;
      fVar10 = fVar9 * fVar9;
      fVar9 = (fVar4 * (*(float *)((long)param_3 + 0x1c) +
                       fVar10 * fVar10 *
                       (*(float *)(param_3 + 3) +
                       fVar9 * fVar10 *
                       (*(float *)((long)param_3 + 0x14) +
                       fVar10 * (*(float *)(param_3 + 2) + fVar9 * 1.0)))) - fVar5) /
              (*(float *)((long)param_3 + 0x1c) * 9.0 +
              fVar10 * fVar10 *
              (*(float *)(param_3 + 3) * 7.0 +
              fVar9 * fVar10 *
              (*(float *)((long)param_3 + 0x14) * 5.0 +
              fVar10 * (*(float *)(param_3 + 2) * 3.0 + fVar9 * 1.0))));
      fVar4 = fVar4 - fVar9;
      if (ABS(fVar9) < 1e-05) break;
      bVar1 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar1);
    fVar4 = tanf(fVar4);
    if (0.0 <= fVar4) {
      uVar7 = CONCAT44((fVar8 * fVar4) / fVar5,(fVar6 * fVar4) / fVar5);
      uVar3 = 0x3f800000;
    }
    else {
      uVar7 = CONCAT44((fVar8 * -fVar4) / fVar5,(fVar6 * -fVar4) / fVar5);
      uVar3 = 0xbf800000;
    }
  }
  *param_1 = uVar7;
  *(undefined4 *)(param_1 + 1) = uVar3;
  return;
}


// ==== 00d92068  FUN_00d92068  size=236

void FUN_00d92068(undefined8 *param_1,undefined8 param_2,float *param_3,long *param_4)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_50 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined8 local_30 [2];
  
  FUN_00d91f34(local_30);
  if (param_4 != (long *)0x0) {
    FUN_00d92154(auStack_50,local_30,param_3,&local_48,0);
    fVar4 = *param_3;
    pfVar1 = (float *)*param_4;
    lVar3 = param_4[2];
    *pfVar1 = local_48 / fVar4;
    pfVar1[1] = local_44 / fVar4;
    pfVar1[lVar3] = local_40 / fVar4;
    (pfVar1 + lVar3)[1] = local_3c / fVar4;
    pfVar2 = (float *)*param_4;
    fVar4 = *pfVar2;
    pfVar1 = pfVar2 + param_4[2];
    fVar5 = *pfVar1;
    fVar6 = 1.0 / (fVar4 * pfVar1[1] - pfVar2[1] * fVar5);
    fVar7 = *param_3;
    *pfVar2 = (pfVar1[1] * fVar6) / fVar7;
    pfVar2[1] = (fVar6 * -pfVar2[1]) / fVar7;
    *pfVar1 = (fVar6 * -fVar5) / fVar7;
    pfVar1[1] = (fVar4 * fVar6) / fVar7;
  }
  *param_1 = local_30[0];
  return;
}


// ==== 00d92154  FUN_00d92154  size=844

void FUN_00d92154(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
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
  
  uVar8 = *(undefined8 *)param_3;
  fVar10 = param_3[2];
  fVar6 = param_3[3];
  fVar2 = (float)*(undefined8 *)param_2;
  fVar2 = fVar2 * fVar2;
  fVar4 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
  fVar4 = fVar4 * fVar4;
  fVar15 = fVar2 + fVar4;
  fVar7 = (float)uVar8;
  fVar9 = (float)((ulong)uVar8 >> 0x20);
  if (fVar15 <= 1e-05) {
    if (param_4 != (float *)0x0) {
      fVar2 = param_2[2];
      param_4[2] = 0.0;
      *param_4 = fVar7 / fVar2;
      fVar4 = *param_2;
      param_4[1] = 0.0;
      param_4[4] = (fVar4 * -fVar7) / (fVar2 * fVar2);
      param_4[3] = fVar9 / param_2[2];
      param_4[5] = (param_2[1] * -fVar9) / (fVar2 * fVar2);
    }
    if (param_5 != (float *)0x0) {
      fVar2 = *param_2;
      fVar4 = param_2[2];
      param_5[6] = 0.0;
      param_5[1] = 0.0;
      param_5[2] = 0.0;
      param_5[4] = 1.0;
      *param_5 = fVar2 / fVar4;
      fVar2 = param_2[1];
      fVar4 = param_2[2];
      param_5[5] = 0.0;
      param_5[7] = 1.0;
      param_5[3] = fVar2 / fVar4;
      param_5[10] = 0.0;
      param_5[0xb] = 0.0;
      param_5[8] = 0.0;
      param_5[9] = 0.0;
      param_5[0xe] = 0.0;
      param_5[0xf] = 0.0;
      param_5[0xc] = 0.0;
      param_5[0xd] = 0.0;
    }
    fVar3 = param_2[2];
    *param_1 = fVar10 + (*param_2 * fVar7) / fVar3;
    fVar3 = (param_2[1] * fVar9) / fVar3;
  }
  else {
    fVar12 = param_2[2];
    fVar13 = param_3[4];
    fVar18 = param_3[5];
    fVar17 = param_3[6];
    fVar16 = param_3[7];
    fVar14 = 1.0 / SQRT(fVar15);
    fVar1 = atan2f(SQRT(fVar15),fVar12);
    fVar5 = fVar1 * fVar1;
    fVar11 = fVar5 * fVar5;
    fVar3 = fVar14 * fVar1 * (fVar16 + fVar11 * fVar11 *
                                       (fVar17 + fVar5 * fVar11 *
                                                 (fVar18 + fVar11 * (fVar13 + fVar5 * 1.0))));
    if (param_4 != (float *)0x0) {
      fVar11 = fVar16 * 9.0 +
               fVar11 * fVar11 *
               (fVar17 * 7.0 +
               fVar5 * fVar11 * (fVar18 * 5.0 + fVar11 * (fVar13 * 3.0 + fVar5 * 1.0)));
      fVar13 = fVar12 + fVar12 * fVar15;
      fVar12 = (fVar12 * fVar11) / fVar13 - fVar3;
      fVar16 = fVar3 + (fVar2 / (fVar2 + fVar4)) * fVar12;
      fVar4 = fVar3 + (fVar4 / (fVar2 + fVar4)) * fVar12;
      *param_4 = fVar16;
      fVar11 = fVar11 / fVar13;
      fVar15 = (fVar12 * param_2[1] * *param_2) / fVar15;
      param_4[2] = fVar15;
      fVar2 = *param_2;
      param_4[1] = fVar15;
      uVar8 = NEON_rev64(uVar8,4);
      fVar2 = fVar11 * -fVar2;
      param_4[4] = fVar2;
      param_4[3] = fVar4;
      fVar11 = fVar11 * -param_2[1];
      *(ulong *)(param_4 + 2) =
           CONCAT44(fVar15 * 0.0 + fVar9 * fVar4,
                    (float)((ulong)uVar8 >> 0x20) * fVar15 + fVar4 * 0.0);
      *(ulong *)param_4 =
           CONCAT44((float)uVar8 * fVar15 + fVar16 * 0.0,fVar15 * 0.0 + fVar7 * fVar16);
      param_4[4] = fVar11 * 0.0 + fVar2 * fVar7;
      param_4[5] = fVar2 + fVar11 * fVar9 * 0.0;
    }
    if (param_5 != (float *)0x0) {
      fVar4 = param_2[1];
      fVar15 = param_3[1];
      fVar1 = fVar1 * fVar5;
      fVar11 = fVar5 * fVar1;
      fVar12 = fVar5 * fVar11;
      fVar2 = fVar14 * *param_2 * *param_3;
      *param_5 = fVar3 * *param_2;
      param_5[8] = fVar1 * fVar2;
      param_5[6] = 0.0;
      param_5[1] = 0.0;
      param_5[2] = 0.0;
      param_5[4] = 1.0;
      param_5[10] = fVar11 * fVar2;
      param_5[0xc] = fVar12 * fVar2;
      param_5[0xe] = fVar5 * fVar12 * fVar2;
      fVar2 = param_2[1];
      fVar14 = fVar14 * fVar4 * fVar15;
      param_5[9] = fVar1 * fVar14;
      param_5[5] = 0.0;
      param_5[7] = 1.0;
      param_5[0xb] = fVar11 * fVar14;
      param_5[0xd] = fVar12 * fVar14;
      param_5[3] = fVar3 * fVar2;
      param_5[0xf] = fVar5 * fVar12 * fVar14;
    }
    *param_1 = fVar3 + *param_2 * fVar7 * fVar10;
    fVar3 = fVar3 * param_2[1] * fVar9;
  }
  param_1[1] = fVar6 + fVar3;
  return;
}


// ==== 00d924a0  FUN_00d924a0  size=1336

void FUN_00d924a0(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  double *pdVar2;
  long lVar3;
  double dVar4;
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
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  pdVar2 = (double *)*param_2;
  dVar12 = param_3[1];
  dVar11 = *param_3;
  dVar10 = param_3[3];
  dVar8 = param_3[2];
  dVar17 = *pdVar2 * *pdVar2;
  dVar4 = pdVar2[1] * pdVar2[1];
  dVar16 = dVar17 + dVar4;
  if (dVar16 <= DAT_00418830) {
    if (param_4 != (long *)0x0) {
      dVar4 = pdVar2[2];
      *(double *)*param_4 = dVar11 / dVar4;
      *(undefined8 *)(*param_4 + param_4[2] * 8) = 0;
      *(double *)(*param_4 + param_4[2] * 0x10) = (*(double *)*param_2 * -dVar11) / (dVar4 * dVar4);
      *(undefined8 *)(*param_4 + 8) = 0;
      *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar12 / *(double *)(*param_2 + 0x10);
      *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
           (*(double *)(*param_2 + 8) * -dVar12) / (dVar4 * dVar4);
    }
    if (param_5 != (long *)0x0) {
      *(double *)*param_5 = *(double *)*param_2 / ((double *)*param_2)[2];
      *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
      *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
      *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
      *(undefined8 *)(*param_5 + 8) = 0;
      *(double *)(*param_5 + param_5[3] * 8 + 8) =
           *(double *)(*param_2 + 8) / *(double *)(*param_2 + 0x10);
      *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
      *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
      lVar3 = param_5[3];
      puVar1 = (undefined8 *)(*param_5 + lVar3 * (param_5[2] + -4) * 8);
      puVar1[1] = 0;
      *puVar1 = 0;
      (puVar1 + lVar3)[1] = 0;
      puVar1[lVar3] = 0;
      (puVar1 + lVar3 * 2)[1] = 0;
      puVar1[lVar3 * 2] = 0;
      (puVar1 + lVar3 * 3)[1] = 0;
      puVar1[lVar3 * 3] = 0;
    }
    pdVar2 = (double *)*param_2;
    dVar4 = (dVar11 * *pdVar2) / pdVar2[2];
    dVar6 = (dVar12 * pdVar2[1]) / pdVar2[2];
  }
  else {
    dVar13 = pdVar2[2];
    dVar19 = param_3[4];
    dVar15 = param_3[5];
    dVar14 = param_3[6];
    dVar20 = param_3[7];
    dVar18 = 1.0 / SQRT(dVar16);
    dVar5 = atan2(SQRT(dVar16),dVar13);
    dVar7 = dVar5 * dVar5;
    dVar9 = dVar7 * dVar7;
    dVar6 = dVar18 * dVar5 * (dVar7 * dVar19 + 1.0 + dVar9 * dVar15 + dVar7 * dVar9 * dVar14 +
                             dVar9 * dVar9 * dVar20);
    if (param_4 != (long *)0x0) {
      dVar9 = dVar7 * dVar19 * 3.0 + 1.0 + dVar9 * dVar15 * 5.0 + dVar7 * dVar9 * dVar14 * 7.0 +
              dVar9 * dVar9 * dVar20 * 9.0;
      dVar14 = dVar16 + dVar13 * dVar13;
      dVar13 = (dVar13 * dVar9) / dVar14 - dVar6;
      *(double *)*param_4 = dVar6 + dVar13 * (dVar17 / dVar16);
      dVar9 = dVar9 / dVar14;
      *(double *)(*param_4 + param_4[2] * 8) =
           (dVar13 * ((double *)*param_2)[1] * *(double *)*param_2) / dVar16;
      *(double *)(*param_4 + param_4[2] * 0x10) = dVar9 * -*(double *)*param_2;
      *(undefined8 *)(*param_4 + 8) = *(undefined8 *)(*param_4 + param_4[2] * 8);
      *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar6 + dVar13 * (dVar4 / dVar16);
      *(double *)(*param_4 + (param_4[2] << 4 | 8U)) = dVar9 * -*(double *)(*param_2 + 8);
      pdVar2 = (double *)*param_4;
      lVar3 = param_4[2];
      dVar16 = pdVar2[1];
      dVar4 = pdVar2[lVar3];
      dVar9 = pdVar2[lVar3 * 2];
      dVar13 = *(double *)((long)pdVar2 + (lVar3 << 4 | 8U));
      dVar17 = (pdVar2 + lVar3)[1];
      pdVar2[1] = *pdVar2 * 0.0 + dVar12 * dVar16;
      *pdVar2 = dVar11 * *pdVar2 + dVar16 * 0.0;
      (pdVar2 + lVar3)[1] = dVar4 * 0.0 + dVar12 * dVar17;
      pdVar2[lVar3] = dVar11 * dVar4 + dVar17 * 0.0;
      (pdVar2 + lVar3 * 2)[1] = dVar9 * 0.0 + dVar12 * dVar13;
      pdVar2[lVar3 * 2] = dVar11 * dVar9 + dVar13 * 0.0;
    }
    if (param_5 != (long *)0x0) {
      dVar17 = *param_3;
      dVar4 = param_3[1];
      dVar16 = *(double *)*param_2;
      dVar9 = ((double *)*param_2)[1];
      dVar5 = dVar5 * dVar7;
      *(double *)*param_5 = dVar6 * dVar16;
      dVar16 = dVar18 * dVar16 * dVar17;
      *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
      *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
      dVar18 = dVar18 * dVar9 * dVar4;
      *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
      *(double *)(*param_5 + param_5[3] * 0x20) = dVar5 * dVar16;
      dVar4 = dVar7 * dVar5;
      *(double *)(*param_5 + param_5[3] * 0x28) = dVar4 * dVar16;
      dVar17 = dVar7 * dVar4;
      *(double *)(*param_5 + param_5[3] * 0x30) = dVar17 * dVar16;
      *(double *)(*param_5 + param_5[3] * 0x38) = dVar7 * dVar17 * dVar16;
      *(undefined8 *)(*param_5 + 8) = 0;
      *(double *)(*param_5 + param_5[3] * 8 + 8) = dVar6 * *(double *)(*param_2 + 8);
      *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
      *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
      *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dVar5 * dVar18;
      *(double *)(*param_5 + param_5[3] * 0x28 + 8) = dVar4 * dVar18;
      *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) = dVar17 * dVar18;
      *(double *)(*param_5 + param_5[3] * 0x38 + 8) = dVar7 * dVar17 * dVar18;
    }
    dVar4 = dVar11 * *(double *)*param_2 * dVar6;
    dVar6 = dVar12 * ((double *)*param_2)[1] * dVar6;
  }
  param_1[1] = dVar10 + dVar6;
  *param_1 = dVar8 + dVar4;
  return;
}


// ==== 00d929d8  FUN_00d929d8  size=300

void FUN_00d929d8(double *param_1,long *param_2,double *param_3)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar4 = (*(double *)*param_2 - param_3[2]) / *param_3;
  dVar5 = (((double *)*param_2)[1] - param_3[3]) / param_3[1];
  dVar6 = dVar4 * dVar4 + dVar5 * dVar5;
  dVar3 = 1.0;
  if (DAT_004188a8 <= dVar6) {
    dVar6 = SQRT(dVar6);
    dVar3 = SQRT(dVar6);
    iVar2 = 0x31;
    do {
      dVar7 = dVar3 * dVar3;
      dVar8 = dVar7 * dVar7;
      dVar7 = (dVar3 * (dVar7 * param_3[4] + 1.0 + dVar8 * param_3[5] + dVar7 * dVar8 * param_3[6] +
                       dVar8 * dVar8 * param_3[7]) - dVar6) /
              (dVar7 * param_3[4] * 3.0 + 1.0 + dVar8 * param_3[5] * 5.0 +
               dVar7 * dVar8 * param_3[6] * 7.0 + dVar8 * dVar8 * param_3[7] * 9.0);
      dVar3 = dVar3 - dVar7;
      if (ABS(dVar7) < DAT_00418640) break;
      bVar1 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar1);
    dVar3 = tan(dVar3);
    if (0.0 <= dVar3) {
      dVar4 = (dVar4 * dVar3) / dVar6;
      dVar5 = (dVar5 * dVar3) / dVar6;
      dVar3 = 1.0;
    }
    else {
      dVar4 = (dVar4 * -dVar3) / dVar6;
      dVar5 = (dVar5 * -dVar3) / dVar6;
      dVar3 = -1.0;
    }
  }
  param_1[1] = dVar5;
  *param_1 = dVar4;
  param_1[2] = dVar3;
  return;
}


// ==== 00d92b04  FUN_00d92b04  size=508

void FUN_00d92b04(double *param_1,undefined8 param_2,double *param_3,long *param_4)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double dVar4;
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
  double dVar17;
  double local_80;
  double dStack_78;
  double local_70;
  
  FUN_00d929d8(&local_80);
  dVar9 = dStack_78;
  dVar6 = local_80;
  if (param_4 != (long *)0x0) {
    dVar7 = param_3[1];
    dVar17 = *param_3;
    dVar14 = local_80 * local_80;
    dVar13 = dStack_78 * dStack_78;
    dVar12 = dVar14 + dVar13;
    if (dVar12 <= DAT_00418830) {
      dVar6 = 0.0;
      dVar13 = 0.0;
      dVar9 = dVar17 / local_70;
      dVar7 = dVar7 / local_70;
    }
    else {
      dVar10 = param_3[6];
      dVar4 = param_3[7];
      dVar15 = param_3[4];
      dVar16 = param_3[5];
      dVar5 = atan2(SQRT(dVar12),local_70);
      dVar8 = dVar5 * dVar5;
      dVar11 = dVar8 * dVar8;
      dVar5 = (1.0 / SQRT(dVar12)) *
              dVar5 * (dVar8 * dVar15 + 1.0 + dVar11 * dVar16 + dVar8 * dVar11 * dVar10 +
                      dVar11 * dVar11 * dVar4);
      dVar4 = (local_70 *
              (dVar8 * dVar15 * 3.0 + 1.0 + dVar11 * dVar16 * 5.0 + dVar8 * dVar11 * dVar10 * 7.0 +
              dVar11 * dVar11 * dVar4 * 9.0)) / (dVar12 + local_70 * local_70) - dVar5;
      dVar14 = dVar5 + dVar4 * (dVar14 / dVar12);
      dVar5 = dVar5 + dVar4 * (dVar13 / dVar12);
      dVar12 = (dVar6 * dVar9 * dVar4) / dVar12;
      dVar9 = dVar17 * dVar14 + dVar12 * 0.0;
      dVar13 = dVar14 * 0.0 + dVar7 * dVar12;
      dVar6 = dVar17 * dVar12 + dVar5 * 0.0;
      dVar7 = dVar12 * 0.0 + dVar7 * dVar5;
    }
    lVar3 = param_4[2];
    pdVar1 = (double *)*param_4;
    pdVar1[1] = dVar13 / dVar17;
    *pdVar1 = dVar9 / dVar17;
    (pdVar1 + lVar3)[1] = dVar7 / dVar17;
    pdVar1[lVar3] = dVar6 / dVar17;
    pdVar2 = (double *)*param_4;
    dVar9 = *pdVar2;
    pdVar1 = pdVar2 + param_4[2];
    dVar12 = *pdVar1;
    dVar7 = pdVar1[1];
    dVar13 = 1.0 / (dVar9 * dVar7 - pdVar2[1] * dVar12);
    dVar6 = *param_3;
    pdVar2[1] = (dVar13 * -pdVar2[1]) / dVar6;
    *pdVar2 = (dVar7 * dVar13) / dVar6;
    pdVar1[1] = (dVar9 * dVar13) / dVar6;
    *pdVar1 = (dVar13 * -dVar12) / dVar6;
  }
  param_1[1] = dStack_78;
  *param_1 = local_80;
  return;
}


// ==== 00d92d00  FUN_00d92d00  size=72

long FUN_00d92d00(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN10percep_019a1008) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN10percep_019a1008),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00d92d48  FUN_00d92d48  size=408

undefined4 FUN_00d92d48(long param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a1010 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1010), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1018 = 0x7039d494281a2ffa;
    FUN_01921464(PTR_DAT_019a1010);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a1018;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_1 + 0xa0) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if (plVar6[2] == uVar3) {
LAB_00d92e78:
              return (int)plVar6[3];
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if (plVar6[2] == uVar3) goto LAB_00d92e78;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar1 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  FUN_00cef1ec(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1018,PTR_DAT_019a1018,&local_14);
  return local_14;
}


