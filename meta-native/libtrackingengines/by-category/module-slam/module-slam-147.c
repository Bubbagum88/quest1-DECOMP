// module-slam part 147 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00dbc09c  FUN_00dbc09c  [none]
//   00dbc220  FUN_00dbc220  [none]
//   00dbc418  FUN_00dbc418  [none]
//   00dbc43c  FUN_00dbc43c  [none]
//   00dbc450  FUN_00dbc450  [none]
//   00dbc4dc  FUN_00dbc4dc  [none]
//   00dbc524  FUN_00dbc524  [none]
//   00dbc530  FUN_00dbc530  [none]
//   00dbc6d8  FUN_00dbc6d8  [none]
//   00dbcabc  FUN_00dbcabc  [none]
//   00dbcae0  FUN_00dbcae0  [none]
//   00dbcaf4  FUN_00dbcaf4  [none]
//   00dbcb30  FUN_00dbcb30  [none]
//   00dbcb78  FUN_00dbcb78  [none]
//   00dbccc4  FUN_00dbccc4  [none]
//   00dbcdfc  FUN_00dbcdfc  [none]
//   00dbcfb4  FUN_00dbcfb4  [none]
//   00dbd29c  FUN_00dbd29c  [none]
//   00dbd460  FUN_00dbd460  [none]
//   00dbd568  FUN_00dbd568  [none]
//   00dbd58c  FUN_00dbd58c  [none]
//   00dbd5a0  FUN_00dbd5a0  [none]
//   00dbd5a8  FUN_00dbd5a8  [none]
//   00dbd5f0  FUN_00dbd5f0  [none]
//   00dbd5fc  FUN_00dbd5fc  [none]
//   00dbdcf4  FUN_00dbdcf4  [none]
//   00dbdd18  FUN_00dbdd18  [none]
//   00dbdd2c  FUN_00dbdd2c  [none]
//   00dbdd38  FUN_00dbdd38  [none]
//   00dbdd80  FUN_00dbdd80  [none]
//   00dbdd8c  FUN_00dbdd8c  [none]
//   00dbdedc  FUN_00dbdedc  [none]
//   00dbe1a4  FUN_00dbe1a4  [none]
//   00dbe344  FUN_00dbe344  [none]
//   00dbe5e4  FUN_00dbe5e4  [none]
//   00dbe6e0  FUN_00dbe6e0  [none]
//   00dbe704  FUN_00dbe704  [none]
//   00dbe718  FUN_00dbe718  [none]
//   00dbe7c0  FUN_00dbe7c0  [none]
//   00dbe808  FUN_00dbe808  [none]
//   00dbe814  FUN_00dbe814  [none]
//   00dbe914  FUN_00dbe914  [none]
//   00dbecf8  FUN_00dbecf8  [none]
//   00dbed1c  FUN_00dbed1c  [none]
//   00dbed30  FUN_00dbed30  [none]
//   00dbed6c  FUN_00dbed6c  [none]
//   00dbedb4  FUN_00dbedb4  [none]
//   00dbf05c  FUN_00dbf05c  [none]
//   00dbf250  FUN_00dbf250  [none]
//   00dbf5d8  FUN_00dbf5d8  [none]
//   00dbf904  FUN_00dbf904  [none]
//   00dbfc7c  FUN_00dbfc7c  [none]
//   00dc0028  FUN_00dc0028  [none]
//   00dc02a8  FUN_00dc02a8  [none]
//   00dc04b0  FUN_00dc04b0  [none]
//   00dc0820  FUN_00dc0820  [none]
//   00dc0b98  FUN_00dc0b98  [none]
//   00dc0ddc  FUN_00dc0ddc  [none]
//   00dc114c  FUN_00dc114c  [none]
//   00dc128c  FUN_00dc128c  [none]
//   00dc12b0  FUN_00dc12b0  [none]
//   00dc12c4  FUN_00dc12c4  [none]
//   00dc12cc  FUN_00dc12cc  [none]
//   00dc1314  FUN_00dc1314  [none]
//   00dc1320  FUN_00dc1320  [none]
//   00dc1450  FUN_00dc1450  [none]
//   00dc17e0  FUN_00dc17e0  [none]
//   00dc2034  FUN_00dc2034  [none]
//   00dc2058  FUN_00dc2058  [none]
//   00dc206c  FUN_00dc206c  [none]
//   00dc2078  FUN_00dc2078  [none]
//   00dc20c0  FUN_00dc20c0  [none]
//   00dc20cc  FUN_00dc20cc  [none]
//   00dc2248  FUN_00dc2248  [none]
//   00dc233c  FUN_00dc233c  [none]
//   00dc2660  FUN_00dc2660  [none]
//   00dc2764  FUN_00dc2764  [none]
//   00dc2934  FUN_00dc2934  [none]
//   00dc2b18  FUN_00dc2b18  [none]
//   00dc2c1c  FUN_00dc2c1c  [none]
//   00dc2d70  FUN_00dc2d70  [none]
//   00dc2e68  FUN_00dc2e68  [none]
//   00dc2f20  FUN_00dc2f20  [none]
//   00dc3024  FUN_00dc3024  [none]
//   00dc3048  FUN_00dc3048  [none]
//   00dc305c  FUN_00dc305c  [none]
//   00dc3130  FUN_00dc3130  [none]
//   00dc3178  FUN_00dc3178  [none]
//   00dc3184  FUN_00dc3184  [none]
//   00dc3278  FUN_00dc3278  [none]
//   00dc33d0  FUN_00dc33d0  [none]
//   00dc37b4  FUN_00dc37b4  [none]
//   00dc37d8  FUN_00dc37d8  [none]
//   00dc37ec  FUN_00dc37ec  [none]
//   00dc3828  FUN_00dc3828  [none]
//   00dc3870  FUN_00dc3870  [none]
//   00dc39a4  FUN_00dc39a4  [none]
//   00dc3aac  FUN_00dc3aac  [none]
//   00dc3bcc  FUN_00dc3bcc  [none]
//   00dc3f48  FUN_00dc3f48  [none]
//   00dc40e8  FUN_00dc40e8  [none]
//   00dc436c  FUN_00dc436c  [none]
//   00dc4518  FUN_00dc4518  [none]
//   00dc4620  FUN_00dc4620  [none]
//   00dc4644  FUN_00dc4644  [none]
//   00dc4658  FUN_00dc4658  [none]
//   00dc4660  FUN_00dc4660  [none]
//   00dc46a8  FUN_00dc46a8  [none]
//   00dc46b4  FUN_00dc46b4  [none]
//   00dc4d6c  FUN_00dc4d6c  [none]
//   00dc4d90  FUN_00dc4d90  [none]
//   00dc4da4  FUN_00dc4da4  [none]
//   00dc4db0  FUN_00dc4db0  [none]
//   00dc4df8  FUN_00dc4df8  [none]
//   00dc4e04  FUN_00dc4e04  [none]
//   00dc4f40  FUN_00dc4f40  [none]
//   00dc5124  FUN_00dc5124  [none]
//   00dc53dc  FUN_00dc53dc  [none]
//   00dc5448  FUN_00dc5448  [none]
//   00dc5564  FUN_00dc5564  [none]
//   00dc55e8  FUN_00dc55e8  [none]
//   00dc55f0  FUN_00dc55f0  [none]
//   00dc56e4  FUN_00dc56e4  [none]
//   00dc5774  FUN_00dc5774  [none]
//   00dc5908  FUN_00dc5908  [none]
//   00dc5b5c  FUN_00dc5b5c  [none]
//   00dc5c44  FUN_00dc5c44  [none]
//   00dc5e24  FUN_00dc5e24  [none]
//   00dc6168  FUN_00dc6168  [none]
//   00dc6364  FUN_00dc6364  [none]
//   00dc63b4  FUN_00dc63b4  [none]
//   00dc64d0  FUN_00dc64d0  [none]

// ==== 00dbc09c  FUN_00dbc09c  size=388

void FUN_00dbc09c(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 local_64 [12];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  uVar8 = *(ulong *)(*param_1 + 8);
  FUN_00cee30c(*(undefined8 *)(lVar5 + 0x20));
  lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar5 + 0xf8);
  FUN_00cee720(puVar1,6);
  puVar4 = local_64;
  uVar3 = uVar8 & 0xffffffff;
  iVar7 = (int)uVar8;
  if (iVar7 < 0) {
    puVar4 = (undefined1 *)((ulong)local_64 | 1);
    uVar3 = (ulong)(uint)-iVar7;
    local_64[0] = 0x2d;
  }
  puVar4 = (undefined1 *)FUN_00cee978(uVar3,puVar4);
  if (local_64 != puVar4) {
    puVar11 = local_64;
    do {
      puVar12 = puVar11 + 1;
      FUN_018f9c4c(*(undefined8 *)*puVar1,*puVar11);
      puVar11 = puVar12;
    } while (puVar4 != puVar12);
  }
  if (*(long *)(lVar5 + 0x118) == *(long *)(lVar5 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if (0 < iVar7) {
    lVar5 = 0;
    lVar9 = (uVar8 & 0xffffffff) * 8;
    do {
      while( true ) {
        lVar6 = *(long *)(param_2 + 0x20);
        lVar10 = *(long *)*param_1;
        FUN_00cee30c(*(undefined8 *)(lVar6 + 0x20));
        uVar13 = *(undefined8 *)(lVar10 + lVar5);
        lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x20);
        puVar1 = (undefined8 *)(lVar6 + 0xf8);
        FUN_00cee720(puVar1,6);
        FUN_00cf0a68(uVar13,puVar1);
        if (*(long *)(lVar6 + 0x118) == *(long *)(lVar6 + 0x110)) break;
        lVar5 = lVar5 + 8;
        if (lVar9 - lVar5 == 0) goto LAB_00dbc1ec;
      }
      FUN_018f7564(*(undefined8 *)*puVar1);
      lVar5 = lVar5 + 8;
    } while (lVar9 - lVar5 != 0);
  }
LAB_00dbc1ec:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dbc220  FUN_00dbc220  size=504

void FUN_00dbc220(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long local_68 [2];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar8 = *(long *)(param_2 + 0x20);
  uVar2 = *(ulong *)(*param_1 + 8);
  uVar3 = *(ulong *)(*param_1 + 0x10);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,6);
  plVar7 = local_68;
  uVar6 = uVar2 & 0xffffffff;
  iVar10 = (int)uVar2;
  if (iVar10 < 0) {
    plVar7 = (long *)((ulong)local_68 | 1);
    uVar6 = (ulong)(uint)-iVar10;
    local_68[0] = CONCAT71(local_68[0]._1_7_,0x2d);
  }
  plVar7 = (long *)FUN_00cee978(uVar6,plVar7);
  if (local_68 != plVar7) {
    plVar14 = local_68;
    do {
      plVar13 = (long *)((long)plVar14 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*plVar14);
      plVar14 = plVar13;
    } while (plVar7 != plVar13);
  }
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  lVar8 = *(long *)(param_2 + 0x20);
  FUN_00cee30c(*(undefined8 *)(lVar8 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,6);
  plVar7 = local_68;
  uVar6 = uVar3 & 0xffffffff;
  iVar9 = (int)uVar3;
  if (iVar9 < 0) {
    plVar7 = (long *)((ulong)local_68 | 1);
    uVar6 = (ulong)(uint)-iVar9;
    local_68[0] = CONCAT71(local_68[0]._1_7_,0x2d);
  }
  plVar7 = (long *)FUN_00cee978(uVar6,plVar7);
  if (local_68 != plVar7) {
    plVar14 = local_68;
    do {
      plVar13 = (long *)((long)plVar14 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,(char)*plVar14);
      plVar14 = plVar13;
    } while (plVar7 != plVar13);
  }
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((0 < iVar10) && (0 < iVar9)) {
    uVar6 = 0;
    do {
      uVar11 = 0;
      do {
        lVar12 = *(long *)(param_2 + 0x20);
        lVar8 = *(long *)*param_1;
        lVar4 = ((long *)*param_1)[1];
        FUN_00cef424(*(undefined8 *)(lVar12 + 0x20));
        local_68[0] = lVar8 + (uVar6 + lVar4 * uVar11) * 0x10;
        FUN_00cf7a48(local_68,*(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x20));
        FUN_00cef9b4(*(undefined8 *)(lVar12 + 0x20));
        uVar11 = uVar11 + 1;
      } while ((uVar3 & 0xffffffff) != uVar11);
      uVar6 = uVar6 + 1;
    } while (uVar6 != (uVar2 & 0xffffffff));
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dbc418  FUN_00dbc418  size=36

void FUN_00dbc418(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1768 + 0x10);
  return;
}


// ==== 00dbc43c  FUN_00dbc43c  size=20

void FUN_00dbc43c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1768 + 0x10);
  return;
}


// ==== 00dbc450  FUN_00dbc450  size=140

void FUN_00dbc450(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *local_30;
  undefined8 local_28;
  
  lVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dbb5d4(lVar1);
  local_28 = FUN_00db13a8(uVar2,param_4);
  local_30 = &local_28;
  lVar1 = *(long *)(*(long *)(*(long *)(lVar1 + 0x20) + 0x20) + 0x20);
  lVar3 = *(long *)(lVar1 + 0x20);
  *(char **)(lVar1 + 0x140) = "ptr_wrapper";
  FUN_00cef424(*(undefined8 *)(lVar3 + 0x20));
  FUN_00dbc530(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_30);
  FUN_00cef9b4(*(undefined8 *)(lVar3 + 0x20));
  return;
}


// ==== 00dbc4dc  FUN_00dbc4dc  size=72

long FUN_00dbc4dc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1790) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1790),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dbc524  FUN_00dbc524  size=12

undefined * FUN_00dbc524(void)

{
  return PTR_PTR_019a1798;
}


// ==== 00dbc530  FUN_00dbc530  size=424

void FUN_00dbc530(long param_1,undefined8 *param_2)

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
    uVar3 = FUN_00dbbe3c();
    FUN_00dbbb70(uVar7,lVar6,uVar3);
    FUN_00cef9b4(*(undefined8 *)(lVar8 + 0x20));
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dbc6d8  FUN_00dbc6d8  size=788

void FUN_00dbc6d8(void)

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
  __s2 = PTR_s_N10perception34Fisheye62CameraMo_019a1648;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dbc978;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye62CameraMo_019a1648);
      if (iVar4 == 0) goto LAB_00dbc978;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a17a0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dbc7c4:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dbc7c4;
  }
  local_120[0] = PTR_DAT_019a17a8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dbc814:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dbc814;
  }
  local_120[0] = PTR_PTR_019a1660;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dbc860 to 00dbc863 has its CatchHandler @ 00dbc9f0 */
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
                    /* try { // try from 00dbc8a4 to 00dbc8a7 has its CatchHandler @ 00dbc9ec */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dbc8a8 to 00dbc8bf has its CatchHandler @ 00dbc9f4 */
  FUN_00d46428(PTR_DAT_0199f460,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dbc8e8:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dbc8e8;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dbc918:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dbc918;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dbc948:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dbc948;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dbc978;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dbc978:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dbcabc  FUN_00dbcabc  size=36

void FUN_00dbcabc(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a17a0 + 0x10);
  return;
}


// ==== 00dbcae0  FUN_00dbcae0  size=20

void FUN_00dbcae0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a17a0 + 0x10);
  return;
}


// ==== 00dbcaf4  FUN_00dbcaf4  size=60

void FUN_00dbcaf4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dbcb84(uVar1);
  uVar2 = FUN_00db13a8(uVar2,param_4);
  FUN_00dbccc4(uVar1,uVar2);
  return;
}


// ==== 00dbcb30  FUN_00dbcb30  size=72

long FUN_00dbcb30(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a17b0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a17b0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dbcb78  FUN_00dbcb78  size=12

undefined * FUN_00dbcb78(void)

{
  return PTR_PTR_019a17b8;
}


// ==== 00dbccc4  FUN_00dbccc4  size=204

void FUN_00dbccc4(long param_1,undefined8 param_2)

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
                    /* try { // try from 00dbcd0c to 00dbcd0f has its CatchHandler @ 00dbcd90 */
  FUN_00dbcdfc(*(undefined8 *)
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


// ==== 00dbcdfc  FUN_00dbcdfc  size=380

void FUN_00dbcdfc(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00dbce7c to 00dbcecf has its CatchHandler @ 00dbcf78 */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00dbd29c();
    FUN_00dbcfb4(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00dbcfb4  FUN_00dbcfb4  size=680

void FUN_00dbcfb4(long param_1,long *param_2,int param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_78;
  char *local_70;
  ulong local_68;
  char *local_60;
  long local_58;
  undefined8 *local_48;
  ulong local_40;
  int local_38;
  int iStack_34;
  
  if (param_3 == 0) {
    local_70 = "version";
    local_68 = 0;
    local_60 = "1u";
    local_58 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= 1u",&local_70,&DAT_0040e0d9,0);
  }
  iStack_34 = (**(code **)(*param_2 + 0x80))(param_2);
  local_38 = (int)(short)iStack_34;
  iStack_34 = iStack_34 >> 0x10;
  (**(code **)(*param_2 + 0x48))(&local_70,param_2);
  local_48 = (undefined8 *)0x0;
  local_40 = 0;
                    /* try { // try from 00dbd008 to 00dbd033 has its CatchHandler @ 00dbd25c */
  FUN_0070568c(&local_48,local_68,1);
  pcVar6 = local_70;
  if (local_40 != local_68) {
    FUN_0070568c(&local_48,local_68,1);
    local_68 = local_40;
  }
  uVar4 = local_68;
  if ((long)local_68 < 0) {
    uVar4 = local_68 + 1;
  }
  uVar4 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)local_68) {
    lVar7 = 0;
    puVar3 = local_48;
    pcVar9 = pcVar6;
    do {
      uVar13 = *(undefined8 *)pcVar9;
      lVar7 = lVar7 + 2;
      puVar3[1] = *(undefined8 *)(pcVar9 + 8);
      *puVar3 = uVar13;
      puVar3 = puVar3 + 2;
      pcVar9 = pcVar9 + 0x10;
    } while (lVar7 < (long)uVar4);
  }
  uVar1 = (long)local_68 % 2;
  if (uVar1 != 0 && (long)uVar4 <= (long)local_68) {
    uVar5 = uVar4;
    if (3 < uVar1) {
      if ((pcVar6 + local_68 * 8 <= local_48 + uVar4) || (local_48 + local_68 <= pcVar6 + uVar4 * 8)
         ) {
        uVar8 = uVar1 & 0xfffffffffffffffc;
        uVar5 = uVar4 + uVar8;
        puVar3 = local_48 + uVar4 + 2;
        pcVar9 = pcVar6 + (uVar4 + 2) * 8;
        uVar4 = uVar8;
        do {
          pcVar2 = pcVar9 + -8;
          uVar13 = *(undefined8 *)(pcVar9 + -0x10);
          uVar15 = *(undefined8 *)(pcVar9 + 8);
          uVar14 = *(undefined8 *)pcVar9;
          uVar4 = uVar4 - 4;
          pcVar9 = pcVar9 + 0x20;
          puVar3[-1] = *(undefined8 *)pcVar2;
          puVar3[-2] = uVar13;
          puVar3[1] = uVar15;
          *puVar3 = uVar14;
          puVar3 = puVar3 + 4;
        } while (uVar4 != 0);
        if (uVar1 == uVar8) goto LAB_00dbd100;
      }
    }
    lVar7 = local_68 - uVar5;
    puVar3 = local_48 + uVar5;
    pcVar6 = pcVar6 + uVar5 * 8;
    do {
      lVar7 = lVar7 + -1;
      *puVar3 = *(undefined8 *)pcVar6;
      puVar3 = puVar3 + 1;
      pcVar6 = pcVar6 + 8;
    } while (lVar7 != 0);
  }
LAB_00dbd100:
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  lVar7 = param_2[0x10];
  local_78 = *(undefined8 *)(lVar7 + 0x20);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dbd134 to 00dbd187 has its CatchHandler @ 00dbd27c */
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),&local_38,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),
               (ulong)&local_38 | 4,4);
  lVar10 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_70 = (char *)CONCAT44(local_70._4_4_,(int)local_40);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),&local_70,4);
  if (0 < (int)local_70) {
    lVar11 = 0;
    lVar12 = 0;
    do {
                    /* try { // try from 00dbd1b0 to 00dbd1b7 has its CatchHandler @ 00dbd280 */
      FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x20) + 0x20),
                   (long)local_48 + lVar11,8);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar12 < (int)local_70);
  }
                    /* try { // try from 00dbd1d8 to 00dbd1ff has its CatchHandler @ 00dbd27c */
  FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_78,8);
  local_70 = (char *)(lVar7 + 8);
  FUN_00dbd460(&local_70,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  if (local_48 != (undefined8 *)0x0) {
    free((void *)local_48[-1]);
  }
  return;
}


// ==== 00dbd29c  FUN_00dbd29c  size=424

undefined4 FUN_00dbd29c(long param_1)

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
  
  if (((*PTR_DAT_019a17c0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a17c0), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a17c8 = 0xf4ad949f909cffde;
    FUN_01921464(PTR_DAT_019a17c0);
  }
  puVar2 = PTR_DAT_019a17c8;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a17c8,PTR_DAT_019a17c8);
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
  local_2c = DAT_019cb244;
                    /* try { // try from 00dbd318 to 00dbd32f has its CatchHandler @ 00dbd448 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
                    /* try { // try from 00dbd350 to 00dbd35b has its CatchHandler @ 00dbd444 */
    FUN_00d4532c(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20) +
                  0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00dbd460  FUN_00dbd460  size=264

void FUN_00dbd460(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_38;
  int local_34;
  
  local_38 = (uint)*(undefined8 *)(*param_1 + 0x10);
  local_34 = (int)*(undefined8 *)(*param_1 + 8);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_34,4);
  FUN_00d4532c(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_38,4);
  if ((0 < local_34) && (uVar2 = (ulong)local_38, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_34;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 0x10;
          FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1,8);
          FUN_00d45678(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1 + 8,8
                      );
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
          iVar3 = local_34;
        } while (lVar5 < (long)uVar2);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00dbd568  FUN_00dbd568  size=36

void FUN_00dbd568(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a17a8 + 0x10);
  return;
}


// ==== 00dbd58c  FUN_00dbd58c  size=20

void FUN_00dbd58c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a17a8 + 0x10);
  return;
}


// ==== 00dbd5a0  FUN_00dbd5a0  size=8

void FUN_00dbd5a0(long param_1)

{
  FUN_00dbd5fc(param_1 + 8);
  return;
}


// ==== 00dbd5a8  FUN_00dbd5a8  size=72

long FUN_00dbd5a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a17d0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a17d0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dbd5f0  FUN_00dbd5f0  size=12

undefined * FUN_00dbd5f0(void)

{
  return PTR_PTR_019a17d8;
}


// ==== 00dbd5fc  FUN_00dbd5fc  size=260

void FUN_00dbd5fc(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uStack_28;
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00dbcb84(lVar3);
  lVar2 = FUN_00db13a8(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20)
                                       + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    uStack_28 = 1;
    FUN_00d45a84(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&uStack_28,1);
    uVar4 = *(undefined8 *)
             (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) + 0x20
                                 ) + 0x20) + 0x20);
    uVar1 = FUN_00dbd29c();
    FUN_00dbcfb4(uVar4,lVar2,uVar1);
    return;
  }
  uStack_28 = 0;
  FUN_00d45a84(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&uStack_28,1);
  return;
}


// ==== 00dbdcf4  FUN_00dbdcf4  size=36

void FUN_00dbdcf4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a17e0 + 0x10);
  return;
}


// ==== 00dbdd18  FUN_00dbdd18  size=20

void FUN_00dbdd18(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a17e0 + 0x10);
  return;
}


// ==== 00dbdd2c  FUN_00dbdd2c  size=12

void FUN_00dbdd2c(long param_1,undefined8 *param_2)

{
  FUN_00dbdd8c(param_1 + 8,*param_2);
  return;
}


// ==== 00dbdd38  FUN_00dbdd38  size=72

long FUN_00dbdd38(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a17f0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a17f0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dbdd80  FUN_00dbdd80  size=12

undefined * FUN_00dbdd80(void)

{
  return PTR_PTR_019a17f8;
}


// ==== 00dbdd8c  FUN_00dbdd8c  size=272

void FUN_00dbdd8c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00dbddcc to 00dbddcf has its CatchHandler @ 00dbdea0 */
  FUN_00dbdedc(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_38);
                    /* try { // try from 00dbddd0 to 00dbdddf has its CatchHandler @ 00dbde9c */
  FUN_00db29a8(&local_40,&local_30,param_4);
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


// ==== 00dbdedc  FUN_00dbdedc  size=580

void FUN_00dbdedc(long param_1,undefined8 *param_2)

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
  
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_50,4);
  if ((int)local_50 < 0) {
    plVar5 = (long *)FUN_0068b3fc(0x90);
    plVar5[0x10] = 0;
    plVar5[0x11] = 0;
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
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a16b8;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00dbdfcc to 00dbdfd3 has its CatchHandler @ 00dbe150 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a16c0;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dbe014 to 00dbe02b has its CatchHandler @ 00dbe120 */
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
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dbe08c to 00dbe0a3 has its CatchHandler @ 00dbe170 */
    uVar3 = FUN_00dbe1a4(lVar4);
    FUN_00dbe344(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
    param_2 = (undefined8 *)*param_2;
    plVar8 = (long *)param_2[1];
    *param_2 = plVar5;
    param_2[1] = plVar6;
  }
  else {
    FUN_00d47114(&local_60,param_1,local_50);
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


// ==== 00dbe1a4  FUN_00dbe1a4  size=416

undefined4 FUN_00dbe1a4(long param_1)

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
  
  if (((*PTR_DAT_019a1800 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a1800), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a1808 = 0xf4ad949f909cffde;
    FUN_01921464(PTR_DAT_019a1800);
  }
  uVar5 = *(ulong *)(param_1 + 0xa8);
  if (uVar5 != 0) {
    uVar3 = *(ulong *)PTR_DAT_019a1808;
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
LAB_00dbe2dc:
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
            if (plVar6[2] == uVar3) goto LAB_00dbe2dc;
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
  FUN_00d47314(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,&local_14,4);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a1808,PTR_DAT_019a1808,&local_14);
  return local_14;
}


// ==== 00dbe344  FUN_00dbe344  size=604

void FUN_00dbe344(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_170 [13];
  undefined8 local_108;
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
  undefined8 local_88;
  long *local_80;
  long local_78 [4];
  long local_58 [3];
  
  FUN_00ce9510(1,1,param_3,"Fisheye62CameraModelSpecific");
  local_58[0] = 0;
  local_58[1] = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dbe394 to 00dbe3eb has its CatchHandler @ 00dbe5a4 */
  FUN_00d47314(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),local_58 + 2,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),(ulong)(local_58 + 2) | 4,4);
  lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_108 = (long *)((ulong)local_108._4_4_ << 0x20);
  FUN_00d47314(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),&local_108,4);
  FUN_0070568c(local_58,(long)(int)local_108,1);
  if (0 < (int)local_108) {
    lVar4 = 0;
    lVar5 = 0;
    do {
                    /* try { // try from 00dbe410 to 00dbe417 has its CatchHandler @ 00dbe5a8 */
      FUN_00d4791c(*(undefined8 *)(*(long *)(lVar3 + 0x20) + 0x20),local_58[0] + lVar4,8);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (lVar5 < (int)local_108);
  }
                    /* try { // try from 00dbe438 to 00dbe45f has its CatchHandler @ 00dbe5a4 */
  FUN_00d4791c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),local_78 + 3,8);
  local_108 = local_78;
  FUN_00dbe5e4(&local_108,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  local_170[0] = local_58[0];
                    /* try { // try from 00dbe47c to 00dbe48b has its CatchHandler @ 00dbe5a0 */
  FUN_00db8ef0(local_78[3],&local_108,
               (ulong)local_58[2] >> 0x10 & 0xffff0000 | local_58[2] & 0xffffU,local_170,local_78);
  plVar1 = local_80;
  local_108 = (long *)(PTR_DAT_019a16b8 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uStack_f8;
  *(undefined8 *)(param_2 + 8) = local_100;
  *(undefined8 *)(param_2 + 0x20) = uStack_e8;
  *(undefined8 *)(param_2 + 0x18) = local_f0;
  *(undefined8 *)(param_2 + 0x30) = uStack_d8;
  *(undefined8 *)(param_2 + 0x28) = local_e0;
  *(undefined8 *)(param_2 + 0x40) = uStack_c8;
  *(undefined8 *)(param_2 + 0x38) = local_d0;
  *(undefined8 *)(param_2 + 0x50) = uStack_b8;
  *(undefined8 *)(param_2 + 0x48) = local_c0;
  *(undefined8 *)(param_2 + 0x60) = uStack_a8;
  *(undefined8 *)(param_2 + 0x58) = local_b0;
  *(undefined8 *)(param_2 + 0x70) = uStack_98;
  *(undefined8 *)(param_2 + 0x68) = local_a0;
  *(undefined8 *)(param_2 + 0x78) = local_90;
  if (local_80 != (long *)0x0) {
    FUN_0192a820(1,local_80 + 1);
  }
  plVar2 = *(long **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = local_88;
  *(long **)(param_2 + 0x88) = plVar1;
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  local_108 = (long *)(PTR_DAT_019a16c8 + 0x10);
  if ((local_80 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar3 == 0)) {
    (**(code **)(*local_80 + 0x10))(local_80);
    FUN_01910a4c(local_80);
  }
  if (local_78[0] != 0) {
    free(*(void **)(local_78[0] + -8));
  }
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
  return;
}


// ==== 00dbe5e4  FUN_00dbe5e4  size=252

void FUN_00dbe5e4(undefined8 *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int unaff_w24;
  long lVar6;
  undefined8 local_38;
  
  local_38 = 0;
  FUN_00d47314(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),(long)&local_38 + 4,4);
  FUN_00d47314(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_38,4);
  FUN_00c3affc(*param_1,(long)unaff_w24,(long)(int)local_38);
  if ((0 < local_38._4_4_) && (uVar2 = local_38 & 0xffffffff, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_38._4_4_;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 0x10;
          FUN_00d4791c(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),lVar1,8);
          FUN_00d4791c(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),lVar1 + 8,8);
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
        } while (lVar5 < (long)uVar2);
        iVar3 = local_38._4_4_;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00dbe6e0  FUN_00dbe6e0  size=36

void FUN_00dbe6e0(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a17e8 + 0x10);
  return;
}


// ==== 00dbe704  FUN_00dbe704  size=20

void FUN_00dbe704(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a17e8 + 0x10);
  return;
}


// ==== 00dbe718  FUN_00dbe718  size=128

void FUN_00dbe718(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long **pplStack_28;
  long *local_18;
  
  local_18 = (long *)0x0;
  pplStack_28 = &local_18;
                    /* try { // try from 00dbe758 to 00dbe75b has its CatchHandler @ 00dbe79c */
  FUN_00dbe814(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x20) + 0x20) + 0x20),&pplStack_28
              );
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00dbe764 to 00dbe76b has its CatchHandler @ 00dbe798 */
  uVar2 = FUN_00db94f8(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar2;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00dbe7c0  FUN_00dbe7c0  size=72

long FUN_00dbe7c0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1810) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1810),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dbe808  FUN_00dbe808  size=12

undefined * FUN_00dbe808(void)

{
  return PTR_PTR_019a1818;
}


// ==== 00dbe814  FUN_00dbe814  size=228

void FUN_00dbe814(long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  char local_24 [4];
  
  FUN_00d47ed0(*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) + 0x20)
               ,local_24,1);
  if (local_24[0] == '\0') {
    plVar4 = *(long **)*param_2;
    *(long *)*param_2 = 0;
  }
  else {
    plVar3 = (long *)FUN_0068b3fc(0x90);
    plVar3[0x10] = 0;
    plVar3[0x11] = 0;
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
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    puVar1 = PTR_DAT_019a16b8;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dbe8a0 to 00dbe8b7 has its CatchHandler @ 00dbe8f8 */
    uVar2 = FUN_00dbe1a4(lVar5);
    FUN_00dbe344(*(undefined8 *)(lVar5 + 0x20),plVar3,uVar2);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00dbe914  FUN_00dbe914  size=788

void FUN_00dbe914(void)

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
  __s2 = PTR_s_N10perception34Fisheye62CameraMo_019a1648;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dbebb4;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception34Fisheye62CameraMo_019a1648);
      if (iVar4 == 0) goto LAB_00dbebb4;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a1820 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dbea00:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dbea00;
  }
  local_120[0] = PTR_DAT_019a1828 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dbea50:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dbea50;
  }
  local_120[0] = PTR_PTR_019a1660;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dbea9c to 00dbea9f has its CatchHandler @ 00dbec2c */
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
                    /* try { // try from 00dbeae0 to 00dbeae3 has its CatchHandler @ 00dbec28 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dbeae4 to 00dbeafb has its CatchHandler @ 00dbec30 */
  FUN_00d4da68(PTR_DAT_0199f4f0,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dbeb24:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dbeb24;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dbeb54:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dbeb54;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dbeb84:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dbeb84;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dbebb4;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dbebb4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dbecf8  FUN_00dbecf8  size=36

void FUN_00dbecf8(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1820 + 0x10);
  return;
}


// ==== 00dbed1c  FUN_00dbed1c  size=20

void FUN_00dbed1c(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1820 + 0x10);
  return;
}


// ==== 00dbed30  FUN_00dbed30  size=60

void FUN_00dbed30(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dbedc0(uVar1);
  uVar2 = FUN_00db13a8(uVar2,param_4);
  FUN_00dbf05c(uVar1,uVar2);
  return;
}


// ==== 00dbed6c  FUN_00dbed6c  size=72

long FUN_00dbed6c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1830) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1830),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dbedb4  FUN_00dbedb4  size=12

undefined * FUN_00dbedb4(void)

{
  return PTR_PTR_019a1838;
}


// ==== 00dbf05c  FUN_00dbf05c  size=392

void FUN_00dbf05c(long param_1,undefined8 param_2)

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
                    /* try { // try from 00dbf0e0 to 00dbf103 has its CatchHandler @ 00dbf1e4 */
  FUN_00d48b2c(uVar7);
  FUN_00dbf250(uVar7);
  FUN_00dbf5d8(*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20),&puStack_48);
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


// ==== 00dbf250  FUN_00dbf250  size=856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dbf250(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x80);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1840;
  uStack_48 = _UNK_00410d48;
  local_50 = _DAT_00410d40;
  *(undefined1 *)((long)local_40 + 0x77) = 0;
  uVar24 = *(undefined8 *)(puVar4 + 0x58);
  uVar23 = *(undefined8 *)(puVar4 + 0x50);
  uVar22 = *(undefined8 *)(puVar4 + 0x68);
  uVar21 = *(undefined8 *)(puVar4 + 0x60);
  uVar25 = *(undefined8 *)(puVar4 + 0x40);
  uVar6 = *(undefined8 *)(puVar4 + 0x6f);
  uVar27 = *(undefined8 *)(puVar4 + 8);
  uVar26 = *(undefined8 *)puVar4;
  uVar20 = *(undefined8 *)(puVar4 + 0x18);
  uVar19 = *(undefined8 *)(puVar4 + 0x10);
  local_40[9] = *(undefined8 *)(puVar4 + 0x48);
  local_40[8] = uVar25;
  local_40[0xb] = uVar24;
  local_40[10] = uVar23;
  local_40[0xd] = uVar22;
  local_40[0xc] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 0x28);
  uVar23 = *(undefined8 *)(puVar4 + 0x20);
  uVar22 = *(undefined8 *)(puVar4 + 0x38);
  uVar21 = *(undefined8 *)(puVar4 + 0x30);
  *(undefined8 *)((long)local_40 + 0x6f) = uVar6;
  local_40[1] = uVar27;
  *local_40 = uVar26;
  local_40[3] = uVar20;
  local_40[2] = uVar19;
  local_40[5] = uVar24;
  local_40[4] = uVar23;
  local_40[7] = uVar22;
  local_40[6] = uVar21;
                    /* try { // try from 00dbf2c0 to 00dbf2cb has its CatchHandler @ 00dbf5bc */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00dbf358 to 00dbf45f has its CatchHandler @ 00dbf5a8 */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00dbf3ec;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00dbf3cc:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00dbf578:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00dbf3cc;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00dbf3cc;
      goto LAB_00dbf578;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00dbf3ec:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dbf5d8  FUN_00dbf5d8  size=752

void FUN_00dbf5d8(long param_1,undefined8 *param_2)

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
                    /* try { // try from 00dbf65c to 00dbf6af has its CatchHandler @ 00dbf8c8 */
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
    FUN_00dbf904(uVar8);
    uVar8 = *(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x20);
    uVar3 = FUN_00dc0028();
    FUN_00dbfc7c(uVar8,lVar7,uVar3);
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


// ==== 00dbf904  FUN_00dbf904  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dbf904(long param_1)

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
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar4 = PTR_s_N10perception34Fisheye62CameraMo_019a1648;
  uStack_48 = _UNK_004145a8;
  local_50 = _DAT_004145a0;
  *(undefined1 *)((long)local_40 + 0x35) = 0;
  uVar23 = *(undefined8 *)(puVar4 + 0x18);
  uVar22 = *(undefined8 *)(puVar4 + 0x10);
  uVar19 = *(undefined8 *)(puVar4 + 0x28);
  uVar18 = *(undefined8 *)(puVar4 + 0x20);
  uVar21 = *(undefined8 *)(puVar4 + 8);
  uVar20 = *(undefined8 *)puVar4;
  *(undefined8 *)((long)local_40 + 0x2d) = *(undefined8 *)(puVar4 + 0x2d);
  local_40[3] = uVar23;
  local_40[2] = uVar22;
  local_40[5] = uVar19;
  local_40[4] = uVar18;
  local_40[1] = uVar21;
  *local_40 = uVar20;
                    /* try { // try from 00dbf964 to 00dbf96f has its CatchHandler @ 00dbfc60 */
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
                    /* try { // try from 00dbf9fc to 00dbfb03 has its CatchHandler @ 00dbfc4c */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dbfa90;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dbfa70:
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
LAB_00dbfc1c:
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
    if (uVar17 != uVar7) goto LAB_00dbfa70;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00dbfa70;
      goto LAB_00dbfc1c;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dbfa90:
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


// ==== 00dbfc7c  FUN_00dbfc7c  size=880

void FUN_00dbfc7c(long param_1,long *param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_70;
  int *local_68;
  ulong local_60;
  char *local_58;
  long local_50;
  undefined8 *local_40;
  ulong local_38;
  int local_28;
  int iStack_24;
  
  if (param_3 == 0) {
    local_68 = (int *)0x390c77;
    local_60 = 0;
    local_58 = "1u";
    local_50 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= 1u",&local_68,&DAT_0040e0d9,0);
  }
  iStack_24 = (**(code **)(*param_2 + 0x80))(param_2);
  local_28 = (int)(short)iStack_24;
  iStack_24 = iStack_24 >> 0x10;
  (**(code **)(*param_2 + 0x48))(&local_68,param_2);
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
                    /* try { // try from 00dbfcd0 to 00dbfcfb has its CatchHandler @ 00dbffec */
  FUN_0070568c(&local_40,local_60,1);
  if (local_38 != local_60) {
    FUN_0070568c(&local_40,local_60,1);
    local_60 = local_38;
  }
  uVar7 = local_60;
  if ((long)local_60 < 0) {
    uVar7 = local_60 + 1;
  }
  uVar7 = uVar7 & 0xfffffffffffffffe;
  if (1 < (long)local_60) {
    lVar10 = 0;
    puVar6 = local_40;
    piVar9 = local_68;
    do {
      uVar12 = *(undefined8 *)piVar9;
      lVar10 = lVar10 + 2;
      puVar6[1] = *(undefined8 *)(piVar9 + 2);
      *puVar6 = uVar12;
      puVar6 = puVar6 + 2;
      piVar9 = piVar9 + 4;
    } while (lVar10 < (long)uVar7);
  }
  uVar2 = (long)local_60 % 2;
  if (uVar2 != 0 && (long)uVar7 <= (long)local_60) {
    uVar8 = uVar7;
    if (3 < uVar2) {
      if ((local_68 + local_60 * 2 <= local_40 + uVar7) ||
         (local_40 + local_60 <= local_68 + uVar7 * 2)) {
        uVar11 = uVar2 & 0xfffffffffffffffc;
        uVar8 = uVar7 + uVar11;
        puVar6 = local_40 + uVar7 + 2;
        piVar9 = local_68 + (uVar7 + 2) * 2;
        uVar7 = uVar11;
        do {
          piVar4 = piVar9 + -2;
          uVar12 = *(undefined8 *)(piVar9 + -4);
          uVar15 = *(undefined8 *)(piVar9 + 2);
          uVar14 = *(undefined8 *)piVar9;
          uVar7 = uVar7 - 4;
          piVar9 = piVar9 + 8;
          puVar6[-1] = *(undefined8 *)piVar4;
          puVar6[-2] = uVar12;
          puVar6[1] = uVar15;
          *puVar6 = uVar14;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
        if (uVar2 == uVar11) goto LAB_00dbfdc8;
      }
    }
    lVar10 = local_60 - uVar8;
    puVar6 = local_40 + uVar8;
    piVar9 = local_68 + uVar8 * 2;
    do {
      lVar10 = lVar10 + -1;
      *puVar6 = *(undefined8 *)piVar9;
      puVar6 = puVar6 + 1;
      piVar9 = piVar9 + 2;
    } while (lVar10 != 0);
  }
LAB_00dbfdc8:
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  lVar13 = param_2[0x10];
  local_70 = *(undefined8 *)(lVar13 + 0x20);
  lVar10 = *(long *)(param_1 + 0x20);
  uVar12 = *(undefined8 *)(lVar10 + 0x20);
                    /* try { // try from 00dbfdec to 00dbff2f has its CatchHandler @ 00dc000c */
  FUN_00d48b2c(uVar12);
  FUN_00d4b2d0(uVar12);
  local_68 = &local_28;
  FUN_00d4b640(&local_68,*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20));
  lVar5 = *(long *)(lVar10 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar3 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar10 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  FUN_00dc02a8(*(undefined8 *)(param_1 + 0x20),&local_40);
  lVar10 = *(long *)(param_1 + 0x20);
  uVar12 = *(undefined8 *)(lVar10 + 0x20);
  FUN_00d48b2c(uVar12);
  FUN_00d4c59c(uVar12);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20),&local_70);
  lVar5 = *(long *)(lVar10 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar3 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar10 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  lVar10 = *(long *)(param_1 + 0x20);
  uVar12 = *(undefined8 *)(lVar10 + 0x20);
  FUN_00d48b2c(uVar12);
  FUN_00dc0820(uVar12);
  FUN_00dc0b98(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0x20),lVar13 + 8);
  lVar5 = *(long *)(lVar10 + 0x20);
  lVar1 = *(long *)(lVar5 + 0x101a8);
  lVar3 = *(long *)(lVar5 + 0x10190) - *(long *)(lVar5 + 0x10188);
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar5 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar10 - (lVar1 + *(long *)(lVar5 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10190) + -8));
    *(long *)(lVar5 + 0x10190) = *(long *)(lVar5 + 0x10190) + -8;
  }
  if (local_40 != (undefined8 *)0x0) {
    free((void *)local_40[-1]);
  }
  return;
}


// ==== 00dc0028  FUN_00dc0028  size=612

undefined4 FUN_00dc0028(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong extraout_x1;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  if (((*PTR_DAT_019a1848 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_019a1848), iVar6 != 0)) {
    *(undefined8 *)PTR_DAT_019a1850 = 0xf4ad949f909cffde;
    FUN_01921464(PTR_DAT_019a1848);
  }
  puVar4 = PTR_DAT_019a1850;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1850,PTR_DAT_019a1850);
  if (((*PTR_DAT_0199ebf0 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199ebf0), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_0199ebf8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ebf0);
  }
  FUN_01910b30(PTR_DAT_0199ebf8);
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_0199eb98), puVar3 = PTR_DAT_0199eba0, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = *(undefined8 *)puVar4;
  local_2c = DAT_019cb244;
                    /* try { // try from 00dc00a4 to 00dc00bb has its CatchHandler @ 00dc028c */
  lVar7 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar7 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "cereal_class_version";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00dc0124 to 00dc0143 has its CatchHandler @ 00dc0290 */
    FUN_00d48b2c(uVar10);
    FUN_00d48f14(uVar10);
    FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_30);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar2 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar2 != 0) {
      lVar7 = (lVar2 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
  }
  uVar5 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar5;
}


// ==== 00dc02a8  FUN_00dc02a8  size=520

void FUN_00dc02a8(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_54;
  
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  FUN_00d48b2c(uVar5);
  FUN_00dc04b0(uVar5);
  lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  local_54 = (int)param_2[1];
  lVar6 = *(long *)(lVar7 + 0x20);
  uVar5 = *(undefined8 *)(lVar6 + 0x20);
  FUN_00d48b2c(uVar5);
  FUN_00d4b780(uVar5);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_54);
  lVar2 = *(long *)(lVar6 + 0x20);
  lVar8 = *(long *)(lVar2 + 0x101a8);
  lVar3 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar6 = 0;
  if (lVar3 != 0) {
    lVar6 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar8 + -1;
  if (0x153 < (lVar6 - (lVar8 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  if (0 < local_54) {
    lVar8 = 0;
    lVar6 = 0;
    do {
      lVar2 = *(long *)(lVar7 + 0x20);
      lVar3 = *param_2;
      uVar5 = *(undefined8 *)(lVar2 + 0x20);
      FUN_00d48b2c(uVar5);
      FUN_00d4c59c(uVar5);
      FUN_00d4c954(*(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20),lVar3 + lVar8);
      lVar4 = *(long *)(lVar2 + 0x20);
      lVar2 = *(long *)(lVar4 + 0x101a8);
      lVar1 = *(long *)(lVar4 + 0x10190) - *(long *)(lVar4 + 0x10188);
      lVar3 = 0;
      if (lVar1 != 0) {
        lVar3 = (lVar1 >> 3) * 0xaa + -1;
      }
      *(long *)(lVar4 + 0x101a8) = lVar2 + -1;
      if (0x153 < (lVar3 - (lVar2 + *(long *)(lVar4 + 0x101a0))) + 1U) {
        free(*(void **)(*(long *)(lVar4 + 0x10190) + -8));
        *(long *)(lVar4 + 0x10190) = *(long *)(lVar4 + 0x10190) + -8;
      }
      lVar6 = lVar6 + 1;
      lVar8 = lVar8 + 8;
    } while (lVar6 < local_54);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  lVar8 = *(long *)(lVar2 + 0x101a8);
  lVar3 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar6 = 0;
  if (lVar3 != 0) {
    lVar6 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar8 + -1;
  if (0x153 < (lVar6 - (lVar8 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  return;
}


// ==== 00dc04b0  FUN_00dc04b0  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc04b0(long param_1)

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
  uVar21 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLin1ELi1ELi0ELin_019a1858 + 8);
  uVar20 = *(undefined8 *)PTR_s_N5Eigen6MatrixIdLin1ELi1ELi0ELin_019a1858;
  uVar19 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLin1ELi1ELi0ELin_019a1858 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLin1ELi1ELi0ELin_019a1858 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLin1ELi1ELi0ELin_019a1858 + 0x20);
  uStack_48 = _UNK_0040eef8;
  local_50 = _DAT_0040eef0;
  *(undefined1 *)(local_40 + 5) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  local_40[4] = uVar5;
                    /* try { // try from 00dc0508 to 00dc0513 has its CatchHandler @ 00dc0804 */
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
                    /* try { // try from 00dc05a0 to 00dc06a7 has its CatchHandler @ 00dc07f0 */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dc0634;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dc0614:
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
LAB_00dc07c0:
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
    if (uVar17 != uVar7) goto LAB_00dc0614;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00dc0614;
      goto LAB_00dc07c0;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dc0634:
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


// ==== 00dc0820  FUN_00dc0820  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc0820(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0x50);
  puVar4 = PTR_s_N5Eigen6MatrixINS0_IdLi2ELi1ELi0_019a1860;
  uStack_48 = _UNK_0040f018;
  local_50 = _DAT_0040f010;
  *(undefined1 *)((long)local_40 + 0x45) = 0;
  uVar21 = *(undefined8 *)puVar4;
  uVar23 = *(undefined8 *)(puVar4 + 0x18);
  uVar22 = *(undefined8 *)(puVar4 + 0x10);
  uVar25 = *(undefined8 *)(puVar4 + 0x28);
  uVar24 = *(undefined8 *)(puVar4 + 0x20);
  uVar20 = *(undefined8 *)(puVar4 + 0x38);
  uVar19 = *(undefined8 *)(puVar4 + 0x30);
  uVar6 = *(undefined8 *)(puVar4 + 0x3d);
  local_40[1] = *(undefined8 *)(puVar4 + 8);
  *local_40 = uVar21;
  local_40[3] = uVar23;
  local_40[2] = uVar22;
  local_40[5] = uVar25;
  local_40[4] = uVar24;
  local_40[7] = uVar20;
  local_40[6] = uVar19;
  *(undefined8 *)((long)local_40 + 0x3d) = uVar6;
                    /* try { // try from 00dc0880 to 00dc088b has its CatchHandler @ 00dc0b7c */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00dc0918 to 00dc0a1f has its CatchHandler @ 00dc0b68 */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00dc09ac;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00dc098c:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00dc0b38:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00dc098c;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00dc098c;
      goto LAB_00dc0b38;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00dc09ac:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dc0b98  FUN_00dc0b98  size=580

void FUN_00dc0b98(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint local_60;
  int local_5c;
  long local_58;
  
  local_60 = (uint)param_2[2];
  local_5c = (int)param_2[1];
  lVar7 = *(long *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(lVar7 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4b780(uVar6);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_5c);
  lVar2 = *(long *)(lVar7 + 0x20);
  lVar8 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar7 = 0;
  if (lVar1 != 0) {
    lVar7 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar8 + -1;
  if (0x153 < (lVar7 - (lVar8 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  lVar7 = *(long *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(lVar7 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00d4b780(uVar6);
  FUN_00d4bb38(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_60);
  lVar2 = *(long *)(lVar7 + 0x20);
  lVar8 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar7 = 0;
  if (lVar1 != 0) {
    lVar7 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar8 + -1;
  if (0x153 < (lVar7 - (lVar8 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  if ((0 < local_5c) && (uVar3 = (ulong)local_60, 0 < (int)local_60)) {
    lVar7 = 0;
    iVar5 = local_5c;
    do {
      if (0 < (int)uVar3) {
        lVar8 = 0;
        do {
          lVar9 = *(long *)(param_1 + 0x20);
          lVar1 = *param_2;
          lVar2 = param_2[1];
          uVar6 = *(undefined8 *)(lVar9 + 0x20);
          FUN_00d48b2c(uVar6);
          FUN_00dc0ddc(uVar6);
          local_58 = lVar1 + (lVar7 + lVar2 * lVar8) * 0x10;
          FUN_00dc114c(&local_58,*(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20));
          lVar4 = *(long *)(lVar9 + 0x20);
          lVar2 = *(long *)(lVar4 + 0x101a8);
          lVar9 = *(long *)(lVar4 + 0x10190) - *(long *)(lVar4 + 0x10188);
          lVar1 = 0;
          if (lVar9 != 0) {
            lVar1 = (lVar9 >> 3) * 0xaa + -1;
          }
          *(long *)(lVar4 + 0x101a8) = lVar2 + -1;
          if (0x153 < (lVar1 - (lVar2 + *(long *)(lVar4 + 0x101a0))) + 1U) {
            free(*(void **)(*(long *)(lVar4 + 0x10190) + -8));
            *(long *)(lVar4 + 0x10190) = *(long *)(lVar4 + 0x10190) + -8;
          }
          uVar3 = (ulong)(int)local_60;
          lVar8 = lVar8 + 1;
          iVar5 = local_5c;
        } while (lVar8 < (long)uVar3);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar5);
  }
  return;
}


// ==== 00dc0ddc  FUN_00dc0ddc  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc0ddc(long param_1)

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
  uVar21 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLi2ELi1ELi0ELi2E_019a1868 + 8);
  uVar20 = *(undefined8 *)PTR_s_N5Eigen6MatrixIdLi2ELi1ELi0ELi2E_019a1868;
  uVar19 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLi2ELi1ELi0ELi2E_019a1868 + 0x18);
  uVar18 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLi2ELi1ELi0ELi2E_019a1868 + 0x10);
  uVar5 = *(undefined8 *)(PTR_s_N5Eigen6MatrixIdLi2ELi1ELi0ELi2E_019a1868 + 0x1e);
  uStack_48 = _UNK_00411138;
  local_50 = _DAT_00411130;
  *(undefined1 *)((long)local_40 + 0x26) = 0;
  local_40[1] = uVar21;
  *local_40 = uVar20;
  local_40[3] = uVar19;
  local_40[2] = uVar18;
  *(undefined8 *)((long)local_40 + 0x1e) = uVar5;
                    /* try { // try from 00dc0e34 to 00dc0e3f has its CatchHandler @ 00dc1130 */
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
                    /* try { // try from 00dc0ecc to 00dc0fd3 has its CatchHandler @ 00dc111c */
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
  if ((pvVar2 == (void *)0x0) || (uVar17 == 0)) goto LAB_00dc0f60;
  if ((uVar17 < 8) || ((uVar16 < (long)pvVar2 + uVar17 && (pvVar2 < (void *)(uVar16 + uVar17))))) {
    uVar7 = 0;
LAB_00dc0f40:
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
LAB_00dc10ec:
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
    if (uVar17 != uVar7) goto LAB_00dc0f40;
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
      if ((uVar17 & 0x18) == 0) goto LAB_00dc0f40;
      goto LAB_00dc10ec;
    }
  }
  lVar13 = *(long *)(param_1 + 0x160);
  puVar9 = *(undefined8 **)(param_1 + 0x168);
LAB_00dc0f60:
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


// ==== 00dc114c  FUN_00dc114c  size=320

void FUN_00dc114c(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),lVar3);
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar3 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar5 + -1;
  if (0x153 < (lVar3 - (lVar5 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  lVar5 = *(long *)(param_2 + 0x20);
  lVar3 = *param_1;
  uVar4 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar4);
  FUN_00d4c59c(uVar4);
  FUN_00d4c954(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),lVar3 + 8);
  lVar2 = *(long *)(lVar5 + 0x20);
  lVar5 = *(long *)(lVar2 + 0x101a8);
  lVar1 = *(long *)(lVar2 + 0x10190) - *(long *)(lVar2 + 0x10188);
  lVar3 = 0;
  if (lVar1 != 0) {
    lVar3 = (lVar1 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar2 + 0x101a8) = lVar5 + -1;
  if (0x153 < (lVar3 - (lVar5 + *(long *)(lVar2 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar2 + 0x10190) + -8));
    *(long *)(lVar2 + 0x10190) = *(long *)(lVar2 + 0x10190) + -8;
  }
  return;
}


// ==== 00dc128c  FUN_00dc128c  size=36

void FUN_00dc128c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1828 + 0x10);
  return;
}


// ==== 00dc12b0  FUN_00dc12b0  size=20

void FUN_00dc12b0(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1828 + 0x10);
  return;
}


// ==== 00dc12c4  FUN_00dc12c4  size=8

void FUN_00dc12c4(long param_1)

{
  FUN_00dc1320(param_1 + 8);
  return;
}


// ==== 00dc12cc  FUN_00dc12cc  size=72

long FUN_00dc12cc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1870) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1870),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dc1314  FUN_00dc1314  size=12

undefined * FUN_00dc1314(void)

{
  return PTR_PTR_019a1878;
}


// ==== 00dc1320  FUN_00dc1320  size=304

void FUN_00dc1320(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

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
  FUN_00dbedc0(lVar5);
  local_38 = FUN_00db13a8(uVar6,param_4);
  local_40 = &local_38;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x20) + 0x20);
  uVar4 = (*(long *)(lVar5 + 0x101a8) + *(long *)(lVar5 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar5 + 0x10188) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18 +
            0x10) = "ptr_wrapper";
  lVar5 = *(long *)(lVar5 + 0x20);
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  FUN_00d48b2c(uVar6);
  FUN_00dc1450(uVar6);
  FUN_00dc17e0(*(undefined8 *)(*(long *)(lVar5 + 0x20) + 0x20),&local_40);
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


// ==== 00dc1450  FUN_00dc1450  size=864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc1450(long param_1)

{
  char *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  
  if (*(char *)(param_1 + 0x102b8) == '\0') {
    return;
  }
  local_40 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar4 = PTR_s_N6cereal13memory_detail10PtrWrap_019a1880;
  uStack_48 = _UNK_004126f8;
  local_50 = _DAT_004126f0;
  *(undefined1 *)((long)local_40 + 0x95) = 0;
  uVar24 = *(undefined8 *)(puVar4 + 0x78);
  uVar23 = *(undefined8 *)(puVar4 + 0x70);
  uVar22 = *(undefined8 *)(puVar4 + 0x88);
  uVar21 = *(undefined8 *)(puVar4 + 0x80);
  uVar25 = *(undefined8 *)(puVar4 + 0x60);
  uVar27 = *(undefined8 *)(puVar4 + 0x28);
  uVar26 = *(undefined8 *)(puVar4 + 0x20);
  uVar20 = *(undefined8 *)(puVar4 + 0x38);
  uVar19 = *(undefined8 *)(puVar4 + 0x30);
  uVar6 = *(undefined8 *)(puVar4 + 0x8d);
  local_40[0xd] = *(undefined8 *)(puVar4 + 0x68);
  local_40[0xc] = uVar25;
  local_40[0xf] = uVar24;
  local_40[0xe] = uVar23;
  local_40[0x11] = uVar22;
  local_40[0x10] = uVar21;
  uVar24 = *(undefined8 *)(puVar4 + 0x48);
  uVar23 = *(undefined8 *)(puVar4 + 0x40);
  uVar22 = *(undefined8 *)(puVar4 + 0x58);
  uVar21 = *(undefined8 *)(puVar4 + 0x50);
  local_40[5] = uVar27;
  local_40[4] = uVar26;
  local_40[7] = uVar20;
  local_40[6] = uVar19;
  uVar26 = *(undefined8 *)(puVar4 + 8);
  uVar25 = *(undefined8 *)puVar4;
  uVar20 = *(undefined8 *)(puVar4 + 0x18);
  uVar19 = *(undefined8 *)(puVar4 + 0x10);
  *(undefined8 *)((long)local_40 + 0x8d) = uVar6;
  local_40[9] = uVar24;
  local_40[8] = uVar23;
  local_40[0xb] = uVar22;
  local_40[10] = uVar21;
  local_40[1] = uVar26;
  *local_40 = uVar25;
  local_40[3] = uVar20;
  local_40[2] = uVar19;
                    /* try { // try from 00dc14c8 to 00dc14d3 has its CatchHandler @ 00dc17c4 */
  FUN_00d38420(local_68,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  pvVar2 = (void *)((ulong)local_68 | 1);
  uVar17 = (ulong)(local_68[0] >> 1);
  if ((local_68[0] & 1) != 0) {
    pvVar2 = local_58;
    uVar17 = local_60;
  }
  uVar18 = uVar17 + 1;
  if (uVar17 == 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      pcVar1 = (char *)((long)pvVar2 + uVar18);
      uVar18 = uVar18 + 1;
    } while (*pcVar1 != '\0');
  }
  puVar10 = *(undefined8 **)(param_1 + 0x168);
  uVar17 = *(long *)(param_1 + 0x160) + ((ulong)(uint)-(int)*(long *)(param_1 + 0x160) & 7);
  if (puVar10 < (undefined8 *)(uVar17 + uVar18)) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    lVar14 = uVar18 + 0x16;
    if (uVar18 < 0x10001) {
      lVar14 = 0x10016;
    }
    if (pcVar7 == (code *)0x0) {
      lVar5 = thunk_FUN_0068b3fc(lVar14);
    }
    else {
                    /* try { // try from 00dc1560 to 00dc1667 has its CatchHandler @ 00dc17b0 */
      lVar5 = (*pcVar7)(lVar14);
    }
    puVar10 = (undefined8 *)(lVar5 + ((ulong)(uint)-(int)lVar5 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar10 = (undefined8 *)(lVar5 + lVar14);
    uVar17 = (long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7);
    *(long *)(param_1 + 0x158) = lVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar10;
  }
  lVar14 = uVar17 + uVar18;
  *(long *)(param_1 + 0x160) = lVar14;
  if ((pvVar2 == (void *)0x0) || (uVar18 == 0)) goto LAB_00dc15f4;
  if ((uVar18 < 8) || ((uVar17 < (long)pvVar2 + uVar18 && (pvVar2 < (void *)(uVar17 + uVar18))))) {
    uVar8 = 0;
LAB_00dc15d4:
    lVar14 = uVar18 - uVar8;
    puVar9 = (undefined1 *)((long)pvVar2 + uVar8);
    puVar16 = (undefined1 *)(uVar17 + uVar8);
    do {
      lVar14 = lVar14 + -1;
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar18 < 0x20) {
    uVar13 = 0;
LAB_00dc1780:
    uVar8 = uVar18 & 0xfffffffffffffff8;
    lVar14 = uVar13 - uVar8;
    puVar10 = (undefined8 *)((long)pvVar2 + uVar13);
    puVar15 = (undefined8 *)(uVar17 + uVar13);
    do {
      lVar14 = lVar14 + 8;
      *puVar15 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar15 = puVar15 + 1;
    } while (lVar14 != 0);
    if (uVar18 != uVar8) goto LAB_00dc15d4;
  }
  else {
    uVar8 = uVar18 & 0xffffffffffffffe0;
    puVar10 = (undefined8 *)((long)pvVar2 + 0x10);
    puVar15 = (undefined8 *)(uVar17 + 0x10);
    uVar13 = uVar8;
    do {
      puVar3 = puVar10 + -1;
      uVar6 = puVar10[-2];
      uVar20 = puVar10[1];
      uVar19 = *puVar10;
      puVar10 = puVar10 + 4;
      uVar13 = uVar13 - 0x20;
      puVar15[-1] = *puVar3;
      puVar15[-2] = uVar6;
      puVar15[1] = uVar20;
      *puVar15 = uVar19;
      puVar15 = puVar15 + 4;
    } while (uVar13 != 0);
    if (uVar18 != uVar8) {
      uVar13 = uVar8;
      if ((uVar18 & 0x18) == 0) goto LAB_00dc15d4;
      goto LAB_00dc1780;
    }
  }
  lVar14 = *(long *)(param_1 + 0x160);
  puVar10 = *(undefined8 **)(param_1 + 0x168);
LAB_00dc15f4:
  uVar18 = (*(long *)(param_1 + 0x101a8) + *(long *)(param_1 + 0x101a0)) - 1;
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x10188) + (uVar18 / 0xaa) * 8) +
                   (uVar18 % 0xaa) * 0x18);
  puVar15 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
  if (puVar10 < puVar15 + 7) {
    pcVar7 = *(code **)(param_1 + 0x10170);
    if (pcVar7 == (code *)0x0) {
      lVar14 = thunk_FUN_0068b3fc(0x10016);
    }
    else {
      lVar14 = (*pcVar7)(0x10016);
    }
    puVar10 = (undefined8 *)(lVar14 + ((ulong)(uint)-(int)lVar14 & 7));
    puVar15 = puVar10 + 1;
    *puVar10 = *(undefined8 *)(param_1 + 0x158);
    puVar15 = (undefined8 *)((long)puVar15 + ((ulong)(uint)-(int)puVar15 & 7));
    *(long *)(param_1 + 0x158) = lVar14;
    *(long *)(param_1 + 0x168) = lVar14 + 0x10016;
  }
  uVar19 = _UNK_00416fb8;
  uVar6 = _DAT_00416fb0;
  *(undefined8 **)(param_1 + 0x160) = puVar15 + 7;
  puVar15[4] = 0;
  *puVar15 = "type";
  puVar15[2] = uVar19;
  puVar15[1] = uVar6;
  if (uVar17 != 0) {
    lVar14 = 0;
    do {
      lVar11 = lVar14;
      lVar14 = lVar11 + 1;
    } while (*(char *)(uVar17 + lVar11) != '\0');
    puVar15[1] = uVar17;
    puVar15[3] = lVar11;
  }
  plVar12 = (long *)(lVar5 + 0x40);
  if (*plVar12 == 0) {
    puVar15[5] = 0;
  }
  else {
    puVar15[5] = *(undefined8 *)(lVar5 + 0x48);
    plVar12 = (long *)(*(long *)(lVar5 + 0x48) + 0x30);
  }
  *plVar12 = (long)puVar15;
  *(undefined8 **)(lVar5 + 0x48) = puVar15;
  puVar15[4] = lVar5;
  puVar15[6] = 0;
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00dc17e0  FUN_00dc17e0  size=608

void FUN_00dc17e0(long param_1,undefined8 *param_2)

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
    FUN_00dbf904(uVar6);
    uVar6 = *(undefined8 *)(*(long *)(lVar2 + 0x20) + 0x20);
    uVar1 = FUN_00dc0028();
    FUN_00dbfc7c(uVar6,lVar8,uVar1);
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


// ==== 00dc2034  FUN_00dc2034  size=36

void FUN_00dc2034(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1888 + 0x10);
  return;
}


// ==== 00dc2058  FUN_00dc2058  size=20

void FUN_00dc2058(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1888 + 0x10);
  return;
}


// ==== 00dc206c  FUN_00dc206c  size=12

void FUN_00dc206c(long param_1,undefined8 *param_2)

{
  FUN_00dc20cc(param_1 + 8,*param_2);
  return;
}


// ==== 00dc2078  FUN_00dc2078  size=72

long FUN_00dc2078(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1898) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1898),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dc20c0  FUN_00dc20c0  size=12

undefined * FUN_00dc20c0(void)

{
  return PTR_PTR_019a18a0;
}


// ==== 00dc20cc  FUN_00dc20cc  size=316

void FUN_00dc20cc(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00dc2138 to 00dc213b has its CatchHandler @ 00dc220c */
  FUN_00dc2248(lVar3,&local_38);
                    /* try { // try from 00dc213c to 00dc214b has its CatchHandler @ 00dc2208 */
  FUN_00db29a8(&local_40,&local_30,param_4);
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


// ==== 00dc2248  FUN_00dc2248  size=244

void FUN_00dc2248(long param_1,undefined8 param_2)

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
  FUN_00dc233c(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00dc233c  FUN_00dc233c  size=668

void FUN_00dc233c(long param_1,undefined8 *param_2)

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
    plVar4 = (long *)FUN_0068b3fc(0x90);
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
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
    plVar4[0xf] = 0;
    plVar4[0xe] = 0;
    puVar1 = PTR_DAT_019a16b8;
    *(undefined4 *)(plVar4 + 3) = 0;
    plVar4[4] = 0;
    plVar4[2] = 0x7ff8000000000000;
    plVar4[1] = 0x7ff8000000000000;
    *plVar4 = (long)(puVar1 + 0x10);
                    /* try { // try from 00dc245c to 00dc2463 has its CatchHandler @ 00dc263c */
    plVar5 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a16c0;
    plVar8 = plVar5 + 1;
    *plVar8 = 0;
    *plVar5 = (long)(puVar1 + 0x10);
    plVar5[2] = 0;
    plVar5[3] = (long)plVar4;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dc24a4 to 00dc24bb has its CatchHandler @ 00dc25e0 */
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
                    /* try { // try from 00dc2554 to 00dc255b has its CatchHandler @ 00dc25d8 */
    FUN_00dc2660(lVar3,plVar4);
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


// ==== 00dc2660  FUN_00dc2660  size=260

void FUN_00dc2660(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  lVar10 = *(long *)(param_1 + 0x20);
  uVar4 = FUN_00dc2764(lVar10);
  FUN_00dc2934(*(undefined8 *)(lVar10 + 0x20),param_2,uVar4);
  lVar5 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar5 + 0x10170);
  lVar6 = *plVar1;
  lVar9 = *(long *)(lVar5 + 0x10188);
  lVar2 = *(long *)(lVar5 + 0x10190);
  lVar3 = *(long *)(lVar5 + 0x10178) - lVar6;
  lVar7 = lVar2 + -1;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar5 + 0x10190) = lVar7;
  if (0xff < (lVar10 - (lVar2 + lVar9)) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10178) + -8));
    lVar6 = *plVar1;
    lVar9 = *(long *)(lVar5 + 0x10188);
    lVar7 = *(long *)(lVar5 + 0x10190);
    *(long *)(lVar5 + 0x10178) = *(long *)(lVar5 + 0x10178) + -8;
  }
  uVar8 = (lVar9 + lVar7) - 1;
  lVar6 = *(long *)(lVar6 + (uVar8 >> 4 & 0xffffffffffffff8));
  uVar8 = uVar8 & 0x7f;
  lVar10 = lVar6 + uVar8 * 0x20;
  lVar9 = *(long *)(lVar10 + 0x10);
  if (lVar9 != 0) {
    *(long *)(lVar10 + 0x10) = lVar9 + -1;
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*(long *)(lVar10 + 8) + 0x58);
    uVar8 = (*(long *)(lVar5 + 0x10190) + *(long *)(lVar5 + 0x10188)) - 1;
    lVar6 = *(long *)(*plVar1 + (uVar8 >> 4 & 0xffffffffffffff8));
    uVar8 = uVar8 & 0x7f;
  }
  *(undefined8 *)(lVar6 + uVar8 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dc2764  FUN_00dc2764  size=464

undefined4 FUN_00dc2764(long param_1)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined4 local_14;
  
  if (((*PTR_DAT_019a18a8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a18a8), iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a18b0 = 0xf4ad949f909cffde;
    FUN_01921464(PTR_DAT_019a18a8);
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 != 0) {
    uVar4 = *(ulong *)PTR_DAT_019a18b0;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar8 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 0xa0) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar4) {
            if (plVar7[2] == uVar4) {
LAB_00dc28cc:
              return (int)plVar7[3];
            }
          }
          else if ((plVar7[1] & uVar6 - 1) != uVar5) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar4) {
            if (plVar7[2] == uVar4) goto LAB_00dc28cc;
          }
          else {
            if (uVar6 <= uVar8) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar8 / uVar6;
              }
              uVar8 = uVar8 - uVar1 * uVar6;
            }
            if (uVar8 != uVar5) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  uVar6 = (*(long *)(lVar3 + 0x10190) + *(long *)(lVar3 + 0x10188)) - 1;
  *(char **)(*(long *)(*(long *)(lVar3 + 0x10170) + (uVar6 >> 4 & 0xffffffffffffff8)) +
             (uVar6 & 0x7f) * 0x20 + 0x18) = "cereal_class_version";
  FUN_00d4f044(lVar3,&local_14);
  FUN_00cf06a0((long *)(param_1 + 0xa0),PTR_DAT_019a18b0,PTR_DAT_019a18b0,&local_14);
  return local_14;
}


// ==== 00dc2934  FUN_00dc2934  size=420

void FUN_00dc2934(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long local_160 [13];
  undefined *local_f8;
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
  undefined8 local_78;
  long *local_70;
  long local_68 [4];
  long local_48 [3];
  
  FUN_00ce9510(1,1,param_3,"Fisheye62CameraModelSpecific");
  local_48[0] = 0;
  local_48[1] = 0;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
                    /* try { // try from 00dc2970 to 00dc299b has its CatchHandler @ 00dc2adc */
  FUN_00dc2b18(*(undefined8 *)(param_1 + 0x20),local_48 + 2);
  FUN_00dc2c1c(*(undefined8 *)(param_1 + 0x20),local_48);
  FUN_00d4fa68(*(undefined8 *)(param_1 + 0x20),local_68 + 3);
  FUN_00dc2d70(*(undefined8 *)(param_1 + 0x20),local_68);
  local_160[0] = local_48[0];
                    /* try { // try from 00dc29b8 to 00dc29c7 has its CatchHandler @ 00dc2ad8 */
  FUN_00db8ef0(local_68[3],&local_f8,(ulong)local_48[2] >> 0x10 & 0xffff0000 | local_48[2] & 0xffffU
               ,local_160,local_68);
  plVar1 = local_70;
  local_f8 = PTR_DAT_019a16b8 + 0x10;
  *(undefined8 *)(param_2 + 0x10) = uStack_e8;
  *(undefined8 *)(param_2 + 8) = local_f0;
  *(undefined8 *)(param_2 + 0x20) = uStack_d8;
  *(undefined8 *)(param_2 + 0x18) = local_e0;
  *(undefined8 *)(param_2 + 0x30) = uStack_c8;
  *(undefined8 *)(param_2 + 0x28) = local_d0;
  *(undefined8 *)(param_2 + 0x40) = uStack_b8;
  *(undefined8 *)(param_2 + 0x38) = local_c0;
  *(undefined8 *)(param_2 + 0x50) = uStack_a8;
  *(undefined8 *)(param_2 + 0x48) = local_b0;
  *(undefined8 *)(param_2 + 0x60) = uStack_98;
  *(undefined8 *)(param_2 + 0x58) = local_a0;
  *(undefined8 *)(param_2 + 0x70) = uStack_88;
  *(undefined8 *)(param_2 + 0x68) = local_90;
  *(undefined8 *)(param_2 + 0x78) = local_80;
  if (local_70 != (long *)0x0) {
    FUN_0192a820(1,local_70 + 1);
  }
  plVar3 = *(long **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = local_78;
  *(long **)(param_2 + 0x88) = plVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  local_f8 = PTR_DAT_019a16c8 + 0x10;
  if ((local_70 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar2 == 0)) {
    (**(code **)(*local_70 + 0x10))(local_70);
    FUN_01910a4c(local_70);
  }
  if (local_68[0] != 0) {
    free(*(void **)(local_68[0] + -8));
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return;
}


// ==== 00dc2b18  FUN_00dc2b18  size=260

void FUN_00dc2b18(long param_1,long param_2)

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
  undefined8 uVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00d4f6c8(uVar10,param_2);
  FUN_00d4f6c8(uVar10,param_2 + 4);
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


// ==== 00dc2c1c  FUN_00dc2c1c  size=340

void FUN_00dc2c1c(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int local_34;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20);
  local_34 = 0;
  FUN_00d4f6c8(uVar8,&local_34);
  FUN_0070568c(param_2,(long)local_34,1);
  if (0 < local_34) {
    lVar9 = 0;
    lVar10 = 0;
    do {
      FUN_00d4fa68(uVar8,*param_2 + lVar9);
      lVar10 = lVar10 + 1;
      lVar9 = lVar9 + 8;
    } while (lVar10 < local_34);
  }
  lVar4 = *(long *)(param_1 + 0x20);
  plVar1 = (long *)(lVar4 + 0x10170);
  lVar9 = *plVar1;
  lVar7 = *(long *)(lVar4 + 0x10188);
  lVar2 = *(long *)(lVar4 + 0x10190);
  lVar3 = *(long *)(lVar4 + 0x10178) - lVar9;
  lVar5 = lVar2 + -1;
  lVar10 = 0;
  if (lVar3 != 0) {
    lVar10 = lVar3 * 0x10 + -1;
  }
  *(long *)(lVar4 + 0x10190) = lVar5;
  if (0xff < (lVar10 - (lVar2 + lVar7)) + 1U) {
    free(*(void **)(*(long *)(lVar4 + 0x10178) + -8));
    lVar9 = *plVar1;
    lVar7 = *(long *)(lVar4 + 0x10188);
    lVar5 = *(long *)(lVar4 + 0x10190);
    *(long *)(lVar4 + 0x10178) = *(long *)(lVar4 + 0x10178) + -8;
  }
  uVar6 = (lVar7 + lVar5) - 1;
  lVar9 = *(long *)(lVar9 + (uVar6 >> 4 & 0xffffffffffffff8));
  uVar6 = uVar6 & 0x7f;
  lVar10 = lVar9 + uVar6 * 0x20;
  lVar7 = *(long *)(lVar10 + 0x10);
  if (lVar7 != 0) {
    *(long *)(lVar10 + 0x10) = lVar7 + -1;
    *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(*(long *)(lVar10 + 8) + 0x58);
    uVar6 = (*(long *)(lVar4 + 0x10190) + *(long *)(lVar4 + 0x10188)) - 1;
    lVar9 = *(long *)(*plVar1 + (uVar6 >> 4 & 0xffffffffffffff8));
    uVar6 = uVar6 & 0x7f;
  }
  *(undefined8 *)(lVar9 + uVar6 * 0x20 + 0x18) = 0;
  return;
}


// ==== 00dc2d70  FUN_00dc2d70  size=248

void FUN_00dc2d70(long param_1,undefined8 param_2)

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
  undefined8 local_18;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  local_18 = param_2;
  FUN_00dc2e68(&local_18,*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20));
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


// ==== 00dc2e68  FUN_00dc2e68  size=184

void FUN_00dc2e68(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int unaff_w22;
  long lVar4;
  undefined8 local_28;
  
  local_28 = 0;
  FUN_00d4f6c8(param_2,(long)&local_28 + 4);
  FUN_00d4f6c8(param_2,&local_28);
  FUN_00c3affc(*param_1,(long)unaff_w22,(long)(int)local_28);
  if ((0 < local_28._4_4_) && (uVar1 = local_28 & 0xffffffff, 0 < (int)local_28)) {
    lVar3 = 0;
    iVar2 = local_28._4_4_;
    do {
      if (0 < (int)uVar1) {
        lVar4 = 0;
        do {
          FUN_00dc2f20(param_2,*(long *)*param_1 + (lVar3 + ((long *)*param_1)[1] * lVar4) * 0x10);
          uVar1 = (ulong)(int)local_28;
          lVar4 = lVar4 + 1;
        } while (lVar4 < (long)uVar1);
        iVar2 = local_28._4_4_;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}


// ==== 00dc2f20  FUN_00dc2f20  size=260

void FUN_00dc2f20(long param_1,long param_2)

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
  undefined8 uVar10;
  
  FUN_00d4e4f0(*(undefined8 *)(param_1 + 0x20));
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20);
  FUN_00d4fa68(uVar10,param_2);
  FUN_00d4fa68(uVar10,param_2 + 8);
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


// ==== 00dc3024  FUN_00dc3024  size=36

void FUN_00dc3024(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1890 + 0x10);
  return;
}


// ==== 00dc3048  FUN_00dc3048  size=20

void FUN_00dc3048(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1890 + 0x10);
  return;
}


// ==== 00dc305c  FUN_00dc305c  size=172

void FUN_00dc305c(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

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
                    /* try { // try from 00dc30c8 to 00dc30cb has its CatchHandler @ 00dc310c */
  FUN_00dc3184(lVar2,&pplStack_28);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00dc30d4 to 00dc30db has its CatchHandler @ 00dc3108 */
  uVar3 = FUN_00db94f8(plVar1,param_4);
  plVar1 = local_18;
  *param_3 = uVar3;
  local_18 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00dc3130  FUN_00dc3130  size=72

long FUN_00dc3130(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a18b8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a18b8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dc3178  FUN_00dc3178  size=12

undefined * FUN_00dc3178(void)

{
  return PTR_DAT_019a18c0;
}


// ==== 00dc3184  FUN_00dc3184  size=244

void FUN_00dc3184(long param_1,undefined8 param_2)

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
  FUN_00dc3278(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),param_2);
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


// ==== 00dc3278  FUN_00dc3278  size=316

void FUN_00dc3278(long param_1,undefined8 *param_2)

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
    plVar3 = (long *)FUN_0068b3fc(0x90);
    plVar3[0x10] = 0;
    plVar3[0x11] = 0;
    puVar1 = PTR_DAT_019a16b8;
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
    plVar3[0xf] = 0;
    plVar3[0xe] = 0;
    *(undefined4 *)(plVar3 + 3) = 0;
    plVar3[4] = 0;
    plVar3[2] = 0x7ff8000000000000;
    plVar3[1] = 0x7ff8000000000000;
    *plVar3 = (long)(puVar1 + 0x10);
    lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
    uVar5 = (*(long *)(lVar2 + 0x10190) + *(long *)(lVar2 + 0x10188)) - 1;
    *(char **)(*(long *)(*(long *)(lVar2 + 0x10170) + (uVar5 >> 4 & 0xffffffffffffff8)) +
               (uVar5 & 0x7f) * 0x20 + 0x18) = "data";
                    /* try { // try from 00dc336c to 00dc3373 has its CatchHandler @ 00dc33b4 */
    FUN_00dc2660(lVar2,plVar3);
    plVar4 = *(long **)*param_2;
    *(long **)*param_2 = plVar3;
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  return;
}


// ==== 00dc33d0  FUN_00dc33d0  size=788

void FUN_00dc33d0(void)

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
  __s2 = PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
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
      if (*(char **)(*(long *)(puVar6 + 0x20) + 8) == __s2) goto LAB_00dc3670;
      iVar4 = strcmp(*(char **)(*(long *)(puVar6 + 0x20) + 8),
                     PTR_s_N10perception43Fisheye62CameraMo_019a18c8);
      if (iVar4 == 0) goto LAB_00dc3670;
    }
  }
  local_90 = (long *)0x0;
  local_60 = (long *)0x0;
  local_120[0] = PTR_DAT_019a18d0 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_b0);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dc34bc:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dc34bc;
  }
  local_120[0] = PTR_DAT_019a18d8 + 0x10;
  local_100 = (long *)local_120;
  FUN_00d3a414(local_120,alStack_80);
  if (local_120 == (undefined **)local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00dc350c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00dc350c;
  }
  local_120[0] = PTR_PTR_019a18e0;
  if (local_90 == (long *)0x0) {
    local_f0 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_f0 = alStack_110;
                    /* try { // try from 00dc3558 to 00dc355b has its CatchHandler @ 00dc36e8 */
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
                    /* try { // try from 00dc359c to 00dc359f has its CatchHandler @ 00dc36e4 */
    (**(code **)(*local_60 + 0x18))();
  }
  else {
    local_c0 = local_60;
    local_60 = (long *)0x0;
  }
                    /* try { // try from 00dc35a0 to 00dc35b7 has its CatchHandler @ 00dc36ec */
  FUN_00d3a6dc(PTR_DAT_0199f310,local_120,local_120);
  if (alStack_e0 == local_c0) {
    pcVar5 = *(code **)(*local_c0 + 0x20);
LAB_00dc35e0:
    (*pcVar5)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_c0 + 0x28);
    goto LAB_00dc35e0;
  }
  if (alStack_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 0x20);
LAB_00dc3610:
    (*pcVar5)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_f0 + 0x28);
    goto LAB_00dc3610;
  }
  if (alStack_80 == local_60) {
    pcVar5 = *(code **)(*local_60 + 0x20);
LAB_00dc3640:
    (*pcVar5)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar5 = *(code **)(*local_60 + 0x28);
    goto LAB_00dc3640;
  }
  if (alStack_b0 == local_90) {
    pcVar5 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00dc3670;
    pcVar5 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar5)();
LAB_00dc3670:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00dc37b4  FUN_00dc37b4  size=36

void FUN_00dc37b4(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a18d0 + 0x10);
  return;
}


// ==== 00dc37d8  FUN_00dc37d8  size=20

void FUN_00dc37d8(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a18d0 + 0x10);
  return;
}


// ==== 00dc37ec  FUN_00dc37ec  size=60

void FUN_00dc37ec(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_3;
  FUN_00dc387c(uVar1);
  uVar2 = FUN_00dc39a4(uVar2,param_4);
  FUN_00dc3aac(uVar1,uVar2);
  return;
}


// ==== 00dc3828  FUN_00dc3828  size=72

long FUN_00dc3828(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a18e8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a18e8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dc3870  FUN_00dc3870  size=12

undefined * FUN_00dc3870(void)

{
  return PTR_PTR_019a18f0;
}


// ==== 00dc39a4  FUN_00dc39a4  size=264

undefined8 FUN_00dc39a4(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  puStack_30 = PTR_PTR_019a18e0;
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
    FUN_00dc3bcc(&local_38);
  }
  lVar4 = FUN_00d39b0c(lVar4 + 0x18,&puStack_30);
  if (lVar4 == 0) {
    FUN_00dc3bcc(&local_38);
  }
  puVar1 = *(undefined8 **)(lVar4 + 0x20);
  for (puVar5 = *(undefined8 **)(lVar4 + 0x18); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    param_1 = (**(code **)(*(long *)*puVar5 + 0x10))((long *)*puVar5,param_1);
  }
  return param_1;
}


// ==== 00dc3aac  FUN_00dc3aac  size=180

/* WARNING: Removing unreachable block (ram,0x00dc3b18) */
/* WARNING: Removing unreachable block (ram,0x00dc3b38) */

void FUN_00dc3aac(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  undefined8 *local_18;
  
  local_28 = (long *)0x0;
  local_18 = &local_30;
                    /* try { // try from 00dc3ad8 to 00dc3adf has its CatchHandler @ 00dc3b60 */
  local_30 = param_2;
  FUN_00dc3f48(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_18);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00dc3bcc  FUN_00dc3bcc  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc3bcc(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  size_t __n;
  undefined8 *puVar3;
  ulong *puVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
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
  
  plVar2 = (long *)FUN_01920e78(0x10);
  __s = *(char **)(*param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00dc3c08 to 00dc3c43 has its CatchHandler @ 00dc3f2c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00dc3c64;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_f0 = uVar5 | 1;
    local_e8 = __n;
    pvStack_e0 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00dc3c64:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00dc3c68 to 00dc3c73 has its CatchHandler @ 00dc3f0c */
  FUN_00d38420(auStack_d8,&local_f0);
                    /* try { // try from 00dc3c74 to 00dc3c87 has its CatchHandler @ 00dc3ee8 */
  puVar3 = (undefined8 *)
           FUN_019120fc(auStack_d8,0,
                        "Trying to save a registered polymorphic type with an unregistered polymorphic cast.\nCould not find a path to a base class ("
                       );
  local_b0 = puVar3[2];
  uStack_b8 = puVar3[1];
  local_c0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dc3ca0 to 00dc3caf has its CatchHandler @ 00dc3ec4 */
  puVar3 = (undefined8 *)FUN_01912694(&local_c0,") for type: ");
  local_90 = puVar3[2];
  uStack_98 = puVar3[1];
  local_a0 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dc3cc8 to 00dc3ccf has its CatchHandler @ 00dc3ea0 */
  local_50 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar13 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x18);
  uVar12 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x10);
  uVar7 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x28);
  uVar6 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x20);
  uVar9 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x36);
  uVar8 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 0x2e);
  uVar11 = *(undefined8 *)(PTR_s_N10perception43Fisheye62CameraMo_019a18c8 + 8);
  uVar10 = *(undefined8 *)PTR_s_N10perception43Fisheye62CameraMo_019a18c8;
  uStack_58 = _UNK_00412bb8;
  local_60 = _DAT_00412bb0;
  *(undefined1 *)((long)local_50 + 0x3e) = 0;
  *(undefined8 *)((long)local_50 + 0x36) = uVar9;
  *(undefined8 *)((long)local_50 + 0x2e) = uVar8;
  local_50[3] = uVar13;
  local_50[2] = uVar12;
  local_50[5] = uVar7;
  local_50[4] = uVar6;
  local_50[1] = uVar11;
  *local_50 = uVar10;
                    /* try { // try from 00dc3d08 to 00dc3d13 has its CatchHandler @ 00dc3e6c */
  FUN_00d38420(local_108,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar5 = (ulong)(local_108[0] >> 1);
  uVar1 = (ulong)local_108 | 1;
  if ((local_108[0] & 1) != 0) {
    uVar5 = local_100;
    uVar1 = uStack_f8;
  }
                    /* try { // try from 00dc3d44 to 00dc3d4b has its CatchHandler @ 00dc3e48 */
  puVar3 = (undefined8 *)FUN_01911f28(&local_a0,uVar1,uVar5);
  local_70 = puVar3[2];
  uStack_78 = puVar3[1];
  local_80 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00dc3d64 to 00dc3d73 has its CatchHandler @ 00dc3e24 */
  puVar4 = (ulong *)FUN_01912694(&local_80,
                                 "\nMake sure you either serialize the base class at some point via cereal::base_class or cereal::virtual_base_class.\nAlternatively, manually register the association with CEREAL_REGISTER_POLYMORPHIC_RELATION."
                                );
  local_50 = (undefined8 *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00dc3d90 to 00dc3dc7 has its CatchHandler @ 00dc3dc8 */
  FUN_01911438(plVar2,&local_60);
  *plVar2 = (long)(PTR_DAT_0199eb50 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_0199eb58,PTR_FUN_01999b00);
}


// ==== 00dc3f48  FUN_00dc3f48  size=356

void FUN_00dc3f48(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long local_58;
  long *local_50;
  uint local_44;
  long local_40;
  uint local_38;
  long local_28;
  
  plVar5 = (long *)*param_2;
  lVar3 = *plVar5;
  local_50 = (long *)plVar5[1];
  local_58 = lVar3;
  if (local_50 != (long *)0x0) {
    FUN_0192a820(1,local_50 + 1);
  }
  local_28 = lVar3;
  if (lVar3 == 0) {
    uVar6 = 0;
    plVar1 = local_50;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x80);
    if (plVar1 == *(long **)(param_1 + 0x88)) {
                    /* try { // try from 00dc3fc8 to 00dc401b has its CatchHandler @ 00dc40ac */
      FUN_0079533c(param_1 + 0x78,&local_58);
    }
    else {
      *plVar1 = lVar3;
      plVar1[1] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_0192a820(1,local_50 + 1);
      }
      *(long **)(param_1 + 0x80) = plVar1 + 2;
    }
    lVar3 = FUN_0075212c(param_1 + 0x50,&local_28);
    if (lVar3 == 0) {
      uVar6 = *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x90) = uVar6 + 1;
      local_40 = local_28;
      local_38 = uVar6;
      FUN_00d39de8(param_1 + 0x50,&local_40,&local_40);
      uVar6 = uVar6 | 0x80000000;
      plVar1 = local_50;
    }
    else {
      uVar6 = *(uint *)(lVar3 + 0x18);
      plVar1 = local_50;
    }
  }
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  local_44 = uVar6;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    lVar3 = *plVar5;
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar2 = FUN_00dc436c();
    FUN_00dc40e8(uVar4,lVar3,uVar2);
  }
  return;
}


// ==== 00dc40e8  FUN_00dc40e8  size=596

void FUN_00dc40e8(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_54;
  long local_50;
  ulong local_48;
  int local_40;
  int iStack_3c;
  long local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_40 = (int)(short)*(int *)(param_2 + 0x18);
  iStack_3c = *(int *)(param_2 + 0x18) >> 0x10;
                    /* try { // try from 00dc4114 to 00dc414f has its CatchHandler @ 00dc433c */
  FUN_0070568c(&local_50,0xb,1);
  if (local_48 == 0xb) {
    uVar5 = 10;
    uVar4 = 0xb;
LAB_00dc4168:
    lVar7 = 0;
    lVar8 = 0;
    do {
      puVar3 = (undefined8 *)(param_2 + 0x28 + lVar7);
      uVar13 = *puVar3;
      lVar8 = lVar8 + 2;
      ((undefined8 *)(local_50 + lVar7))[1] = puVar3[1];
      *(undefined8 *)(local_50 + lVar7) = uVar13;
      lVar7 = lVar7 + 0x10;
    } while (lVar8 < (long)uVar5);
  }
  else {
    FUN_0070568c(&local_50,0xb,1);
    uVar5 = local_48;
    if ((long)local_48 < 0) {
      uVar5 = local_48 + 1;
    }
    uVar5 = uVar5 & 0xfffffffffffffffe;
    uVar4 = local_48;
    if (1 < (long)local_48) goto LAB_00dc4168;
  }
  uVar1 = uVar4 - uVar5;
  if (uVar1 != 0 && (long)uVar5 <= (long)uVar4) {
    if (3 < uVar1) {
      lVar8 = uVar5 * 8;
      if ((uVar4 * 8 + param_2 + 0x28 <= (ulong)(local_50 + lVar8)) ||
         (local_50 + uVar4 * 8 <= lVar8 + param_2 + 0x28U)) {
        uVar9 = uVar1 & 0xfffffffffffffffc;
        uVar5 = uVar5 + uVar9;
        puVar3 = (undefined8 *)(lVar8 + local_50 + 0x10);
        puVar6 = (undefined8 *)(lVar8 + param_2 + 0x38);
        uVar10 = uVar9;
        do {
          puVar2 = puVar6 + -1;
          uVar13 = puVar6[-2];
          uVar15 = puVar6[1];
          uVar14 = *puVar6;
          uVar10 = uVar10 - 4;
          puVar6 = puVar6 + 4;
          puVar3[-1] = *puVar2;
          puVar3[-2] = uVar13;
          puVar3[1] = uVar15;
          *puVar3 = uVar14;
          puVar3 = puVar3 + 4;
        } while (uVar10 != 0);
        if (uVar1 == uVar9) goto LAB_00dc4228;
      }
    }
    lVar8 = uVar4 - uVar5;
    puVar3 = (undefined8 *)(local_50 + uVar5 * 8);
    puVar6 = (undefined8 *)(uVar5 * 8 + param_2 + 0x28);
    do {
      lVar8 = lVar8 + -1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_00dc4228:
  lVar8 = *(long *)(param_2 + 0x80);
  local_54 = *(undefined4 *)(lVar8 + 0x20);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
                    /* try { // try from 00dc424c to 00dc429f has its CatchHandler @ 00dc434c */
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),&local_40,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),
               (ulong)&local_40 | 4,4);
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  local_38 = CONCAT44(local_38._4_4_,(int)local_48);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),&local_38,4);
  if (0 < (int)local_38) {
    lVar11 = 0;
    lVar12 = 0;
    do {
                    /* try { // try from 00dc42c8 to 00dc42cf has its CatchHandler @ 00dc4350 */
      FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),
                   local_50 + lVar11,8);
      lVar12 = lVar12 + 1;
      lVar11 = lVar11 + 8;
    } while (lVar12 < (int)local_38);
  }
                    /* try { // try from 00dc42f0 to 00dc4317 has its CatchHandler @ 00dc434c */
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_54,4);
  local_38 = lVar8 + 8;
  FUN_00dc4518(&local_38,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20));
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00dc436c  FUN_00dc436c  size=404

undefined4 FUN_00dc436c(long param_1)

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
  
  if (((*PTR_DAT_019a18f8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a18f8), iVar4 != 0)) {
    *(undefined8 *)PTR_DAT_019a1900 = 0x5a0de4c3cc537723;
    FUN_01921464(PTR_DAT_019a18f8);
  }
  puVar2 = PTR_DAT_019a1900;
  FUN_00cef4e8(param_1 + 200,PTR_DAT_019a1900,PTR_DAT_019a1900);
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
                    /* try { // try from 00dc43e0 to 00dc4417 has its CatchHandler @ 00dc4500 */
  lVar5 = FUN_00cef748(PTR_DAT_0199eba0,&local_28,&local_28,&local_2c);
  local_30 = *(undefined4 *)(lVar5 + 0x18);
  if ((extraout_x1 & 1) != 0) {
    FUN_00ceefb4(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x20),&local_30,4);
  }
  uVar3 = local_30;
  FUN_01910b6c(PTR_DAT_0199ebf8);
  return uVar3;
}


// ==== 00dc4518  FUN_00dc4518  size=264

void FUN_00dc4518(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_38;
  int local_34;
  
  local_38 = (uint)*(undefined8 *)(*param_1 + 0x10);
  local_34 = (int)*(undefined8 *)(*param_1 + 8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_34,4);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20),&local_38,4);
  if ((0 < local_34) && (uVar2 = (ulong)local_38, 0 < (int)local_38)) {
    lVar4 = 0;
    iVar3 = local_34;
    do {
      if (0 < (int)uVar2) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x20) + 0x20);
          lVar1 = *(long *)*param_1 + (lVar4 + ((long *)*param_1)[1] * lVar5) * 8;
          FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1,4);
          FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),lVar1 + 4,4
                      );
          uVar2 = (ulong)(int)local_38;
          lVar5 = lVar5 + 1;
          iVar3 = local_34;
        } while (lVar5 < (long)uVar2);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  return;
}


// ==== 00dc4620  FUN_00dc4620  size=36

void FUN_00dc4620(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a18d8 + 0x10);
  return;
}


// ==== 00dc4644  FUN_00dc4644  size=20

void FUN_00dc4644(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a18d8 + 0x10);
  return;
}


// ==== 00dc4658  FUN_00dc4658  size=8

void FUN_00dc4658(long param_1)

{
  FUN_00dc46b4(param_1 + 8);
  return;
}


// ==== 00dc4660  FUN_00dc4660  size=72

long FUN_00dc4660(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail20OutputBindingC_019a1908) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail20OutputBindingC_019a1908),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dc46a8  FUN_00dc46a8  size=12

undefined * FUN_00dc46a8(void)

{
  return PTR_PTR_019a1910;
}


// ==== 00dc46b4  FUN_00dc46b4  size=188

void FUN_00dc46b4(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  
  lVar3 = *param_2;
  uVar4 = *param_3;
  FUN_00dc387c(lVar3);
  lVar2 = FUN_00dc39a4(uVar4,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
  if (lVar2 != 0) {
    local_28[0] = 1;
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_28,1);
    uVar4 = *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20);
    uVar1 = FUN_00dc436c();
    FUN_00dc40e8(uVar4,lVar2,uVar1);
    return;
  }
  local_24[0] = 0;
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20),local_24,1);
  return;
}


// ==== 00dc4d6c  FUN_00dc4d6c  size=36

void FUN_00dc4d6c(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  *plVar1 = (long)(PTR_DAT_019a1918 + 0x10);
  return;
}


// ==== 00dc4d90  FUN_00dc4d90  size=20

void FUN_00dc4d90(undefined8 param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a1918 + 0x10);
  return;
}


// ==== 00dc4da4  FUN_00dc4da4  size=12

void FUN_00dc4da4(long param_1,undefined8 *param_2)

{
  FUN_00dc4e04(param_1 + 8,*param_2);
  return;
}


// ==== 00dc4db0  FUN_00dc4db0  size=72

long FUN_00dc4db0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN6cereal6detail19InputBindingCr_019a1928) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN6cereal6detail19InputBindingCr_019a1928),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00dc4df8  FUN_00dc4df8  size=12

undefined * FUN_00dc4df8(void)

{
  return PTR_PTR_019a1930;
}


// ==== 00dc4e04  FUN_00dc4e04  size=252

void FUN_00dc4e04(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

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
                    /* try { // try from 00dc4e2c to 00dc4e33 has its CatchHandler @ 00dc4f04 */
  FUN_00dc5124(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x20),&local_40);
                    /* try { // try from 00dc4e34 to 00dc4e43 has its CatchHandler @ 00dc4f00 */
  FUN_00dc4f40(&local_40,&local_30,param_4);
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


// ==== 00dc4f40  FUN_00dc4f40  size=424

void FUN_00dc4f40(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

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
  
  local_28 = PTR_PTR_019a18e0;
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
    FUN_00dcb378(&local_38);
  }
  lVar7 = FUN_00d39b0c(lVar7 + 0x18,&local_28);
  if (lVar7 == 0) {
    FUN_00dcb378(&local_38);
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  puVar1 = *(undefined8 **)(lVar7 + 0x18);
  puVar9 = *(undefined8 **)(lVar7 + 0x20);
joined_r0x00dc4fd8:
  do {
    if (puVar9 == puVar1) {
      return;
    }
    puVar9 = puVar9 + -1;
                    /* try { // try from 00dc5004 to 00dc500f has its CatchHandler @ 00dc50e8 */
    (**(code **)(*(long *)*puVar9 + 0x20))(&local_48,(long *)*puVar9,param_1);
    plVar5 = local_40;
    uVar4 = local_48;
    plVar8 = (long *)param_1[1];
    local_48 = 0;
    local_40 = (long *)0x0;
    *param_1 = uVar4;
    param_1[1] = plVar5;
    if ((plVar8 == (long *)0x0) || (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar7 != 0)
       ) goto LAB_00dc5034;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_01910a4c(plVar8);
  } while (local_40 == (long *)0x0);
  goto LAB_00dc503c;
LAB_00dc5034:
  if (local_40 != (long *)0x0) {
LAB_00dc503c:
    plVar5 = local_40;
    lVar7 = FUN_0192a880(0xffffffffffffffff,local_40 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  goto joined_r0x00dc4fd8;
}


// ==== 00dc5124  FUN_00dc5124  size=564

void FUN_00dc5124(long param_1,undefined8 *param_2)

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
    plVar5 = (long *)FUN_0068b3fc(0x90);
    plVar5[0x10] = 0;
    plVar5[0x11] = 0;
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
    plVar5[0xf] = 0;
    plVar5[0xe] = 0;
    puVar1 = PTR_DAT_019a1938;
    *(undefined4 *)(plVar5 + 3) = 0;
    plVar5[4] = 0;
    plVar5[2] = 0x7ff8000000000000;
    plVar5[1] = 0x7ff8000000000000;
    *plVar5 = (long)(puVar1 + 0x10);
                    /* try { // try from 00dc520c to 00dc5213 has its CatchHandler @ 00dc5388 */
    plVar6 = (long *)FUN_0068b3fc(0x20);
    puVar1 = PTR_DAT_019a1940;
    plVar8 = plVar6 + 1;
    *plVar8 = 0;
    *plVar6 = (long)(puVar1 + 0x10);
    plVar6[2] = 0;
    plVar6[3] = (long)plVar5;
    FUN_0192a820(1,plVar8);
    local_4c = local_50 & 0x7fffffff;
    local_60 = &local_4c;
                    /* try { // try from 00dc5254 to 00dc526b has its CatchHandler @ 00dc5358 */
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
                    /* try { // try from 00dc52c4 to 00dc52db has its CatchHandler @ 00dc53a8 */
    uVar3 = FUN_00dcad2c(lVar4);
    FUN_00dcaec4(*(undefined8 *)(lVar4 + 0x20),plVar5,uVar3);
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


// ==== 00dc53dc  FUN_00dc53dc  size=108

void FUN_00dc53dc(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0x11];
  *param_1 = (long)(PTR_DAT_019a1948 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00dc5448  FUN_00dc5448  size=220

void FUN_00dc5448(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long *plVar5;
  double dVar6;
  long lVar7;
  
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  plVar5 = (long *)FUN_0068b3fc(0x90);
  lVar1 = *(long *)(param_2 + 0x80);
  lVar2 = *(long *)(param_2 + 0x88);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)(plVar5 + 3) = uVar3;
  plVar5[4] = 0;
  *plVar5 = (long)(PTR_DAT_019a1950 + 0x10);
  dVar6 = *(double *)(param_2 + 0x28);
  plVar5[6] = *(long *)(param_2 + 0x30);
  plVar5[5] = (long)dVar6;
  lVar7 = *(long *)(param_2 + 0x38);
  plVar5[8] = *(long *)(param_2 + 0x40);
  plVar5[7] = lVar7;
  lVar7 = *(long *)(param_2 + 0x48);
  plVar5[10] = *(long *)(param_2 + 0x50);
  plVar5[9] = lVar7;
  lVar7 = *(long *)(param_2 + 0x58);
  plVar5[0xc] = *(long *)(param_2 + 0x60);
  plVar5[0xb] = lVar7;
  lVar7 = *(long *)(param_2 + 0x68);
  plVar5[0xe] = *(long *)(param_2 + 0x70);
  plVar5[0xd] = lVar7;
  lVar7 = *(long *)(param_2 + 0x78);
  plVar5[1] = (long)(1.0 / dVar6);
  plVar5[2] = (long)&DAT_7fefffffffffffff;
  plVar5[0xf] = lVar7;
                    /* try { // try from 00dc54e0 to 00dc54f7 has its CatchHandler @ 00dc5524 */
  FUN_00d3fdb0(plVar5);
  (**(code **)(*plVar5 + 0xa8))(plVar5);
  plVar5[0x10] = lVar1;
  plVar5[0x11] = lVar2;
  puVar4 = PTR_DAT_019a1938;
  *param_1 = plVar5;
  *plVar5 = (long)(puVar4 + 0x10);
  return;
}


// ==== 00dc5564  FUN_00dc5564  size=104

void FUN_00dc5564(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long local_58 [3];
  long local_40;
  undefined8 uStack_38;
  long *local_30 [2];
  undefined4 local_1c;
  undefined8 local_18;
  
  local_1c = *(undefined4 *)(param_2 + 0x18);
  local_58[0] = param_2 + 0x28;
  local_30[0] = local_58;
  local_40 = 0;
  uStack_38 = 0;
  local_58[1] = 0xb;
                    /* try { // try from 00dc5594 to 00dc55a3 has its CatchHandler @ 00dc55cc */
  FUN_00dca0e0(&local_18,&local_1c,local_30,param_2 + 0x80);
  uVar1 = local_18;
  local_18 = 0;
  *param_1 = uVar1;
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 00dc55e8  FUN_00dc55e8  size=8

undefined8 FUN_00dc55e8(void)

{
  return 0x13;
}


// ==== 00dc55f0  FUN_00dc55f0  size=168

void FUN_00dc55f0(undefined8 *param_1)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_48 [16];
  void *local_38;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  
  FUN_00dc6934(local_48);
                    /* try { // try from 00dc5604 to 00dc5617 has its CatchHandler @ 00dc56c8 */
  puVar1 = (ulong *)FUN_019120fc(local_48,0,"Lookup Table Model (Base: ");
  local_20 = (void *)puVar1[2];
  uStack_28 = puVar1[1];
  local_30 = *puVar1;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00dc5630 to 00dc563f has its CatchHandler @ 00dc5698 */
  puVar2 = (undefined8 *)FUN_01912694(&local_30,")");
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  param_1[2] = puVar2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  if ((local_30 & 1) != 0) {
    free(local_20);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
    return;
  }
  return;
}


// ==== 00dc56e4  FUN_00dc56e4  size=116

void FUN_00dc56e4(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00dc5704 to 00dc570b has its CatchHandler @ 00dc5758 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00dc5774  FUN_00dc5774  size=360

void FUN_00dc5774(double param_1,long *param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *local_48;
  long local_40;
  long local_38;
  long lStack_30;
  undefined4 local_28;
  
  iVar2 = (**(code **)(*param_2 + 0x80))();
  local_48 = (undefined *)
             CONCAT44(local_48._4_4_,
                      (int)((double)(int)(short)iVar2 * param_1) & 0xffffU |
                      (int)((double)(iVar2 >> 0x10) * param_1) << 0x10);
  (**(code **)(*param_2 + 0x88))(param_2,&local_48);
  dVar6 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar6 / param_1,param_2);
  auVar7 = NEON_fmov(0x3fe0000000000000,8);
  auVar8 = NEON_fmov(0xbfe0000000000000,8);
  param_2[5] = (long)((double)param_2[5] * param_1);
  param_2[7] = (long)(auVar8._8_8_ + ((double)param_2[7] + auVar7._8_8_) * param_1);
  param_2[6] = (long)(auVar8._0_8_ + ((double)param_2[6] + auVar7._0_8_) * param_1);
  FUN_00dc7ae8(&local_48,(float)param_1,param_2[0x10]);
                    /* try { // try from 00dc5834 to 00dc583b has its CatchHandler @ 00dc58dc */
  plVar3 = (long *)FUN_0068b3fc(0x40);
  lVar4 = local_40;
  plVar3[2] = 0;
  puVar1 = PTR_DAT_019a1960 + 0x10;
  *plVar3 = (long)(PTR_DAT_019a1958 + 0x10);
  plVar3[1] = 0;
  plVar3[3] = (long)puVar1;
  plVar3[6] = lStack_30;
  plVar3[5] = local_38;
  local_40 = 0;
  local_38 = 0;
  lStack_30 = 0;
  plVar3[4] = lVar4;
  *(undefined4 *)(plVar3 + 7) = local_28;
  plVar5 = (long *)param_2[0x11];
  param_2[0x10] = (long)(plVar3 + 3);
  param_2[0x11] = (long)plVar3;
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if (local_40 != 0) {
    local_48 = puVar1;
    free(*(void **)(local_40 + -8));
  }
  return;
}


// ==== 00dc5908  FUN_00dc5908  size=596

undefined8 FUN_00dc5908(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  double *pdVar2;
  double *pdVar3;
  long *plVar4;
  long *plVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined8 uVar9;
  double *pdVar10;
  undefined8 *puVar11;
  float *pfVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float *local_f0;
  undefined8 uStack_e8;
  long *local_e0;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  long local_c0 [2];
  long local_b0;
  long lStack_a8;
  long local_98 [2];
  long local_88;
  double *local_78 [5];
  float local_48;
  float local_44;
  
  local_78[0] = (double *)*param_2;
  lVar13 = *param_4;
  puVar11 = (undefined8 *)*param_3;
  local_88 = param_4[2];
  lVar14 = *param_5;
  lStack_a8 = param_5[3];
  local_b0 = param_5[2];
  dVar16 = local_78[0][2];
  if ((dVar16 == 0.0) ||
     (dVar18 = local_78[0][1], dVar17 = *local_78[0], local_c0[0] = lVar14, local_98[0] = lVar13,
     dVar15 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar15 < (dVar17 / dVar16) * (dVar17 / dVar16) + (dVar18 / dVar16) * (dVar18 / dVar16))) {
    uVar9 = 0;
  }
  else {
    plVar4 = (long *)0x0;
    if (lVar13 != 0) {
      plVar4 = local_98;
    }
    plVar5 = (long *)0x0;
    if (lVar14 != 0) {
      plVar5 = local_c0;
    }
    FUN_00d9dff4(&local_f0,local_78,param_1 + 5,plVar4,plVar5);
    puVar11[1] = uStack_e8;
    *puVar11 = local_f0;
    pfVar12 = &local_d0;
    if ((*param_4 == 0) && (pfVar12 = (float *)0x0, *param_5 != 0)) {
      pfVar12 = &local_d0;
    }
    auVar8 = *(undefined1 (*) [12])*param_3;
    pfVar1 = (float *)(param_1[0x10] + 0x20);
    fVar6 = *pfVar1;
    auVar7._12_4_ = (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])*param_3 + 8) >> 0x20);
    auVar7._0_12_ = auVar8;
    local_f0 = (float *)CONCAT44((float)auVar7._8_8_ / fVar6,(float)auVar8._0_8_ / fVar6);
    FUN_01772758(&local_48,param_1[0x10] + 8,&local_f0,pfVar12);
    if (pfVar12 == (float *)0x0) {
      if ((*param_4 != 0) || (*param_5 != 0)) {
LAB_00dc5b40:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(dLutdpPtr) != nullptr",&DAT_0040e0d9,0);
      }
    }
    else {
      fVar6 = *pfVar1;
      *(ulong *)(pfVar12 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20) / fVar6,
                    (float)*(undefined8 *)(pfVar12 + 2) / fVar6);
      *(ulong *)pfVar12 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar12 >> 0x20) / fVar6,
                    (float)*(undefined8 *)pfVar12 / fVar6);
      pdVar10 = (double *)*param_4;
      if (pdVar10 != (double *)0x0) {
        dVar16 = pdVar10[1];
        dVar19 = (double)fStack_c8;
        dVar20 = (double)fStack_c4;
        dVar17 = (double)local_d0;
        dVar18 = (double)fStack_cc;
        pdVar2 = pdVar10 + param_4[2];
        dVar15 = *pdVar2;
        dVar23 = pdVar2[1];
        pdVar3 = pdVar10 + param_4[2] * 2;
        dVar21 = *pdVar3;
        dVar22 = pdVar3[1];
        pdVar10[1] = dVar16 * dVar20 + dVar18 * *pdVar10 + pdVar10[1];
        *pdVar10 = dVar16 * dVar19 + dVar17 * *pdVar10 + *pdVar10;
        pdVar2[1] = dVar23 * dVar20 + dVar18 * dVar15 + pdVar2[1];
        *pdVar2 = dVar23 * dVar19 + dVar17 * dVar15 + *pdVar2;
        pdVar3[1] = dVar22 * dVar20 + dVar18 * dVar21 + pdVar3[1];
        *pdVar3 = dVar22 * dVar19 + dVar17 * dVar21 + *pdVar3;
      }
      if (*param_5 != 0) {
        if (pfVar12 == (float *)0x0) goto LAB_00dc5b40;
        local_f0 = &local_d0;
        local_e0 = param_5;
        FUN_00dcaaf4(param_5,&local_f0);
      }
    }
    pdVar10 = (double *)*param_3;
    uVar9 = 1;
    *pdVar10 = *pdVar10 + (double)local_48;
    pdVar10[1] = pdVar10[1] + (double)local_44;
  }
  return uVar9;
}


// ==== 00dc5b5c  FUN_00dc5b5c  size=232

void FUN_00dc5b5c(long param_1,int *param_2,long param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  
  FUN_00db7644(*(undefined8 *)(param_1 + 0x10),param_2,param_1 + 0x28,param_3,param_4,0);
  iVar1 = *param_2;
  if (0 < iVar1) {
    lVar3 = *(long *)(param_1 + 0x80);
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(param_4 + 8) + lVar2) != '\0') {
        lVar4 = lVar2 * 4;
        fStack_44 = *(float *)(lVar3 + 0x20);
        local_48 = *(float *)(*(long *)(param_3 + 8) + lVar4) / fStack_44;
        fStack_44 = *(float *)(*(long *)(param_3 + 0x10) + lVar4) / fStack_44;
        FUN_01772758(&local_50,lVar3 + 8,&local_48,0);
        *(float *)(*(long *)(param_3 + 8) + lVar4) =
             local_50 + *(float *)(*(long *)(param_3 + 8) + lVar4);
        *(float *)(*(long *)(param_3 + 0x10) + lVar4) =
             local_4c + *(float *)(*(long *)(param_3 + 0x10) + lVar4);
        iVar1 = *param_2;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  return;
}


// ==== 00dc5c44  FUN_00dc5c44  size=480

void FUN_00dc5c44(double *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  double *pdVar2;
  double *pdVar3;
  long *plVar4;
  long *plVar5;
  float fVar6;
  undefined1 auVar7 [16];
  double *pdVar8;
  float *pfVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float *local_e0 [2];
  long *local_d0;
  undefined1 local_c8 [8];
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  long local_b0 [2];
  long local_a0;
  long lStack_98;
  long local_88 [2];
  long local_78;
  undefined8 local_68 [5];
  double local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_68[0] = *param_3;
  local_88[0] = *param_4;
  local_78 = param_4[2];
  plVar4 = (long *)0x0;
  if (local_88[0] != 0) {
    plVar4 = local_88;
  }
  local_b0[0] = *param_5;
  lStack_98 = param_5[3];
  local_a0 = param_5[2];
  plVar5 = (long *)0x0;
  if (local_b0[0] != 0) {
    plVar5 = local_b0;
  }
  FUN_00d9dff4(&local_40,local_68,param_2 + 0x28,plVar4,plVar5);
  pfVar9 = &local_c0;
  if ((*param_4 == 0) && (pfVar9 = (float *)0x0, *param_5 != 0)) {
    pfVar9 = &local_c0;
  }
  auVar7._8_4_ = uStack_38;
  auVar7._0_8_ = local_40;
  pfVar1 = (float *)(*(long *)(param_2 + 0x80) + 0x20);
  fVar6 = *pfVar1;
  auVar7._12_4_ = uStack_34;
  local_e0[0] = (float *)CONCAT44((float)auVar7._8_8_ / fVar6,(float)local_40 / fVar6);
  FUN_01772758(local_c8,*(long *)(param_2 + 0x80) + 8,local_e0,pfVar9);
  if (pfVar9 == (float *)0x0) {
    if ((*param_4 != 0) || (*param_5 != 0)) {
LAB_00dc5e08:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(dLutdpPtr) != nullptr",&DAT_0040e0d9,0);
    }
  }
  else {
    fVar6 = *pfVar1;
    *(ulong *)(pfVar9 + 2) =
         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) / fVar6,
                  (float)*(undefined8 *)(pfVar9 + 2) / fVar6);
    *(ulong *)pfVar9 =
         CONCAT44((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) / fVar6,
                  (float)*(undefined8 *)pfVar9 / fVar6);
    pdVar8 = (double *)*param_4;
    if (pdVar8 != (double *)0x0) {
      dVar10 = pdVar8[1];
      dVar14 = (double)fStack_b8;
      dVar15 = (double)fStack_b4;
      dVar12 = (double)local_c0;
      dVar13 = (double)fStack_bc;
      pdVar2 = pdVar8 + param_4[2];
      dVar11 = *pdVar2;
      dVar18 = pdVar2[1];
      pdVar3 = pdVar8 + param_4[2] * 2;
      dVar16 = *pdVar3;
      dVar17 = pdVar3[1];
      pdVar8[1] = dVar10 * dVar15 + dVar13 * *pdVar8 + pdVar8[1];
      *pdVar8 = dVar10 * dVar14 + dVar12 * *pdVar8 + *pdVar8;
      pdVar2[1] = dVar18 * dVar15 + dVar13 * dVar11 + pdVar2[1];
      *pdVar2 = dVar18 * dVar14 + dVar12 * dVar11 + *pdVar2;
      pdVar3[1] = dVar17 * dVar15 + dVar13 * dVar16 + pdVar3[1];
      *pdVar3 = dVar17 * dVar14 + dVar12 * dVar16 + *pdVar3;
    }
    if (*param_5 != 0) {
      if (pfVar9 == (float *)0x0) goto LAB_00dc5e08;
      local_e0[0] = &local_c0;
      local_d0 = param_5;
      FUN_00dcaaf4(param_5,local_e0);
    }
  }
  param_1[1] = (double)CONCAT44(uStack_34,uStack_38) + (double)local_c8._4_4_;
  *param_1 = local_40 + (double)local_c8._0_4_;
  return;
}


// ==== 00dc5e24  FUN_00dc5e24  size=836

void FUN_00dc5e24(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [12];
  float fVar44;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar42 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  float local_88;
  float local_84;
  float local_38;
  float fStack_34;
  undefined1 auVar43 [16];
  
  *param_3 = *param_2;
  if (0 < *param_2) {
    fVar47 = (float)*(double *)(param_1 + 0x28);
    fVar48 = (float)*(double *)(param_1 + 0x30);
    fVar49 = (float)*(double *)(param_1 + 0x38);
    fVar50 = (float)*(double *)(param_1 + 0x40);
    fVar51 = (float)*(double *)(param_1 + 0x48);
    fVar52 = (float)*(double *)(param_1 + 0x50);
    fVar53 = (float)*(double *)(param_1 + 0x58);
    fVar54 = (float)*(double *)(param_1 + 0x60);
    fVar55 = (float)*(double *)(param_1 + 0x68);
    fVar56 = (float)*(double *)(param_1 + 0x70);
    fVar57 = (float)*(double *)(param_1 + 0x78);
    iVar1 = 0;
    auVar37 = NEON_fmov(0x3f800000,4);
    auVar58 = NEON_fmov(0x40400000,4);
    pfVar2 = *(float **)(param_3 + 4);
    puVar3 = *(undefined8 **)(param_3 + 2);
    pauVar4 = *(undefined1 (**) [16])(param_2 + 6);
    puVar5 = *(undefined8 **)(param_2 + 4);
    pfVar6 = *(float **)(param_2 + 2);
    do {
      auVar15 = *pauVar4;
      auVar21 = NEON_frecpe(auVar15,4);
      auVar29 = NEON_frecps(auVar15,auVar21,4);
      auVar22._0_4_ = auVar21._0_4_ * auVar29._0_4_;
      auVar22._4_4_ = auVar21._4_4_ * auVar29._4_4_;
      auVar22._8_4_ = auVar21._8_4_ * auVar29._8_4_;
      auVar22._12_4_ = auVar21._12_4_ * auVar29._12_4_;
      auVar15 = NEON_frecps(auVar15,auVar22,4);
      fVar14 = auVar15._0_4_ * auVar22._0_4_;
      fVar16 = auVar15._4_4_ * auVar22._4_4_;
      fVar17 = auVar15._8_4_ * auVar22._8_4_;
      fVar18 = auVar15._12_4_ * auVar22._12_4_;
      fVar10 = (float)*puVar5 * fVar14;
      fVar11 = (float)((ulong)*puVar5 >> 0x20) * fVar16;
      fVar12 = (float)puVar5[1] * fVar17;
      fVar13 = (float)((ulong)puVar5[1] >> 0x20) * fVar18;
      fVar14 = *pfVar6 * fVar14;
      fVar16 = pfVar6[1] * fVar16;
      fVar17 = pfVar6[2] * fVar17;
      fVar18 = pfVar6[3] * fVar18;
      auVar21._0_4_ = fVar10 * fVar10 + fVar14 * fVar14;
      auVar21._4_4_ = fVar11 * fVar11 + fVar16 * fVar16;
      auVar21._8_4_ = fVar12 * fVar12 + fVar17 * fVar17;
      auVar21._12_4_ = fVar13 * fVar13 + fVar18 * fVar18;
      auVar15 = NEON_frsqrte(auVar21,4);
      fVar19 = auVar15._0_4_;
      auVar30._0_4_ = fVar19 * fVar19;
      fVar23 = auVar15._4_4_;
      auVar30._4_4_ = fVar23 * fVar23;
      fVar25 = auVar15._8_4_;
      auVar30._8_4_ = fVar25 * fVar25;
      fVar27 = auVar15._12_4_;
      auVar30._12_4_ = fVar27 * fVar27;
      auVar15 = NEON_frsqrts(auVar30,auVar21,4);
      fVar19 = fVar19 * auVar15._0_4_;
      fVar23 = fVar23 * auVar15._4_4_;
      fVar25 = fVar25 * auVar15._8_4_;
      fVar27 = fVar27 * auVar15._12_4_;
      auVar31._0_4_ = fVar19 * fVar19;
      auVar31._4_4_ = fVar23 * fVar23;
      auVar31._8_4_ = fVar25 * fVar25;
      auVar31._12_4_ = fVar27 * fVar27;
      auVar15 = NEON_frsqrts(auVar31,auVar21,4);
      fVar19 = auVar15._0_4_ * fVar19;
      fVar23 = auVar15._4_4_ * fVar23;
      fVar25 = auVar15._8_4_ * fVar25;
      fVar27 = auVar15._12_4_ * fVar27;
      auVar29._0_4_ = ABS(fVar19);
      auVar29._4_4_ = ABS(fVar23);
      auVar29._8_4_ = ABS(fVar25);
      auVar29._12_4_ = ABS(fVar27);
      auVar15 = NEON_frecpe(auVar29,4);
      auVar21 = NEON_frecps(auVar29,auVar15,4);
      auVar40._0_4_ = auVar15._0_4_ * auVar21._0_4_;
      auVar40._4_4_ = auVar15._4_4_ * auVar21._4_4_;
      auVar40._8_4_ = auVar15._8_4_ * auVar21._8_4_;
      auVar40._12_4_ = auVar15._12_4_ * auVar21._12_4_;
      auVar15 = NEON_frecps(auVar29,auVar40,4);
      auVar32._0_4_ = -(uint)(auVar37._0_4_ < auVar29._0_4_);
      auVar32._4_4_ = -(uint)(auVar37._4_4_ < auVar29._4_4_);
      auVar32._8_4_ = -(uint)(auVar37._8_4_ < auVar29._8_4_);
      auVar32._12_4_ = -(uint)(auVar37._12_4_ < auVar29._12_4_);
      auVar41._0_4_ = auVar15._0_4_ * auVar40._0_4_;
      auVar41._4_4_ = auVar15._4_4_ * auVar40._4_4_;
      auVar41._8_4_ = auVar15._8_4_ * auVar40._8_4_;
      auVar41._12_4_ = auVar15._12_4_ * auVar40._12_4_;
      auVar41 = auVar41 ^ (auVar41 ^ auVar29) & ~auVar32;
      fVar38 = auVar41._0_4_;
      fVar20 = fVar38 * fVar38;
      fVar44 = auVar41._4_4_;
      fVar24 = fVar44 * fVar44;
      fVar45 = auVar41._8_4_;
      fVar26 = fVar45 * fVar45;
      fVar46 = auVar41._12_4_;
      fVar28 = fVar46 * fVar46;
      fVar33 = fVar20 * fVar20;
      fVar34 = fVar24 * fVar24;
      fVar35 = fVar26 * fVar26;
      fVar36 = fVar28 * fVar28;
      auVar42._0_4_ =
           fVar38 + fVar20 * (fVar20 * 0.19992696 + -0.33333102 +
                              (fVar20 * 0.10634793 + -0.14202736) * fVar33 +
                             (fVar20 * 0.04250499 + -0.07489009 +
                             (fVar20 * 0.002823639 + -0.015956903) * fVar33) * fVar33 * fVar33) *
                    fVar38;
      auVar42._4_4_ =
           fVar44 + fVar24 * (fVar24 * 0.19992696 + -0.33333102 +
                              (fVar24 * 0.10634793 + -0.14202736) * fVar34 +
                             (fVar24 * 0.04250499 + -0.07489009 +
                             (fVar24 * 0.002823639 + -0.015956903) * fVar34) * fVar34 * fVar34) *
                    fVar44;
      auVar42._8_4_ =
           fVar45 + fVar26 * (fVar26 * 0.19992696 + -0.33333102 +
                              (fVar26 * 0.10634793 + -0.14202736) * fVar35 +
                             (fVar26 * 0.04250499 + -0.07489009 +
                             (fVar26 * 0.002823639 + -0.015956903) * fVar35) * fVar35 * fVar35) *
                    fVar45;
      auVar42._12_4_ =
           fVar46 + fVar28 * (fVar28 * 0.19992696 + -0.33333102 +
                              (fVar28 * 0.10634793 + -0.14202736) * fVar36 +
                             (fVar28 * 0.04250499 + -0.07489009 +
                             (fVar28 * 0.002823639 + -0.015956903) * fVar36) * fVar36 * fVar36) *
                    fVar46;
      auVar15._4_4_ = 1.5707964 - auVar42._4_4_;
      auVar15._0_4_ = 1.5707964 - auVar42._0_4_;
      auVar15._8_4_ = 1.5707964 - auVar42._8_4_;
      auVar15._12_4_ = 1.5707964 - auVar42._12_4_;
      auVar42 = auVar42 ^ (auVar42 ^ auVar15) & auVar32;
      fVar33 = (float)CONCAT13((byte)((uint)fVar19 >> 0x18) & 0x80 ^ auVar42[3],auVar42._0_3_);
      auVar39._0_8_ =
           CONCAT17((byte)((uint)fVar23 >> 0x18) & 0x80 ^ auVar42[7],
                    CONCAT16(auVar42[6],CONCAT15(auVar42[5],CONCAT14(auVar42[4],fVar33))));
      auVar39[8] = auVar42[8];
      auVar39[9] = auVar42[9];
      auVar39[10] = auVar42[10];
      auVar39[0xb] = (byte)((uint)fVar25 >> 0x18) & 0x80 ^ auVar42[0xb];
      auVar43[0xc] = auVar42[0xc];
      auVar43._0_12_ = auVar39;
      auVar43[0xd] = auVar42[0xd];
      auVar43[0xe] = auVar42[0xe];
      auVar43[0xf] = (byte)((uint)fVar27 >> 0x18) & 0x80 ^ auVar42[0xf];
      fVar33 = 1.5707964 - fVar33;
      fVar34 = 1.5707964 - (float)((ulong)auVar39._0_8_ >> 0x20);
      fVar35 = 1.5707964 - auVar39._8_4_;
      fVar36 = 1.5707964 - auVar43._12_4_;
      fVar20 = fVar33 * fVar33;
      fVar24 = fVar34 * fVar34;
      fVar26 = fVar35 * fVar35;
      fVar28 = fVar36 * fVar36;
      fVar19 = fVar19 * fVar33 * (auVar37._0_4_ +
                                 fVar20 * (fVar50 + fVar20 * (fVar51 + fVar20 * (fVar52 + fVar20 * (
                                                  fVar53 + fVar20 * (fVar54 + fVar55 * fVar20))))));
      fVar23 = fVar23 * fVar34 * (auVar37._4_4_ +
                                 fVar24 * (fVar50 + fVar24 * (fVar51 + fVar24 * (fVar52 + fVar24 * (
                                                  fVar53 + fVar24 * (fVar54 + fVar55 * fVar24))))));
      fVar25 = fVar25 * fVar35 * (auVar37._8_4_ +
                                 fVar26 * (fVar50 + fVar26 * (fVar51 + fVar26 * (fVar52 + fVar26 * (
                                                  fVar53 + fVar26 * (fVar54 + fVar55 * fVar26))))));
      fVar27 = fVar27 * fVar36 * (auVar37._12_4_ +
                                 fVar28 * (fVar50 + fVar28 * (fVar51 + fVar28 * (fVar52 + fVar28 * (
                                                  fVar53 + fVar28 * (fVar54 + fVar55 * fVar28))))));
      fVar14 = fVar14 * fVar19;
      fVar16 = fVar16 * fVar23;
      fVar17 = fVar17 * fVar25;
      fVar18 = fVar18 * fVar27;
      fVar10 = fVar10 * fVar19;
      fVar11 = fVar11 * fVar23;
      fVar12 = fVar12 * fVar25;
      fVar13 = fVar13 * fVar27;
      fVar19 = fVar10 * (fVar14 + fVar14);
      fVar23 = fVar11 * (fVar16 + fVar16);
      fVar25 = fVar12 * (fVar17 + fVar17);
      fVar27 = fVar13 * (fVar18 + fVar18);
      puVar3[1] = CONCAT44(fVar48 + fVar47 * (fVar18 + fVar56 * (fVar18 * fVar18 * auVar58._12_4_ +
                                                                fVar13 * fVar13) + fVar57 * fVar27),
                           fVar48 + fVar47 * (fVar17 + fVar56 * (fVar17 * fVar17 * auVar58._8_4_ +
                                                                fVar12 * fVar12) + fVar57 * fVar25))
      ;
      *puVar3 = CONCAT44(fVar48 + fVar47 * (fVar16 + fVar56 * (fVar16 * fVar16 * auVar58._4_4_ +
                                                              fVar11 * fVar11) + fVar57 * fVar23),
                         fVar48 + fVar47 * (fVar14 + fVar56 * (fVar14 * fVar14 * auVar58._0_4_ +
                                                              fVar10 * fVar10) + fVar57 * fVar19));
      *pfVar2 = fVar49 + fVar47 * (fVar10 + fVar57 * (fVar10 * fVar10 * auVar58._0_4_ +
                                                     fVar14 * fVar14) + fVar56 * fVar19);
      pfVar2[1] = fVar49 + fVar47 * (fVar11 + fVar57 * (fVar11 * fVar11 * auVar58._4_4_ +
                                                       fVar16 * fVar16) + fVar56 * fVar23);
      pfVar2[2] = fVar49 + fVar47 * (fVar12 + fVar57 * (fVar12 * fVar12 * auVar58._8_4_ +
                                                       fVar17 * fVar17) + fVar56 * fVar25);
      pfVar2[3] = fVar49 + fVar47 * (fVar13 + fVar57 * (fVar13 * fVar13 * auVar58._12_4_ +
                                                       fVar18 * fVar18) + fVar56 * fVar27);
      iVar1 = iVar1 + 4;
      pfVar2 = pfVar2 + 4;
      puVar3 = puVar3 + 2;
      pauVar4 = pauVar4 + 1;
      puVar5 = puVar5 + 2;
      pfVar6 = pfVar6 + 4;
    } while (iVar1 < *param_2);
    if (0 < *param_2) {
      lVar8 = *(long *)(param_1 + 0x80);
      lVar7 = 0;
      do {
        lVar9 = lVar7 * 4;
        fStack_34 = *(float *)(lVar8 + 0x20);
        local_38 = *(float *)(*(long *)(param_3 + 2) + lVar9) / fStack_34;
        fStack_34 = *(float *)(*(long *)(param_3 + 4) + lVar9) / fStack_34;
        FUN_01772758(&local_88,lVar8 + 8,&local_38,0);
        lVar7 = lVar7 + 1;
        *(float *)(*(long *)(param_3 + 2) + lVar9) =
             local_88 + *(float *)(*(long *)(param_3 + 2) + lVar9);
        *(float *)(*(long *)(param_3 + 4) + lVar9) =
             local_84 + *(float *)(*(long *)(param_3 + 4) + lVar9);
      } while (lVar7 < *param_2);
    }
  }
  return;
}


// ==== 00dc6168  FUN_00dc6168  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00dc6168(long *param_1,long *param_2,long *param_3,long *param_4)

{
  float fVar1;
  double dVar2;
  int iVar3;
  undefined8 uVar4;
  double *pdVar5;
  undefined1 auStack_110 [16];
  undefined8 local_100 [2];
  undefined8 local_f0;
  undefined8 uStack_e8;
  double *local_d8 [2];
  undefined8 local_c8;
  undefined8 *local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78;
  double *local_60 [2];
  double local_50;
  double local_48;
  float local_38;
  float fStack_34;
  
  fVar1 = *(float *)(param_1[0x10] + 0x20);
  local_90 = (double)CONCAT44((float)((double *)*param_2)[1] / fVar1,
                              (float)*(double *)*param_2 / fVar1);
  FUN_01772758(&local_38,param_1[0x10] + 8,&local_90,0);
  local_50 = *(double *)*param_2 - (double)local_38;
  local_60[0] = &local_50;
  local_48 = ((double *)*param_2)[1] - (double)fStack_34;
  pdVar5 = (double *)*param_3;
  iVar3 = (**(code **)(*param_1 + 0x80))(param_1);
  uVar4 = 0;
  if ((0.0 <= local_50) && (0.0 <= local_48)) {
    if (((double)((short)iVar3 + -1) < local_50) || ((double)((iVar3 >> 0x10) + -1) < local_48)) {
      uVar4 = 0;
    }
    else {
      FUN_00d9e94c(&local_90,local_60,param_1 + 5,0);
      pdVar5[1] = dStack_88;
      *pdVar5 = local_90;
      if (*param_4 != 0) {
        uStack_a0 = ((undefined8 *)*param_3)[1];
        local_a8 = *(undefined8 *)*param_3;
        local_b8[0] = &local_a8;
        local_98 = 0x3ff0000000000000;
        local_c8 = 2;
        local_100[0] = 0;
        uStack_e8 = _UNK_00412ae8;
        local_f0 = _DAT_00412ae0;
        local_d8[0] = &local_90;
        FUN_00dc5c44(auStack_110,param_1,local_b8,local_d8,local_100);
        dVar2 = 1.0 / (local_90 * local_78 - dStack_88 * local_80);
        *(double *)*param_4 = local_78 * dVar2;
        *(double *)(*param_4 + 8) = dVar2 * -dStack_88;
        *(double *)(*param_4 + param_4[2] * 8) = dVar2 * -local_80;
        *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar2 * local_90;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}


// ==== 00dc6364  FUN_00dc6364  size=80

void FUN_00dc6364(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0x11];
  *param_1 = (long)(PTR_DAT_019a1948 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00dc63b4  FUN_00dc63b4  size=220

void FUN_00dc63b4(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined *puVar4;
  long *plVar5;
  double dVar6;
  long lVar7;
  
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  plVar5 = (long *)FUN_0068b3fc(0x90);
  lVar1 = *(long *)(param_2 + 0x80);
  lVar2 = *(long *)(param_2 + 0x88);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  *(undefined4 *)(plVar5 + 3) = uVar3;
  plVar5[4] = 0;
  *plVar5 = (long)(PTR_DAT_019a1950 + 0x10);
  dVar6 = *(double *)(param_2 + 0x28);
  plVar5[6] = *(long *)(param_2 + 0x30);
  plVar5[5] = (long)dVar6;
  lVar7 = *(long *)(param_2 + 0x38);
  plVar5[8] = *(long *)(param_2 + 0x40);
  plVar5[7] = lVar7;
  lVar7 = *(long *)(param_2 + 0x48);
  plVar5[10] = *(long *)(param_2 + 0x50);
  plVar5[9] = lVar7;
  lVar7 = *(long *)(param_2 + 0x58);
  plVar5[0xc] = *(long *)(param_2 + 0x60);
  plVar5[0xb] = lVar7;
  lVar7 = *(long *)(param_2 + 0x68);
  plVar5[0xe] = *(long *)(param_2 + 0x70);
  plVar5[0xd] = lVar7;
  lVar7 = *(long *)(param_2 + 0x78);
  plVar5[1] = (long)(1.0 / dVar6);
  plVar5[2] = (long)&DAT_7fefffffffffffff;
  plVar5[0xf] = lVar7;
                    /* try { // try from 00dc644c to 00dc6463 has its CatchHandler @ 00dc6490 */
  FUN_00d3fdb0(plVar5);
  (**(code **)(*plVar5 + 0xa8))(plVar5);
  puVar4 = PTR_DAT_019a1948;
  plVar5[0x10] = lVar1;
  plVar5[0x11] = lVar2;
  *param_1 = plVar5;
  *plVar5 = (long)(puVar4 + 0x10);
  return;
}


// ==== 00dc64d0  FUN_00dc64d0  size=140

void FUN_00dc64d0(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_70 [24];
  long local_58;
  undefined1 *local_48 [2];
  undefined4 local_34;
  undefined8 local_28;
  
  local_34 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_70,param_2);
                    /* try { // try from 00dc6518 to 00dc652b has its CatchHandler @ 00dc655c */
  local_48[0] = auStack_70;
  FUN_00dc6e1c(&local_28,&local_34,local_48,param_2 + 0x10);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  return;
}


