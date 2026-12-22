// module-constellation part 20 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ce9c18  FUN_00ce9c18  [none]
//   00cec22c  FUN_00cec22c  [none]
//   00cecbe8  FUN_00cecbe8  [none]
//   00cecfd0  FUN_00cecfd0  [none]
//   00ced25c  FUN_00ced25c  [none]
//   00ced354  FUN_00ced354  [none]
//   00cedcd4  FUN_00cedcd4  [none]
//   00ceded0  FUN_00ceded0  [none]
//   00cf090c  FUN_00cf090c  [none]
//   00cf0a68  FUN_00cf0a68  [none]
//   00cf0bb4  FUN_00cf0bb4  [none]
//   00cf0dbc  FUN_00cf0dbc  [none]
//   00cf106c  FUN_00cf106c  [none]
//   00cf1438  FUN_00cf1438  [none]
//   00cf1544  FUN_00cf1544  [none]
//   00cf1a00  FUN_00cf1a00  [none]
//   00cf1c58  FUN_00cf1c58  [none]
//   00cf1eb0  FUN_00cf1eb0  [none]
//   00cf2108  FUN_00cf2108  [none]
//   00cf2360  FUN_00cf2360  [none]
//   00cf24d4  FUN_00cf24d4  [none]
//   00cf272c  FUN_00cf272c  [none]
//   00cf2a24  FUN_00cf2a24  [none]
//   00cf2c7c  FUN_00cf2c7c  [none]
//   00cf2f30  FUN_00cf2f30  [none]
//   00cf3188  FUN_00cf3188  [none]
//   00cf3548  FUN_00cf3548  [none]
//   00cf3860  FUN_00cf3860  [none]
//   00cf3ab8  FUN_00cf3ab8  [none]
//   00cf3d10  FUN_00cf3d10  [none]
//   00cf3e18  FUN_00cf3e18  [none]
//   00cf3f68  FUN_00cf3f68  [none]
//   00cf4058  FUN_00cf4058  [none]
//   00cf4128  FUN_00cf4128  [none]
//   00cf47e8  FUN_00cf47e8  [none]
//   00cf48d4  FUN_00cf48d4  [none]
//   00cf49c4  FUN_00cf49c4  [none]
//   00cf4b20  FUN_00cf4b20  [none]
//   00cf4c64  FUN_00cf4c64  [none]
//   00cf4d74  FUN_00cf4d74  [none]
//   00cf4fd4  FUN_00cf4fd4  [none]
//   00cf522c  FUN_00cf522c  [none]
//   00cf52b4  FUN_00cf52b4  [none]
//   00cf53e8  FUN_00cf53e8  [none]
//   00cf55c0  FUN_00cf55c0  [none]
//   00cf56f4  FUN_00cf56f4  [none]
//   00cf58a4  FUN_00cf58a4  [none]
//   00cf5af0  FUN_00cf5af0  [none]
//   00cf5d80  FUN_00cf5d80  [none]
//   00cf5eb4  FUN_00cf5eb4  [none]
//   00cf6018  FUN_00cf6018  [none]
//   00cf6130  FUN_00cf6130  [none]
//   00cf6304  FUN_00cf6304  [none]

// ==== 00ce9c18  FUN_00ce9c18  size=9748

void FUN_00ce9c18(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  char **ppcVar10;
  char **ppcVar11;
  long lVar12;
  char *pcVar13;
  char **ppcVar14;
  char **ppcVar15;
  char **ppcVar16;
  undefined1 *puVar17;
  long lVar18;
  char *pcVar19;
  long lVar20;
  char **ppcVar21;
  char **ppcVar22;
  char **ppcVar23;
  char **ppcVar24;
  char **ppcVar25;
  char **ppcVar26;
  char **ppcVar27;
  char **ppcVar28;
  long lVar29;
  float fVar30;
  undefined8 uVar31;
  char *local_90;
  undefined8 *puStack_88;
  long local_78;
  
  ppcVar21 = &local_90;
  ppcVar22 = &local_90;
  ppcVar23 = &local_90;
  ppcVar24 = &local_90;
  ppcVar25 = &local_90;
  ppcVar26 = &local_90;
  ppcVar27 = &local_90;
  ppcVar28 = &local_90;
  ppcVar10 = &local_90;
  ppcVar11 = &local_90;
  ppcVar14 = &local_90;
  ppcVar15 = &local_90;
  ppcVar16 = &local_90;
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  plVar9 = (long *)(param_1 + 0x20);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar20 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "predictedWorldFromObject";
  FUN_00cef424(*(undefined8 *)(lVar20 + 0x20));
  lVar12 = *(long *)(*(long *)(lVar20 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0x20) + 0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  local_90 = (char *)(param_2 + 0x24);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar18 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x23,param_2 + 0x20,param_2 + 0x21,
               param_2 + 0x22);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar20 + 0x20));
  puStack_88 = param_2 + 0x28;
  local_90 = "visionWorldFromObject";
  FUN_00ce97a4(param_1,&local_90);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "fusionWorldFromObject";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x20) + 0x20);
  lVar20 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar20 + 0x20));
  local_90 = (char *)(param_2 + 0x38);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar20 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x20) + 0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x37,param_2 + 0x34,param_2 + 0x35,
               param_2 + 0x36);
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "worldFromHmd";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x20) + 0x20);
  lVar20 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar20 + 0x20));
  local_90 = (char *)(param_2 + 6);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar20 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x20) + 0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 5,param_2 + 2,param_2 + 3,param_2 + 4);
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "objectspaceError";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x42];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "observationCount";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)(param_2 + 0x43);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00ce9ff4;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar21 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00ce9ff4:
      do {
        puVar17 = (undefined1 *)((long)ppcVar21 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar21);
        ppcVar21 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "cameraCount";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x224);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00cea0a0;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar22 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00cea0a0:
      do {
        puVar17 = (undefined1 *)((long)ppcVar22 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar22);
        ppcVar22 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "matchedLedCount";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)(param_2 + 0x45);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00cea14c;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar23 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00cea14c:
      do {
        puVar17 = (undefined1 *)((long)ppcVar23 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar23);
        ppcVar23 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  *(char **)(lVar7 + 0x140) = "matchedLeds";
  FUN_00cf52b4(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x46);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  *(char **)(lVar7 + 0x140) = "matchCount";
  FUN_00cf55c0(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x49);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "linearVelocityInWorld";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x3c);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "angularVelocityInWorld";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x3f);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(undefined **)(lVar7 + 0x140) = &DAT_0037e6b7;
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x75);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "accBiasCovDiag";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x78);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gyroBias";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x7b);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gyroBiasCovDiag";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x7e);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "R_ledFromImu";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0x20) + 0x20) + 0x20) +
                   0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x87,param_2 + 0x84,param_2 + 0x85,
               param_2 + 0x86);
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gyrScale";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x88);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "accScale";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x8b);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gyrNonorth";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x8e);
  FUN_00cf58a4(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "accNonorth";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x94);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "poseCovarianceInWorld";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cf5af0(*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20),param_2 + 0x97);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "faultCamAheadOfImu";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)(param_2 + 0xbb);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "flyaway";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5d9);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "staticPriorUpdate";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5da);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "motionState";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x5dc);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00cea6e4;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar24 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00cea6e4:
      do {
        puVar17 = (undefined1 *)((long)ppcVar24 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar24);
        ppcVar24 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "hardReset";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5eb);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "successfulVisionUpdate";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)(param_2 + 0xbc);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "numSuccessfulVisionUpdates";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x5e4);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00cea84c;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar25 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00cea84c:
      do {
        puVar17 = (undefined1 *)((long)ppcVar25 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar25);
        ppcVar25 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "reliableVisionUpdate";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)(param_2 + 0xbd);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "tightFusionSucess";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5e9);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "fullPoseUpdateSuccess";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5ea);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "resetResult";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)(param_2 + 0xbf);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00ceaa14;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar26 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00ceaa14:
      do {
        puVar17 = (undefined1 *)((long)ppcVar26 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar26);
        ppcVar26 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "faultNegativeTimestamp";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5fc);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "faultInvalidState";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5fd);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "fullResetAfterLongStaticPeriod";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5fe);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "tryAbsorbLedMeasurements";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x5ff);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "ledMdThreshold";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  fVar30 = *(float *)(param_2 + 0xc0);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar30,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "failPoseUpdateInvalidPose";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x604);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "zeroVelocityUpdateDuringSlowMotion";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x605);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "visionUpdateMd";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  fVar30 = *(float *)(param_2 + 0xc1);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar30,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "largePoseMdSkipMeasurement";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x60c);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "largePoseMdReset";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x60d);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "orientationOnly";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x611);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "matchingResultResetReason";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x60e);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (cVar3 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-(int)cVar3,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00ceaec8;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978((int)cVar3,&local_90);
    ppcVar27 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00ceaec8:
      do {
        puVar17 = (undefined1 *)((long)ppcVar27 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar27);
        ppcVar27 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "visionRematched";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x60f);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "visionSkippedPoseRefinement";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)(param_2 + 0xc2);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "isVisionTracking";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)(param_2 + 0x4f);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "isFusionTracking";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x279);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "isFusionVelocityTracking";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  cVar3 = *(char *)((long)param_2 + 0x27a);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "frameNumber";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)(param_2 + 0x1f);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00ceb14c;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar28 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00ceb14c:
      do {
        puVar17 = (undefined1 *)((long)ppcVar28 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar28);
        ppcVar28 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "hmdImuTime";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = *param_2;
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "processingStopTimestamp";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x4e];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "hmdImuPose";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x20) + 0x20);
  lVar20 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar20 + 0x20));
  local_90 = (char *)(param_2 + 0xe);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar20 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar20 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x20) + 0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 0xd,param_2 + 10,param_2 + 0xb,param_2 + 0xc)
  ;
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "timestampMicroseconds";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x4c];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar6 = (undefined1 *)FUN_00cf4128(uVar31,&local_90);
  for (; ppcVar10 != (char **)puVar6; ppcVar10 = (char **)((long)ppcVar10 + 1)) {
    FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar10);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "lastImuCaptureTimeSeconds";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0xbe];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "sampleCaptureTimeSeconds";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x1a];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "sampleArrivalTimeSeconds";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x1b];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "deviceProcessingStartTimeSeconds";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x4d];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar31,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  *(char **)(lVar7 + 0x140) = "captureTimeSeconds";
  FUN_00cf5d80(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x14);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  *(char **)(lVar7 + 0x140) = "arrivalTimeSeconds";
  FUN_00cf5d80(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x17);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  *(char **)(lVar7 + 0x140) = "worldFromCamera";
  FUN_00cf6018(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x1c);
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gravityDirectionInWorld";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  local_90 = (char *)(param_2 + 0x81);
  FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "ekfIntrospection";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = FUN_00cf6304();
  FUN_00ce9378(uVar31,(long)param_2 + 0x614,uVar5);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "blobList";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  lVar20 = param_2[0x51];
  for (lVar7 = param_2[0x50]; lVar7 != lVar20; lVar7 = lVar7 + 0x38) {
    lVar29 = *(long *)(lVar18 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar29 + 0x20));
    uVar31 = *(undefined8 *)(*(long *)(lVar29 + 0x20) + 0x20);
    uVar5 = FUN_00cf6dec();
    FUN_00cf655c(uVar31,lVar7,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar29 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "lowConfidenceBlobList";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  lVar20 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar20 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  lVar12 = param_2[0x54];
  for (lVar7 = param_2[0x53]; lVar7 != lVar12; lVar7 = lVar7 + 0x38) {
    lVar29 = *(long *)(lVar20 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar29 + 0x20));
    uVar31 = *(undefined8 *)(*(long *)(lVar29 + 0x20) + 0x20);
    uVar5 = FUN_00cf6dec();
    FUN_00cf655c(uVar31,lVar7,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar29 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "cnnBlobList";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  lVar20 = param_2[0x57];
  for (lVar7 = param_2[0x56]; lVar7 != lVar20; lVar7 = lVar7 + 0x38) {
    lVar29 = *(long *)(lVar18 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar29 + 0x20));
    uVar31 = *(undefined8 *)(*(long *)(lVar29 + 0x20) + 0x20);
    uVar5 = FUN_00cf6dec();
    FUN_00cf655c(uVar31,lVar7,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar29 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar18 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "cameraBlobsSampleList";
  FUN_00cef424(*(undefined8 *)(lVar18 + 0x20));
  lVar20 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar20 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  lVar12 = param_2[0x5a];
  for (lVar7 = param_2[0x59]; lVar7 != lVar12; lVar7 = lVar7 + 0x140) {
    lVar29 = *(long *)(lVar20 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar29 + 0x20));
    uVar31 = *(undefined8 *)(*(long *)(lVar29 + 0x20) + 0x20);
    uVar5 = FUN_00cf76e0();
    FUN_00cf7044(uVar31,lVar7,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar29 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar18 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "stationaryLandmarkPoints";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  pcVar19 = (char *)param_2[0x5d];
  for (pcVar13 = (char *)param_2[0x5c]; pcVar13 != pcVar19; pcVar13 = pcVar13 + 0x18) {
    lVar7 = *(long *)(lVar18 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
    local_90 = pcVar13;
    FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20));
    FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "temporaryLandmarkPoints";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  pcVar19 = (char *)param_2[0x60];
  for (pcVar13 = (char *)param_2[0x5f]; pcVar13 != pcVar19; pcVar13 = pcVar13 + 0x18) {
    lVar7 = *(long *)(lVar18 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar7 + 0x20));
    local_90 = pcVar13;
    FUN_00cf3e18(&local_90,*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20));
    FUN_00cef9b4(*(undefined8 *)(lVar7 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "projectedStationaryLandmarkPoints";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cf7938(*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20),param_2 + 0x65);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "projectedStationaryLandmarkCovEllipse";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cf7b44(*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20),param_2 + 0x68);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "stationaryLandmarkIsVisible";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  lVar18 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(lVar18 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  lVar20 = param_2[99];
  for (lVar7 = param_2[0x62]; lVar7 != lVar20; lVar7 = lVar7 + 0x18) {
    lVar29 = *(long *)(lVar18 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar29 + 0x20));
    FUN_00cf49c4(*(undefined8 *)(*(long *)(lVar29 + 0x20) + 0x20),lVar7);
    FUN_00cef9b4(*(undefined8 *)(lVar29 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "projectedTemporaryLandmarkPoints";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cf7938(*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20),param_2 + 0x6b);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "numNewTempBlobs";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)(param_2 + 0x6e);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00cebbd0;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar11 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00cebbd0:
      do {
        puVar17 = (undefined1 *)((long)ppcVar11 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
        ppcVar11 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "matchingConstraints";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  FUN_00cf7c54(*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20),param_2 + 0x6f);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "candidateType";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = param_2[0x72];
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar6 = (undefined1 *)FUN_00cf4128(uVar31,&local_90);
  for (; ppcVar14 != (char **)puVar6; ppcVar14 = (char **)((long)ppcVar14 + 1)) {
    FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar14);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "numCamIssuesPerMin";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  fVar30 = *(float *)(param_2 + 0x73);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar30,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "numImuIssuesPerMin";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  fVar30 = *(float *)((long)param_2 + 0x39c);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar30,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "samplesDroppedSystem";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)(param_2 + 0x74);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 != (char **)puVar6) goto LAB_00cebdf8;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar15 = &local_90;
    if (&local_90 != (char **)puVar6) {
LAB_00cebdf8:
      do {
        puVar17 = (undefined1 *)((long)ppcVar15 + 1);
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar15);
        ppcVar15 = (char **)puVar17;
      } while (puVar6 != puVar17);
    }
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "samplesDroppedProcessing";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  iVar2 = *(int *)((long)param_2 + 0x3a4);
  lVar7 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_90 = (char *)CONCAT71(local_90._1_7_,0x2d);
    puVar6 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)&local_90 | 1);
    if (&local_90 == (char **)puVar6) goto LAB_00cebebc;
  }
  else {
    puVar6 = (undefined1 *)FUN_00cee978(iVar2,&local_90);
    ppcVar16 = &local_90;
    if (&local_90 == (char **)puVar6) goto LAB_00cebebc;
  }
  do {
    puVar17 = (undefined1 *)((long)ppcVar16 + 1);
    FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar16);
    ppcVar16 = (char **)puVar17;
  } while (puVar6 != puVar17);
LAB_00cebebc:
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*plVar9 + 0x20) + 0x20);
  lVar12 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "mapUuid";
  FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
  uVar31 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar5 = FUN_00cf7d68();
  FUN_00de2600(uVar31,param_2 + 0x12,uVar5);
  FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cec22c  FUN_00cec22c  size=2492

void FUN_00cec22c(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "timestamp";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = FUN_00cf4d74();
  FUN_00cf4c64(uVar9,param_2,uVar5);
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "pose";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  lVar13 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0x20) + 0x20);
  lVar14 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar14 + 0x20));
  local_68[0] = param_2 + 0x50;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar14 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0x20) + 0x20);
  lVar13 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar13 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x48,param_2 + 0x30,param_2 + 0x38,
               param_2 + 0x40);
  FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "position_cov_trace";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  uVar9 = *(undefined8 *)(param_2 + 0x70);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar9,puVar1);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "tracking_arrival_timestamp";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = FUN_00cf8228();
  FUN_00cf4c64(uVar9,param_2 + 8,uVar5);
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "processing_start_timestamp";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = FUN_00cf8228();
  FUN_00cf4c64(uVar9,param_2 + 0x10,uVar5);
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "angular_velocity";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0x78;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "linear_velocity";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0x90;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "angular_acceleration";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0xa8;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "linear_acceleration";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0xc0;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "has_tracked_position";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x158);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "has_tracked_orientation";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x159);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "has_tracked_velocity";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x15a);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "has_valid_position";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x15b);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "has_valid_orientation";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x15c);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "has_valid_velocity";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x15d);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "acc_bias";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0xd8;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gyr_bias";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0xf0;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "calibrated_imu";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  lVar13 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = FUN_00cf8488();
  FUN_00ce9510(0,0,uVar5,"ImuData");
  lVar7 = *(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0x20) + 0x20);
  lVar14 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "accelerometer";
  FUN_00cef424(*(undefined8 *)(lVar14 + 0x20));
  local_68[0] = param_2 + 0x108;
  FUN_00cf090c(local_68,*(undefined8 *)(*(long *)(lVar14 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar14 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0x20) + 0x20);
  lVar13 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "gyro";
  FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
  local_68[0] = param_2 + 0x114;
  FUN_00cf090c(local_68,*(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "attitude_filter_R_device_from_world";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20) + 0x20) +
                   0x20);
  lVar13 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar13 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),param_2 + 0x138,param_2 + 0x120,param_2 + 0x128,
               param_2 + 0x130);
  FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "attitude_filter_omega_in_body";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_68[0] = param_2 + 0x140;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "is_synthetic";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  cVar3 = *(char *)(param_2 + 0x22);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar5 = 1;
  if (cVar3 != '\0') {
    uVar5 = 2;
  }
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,uVar5);
  FUN_00cf522c(puVar1,cVar3);
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "behavior_type";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  iVar2 = *(int *)(param_2 + 0x160);
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_68[0] = CONCAT71(local_68[0]._1_7_,0x2d);
    plVar6 = (long *)FUN_00cee978(-iVar2,(ulong)local_68 | 1);
  }
  else {
    plVar6 = (long *)FUN_00cee978(iVar2,local_68);
  }
  if (local_68 != plVar6) {
    plVar11 = local_68;
    do {
      plVar12 = (long *)((long)plVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*plVar11);
      plVar11 = plVar12;
    } while (plVar6 != plVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_00cecbe4;
  }
  else if (*(long *)(lVar4 + 0x28) != local_58) {
LAB_00cecbe4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cecbe8  FUN_00cecbe8  size=1000

void FUN_00cecbe8(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "processing_start_timestamp";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  uVar5 = *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20);
  uVar3 = FUN_00cf8228();
  FUN_00cf4c64(uVar5,param_2,uVar3);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "trigger_active";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 8);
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
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "grip_trigger_active";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 9);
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
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "home_active";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 10);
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
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "button0_active";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 0xb);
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
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "button1_active";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 0xc);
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
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "touchpad_active";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  cVar2 = *(char *)(param_2 + 0xd);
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
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "trigger";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  fVar7 = *(float *)(param_2 + 0x10);
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar7,puVar1);
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "grip_trigger";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  fVar7 = *(float *)(param_2 + 0x14);
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar7,puVar1);
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00cecfd0  FUN_00cecfd0  size=384

void FUN_00cecfd0(long *param_1,long param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = (long)param_1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xf] = 0;
  puVar3 = PTR_DAT_0199eb60;
  *(undefined4 *)(param_1 + 0x12) = 1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x17) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d) = 0x3f800000;
  *param_1 = (long)(puVar3 + 0x10);
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = param_2;
  param_1[0x1f] = (long)(param_1 + 0x1e);
  param_1[0x24] = 0;
  param_1[0x25] = 0x200;
  *(undefined4 *)(param_1 + 0x26) = 0x144;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *(undefined2 *)((long)param_1 + 0x134) = 0x2000;
  *(undefined4 *)(param_1 + 0x27) = 4;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  *(undefined8 *)((long)param_1 + 0x144) = 0;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x14c) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x26) = *param_3;
  uVar2 = param_3[2];
  *(undefined1 *)((long)param_1 + 0x135) = *(undefined1 *)(param_3 + 1);
  *(undefined4 *)(param_1 + 0x27) = uVar2;
                    /* try { // try from 00ced0b4 to 00ced0bb has its CatchHandler @ 00ced154 */
  FUN_00cedcd4(param_1 + 0x29);
  *(undefined4 *)
   (*(long *)(param_1[0x2a] + ((ulong)(param_1[0x2d] + param_1[0x2e]) >> 7 & 0x1fffffffffffff8)) +
   (param_1[0x2d] + param_1[0x2e] & 0x3ffU) * 4) = 0;
  lVar4 = param_1[0x30];
  uVar5 = param_1[0x34] + param_1[0x33];
  uVar1 = 0;
  if (param_1[0x31] - lVar4 != 0) {
    uVar1 = (param_1[0x31] - lVar4) * 0x80 - 1;
  }
  param_1[0x2e] = param_1[0x2e] + 1;
  if (uVar1 == uVar5) {
                    /* try { // try from 00ced10c to 00ced113 has its CatchHandler @ 00ced150 */
    FUN_00ceded0(param_1 + 0x2f);
    lVar4 = param_1[0x30];
    uVar5 = param_1[0x33] + param_1[0x34];
  }
  *(undefined4 *)(*(long *)(lVar4 + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) = 0;
  param_1[0x34] = param_1[0x34] + 1;
  return;
}


// ==== 00ced25c  FUN_00ced25c  size=180

void FUN_00ced25c(undefined8 param_1,undefined8 param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  undefined *puVar2;
  long local_190;
  undefined1 auStack_188 [168];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_008f5b40(&local_190,param_2,4);
                    /* try { // try from 00ced298 to 00ced2ab has its CatchHandler @ 00ced310 */
  FUN_00ced354(param_1,&local_190,param_3 & 1,param_4);
  puVar2 = PTR_PTR_01998ff8;
  local_190 = *(long *)PTR_PTR_01998ff8;
  *(undefined8 *)(auStack_188 + *(long *)(local_190 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
  FUN_018fa9bc(auStack_188);
  FUN_0068f824(&local_190,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ced354  FUN_00ced354  size=160

void FUN_00ced354(undefined8 param_1,undefined8 param_2,ulong param_3,undefined4 param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_1e8 [32];
  long local_1c8;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  
  local_38 = 4;
  if ((param_3 & 1) == 0) {
    local_38 = 0;
  }
  local_3c = 0x20;
  local_40 = param_4;
  FUN_00cecfd0(auStack_1e8,param_2,&local_40);
  lVar2 = *(long *)(*(long *)(local_1c8 + 0x20) + 0x20);
  lVar4 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "constellation_data";
                    /* try { // try from 00ced3b0 to 00ced3d7 has its CatchHandler @ 00ced3f4 */
  FUN_00cef424(*(undefined8 *)(lVar4 + 0x20));
  uVar3 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
  uVar1 = FUN_00cf1a00();
  FUN_00cf1544(uVar3,param_1,uVar1);
  FUN_00cef9b4(*(undefined8 *)(lVar4 + 0x20));
  FUN_00ced18c(auStack_1e8);
  return;
}


// ==== 00cedcd4  FUN_00cedcd4  size=416

void FUN_00cedcd4(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x400) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00cedda8 to 00ceddaf has its CatchHandler @ 00cede84 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00ceddb8 to 00ceddc3 has its CatchHandler @ 00cede74 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00cedde0 to 00ceddeb has its CatchHandler @ 00cede88 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x400;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00ceded0  FUN_00ceded0  size=416

void FUN_00ceded0(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x400) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00cedfa4 to 00cedfab has its CatchHandler @ 00cee080 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00cedfb4 to 00cedfbf has its CatchHandler @ 00cee070 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00cedfdc to 00cedfe7 has its CatchHandler @ 00cee084 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x400;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00cf090c  FUN_00cf090c  size=348

void FUN_00cf090c(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  
  uVar2 = (*(long *)(param_2 + 0x1a0) + *(long *)(param_2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_2 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  lVar3 = *(long *)(param_2 + 0x20);
  pfVar4 = (float *)*param_1;
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  fVar6 = *pfVar4;
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar6,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_2 + 0x20);
  lVar5 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  fVar6 = *(float *)(lVar5 + 4);
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar6,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar3 = *(long *)(param_2 + 0x20);
  lVar5 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  fVar6 = *(float *)(lVar5 + 8);
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68((double)fVar6,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00cf0a68  FUN_00cf0a68  size=332

undefined8 FUN_00cf0a68(double param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined2 local_54 [14];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    FUN_018f9c4c(*(undefined8 *)*param_2,0x6e);
    FUN_018f9c4c(*(undefined8 *)*param_2,0x75);
    FUN_018f9c4c(*(undefined8 *)*param_2,0x6c);
    FUN_018f9c4c(*(undefined8 *)*param_2,0x6c);
  }
  else {
    if (ABS(param_1) == 0.0) {
      puVar3 = local_54;
      if ((long)param_1 < 0) {
        puVar3 = (undefined2 *)((ulong)puVar3 | 1);
        local_54[0]._0_1_ = 0x2d;
      }
      *puVar3 = 0x2e30;
      *(undefined1 *)(puVar3 + 1) = 0x30;
      puVar3 = (undefined2 *)((long)puVar3 + 3);
      if (local_54 == puVar3) goto LAB_00cf0b88;
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 7);
      puVar3 = local_54;
      if (param_1 < 0.0) {
        puVar3 = (undefined2 *)((ulong)puVar3 | 1);
        param_1 = -param_1;
        local_54[0]._0_1_ = 0x2d;
      }
      FUN_00cf0bb4(param_1,puVar3,&uStack_58,&local_5c);
      puVar3 = (undefined2 *)FUN_00cf0dbc(puVar3,uStack_58,local_5c,uVar1);
      if (local_54 == puVar3) goto LAB_00cf0b88;
    }
    puVar4 = local_54;
    do {
      puVar5 = (undefined2 *)((long)puVar4 + 1);
      FUN_018f9c4c(*(undefined8 *)*param_2,*(undefined1 *)puVar4);
      puVar4 = puVar5;
    } while (puVar3 != puVar5);
  }
LAB_00cf0b88:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cf0bb4  FUN_00cf0bb4  size=520

void FUN_00cf0bb4(ulong param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  double dVar23;
  long local_30;
  ulong uStack_28;
  long local_20;
  ulong uStack_18;
  
  uVar14 = (uint)(param_1 >> 0x34);
  bVar7 = (uVar14 & 0x7ff) != 0;
  uVar3 = param_1 & 0xfffffffffffff;
  if (bVar7) {
    uVar3 = param_1 & 0xfffffffffffff | 0x10000000000000;
  }
  iVar1 = -0x432;
  if (bVar7) {
    iVar1 = (uVar14 & 0x7ff) - 0x433;
  }
  iVar6 = iVar1 + -1;
  uVar13 = uVar3 << 1 | 1;
  iVar12 = iVar6;
  if (uVar3 >> 0x34 == 0) {
    uVar9 = (LZCOUNT(uVar3 << 1 & 0x1ffffffffffffe | 1) | 0xffffffffffffffc0U) + 0x36;
    uVar10 = uVar9;
    do {
      uVar10 = uVar10 - 1;
      iVar12 = iVar12 + -1;
    } while (uVar10 != 0);
    uVar13 = uVar13 << (uVar9 & 0x3f);
  }
  dVar23 = DAT_00418c38 * (double)(-0x33 - iVar12) + 347.0;
  iVar8 = (int)dVar23;
  iVar2 = iVar1 + -2;
  if (uVar3 != 0x10000000000000) {
    iVar2 = iVar6;
  }
  lVar4 = 0x3fffffffffffff;
  if (uVar3 != 0x10000000000000) {
    lVar4 = uVar3 * 2 + -1;
  }
  uVar14 = ((int)((uint)(0.0 < dVar23 - (double)iVar8) + iVar8) >> 3) + 1;
  uVar11 = *(ulong *)(PTR_DAT_0199a790 + (ulong)uVar14 * 8);
  sVar5 = *(short *)(PTR_DAT_0199a798 + (ulong)uVar14 * 2);
  uVar16 = (ulong)(uint)((int)uVar13 << 10);
  uVar15 = uVar3 << (LZCOUNT(uVar3) & 0x3fU);
  uVar18 = lVar4 << ((ulong)((iVar2 - iVar12) + 10) & 0x3f);
  *param_4 = uVar14 * -8 + 0x15c;
  uVar10 = uVar11 >> 0x20;
  uVar20 = (uVar11 & 0xffffffff) * (uVar13 >> 0x16 & 0xffffffff);
  uVar22 = uVar10 * (uVar15 & 0xffffffff);
  uVar21 = (uVar11 & 0xffffffff) * (uVar15 >> 0x20);
  uVar17 = uVar10 * uVar16;
  uVar9 = (uVar18 & 0xffffffff) * uVar10;
  uVar19 = (uVar18 >> 0x20) * (uVar11 & 0xffffffff);
  uStack_18 = (ulong)((iVar1 - (int)LZCOUNT(uVar3)) + (int)sVar5 + 0x40);
  local_20 = uVar10 * (uVar15 >> 0x20) + (uVar21 >> 0x20) + (uVar22 >> 0x20) +
             (((uVar11 & 0xffffffff) * (uVar15 & 0xffffffff) >> 0x20) + (uVar21 & 0xffffffff) +
              (uVar22 & 0xffffffff) + 0x80000000 >> 0x20);
  local_30 = uVar10 * (uVar13 >> 0x16 & 0xffffffff) + (uVar20 >> 0x20) + (uVar17 >> 0x20) +
             (((uVar11 & 0xffffffff) * uVar16 >> 0x20) + (uVar20 & 0xffffffff) +
              (uVar17 & 0xfffffc00) + 0x80000000 >> 0x20) + -1;
  uStack_28 = (ulong)(iVar12 + sVar5 + 0x36);
  FUN_00cf106c(&local_20,&local_30,
               local_30 +
               ~((uVar18 >> 0x20) * uVar10 + (uVar19 >> 0x20) + (uVar9 >> 0x20) +
                (((uVar18 & 0xffffffff) * (uVar11 & 0xffffffff) >> 0x20) + (uVar19 & 0xffffffff) +
                 (uVar9 & 0xffffffff) + 0x80000000 >> 0x20)),param_2,param_3);
  return;
}


// ==== 00cf0dbc  FUN_00cf0dbc  size=688

char * FUN_00cf0dbc(undefined2 *param_1,uint param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar4 = param_3 + param_2;
  if ((-1 < param_3) && ((int)uVar4 < 0x16)) {
    if (0 < param_3) {
      uVar8 = uVar4;
      if ((int)uVar4 <= (int)(param_2 + 1)) {
        uVar8 = param_2 + 1;
      }
      memset((void *)((long)param_1 + (long)(int)param_2),0x30,(ulong)(uVar8 + ~param_2) + 1);
    }
    *(undefined2 *)((long)param_1 + (long)(int)uVar4) = 0x302e;
    return (char *)((undefined2 *)((long)param_1 + (long)(int)uVar4) + 1);
  }
  uVar8 = uVar4 - 1;
  if (uVar8 < 0x15) {
    memmove((void *)((long)param_1 + (ulong)(uVar4 + 1)),
            (undefined1 *)((long)param_1 + (ulong)uVar4),(long)-param_3);
    *(undefined1 *)((long)param_1 + (ulong)uVar4) = 0x2e;
    if (-1 < param_4 + param_3) {
      return (char *)((long)param_1 + (long)(int)param_2 + 1);
    }
    if (1 < param_4) {
      lVar7 = (long)(int)(param_4 + param_3 + param_2);
      lVar6 = (lVar7 << 0x20) + 0x100000000;
      do {
        if (*(char *)((long)param_1 + lVar7) != '0') {
          return (char *)((long)param_1 + (lVar6 >> 0x20));
        }
        lVar7 = lVar7 + -1;
        lVar6 = lVar6 + -0x100000000;
      } while ((long)(ulong)(uVar4 + 1) < lVar7);
    }
    return (char *)((long)param_1 + (ulong)(uVar4 + 2));
  }
  if (uVar4 + 5 < 6) {
    uVar9 = 2 - (long)(int)uVar4;
    memmove((void *)((long)param_1 + (uVar9 & 0xffffffff)),param_1,(long)(int)param_2);
    *param_1 = 0x2e30;
    if ((int)uVar4 < 0) {
      iVar5 = (int)uVar9;
      if (iVar5 < 4) {
        iVar5 = 3;
      }
      memset(param_1 + 1,0x30,(ulong)(iVar5 - 2));
    }
    if (param_4 < -param_3) {
      if (1 < param_4) {
        uVar4 = param_4 + 2;
        do {
          uVar8 = uVar4 - 1;
          if (*(char *)((long)param_1 + (ulong)uVar8) != '0') {
            return (char *)((long)param_1 + (long)(int)uVar4);
          }
          uVar4 = uVar8;
        } while (3 < (int)uVar8);
      }
      return (char *)((long)param_1 + 3);
    }
    return (char *)((long)param_1 + uVar9 + (long)(int)param_2);
  }
  if ((int)(uVar4 + param_4) < 0 != SBORROW4(uVar4,-param_4)) {
    *param_1 = 0x2e30;
    *(undefined1 *)(param_1 + 1) = 0x30;
    return (char *)((long)param_1 + 3);
  }
  if (param_2 - 1 == 0) {
    *(undefined1 *)((long)param_1 + 1) = 0x65;
    if (-1 < (int)uVar8) {
      pcVar2 = (char *)(param_1 + 1);
      goto LAB_00cf0ff4;
    }
    pcVar3 = (char *)((long)param_1 + 3);
    *(undefined1 *)(param_1 + 1) = 0x2d;
  }
  else {
    memmove(param_1 + 1,(void *)((long)param_1 + 1),(long)(int)(param_2 - 1));
    pcVar2 = (char *)((long)param_1 + (long)(int)param_2 + 2);
    *(undefined1 *)((long)param_1 + 1) = 0x2e;
    *(undefined1 *)((long)param_1 + (long)(int)param_2 + 1) = 0x65;
    if (-1 < (int)uVar8) goto LAB_00cf0ff4;
    pcVar3 = (char *)((long)param_1 + (long)(int)param_2 + 3);
    *pcVar2 = '-';
  }
  uVar8 = 1 - uVar4;
  pcVar2 = pcVar3;
LAB_00cf0ff4:
  if ((int)uVar8 < 100) {
    if ((int)uVar8 < 10) {
      pcVar3 = pcVar2 + 1;
      *pcVar2 = (char)uVar8 + '0';
    }
    else {
      pcVar3 = pcVar2 + 2;
      *(undefined2 *)pcVar2 = *(undefined2 *)(PTR_DAT_0199ebd0 + (long)(int)uVar8 * 2);
    }
  }
  else {
    uVar1 = *(undefined2 *)(PTR_DAT_0199ebd0 + (ulong)(uVar8 % 100) * 2);
    *pcVar2 = (char)(uVar8 / 100) + '0';
    *(undefined2 *)(pcVar2 + 1) = uVar1;
    pcVar3 = pcVar2 + 3;
  }
  return pcVar3;
}


// ==== 00cf106c  FUN_00cf106c  size=972

void FUN_00cf106c(long *param_1,ulong *param_2,ulong param_3,long param_4,int *param_5,int *param_6)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  
  uVar12 = *param_2;
  lVar13 = *param_1;
  uVar10 = (ulong)(uint)-(int)param_2[1];
  uVar6 = 1L << (uVar10 & 0x3f);
  uVar5 = uVar12 >> (uVar10 & 0x3f);
  uVar3 = (uint)uVar5;
  uVar9 = uVar6 - 1 & uVar12;
  uVar7 = 1;
  if (9 < uVar3) {
    if (uVar3 < 100) {
      uVar7 = 2;
    }
    else if (uVar3 < 1000) {
      uVar7 = 3;
    }
    else if (uVar3 >> 4 < 0x271) {
      uVar7 = 4;
    }
    else if (uVar3 < 100000) {
      uVar7 = 5;
    }
    else if (uVar3 < 1000000) {
      uVar7 = 6;
    }
    else if (uVar3 < 10000000) {
      uVar7 = 7;
    }
    else {
      uVar7 = 8;
      if (99999999 < uVar3) {
        uVar7 = 9;
      }
    }
  }
  uVar8 = uVar12 - lVar13;
  *param_5 = 0;
  do {
    uVar3 = (uint)uVar5;
    if ((int)uVar7 < 1) {
      iVar15 = 0;
      do {
        uVar5 = param_3;
        iVar1 = *param_5;
        uVar12 = uVar9 * 10 >> (uVar10 & 0x3f);
        if (((uVar12 & 0xff) != 0) || (iVar1 != 0)) {
          *param_5 = iVar1 + 1;
          *(char *)(param_4 + iVar1) = (char)uVar12 + '0';
        }
        param_3 = uVar5 * 10;
        uVar9 = uVar9 * 10 & uVar6 - 1;
        iVar15 = iVar15 + 1;
      } while (param_3 < uVar9 || param_3 - uVar9 == 0);
      *param_6 = *param_6 - iVar15;
      if (iVar15 < 9) {
        uVar10 = (ulong)*(uint *)(PTR_DAT_0199ebd8 + (long)iVar15 * 4);
      }
      else {
        uVar10 = 0;
      }
      if (param_3 - uVar9 < uVar6) {
        return;
      }
      uVar12 = uVar10 * uVar8;
      if (uVar12 <= uVar9) {
        return;
      }
      iVar15 = *param_5;
      lVar13 = -uVar9;
      do {
        uVar9 = uVar6 + uVar9;
        if ((uVar12 <= uVar9) && (uVar12 + lVar13 <= uVar9 - uVar10 * uVar8)) {
          return;
        }
        *(char *)(param_4 + (long)iVar15 + -1) = *(char *)(param_4 + (long)iVar15 + -1) + -1;
        if (uVar12 <= uVar9) {
          return;
        }
        uVar14 = (uVar5 * 10 - uVar6) + lVar13;
        lVar13 = lVar13 - uVar6;
      } while (uVar6 <= uVar14);
      return;
    }
    uVar7 = uVar7 - 1;
    uVar14 = 0;
    uVar4 = uVar3;
    switch(uVar7) {
    case 1:
      uVar4 = (uint)((uVar5 & 0xffffffff) / 10);
      uVar5 = (ulong)(uVar3 + (int)((uVar5 & 0xffffffff) / 10) * -10);
      break;
    case 2:
      uVar4 = (uint)((uVar5 & 0xffffffff) / 100);
      uVar5 = (ulong)(uVar3 + (int)((uVar5 & 0xffffffff) / 100) * -100);
      break;
    case 3:
      uVar4 = (uint)((uVar5 & 0xffffffff) / 1000);
      uVar5 = (ulong)(uVar3 + (int)((uVar5 & 0xffffffff) / 1000) * -1000);
      break;
    case 4:
      uVar4 = (uint)((uVar5 & 0xffffffff) / 10000);
      uVar5 = (ulong)(uVar3 + (int)((uVar5 & 0xffffffff) / 10000) * -10000);
      break;
    case 5:
      uVar4 = uVar3 / 100000;
      uVar5 = (ulong)(uVar3 % 100000);
      goto joined_r0x00cf1280;
    case 6:
      uVar4 = uVar3 / 1000000;
      uVar3 = uVar3 % 1000000;
      goto joined_r0x00cf1280;
    case 7:
      uVar4 = uVar3 / 10000000;
      uVar14 = (ulong)(uVar3 % 10000000);
    case 0:
      uVar5 = uVar14;
      goto joined_r0x00cf1280;
    case 8:
      uVar4 = uVar3 / 100000000;
      uVar3 = uVar3 % 100000000;
joined_r0x00cf1280:
      uVar5 = (ulong)uVar3;
joined_r0x00cf1280:
      if (uVar4 == 0) goto LAB_00cf1264;
      goto LAB_00cf1188;
    default:
      uVar5 = uVar5 & 0xffffffff;
      goto LAB_00cf1264;
    }
    if (uVar4 == 0) {
LAB_00cf1264:
      iVar15 = *param_5;
      if (iVar15 != 0) {
        cVar2 = '\0';
        goto LAB_00cf118c;
      }
    }
    else {
LAB_00cf1188:
      cVar2 = (char)uVar4;
      iVar15 = *param_5;
LAB_00cf118c:
      *param_5 = iVar15 + 1;
      *(char *)(param_4 + iVar15) = cVar2 + '0';
    }
    lVar16 = uVar5 << (uVar10 & 0x3f);
    uVar14 = lVar16 + uVar9;
    if (uVar14 <= param_3) {
      *param_6 = *param_6 + uVar7;
      if ((uVar14 < uVar8) &&
         (uVar5 = (ulong)*(uint *)(PTR_DAT_0199ebd8 + (ulong)uVar7 * 4) << (uVar10 & 0x3f),
         uVar5 <= param_3 - uVar14)) {
        iVar15 = *param_5;
        lVar11 = -lVar16;
        uVar6 = uVar9 + uVar5 + lVar16;
        do {
          if ((uVar8 <= uVar6) && ((uVar8 - uVar9) + lVar11 <= (lVar13 - uVar12) + uVar6)) {
            return;
          }
          *(char *)(param_4 + (long)iVar15 + -1) = *(char *)(param_4 + (long)iVar15 + -1) + -1;
          if (uVar8 <= uVar6) {
            return;
          }
          uVar10 = ((param_3 - uVar9) - uVar5) + lVar11;
          lVar11 = lVar11 - uVar5;
          uVar6 = uVar6 + uVar5;
        } while (uVar5 <= uVar10);
      }
      return;
    }
  } while( true );
}


// ==== 00cf1438  FUN_00cf1438  size=268

void FUN_00cf1438(long param_1,float *param_2)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  double *pdVar4;
  char *__s2;
  long lVar5;
  char *__s1;
  long lVar6;
  double dVar7;
  
  __s1 = *(char **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar6 = *(long *)(param_1 + 0x120);
    if (*(int *)(lVar6 + -8) == 1) {
      lVar5 = *(long *)(lVar6 + -0x18);
      lVar1 = *(long *)(lVar6 + -0x30);
      __s2 = (char *)(lVar1 + lVar5 * 0x30);
      if (__s2 != *(char **)(lVar6 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar5 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar5 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar3 = strcmp(__s1,__s2), iVar3 == 0)) goto LAB_00cf14b8;
      }
    }
    FUN_00ceed38(lVar6 + -0x30,__s1);
  }
LAB_00cf14b8:
  pdVar4 = (double *)FUN_00ceec7c(*(long *)(param_1 + 0x120) + -0x30);
  uVar2 = *(ushort *)((long)pdVar4 + 0x16);
  if (uVar2 == 0) {
    dVar7 = NAN;
  }
  else if ((uVar2 >> 9 & 1) == 0) {
    if ((uVar2 >> 5 & 1) == 0) {
      if ((uVar2 >> 6 & 1) == 0) {
        if ((uVar2 >> 7 & 1) == 0) {
          dVar7 = (double)(ulong)*pdVar4;
        }
        else {
          dVar7 = (double)(long)*pdVar4;
        }
      }
      else {
        dVar7 = (double)NEON_ucvtf((ulong)*(uint *)pdVar4);
      }
    }
    else {
      dVar7 = (double)(long)*(int *)pdVar4;
    }
  }
  else {
    dVar7 = *pdVar4;
  }
  *param_2 = (float)dVar7;
  *(long *)(*(long *)(param_1 + 0x120) + -0x18) = *(long *)(*(long *)(param_1 + 0x120) + -0x18) + 1;
  return;
}


// ==== 00cf1544  FUN_00cf1544  size=1212

void FUN_00cf1544(long param_1,byte *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "dataset_name";
  FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
  pbVar8 = *(byte **)(param_2 + 0x10);
  lVar6 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  bVar3 = *param_2 >> 1;
  bVar4 = (*param_2 & 1) == 0;
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  if (bVar4) {
    pbVar8 = param_2 + 1;
  }
  uVar2 = (uint)bVar3;
  if (!bVar4) {
    uVar2 = *(uint *)(param_2 + 8);
  }
  FUN_00cee720(bVar3,puVar1,5);
  FUN_00cee86c(puVar1,pbVar8,uVar2);
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "device_type";
  FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  bVar3 = param_2[0x18] >> 1;
  bVar4 = (param_2[0x18] & 1) != 0;
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  pbVar8 = param_2 + 0x19;
  if (bVar4) {
    pbVar8 = *(byte **)(param_2 + 0x28);
  }
  uVar2 = (uint)bVar3;
  if (bVar4) {
    uVar2 = *(uint *)(param_2 + 0x20);
  }
  FUN_00cee720(bVar3,puVar1,5);
  FUN_00cee86c(puVar1,pbVar8,uVar2);
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "device_id";
  FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
  lVar6 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  bVar3 = param_2[0x30] >> 1;
  bVar4 = (param_2[0x30] & 1) != 0;
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  pbVar8 = param_2 + 0x31;
  if (bVar4) {
    pbVar8 = *(byte **)(param_2 + 0x40);
  }
  uVar2 = (uint)bVar3;
  if (bVar4) {
    uVar2 = *(uint *)(param_2 + 0x38);
  }
  FUN_00cee720(bVar3,puVar1,5);
  FUN_00cee86c(puVar1,pbVar8,uVar2);
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "imu_log";
  FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
  lVar12 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  lVar9 = *(long *)(param_2 + 0x50);
  for (lVar6 = *(long *)(param_2 + 0x48); lVar6 != lVar9; lVar6 = lVar6 + 0x170) {
    lVar13 = *(long *)(lVar12 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
    uVar10 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x20);
    uVar5 = FUN_00cf1c58();
    FUN_00cec22c(uVar10,lVar6,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "frame_log";
  FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
  lVar12 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  lVar9 = *(long *)(param_2 + 0x68);
  for (lVar6 = *(long *)(param_2 + 0x60); lVar6 != lVar9; lVar6 = lVar6 + 0x630) {
    lVar13 = *(long *)(lVar12 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
    uVar10 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x20);
    uVar5 = FUN_00cf1eb0();
    FUN_00ce9c18(uVar10,lVar6,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "compute_log";
  FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
  lVar12 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  lVar6 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  lVar9 = *(long *)(param_2 + 0x80);
  for (lVar6 = *(long *)(param_2 + 0x78); lVar6 != lVar9; lVar6 = lVar6 + 0x80) {
    lVar13 = *(long *)(lVar12 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
    uVar10 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x20);
    uVar5 = FUN_00cf2108();
    FUN_00ce98a8(uVar10,lVar6,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "config_log";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20);
  uVar5 = FUN_00cf24d4();
  FUN_00cf2360(uVar10,param_2 + 0x90,uVar5);
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar6 + 0x20);
  *(char **)(lVar6 + 0x140) = "button_log";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar11 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  lVar6 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  lVar12 = *(long *)(param_2 + 0x228);
  for (lVar6 = *(long *)(param_2 + 0x220); lVar6 != lVar12; lVar6 = lVar6 + 0x18) {
    lVar13 = *(long *)(lVar11 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar13 + 0x20));
    uVar10 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x20);
    uVar5 = FUN_00cf3ab8();
    FUN_00cecbe8(uVar10,lVar6,uVar5);
    FUN_00cef9b4(*(undefined8 *)(lVar13 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  return;
}


// ==== 00cf1a00  FUN_00cf1a00  size=568

undefined4 FUN_00cf1a00(long param_1)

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
  if (((*PTR_DAT_0199ebe0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebe0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ebe8 = 0x7cb317c209407128;
    FUN_01921464(PTR_DAT_0199ebe0);
  }
  puVar5 = PTR_DAT_0199ebe8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ebe8,PTR_DAT_0199ebe8);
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
                    /* try { // try from 00cf1a88 to 00cf1a9f has its CatchHandler @ 00cf1c38 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf1ac4 to 00cf1aef has its CatchHandler @ 00cf1c3c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf1b0c to 00cf1b0f has its CatchHandler @ 00cf1c40 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf1b68 to 00cf1b6b has its CatchHandler @ 00cf1c3c */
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


// ==== 00cf1c58  FUN_00cf1c58  size=568

undefined4 FUN_00cf1c58(long param_1)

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
  if (((*PTR_DAT_0199ec00 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec00), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec08 = 0x74f94d167c22b8ca;
    FUN_01921464(PTR_DAT_0199ec00);
  }
  puVar5 = PTR_DAT_0199ec08;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec08,PTR_DAT_0199ec08);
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
                    /* try { // try from 00cf1ce0 to 00cf1cf7 has its CatchHandler @ 00cf1e90 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf1d1c to 00cf1d47 has its CatchHandler @ 00cf1e94 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf1d64 to 00cf1d67 has its CatchHandler @ 00cf1e98 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf1dc0 to 00cf1dc3 has its CatchHandler @ 00cf1e94 */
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


// ==== 00cf1eb0  FUN_00cf1eb0  size=568

undefined4 FUN_00cf1eb0(long param_1)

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
  if (((*PTR_DAT_0199ec10 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec10), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec18 = 0x769cbe017af68984;
    FUN_01921464(PTR_DAT_0199ec10);
  }
  puVar5 = PTR_DAT_0199ec18;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec18,PTR_DAT_0199ec18);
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
                    /* try { // try from 00cf1f38 to 00cf1f4f has its CatchHandler @ 00cf20e8 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf1f74 to 00cf1f9f has its CatchHandler @ 00cf20ec */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf1fbc to 00cf1fbf has its CatchHandler @ 00cf20f0 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf2018 to 00cf201b has its CatchHandler @ 00cf20ec */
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


// ==== 00cf2108  FUN_00cf2108  size=568

undefined4 FUN_00cf2108(long param_1)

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
  if (((*PTR_DAT_0199ec20 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec20), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec28 = 0xe9ba34e9116026e9;
    FUN_01921464(PTR_DAT_0199ec20);
  }
  puVar5 = PTR_DAT_0199ec28;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec28,PTR_DAT_0199ec28);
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
                    /* try { // try from 00cf2190 to 00cf21a7 has its CatchHandler @ 00cf2340 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf21cc to 00cf21f7 has its CatchHandler @ 00cf2344 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf2214 to 00cf2217 has its CatchHandler @ 00cf2348 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf2270 to 00cf2273 has its CatchHandler @ 00cf2344 */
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


// ==== 00cf2360  FUN_00cf2360  size=372

void FUN_00cf2360(long param_1,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar5 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "cameraConfig";
  FUN_00cef424(*(undefined8 *)(lVar5 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  lVar2 = *(long *)(*(long *)(lVar7 + 0x20) + 0x20);
  uVar3 = (*(long *)(lVar2 + 0x1a0) + *(long *)(lVar2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar2 + 0x180) + (uVar3 >> 7 & 0x1fffffffffffff8)) + (uVar3 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar6; lVar2 = lVar2 + 0x80) {
    lVar8 = *(long *)(lVar7 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    uVar4 = *(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20);
    uVar1 = FUN_00cf2a24();
    FUN_00cf272c(uVar4,lVar2,uVar1);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar5 + 0x20));
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "imuConfig";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  uVar4 = *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20);
  uVar1 = FUN_00cf2f30();
  FUN_00cf2c7c(uVar4,param_2 + 3,uVar1);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar2 + 0x20);
  *(char **)(lVar2 + 0x140) = "hmdConfig";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  uVar4 = *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20);
  uVar1 = FUN_00cf3860();
  FUN_00cf3548(uVar4,param_2 + 0x1c,uVar1);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  return;
}


// ==== 00cf24d4  FUN_00cf24d4  size=568

undefined4 FUN_00cf24d4(long param_1)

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
  if (((*PTR_DAT_0199ec30 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec30), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec38 = 0xecebb9518e619210;
    FUN_01921464(PTR_DAT_0199ec30);
  }
  puVar5 = PTR_DAT_0199ec38;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec38,PTR_DAT_0199ec38);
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
                    /* try { // try from 00cf255c to 00cf2573 has its CatchHandler @ 00cf270c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf2598 to 00cf25c3 has its CatchHandler @ 00cf2710 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf25e0 to 00cf25e3 has its CatchHandler @ 00cf2714 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf263c to 00cf263f has its CatchHandler @ 00cf2710 */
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


// ==== 00cf272c  FUN_00cf272c  size=760

void FUN_00cf272c(long param_1,byte *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  byte bVar5;
  bool bVar6;
  byte **ppbVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  long lVar11;
  byte **ppbVar12;
  byte **ppbVar13;
  long lVar14;
  long lVar15;
  byte *local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "factoryCalibration";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  pbVar10 = *(byte **)(param_2 + 0x10);
  lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  bVar5 = *param_2 >> 1;
  bVar6 = (*param_2 & 1) == 0;
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  if (bVar6) {
    pbVar10 = param_2 + 1;
  }
  uVar2 = (uint)bVar5;
  if (!bVar6) {
    uVar2 = *(uint *)(param_2 + 8);
  }
  FUN_00cee720(bVar5,puVar1,5);
  FUN_00cee86c(puVar1,pbVar10,uVar2);
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "onlineCalibration";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  bVar5 = param_2[0x18] >> 1;
  bVar6 = (param_2[0x18] & 1) != 0;
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  pbVar10 = param_2 + 0x19;
  if (bVar6) {
    pbVar10 = *(byte **)(param_2 + 0x28);
  }
  uVar2 = (uint)bVar5;
  if (bVar6) {
    uVar2 = *(uint *)(param_2 + 0x20);
  }
  FUN_00cee720(bVar5,puVar1,5);
  FUN_00cee86c(puVar1,pbVar10,uVar2);
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "cameraFromCpf";
  FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
  lVar14 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  lVar8 = *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0x20) + 0x20);
  lVar15 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar15 + 0x20));
  local_68[0] = param_2 + 0x50;
  FUN_00cf3e18(local_68,*(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar15 + 0x20));
  lVar8 = *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0x20) + 0x20);
  lVar14 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar14 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar14 + 0x20) + 0x20);
  uVar9 = (*(long *)(lVar8 + 0x1a0) + *(long *)(lVar8 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar8 + 0x180) + (uVar9 >> 7 & 0x1fffffffffffff8)) + (uVar9 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar8 + 0x20),param_2 + 0x48,param_2 + 0x30,param_2 + 0x38,
               param_2 + 0x40);
  FUN_00cef9b4(*(undefined8 *)(lVar14 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "cameraId";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  uVar3 = *(undefined4 *)(param_2 + 0x70);
  lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppbVar7 = (byte **)FUN_00cee978(uVar3,local_68);
  if (local_68 != ppbVar7) {
    ppbVar12 = local_68;
    do {
      ppbVar13 = (byte **)((long)ppbVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppbVar12);
      ppbVar12 = ppbVar13;
    } while (ppbVar7 != ppbVar13);
  }
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_00cf2a20;
  }
  else if (*(long *)(lVar4 + 0x28) != local_58) {
LAB_00cf2a20:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf2a24  FUN_00cf2a24  size=568

undefined4 FUN_00cf2a24(long param_1)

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
  if (((*PTR_DAT_0199ec40 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec40), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec48 = 0x3df0e119f02f5308;
    FUN_01921464(PTR_DAT_0199ec40);
  }
  puVar5 = PTR_DAT_0199ec48;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec48,PTR_DAT_0199ec48);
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
                    /* try { // try from 00cf2aac to 00cf2ac3 has its CatchHandler @ 00cf2c5c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf2ae8 to 00cf2b13 has its CatchHandler @ 00cf2c60 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf2b30 to 00cf2b33 has its CatchHandler @ 00cf2c64 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf2b8c to 00cf2b8f has its CatchHandler @ 00cf2c60 */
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


// ==== 00cf2c7c  FUN_00cf2c7c  size=692

void FUN_00cf2c7c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long local_70 [3];
  long local_58;
  
  plVar10 = local_70;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "deviceId";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  uVar7 = *param_2;
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar3 = (undefined1 *)FUN_00cf4128(uVar7,local_70);
  for (; plVar10 != (long *)puVar3; plVar10 = (long *)((long)plVar10 + 1)) {
    FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)plVar10);
  }
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "gyroMatrix";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  FUN_00cf3188(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),param_2 + 1);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "accelMatrix";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  FUN_00cf3188(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),param_2 + 10);
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "ledModelPoints";
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  lVar9 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0x14];
  for (lVar4 = param_2[0x13]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    lVar11 = *(long *)(lVar9 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
    local_70[0] = lVar4;
    FUN_00cf3e18(local_70,*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x20));
    FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "ledModelNormals";
  FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
  lVar9 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar6 = param_2[0x17];
  for (lVar4 = param_2[0x16]; lVar4 != lVar6; lVar4 = lVar4 + 0x18) {
    lVar11 = *(long *)(lVar9 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
    local_70[0] = lVar4;
    FUN_00cf3e18(local_70,*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x20));
    FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  }
  FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf2f30  FUN_00cf2f30  size=568

undefined4 FUN_00cf2f30(long param_1)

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
  if (((*PTR_DAT_0199ec50 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec50), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec58 = 0x565febc443e7bac5;
    FUN_01921464(PTR_DAT_0199ec50);
  }
  puVar5 = PTR_DAT_0199ec58;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec58,PTR_DAT_0199ec58);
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
                    /* try { // try from 00cf2fb8 to 00cf2fcf has its CatchHandler @ 00cf3168 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf2ff4 to 00cf301f has its CatchHandler @ 00cf316c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf303c to 00cf303f has its CatchHandler @ 00cf3170 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf3098 to 00cf309b has its CatchHandler @ 00cf316c */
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


// ==== 00cf3188  FUN_00cf3188  size=960

void FUN_00cf3188(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  FUN_00cef424();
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
  FUN_00cef9b4(param_1);
  FUN_00cef424(param_1);
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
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
  FUN_00cef9b4(param_1);
  FUN_00cef424(param_1);
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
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
  lVar3 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
  uVar4 = param_2[8];
  lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar3 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  FUN_00cef9b4(param_1);
  return;
}


// ==== 00cf3548  FUN_00cf3548  size=792

void FUN_00cf3548(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 **ppuVar8;
  long lVar9;
  long lVar10;
  undefined8 *local_70 [3];
  long local_58;
  
  ppuVar8 = local_70;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "deviceId";
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  uVar7 = *param_2;
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar3 = (undefined1 *)FUN_00cf4128(uVar7,local_70);
  for (; ppuVar8 != (undefined8 **)puVar3; ppuVar8 = (undefined8 **)((long)ppuVar8 + 1)) {
    FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppuVar8);
  }
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "R_accel_raw";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) + 0x20) +
                   0x20);
  lVar9 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar4 + 0x20),param_2 + 9,param_2 + 6,param_2 + 7,param_2 + 8);
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "R_gyro_raw";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) + 0x20) +
                   0x20);
  lVar9 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar4 + 0x20),param_2 + 5,param_2 + 2,param_2 + 3,param_2 + 4);
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "imuFromCpf";
  FUN_00cef424(*(undefined8 *)(lVar6 + 0x20));
  lVar9 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  lVar4 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  local_70[0] = param_2 + 0x12;
  FUN_00cf3e18(local_70,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  lVar4 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar4 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar4 + 0x1a0) + *(long *)(lVar4 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar4 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar4 + 0x20),param_2 + 0x11,param_2 + 0xe,param_2 + 0xf,
               param_2 + 0x10);
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar6 + 0x20));
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cf3860  FUN_00cf3860  size=568

undefined4 FUN_00cf3860(long param_1)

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
  if (((*PTR_DAT_0199ec60 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec60), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec68 = 0x4fb2303d24fced5;
    FUN_01921464(PTR_DAT_0199ec60);
  }
  puVar5 = PTR_DAT_0199ec68;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec68,PTR_DAT_0199ec68);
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
                    /* try { // try from 00cf38e8 to 00cf38ff has its CatchHandler @ 00cf3a98 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf3924 to 00cf394f has its CatchHandler @ 00cf3a9c */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf396c to 00cf396f has its CatchHandler @ 00cf3aa0 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf39c8 to 00cf39cb has its CatchHandler @ 00cf3a9c */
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


// ==== 00cf3ab8  FUN_00cf3ab8  size=568

undefined4 FUN_00cf3ab8(long param_1)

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
  if (((*PTR_DAT_0199ec70 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec70), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec78 = 0xe70f69fe6c3d4d00;
    FUN_01921464(PTR_DAT_0199ec70);
  }
  puVar5 = PTR_DAT_0199ec78;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec78,PTR_DAT_0199ec78);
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
                    /* try { // try from 00cf3b40 to 00cf3b57 has its CatchHandler @ 00cf3cf0 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf3b7c to 00cf3ba7 has its CatchHandler @ 00cf3cf4 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf3bc4 to 00cf3bc7 has its CatchHandler @ 00cf3cf8 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf3c20 to 00cf3c23 has its CatchHandler @ 00cf3cf4 */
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


// ==== 00cf3d10  FUN_00cf3d10  size=264

void FUN_00cf3d10(long param_1,double *param_2)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  double *pdVar4;
  char *__s2;
  long lVar5;
  char *__s1;
  long lVar6;
  double dVar7;
  
  __s1 = *(char **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (__s1 != (char *)0x0) {
    lVar6 = *(long *)(param_1 + 0x120);
    if (*(int *)(lVar6 + -8) == 1) {
      lVar5 = *(long *)(lVar6 + -0x18);
      lVar1 = *(long *)(lVar6 + -0x30);
      __s2 = (char *)(lVar1 + lVar5 * 0x30);
      if (__s2 != *(char **)(lVar6 + -0x28)) {
        if ((*(byte *)(lVar1 + lVar5 * 0x30 + 0x17) >> 4 & 1) == 0) {
          __s2 = *(char **)(lVar1 + lVar5 * 0x30 + 8);
        }
        if ((__s2 != (char *)0x0) && (iVar3 = strcmp(__s1,__s2), iVar3 == 0)) goto LAB_00cf3d90;
      }
    }
    FUN_00ceed38(lVar6 + -0x30,__s1);
  }
LAB_00cf3d90:
  pdVar4 = (double *)FUN_00ceec7c(*(long *)(param_1 + 0x120) + -0x30);
  uVar2 = *(ushort *)((long)pdVar4 + 0x16);
  if (uVar2 == 0) {
    dVar7 = NAN;
  }
  else if ((uVar2 >> 9 & 1) == 0) {
    if ((uVar2 >> 5 & 1) == 0) {
      if ((uVar2 >> 6 & 1) == 0) {
        if ((uVar2 >> 7 & 1) == 0) {
          dVar7 = (double)(ulong)*pdVar4;
        }
        else {
          dVar7 = (double)(long)*pdVar4;
        }
      }
      else {
        dVar7 = (double)NEON_ucvtf((ulong)*(uint *)pdVar4);
      }
    }
    else {
      dVar7 = (double)(long)*(int *)pdVar4;
    }
  }
  else {
    dVar7 = *pdVar4;
  }
  *param_2 = dVar7;
  *(long *)(*(long *)(param_1 + 0x120) + -0x18) = *(long *)(*(long *)(param_1 + 0x120) + -0x18) + 1;
  return;
}


// ==== 00cf3e18  FUN_00cf3e18  size=336

void FUN_00cf3e18(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar1 = (*(long *)(param_2 + 0x1a0) + *(long *)(param_2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_2 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4)
       = 2;
  lVar2 = *(long *)(param_2 + 0x20);
  puVar3 = (undefined8 *)*param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *puVar3;
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 8);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 0x10);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  return;
}


// ==== 00cf3f68  FUN_00cf3f68  size=240

void FUN_00cf3f68(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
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
  lVar2 = *(long *)(lVar3 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar4 = *param_3;
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar4,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  FUN_00cf4058(*(undefined8 *)(lVar3 + 0x20),param_4,param_5);
  return;
}


// ==== 00cf4058  FUN_00cf4058  size=208

void FUN_00cf4058(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar3 = *param_2;
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar3,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar3 = *param_3;
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar1,6);
  FUN_00cf0a68(uVar3,puVar1);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  return;
}


// ==== 00cf4128  FUN_00cf4128  size=1728

char * FUN_00cf4128(ulong param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  undefined *puVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  
  puVar15 = PTR_DAT_0199ebd0;
  if (param_1 < 100000000) {
    uVar20 = (uint)param_1;
    if (0x270 < ((uint)(param_1 >> 4) & 0xfffffff)) {
      uVar18 = (param_1 & 0xffffffff) / 10000 & 0xffff;
      uVar20 = uVar20 + (int)((param_1 & 0xffffffff) / 10000) * -10000;
      uVar1 = uVar20 & 0xffff;
      uVar21 = (param_1 & 0xffffffff) / 500000 & 0x3ffe;
      lVar19 = (ulong)(uint)((int)uVar18 + (int)(uVar18 / 100) * -100) * 2;
      uVar18 = ((ulong)uVar1 / 100) * 2;
      lVar17 = ((ulong)(uVar20 + (uVar1 / 100) * -100) & 0xffff) * 2;
      if (param_1 < 10000000) {
        if (999999 < param_1) goto LAB_00cf44a4;
        pcVar16 = param_2;
        if (param_1 >> 5 < 0xc35) goto LAB_00cf44cc;
      }
      else {
        *param_2 = PTR_DAT_0199ebd0[uVar21];
        param_2 = param_2 + 1;
LAB_00cf44a4:
        *param_2 = PTR_DAT_0199ebd0[uVar21 | 1];
        pcVar16 = param_2 + 1;
      }
      param_2 = pcVar16 + 1;
      *pcVar16 = PTR_DAT_0199ebd0[lVar19];
LAB_00cf44cc:
      puVar15 = PTR_DAT_0199ebd0;
      cVar6 = PTR_DAT_0199ebd0[(ulong)((uint)lVar19 | 1) & 0xffff];
      param_2[1] = PTR_DAT_0199ebd0[uVar18];
      cVar7 = puVar15[lVar17];
      cVar8 = puVar15[uVar18 | 1];
      *param_2 = cVar6;
      param_2[3] = cVar7;
      param_2[2] = cVar8;
      param_2[4] = puVar15[(ushort)((ushort)lVar17 | 1)];
      return param_2 + 5;
    }
    uVar18 = ((ulong)(uVar20 & 0xffff) / 100) * 2;
    lVar17 = ((ulong)(uVar20 + ((uVar20 & 0xffff) / 100) * -100) & 0xffff) * 2;
    if (uVar20 < 1000) {
      if (99 < uVar20) goto LAB_00cf4340;
      pcVar16 = param_2;
      if (uVar20 < 10) goto LAB_00cf4368;
    }
    else {
      *param_2 = PTR_DAT_0199ebd0[uVar18];
      param_2 = param_2 + 1;
LAB_00cf4340:
      *param_2 = PTR_DAT_0199ebd0[uVar18 | 1];
      pcVar16 = param_2 + 1;
    }
    param_2 = pcVar16 + 1;
    *pcVar16 = PTR_DAT_0199ebd0[lVar17];
LAB_00cf4368:
    *param_2 = PTR_DAT_0199ebd0[(ushort)((ushort)lVar17 | 1)];
    return param_2 + 1;
  }
  if (9999999999999999 < param_1) {
    uVar18 = param_1 / 10000000000000000;
    uVar20 = (uint)uVar18;
    if (uVar20 < 10) {
      pcVar16 = param_2 + 1;
      *param_2 = (char)uVar18 + '0';
    }
    else if (uVar20 < 100) {
      cVar6 = PTR_DAT_0199ebd0[(uint)(uVar18 * 2) | 1];
      pcVar16 = param_2 + 2;
      *param_2 = PTR_DAT_0199ebd0[uVar18 * 2];
      param_2[1] = cVar6;
    }
    else if (uVar20 < 1000) {
      cVar6 = PTR_DAT_0199ebd0[(ulong)(uVar20 % 100) * 2];
      cVar7 = PTR_DAT_0199ebd0[(ulong)(uVar20 % 100) << 1 | 1];
      pcVar16 = param_2 + 3;
      *param_2 = (char)(uVar20 / 100) + '0';
      param_2[1] = cVar6;
      param_2[2] = cVar7;
    }
    else {
      lVar17 = (ulong)(uVar20 % 100) * 2;
      cVar6 = PTR_DAT_0199ebd0[lVar17];
      cVar7 = PTR_DAT_0199ebd0[uVar18 / 100 << 1 | 1];
      *param_2 = PTR_DAT_0199ebd0[(uVar18 / 100) * 2];
      cVar8 = puVar15[(uint)lVar17 | 1];
      pcVar16 = param_2 + 4;
      param_2[1] = cVar7;
      param_2[2] = cVar6;
      param_2[3] = cVar8;
    }
    uVar18 = (param_1 % 10000000000000000) / 100000000;
    uVar21 = (param_1 % 10000000000000000) % 100000000;
    uVar13 = (int)uVar18 + (int)(uVar18 / 10000) * -10000;
    uVar14 = (int)uVar21 + (int)(uVar21 / 10000) * -10000;
    uVar24 = uVar18 / 500000 & 0x3ffe;
    uVar26 = (ulong)(uint)((int)(uVar18 / 10000) + (int)((uVar18 / 10000) / 100) * -100);
    uVar20 = uVar13 & 0xffff;
    uVar23 = (ulong)(uint)((int)(uVar21 / 10000) + (int)((uVar21 / 10000) / 100) * -100);
    uVar1 = uVar14 & 0xffff;
    cVar6 = puVar15[uVar24];
    uVar27 = uVar21 / 500000 & 0x3ffe;
    uVar18 = (ulong)uVar20 / 100;
    pcVar16[1] = puVar15[uVar24 | 1];
    uVar21 = (ulong)uVar1 / 100;
    cVar7 = puVar15[uVar27 | 1];
    lVar19 = ((ulong)(uVar13 + (uVar20 / 100) * -100) & 0xffff) * 2;
    lVar17 = ((ulong)(uVar14 + (uVar1 / 100) * -100) & 0xffff) * 2;
    pcVar16[8] = puVar15[uVar27];
    cVar8 = puVar15[lVar19];
    *pcVar16 = cVar6;
    cVar6 = puVar15[uVar21 << 1 | 1];
    pcVar16[9] = cVar7;
    cVar7 = puVar15[lVar17];
    cVar2 = puVar15[uVar26 * 2];
    cVar3 = puVar15[uVar26 << 1 | 1];
    cVar4 = puVar15[uVar23 * 2];
    cVar5 = puVar15[uVar23 << 1 | 1];
    cVar9 = puVar15[uVar18 * 2];
    cVar10 = puVar15[uVar18 << 1 | 1];
    cVar11 = puVar15[uVar21 * 2];
    cVar12 = puVar15[(ulong)((uint)lVar19 | 1) & 0xffff];
    pcVar16[0xd] = cVar6;
    pcVar16[2] = cVar2;
    pcVar16[3] = cVar3;
    pcVar16[10] = cVar4;
    pcVar16[0xb] = cVar5;
    pcVar16[4] = cVar9;
    pcVar16[5] = cVar10;
    pcVar16[0xc] = cVar11;
    pcVar16[6] = cVar8;
    pcVar16[0xe] = cVar7;
    pcVar16[7] = cVar12;
    pcVar16[0xf] = puVar15[(ushort)((ushort)lVar17 | 1)];
    return pcVar16 + 0x10;
  }
  uVar21 = param_1 % 100000000;
  uVar24 = param_1 / 100000000 & 0xffffffff;
  uVar18 = uVar24 / 10000 & 0xffff;
  uVar13 = (int)(param_1 / 100000000) + (int)(uVar24 / 10000) * -10000;
  uVar26 = uVar24 / 500000 & 0x3ffe;
  uVar14 = (int)uVar21 + (int)(uVar21 / 10000) * -10000;
  uVar24 = uVar21 / 500000 & 0x3ffe;
  uVar20 = uVar13 & 0xffff;
  uVar1 = uVar14 & 0xffff;
  uVar23 = ((ulong)uVar20 / 100) * 2;
  lVar25 = (ulong)(uint)((int)uVar18 + (int)(uVar18 / 100) * -100) * 2;
  lVar19 = (ulong)(uint)((int)(uVar21 / 10000) + (int)((uVar21 / 10000) / 100) * -100) * 2;
  uVar18 = ((ulong)uVar1 / 100) * 2;
  lVar22 = ((ulong)(uVar13 + (uVar20 / 100) * -100) & 0xffff) * 2;
  lVar17 = ((ulong)(uVar14 + (uVar1 / 100) * -100) & 0xffff) * 2;
  if (param_1 < 1000000000000000) {
    if (99999999999999 < param_1) goto LAB_00cf439c;
    pcVar16 = param_2;
    if (9999999999999 < param_1) goto LAB_00cf43b4;
    if (999999999999 < param_1) goto LAB_00cf43c4;
    if (99999999999 < param_1) goto LAB_00cf43dc;
    if (9999999999 < param_1) goto LAB_00cf43ec;
    if (param_1 < 1000000000) goto LAB_00cf4414;
  }
  else {
    *param_2 = PTR_DAT_0199ebd0[uVar26];
    param_2 = param_2 + 1;
LAB_00cf439c:
    *param_2 = PTR_DAT_0199ebd0[uVar26 | 1];
    pcVar16 = param_2 + 1;
LAB_00cf43b4:
    param_2 = pcVar16 + 1;
    *pcVar16 = PTR_DAT_0199ebd0[lVar25];
LAB_00cf43c4:
    *param_2 = PTR_DAT_0199ebd0[(ulong)((uint)lVar25 | 1) & 0xffff];
    pcVar16 = param_2 + 1;
LAB_00cf43dc:
    param_2 = pcVar16 + 1;
    *pcVar16 = PTR_DAT_0199ebd0[uVar23];
LAB_00cf43ec:
    *param_2 = PTR_DAT_0199ebd0[uVar23 | 1];
    pcVar16 = param_2 + 1;
  }
  param_2 = pcVar16 + 1;
  *pcVar16 = PTR_DAT_0199ebd0[lVar22];
LAB_00cf4414:
  puVar15 = PTR_DAT_0199ebd0;
  cVar6 = PTR_DAT_0199ebd0[lVar19];
  cVar7 = PTR_DAT_0199ebd0[uVar18];
  cVar8 = PTR_DAT_0199ebd0[lVar17];
  cVar2 = PTR_DAT_0199ebd0[(ulong)((uint)lVar22 | 1) & 0xffff];
  cVar3 = PTR_DAT_0199ebd0[uVar24 | 1];
  cVar4 = PTR_DAT_0199ebd0[(ulong)((uint)lVar19 | 1) & 0xffff];
  cVar5 = PTR_DAT_0199ebd0[uVar18 | 1];
  param_2[1] = PTR_DAT_0199ebd0[uVar24];
  param_2[3] = cVar6;
  param_2[5] = cVar7;
  param_2[7] = cVar8;
  *param_2 = cVar2;
  param_2[2] = cVar3;
  param_2[4] = cVar4;
  param_2[6] = cVar5;
  param_2[8] = puVar15[(ushort)((ushort)lVar17 | 1)];
  return param_2 + 9;
}


// ==== 00cf47e8  FUN_00cf47e8  size=236

void FUN_00cf47e8(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  FUN_00cef424(*(undefined8 *)(param_1 + 0x20));
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x1a0) + *(long *)(lVar3 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar3 + 0x180) + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) =
       2;
  puVar2 = (undefined8 *)param_2[1];
  for (puVar6 = (undefined8 *)*param_2; puVar6 != puVar2; puVar6 = puVar6 + 1) {
    while( true ) {
      lVar3 = *(long *)(lVar5 + 0x20);
      FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
      uVar7 = *puVar6;
      lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
      puVar1 = (undefined8 *)(lVar3 + 0xf8);
      FUN_00cee720(puVar1,6);
      FUN_00cf0a68(uVar7,puVar1);
      if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) break;
      puVar6 = puVar6 + 1;
      if (puVar2 == puVar6) goto LAB_00cf48b8;
    }
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
LAB_00cf48b8:
  FUN_00cef9b4(*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00cf48d4  FUN_00cf48d4  size=240

void FUN_00cf48d4(long param_1,long *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  
  FUN_00cef424(*(undefined8 *)(param_1 + 0x20));
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar3 + 0x1a0) + *(long *)(lVar3 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar3 + 0x180) + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) =
       2;
  pfVar2 = (float *)param_2[1];
  for (pfVar6 = (float *)*param_2; pfVar6 != pfVar2; pfVar6 = pfVar6 + 1) {
    while( true ) {
      lVar3 = *(long *)(lVar5 + 0x20);
      FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
      fVar7 = *pfVar6;
      lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
      puVar1 = (undefined8 *)(lVar3 + 0xf8);
      FUN_00cee720(puVar1,6);
      FUN_00cf0a68((double)fVar7,puVar1);
      if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) break;
      pfVar6 = pfVar6 + 1;
      if (pfVar2 == pfVar6) goto LAB_00cf49a8;
    }
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
LAB_00cf49a8:
  FUN_00cef9b4(*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00cf49c4  FUN_00cf49c4  size=348

void FUN_00cf49c4(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_74 [12];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar7 = (*(long *)(lVar6 + 0x1a0) + *(long *)(lVar6 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar6 + 0x180) + (uVar7 >> 7 & 0x1fffffffffffff8)) + (uVar7 & 0x3ff) * 4) =
       2;
  piVar8 = (int *)*param_2;
  piVar2 = (int *)param_2[1];
  if (piVar8 != piVar2) {
    do {
      while( true ) {
        lVar6 = *(long *)(param_1 + 0x20);
        FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
        iVar3 = *piVar8;
        lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
        puVar1 = (undefined8 *)(lVar6 + 0xf8);
        FUN_00cee720(puVar1,6);
        if (iVar3 < 0) {
          local_74[0] = 0x2d;
          puVar5 = (undefined1 *)FUN_00cee978(-iVar3,(ulong)local_74 | 1);
        }
        else {
          puVar5 = (undefined1 *)FUN_00cee978(iVar3,local_74);
        }
        if (local_74 != puVar5) {
          puVar9 = local_74;
          do {
            puVar10 = puVar9 + 1;
            FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar9);
            puVar9 = puVar10;
          } while (puVar5 != puVar10);
        }
        if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) break;
        piVar8 = piVar8 + 1;
        if (piVar8 == piVar2) goto LAB_00cf4aec;
      }
      FUN_018f7564(*(undefined8 *)*puVar1);
      piVar8 = piVar8 + 1;
    } while (piVar8 != piVar2);
  }
LAB_00cf4aec:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cf4b20  FUN_00cf4b20  size=324

void FUN_00cf4b20(long param_1,undefined8 *param_2)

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
  return;
}


// ==== 00cf4c64  FUN_00cf4c64  size=272

void FUN_00cf4c64(long param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_50 [24];
  long local_38;
  
  puVar6 = local_50;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar5 = *(long *)(lVar4 + 0x20);
  *(char **)(lVar4 + 0x140) = "nanoseconds";
  FUN_00cee30c(*(undefined8 *)(lVar5 + 0x20));
  lVar4 = *param_2;
  lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (lVar4 < 0) {
    local_50[0] = 0x2d;
    puVar3 = (undefined1 *)FUN_00cf4128(-lVar4,(ulong)local_50 | 1);
    if (local_50 != puVar3) goto LAB_00cf4d0c;
  }
  else {
    puVar3 = (undefined1 *)FUN_00cf4128(lVar4,local_50);
    puVar6 = local_50;
    if (local_50 != puVar3) {
LAB_00cf4d0c:
      do {
        puVar7 = puVar6 + 1;
        FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar6);
        puVar6 = puVar7;
      } while (puVar3 != puVar7);
    }
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar2 + 0x28) != local_38) goto LAB_00cf4d70;
  }
  else if (*(long *)(lVar2 + 0x28) != local_38) {
LAB_00cf4d70:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf4d74  FUN_00cf4d74  size=576

undefined4 FUN_00cf4d74(long param_1)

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
  if (((*PTR_DAT_0199ec80 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec80), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec88 = 0xc5f980df622a8bea;
    FUN_01921464(PTR_DAT_0199ec80);
  }
  puVar5 = PTR_DAT_0199ec88;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec88,PTR_DAT_0199ec88);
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
  local_5c = DAT_019c8dd4;
                    /* try { // try from 00cf4e04 to 00cf4e1b has its CatchHandler @ 00cf4fb4 */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf4e40 to 00cf4e6b has its CatchHandler @ 00cf4fb8 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf4e88 to 00cf4e8b has its CatchHandler @ 00cf4fbc */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf4ee4 to 00cf4ee7 has its CatchHandler @ 00cf4fb8 */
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


// ==== 00cf4fd4  FUN_00cf4fd4  size=568

undefined4 FUN_00cf4fd4(long param_1)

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
  if (((*PTR_DAT_0199ec90 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ec90), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199ec98 = 0x9f3a41a5c329937e;
    FUN_01921464(PTR_DAT_0199ec90);
  }
  puVar5 = PTR_DAT_0199ec98;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199ec98,PTR_DAT_0199ec98);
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
                    /* try { // try from 00cf505c to 00cf5073 has its CatchHandler @ 00cf520c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf5098 to 00cf50c3 has its CatchHandler @ 00cf5210 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf50e0 to 00cf50e3 has its CatchHandler @ 00cf5214 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf513c to 00cf513f has its CatchHandler @ 00cf5210 */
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


// ==== 00cf522c  FUN_00cf522c  size=136

undefined8 FUN_00cf522c(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((param_2 & 1) == 0) {
    FUN_018f9c4c(*(undefined8 *)*param_1,0x66);
    FUN_018f9c4c(*(undefined8 *)*param_1,0x61);
    uVar2 = 0x73;
    uVar1 = 0x6c;
  }
  else {
    FUN_018f9c4c(*(undefined8 *)*param_1,0x74);
    uVar2 = 0x75;
    uVar1 = 0x72;
  }
  FUN_018f9c4c(*(undefined8 *)*param_1,uVar1);
  FUN_018f9c4c(*(undefined8 *)*param_1,uVar2);
  FUN_018f9c4c(*(undefined8 *)*param_1,0x65);
  return 1;
}


// ==== 00cf52b4  FUN_00cf52b4  size=308

void FUN_00cf52b4(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  char *local_70;
  long lStack_68;
  char *local_60;
  long lStack_58;
  
  FUN_00cef424(*(undefined8 *)(param_1 + 0x20));
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar2 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x1a0) + *(long *)(lVar2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar2 + 0x180) + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) =
       2;
  plVar6 = (long *)*param_2;
  while (plVar6 != param_2 + 1) {
    lVar2 = *(long *)(lVar5 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
    local_60 = "key";
    local_70 = "value";
    lStack_68 = (long)(plVar6 + 4);
    lStack_58 = (long)plVar6 + 0x1c;
    FUN_00cf53e8(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_60,
                 &local_70);
    FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = (long *)*(long *)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar2 = *plVar3;
          plVar3 = (long *)(lVar2 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar2);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  FUN_00cef9b4(*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00cf53e8  FUN_00cf53e8  size=472

void FUN_00cf53e8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  short sVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  short *psVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_54 [12];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(undefined8 *)(lVar6 + 0x140) = *param_2;
  psVar9 = (short *)param_2[1];
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  sVar3 = *psVar9;
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (sVar3 < 0) {
    local_54[0] = 0x2d;
    puVar5 = (undefined1 *)FUN_00cee978(-(int)sVar3,(ulong)local_54 | 1);
  }
  else {
    puVar5 = (undefined1 *)FUN_00cee978((int)sVar3,local_54);
  }
  if (local_54 != puVar5) {
    puVar10 = local_54;
    do {
      puVar11 = puVar10 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar10);
      puVar10 = puVar11;
    } while (puVar5 != puVar11);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(undefined8 *)(lVar6 + 0x140) = *param_3;
  piVar7 = (int *)param_3[1];
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar2 = *piVar7;
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar2 < 0) {
    local_54[0] = 0x2d;
    puVar5 = (undefined1 *)FUN_00cee978(-iVar2,(ulong)local_54 | 1);
  }
  else {
    puVar5 = (undefined1 *)FUN_00cee978(iVar2,local_54);
  }
  if (local_54 != puVar5) {
    puVar10 = local_54;
    do {
      puVar11 = puVar10 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar10);
      puVar10 = puVar11;
    } while (puVar5 != puVar11);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_00cf55bc;
  }
  else if (*(long *)(lVar4 + 0x28) != local_48) {
LAB_00cf55bc:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf55c0  FUN_00cf55c0  size=308

void FUN_00cf55c0(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  char *local_70;
  long lStack_68;
  char *local_60;
  long lStack_58;
  
  FUN_00cef424(*(undefined8 *)(param_1 + 0x20));
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar2 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x1a0) + *(long *)(lVar2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar2 + 0x180) + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) =
       2;
  plVar6 = (long *)*param_2;
  while (plVar6 != param_2 + 1) {
    lVar2 = *(long *)(lVar5 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
    local_60 = "key";
    local_70 = "value";
    lStack_68 = (long)(plVar6 + 4);
    lStack_58 = (long)plVar6 + 0x1c;
    FUN_00cf56f4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_60,
                 &local_70);
    FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = (long *)*(long *)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar2 = *plVar3;
          plVar3 = (long *)(lVar2 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar2);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  FUN_00cef9b4(*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00cf56f4  FUN_00cf56f4  size=432

void FUN_00cf56f4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_54 [12];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(undefined8 *)(lVar6 + 0x140) = *param_2;
  puVar9 = (undefined4 *)param_2[1];
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  uVar2 = *puVar9;
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar5 = (undefined1 *)FUN_00cee978(uVar2,local_54);
  if (local_54 != puVar5) {
    puVar10 = local_54;
    do {
      puVar11 = puVar10 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar10);
      puVar10 = puVar11;
    } while (puVar5 != puVar11);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar8 = *(long *)(lVar6 + 0x20);
  *(undefined8 *)(lVar6 + 0x140) = *param_3;
  piVar7 = (int *)param_3[1];
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  iVar3 = *piVar7;
  lVar6 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar6 + 0xf8);
  FUN_00cee720(puVar1,6);
  if (iVar3 < 0) {
    local_54[0] = 0x2d;
    puVar5 = (undefined1 *)FUN_00cee978(-iVar3,(ulong)local_54 | 1);
  }
  else {
    puVar5 = (undefined1 *)FUN_00cee978(iVar3,local_54);
  }
  if (local_54 != puVar5) {
    puVar10 = local_54;
    do {
      puVar11 = puVar10 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar10);
      puVar10 = puVar11;
    } while (puVar5 != puVar11);
  }
  if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
    if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_00cf58a0;
  }
  else if (*(long *)(lVar4 + 0x28) != local_48) {
LAB_00cf58a0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf58a4  FUN_00cf58a4  size=588

void FUN_00cf58a4(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar1 = (*(long *)(param_2 + 0x1a0) + *(long *)(param_2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_2 + 0x180) + (uVar1 >> 7 & 0x1fffffffffffff8)) + (uVar1 & 0x3ff) * 4)
       = 2;
  lVar2 = *(long *)(param_2 + 0x20);
  puVar3 = (undefined8 *)*param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *puVar3;
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 8);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 0x10);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 0x18);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 0x20);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  lVar2 = *(long *)(param_2 + 0x20);
  lVar4 = *param_1;
  FUN_00cee30c(*(undefined8 *)(lVar2 + 0x20));
  uVar5 = *(undefined8 *)(lVar4 + 0x28);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x20) + 0x20);
  puVar3 = (undefined8 *)(lVar2 + 0xf8);
  FUN_00cee720(puVar3,6);
  FUN_00cf0a68(uVar5,puVar3);
  if (*(long *)(lVar2 + 0x118) == *(long *)(lVar2 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar3);
  }
  return;
}


// ==== 00cf5af0  FUN_00cf5af0  size=656

void FUN_00cf5af0(long param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar4 = 0;
  uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
  param_2 = param_2 + 0x18;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4)
       = 2;
  do {
    FUN_00cef424(param_1);
    uVar2 = (*(long *)(param_1 + 0x1a0) + *(long *)(param_1 + 0x198)) - 1;
    *(undefined4 *)
     (*(long *)(*(long *)(param_1 + 0x180) + (uVar2 >> 7 & 0x1fffffffffffff8)) + (uVar2 & 0x3ff) * 4
     ) = 2;
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
    uVar5 = *(undefined8 *)(param_2 + lVar4 + -0x18);
    lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar3 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar5,puVar1);
    if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
    uVar5 = *(undefined8 *)(param_2 + lVar4 + -0x10);
    lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar3 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar5,puVar1);
    if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
    uVar5 = *(undefined8 *)(param_2 + lVar4 + -8);
    lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar3 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar5,puVar1);
    if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
    uVar5 = *(undefined8 *)(param_2 + lVar4);
    lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar3 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar5,puVar1);
    if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
    uVar5 = *(undefined8 *)(param_2 + lVar4 + 8);
    lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar3 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar5,puVar1);
    if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_00cee30c(*(undefined8 *)(lVar3 + 0x20));
    uVar5 = *(undefined8 *)(param_2 + lVar4 + 0x10);
    lVar3 = *(long *)(*(long *)(lVar3 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar3 + 0xf8);
    FUN_00cee720(puVar1,6);
    FUN_00cf0a68(uVar5,puVar1);
    if (*(long *)(lVar3 + 0x118) == *(long *)(lVar3 + 0x110)) {
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    FUN_00cef9b4(param_1);
    lVar4 = lVar4 + 0x30;
  } while (lVar4 != 0x120);
  return;
}


// ==== 00cf5d80  FUN_00cf5d80  size=308

void FUN_00cf5d80(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  char *local_70;
  long lStack_68;
  char *local_60;
  long lStack_58;
  
  FUN_00cef424(*(undefined8 *)(param_1 + 0x20));
  lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar2 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar2 + 0x1a0) + *(long *)(lVar2 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar2 + 0x180) + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) =
       2;
  plVar6 = (long *)*param_2;
  while (plVar6 != param_2 + 1) {
    lVar2 = *(long *)(lVar5 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar2 + 0x20));
    local_60 = "key";
    local_70 = "value";
    lStack_68 = (long)(plVar6 + 5);
    lStack_58 = (long)(plVar6 + 4);
    FUN_00cf5eb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_60,
                 &local_70);
    FUN_00cef9b4(*(undefined8 *)(lVar2 + 0x20));
    plVar3 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar3 = plVar6 + 2;
      bVar1 = (long *)*(long *)*plVar3 != plVar6;
      plVar6 = (long *)*plVar3;
      if (bVar1) {
        do {
          lVar2 = *plVar3;
          plVar3 = (long *)(lVar2 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar2);
      }
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  FUN_00cef9b4(*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00cf5eb4  FUN_00cf5eb4  size=356

void FUN_00cf5eb4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_64 [12];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(undefined8 *)(lVar4 + 0x140) = *param_2;
  puVar7 = (undefined4 *)param_2[1];
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  uVar1 = *puVar7;
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar5 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar5,6);
  puVar3 = (undefined1 *)FUN_00cee978(uVar1,auStack_64);
  if (auStack_64 != puVar3) {
    puVar8 = auStack_64;
    do {
      puVar9 = puVar8 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar5,*puVar8);
      puVar8 = puVar9;
    } while (puVar3 != puVar9);
  }
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar5);
  }
  lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar6 = *(long *)(lVar4 + 0x20);
  *(undefined8 *)(lVar4 + 0x140) = *param_3;
  puVar5 = (undefined8 *)param_3[1];
  FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
  uVar10 = *puVar5;
  lVar4 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  puVar5 = (undefined8 *)(lVar4 + 0xf8);
  FUN_00cee720(puVar5,6);
  FUN_00cf0a68(uVar10,puVar5);
  if (*(long *)(lVar4 + 0x118) == *(long *)(lVar4 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar5);
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00cf6014;
  }
  else if (*(long *)(lVar2 + 0x28) != local_58) {
LAB_00cf6014:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00cf6018  FUN_00cf6018  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cf6018(long param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long local_40;
  long lStack_38;
  
  FUN_00cef424(*(undefined8 *)(param_1 + 0x20));
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar3 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
  uVar5 = (*(long *)(lVar3 + 0x1a0) + *(long *)(lVar3 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar3 + 0x180) + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4) =
       2;
  lVar1 = _UNK_00414148;
  lVar3 = _DAT_00414140;
  plVar7 = (long *)*param_2;
  while (plVar7 != param_2 + 1) {
    local_40 = (long)plVar7 + lVar3;
    lStack_38 = (long)plVar7 + lVar1;
    lVar8 = *(long *)(lVar6 + 0x20);
    FUN_00cef424(*(undefined8 *)(lVar8 + 0x20));
    FUN_00cf6130(&local_40,*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20));
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    plVar4 = (long *)plVar7[1];
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar4 = plVar7 + 2;
      bVar2 = (long *)*(long *)*plVar4 != plVar7;
      plVar7 = (long *)*plVar4;
      if (bVar2) {
        do {
          lVar8 = *plVar4;
          plVar4 = (long *)(lVar8 + 0x10);
          plVar7 = (long *)*plVar4;
        } while (*plVar7 != lVar8);
      }
    }
    else {
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  FUN_00cef9b4(*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00cf6130  FUN_00cf6130  size=468

void FUN_00cf6130(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long local_58 [2];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar10 = *(long *)(param_2 + 0x20);
  puVar2 = (undefined4 *)*param_1;
  lVar3 = param_1[1];
  lVar7 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "key";
  FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
  uVar4 = *puVar2;
  lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  plVar6 = (long *)FUN_00cee978(uVar4,local_58);
  if (local_58 != plVar6) {
    plVar12 = local_58;
    do {
      plVar13 = (long *)((long)plVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*plVar12);
      plVar12 = plVar13;
    } while (plVar6 != plVar13);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20);
  lVar9 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "value";
  FUN_00cef424(*(undefined8 *)(lVar9 + 0x20));
  lVar10 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "translation";
  FUN_00cef424(*(undefined8 *)(lVar11 + 0x20));
  local_58[0] = lVar3 + 0x20;
  FUN_00cf3e18(local_58,*(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar11 + 0x20));
  lVar7 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "so3_wxyz";
  FUN_00cef424(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar7 + 0x1a0) + *(long *)(lVar7 + 0x198)) - 1;
  *(undefined4 *)
   (*(long *)(*(long *)(lVar7 + 0x180) + (uVar8 >> 7 & 0x1fffffffffffff8)) + (uVar8 & 0x3ff) * 4) =
       2;
  FUN_00cf3f68(*(undefined8 *)(lVar7 + 0x20),lVar3 + 0x18,lVar3,lVar3 + 8,lVar3 + 0x10);
  FUN_00cef9b4(*(undefined8 *)(lVar10 + 0x20));
  FUN_00cef9b4(*(undefined8 *)(lVar9 + 0x20));
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00cf6304  FUN_00cf6304  size=568

undefined4 FUN_00cf6304(long param_1)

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
  if (((*PTR_DAT_0199eca0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199eca0), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_0199eca8 = 0x76ef987856a0ad1c;
    FUN_01921464(PTR_DAT_0199eca0);
  }
  puVar5 = PTR_DAT_0199eca8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_0199eca8,PTR_DAT_0199eca8);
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
                    /* try { // try from 00cf638c to 00cf63a3 has its CatchHandler @ 00cf653c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,local_58,local_58,&local_5c);
  uVar2 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    lVar9 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "cereal_class_version";
                    /* try { // try from 00cf63c8 to 00cf63f3 has its CatchHandler @ 00cf6540 */
    FUN_00cee30c(*(undefined8 *)(lVar9 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar9 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,6);
    puVar8 = (undefined8 *)FUN_00cee978(uVar2,local_58);
    if (local_58 != puVar8) {
      puVar10 = local_58;
      do {
                    /* try { // try from 00cf6410 to 00cf6413 has its CatchHandler @ 00cf6544 */
        FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)puVar10);
        puVar10 = (undefined8 *)((long)puVar10 + 1);
      } while (puVar8 != puVar10);
    }
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00cf646c to 00cf646f has its CatchHandler @ 00cf6540 */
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


