// libvrapi decompiled by Ghidra; functions in address order

// ==== 000147c8  _FINI_1  size=24

void _FINI_1(void)

{
  (*(code *)PTR___cxa_finalize_00029f5c)((int)&DAT_000147d4 + DAT_000147d4);
  return;
}


// ==== 000147d8  FUN_000147d8  size=4

void FUN_000147d8(void)

{
  return;
}


// ==== 0001481c  VRAPI_LOADER_API_LEVEL_V30  size=2

/* VRAPI_LOADER_API_LEVEL_V30() */

void VRAPI_LOADER_API_LEVEL_V30(void)

{
  return;
}


// ==== 00014820  vrapi_Initialize  size=3578

void vrapi_Initialize(int *param_1)

{
  int iVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  int iVar4;
  undefined4 extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  undefined4 extraout_r1_33;
  undefined4 extraout_r1_34;
  undefined4 *puVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  undefined4 extraout_r2_27;
  undefined4 extraout_r2_28;
  undefined4 extraout_r2_29;
  undefined4 extraout_r2_30;
  undefined4 uVar6;
  undefined4 extraout_r2_31;
  undefined4 extraout_r2_32;
  undefined4 extraout_r2_33;
  undefined4 extraout_r2_34;
  undefined4 extraout_r2_35;
  undefined4 extraout_r2_36;
  undefined4 extraout_r2_37;
  undefined4 extraout_r2_38;
  undefined4 extraout_r2_39;
  undefined4 extraout_r2_40;
  undefined4 extraout_r2_41;
  undefined4 extraout_r2_42;
  undefined4 extraout_r2_43;
  undefined4 extraout_r2_44;
  undefined4 extraout_r2_45;
  undefined4 extraout_r2_46;
  undefined4 extraout_r2_47;
  undefined4 extraout_r2_48;
  undefined4 extraout_r2_49;
  undefined4 extraout_r2_50;
  undefined4 extraout_r2_51;
  undefined4 extraout_r2_52;
  undefined4 extraout_r2_53;
  undefined4 extraout_r2_54;
  undefined4 extraout_r2_55;
  undefined4 extraout_r2_56;
  undefined4 extraout_r2_57;
  undefined4 extraout_r2_58;
  undefined4 extraout_r2_59;
  undefined4 extraout_r2_60;
  undefined4 extraout_r2_61;
  undefined4 extraout_r2_62;
  undefined4 extraout_r2_63;
  undefined4 extraout_r2_64;
  undefined4 extraout_r2_65;
  undefined4 extraout_r2_66;
  undefined4 extraout_r2_67;
  undefined4 extraout_r2_68;
  undefined4 extraout_r2_69;
  undefined4 extraout_r2_70;
  undefined4 extraout_r2_71;
  undefined4 extraout_r2_72;
  undefined4 extraout_r2_73;
  undefined4 extraout_r2_74;
  undefined4 extraout_r2_75;
  undefined4 extraout_r2_76;
  undefined4 extraout_r2_77;
  undefined4 extraout_r2_78;
  undefined4 extraout_r2_79;
  undefined4 extraout_r2_80;
  undefined4 extraout_r2_81;
  undefined4 extraout_r2_82;
  undefined4 extraout_r2_83;
  undefined4 extraout_r2_84;
  undefined4 extraout_r2_85;
  undefined4 extraout_r2_86;
  undefined4 extraout_r2_87;
  undefined4 extraout_r2_88;
  undefined4 extraout_r2_89;
  undefined4 extraout_r2_90;
  undefined4 extraout_r2_91;
  undefined4 extraout_r2_92;
  undefined4 extraout_r2_93;
  undefined4 extraout_r2_94;
  undefined4 extraout_r2_95;
  undefined4 extraout_r2_96;
  undefined4 extraout_r2_97;
  undefined4 extraout_r2_98;
  undefined4 extraout_r2_99;
  undefined4 extraout_r2_x00100;
  undefined4 extraout_r2_x00101;
  undefined4 extraout_r2_x00102;
  undefined4 extraout_r2_x00103;
  undefined4 extraout_r2_x00104;
  undefined4 extraout_r2_x00105;
  undefined4 extraout_r2_x00106;
  undefined4 extraout_r2_x00107;
  undefined4 extraout_r2_x00108;
  undefined4 extraout_r2_x00109;
  undefined4 extraout_r2_x00110;
  undefined4 extraout_r2_x00111;
  undefined4 extraout_r2_x00112;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  undefined4 extraout_r3_23;
  undefined4 extraout_r3_24;
  undefined4 extraout_r3_25;
  undefined4 extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  undefined4 extraout_r3_29;
  undefined4 extraout_r3_30;
  undefined4 uVar7;
  undefined4 extraout_r3_31;
  undefined4 extraout_r3_32;
  undefined4 extraout_r3_33;
  undefined4 extraout_r3_34;
  undefined4 extraout_r3_35;
  undefined4 extraout_r3_36;
  undefined4 extraout_r3_37;
  undefined4 extraout_r3_38;
  undefined4 extraout_r3_39;
  undefined4 extraout_r3_40;
  undefined4 extraout_r3_41;
  undefined4 extraout_r3_42;
  undefined4 extraout_r3_43;
  undefined4 extraout_r3_44;
  undefined4 extraout_r3_45;
  undefined4 extraout_r3_46;
  undefined4 extraout_r3_47;
  undefined4 extraout_r3_48;
  undefined4 extraout_r3_49;
  undefined4 extraout_r3_50;
  undefined4 extraout_r3_51;
  undefined4 extraout_r3_52;
  undefined4 extraout_r3_53;
  undefined4 extraout_r3_54;
  undefined4 extraout_r3_55;
  undefined4 extraout_r3_56;
  undefined4 extraout_r3_57;
  undefined4 extraout_r3_58;
  undefined4 extraout_r3_59;
  undefined4 extraout_r3_60;
  undefined4 extraout_r3_61;
  undefined4 extraout_r3_62;
  undefined4 extraout_r3_63;
  undefined4 extraout_r3_64;
  undefined4 extraout_r3_65;
  undefined4 extraout_r3_66;
  undefined4 extraout_r3_67;
  undefined4 extraout_r3_68;
  undefined4 extraout_r3_69;
  undefined4 extraout_r3_70;
  undefined4 extraout_r3_71;
  undefined4 extraout_r3_72;
  undefined4 extraout_r3_73;
  undefined4 extraout_r3_74;
  undefined4 extraout_r3_75;
  undefined4 extraout_r3_76;
  undefined4 extraout_r3_77;
  undefined4 extraout_r3_78;
  undefined4 extraout_r3_79;
  undefined4 extraout_r3_80;
  undefined4 extraout_r3_81;
  undefined4 extraout_r3_82;
  undefined4 extraout_r3_83;
  undefined4 extraout_r3_84;
  undefined4 extraout_r3_85;
  undefined4 extraout_r3_86;
  undefined4 extraout_r3_87;
  undefined4 extraout_r3_88;
  undefined4 extraout_r3_89;
  undefined4 extraout_r3_90;
  undefined4 extraout_r3_91;
  undefined4 extraout_r3_92;
  undefined4 extraout_r3_93;
  undefined4 extraout_r3_94;
  undefined4 extraout_r3_95;
  undefined4 extraout_r3_96;
  undefined4 extraout_r3_97;
  undefined4 extraout_r3_98;
  undefined4 extraout_r3_99;
  undefined4 extraout_r3_x00100;
  undefined4 extraout_r3_x00101;
  undefined4 extraout_r3_x00102;
  undefined4 extraout_r3_x00103;
  undefined4 extraout_r3_x00104;
  undefined4 extraout_r3_x00105;
  undefined4 extraout_r3_x00106;
  undefined4 extraout_r3_x00107;
  undefined4 extraout_r3_x00108;
  undefined4 extraout_r3_x00109;
  undefined4 extraout_r3_x00110;
  undefined4 extraout_r3_x00111;
  undefined4 extraout_r3_x00112;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_67c [4];
  int iStack_678;
  int local_674;
  int local_670;
  int local_66c;
  undefined4 local_668;
  int local_664;
  int local_660;
  int local_65c [2];
  int local_654;
  undefined4 local_650;
  int local_64c;
  undefined4 local_648;
  int aiStack_644 [2];
  int local_63c;
  undefined4 local_638;
  int aiStack_634 [2];
  undefined1 auStack_62c [4];
  byte local_628 [72];
  undefined1 local_5e0;
  int local_428;
  undefined4 local_424;
  undefined2 local_420;
  int iStack_28;
  
  iVar1 = DAT_0001499c;
  iVar8 = DAT_00014994;
  pcVar3 = (char *)(DAT_00014994 + 0x1483a);
  piVar12 = *(int **)(DAT_00014990 + 0x14838);
  iStack_28 = *piVar12;
  if (*pcVar3 == '\0') {
    __aeabi_memcpy(DAT_0001499c + 0x14858,DAT_00014998 + 0x1486c,0x22);
    *(undefined1 *)(iVar1 + 0x1487a) = 0;
    *pcVar3 = '\x01';
  }
  __android_log_print(4,DAT_000149a0 + 0x1487a,DAT_000149a4 + 0x1487c,DAT_000149a8 + 0x1487e);
  FUN_00018420(auStack_67c,param_1[7],extraout_r2,extraout_r3);
  iVar1 = param_1[2];
  if (param_1[1] != 1 || iVar1 != 1) {
LAB_00014894:
    __android_log_print(7,DAT_000149ac + 0x148a0,DAT_000149b0 + 0x148a2,param_1[1],iVar1,param_1[3],
                        param_1[4],1,1,0x2f,0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = param_1[3];
  bVar13 = iVar1 != 0x2f;
  if (!bVar13) {
    iVar1 = param_1[4];
  }
  if (bVar13 || iVar1 != 0) {
    iVar1 = 1;
    goto LAB_00014894;
  }
  piVar9 = (int *)param_1[7];
  if (piVar9 == (int *)0x0) {
    uVar10 = 1;
    iVar8 = DAT_000149c4 + 0x1497c;
    goto LAB_0001497e;
  }
  FUN_00018464(&local_66c);
  FUN_00018590((int *)local_628);
  FUN_00018590(aiStack_634);
  FUN_00016524(&local_63c,param_1[8]);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000149bc + 0x14902) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a74 + 0x1581c)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_638,DAT_00015a78 + 0x1582e,DAT_00015a7c + 0x15830);
    puVar5 = (undefined4 *)(DAT_00015a84 + 0x1583c);
    *(undefined4 *)(DAT_00015a80 + 0x1583a) = uVar11;
    FUN_00018af4(puVar5);
  }
  iVar1 = FUN_00018384(local_63c,*(undefined4 *)(DAT_000149c0 + 0x14914));
  FUN_00018588(&local_428);
  local_428 = iVar1;
  FUN_000165ee(aiStack_644,&local_428);
  uVar11 = extraout_r1;
  uVar6 = extraout_r2_00;
  uVar7 = extraout_r3_00;
  if (local_428 != 0) {
    FUN_00018308(local_428);
    local_428 = 0;
    uVar11 = extraout_r1_00;
    uVar6 = extraout_r2_01;
    uVar7 = extraout_r3_01;
  }
  FUN_000186b4(&local_428,uVar11,uVar6,uVar7);
  FUN_000162a8(&local_428,aiStack_644,(undefined4 *)local_628);
  FUN_000165ee(&local_64c,&local_428);
  uVar11 = extraout_r1_01;
  uVar6 = extraout_r2_02;
  uVar7 = extraout_r3_02;
  if (local_428 != 0) {
    FUN_00018308(local_428);
    local_428 = 0;
    uVar11 = extraout_r1_02;
    uVar6 = extraout_r2_03;
    uVar7 = extraout_r3_03;
  }
  FUN_000186b4(&local_428,uVar11,uVar6,uVar7);
  iVar1 = FUN_000184c8();
  if (iVar1 == 0) {
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00014da4 + 0x14c70) & 1) == 0) &&
       (iVar1 = FUN_00018a80((uint *)(DAT_00015ab0 + 0x158ac)), iVar1 != 0)) {
      uVar11 = FUN_0001824c(local_648,DAT_00015ab4 + 0x158be,DAT_00015ab8 + 0x158c0);
      puVar5 = (undefined4 *)(DAT_00015ac0 + 0x158cc);
      *(undefined4 *)(DAT_00015abc + 0x158ca) = uVar11;
      FUN_00018af4(puVar5);
    }
    iVar1 = FUN_00018384(local_64c,*(undefined4 *)(DAT_00014da8 + 0x14c82));
    FUN_00018588(local_65c);
    local_65c[0] = iVar1;
    FUN_0001634c(&local_428,aiStack_634,1,local_65c);
    FUN_0001668e(&local_654,&local_428);
    uVar11 = extraout_r1_24;
    uVar6 = extraout_r2_25;
    uVar7 = extraout_r3_25;
    if (local_428 != 0) {
      FUN_00018308(local_428);
      local_428 = 0;
      uVar11 = extraout_r1_25;
      uVar6 = extraout_r2_26;
      uVar7 = extraout_r3_26;
    }
    FUN_000186b4(&local_428,uVar11,uVar6,uVar7);
    uVar11 = extraout_r1_26;
    uVar6 = extraout_r2_27;
    uVar7 = extraout_r3_27;
    if (local_65c[0] != 0) {
      FUN_00018308(local_65c[0]);
      local_65c[0] = 0;
      uVar11 = extraout_r1_27;
      uVar6 = extraout_r2_28;
      uVar7 = extraout_r3_28;
    }
    FUN_000186b4(local_65c,uVar11,uVar6,uVar7);
    iVar1 = FUN_000184c8();
    if (iVar1 == 0) {
      if (*param_1 == 4) {
        local_424 = 0x78453233;
        local_428 = 0x64616f6c;
        local_420 = 0x74;
        uVar11 = FUN_00018584(&local_654);
        (**(code **)(*piVar9 + 0x1c4))(piVar9,uVar11,&local_428,DAT_00014dac + 0x14d0a);
        FUN_00018584(&local_654);
        FUN_00018584(aiStack_644);
        FUN_00018584(&local_64c);
        pcVar2 = (code *)FUN_00016434(piVar9);
      }
      else {
        local_428 = 0x64616f6c;
        uVar10 = (uint)local_424 >> 0x10;
        local_424 = CONCAT22((ushort)uVar10 & 0xff00,0x3233);
        uVar11 = FUN_00018584(&local_654);
        (**(code **)(*piVar9 + 0x1c4))(piVar9,uVar11,&local_428,DAT_00014e3c + 0x14ddc);
        FUN_00018584(&local_654);
        FUN_00018584(aiStack_644);
        FUN_00018584(&local_64c);
        pcVar2 = (code *)FUN_00016434(piVar9);
      }
      iVar1 = FUN_000184c8();
      uVar11 = extraout_r1_29;
      uVar6 = extraout_r2_30;
      uVar7 = extraout_r3_30;
      if (iVar1 == 0) {
        if (pcVar2 == (code *)0x0) {
          uVar10 = 4;
        }
        else if (*(char *)(iVar8 + 0x1483e) == '\0') {
          uVar14 = (*pcVar2)(DAT_00014e48 + 0x14e46);
          iVar1 = DAT_00014e64;
          uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar6 = extraout_r2_31;
          uVar7 = extraout_r3_31;
          if ((int)uVar14 != 0) {
            iVar4 = DAT_00014e68 + 0x14e5c;
            *(int *)(DAT_00014e64 + 0x14e5a) = (int)uVar14;
            uVar14 = (*pcVar2)(iVar4);
            iVar4 = DAT_00014e80;
            uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar6 = extraout_r2_32;
            uVar7 = extraout_r3_32;
            if ((int)uVar14 != 0) {
              *(int *)(iVar1 + 0x14e5e) = (int)uVar14;
              uVar14 = (*pcVar2)(iVar4 + 0x14e7a);
              iVar4 = DAT_00014e98;
              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar6 = extraout_r2_33;
              uVar7 = extraout_r3_33;
              if ((int)uVar14 != 0) {
                *(int *)(&UNK_00014e62 + iVar1) = (int)uVar14;
                uVar14 = (*pcVar2)(iVar4 + 0x14e92);
                iVar4 = DAT_00014eb0;
                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                uVar6 = extraout_r2_34;
                uVar7 = extraout_r3_34;
                if ((int)uVar14 != 0) {
                  *(int *)((int)&DAT_00014e64 + iVar1 + 2) = (int)uVar14;
                  uVar14 = (*pcVar2)(iVar4 + 0x14eaa);
                  iVar4 = DAT_00014ec8;
                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  uVar6 = extraout_r2_35;
                  uVar7 = extraout_r3_35;
                  if ((int)uVar14 != 0) {
                    *(int *)((int)&DAT_00014e68 + iVar1 + 2) = (int)uVar14;
                    uVar14 = (*pcVar2)(iVar4 + 0x14ec2);
                    iVar4 = DAT_00014ee0;
                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    uVar6 = extraout_r2_36;
                    uVar7 = extraout_r3_36;
                    if ((int)uVar14 != 0) {
                      *(int *)(iVar1 + 0x14e6e) = (int)uVar14;
                      uVar14 = (*pcVar2)(iVar4 + 0x14eda);
                      iVar4 = DAT_00014ef8;
                      uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      uVar6 = extraout_r2_37;
                      uVar7 = extraout_r3_37;
                      if ((int)uVar14 != 0) {
                        *(int *)(iVar1 + 0x14e72) = (int)uVar14;
                        uVar14 = (*pcVar2)(iVar4 + 0x14ef2);
                        iVar4 = DAT_00014f10;
                        uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                        uVar6 = extraout_r2_38;
                        uVar7 = extraout_r3_38;
                        if ((int)uVar14 != 0) {
                          *(int *)(iVar1 + 0x14e76) = (int)uVar14;
                          uVar14 = (*pcVar2)(iVar4 + 0x14f0a);
                          iVar4 = DAT_00014f28;
                          uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          uVar6 = extraout_r2_39;
                          uVar7 = extraout_r3_39;
                          if ((int)uVar14 != 0) {
                            *(int *)(iVar1 + 0x14e7a) = (int)uVar14;
                            uVar14 = (*pcVar2)(iVar4 + 0x14f22);
                            iVar4 = DAT_00014f40;
                            uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                            uVar6 = extraout_r2_40;
                            uVar7 = extraout_r3_40;
                            if ((int)uVar14 != 0) {
                              *(int *)(&UNK_00014e7e + iVar1) = (int)uVar14;
                              uVar14 = (*pcVar2)(iVar4 + 0x14f3a);
                              iVar4 = DAT_00014f58;
                              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                              uVar6 = extraout_r2_41;
                              uVar7 = extraout_r3_41;
                              if ((int)uVar14 != 0) {
                                *(int *)((int)&DAT_00014e80 + iVar1 + 2) = (int)uVar14;
                                uVar14 = (*pcVar2)(iVar4 + 0x14f52);
                                iVar4 = DAT_00014f70;
                                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                uVar6 = extraout_r2_42;
                                uVar7 = extraout_r3_42;
                                if ((int)uVar14 != 0) {
                                  *(int *)(iVar1 + 0x14e86) = (int)uVar14;
                                  uVar14 = (*pcVar2)(iVar4 + 0x14f6a);
                                  iVar4 = DAT_00014f88;
                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                  uVar6 = extraout_r2_43;
                                  uVar7 = extraout_r3_43;
                                  if ((int)uVar14 != 0) {
                                    *(int *)(iVar1 + 0x14e8a) = (int)uVar14;
                                    uVar14 = (*pcVar2)(iVar4 + 0x14f82);
                                    iVar4 = DAT_00014fa0;
                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                    uVar6 = extraout_r2_44;
                                    uVar7 = extraout_r3_44;
                                    if ((int)uVar14 != 0) {
                                      *(int *)(iVar1 + 0x14e8e) = (int)uVar14;
                                      uVar14 = (*pcVar2)(iVar4 + 0x14f9a);
                                      iVar4 = DAT_00014fb8;
                                      uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                      uVar6 = extraout_r2_45;
                                      uVar7 = extraout_r3_45;
                                      if ((int)uVar14 != 0) {
                                        *(int *)(iVar1 + 0x14e92) = (int)uVar14;
                                        uVar14 = (*pcVar2)(iVar4 + 0x14fb2);
                                        iVar4 = DAT_00014fd0;
                                        uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                        uVar6 = extraout_r2_46;
                                        uVar7 = extraout_r3_46;
                                        if ((int)uVar14 != 0) {
                                          *(int *)(&UNK_00014e96 + iVar1) = (int)uVar14;
                                          iVar4 = (*pcVar2)(iVar4 + 0x14fca);
                                          if (iVar4 != 0) {
                                            *(int *)((int)&DAT_00014e98 + iVar1 + 2) = iVar4;
                                          }
                                          uVar14 = (*pcVar2)(DAT_00014fe4 + 0x14fe0);
                                          iVar4 = DAT_00014ffc;
                                          uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                          uVar6 = extraout_r2_47;
                                          uVar7 = extraout_r3_47;
                                          if ((int)uVar14 != 0) {
                                            *(int *)(iVar1 + 0x14e9e) = (int)uVar14;
                                            uVar14 = (*pcVar2)(iVar4 + 0x14ff6);
                                            iVar4 = DAT_00015014;
                                            uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                            uVar6 = extraout_r2_48;
                                            uVar7 = extraout_r3_48;
                                            if ((int)uVar14 != 0) {
                                              *(int *)(iVar1 + 0x14ea2) = (int)uVar14;
                                              uVar14 = (*pcVar2)(iVar4 + 0x1500e);
                                              iVar4 = DAT_0001502c;
                                              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                              uVar6 = extraout_r2_49;
                                              uVar7 = extraout_r3_49;
                                              if ((int)uVar14 != 0) {
                                                *(int *)(iVar1 + 0x14ea6) = (int)uVar14;
                                                uVar14 = (*pcVar2)(iVar4 + 0x15026);
                                                iVar4 = DAT_00015044;
                                                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                uVar6 = extraout_r2_50;
                                                uVar7 = extraout_r3_50;
                                                if ((int)uVar14 != 0) {
                                                  *(int *)(iVar1 + 0x14eaa) = (int)uVar14;
                                                  uVar14 = (*pcVar2)(iVar4 + 0x1503e);
                                                  iVar4 = DAT_0001505c;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_51;
                                                  uVar7 = extraout_r3_51;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(&UNK_00014eae + iVar1) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x15056);
                                                    iVar4 = DAT_00015074;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_52;
                                                    uVar7 = extraout_r3_52;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)((int)&DAT_00014eb0 + iVar1 + 2) =
                                                           (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x1506e);
                                                      iVar4 = DAT_0001508c;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_53;
                                                      uVar7 = extraout_r3_53;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x14eb6) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x15086);
                                                        iVar4 = DAT_000150a4;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_54;
                                                        uVar7 = extraout_r3_54;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x14eba) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x1509e);
                                                          iVar4 = DAT_000150bc;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_55;
                                                          uVar7 = extraout_r3_55;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x14ebe) = (int)uVar14;
                                                            uVar14 = (*pcVar2)(iVar4 + 0x150b6);
                                                            iVar4 = DAT_000150d4;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_56;
                                                            uVar7 = extraout_r3_56;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x14ec2) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x150ce);
                                                              iVar4 = DAT_000150ec;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_57;
                                                              uVar7 = extraout_r3_57;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(&UNK_00014ec6 + iVar1) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x150e6);
                                                                iVar4 = DAT_00015104;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_58;
                                                                uVar7 = extraout_r3_58;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)((int)&DAT_00014ec8 +
                                                                          iVar1 + 2) = (int)uVar14;
                                                                  iVar4 = (*pcVar2)(iVar4 + 0x150fe)
                                                                  ;
                                                                  if (iVar4 != 0) {
                                                                    *(int *)(iVar1 + 0x14ece) =
                                                                         iVar4;
                                                                  }
                                                                  iVar4 = (*pcVar2)(DAT_00015118 +
                                                                                    0x15114);
                                                                  if (iVar4 != 0) {
                                                                    *(int *)(iVar1 + 0x14ed2) =
                                                                         iVar4;
                                                                  }
                                                                  iVar1 = (*pcVar2)(DAT_0001512c +
                                                                                    0x15128);
                                                                  if (iVar1 != 0) {
                                                                    *(int *)(DAT_0001513c + 0x15138)
                                                                         = iVar1;
                                                                  }
                                                                  uVar14 = (*pcVar2)(DAT_00015148 +
                                                                                     0x15146);
                                                                  iVar1 = DAT_00015164;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_59;
                                                                  uVar7 = extraout_r3_59;
                                                                  if ((int)uVar14 != 0) {
                                                                    iVar4 = DAT_00015168 + 0x1515c;
                                                                    *(int *)(DAT_00015164 + 0x1515e)
                                                                         = (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4);
                                                                    iVar4 = DAT_00015180;
                                                                    uVar11 = (undefined4)
                                                                             ((ulonglong)uVar14 >>
                                                                             0x20);
                                                                    uVar6 = extraout_r2_60;
                                                                    uVar7 = extraout_r3_60;
                                                                    if ((int)uVar14 != 0) {
                                                                      *(int *)(&UNK_00015162 + iVar1
                                                                              ) = (int)uVar14;
                                                                      uVar14 = (*pcVar2)(iVar4 + 
                                                  0x1517a);
                                                  iVar4 = DAT_00015198;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_61;
                                                  uVar7 = extraout_r3_61;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)((int)&DAT_00015164 + iVar1 + 2) =
                                                         (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x15192);
                                                    iVar4 = DAT_000151b0;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_62;
                                                    uVar7 = extraout_r3_62;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)((int)&DAT_00015168 + iVar1 + 2) =
                                                           (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x151aa);
                                                      iVar4 = DAT_000151c8;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_63;
                                                      uVar7 = extraout_r3_63;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x1516e) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x151c2);
                                                        iVar4 = DAT_000151e0;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_64;
                                                        uVar7 = extraout_r3_64;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x15172) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x151da);
                                                          iVar4 = DAT_000155cc;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_65;
                                                          uVar7 = extraout_r3_65;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x15176) = (int)uVar14;
                                                            iVar4 = (*pcVar2)(iVar4 + 0x151f2);
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x1517a) = iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155d0 + 0x15200
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)(&UNK_0001517e + iVar1) =
                                                                   iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155d4 + 0x1520c
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)((int)&DAT_00015180 +
                                                                      iVar1 + 2) = iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155d8 + 0x15218
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x15186) = iVar4;
                                                            }
                                                            iVar4 = (*pcVar2)(DAT_000155dc + 0x15224
                                                                             );
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x1518a) = iVar4;
                                                            }
                                                            uVar14 = (*pcVar2)(DAT_000155e0 +
                                                                               0x15230);
                                                            iVar4 = DAT_000155e4;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_66;
                                                            uVar7 = extraout_r3_66;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x1518e) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x1523e);
                                                              iVar4 = DAT_000155e8;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_67;
                                                              uVar7 = extraout_r3_67;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x15192) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1524e);
                                                                iVar4 = DAT_000155ec;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_68;
                                                                uVar7 = extraout_r3_68;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(&UNK_00015196 + iVar1) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x1525e
                                                                                    );
                                                                  iVar4 = DAT_000155f0;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_69;
                                                                  uVar7 = extraout_r3_69;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)((int)&DAT_00015198 +
                                                                            iVar1 + 2) = (int)uVar14
                                                                    ;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x1526e);
                                                  iVar4 = DAT_000155f4;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_70;
                                                  uVar7 = extraout_r3_70;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x1519e) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x1527e);
                                                    iVar4 = DAT_000155f8;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_71;
                                                    uVar7 = extraout_r3_71;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x151a2) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x1528e);
                                                      iVar4 = DAT_000155fc;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_72;
                                                      uVar7 = extraout_r3_72;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x151a6) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x1529e);
                                                        iVar4 = DAT_00015600;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_73;
                                                        uVar7 = extraout_r3_73;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x151aa) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x152ae);
                                                          iVar4 = DAT_00015604;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_74;
                                                          uVar7 = extraout_r3_74;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(&UNK_000151ae + iVar1) =
                                                                 (int)uVar14;
                                                            uVar14 = (*pcVar2)(iVar4 + 0x152be);
                                                            iVar4 = DAT_00015608;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_75;
                                                            uVar7 = extraout_r3_75;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)((int)&DAT_000151b0 +
                                                                      iVar1 + 2) = (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x152ce);
                                                              iVar4 = DAT_0001560c;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_76;
                                                              uVar7 = extraout_r3_76;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x151b6) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x152de);
                                                                iVar4 = DAT_00015610;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_77;
                                                                uVar7 = extraout_r3_77;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x151ba) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x152ee
                                                                                    );
                                                                  iVar4 = DAT_00015614;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_78;
                                                                  uVar7 = extraout_r3_78;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x151be) =
                                                                         (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x152fe);
                                                  iVar4 = DAT_00015618;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_79;
                                                  uVar7 = extraout_r3_79;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x151c2) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x1530e);
                                                    iVar4 = DAT_0001561c;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_80;
                                                    uVar7 = extraout_r3_80;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(&UNK_000151c6 + iVar1) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x1531e);
                                                      iVar4 = DAT_00015620;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_81;
                                                      uVar7 = extraout_r3_81;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)((int)&DAT_000151c8 + iVar1 + 2) =
                                                             (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x1532e);
                                                        iVar4 = DAT_00015624;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_82;
                                                        uVar7 = extraout_r3_82;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x151ce) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x1533e);
                                                          iVar4 = DAT_00015628;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_83;
                                                          uVar7 = extraout_r3_83;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x151d2) = (int)uVar14;
                                                            iVar1 = (*pcVar2)(iVar4 + 0x1534e);
                                                            if (iVar1 != 0) {
                                                              *(int *)(DAT_0001562c + 0x15358) =
                                                                   iVar1;
                                                            }
                                                            iVar1 = (*pcVar2)(DAT_00015630 + 0x1535e
                                                                             );
                                                            if (iVar1 != 0) {
                                                              *(int *)(DAT_00015634 + 0x1536a) =
                                                                   iVar1;
                                                            }
                                                            iVar1 = (*pcVar2)(DAT_00015638 + 0x1536c
                                                                             );
                                                            if (iVar1 != 0) {
                                                              *(int *)(DAT_0001563c + 0x1537c) =
                                                                   iVar1;
                                                            }
                                                            uVar14 = (*pcVar2)(DAT_00015640 +
                                                                               0x1537a);
                                                            iVar1 = DAT_00015644;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_84;
                                                            uVar7 = extraout_r3_84;
                                                            if ((int)uVar14 != 0) {
                                                              iVar4 = DAT_00015648 + 0x1538a;
                                                              *(int *)(DAT_00015644 + 0x15394) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4);
                                                              iVar4 = DAT_0001564c;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_85;
                                                              uVar7 = extraout_r3_85;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x15398) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1539c);
                                                                iVar4 = DAT_00015650;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_86;
                                                                uVar7 = extraout_r3_86;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x1539c) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x153ac
                                                                                    );
                                                                  iVar4 = DAT_00015654;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_87;
                                                                  uVar7 = extraout_r3_87;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x153a0) =
                                                                         (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x153bc);
                                                  iVar4 = DAT_00015658;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_88;
                                                  uVar7 = extraout_r3_88;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x153a4) = (int)uVar14;
                                                    uVar14 = (*pcVar2)(iVar4 + 0x153cc);
                                                    iVar4 = DAT_0001565c;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_89;
                                                    uVar7 = extraout_r3_89;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x153a8) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x153dc);
                                                      iVar4 = DAT_00015660;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_90;
                                                      uVar7 = extraout_r3_90;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x153ac) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x153ec);
                                                        iVar4 = DAT_00015664;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_91;
                                                        uVar7 = extraout_r3_91;
                                                        if ((int)uVar14 != 0) {
                                                          *(int *)(iVar1 + 0x153b0) = (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4 + 0x153fc);
                                                          iVar4 = DAT_00015668;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_92;
                                                          uVar7 = extraout_r3_92;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x153b4) = (int)uVar14;
                                                            uVar14 = (*pcVar2)(iVar4 + 0x1540c);
                                                            iVar4 = DAT_0001566c;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_93;
                                                            uVar7 = extraout_r3_93;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x153b8) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x1541c);
                                                              iVar4 = DAT_00015670;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_94;
                                                              uVar7 = extraout_r3_94;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x153bc) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1542c);
                                                                iVar4 = DAT_00015674;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_95;
                                                                uVar7 = extraout_r3_95;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x153c0) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x1543c
                                                                                    );
                                                                  iVar4 = DAT_00015678;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_96;
                                                                  uVar7 = extraout_r3_96;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x153c4) =
                                                                         (int)uVar14;
                                                                    uVar14 = (*pcVar2)(iVar4 + 
                                                  0x1544c);
                                                  iVar4 = DAT_0001567c;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_97;
                                                  uVar7 = extraout_r3_97;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x153c8) = (int)uVar14;
                                                    iVar4 = (*pcVar2)(iVar4 + 0x1545c);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153cc) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015680 + 0x1546a);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153d0) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015684 + 0x15476);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153d4) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015688 + 0x15482);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 87000) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_0001568c + 0x1548e);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153dc) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015690 + 0x1549a);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153e0) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015694 + 0x154a6);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153e4) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_00015698 + 0x154b2);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153e8) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_0001569c + 0x154be);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153ec) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156a0 + 0x154ca);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153f0) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156a4 + 0x154d6);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153f4) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156a8 + 0x154e2);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x153f8) = iVar4;
                                                    }
                                                    uVar14 = (*pcVar2)(DAT_000156ac + 0x154ee);
                                                    iVar4 = DAT_000156b0;
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    uVar6 = extraout_r2_98;
                                                    uVar7 = extraout_r3_98;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x153fc) = (int)uVar14;
                                                      uVar14 = (*pcVar2)(iVar4 + 0x154fc);
                                                      iVar4 = DAT_000156b4;
                                                      uVar11 = (undefined4)
                                                               ((ulonglong)uVar14 >> 0x20);
                                                      uVar6 = extraout_r2_99;
                                                      uVar7 = extraout_r3_99;
                                                      if ((int)uVar14 != 0) {
                                                        *(int *)(iVar1 + 0x15400) = (int)uVar14;
                                                        uVar14 = (*pcVar2)(iVar4 + 0x1550c);
                                                        iVar1 = DAT_000156b8;
                                                        uVar11 = (undefined4)
                                                                 ((ulonglong)uVar14 >> 0x20);
                                                        uVar6 = extraout_r2_x00100;
                                                        uVar7 = extraout_r3_x00100;
                                                        if ((int)uVar14 != 0) {
                                                          iVar4 = DAT_000156bc + 0x1551e;
                                                          *(int *)(DAT_000156b8 + 0x1551c) =
                                                               (int)uVar14;
                                                          uVar14 = (*pcVar2)(iVar4);
                                                          iVar4 = DAT_000156c0;
                                                          uVar11 = (undefined4)
                                                                   ((ulonglong)uVar14 >> 0x20);
                                                          uVar6 = extraout_r2_x00101;
                                                          uVar7 = extraout_r3_x00101;
                                                          if ((int)uVar14 != 0) {
                                                            *(int *)(iVar1 + 0x15520) = (int)uVar14;
                                                            iVar4 = (*pcVar2)(iVar4 + 0x15530);
                                                            if (iVar4 != 0) {
                                                              *(int *)(iVar1 + 0x15524) = iVar4;
                                                            }
                                                            uVar14 = (*pcVar2)(DAT_000156c4 +
                                                                               0x1553e);
                                                            iVar4 = DAT_000156c8;
                                                            uVar11 = (undefined4)
                                                                     ((ulonglong)uVar14 >> 0x20);
                                                            uVar6 = extraout_r2_x00102;
                                                            uVar7 = extraout_r3_x00102;
                                                            if ((int)uVar14 != 0) {
                                                              *(int *)(iVar1 + 0x15528) =
                                                                   (int)uVar14;
                                                              uVar14 = (*pcVar2)(iVar4 + 0x1554c);
                                                              iVar4 = DAT_000156cc;
                                                              uVar11 = (undefined4)
                                                                       ((ulonglong)uVar14 >> 0x20);
                                                              uVar6 = extraout_r2_x00103;
                                                              uVar7 = extraout_r3_x00103;
                                                              if ((int)uVar14 != 0) {
                                                                *(int *)(iVar1 + 0x1552c) =
                                                                     (int)uVar14;
                                                                uVar14 = (*pcVar2)(iVar4 + 0x1555c);
                                                                iVar4 = DAT_000156d0;
                                                                uVar11 = (undefined4)
                                                                         ((ulonglong)uVar14 >> 0x20)
                                                                ;
                                                                uVar6 = extraout_r2_x00104;
                                                                uVar7 = extraout_r3_x00104;
                                                                if ((int)uVar14 != 0) {
                                                                  *(int *)(iVar1 + 0x15530) =
                                                                       (int)uVar14;
                                                                  uVar14 = (*pcVar2)(iVar4 + 0x1556c
                                                                                    );
                                                                  iVar4 = DAT_000156d4;
                                                                  uVar11 = (undefined4)
                                                                           ((ulonglong)uVar14 >>
                                                                           0x20);
                                                                  uVar6 = extraout_r2_x00105;
                                                                  uVar7 = extraout_r3_x00105;
                                                                  if ((int)uVar14 != 0) {
                                                                    *(int *)(iVar1 + 0x15534) =
                                                                         (int)uVar14;
                                                                    iVar4 = (*pcVar2)(iVar4 + 
                                                  0x1557c);
                                                  if (iVar4 != 0) {
                                                    *(int *)(iVar1 + 0x15538) = iVar4;
                                                  }
                                                  uVar14 = (*pcVar2)(DAT_000156d8 + 0x1558a);
                                                  iVar4 = DAT_000156dc;
                                                  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                                                  uVar6 = extraout_r2_x00106;
                                                  uVar7 = extraout_r3_x00106;
                                                  if ((int)uVar14 != 0) {
                                                    *(int *)(iVar1 + 0x1553c) = (int)uVar14;
                                                    iVar4 = (*pcVar2)(iVar4 + 0x15598);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x15540) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156e0 + 0x155a6);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x15544) = iVar4;
                                                    }
                                                    iVar4 = (*pcVar2)(DAT_000156e4 + 0x155b2);
                                                    if (iVar4 != 0) {
                                                      *(int *)(iVar1 + 0x15548) = iVar4;
                                                    }
                                                    uVar14 = (*pcVar2)(DAT_000156e8 + 0x155be);
                                                    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20)
                                                    ;
                                                    if ((int)uVar14 != 0) {
                                                      *(int *)(iVar1 + 0x1554c) = (int)uVar14;
                                                    }
                                                    *(undefined1 *)(iVar8 + 0x1483e) = 1;
                                                    uVar6 = extraout_r2_x00107;
                                                    uVar7 = extraout_r3_x00107;
                                                    goto LAB_00014e30;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          uVar10 = 5;
        }
        else {
LAB_00014e30:
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 3;
      uVar11 = extraout_r1_28;
      uVar6 = extraout_r2_29;
      uVar7 = extraout_r3_29;
    }
    FUN_00016458(&local_654,uVar11,uVar6,uVar7);
    uVar11 = extraout_r1_30;
    uVar6 = extraout_r2_x00108;
    uVar7 = extraout_r3_x00108;
  }
  else {
    uVar10 = 3;
    uVar11 = extraout_r1_03;
    uVar6 = extraout_r2_04;
    uVar7 = extraout_r3_04;
  }
  FUN_0001649c(&local_64c,uVar11,uVar6,uVar7);
  FUN_0001649c(aiStack_644,extraout_r1_31,extraout_r2_x00109,extraout_r3_x00109);
  FUN_0001649c(&local_63c,extraout_r1_32,extraout_r2_x00110,extraout_r3_x00110);
  FUN_000164e0(aiStack_634,extraout_r1_33,extraout_r2_x00111,extraout_r3_x00111);
  FUN_000164e0((int *)local_628,extraout_r1_34,extraout_r2_x00112,extraout_r3_x00112);
  FUN_00018480(&local_66c);
  if (5 < uVar10) {
    __android_log_print(4,DAT_00015a2c + 0x15778,DAT_00015a30 + 0x1577a,uVar10);
    iVar8 = DAT_00015a34 + 0x15786;
    goto LAB_0001497e;
  }
  iVar8 = DAT_00015a08 + 0x15722;
  switch(uVar10) {
  case 0:
    (**(code **)(DAT_00015a14 + 0x1574a))(param_1);
    goto LAB_00014c44;
  case 2:
    iVar8 = DAT_00015a1c + 0x15758;
    break;
  case 3:
    __android_log_print(5,DAT_00015a20 + 0x15760,DAT_00015a24 + 0x15762,iVar8);
    goto LAB_00014c44;
  case 4:
    iVar8 = DAT_00015a18 + 0x15752;
    break;
  case 5:
    iVar8 = DAT_00015a28 + 0x15770;
  }
LAB_0001497e:
  __android_log_print(5,DAT_00015a0c + 0x15732,DAT_00015a10 + 0x15734,iVar8);
  iVar8 = param_1[8];
  if (uVar10 < 6) {
    iVar1 = *(int *)(DAT_000149c8 + 0x1498c + uVar10 * 4);
  }
  else {
    __android_log_print(4,DAT_00014d48 + 0x149d4,DAT_00014d4c + 0x149d6,uVar10);
    iVar1 = DAT_00014d50 + 0x149e2;
  }
  __aeabi_memclr8(&local_428,0x400);
  snprintf((char *)&local_428,0x400,(char *)(DAT_00014d54 + 0x149fc),1,1,0x2f,0,iVar1,
           DAT_00014d58 + 0x149fe,DAT_00014d5c + 0x14a02);
  FUN_00018464(auStack_62c);
  uVar10 = __system_property_get(DAT_00014d60 + 0x14a24,local_628);
  bVar13 = uVar10 != 0;
  if (bVar13) {
    uVar10 = (uint)local_628[0];
  }
  if (!bVar13 || uVar10 == 0) {
    __aeabi_memcpy8(local_628,DAT_00014d64 + 0x14a3e,0x48);
    local_5e0 = 0;
  }
  FUN_00018590(aiStack_634);
  FUN_00018590(&local_63c);
  FUN_00018590(aiStack_644);
  FUN_00016524(&local_64c,iVar8);
  FUN_00016784(&local_654);
  FUN_00016878(&local_66c,aiStack_644);
  FUN_00016cb2(local_65c,&local_66c);
  uVar11 = extraout_r1_04;
  uVar6 = extraout_r2_05;
  uVar7 = extraout_r3_05;
  if (local_66c != 0) {
    FUN_00018308(local_66c);
    local_66c = 0;
    uVar11 = extraout_r1_05;
    uVar6 = extraout_r2_06;
    uVar7 = extraout_r3_06;
  }
  FUN_000186b4(&local_66c,uVar11,uVar6,uVar7);
  FUN_0001694c(&local_660,&local_654,local_65c);
  uVar11 = extraout_r1_06;
  uVar6 = extraout_r2_07;
  uVar7 = extraout_r3_07;
  if (local_660 != 0) {
    FUN_00018308(local_660);
    local_660 = 0;
    uVar11 = extraout_r1_07;
    uVar6 = extraout_r2_08;
    uVar7 = extraout_r3_08;
  }
  FUN_000186b4(&local_660,uVar11,uVar6,uVar7);
  FUN_00018590(&local_66c);
  FUN_000169ec(&local_664,&local_654,aiStack_634,&local_66c);
  uVar11 = extraout_r1_08;
  uVar6 = extraout_r2_09;
  uVar7 = extraout_r3_09;
  if (local_664 != 0) {
    FUN_00018308(local_664);
    local_664 = 0;
    uVar11 = extraout_r1_09;
    uVar6 = extraout_r2_10;
    uVar7 = extraout_r3_10;
  }
  FUN_000186b4(&local_664,uVar11,uVar6,uVar7);
  FUN_000164e0(&local_66c,extraout_r1_10,extraout_r2_11,extraout_r3_11);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00014d70 + 0x14ae0) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a38 + 0x1578c)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_648,DAT_00015a3c + 0x1579e,DAT_00015a40 + 0x157a0);
    puVar5 = (undefined4 *)(DAT_00015a48 + 0x157ac);
    *(undefined4 *)(DAT_00015a44 + 0x157aa) = uVar11;
    FUN_00018af4(puVar5);
  }
  iVar1 = FUN_00018384(local_64c,*(undefined4 *)(DAT_00014d74 + 0x14af2));
  FUN_00018588(&local_66c);
  local_66c = iVar1;
  FUN_000169ec(&local_670,&local_654,&local_63c,&local_66c);
  uVar11 = extraout_r1_11;
  uVar6 = extraout_r2_12;
  uVar7 = extraout_r3_12;
  if (local_670 != 0) {
    FUN_00018308(local_670);
    local_670 = 0;
    uVar11 = extraout_r1_12;
    uVar6 = extraout_r2_13;
    uVar7 = extraout_r3_13;
  }
  FUN_000186b4(&local_670,uVar11,uVar6,uVar7);
  uVar11 = extraout_r1_13;
  uVar6 = extraout_r2_14;
  uVar7 = extraout_r3_14;
  if (local_66c != 0) {
    FUN_00018308(local_66c);
    local_66c = 0;
    uVar11 = extraout_r1_14;
    uVar6 = extraout_r2_15;
    uVar7 = extraout_r3_15;
  }
  FUN_000186b4(&local_66c,uVar11,uVar6,uVar7);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00014d78 + 0x14b36) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a4c + 0x157bc)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_650,DAT_00015a50 + 0x157ce,DAT_00015a54 + 0x157d0);
    puVar5 = (undefined4 *)(DAT_00015a5c + 0x157dc);
    *(undefined4 *)(DAT_00015a58 + 0x157da) = uVar11;
    FUN_00018af4(puVar5);
  }
  iVar1 = FUN_00018384(local_654,*(undefined4 *)(DAT_00014d7c + 0x14b48));
  FUN_00018588(&local_674);
  uVar11 = extraout_r1_15;
  uVar6 = extraout_r2_16;
  uVar7 = extraout_r3_16;
  local_674 = iVar1;
  if (iVar1 != 0) {
    FUN_00018308(iVar1);
    local_674 = 0;
    uVar11 = extraout_r1_16;
    uVar6 = extraout_r2_17;
    uVar7 = extraout_r3_17;
  }
  FUN_000186b4(&local_674,uVar11,uVar6,uVar7);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00014d80 + 0x14b74) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00015a60 + 0x157ec)), iVar1 != 0)) {
    uVar11 = FUN_0001824c(local_648,DAT_00015a64 + 0x157fe,DAT_00015a68 + 0x15800);
    puVar5 = (undefined4 *)(DAT_00015a70 + 0x1580c);
    *(undefined4 *)(DAT_00015a6c + 0x1580a) = uVar11;
    FUN_00018af4(puVar5);
  }
  uVar11 = *(undefined4 *)(DAT_00014d84 + 0x14b86);
  FUN_00018584(&local_654);
  FUN_00018350(local_64c,uVar11);
  iVar1 = FUN_000184c8();
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00014d88 + 0x14ba6,DAT_00014d8c + 0x14ba8);
  }
  FUN_000184fc(&iStack_678,DAT_00014d90 + 0x14bb2);
  iVar1 = FUN_00018560(&iStack_678,iVar8);
  if (iVar1 != 0) {
    FUN_00016d7c(&local_66c,iVar8);
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00014d94 + 0x14bce) & 1) == 0) &&
       (iVar8 = FUN_00018a80((uint *)(DAT_00015a88 + 0x1584c)), iVar8 != 0)) {
      uVar11 = FUN_0001824c(local_668,DAT_00015a8c + 0x1585e,DAT_00015a90 + 0x15860);
      puVar5 = (undefined4 *)(DAT_00015a98 + 0x1586c);
      *(undefined4 *)(DAT_00015a94 + 0x1586a) = uVar11;
      FUN_00018af4(puVar5);
    }
    FUN_00018350(local_66c,*(undefined4 *)(DAT_00014d98 + 0x14be0));
    DataMemoryBarrier(0x1b);
    if (((*(byte *)(DAT_00014d9c + 0x14bee) & 1) == 0) &&
       (iVar8 = FUN_00018a80((uint *)(DAT_00015a9c + 0x1587c)), iVar8 != 0)) {
      uVar11 = FUN_0001824c(local_668,DAT_00015aa0 + 0x1588e,DAT_00015aa4 + 0x15890);
      puVar5 = (undefined4 *)(DAT_00015aac + 0x1589c);
      *(undefined4 *)(DAT_00015aa8 + 0x1589a) = uVar11;
      FUN_00018af4(puVar5);
    }
    FUN_00018350(local_66c,*(undefined4 *)(DAT_00014da0 + 0x14c00));
    FUN_00016a9c(&local_66c,extraout_r1_17,extraout_r2_18,extraout_r3_18);
  }
  FUN_00016ae0();
  FUN_00018534(&iStack_678);
  FUN_00016b94(local_65c,extraout_r1_18,extraout_r2_19,extraout_r3_19);
  FUN_00016bd8(&local_654,extraout_r1_19,extraout_r2_20,extraout_r3_20);
  FUN_0001649c(&local_64c,extraout_r1_20,extraout_r2_21,extraout_r3_21);
  FUN_000164e0(aiStack_644,extraout_r1_21,extraout_r2_22,extraout_r3_22);
  FUN_000164e0(&local_63c,extraout_r1_22,extraout_r2_23,extraout_r3_23);
  FUN_000164e0(aiStack_634,extraout_r1_23,extraout_r2_24,extraout_r3_24);
  FUN_00018480(auStack_62c);
LAB_00014c44:
  FUN_00018454();
  iVar8 = *piVar12 - iStack_28;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
}


// ==== 00015ccc  vrapi_GetTimeInSeconds  size=8

void vrapi_GetTimeInSeconds(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015cd4 + DAT_00015cd4 + 2))();
  return;
}


// ==== 00015ce4  vrapi_GetSystemPropertyInt  size=8

void vrapi_GetSystemPropertyInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015cea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015cf8 + DAT_00015cec + 2))();
  return;
}


// ==== 00015cf0  vrapi_GetSystemPropertyFloat  size=8

void vrapi_GetSystemPropertyFloat(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015cf8 + 0x15d0a))();
  return;
}


// ==== 00015cfc  vrapi_GetSystemPropertyFloatArray  size=18

void vrapi_GetSystemPropertyFloatArray(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015d10 + 0x15d1e))();
  return;
}


// ==== 00015d14  vrapi_GetSystemPropertyInt64Array  size=18

void vrapi_GetSystemPropertyInt64Array(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetSystemStatusInt + DAT_00015d28 + 2))();
  return;
}


// ==== 00015d2c  vrapi_GetSystemPropertyString  size=8

void vrapi_GetSystemPropertyString(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_EnterVrMode + DAT_00015d34 + 2))();
  return;
}


// ==== 00015d38  vrapi_GetSystemStatusInt  size=8

void vrapi_GetSystemStatusInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_LeaveVrMode + DAT_00015d40 + 6))();
  return;
}


// ==== 00015d44  vrapi_GetSystemStatusFloat  size=8

void vrapi_GetSystemStatusFloat(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015d70 + DAT_00015d4c + 2))();
  return;
}


// ==== 00015d50  vrapi_EnterVrMode  size=8

void vrapi_EnterVrMode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_00015d82 + DAT_00015d58))();
  return;
}


// ==== 00015d5c  vrapi_LeaveVrMode  size=8

void vrapi_LeaveVrMode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015d64 + 0x15d92))();
  return;
}


// ==== 00015d68  vrapi_GetPredictedDisplayTime  size=8

void vrapi_GetPredictedDisplayTime(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetPredictedTracking3 + DAT_00015d70 + 6))();
  return;
}


// ==== 00015d74  vrapi_GetPredictedTracking  size=14

void vrapi_GetPredictedTracking(void)

{
  (**(code **)(vrapi_RecenterPose + DAT_00015d84 + 6))();
  return;
}


// ==== 00015d88  vrapi_GetPredictedTracking2  size=14

void vrapi_GetPredictedTracking2(void)

{
  (**(code **)((int)&DAT_00015dcc + DAT_00015d98 + 2))();
  return;
}


// ==== 00015d9c  vrapi_GetPredictedTracking3  size=14

void vrapi_GetPredictedTracking3(void)

{
  (**(code **)(DAT_00015dac + 0x15de6))();
  return;
}


// ==== 00015dbc  vrapi_GetTrackingTransform  size=14

void vrapi_GetTrackingTransform(void)

{
  (**(code **)(vrapi_SetTrackingSpace + DAT_00015dcc + 2))();
  return;
}


// ==== 00015dd0  vrapi_SetTrackingTransform  size=44

void vrapi_SetTrackingTransform(void)

{
  (**(code **)(vrapi_GetBoundaryGeometry + DAT_00015dfc + 4))();
  return;
}


// ==== 00015e0c  vrapi_SetTrackingSpace  size=8

void vrapi_SetTrackingSpace(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015e64 + DAT_00015e14 + 2))();
  return;
}


// ==== 00015e18  vrapi_LocateTrackingSpace  size=14

void vrapi_LocateTrackingSpace(void)

{
  (**(code **)(vrapi_RequestBoundaryVisible + DAT_00015e28 + 6))();
  return;
}


// ==== 00015e2c  vrapi_GetBoundaryGeometry  size=18

void vrapi_GetBoundaryGeometry(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowKeyboardOverlay + DAT_00015e40 + 6))();
  return;
}


// ==== 00015e50  vrapi_TestPointIsInBoundary  size=18

void vrapi_TestPointIsInBoundary(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015e64 + 0x15ebe))();
  return;
}


// ==== 00015e68  vrapi_GetBoundaryTriggerState  size=8

void vrapi_GetBoundaryTriggerState(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateTextureSwapChain2 + DAT_00015e70 + 2))();
  return;
}


// ==== 00015e74  vrapi_RequestBoundaryVisible  size=8

void vrapi_RequestBoundaryVisible(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_00015ee6 + DAT_00015e7c))();
  return;
}


// ==== 00015e80  vrapi_GetBoundaryVisible  size=8

void vrapi_GetBoundaryVisible(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015ef4 + DAT_00015e88 + 2))();
  return;
}


// ==== 00015e8c  vrapi_ShowKeyboardOverlay  size=8

void vrapi_ShowKeyboardOverlay(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateAndroidSurfaceSwapChain + DAT_00015e94 + 2))();
  return;
}


// ==== 00015e98  vrapi_CloseKeyboardOverlay  size=8

void vrapi_CloseKeyboardOverlay(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015e9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateAndroidSurfaceSwapChain2 + DAT_00015ea0 + 6))();
  return;
}


// ==== 00015ea4  vrapi_AnchorKeyboardOverlay  size=8

void vrapi_AnchorKeyboardOverlay(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00015eac + 0x15eaa))();
  return;
}


// ==== 00015eb0  vrapi_CreateTextureSwapChain  size=30

void vrapi_CreateTextureSwapChain(void)

{
  (**(code **)(DAT_00015ed0 + 0x15ec4))();
  return;
}


// ==== 00015ed4  vrapi_CreateTextureSwapChain2  size=18

void vrapi_CreateTextureSwapChain2(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_00015ee6 + DAT_00015ee8))();
  return;
}


// ==== 00015ef8  vrapi_CreateTextureSwapChain4  size=8

void vrapi_CreateTextureSwapChain4(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015efe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f0c + DAT_00015f00 + 2))();
  return;
}


// ==== 00015f04  vrapi_CreateAndroidSurfaceSwapChain  size=8

void vrapi_CreateAndroidSurfaceSwapChain(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetTextureSwapChainAndroidSurface + DAT_00015f0c + 2))();
  return;
}


// ==== 00015f10  vrapi_CreateAndroidSurfaceSwapChain2  size=8

void vrapi_CreateAndroidSurfaceSwapChain2(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetAndroidSurfaceParameters + DAT_00015f18 + 6))();
  return;
}


// ==== 00015f1c  vrapi_GetTextureSwapChainAndroidSurface  size=8

void vrapi_GetTextureSwapChainAndroidSurface(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f3c + DAT_00015f24 + 2))();
  return;
}


// ==== 00015f28  vrapi_SetAndroidSurfaceParameters  size=18

void vrapi_SetAndroidSurfaceParameters(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetTextureSwapChainSamplerState + DAT_00015f3c + 6))();
  return;
}


// ==== 00015f40  vrapi_SetTextureSwapChainSamplerState  size=8

void vrapi_SetTextureSwapChainSamplerState(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateAndroidSurfaceSwapChain3 + DAT_00015f48 + 6))();
  return;
}


// ==== 00015f4c  vrapi_GetTextureSwapChainSamplerState  size=8

void vrapi_GetTextureSwapChainSamplerState(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f78 + DAT_00015f54 + 2))();
  return;
}


// ==== 00015f58  vrapi_CreateTextureSwapChainCrossProcess  size=8

void vrapi_CreateTextureSwapChainCrossProcess(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetTextureSwapChainHandle + DAT_00015f60 + 2))();
  return;
}


// ==== 00015f64  vrapi_CreateAndroidSurfaceSwapChain3  size=18

void vrapi_CreateAndroidSurfaceSwapChain3(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015f9c + DAT_00015f78 + 2))();
  return;
}


// ==== 00015f7c  vrapi_GetTextureSwapChainLength  size=8

void vrapi_GetTextureSwapChainLength(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00015fb4 + DAT_00015f84 + 2))();
  return;
}


// ==== 00015f88  vrapi_GetTextureSwapChainHandle  size=8

void vrapi_GetTextureSwapChainHandle(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_DestroyTextureSwapChain + DAT_00015f90 + 2))();
  return;
}


// ==== 00015f94  vrapi_GetTextureSwapChainBufferVulkan  size=8

void vrapi_GetTextureSwapChainBufferVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_CreateSystemVulkan + DAT_00015f9c + 6))();
  return;
}


// ==== 00015fa0  vrapi_GetTextureSwapChainBufferFoveationVulkan  size=18

void vrapi_GetTextureSwapChainBufferFoveationVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetInstanceExtensionsVulkan + DAT_00015fb4 + 2))();
  return;
}


// ==== 00015fb8  vrapi_SetTextureSwapChainHandle  size=8

void vrapi_SetTextureSwapChainHandle(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_WaitFrame + DAT_00015fc0 + 2))();
  return;
}


// ==== 00015fc4  vrapi_DestroyTextureSwapChain  size=8

void vrapi_DestroyTextureSwapChain(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BeginFrame + DAT_00015fcc + 6))();
  return;
}


// ==== 00015fd0  vrapi_CreateSystemVulkan  size=8

void vrapi_CreateSystemVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016020 + DAT_00015fd8 + 2))();
  return;
}


// ==== 00015fdc  vrapi_DestroySystemVulkan  size=8

void vrapi_DestroySystemVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetClockLevels + DAT_00015fe4 + 2))();
  return;
}


// ==== 00015fe8  vrapi_GetInstanceExtensionsVulkan  size=8

void vrapi_GetInstanceExtensionsVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetPerfThread + DAT_00015ff0 + 6))();
  return;
}


// ==== 00015ff4  vrapi_GetDeviceExtensionsVulkan  size=8

void vrapi_GetDeviceExtensionsVulkan(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015ffa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016050 + DAT_00015ffc + 2))();
  return;
}


// ==== 00016000  vrapi_WaitFrame  size=8

void vrapi_WaitFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BeginCaptureSection + DAT_00016008 + 2))();
  return;
}


// ==== 0001600c  vrapi_BeginFrame  size=8

void vrapi_BeginFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_EndCaptureSection + DAT_00016014 + 6))();
  return;
}


// ==== 00016018  vrapi_SubmitFrame  size=8

void vrapi_SubmitFrame(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001601e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016080 + DAT_00016020 + 2))();
  return;
}


// ==== 00016024  vrapi_SubmitFrame2  size=8

void vrapi_SubmitFrame2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001602a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(ovr_SetLocalPreferenceValueForKey + DAT_0001602c + 2))();
  return;
}


// ==== 00016030  vrapi_SetClockLevels  size=8

void vrapi_SetClockLevels(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_EnumerateInputDevices + DAT_00016038 + 6))();
  return;
}


// ==== 0001603c  vrapi_SetPerfThread  size=8

void vrapi_SetPerfThread(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000160b0 + DAT_00016044 + 2))();
  return;
}


// ==== 00016048  vrapi_SetExtraLatencyMode  size=8

void vrapi_SetExtraLatencyMode(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001604e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetHapticVibrationBuffer + DAT_00016050 + 2))();
  return;
}


// ==== 00016054  vrapi_SetDisplayRefreshRate  size=8

void vrapi_SetDisplayRefreshRate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001605a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetCurrentInputState + DAT_0001605c + 6))();
  return;
}


// ==== 00016060  vrapi_BeginCaptureSection  size=8

void vrapi_BeginCaptureSection(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016066. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00016068 + 0x16066))();
  return;
}


// ==== 0001606c  vrapi_EndCaptureSection  size=8

void vrapi_EndCaptureSection(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016072. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016074 + DAT_00016074 + 2))();
  return;
}


// ==== 00016078  vrapi_CaptureScalar  size=8

void vrapi_CaptureScalar(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001607e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(ovr_GetLocalPreferenceValueForKey + DAT_00016080 + 2))();
  return;
}


// ==== 00016084  ovr_GetLocalPreferenceValueForKey  size=8

void ovr_GetLocalPreferenceValueForKey(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001608a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(ovr_SetLocalPreferenceValueForKey + DAT_0001608c + 6))();
  return;
}


// ==== 00016090  ovr_SetLocalPreferenceValueForKey  size=8

void ovr_SetLocalPreferenceValueForKey(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016096. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000160a4 + DAT_00016098 + 2))();
  return;
}


// ==== 0001609c  vrapi_EnumerateInputDevices  size=8

void vrapi_EnumerateInputDevices(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetHapticVibrationSimple + DAT_000160a4 + 2))();
  return;
}


// ==== 000160a8  vrapi_GetInputDeviceCapabilities  size=8

void vrapi_GetInputDeviceCapabilities(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetHapticVibrationBuffer + DAT_000160b0 + 6))();
  return;
}


// ==== 000160b4  vrapi_SetHapticVibrationSimple  size=8

void vrapi_SetHapticVibrationSimple(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000160d4 + DAT_000160bc + 2))();
  return;
}


// ==== 000160c0  vrapi_SetHapticVibrationBuffer  size=8

void vrapi_SetHapticVibrationBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetInputTrackingState + DAT_000160c8 + 2))();
  return;
}


// ==== 000160cc  vrapi_GetCurrentInputState  size=8

void vrapi_GetCurrentInputState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_000160f6 + DAT_000160d4))();
  return;
}


// ==== 000160d8  vrapi_GetCurrentInputState2  size=8

void vrapi_GetCurrentInputState2(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016104 + DAT_000160e0 + 2))();
  return;
}


// ==== 000160e4  vrapi_GetInputTrackingState  size=18

void vrapi_GetInputTrackingState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000160f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetHandSkeleton + DAT_000160f8 + 6))();
  return;
}


// ==== 000160fc  vrapi_RecenterInputPose  size=8

void vrapi_RecenterInputPose(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetHandPose + DAT_00016104 + 6))();
  return;
}


// ==== 00016108  vrapi_SetRemoteEmulation  size=8

void vrapi_SetRemoteEmulation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001610e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016140 + DAT_00016110 + 2))();
  return;
}


// ==== 00016114  vrapi_GetHandSkeleton  size=8

void vrapi_GetHandSkeleton(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001611a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_StartTrackingObjectType_V1 + DAT_0001611c + 2))();
  return;
}


// ==== 00016120  vrapi_GetHandMesh  size=8

void vrapi_GetHandMesh(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_StopTrackingObjectType_V1 + DAT_00016128 + 6))();
  return;
}


// ==== 0001612c  vrapi_GetHandPose  size=18

void vrapi_GetHandPose(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001613c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_StartTrackingObjectType + DAT_00016140 + 2))();
  return;
}


// ==== 00016144  vrapi_EnumerateSupportedTrackedObjectTypes_V1  size=8

void vrapi_EnumerateSupportedTrackedObjectTypes_V1(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001614a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodyConfigBodyTracking + DAT_0001614c + 2))();
  return;
}


// ==== 00016150  vrapi_StartTrackingObjectType_V1  size=8

void vrapi_StartTrackingObjectType_V1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodyGetSkeleton + DAT_00016158 + 6))();
  return;
}


// ==== 0001615c  vrapi_StopTrackingObjectType_V1  size=8

void vrapi_StopTrackingObjectType_V1(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016162. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000161ac + DAT_00016164 + 2))();
  return;
}


// ==== 00016168  vrapi_EnumerateSupportedTrackedObjectTypes  size=8

void vrapi_EnumerateSupportedTrackedObjectTypes(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001616e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodyOverridePoseInputs + DAT_00016170 + 2))();
  return;
}


// ==== 00016174  vrapi_StartTrackingObjectType  size=8

void vrapi_StartTrackingObjectType(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001617a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_BodySetOffsetPoseInputs + DAT_0001617c + 6))();
  return;
}


// ==== 00016180  vrapi_StopTrackingObjectType  size=8

void vrapi_StopTrackingObjectType(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_000161dc + DAT_00016188 + 2))();
  return;
}


// ==== 0001618c  vrapi_BodyConfigBodyTracking  size=8

void vrapi_BodyConfigBodyTracking(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetPropertyInt + DAT_00016194 + 2))();
  return;
}


// ==== 00016198  vrapi_BodyGetSkeleton  size=8

void vrapi_BodyGetSkeleton(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001619e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowSystemUI + DAT_000161a0 + 6))();
  return;
}


// ==== 000161a4  vrapi_BodyGetPose  size=8

void vrapi_BodyGetPose(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001620c + DAT_000161ac + 2))();
  return;
}


// ==== 000161b0  vrapi_BodyGetState  size=8

void vrapi_BodyGetState(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowFatalError + DAT_000161b8 + 2))();
  return;
}


// ==== 000161bc  vrapi_BodyOverridePoseInputs  size=8

void vrapi_BodyOverridePoseInputs(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&UNK_0001622e + DAT_000161c4))();
  return;
}


// ==== 000161c8  vrapi_BodySetOffsetPoseInputs  size=8

void vrapi_BodySetOffsetPoseInputs(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000161d0 + 0x1623e))();
  return;
}


// ==== 000161d4  vrapi_SetPropertyInt  size=8

void vrapi_SetPropertyInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_SetClientColorDesc + DAT_000161dc + 6))();
  return;
}


// ==== 000161e0  vrapi_SetPropertyFloat  size=8

void vrapi_SetPropertyFloat(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_0001625c + DAT_000161e8 + 2))();
  return;
}


// ==== 000161ec  vrapi_GetPropertyInt  size=8

void vrapi_GetPropertyInt(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000161f4 + 0x161f2))();
  return;
}


// ==== 000161f8  vrapi_ShowSystemUI  size=8

void vrapi_ShowSystemUI(void)

{
                    /* WARNING: Could not recover jumptable at 0x000161fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016200 + DAT_00016200 + 2))();
  return;
}


// ==== 00016204  vrapi_ShowSystemUIWithExtra  size=8

void vrapi_ShowSystemUIWithExtra(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001620a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ReturnToHome + DAT_0001620c + 2))();
  return;
}


// ==== 00016210  vrapi_ReturnToHome  size=8

void vrapi_ReturnToHome(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_ShowFatalError + DAT_00016218 + 6))();
  return;
}


// ==== 0001621c  vrapi_ShowFatalError  size=18

void vrapi_ShowFatalError(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001622c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_GetHmdColorDesc + DAT_00016230 + 2))();
  return;
}


// ==== 00016234  vrapi_GetHmdColorDesc  size=14

void vrapi_GetHmdColorDesc(void)

{
  (**(code **)((int)&DAT_00016250 + DAT_00016244 + 2))();
  return;
}


// ==== 00016254  vrapi_UpdateHmdInfo  size=8

void vrapi_UpdateHmdInfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001625a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001625c + 0x16276))();
  return;
}


// ==== 00016260  vrapi_PollEvent  size=8

void vrapi_PollEvent(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016266. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(vrapi_UpdateFoveation + DAT_00016268 + 2))();
  return;
}


// ==== 0001626c  vrapi_SetAADTLutData  size=18

void vrapi_SetAADTLutData(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001627c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&DAT_00016298 + DAT_00016280 + 2))();
  return;
}


// ==== 00016284  vrapi_UpdateFoveation  size=8

void vrapi_UpdateFoveation(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001628a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001628c + 0x162b2))();
  return;
}


// ==== 00016290  vrapi_GetFrameMetric  size=8

void vrapi_GetFrameMetric(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00016298 + 0x162c2))();
  return;
}


// ==== 0001629c  vrapi_SendTrexTestCommand  size=8

void vrapi_SendTrexTestCommand(void)

{
                    /* WARNING: Could not recover jumptable at 0x000162a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000162a4 + 0x162d2))();
  return;
}


// ==== 000162a8  FUN_000162a8  size=116

void FUN_000162a8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001632c + 0x162bc) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00016330 + 0x162f6)), iVar1 != 0)) {
    uVar3 = FUN_0001824c(param_2[1],DAT_00016334 + 0x16306,DAT_00016338 + 0x16308);
    puVar2 = (undefined4 *)(DAT_00016340 + 0x16314);
    *(undefined4 *)(DAT_0001633c + 0x16312) = uVar3;
    FUN_00018af4(puVar2);
  }
  uVar3 = *param_2;
  uVar4 = *(undefined4 *)(DAT_00016344 + 0x162ce);
  FUN_00018584(param_3);
  uVar3 = FUN_00018384(uVar3,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar3;
  return;
}


// ==== 0001634c  FUN_0001634c  size=158

void FUN_0001634c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_28;
  
  FUN_000184fc(&iStack_28,DAT_00016410 + 0x16362);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016414 + 0x1636e) & 1) == 0) &&
     (iVar2 = FUN_00018a80((uint *)(DAT_00016418 + 0x163c0)), iVar2 != 0)) {
    uVar1 = FUN_00018558(&iStack_28);
    uVar1 = FUN_0001828c(uVar1,DAT_0001641c + 0x163d4,DAT_00016420 + 0x163d6);
    puVar3 = (undefined4 *)(DAT_00016428 + 0x163e2);
    *(undefined4 *)(DAT_00016424 + 0x163e0) = uVar1;
    FUN_00018af4(puVar3);
  }
  uVar1 = FUN_00018558(&iStack_28);
  uVar4 = *(undefined4 *)(DAT_0001642c + 0x16384);
  FUN_00018584(param_2);
  FUN_00018584(param_4);
  uVar1 = FUN_000183ec(uVar1,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar1;
  FUN_00018534(&iStack_28);
  return;
}


// ==== 00016434  FUN_00016434  size=36

void FUN_00016434(int *param_1)

{
  (**(code **)(*param_1 + 0x214))();
  return;
}


// ==== 00016458  FUN_00016458  size=40

void FUN_00016458(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0001649c  FUN_0001649c  size=40

void FUN_0001649c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 000164e0  FUN_000164e0  size=40

void FUN_000164e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00016524  FUN_00016524  size=84

int * FUN_00016524(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  FUN_00018588(param_1);
  if (param_2 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(param_2);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}


// ==== 000165e6  FUN_000165e6  size=8

void FUN_000165e6(uint *param_1)

{
  FUN_00018820(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}


// ==== 000165ee  FUN_000165ee  size=92

int * FUN_000165ee(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = FUN_00018584(param_2);
  FUN_00018588(param_1);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(iVar1);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}


// ==== 0001668e  FUN_0001668e  size=92

int * FUN_0001668e(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = FUN_00018584(param_2);
  FUN_00018588(param_1);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(iVar1);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}


// ==== 00016784  FUN_00016784  size=128

undefined4 * FUN_00016784(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 *puVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_14;
  
  FUN_00016c1c(param_1);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016858 + 0x16796) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_0001685c + 0x167de)), iVar1 != 0)) {
    uVar2 = FUN_0001824c(param_1[1],DAT_00016860 + 0x167ee,DAT_00016864 + 0x167f0);
    puVar3 = (undefined4 *)(DAT_0001686c + 0x167fc);
    *(undefined4 *)(DAT_00016868 + 0x167fa) = uVar2;
    FUN_00018af4(puVar3);
  }
  iVar1 = FUN_0001831c(param_1[1],*(undefined4 *)(DAT_00016870 + 0x167a6));
  FUN_00018588(&local_14);
  local_14 = iVar1;
  uVar2 = FUN_00018584(&local_14);
  uVar6 = FUN_000182e0(uVar2);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  *param_1 = (int)uVar6;
  uVar4 = extraout_r2;
  uVar5 = extraout_r3;
  if (local_14 != 0) {
    FUN_00018308(local_14);
    local_14 = 0;
    uVar2 = extraout_r1;
    uVar4 = extraout_r2_00;
    uVar5 = extraout_r3_00;
  }
  FUN_000186b4(&local_14,uVar2,uVar4,uVar5);
  return param_1;
}


// ==== 00016878  FUN_00016878  size=140

void FUN_00016878(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_1c;
  
  FUN_000184fc(&iStack_1c,DAT_00016928 + 0x1688e);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_0001692c + 0x16896) & 1) == 0) &&
     (iVar2 = FUN_00018a80((uint *)(DAT_00016930 + 0x168da)), iVar2 != 0)) {
    uVar1 = FUN_00018558(&iStack_1c);
    uVar1 = FUN_0001828c(uVar1,DAT_00016934 + 0x168ee,DAT_00016938 + 0x168f0);
    puVar3 = (undefined4 *)(DAT_00016940 + 0x168fc);
    *(undefined4 *)(DAT_0001693c + 0x168fa) = uVar1;
    FUN_00018af4(puVar3);
  }
  uVar1 = FUN_00018558(&iStack_1c);
  uVar4 = *(undefined4 *)(DAT_00016944 + 0x168ac);
  FUN_00018584(param_2);
  uVar1 = FUN_000183ec(uVar1,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar1;
  FUN_00018534(&iStack_1c);
  return;
}


// ==== 0001694c  FUN_0001694c  size=112

void FUN_0001694c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_000169cc + 0x16960) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_000169d0 + 0x16996)), iVar1 != 0)) {
    uVar3 = FUN_0001824c(param_2[1],DAT_000169d4 + 0x169a6,DAT_000169d8 + 0x169a8);
    puVar2 = (undefined4 *)(DAT_000169e0 + 0x169b4);
    *(undefined4 *)(DAT_000169dc + 0x169b2) = uVar3;
    FUN_00018af4(puVar2);
  }
  uVar4 = *param_2;
  uVar3 = *(undefined4 *)(DAT_000169e4 + 0x16970);
  FUN_00018584(param_3);
  uVar3 = FUN_00018384(uVar4,uVar3);
  FUN_00018588(param_1);
  *param_1 = uVar3;
  return;
}


// ==== 000169ec  FUN_000169ec  size=126

void FUN_000169ec(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016a7c + 0x16a00) & 1) == 0) &&
     (iVar1 = FUN_00018a80((uint *)(DAT_00016a80 + 0x16a44)), iVar1 != 0)) {
    uVar3 = FUN_0001824c(param_2[1],DAT_00016a84 + 0x16a54,DAT_00016a88 + 0x16a56);
    puVar2 = (undefined4 *)(DAT_00016a90 + 0x16a62);
    *(undefined4 *)(DAT_00016a8c + 0x16a60) = uVar3;
    FUN_00018af4(puVar2);
  }
  uVar3 = *param_2;
  uVar4 = *(undefined4 *)(DAT_00016a94 + 0x16a12);
  FUN_00018584(param_3);
  FUN_00018584(param_4);
  uVar3 = FUN_00018384(uVar3,uVar4);
  FUN_00018588(param_1);
  *param_1 = uVar3;
  return;
}


// ==== 00016a9c  FUN_00016a9c  size=40

void FUN_00016a9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00016ae0  FUN_00016ae0  size=108

void FUN_00016ae0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_14;
  
  FUN_000184fc(&iStack_14,DAT_00016b70 + 0x16af0);
  DataMemoryBarrier(0x1b);
  if (((*(byte *)(DAT_00016b74 + 0x16af8) & 1) == 0) &&
     (iVar2 = FUN_00018a80((uint *)(DAT_00016b78 + 0x16b22)), iVar2 != 0)) {
    uVar1 = FUN_00018558(&iStack_14);
    uVar1 = FUN_0001828c(uVar1,DAT_00016b7c + 0x16b36,DAT_00016b80 + 0x16b38);
    puVar3 = (undefined4 *)(DAT_00016b88 + 0x16b44);
    *(undefined4 *)(DAT_00016b84 + 0x16b42) = uVar1;
    FUN_00018af4(puVar3);
  }
  uVar1 = FUN_00018558(&iStack_14);
  FUN_000183b8(uVar1,*(undefined4 *)(DAT_00016b8c + 0x16b0c));
  FUN_00018534(&iStack_14);
  return;
}


// ==== 00016b94  FUN_00016b94  size=40

void FUN_00016b94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00016bd8  FUN_00016bd8  size=40

void FUN_00016bd8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  if (param_1[1] != 0) {
    FUN_000182f4(param_1[1]);
    param_1[1] = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1_00;
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00016c1c  FUN_00016c1c  size=50

undefined4 * FUN_00016c1c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  FUN_00018588(param_1);
  iVar1 = DAT_00016c84;
  param_1[1] = 0;
  FUN_000184fc(&iStack_14,iVar1 + 0x16c32);
  uVar2 = FUN_0001855c(&iStack_14);
  uVar2 = FUN_000182e0(uVar2);
  param_1[1] = uVar2;
  FUN_00018534(&iStack_14);
  return param_1;
}


// ==== 00016c88  FUN_00016c88  size=28

void FUN_00016c88(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  if (*param_1 != 0) {
    FUN_000182f4(*param_1);
    *param_1 = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  FUN_000186b4(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00016cb2  FUN_00016cb2  size=92

int * FUN_00016cb2(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = FUN_00018584(param_2);
  FUN_00018588(param_1);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(iVar1);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}


// ==== 00016d7c  FUN_00016d7c  size=84

int * FUN_00016d7c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  FUN_00018588(param_1);
  if (param_2 == 0) {
    iVar1 = *param_1;
    param_1[1] = 0;
  }
  else {
    iVar1 = FUN_000182e0(param_2);
    *param_1 = iVar1;
    param_1[1] = 0;
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = FUN_000182cc(iVar1);
  FUN_000184f8(&iStack_14,uVar2);
  uVar2 = FUN_0001855c(&iStack_14);
  iVar1 = FUN_000182e0(uVar2);
  param_1[1] = iVar1;
  FUN_00018534(&iStack_14);
  return param_1;
}


// ==== 00016e3e  FUN_00016e3e  size=16

void FUN_00016e3e(void)

{
  FUN_00017190();
                    /* WARNING: Subroutine does not return */
  FUN_000171b8();
}


// ==== 00016e4e  FUN_00016e4e  size=8

void FUN_00016e4e(void)

{
  FUN_000171e0();
  FUN_00017208();
  FUN_00017230();
  FUN_00017258();
  FUN_00017280();
  FUN_000172a8();
  FUN_000172d0();
  FUN_000172f8();
  FUN_00017320();
  FUN_00017348();
  FUN_00017370();
                    /* WARNING: Subroutine does not return */
  FUN_00017398();
}


// ==== 00016e56  FUN_00016e56  size=88

void FUN_00016e56(void)

{
  FUN_00017208();
  FUN_00017230();
  FUN_00017258();
  FUN_00017280();
  FUN_000172a8();
  FUN_000172d0();
  FUN_000172f8();
  FUN_00017320();
  FUN_00017348();
  FUN_00017370();
                    /* WARNING: Subroutine does not return */
  FUN_00017398();
}


// ==== 00016eae  FUN_00016eae  size=8

void FUN_00016eae(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_000173c0();
}


// ==== 00016eb6  FUN_00016eb6  size=8

void FUN_00016eb6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_000173e8();
}


// ==== 00016ebe  FUN_00016ebe  size=8

void FUN_00016ebe(void)

{
  FUN_00017410();
                    /* WARNING: Subroutine does not return */
  FUN_00017438();
}


// ==== 00016ec6  FUN_00016ec6  size=8

void FUN_00016ec6(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00017438();
}


// ==== 00016ece  FUN_00016ece  size=8

void FUN_00016ece(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00017460();
}


// ==== 00016ed6  FUN_00016ed6  size=8

void FUN_00016ed6(void)

{
  FUN_00017488();
  FUN_000174b0();
                    /* WARNING: Subroutine does not return */
  FUN_000174d8();
}


// ==== 00016ede  FUN_00016ede  size=16

void FUN_00016ede(void)

{
  FUN_000174b0();
                    /* WARNING: Subroutine does not return */
  FUN_000174d8();
}


// ==== 00016eee  FUN_00016eee  size=16

void FUN_00016eee(void)

{
  FUN_00017500();
  FUN_00017528();
  FUN_00017550();
  FUN_00017578();
  FUN_000175a0();
  FUN_000175c8();
  FUN_000175f0();
  FUN_00017618();
  FUN_00017640();
                    /* WARNING: Subroutine does not return */
  FUN_00017668();
}


// ==== 00016efe  FUN_00016efe  size=64

void FUN_00016efe(void)

{
  FUN_00017550();
  FUN_00017578();
  FUN_000175a0();
  FUN_000175c8();
  FUN_000175f0();
  FUN_00017618();
  FUN_00017640();
                    /* WARNING: Subroutine does not return */
  FUN_00017668();
}


// ==== 00016f3e  FUN_00016f3e  size=16

void FUN_00016f3e(void)

{
  FUN_00017690();
  FUN_000176b8();
  FUN_000176e0();
  FUN_00017708();
  FUN_00017730();
  FUN_00017758();
  FUN_00017780();
  FUN_000177a8();
  FUN_000177d0();
  FUN_000177f8();
  FUN_00017820();
  FUN_00017848();
  FUN_00017870();
  FUN_00017898();
  FUN_000178c0();
  FUN_000178e8();
  FUN_00017910();
  FUN_00017938();
  FUN_00017960();
  FUN_00017988();
  FUN_000179b0();
  FUN_000179d8();
  FUN_00017a00();
  FUN_00017a28();
  FUN_00017a50();
  FUN_00017a78();
  FUN_00017aa0();
  FUN_00017ac8();
  FUN_00017af0();
  FUN_00017b18();
  FUN_00017b40();
  FUN_00017b68();
  FUN_00017b90();
  FUN_00017bb8();
  FUN_00017be0();
  FUN_00017c08();
  FUN_00017c30();
  FUN_00017c58();
  FUN_00017c80();
  FUN_00017ca8();
  FUN_00017cd0();
  FUN_00017cf8();
  FUN_00017d20();
  FUN_00017d48();
  FUN_00017d70();
  FUN_00017d98();
  FUN_00017dc0();
  FUN_00017de8();
  FUN_00017e10();
  FUN_00017e38();
  FUN_00017e60();
  FUN_00017e88();
  FUN_00017eb0();
  FUN_00017ed8();
  FUN_00017f00();
  FUN_00017f28();
  FUN_00017f50();
  FUN_00017f78();
  FUN_00017fa0();
  FUN_00017fc8();
  FUN_00017ff0();
  FUN_00018018();
  FUN_00018040();
  FUN_00018068();
  FUN_00018090();
                    /* WARNING: Subroutine does not return */
  FUN_000180b8();
}


// ==== 00016f4e  FUN_00016f4e  size=512

void FUN_00016f4e(void)

{
  FUN_000176e0();
  FUN_00017708();
  FUN_00017730();
  FUN_00017758();
  FUN_00017780();
  FUN_000177a8();
  FUN_000177d0();
  FUN_000177f8();
  FUN_00017820();
  FUN_00017848();
  FUN_00017870();
  FUN_00017898();
  FUN_000178c0();
  FUN_000178e8();
  FUN_00017910();
  FUN_00017938();
  FUN_00017960();
  FUN_00017988();
  FUN_000179b0();
  FUN_000179d8();
  FUN_00017a00();
  FUN_00017a28();
  FUN_00017a50();
  FUN_00017a78();
  FUN_00017aa0();
  FUN_00017ac8();
  FUN_00017af0();
  FUN_00017b18();
  FUN_00017b40();
  FUN_00017b68();
  FUN_00017b90();
  FUN_00017bb8();
  FUN_00017be0();
  FUN_00017c08();
  FUN_00017c30();
  FUN_00017c58();
  FUN_00017c80();
  FUN_00017ca8();
  FUN_00017cd0();
  FUN_00017cf8();
  FUN_00017d20();
  FUN_00017d48();
  FUN_00017d70();
  FUN_00017d98();
  FUN_00017dc0();
  FUN_00017de8();
  FUN_00017e10();
  FUN_00017e38();
  FUN_00017e60();
  FUN_00017e88();
  FUN_00017eb0();
  FUN_00017ed8();
  FUN_00017f00();
  FUN_00017f28();
  FUN_00017f50();
  FUN_00017f78();
  FUN_00017fa0();
  FUN_00017fc8();
  FUN_00017ff0();
  FUN_00018018();
  FUN_00018040();
  FUN_00018068();
  FUN_00018090();
                    /* WARNING: Subroutine does not return */
  FUN_000180b8();
}


// ==== 0001714e  FUN_0001714e  size=8

void FUN_0001714e(void)

{
  FUN_000180e0();
  FUN_00018108();
  FUN_00018130();
  FUN_00018158();
  FUN_00018180();
  FUN_000181a8();
  FUN_000181d0();
                    /* WARNING: Subroutine does not return */
  FUN_000181f8();
}


// ==== 00017156  FUN_00017156  size=56

void FUN_00017156(void)

{
  FUN_00018108();
  FUN_00018130();
  FUN_00018158();
  FUN_00018180();
  FUN_000181a8();
  FUN_000181d0();
                    /* WARNING: Subroutine does not return */
  FUN_000181f8();
}


// ==== 00017190  FUN_00017190  size=26

void FUN_00017190(void)

{
  __android_log_print(7,DAT_000171ac + 0x171a0,DAT_000171b0 + 0x171a2,DAT_000171b4 + 0x171a4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000171b8  FUN_000171b8  size=26

void FUN_000171b8(void)

{
  __android_log_print(7,DAT_000171d4 + 0x171c8,DAT_000171d8 + 0x171ca,DAT_000171dc + 0x171cc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000171e0  FUN_000171e0  size=26

void FUN_000171e0(void)

{
  __android_log_print(7,DAT_000171fc + 0x171f0,DAT_00017200 + 0x171f2,DAT_00017204 + 0x171f4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017208  FUN_00017208  size=26

void FUN_00017208(void)

{
  __android_log_print(7,DAT_00017224 + 0x17218,DAT_00017228 + 0x1721a,DAT_0001722c + 0x1721c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017230  FUN_00017230  size=26

void FUN_00017230(void)

{
  __android_log_print(7,DAT_0001724c + 0x17240,DAT_00017250 + 0x17242,DAT_00017254 + 0x17244);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017258  FUN_00017258  size=26

void FUN_00017258(void)

{
  __android_log_print(7,DAT_00017274 + 0x17268,DAT_00017278 + 0x1726a,DAT_0001727c + 0x1726c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017280  FUN_00017280  size=26

void FUN_00017280(void)

{
  __android_log_print(7,DAT_0001729c + 0x17290,DAT_000172a0 + 0x17292,DAT_000172a4 + 0x17294);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000172a8  FUN_000172a8  size=26

void FUN_000172a8(void)

{
  __android_log_print(7,DAT_000172c4 + 0x172b8,DAT_000172c8 + 0x172ba,DAT_000172cc + 0x172bc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000172d0  FUN_000172d0  size=26

void FUN_000172d0(void)

{
  __android_log_print(7,DAT_000172ec + 0x172e0,DAT_000172f0 + 0x172e2,DAT_000172f4 + 0x172e4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000172f8  FUN_000172f8  size=26

void FUN_000172f8(void)

{
  __android_log_print(7,DAT_00017314 + 0x17308,DAT_00017318 + 0x1730a,DAT_0001731c + 0x1730c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017320  FUN_00017320  size=26

void FUN_00017320(void)

{
  __android_log_print(7,DAT_0001733c + 0x17330,DAT_00017340 + 0x17332,DAT_00017344 + 0x17334);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017348  FUN_00017348  size=26

void FUN_00017348(void)

{
  __android_log_print(7,DAT_00017364 + 0x17358,DAT_00017368 + 0x1735a,DAT_0001736c + 0x1735c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017370  FUN_00017370  size=26

void FUN_00017370(void)

{
  __android_log_print(7,DAT_0001738c + 0x17380,DAT_00017390 + 0x17382,DAT_00017394 + 0x17384);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017398  FUN_00017398  size=26

void FUN_00017398(void)

{
  __android_log_print(7,DAT_000173b4 + 0x173a8,DAT_000173b8 + 0x173aa,DAT_000173bc + 0x173ac);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000173c0  FUN_000173c0  size=26

void FUN_000173c0(void)

{
  __android_log_print(7,DAT_000173dc + 0x173d0,DAT_000173e0 + 0x173d2,DAT_000173e4 + 0x173d4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000173e8  FUN_000173e8  size=26

void FUN_000173e8(void)

{
  __android_log_print(7,DAT_00017404 + 0x173f8,DAT_00017408 + 0x173fa,DAT_0001740c + 0x173fc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017410  FUN_00017410  size=26

void FUN_00017410(void)

{
  __android_log_print(7,DAT_0001742c + 0x17420,DAT_00017430 + 0x17422,DAT_00017434 + 0x17424);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017438  FUN_00017438  size=26

void FUN_00017438(void)

{
  __android_log_print(7,DAT_00017454 + 0x17448,DAT_00017458 + 0x1744a,DAT_0001745c + 0x1744c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017460  FUN_00017460  size=26

void FUN_00017460(void)

{
  __android_log_print(7,DAT_0001747c + 0x17470,DAT_00017480 + 0x17472,DAT_00017484 + 0x17474);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017488  FUN_00017488  size=26

void FUN_00017488(void)

{
  __android_log_print(7,DAT_000174a4 + 0x17498,DAT_000174a8 + 0x1749a,DAT_000174ac + 0x1749c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000174b0  FUN_000174b0  size=26

void FUN_000174b0(void)

{
  __android_log_print(7,DAT_000174cc + 0x174c0,DAT_000174d0 + 0x174c2,DAT_000174d4 + 0x174c4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000174d8  FUN_000174d8  size=26

void FUN_000174d8(void)

{
  __android_log_print(7,DAT_000174f4 + 0x174e8,DAT_000174f8 + 0x174ea,DAT_000174fc + 0x174ec);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017500  FUN_00017500  size=26

void FUN_00017500(void)

{
  __android_log_print(7,DAT_0001751c + 0x17510,DAT_00017520 + 0x17512,DAT_00017524 + 0x17514);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017528  FUN_00017528  size=26

void FUN_00017528(void)

{
  __android_log_print(7,DAT_00017544 + 0x17538,DAT_00017548 + 0x1753a,DAT_0001754c + 0x1753c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017550  FUN_00017550  size=26

void FUN_00017550(void)

{
  __android_log_print(7,DAT_0001756c + 0x17560,DAT_00017570 + 0x17562,DAT_00017574 + 0x17564);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017578  FUN_00017578  size=26

void FUN_00017578(void)

{
  __android_log_print(7,DAT_00017594 + 0x17588,DAT_00017598 + 0x1758a,DAT_0001759c + 0x1758c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000175a0  FUN_000175a0  size=26

void FUN_000175a0(void)

{
  __android_log_print(7,DAT_000175bc + 0x175b0,DAT_000175c0 + 0x175b2,DAT_000175c4 + 0x175b4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000175c8  FUN_000175c8  size=26

void FUN_000175c8(void)

{
  __android_log_print(7,DAT_000175e4 + 0x175d8,DAT_000175e8 + 0x175da,DAT_000175ec + 0x175dc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000175f0  FUN_000175f0  size=26

void FUN_000175f0(void)

{
  __android_log_print(7,DAT_0001760c + 0x17600,DAT_00017610 + 0x17602,DAT_00017614 + 0x17604);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017618  FUN_00017618  size=26

void FUN_00017618(void)

{
  __android_log_print(7,DAT_00017634 + 0x17628,DAT_00017638 + 0x1762a,DAT_0001763c + 0x1762c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017640  FUN_00017640  size=26

void FUN_00017640(void)

{
  __android_log_print(7,DAT_0001765c + 0x17650,DAT_00017660 + 0x17652,DAT_00017664 + 0x17654);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017668  FUN_00017668  size=26

void FUN_00017668(void)

{
  __android_log_print(7,DAT_00017684 + 0x17678,DAT_00017688 + 0x1767a,DAT_0001768c + 0x1767c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017690  FUN_00017690  size=26

void FUN_00017690(void)

{
  __android_log_print(7,DAT_000176ac + 0x176a0,DAT_000176b0 + 0x176a2,DAT_000176b4 + 0x176a4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000176b8  FUN_000176b8  size=26

void FUN_000176b8(void)

{
  __android_log_print(7,DAT_000176d4 + 0x176c8,DAT_000176d8 + 0x176ca,DAT_000176dc + 0x176cc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000176e0  FUN_000176e0  size=26

void FUN_000176e0(void)

{
  __android_log_print(7,DAT_000176fc + 0x176f0,DAT_00017700 + 0x176f2,DAT_00017704 + 0x176f4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017708  FUN_00017708  size=26

void FUN_00017708(void)

{
  __android_log_print(7,DAT_00017724 + 0x17718,DAT_00017728 + 0x1771a,DAT_0001772c + 0x1771c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017730  FUN_00017730  size=26

void FUN_00017730(void)

{
  __android_log_print(7,DAT_0001774c + 0x17740,DAT_00017750 + 0x17742,DAT_00017754 + 0x17744);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017758  FUN_00017758  size=26

void FUN_00017758(void)

{
  __android_log_print(7,DAT_00017774 + 0x17768,DAT_00017778 + 0x1776a,DAT_0001777c + 0x1776c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017780  FUN_00017780  size=26

void FUN_00017780(void)

{
  __android_log_print(7,DAT_0001779c + 0x17790,DAT_000177a0 + 0x17792,DAT_000177a4 + 0x17794);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000177a8  FUN_000177a8  size=26

void FUN_000177a8(void)

{
  __android_log_print(7,DAT_000177c4 + 0x177b8,DAT_000177c8 + 0x177ba,DAT_000177cc + 0x177bc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000177d0  FUN_000177d0  size=26

void FUN_000177d0(void)

{
  __android_log_print(7,DAT_000177ec + 0x177e0,DAT_000177f0 + 0x177e2,DAT_000177f4 + 0x177e4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000177f8  FUN_000177f8  size=26

void FUN_000177f8(void)

{
  __android_log_print(7,DAT_00017814 + 0x17808,DAT_00017818 + 0x1780a,DAT_0001781c + 0x1780c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017820  FUN_00017820  size=26

void FUN_00017820(void)

{
  __android_log_print(7,DAT_0001783c + 0x17830,DAT_00017840 + 0x17832,DAT_00017844 + 0x17834);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017848  FUN_00017848  size=26

void FUN_00017848(void)

{
  __android_log_print(7,DAT_00017864 + 0x17858,DAT_00017868 + 0x1785a,DAT_0001786c + 0x1785c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017870  FUN_00017870  size=26

void FUN_00017870(void)

{
  __android_log_print(7,DAT_0001788c + 0x17880,DAT_00017890 + 0x17882,DAT_00017894 + 0x17884);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017898  FUN_00017898  size=26

void FUN_00017898(void)

{
  __android_log_print(7,DAT_000178b4 + 0x178a8,DAT_000178b8 + 0x178aa,DAT_000178bc + 0x178ac);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000178c0  FUN_000178c0  size=26

void FUN_000178c0(void)

{
  __android_log_print(7,DAT_000178dc + 0x178d0,DAT_000178e0 + 0x178d2,DAT_000178e4 + 0x178d4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000178e8  FUN_000178e8  size=26

void FUN_000178e8(void)

{
  __android_log_print(7,DAT_00017904 + 0x178f8,DAT_00017908 + 0x178fa,DAT_0001790c + 0x178fc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017910  FUN_00017910  size=26

void FUN_00017910(void)

{
  __android_log_print(7,DAT_0001792c + 0x17920,DAT_00017930 + 0x17922,DAT_00017934 + 0x17924);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017938  FUN_00017938  size=26

void FUN_00017938(void)

{
  __android_log_print(7,DAT_00017954 + 0x17948,DAT_00017958 + 0x1794a,DAT_0001795c + 0x1794c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017960  FUN_00017960  size=26

void FUN_00017960(void)

{
  __android_log_print(7,DAT_0001797c + 0x17970,DAT_00017980 + 0x17972,DAT_00017984 + 0x17974);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017988  FUN_00017988  size=26

void FUN_00017988(void)

{
  __android_log_print(7,DAT_000179a4 + 0x17998,DAT_000179a8 + 0x1799a,DAT_000179ac + 0x1799c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000179b0  FUN_000179b0  size=26

void FUN_000179b0(void)

{
  __android_log_print(7,DAT_000179cc + 0x179c0,DAT_000179d0 + 0x179c2,DAT_000179d4 + 0x179c4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000179d8  FUN_000179d8  size=26

void FUN_000179d8(void)

{
  __android_log_print(7,DAT_000179f4 + 0x179e8,DAT_000179f8 + 0x179ea,DAT_000179fc + 0x179ec);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017a00  FUN_00017a00  size=26

void FUN_00017a00(void)

{
  __android_log_print(7,DAT_00017a1c + 0x17a10,DAT_00017a20 + 0x17a12,DAT_00017a24 + 0x17a14);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017a28  FUN_00017a28  size=26

void FUN_00017a28(void)

{
  __android_log_print(7,DAT_00017a44 + 0x17a38,DAT_00017a48 + 0x17a3a,DAT_00017a4c + 0x17a3c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017a50  FUN_00017a50  size=26

void FUN_00017a50(void)

{
  __android_log_print(7,DAT_00017a6c + 0x17a60,DAT_00017a70 + 0x17a62,DAT_00017a74 + 0x17a64);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017a78  FUN_00017a78  size=26

void FUN_00017a78(void)

{
  __android_log_print(7,DAT_00017a94 + 0x17a88,DAT_00017a98 + 0x17a8a,DAT_00017a9c + 0x17a8c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017aa0  FUN_00017aa0  size=26

void FUN_00017aa0(void)

{
  __android_log_print(7,DAT_00017abc + 0x17ab0,DAT_00017ac0 + 0x17ab2,DAT_00017ac4 + 0x17ab4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017ac8  FUN_00017ac8  size=26

void FUN_00017ac8(void)

{
  __android_log_print(7,DAT_00017ae4 + 0x17ad8,DAT_00017ae8 + 0x17ada,DAT_00017aec + 0x17adc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017af0  FUN_00017af0  size=26

void FUN_00017af0(void)

{
  __android_log_print(7,DAT_00017b0c + 0x17b00,DAT_00017b10 + 0x17b02,DAT_00017b14 + 0x17b04);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017b18  FUN_00017b18  size=26

void FUN_00017b18(void)

{
  __android_log_print(7,DAT_00017b34 + 0x17b28,DAT_00017b38 + 0x17b2a,DAT_00017b3c + 0x17b2c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017b40  FUN_00017b40  size=26

void FUN_00017b40(void)

{
  __android_log_print(7,DAT_00017b5c + 0x17b50,DAT_00017b60 + 0x17b52,DAT_00017b64 + 0x17b54);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017b68  FUN_00017b68  size=26

void FUN_00017b68(void)

{
  __android_log_print(7,DAT_00017b84 + 0x17b78,DAT_00017b88 + 0x17b7a,DAT_00017b8c + 0x17b7c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017b90  FUN_00017b90  size=26

void FUN_00017b90(void)

{
  __android_log_print(7,DAT_00017bac + 0x17ba0,DAT_00017bb0 + 0x17ba2,DAT_00017bb4 + 0x17ba4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017bb8  FUN_00017bb8  size=26

void FUN_00017bb8(void)

{
  __android_log_print(7,DAT_00017bd4 + 0x17bc8,DAT_00017bd8 + 0x17bca,DAT_00017bdc + 0x17bcc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017be0  FUN_00017be0  size=26

void FUN_00017be0(void)

{
  __android_log_print(7,DAT_00017bfc + 0x17bf0,DAT_00017c00 + 0x17bf2,DAT_00017c04 + 0x17bf4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017c08  FUN_00017c08  size=26

void FUN_00017c08(void)

{
  __android_log_print(7,DAT_00017c24 + 0x17c18,DAT_00017c28 + 0x17c1a,DAT_00017c2c + 0x17c1c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017c30  FUN_00017c30  size=26

void FUN_00017c30(void)

{
  __android_log_print(7,DAT_00017c4c + 0x17c40,DAT_00017c50 + 0x17c42,DAT_00017c54 + 0x17c44);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017c58  FUN_00017c58  size=26

void FUN_00017c58(void)

{
  __android_log_print(7,DAT_00017c74 + 0x17c68,DAT_00017c78 + 0x17c6a,DAT_00017c7c + 0x17c6c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017c80  FUN_00017c80  size=26

void FUN_00017c80(void)

{
  __android_log_print(7,DAT_00017c9c + 0x17c90,DAT_00017ca0 + 0x17c92,DAT_00017ca4 + 0x17c94);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017ca8  FUN_00017ca8  size=26

void FUN_00017ca8(void)

{
  __android_log_print(7,DAT_00017cc4 + 0x17cb8,DAT_00017cc8 + 0x17cba,DAT_00017ccc + 0x17cbc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017cd0  FUN_00017cd0  size=26

void FUN_00017cd0(void)

{
  __android_log_print(7,DAT_00017cec + 0x17ce0,DAT_00017cf0 + 0x17ce2,DAT_00017cf4 + 0x17ce4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017cf8  FUN_00017cf8  size=26

void FUN_00017cf8(void)

{
  __android_log_print(7,DAT_00017d14 + 0x17d08,DAT_00017d18 + 0x17d0a,DAT_00017d1c + 0x17d0c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017d20  FUN_00017d20  size=26

void FUN_00017d20(void)

{
  __android_log_print(7,DAT_00017d3c + 0x17d30,DAT_00017d40 + 0x17d32,DAT_00017d44 + 0x17d34);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017d48  FUN_00017d48  size=26

void FUN_00017d48(void)

{
  __android_log_print(7,DAT_00017d64 + 0x17d58,DAT_00017d68 + 0x17d5a,DAT_00017d6c + 0x17d5c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017d70  FUN_00017d70  size=26

void FUN_00017d70(void)

{
  __android_log_print(7,DAT_00017d8c + 0x17d80,DAT_00017d90 + 0x17d82,DAT_00017d94 + 0x17d84);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017d98  FUN_00017d98  size=26

void FUN_00017d98(void)

{
  __android_log_print(7,DAT_00017db4 + 0x17da8,DAT_00017db8 + 0x17daa,DAT_00017dbc + 0x17dac);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017dc0  FUN_00017dc0  size=26

void FUN_00017dc0(void)

{
  __android_log_print(7,DAT_00017ddc + 0x17dd0,DAT_00017de0 + 0x17dd2,DAT_00017de4 + 0x17dd4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017de8  FUN_00017de8  size=26

void FUN_00017de8(void)

{
  __android_log_print(7,DAT_00017e04 + 0x17df8,DAT_00017e08 + 0x17dfa,DAT_00017e0c + 0x17dfc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017e10  FUN_00017e10  size=26

void FUN_00017e10(void)

{
  __android_log_print(7,DAT_00017e2c + 0x17e20,DAT_00017e30 + 0x17e22,DAT_00017e34 + 0x17e24);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017e38  FUN_00017e38  size=26

void FUN_00017e38(void)

{
  __android_log_print(7,DAT_00017e54 + 0x17e48,DAT_00017e58 + 0x17e4a,DAT_00017e5c + 0x17e4c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017e60  FUN_00017e60  size=26

void FUN_00017e60(void)

{
  __android_log_print(7,DAT_00017e7c + 0x17e70,DAT_00017e80 + 0x17e72,DAT_00017e84 + 0x17e74);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017e88  FUN_00017e88  size=26

void FUN_00017e88(void)

{
  __android_log_print(7,DAT_00017ea4 + 0x17e98,DAT_00017ea8 + 0x17e9a,DAT_00017eac + 0x17e9c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017eb0  FUN_00017eb0  size=26

void FUN_00017eb0(void)

{
  __android_log_print(7,DAT_00017ecc + 0x17ec0,DAT_00017ed0 + 0x17ec2,DAT_00017ed4 + 0x17ec4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017ed8  FUN_00017ed8  size=26

void FUN_00017ed8(void)

{
  __android_log_print(7,DAT_00017ef4 + 0x17ee8,DAT_00017ef8 + 0x17eea,DAT_00017efc + 0x17eec);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017f00  FUN_00017f00  size=26

void FUN_00017f00(void)

{
  __android_log_print(7,DAT_00017f1c + 0x17f10,DAT_00017f20 + 0x17f12,DAT_00017f24 + 0x17f14);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017f28  FUN_00017f28  size=26

void FUN_00017f28(void)

{
  __android_log_print(7,DAT_00017f44 + 0x17f38,DAT_00017f48 + 0x17f3a,DAT_00017f4c + 0x17f3c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017f50  FUN_00017f50  size=26

void FUN_00017f50(void)

{
  __android_log_print(7,DAT_00017f6c + 0x17f60,DAT_00017f70 + 0x17f62,DAT_00017f74 + 0x17f64);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017f78  FUN_00017f78  size=26

void FUN_00017f78(void)

{
  __android_log_print(7,DAT_00017f94 + 0x17f88,DAT_00017f98 + 0x17f8a,DAT_00017f9c + 0x17f8c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017fa0  FUN_00017fa0  size=26

void FUN_00017fa0(void)

{
  __android_log_print(7,DAT_00017fbc + 0x17fb0,DAT_00017fc0 + 0x17fb2,DAT_00017fc4 + 0x17fb4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017fc8  FUN_00017fc8  size=26

void FUN_00017fc8(void)

{
  __android_log_print(7,DAT_00017fe4 + 0x17fd8,DAT_00017fe8 + 0x17fda,DAT_00017fec + 0x17fdc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00017ff0  FUN_00017ff0  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00017ff0(void)

{
  __android_log_print(7,_LAB_0001800c + 0x18000,_LAB_00018010 + 0x18002,_LAB_00018014 + 0x18004);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018018  FUN_00018018  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018018(void)

{
  __android_log_print(7,_LAB_00018034 + 0x18028,_LAB_00018038 + 0x1802a,_LAB_0001803c + 0x1802c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018040  FUN_00018040  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018040(void)

{
  __android_log_print(7,_LAB_0001805c + 0x18050,_LAB_00018060 + 0x18052,_LAB_00018064 + 0x18054);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018068  FUN_00018068  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018068(void)

{
  __android_log_print(7,_LAB_00018084 + 0x18078,_LAB_00018088 + 0x1807a,_LAB_0001808c + 0x1807c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018090  FUN_00018090  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018090(void)

{
  __android_log_print(7,_LAB_000180ac + 0x180a0,_LAB_000180b0 + 0x180a2,_LAB_000180b4 + 0x180a4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000180b8  FUN_000180b8  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000180b8(void)

{
  __android_log_print(7,_LAB_000180d4 + 0x180c8,_LAB_000180d8 + 0x180ca,_LAB_000180dc + 0x180cc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000180e0  FUN_000180e0  size=26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000180e0(void)

{
  __android_log_print(7,_LAB_000180fc + 0x180f0,_LAB_00018100 + 0x180f2,_LAB_00018104 + 0x180f4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018108  FUN_00018108  size=26

void FUN_00018108(void)

{
  __android_log_print(7,DAT_00018124 + 0x18118,DAT_00018128 + 0x1811a,DAT_0001812c + 0x1811c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018130  FUN_00018130  size=26

void FUN_00018130(void)

{
  __android_log_print(7,DAT_0001814c + 0x18140,DAT_00018150 + 0x18142,DAT_00018154 + 0x18144);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018158  FUN_00018158  size=26

void FUN_00018158(void)

{
  __android_log_print(7,DAT_00018174 + 0x18168,DAT_00018178 + 0x1816a,DAT_0001817c + 0x1816c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018180  FUN_00018180  size=26

void FUN_00018180(void)

{
  __android_log_print(7,DAT_0001819c + 0x18190,DAT_000181a0 + 0x18192,DAT_000181a4 + 0x18194);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000181a8  FUN_000181a8  size=26

void FUN_000181a8(void)

{
  __android_log_print(7,DAT_000181c4 + 0x181b8,DAT_000181c8 + 0x181ba,DAT_000181cc + 0x181bc);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000181d0  FUN_000181d0  size=26

void FUN_000181d0(void)

{
  __android_log_print(7,DAT_000181ec + 0x181e0,DAT_000181f0 + 0x181e2,DAT_000181f4 + 0x181e4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 000181f8  FUN_000181f8  size=26

void FUN_000181f8(void)

{
  __android_log_print(7,DAT_00018214 + 0x18208,DAT_00018218 + 0x1820a,DAT_0001821c + 0x1820c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00018220  FUN_00018220  size=40

void FUN_00018220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __android_log_vprint(6,DAT_00018248 + 0x18234,param_1,&local_c,&local_c);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0001824c  FUN_0001824c  size=54

void FUN_0001824c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r3;
  
  iVar1 = (**(code **)(**(int **)(DAT_00018284 + 0x18262) + 0x84))
                    (*(int **)(DAT_00018284 + 0x18262),param_1,param_2,param_3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_00018288 + 0x18280,param_2,param_3,extraout_r3);
  }
  return;
}


// ==== 0001828c  FUN_0001828c  size=54

void FUN_0001828c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r3;
  
  iVar1 = (**(code **)(**(int **)(DAT_000182c4 + 0x182a2) + 0x1c4))
                    (*(int **)(DAT_000182c4 + 0x182a2),param_1,param_2,param_3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_000182c8 + 0x182c0,param_2,param_3,extraout_r3);
  }
  return;
}


// ==== 000182cc  FUN_000182cc  size=14

void FUN_000182cc(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000182d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_000182dc + 0x182d4) + 0x7c))
            (*(int **)(DAT_000182dc + 0x182d4),param_1);
  return;
}


// ==== 000182e0  FUN_000182e0  size=14

void FUN_000182e0(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000182ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_000182f0 + 0x182e8) + 0x54))
            (*(int **)(DAT_000182f0 + 0x182e8),param_1);
  return;
}


// ==== 000182f4  FUN_000182f4  size=14

void FUN_000182f4(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_00018304 + 0x182fc) + 0x58))
            (*(int **)(DAT_00018304 + 0x182fc),param_1);
  return;
}


// ==== 00018308  FUN_00018308  size=14

void FUN_00018308(undefined4 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(DAT_00018318 + 0x18310) + 0x5c))
            (*(int **)(DAT_00018318 + 0x18310),param_1);
  return;
}


// ==== 0001831c  FUN_0001831c  size=48

void FUN_0001831c(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_0001834c + 0x18336) + 0x74))
            (*(int **)(DAT_0001834c + 0x18336),param_1,param_2);
  return;
}


// ==== 00018350  FUN_00018350  size=48

void FUN_00018350(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_00018380 + 0x1836a) + 0xf8))
            (*(int **)(DAT_00018380 + 0x1836a),param_1,param_2);
  return;
}


// ==== 00018384  FUN_00018384  size=48

void FUN_00018384(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_000183b4 + 0x1839e) + 0x8c))
            (*(int **)(DAT_000183b4 + 0x1839e),param_1,param_2);
  return;
}


// ==== 000183b8  FUN_000183b8  size=48

void FUN_000183b8(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_000183e8 + 0x183d2) + 0x238))
            (*(int **)(DAT_000183e8 + 0x183d2),param_1,param_2);
  return;
}


// ==== 000183ec  FUN_000183ec  size=48

void FUN_000183ec(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(DAT_0001841c + 0x18406) + 0x1cc))
            (*(int **)(DAT_0001841c + 0x18406),param_1,param_2);
  return;
}


// ==== 00018420  FUN_00018420  size=40

void FUN_00018420(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_0001844c + 0x1843e,0,param_3,param_4);
  }
  piVar1 = (int *)(DAT_00018448 + 0x1842c);
  iVar2 = *piVar1;
  if (iVar2 == 0 || iVar2 == param_2) {
    *piVar1 = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018220(DAT_00018450 + 0x18446,param_2,piVar1,iVar2);
}


// ==== 00018454  FUN_00018454  size=10

void FUN_00018454(void)

{
  *(undefined4 *)(DAT_00018460 + 0x1845c) = 0;
  return;
}


// ==== 00018464  FUN_00018464  size=22

undefined4 FUN_00018464(undefined4 param_1)

{
  (**(code **)(**(int **)(DAT_0001847c + 0x18470) + 0x4c))();
  return param_1;
}


// ==== 00018480  FUN_00018480  size=60

undefined4 FUN_00018480(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_000184c0 + 0x1848c);
  iVar1 = (**(code **)(*(int *)*puVar2 + 0x390))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)*puVar2 + 0x40))();
    (**(code **)(*(int *)*puVar2 + 0x44))();
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_000184c4 + 0x184ac,extraout_r1,extraout_r2,extraout_r3);
  }
  (**(code **)(*(int *)*puVar2 + 0x50))((int *)*puVar2,0);
  return param_1;
}


// ==== 000184c8  FUN_000184c8  size=44

undefined4 FUN_000184c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_000184f4 + 0x184d2);
  iVar1 = (**(code **)(*(int *)*puVar2 + 0x390))();
  if (iVar1 != 0) {
    (**(code **)(*(int *)*puVar2 + 0x40))();
    (**(code **)(*(int *)*puVar2 + 0x44))();
    return 1;
  }
  return 0;
}


// ==== 000184f8  FUN_000184f8  size=4

void FUN_000184f8(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}


// ==== 000184fc  FUN_000184fc  size=46

int * FUN_000184fc(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  puVar1 = (undefined4 *)(DAT_0001852c + 0x1850c);
  *param_1 = 0;
  iVar2 = (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1,param_2);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_00018530 + 0x18528,param_2,extraout_r2,extraout_r3);
  }
  *param_1 = iVar2;
  return param_1;
}


// ==== 00018534  FUN_00018534  size=26

int * FUN_00018534(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(**(int **)(DAT_00018554 + 0x18544) + 0x5c))();
  }
  return param_1;
}


// ==== 00018558  FUN_00018558  size=4

undefined4 FUN_00018558(undefined4 *param_1)

{
  return *param_1;
}


// ==== 0001855c  FUN_0001855c  size=4

undefined4 FUN_0001855c(undefined4 *param_1)

{
  return *param_1;
}


// ==== 00018560  FUN_00018560  size=32

int FUN_00018560(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(DAT_00018580 + 0x1856a) + 0x80))
                    (*(int **)(DAT_00018580 + 0x1856a),param_2,*param_1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00018584  FUN_00018584  size=4

undefined4 FUN_00018584(undefined4 *param_1)

{
  return *param_1;
}


// ==== 00018588  FUN_00018588  size=6

void FUN_00018588(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


// ==== 00018590  FUN_00018590  size=54

int * FUN_00018590(int *param_1)

{
  undefined4 *puVar1;
  int local_14;
  
  puVar1 = (undefined4 *)(DAT_000185f0 + 0x1859e);
  local_14 = (**(code **)(*(int *)*puVar1 + 0x29c))();
  FUN_000185f4(param_1,&local_14);
  if (local_14 != 0) {
    (**(code **)(*(int *)*puVar1 + 0x5c))();
  }
  return param_1;
}


// ==== 000185f4  FUN_000185f4  size=98

int * FUN_000185f4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *param_2;
  *param_1 = 0;
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(DAT_000186b0 + 0x1860e);
    iVar2 = (**(code **)(*(int *)*puVar3 + 0x54))();
    *param_1 = iVar2;
    param_1[1] = 0;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)*puVar3 + 0x7c))();
      iVar1 = (**(code **)(*(int *)*puVar3 + 0x54))((int *)*puVar3,iVar2);
      param_1[1] = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)*puVar3 + 0x5c))((int *)*puVar3,iVar2);
      }
    }
    return param_1;
  }
  param_1[1] = 0;
  return param_1;
}


// ==== 000186b4  FUN_000186b4  size=22

int * FUN_000186b4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018220(DAT_000186d0 + 0x186c4,param_2,param_3,param_4);
  }
  return param_1;
}


// ==== 000186d4  FUN_000186d4  size=6

undefined8 FUN_000186d4(undefined8 *param_1)

{
  return *param_1;
}


// ==== 000186dc  FUN_000186dc  size=30

bool FUN_000186dc(uint *param_1)

{
  return (*param_1 >> 8 | param_1[1] << 0x18) == DAT_00018700 && DAT_000186fc == param_1[1] >> 8;
}


// ==== 00018704  FUN_00018704  size=38

int FUN_00018704(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1 + 0x87U & 0xfffffff8;
  iVar1 = FUN_00019438(uVar2,param_2,param_3);
  if (iVar1 != 0) {
    __aeabi_memclr8(iVar1,uVar2);
    return iVar1 + 0x80;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}


// ==== 00018740  FUN_00018740  size=128

void FUN_00018740(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint extraout_r3;
  uint uVar9;
  
  pvVar3 = FUN_000189b4();
  uVar4 = FUN_00018ba4();
  *(undefined4 *)(param_1 + -0x74) = uVar4;
  uVar5 = FUN_00018c0c();
  uVar4 = uRam00018790;
  *(undefined4 *)(param_1 + -0x80) = 1;
  uVar2 = uRam00018794;
  *(undefined4 *)(param_1 + -0x70) = uVar5;
  *(undefined4 *)(param_1 + -0x7c) = param_2;
  *(undefined4 *)(param_1 + -0x78) = param_3;
  *(undefined4 *)(param_1 + -0x58) = uVar4;
  *(undefined4 *)(param_1 + -0x54) = uVar2;
  iVar6 = iRam00018798;
  iVar8 = *(int *)((int)pvVar3 + 4) + 1;
  *(int *)((int)pvVar3 + 4) = iVar8;
  *(int *)(param_1 + -0x50) = iVar6 + 0x18784;
  FUN_00021428(param_1 + -0x58,iVar8,iVar6 + 0x18784,1);
  iVar6 = FUN_000187b4(param_1 + -0x80);
  uVar9 = extraout_r3 | (uint)pvVar3;
  if (iVar6 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00018c20(*(undefined **)(uVar9 - 0x18));
  }
  if (uVar9 + 0x58 != 0) {
    piVar7 = (int *)(uVar9 - 0x28);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      if (*(code **)(uVar9 - 0x20) != (code *)0x0) {
        (**(code **)(uVar9 - 0x20))(uVar9 + 0x58);
      }
      FUN_00019570((undefined4 *)(uVar9 - 0x28));
      return;
    }
  }
  return;
}


// ==== 000187b4  FUN_000187b4  size=18

void FUN_000187b4(int param_1)

{
  FUN_00018820((uint *)(param_1 + 0x28));
                    /* WARNING: Subroutine does not return */
  FUN_00018c20(*(undefined **)(param_1 + 0x10));
}


// ==== 00018820  FUN_00018820  size=100

uint * FUN_00018820(uint *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  uVar3 = param_1[1];
  piVar1 = (int *)FUN_000189b4();
  puVar2 = param_1 + -10;
  if (DAT_00018888 == (uVar4 >> 8 | uVar3 << 0x18) && DAT_0001888c == uVar3 >> 8) {
    uVar3 = param_1[-4];
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    param_1[-4] = uVar3 + 1;
    if ((uint *)*piVar1 != puVar2) {
      param_1[-5] = (uint)*piVar1;
      *piVar1 = (int)puVar2;
    }
    piVar1[1] = piVar1[1] + -1;
    puVar2 = (uint *)param_1[9];
  }
  else {
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00018bb8();
    }
    *piVar1 = (int)puVar2;
    puVar2 = param_1 + 0x16;
  }
  return puVar2;
}


// ==== 00018890  FUN_00018890  size=180

void FUN_00018890(void)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar3 = (int *)FUN_000189fc();
  piVar4 = (int *)*piVar3;
  if (piVar4 == (int *)0x0) {
    return;
  }
  puVar1 = (uint *)(piVar4 + 10);
  if ((*puVar1 >> 8 | piVar4[0xb] << 0x18) == DAT_00018910 && DAT_0001890c == (uint)piVar4[0xb] >> 8
     ) {
    iVar5 = piVar4[6];
    if (-1 < iVar5) {
      piVar4[6] = iVar5 + -1;
      if (iVar5 + -1 != 0) {
        return;
      }
      *piVar3 = piVar4[5];
      if ((char)*puVar1 == '\x01') {
        iVar5 = *piVar4;
        FUN_00019570(piVar4);
        piVar4 = (int *)(iVar5 + -0x80);
      }
      if (piVar4 + 0x20 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          if ((code *)piVar4[2] != (code *)0x0) {
            (*(code *)piVar4[2])(piVar4 + 0x20);
          }
          FUN_00019570(piVar4);
          return;
        }
      }
      return;
    }
    piVar4[6] = iVar5 + 1;
    if (iVar5 + 1 != 0) {
      return;
    }
    iVar5 = piVar4[5];
  }
  else {
    FUN_000216b0((int)puVar1);
    iVar5 = 0;
  }
  *piVar3 = iVar5;
  return;
}


// ==== 00018954  FUN_00018954  size=86

void FUN_00018954(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  piVar3 = (int *)FUN_000189b4();
  uVar2 = DAT_000189b0;
  iVar7 = *piVar3;
  if (iVar7 != 0) {
    puVar1 = (uint *)(iVar7 + 0x28);
    uVar4 = *puVar1 & 0xffffff00 ^ DAT_000189ac;
    uVar6 = *(uint *)(iVar7 + 0x2c) ^ DAT_000189b0;
    if (uVar4 == 0 && uVar6 == 0) {
      *(int *)(iVar7 + 0x18) = -*(int *)(iVar7 + 0x18);
      iVar5 = piVar3[1] + 1;
      piVar3[1] = iVar5;
    }
    else {
      iVar5 = 0;
      *piVar3 = 0;
    }
    FUN_00021428((int)puVar1,iVar5,uVar6,uVar2);
    FUN_00018820(puVar1);
    if (uVar4 == 0 && uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00018c20(*(undefined **)(iVar7 + 0x10));
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}


// ==== 000189b4  FUN_000189b4  size=58

void * FUN_000189b4(void)

{
  void *__pointer;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  
  __pointer = (void *)FUN_000189fc();
  if (__pointer == (void *)0x0) {
    __pointer = FUN_0001953c(1,0xc);
    if (__pointer == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      src_abort_message__0001969c
                ((char *)(DAT_000189f4 + 0x189e4),extraout_r1,extraout_r2,extraout_r3);
    }
    iVar1 = pthread_setspecific(*(pthread_key_t *)(DAT_000189f0 + 0x189d4),__pointer);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      src_abort_message__0001969c
                ((char *)(DAT_000189f8 + 0x189ec),extraout_r1_00,extraout_r2_00,extraout_r3_00);
    }
  }
  return __pointer;
}


// ==== 000189fc  FUN_000189fc  size=40

void FUN_000189fc(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_00018a24 + 0x18a08);
  iVar1 = pthread_once((pthread_once_t *)(DAT_00018a24 + 0x18a0c),
                       (__init_routine *)(DAT_00018a28 + 0x18a0a));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_00018a2c + 0x18a20),extraout_r1,extraout_r2,extraout_r3);
  }
                    /* WARNING: Could not recover jumptable at 0x00022434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_00022438 + 0x2243c))(*puVar2);
  return;
}


// ==== 00018a30  FUN_00018a30  size=28

void FUN_00018a30(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  iVar1 = pthread_key_create((pthread_key_t *)(DAT_00018a4c + 0x18a3c),
                             (__destr_function *)(DAT_00018a50 + 0x18a3e));
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_00018a54 + 0x18a4a),extraout_r1,extraout_r2,extraout_r3);
}


// ==== 00018a58  FUN_00018a58  size=32

void FUN_00018a58(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  FUN_00019650(param_1);
  iVar1 = pthread_setspecific(*(pthread_key_t *)(DAT_00018a78 + 0x18a68),(void *)0x0);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_00018a7c + 0x18a76),extraout_r1,extraout_r2,extraout_r3);
}


// ==== 00018a80  FUN_00018a80  size=96

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00018a80(uint *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  
  iVar2 = DAT_00018ae0;
  __mutex = (pthread_mutex_t *)(DAT_00018ae0 + 0x18a8c);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(_LAB_00018aec + 0x18ad6),extraout_r1,extraout_r2,extraout_r3);
  }
  if ((char)*param_1 == '\0') {
    while ((*param_1 & 0xff00) != 0) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)(iVar2 + 0x18a90),__mutex);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        src_abort_message__0001969c
                  ((char *)(_LAB_00018ae4 + 0x18ab0),extraout_r1_00,extraout_r2_00,extraout_r3_00);
      }
    }
    if ((*param_1 & 0xff) == 0) {
      *param_1 = 0x100;
      uVar3 = 1;
      goto LAB_00018ab8;
    }
  }
  uVar3 = 0;
LAB_00018ab8:
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(_LAB_00018ae8 + 0x18abe));
  if (iVar2 == 0) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c
            ((char *)(_LAB_00018af0 + 0x18ade),extraout_r1_01,extraout_r2_01,extraout_r3_01);
}


// ==== 00018af4  FUN_00018af4  size=64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018af4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(DAT_00018b38 + 0x18b00));
  iVar2 = DAT_00018b3c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_00018b40 + 0x18b24),extraout_r1,extraout_r2,extraout_r3);
  }
  *param_1 = 1;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0x18b0e));
  if (iVar1 == 0) {
    iVar2 = pthread_cond_broadcast((pthread_cond_t *)(iVar2 + 0x18b12));
    if (iVar2 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(_UNK_00018b48 + 0x18b34),extraout_r1_01,extraout_r2_01,extraout_r3_01);
  }
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c
            ((char *)(DAT_00018b44 + 0x18b2c),extraout_r1_00,extraout_r2_00,extraout_r3_00);
}


// ==== 00018ba4  FUN_00018ba4  size=14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00018ba4(void)

{
  DataMemoryBarrier(0x1b);
  return **(undefined4 **)(_LAB_00018bb4 + 0x18baa);
}


// ==== 00018bb8  FUN_00018bb8  size=50

void FUN_00018bb8(void)

{
  bool bVar1;
  int *piVar2;
  int unaff_r4;
  
  piVar2 = (int *)FUN_000189fc();
  if (piVar2 != (int *)0x0) {
    unaff_r4 = *piVar2;
  }
  if ((piVar2 != (int *)0x0 && unaff_r4 != 0) &&
     (bVar1 = FUN_000186dc((uint *)(unaff_r4 + 0x28)), bVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00018c20(*(undefined **)(unaff_r4 + 0x10));
  }
  DataMemoryBarrier(0x1b);
                    /* WARNING: Subroutine does not return */
  FUN_00018c20((undefined *)**(undefined4 **)(DAT_00018bf4 + 0x18bce));
}


// ==== 00018bf8  FUN_00018bf8  size=14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00018bf8(undefined *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  (*(code *)param_1)();
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(_LAB_00018c08 + 0x18c04),extraout_r1,extraout_r2,extraout_r3)
  ;
}


// ==== 00018c0c  FUN_00018c0c  size=14

undefined4 FUN_00018c0c(void)

{
  DataMemoryBarrier(0x1b);
  return **(undefined4 **)(DAT_00018c1c + 0x18c12);
}


// ==== 00018c20  FUN_00018c20  size=14

void FUN_00018c20(undefined *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  (*(code *)param_1)();
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_00018c4c + 0x18c2c),extraout_r1,extraout_r2,extraout_r3);
}


// ==== 0001905c  FUN_0001905c  size=50

void FUN_0001905c(int *param_1,uint param_2)

{
  int *piVar1;
  undefined4 local_18;
  int local_14;
  
  piVar1 = *(int **)(DAT_00019090 + 0x1906a);
  local_14 = *piVar1;
  local_18 = 0;
  src_EHABI__00021138(param_1,0,param_2,0,(undefined8 *)&local_18);
  if (*piVar1 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}


// ==== 00019094  FUN_00019094  size=28

void FUN_00019094(int param_1,uint *param_2)

{
  FUN_00018820(param_2);
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00018c20((undefined *)param_2[-6]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}


// ==== 000190b0  FUN_000190b0  size=66

void FUN_000190b0(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  
  pcVar3 = (code *)(DAT_000190f4 + 0x190c4);
  (*pcVar3)(param_2,0,param_1);
  (*pcVar3)(param_2,1,*param_3);
  uVar2 = param_3[4];
  uVar1 = FUN_0001905c(param_2,0xf);
  (*pcVar3)(param_2,0xf,uVar1 & 1 | uVar2);
  return;
}


// ==== 000190f8  std::bad_exception::bad_exception_Constructor_or_Destructor  size=328

void std::bad_exception::bad_exception_Constructor_or_Destructor(uint *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  void *extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  uint uVar13;
  undefined4 uVar14;
  byte *unaff_r6;
  int unaff_r8;
  uint unaff_r10;
  undefined *puVar15;
  longlong lVar16;
  byte *local_28;
  
  local_28 = &stack0xfffffff8;
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019094(0,(uint *)0x0);
  }
  FUN_00018820(param_1);
  bVar2 = FUN_000186dc(param_1);
  if (bVar2) {
    unaff_r10 = param_1[0xd];
    puVar8 = param_1 + -10;
    puVar3 = (undefined *)param_1[-7];
    puVar15 = (undefined *)param_1[-6];
    unaff_r6 = (byte *)param_1[0xb];
    unaff_r8 = (int)unaff_r10 >> 0x1f;
    local_28 = unaff_r6;
  }
  else {
    puVar15 = (undefined *)FUN_00018c0c();
    puVar8 = (uint *)0x0;
    puVar3 = (undefined *)FUN_00018ba4();
  }
  puVar4 = (uint *)FUN_00018bf8(puVar3);
  FUN_00018820(puVar4);
  if (bVar2) {
    local_28 = unaff_r6 + 1;
    FUN_00019264((int *)&local_28,(uint)*unaff_r6);
    pbVar12 = local_28 + 1;
    bVar1 = *local_28;
    local_28 = pbVar12;
    if (bVar1 == 0xff) goto LAB_000191ee;
    uVar5 = FUN_00019308(&local_28);
    pbVar12 = local_28;
    puVar6 = (undefined4 *)FUN_000189fc();
    puVar4 = (uint *)*puVar6;
    if (puVar4 == (uint *)0x0) goto LAB_000191ee;
    puVar7 = puVar4 + 10;
    bVar2 = FUN_000186dc(puVar7);
    if ((puVar4 != puVar8) && (bVar2)) {
      uVar13 = puVar4[1];
      lVar16 = FUN_000186d4((undefined8 *)puVar7);
      if (lVar16 == CONCAT44(DAT_00019250,DAT_00019254)) {
        puVar8 = (uint *)*puVar4;
      }
      else {
        puVar8 = puVar4 + 0x20;
      }
      iVar9 = FUN_00019330(unaff_r10,unaff_r8,(int)(pbVar12 + uVar5),uVar13,puVar8,param_1);
      if (iVar9 == 0) {
        puVar4[6] = -puVar4[6];
        puVar6[1] = puVar6[1] + 1;
        FUN_00018890();
        FUN_00018890();
        FUN_00018820(puVar7);
        iVar9 = FUN_00018954();
        goto LAB_0001922e;
      }
    }
    iVar9 = *(int *)(DAT_00019258 + 0x191c6);
    uVar14 = *(undefined4 *)(DAT_0001925c + 0x191c8);
    iVar10 = FUN_00019330(unaff_r10,unaff_r8,(int)(pbVar12 + uVar5),uVar14,&stack0xffffffd4,param_1)
    ;
    if (iVar10 == 0) {
      FUN_00018890();
      piVar11 = (int *)FUN_00018704(4,extraout_r1,extraout_r2);
      iVar10 = DAT_00019260;
      *piVar11 = iVar9 + 8;
      iVar9 = FUN_00018740((int)piVar11,uVar14,*(undefined4 *)(iVar10 + 0x19206));
LAB_0001922e:
      FUN_00018890();
      puVar8 = (uint *)src_EHABI__000215e0(iVar9,extraout_r1_00,extraout_r2_00,extraout_r3);
                    /* WARNING: Subroutine does not return */
      FUN_000165e6(puVar8);
    }
    vfunction1((bad_exception *)&stack0xffffffd4);
  }
  FUN_00018890();
LAB_000191ee:
                    /* WARNING: Subroutine does not return */
  FUN_00018c20(puVar15);
}


// ==== 00019264  FUN_00019264  size=144

void FUN_00019264(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  ushort *local_20;
  int local_1c;
  
  piVar3 = *(int **)(DAT_00019304 + 0x19278);
  local_1c = *piVar3;
  if (param_2 == 0xff) {
    puVar1 = (uint *)0x0;
    goto LAB_000192ea;
  }
  local_20 = (ushort *)*param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar1 = *(uint **)local_20;
    local_20 = local_20 + 2;
    break;
  case 1:
    puVar1 = (uint *)FUN_00019308(&local_20);
    break;
  case 2:
    puVar1 = (uint *)(uint)*local_20;
    local_20 = local_20 + 1;
    break;
  case 4:
  case 0xc:
    puVar1 = *(uint **)local_20;
    local_20 = local_20 + 4;
    break;
  default:
    goto switchD_0001928c_caseD_5;
  case 9:
    puVar1 = (uint *)FUN_0001939c(&local_20);
    break;
  case 10:
    puVar1 = (uint *)(int)(short)*local_20;
    local_20 = local_20 + 1;
  }
  uVar2 = (param_2 << 0x19) >> 0x1d;
  if (uVar2 == 0) {
LAB_000192da:
    if (puVar1 == (uint *)0x0) goto LAB_000192e4;
    if ((int)(param_2 << 0x18) < 0) {
      puVar1 = (uint *)*puVar1;
    }
  }
  else {
    if (uVar2 != 1) {
switchD_0001928c_caseD_5:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (puVar1 != (uint *)0x0) {
      puVar1 = (uint *)((int)puVar1 + *param_1);
      goto LAB_000192da;
    }
LAB_000192e4:
    puVar1 = (uint *)0x0;
  }
  *param_1 = (int)local_20;
LAB_000192ea:
  if (*piVar3 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}


// ==== 00019308  FUN_00019308  size=40

uint FUN_00019308(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar3 = 0;
  uVar2 = 0;
  pbVar5 = (byte *)*param_1;
  do {
    pbVar4 = pbVar5 + 1;
    bVar1 = *pbVar5;
    uVar2 = uVar2 | (bVar1 & 0x7f) << (uVar3 & 0xff);
    uVar3 = uVar3 + 7;
    pbVar5 = pbVar4;
  } while ((int)((uint)bVar1 << 0x18) < 0);
  *param_1 = pbVar4;
  return uVar2;
}


// ==== 00019330  FUN_00019330  size=104

void FUN_00019330(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = *(int **)(DAT_00019398 + 0x19340);
  iVar4 = *piVar6;
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019094(0,param_6);
  }
  piVar5 = (int *)((param_1 << 2 ^ 0xfffffffcU) + param_3);
  do {
    if (*piVar5 == 0) {
      uVar3 = 1;
      goto LAB_0001937c;
    }
    piVar1 = *(int **)(*piVar5 + (int)piVar5);
    iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_4,&stack0xffffffd8);
    piVar5 = piVar5 + 1;
  } while (iVar2 == 0);
  uVar3 = 0;
LAB_0001937c:
  iVar2 = *piVar6;
  iVar4 = iVar2 - iVar4;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,iVar4,iVar2);
  }
  return;
}


// ==== 0001939c  FUN_0001939c  size=62

uint FUN_0001939c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar5;
  uint uVar6;
  byte *pbVar4;
  
  uVar2 = 0;
  uVar5 = 0;
  pbVar4 = (byte *)*param_1;
  do {
    pbVar3 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
    uVar5 = uVar5 | (uVar6 & 0x7f) << (uVar2 & 0xff);
    uVar2 = uVar2 + 7;
    pbVar4 = pbVar3;
  } while ((int)(uVar6 << 0x18) < 0);
  *param_1 = pbVar3;
  uVar1 = uVar5;
  if ((int)(uVar6 << 0x19) < 0) {
    uVar1 = uVar5 | -1 << (uVar2 & 0xff);
  }
  if (0x1f < uVar2) {
    uVar1 = uVar5;
  }
  return uVar1;
}


// ==== 000193dc  FUN_000193dc  size=32

undefined8 * FUN_000193dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = FUN_000186d4(param_1);
  if (lVar2 == CONCAT44(DAT_000193fc,DAT_00019400)) {
    puVar1 = *(undefined8 **)(param_1 + -5);
  }
  else {
    puVar1 = param_1 + 0xb;
  }
  return puVar1;
}


// ==== 00019404  FUN_00019404  size=46

undefined8 FUN_00019404(int *param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  int local_14;
  
  piVar1 = *(int **)(DAT_00019434 + 0x19410);
  local_14 = *piVar1;
  puVar2 = &local_18;
  local_18 = param_3;
  src_EHABI__000211e4(param_1,0,param_2,0,puVar2);
  if (*piVar1 == local_14) {
    return CONCAT44(param_2,puVar2);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00019438  FUN_00019438  size=62

void FUN_00019438(size_t param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  void *local_18;
  int local_14;
  
  piVar3 = *(int **)(DAT_00019478 + 0x1944a);
  local_14 = *piVar3;
  if (param_1 == 0) {
    param_1 = 1;
  }
  local_18 = param_3;
  iVar1 = posix_memalign(&local_18,0x10,param_1);
  pvVar2 = local_18;
  if (iVar1 != 0) {
    pvVar2 = (void *)FUN_0001947c(param_1);
  }
  if (*piVar3 == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar2);
}


// ==== 0001947c  FUN_0001947c  size=174

void FUN_0001947c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  pthread_mutex_t *local_20;
  int local_1c;
  
  iVar4 = DAT_00019530;
  piVar7 = *(int **)(DAT_0001952c + 0x1948e);
  local_1c = *piVar7;
  local_20 = (pthread_mutex_t *)(DAT_00019530 + 0x1949c);
  pthread_mutex_lock(local_20);
  puVar2 = *(ushort **)(iVar4 + 0x194a0);
  uVar5 = (param_1 + 3U >> 2) + 1;
  if (puVar2 == (ushort *)0x0) {
    puVar2 = (ushort *)(DAT_00019534 + 0x194b8);
    *(ushort **)(iVar4 + 0x194a0) = puVar2;
    puVar2[0] = 0x80;
    puVar2[1] = 0x80;
  }
  puVar6 = (ushort *)0x0;
  while( true ) {
    puVar3 = puVar2;
    if ((puVar3 == (ushort *)0x0) || (puVar3 == (ushort *)(DAT_00019538 + 0x196c2)))
    goto LAB_0001950c;
    uVar1 = puVar3[1];
    if (uVar5 < uVar1) break;
    if (uVar5 == uVar1) {
      uVar5 = (uint)*puVar3;
      if (puVar6 != (ushort *)0x0) {
        *puVar6 = *puVar3;
      }
      else {
        uVar5 = DAT_00019538 + 0x194c2 + uVar5 * 4;
      }
      if (puVar6 == (ushort *)0x0) {
        *(uint *)(iVar4 + 0x194a0) = uVar5;
      }
      *puVar3 = 0;
LAB_0001950c:
      FUN_00019670(&local_20);
      iVar4 = *piVar7 - local_1c;
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar4);
      }
      return;
    }
    puVar2 = (ushort *)(DAT_00019538 + 0x194c2 + (uint)*puVar3 * 4);
    puVar6 = puVar3;
  }
  uVar1 = uVar1 - (ushort)uVar5;
  puVar3[1] = uVar1;
  puVar3[(uint)uVar1 * 2] = 0;
  puVar3[(uint)uVar1 * 2 + 1] = (ushort)uVar5;
  goto LAB_0001950c;
}


// ==== 0001953c  FUN_0001953c  size=50

void * FUN_0001953c(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = calloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_0001947c(param_1 * param_2);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      __aeabi_memclr(pvVar1,param_1 * param_2);
    }
  }
  return pvVar1;
}


// ==== 00019570  FUN_00019570  size=206

void FUN_00019570(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  ushort *puVar10;
  
  iVar3 = DAT_00019648;
  if (((undefined4 *)(DAT_0001958c + 0x19776) <= param_1) ||
     (param_1 < (undefined4 *)(DAT_0001958c + 0x19576))) {
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_0002244c + DAT_00022448))();
    return;
  }
  piVar9 = *(int **)(DAT_00019644 + 0x195a0);
  iVar5 = *piVar9;
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00019648 + 0x195ae));
  puVar6 = (ushort *)(param_1 + -1);
  iVar7 = DAT_0001964c + 0x195c8;
  puVar4 = *(ushort **)(iVar3 + 0x195b2);
  puVar10 = (ushort *)0x0;
  do {
    puVar8 = puVar4;
    if ((puVar8 == (ushort *)0x0) || (puVar8 == (ushort *)((int)&DAT_000197c8 + DAT_0001964c))) {
      *puVar6 = (ushort)((uint)((int)*(ushort **)(iVar3 + 0x195b2) - iVar7) >> 2);
      *(ushort **)(iVar3 + 0x195b2) = puVar6;
LAB_00019628:
      FUN_00019670((undefined4 *)&stack0xffffffd8);
      if (*piVar9 == iVar5) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar1 = puVar8[1];
    uVar2 = *(ushort *)((int)param_1 + -2);
    if (puVar8 + (uint)uVar1 * 2 == puVar6) {
      puVar8[1] = uVar2 + uVar1;
      goto LAB_00019628;
    }
    if (puVar6 + (uint)uVar2 * 2 == puVar8) {
      *(ushort *)((int)param_1 + -2) = uVar2 + uVar1;
      if (puVar10 == (ushort *)0x0) {
        *(ushort **)(iVar3 + 0x195b2) = puVar6;
        *puVar6 = *puVar8;
      }
      else {
        *puVar10 = (ushort)((uint)((int)puVar6 - iVar7) >> 2);
      }
      goto LAB_00019628;
    }
    puVar4 = (ushort *)(iVar7 + (uint)*puVar8 * 4);
    puVar10 = puVar8;
  } while( true );
}


// ==== 00019650  FUN_00019650  size=28

void FUN_00019650(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  ushort *puVar10;
  
  iVar3 = DAT_00019648;
  if (((undefined4 *)(DAT_0001966c + 0x19856) <= param_1) ||
     (param_1 < (undefined4 *)(DAT_0001966c + 0x19656))) {
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_0002244c + DAT_00022448))();
    return;
  }
  piVar9 = *(int **)(DAT_00019644 + 0x195a0);
  iVar5 = *piVar9;
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00019648 + 0x195ae));
  puVar6 = (ushort *)(param_1 + -1);
  iVar7 = DAT_0001964c + 0x195c8;
  puVar4 = *(ushort **)(iVar3 + 0x195b2);
  puVar10 = (ushort *)0x0;
  do {
    puVar8 = puVar4;
    if ((puVar8 == (ushort *)0x0) || (puVar8 == (ushort *)((int)&DAT_000197c8 + DAT_0001964c))) {
      *puVar6 = (ushort)((uint)((int)*(ushort **)(iVar3 + 0x195b2) - iVar7) >> 2);
      *(ushort **)(iVar3 + 0x195b2) = puVar6;
LAB_00019628:
      FUN_00019670((undefined4 *)&stack0xffffffd8);
      if (*piVar9 == iVar5) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar1 = puVar8[1];
    uVar2 = *(ushort *)((int)param_1 + -2);
    if (puVar8 + (uint)uVar1 * 2 == puVar6) {
      puVar8[1] = uVar2 + uVar1;
      goto LAB_00019628;
    }
    if (puVar6 + (uint)uVar2 * 2 == puVar8) {
      *(ushort *)((int)param_1 + -2) = uVar2 + uVar1;
      if (puVar10 == (ushort *)0x0) {
        *(ushort **)(iVar3 + 0x195b2) = puVar6;
        *puVar6 = *puVar8;
      }
      else {
        *puVar10 = (ushort)((uint)((int)puVar6 - iVar7) >> 2);
      }
      goto LAB_00019628;
    }
    puVar4 = (ushort *)(iVar7 + (uint)*puVar8 * 4);
    puVar10 = puVar8;
  } while( true );
}


// ==== 00019670  FUN_00019670  size=16

undefined4 * FUN_00019670(undefined4 *param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return param_1;
}


// ==== 00019684  std::bad_exception::vfunction1  size=2

bad_exception * __thiscall std::bad_exception::vfunction1(bad_exception *this)

{
  return this;
}


// ==== 0001968c  std::bad_exception::vfunction3  size=1

void __thiscall std::bad_exception::vfunction3(bad_exception *this)

{
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    software_interrupt(0x4770);
  }
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))(this);
  return;
}


// ==== 00019698  std::bad_exception::vfunction2  size=4

void __thiscall std::bad_exception::vfunction2(bad_exception *this)

{
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))(this);
  return;
}


// ==== 0001969c  src_abort_message__0001969c  size=274

void src_abort_message__0001969c
               (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  FILE *__s;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 local_44c;
  undefined1 auStack_448 [1024];
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  char *local_2c;
  undefined4 *local_28;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  __s = (FILE *)(*(int *)(iRam000196f0 + 0x196b8) + 0xa8);
  local_28 = &local_c;
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(__s,param_1,&local_c);
  fputc(10,__s);
  local_30 = &local_c;
  vasprintf(&local_2c,param_1,&local_c);
  piVar2 = (int *)__assert2(iRam000196f4 + 0x196ec,0x49,iRam000196f8 + 0x196ee,local_2c);
  iStack_3c = piVar2[2];
  uStack_40 = *(undefined4 *)(*piVar2 + 4);
  uStack_38 = *(undefined4 *)(*piVar2 + 0xc);
  uStack_34 = 0x196f1;
  uVar7 = FUN_000189fc();
  if (((undefined4 *)uVar7 == (undefined4 *)0x0) ||
     (piVar2 = (int *)*(undefined4 *)uVar7, piVar2 == (int *)0x0)) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_000197cc + 0x19714),(int)((ulonglong)uVar7 >> 0x20),extraout_r2,
               extraout_r3);
  }
  bVar1 = FUN_000186dc((uint *)(piVar2 + 10));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_000197c8 + 0x1979a),*(undefined4 *)(DAT_000197c4 + 0x19798),
               extraout_r2_00,extraout_r3_00);
  }
  lVar8 = FUN_000186d4((undefined8 *)(piVar2 + 10));
  if (lVar8 == CONCAT44(DAT_000197b0,DAT_000197b4)) {
    piStack_44 = (int *)*piVar2;
  }
  else {
    piStack_44 = piVar2 + 0x20;
  }
  iVar5 = piVar2[1];
  local_44c = 0x400;
  (anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix
            (*(DotSuffix **)(iVar5 + 4),auStack_448,&local_44c,&iStack_48);
  uVar4 = extraout_r0;
  if (iStack_48 != 0) {
    uVar4 = *(undefined4 *)(iVar5 + 4);
  }
  iVar5 = (**(code **)(**(int **)(DAT_000197b8 + 0x19768) + 0x10))
                    (*(int **)(DAT_000197b8 + 0x19768),iVar5,&piStack_44);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    src_abort_message__0001969c
              ((char *)(DAT_000197c0 + 0x197aa),*(undefined4 *)(DAT_000197bc + 0x197a8),uVar4,
               extraout_r3_01);
  }
  uVar6 = *(undefined4 *)(DAT_000197d0 + 0x1977e);
  uVar3 = (**(code **)(*piStack_44 + 8))();
                    /* WARNING: Subroutine does not return */
  src_abort_message__0001969c((char *)(DAT_000197d4 + 0x1978e),uVar6,uVar4,uVar3);
}


// ==== 000197d8  FUN_000197d8  size=18

void FUN_000197d8(void)

{
  *(int *)(DAT_000197ec + 0x197e4) = DAT_000197f0 + 0x197e6;
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}


// ==== 000197f4  (anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix  size=536

void __thiscall
(anonymous_namespace)::itanium_demangle::DotSuffix::DotSuffix
          (DotSuffix *this,void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  SpecialName_vftable *pSVar2;
  SpecialName_vftable *pSVar3;
  size_t sVar4;
  int *extraout_r0;
  int *piVar5;
  int extraout_r0_00;
  int *extraout_r0_01;
  int *extraout_r0_02;
  int iVar6;
  int *extraout_r2;
  int *extraout_r2_00;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  int *piVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *local_11c8;
  undefined4 local_11c4;
  undefined4 uStack_11c0;
  undefined4 local_11bc;
  undefined4 uStack_11b8;
  int local_11b4;
  int iStack_11b0;
  undefined4 local_11ac;
  SpecialName local_11a8;
  char acStack_1194 [128];
  undefined1 *local_1114;
  undefined1 *puStack_1110;
  undefined1 **local_110c;
  undefined1 auStack_1108 [128];
  undefined1 *local_1088;
  undefined1 *puStack_1084;
  undefined1 **local_1080;
  undefined1 auStack_107c [32];
  undefined1 *local_105c;
  undefined1 *puStack_1058;
  undefined2 *local_1054;
  undefined1 auStack_1050 [16];
  undefined2 local_1040;
  undefined1 local_103e;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 *puStack_38;
  int iStack_2c;
  
  piVar7 = *(int **)(DAT_00019a1c + 0x1980e);
  iStack_2c = *piVar7;
  if ((this == (DotSuffix *)0x0) || ((param_1 != (void *)0x0 && (param_2 == (undefined4 *)0x0)))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xfffffffd;
    }
    goto LAB_000199e6;
  }
  sVar4 = strlen((char *)this);
  local_11a8.data.offset_0x0 = (SpecialName_vftable *)((int)&this->vftablePtr + sVar4);
  local_11a8.data.offset_0x4 = acStack_1194;
  puStack_38 = &local_1038;
  local_11a8.data.offset_0xc = &local_1114;
  local_1114 = auStack_1108;
  local_110c = &local_1088;
  local_1088 = auStack_107c;
  local_1080 = &local_105c;
  local_105c = auStack_1050;
  local_1054 = &local_1040;
  local_1040 = 1;
  local_103e = 0;
  local_1038 = 0;
  local_1034 = 0;
  local_11bc = 0xffffffff;
  uStack_11b8 = 0xffffffff;
  local_11a8.vftablePtr = (SpecialName_vftable *)this;
  local_11a8.data.offset_0x8 = local_11a8.data.offset_0x4;
  puStack_1110 = local_1114;
  puStack_1084 = local_1088;
  puStack_1058 = local_105c;
  uVar9 = FUN_00019b34((int *)&local_11a8,(char *)(DAT_00019a20 + 0x19850),
                       (char *)(DAT_00019a20 + 0x19852));
  if ((int)uVar9 == 0) {
    uVar9 = FUN_00019b34((int *)&local_11a8,(char *)(DAT_00019a28 + 0x198f2),
                         (char *)(DAT_00019a28 + 0x198f6));
    uVar8 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) {
      PixelVectorType::PixelVectorType
                ((PixelVectorType *)&local_11a8,uVar8,extraout_r2_00,(int)extraout_r3_00);
      piVar5 = extraout_r0_01;
      if (local_11a8.data.offset_0x0 != local_11a8.vftablePtr) goto LAB_00019992;
    }
    else {
      SpecialName::SpecialName(&local_11a8,uVar8,extraout_r2_00,extraout_r3_00);
      if ((extraout_r0_00 == 0) ||
         (iVar6 = FUN_00019b34((int *)&local_11a8,(char *)(DAT_00019a2c + 0x1990c),
                               (char *)(DAT_00019a2c + 0x19919)), iVar6 == 0)) {
LAB_00019980:
        piVar5 = (int *)0x0;
      }
      else {
        if ((local_11a8.vftablePtr == local_11a8.data.offset_0x0) ||
           (*(char *)&(local_11a8.vftablePtr)->vfunction1 != '_')) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
          local_11a8.vftablePtr =
               (SpecialName_vftable *)((int)&(local_11a8.vftablePtr)->vfunction1 + 1);
        }
        piVar5 = (int *)0x0;
        FUN_0001a13c(&local_11b4,&local_11a8.vftablePtr,0);
        if ((!bVar1) || (local_11b4 != iStack_11b0)) {
          if (local_11a8.data.offset_0x0 != local_11a8.vftablePtr) {
            if (*(char *)&(local_11a8.vftablePtr)->vfunction1 != '.') goto LAB_00019980;
            local_11a8.vftablePtr = local_11a8.data.offset_0x0;
          }
          SpecialName::SpecialName(&local_11a8,(char *)(DAT_00019a30 + 0x1997a),&local_11ac);
          piVar5 = extraout_r0_02;
        }
      }
    }
LAB_00019984:
    if (piVar5 == (int *)0x0) goto LAB_00019992;
    if (param_1 == (void *)0x0) {
      uVar8 = 0x400;
      param_1 = malloc(0x400);
      if (param_1 != (void *)0x0) goto LAB_000199a8;
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *param_2;
LAB_000199a8:
      local_11c4 = 0;
      local_11c8 = param_1;
      uStack_11c0 = uVar8;
      FUN_00019a34(piVar5,&local_11c8);
      FUN_00019a5a((int *)&local_11c8,0);
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_11c4;
      }
      uVar8 = 0;
    }
  }
  else {
    SpecialName::SpecialName(&local_11a8,(int)((ulonglong)uVar9 >> 0x20),extraout_r2,extraout_r3);
    pSVar3 = local_11a8.data.offset_0x0;
    pSVar2 = local_11a8.vftablePtr;
    if (extraout_r0 != (int *)0x0) {
      piVar5 = extraout_r0;
      if (local_11a8.data.offset_0x0 != local_11a8.vftablePtr) {
        if (*(char *)&(local_11a8.vftablePtr)->vfunction1 != '.') goto LAB_00019992;
        piVar5 = FUN_0001b0ee((int)&local_1038,0x14);
        *piVar5 = DAT_00019a24 + 0x198e4;
        piVar5[1] = 0x1010101;
        piVar5[2] = (int)extraout_r0;
        piVar5[3] = (int)pSVar2;
        piVar5[4] = (int)pSVar3;
        local_11a8.vftablePtr = local_11a8.data.offset_0x0;
      }
      goto LAB_00019984;
    }
LAB_00019992:
    uVar8 = 0xfffffffe;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar8;
  }
  FUN_00019a74((int)&local_11a8);
LAB_000199e6:
  iVar6 = *piVar7 - iStack_2c;
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 00019a34  FUN_00019a34  size=38

void FUN_00019a34(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1);
  if (*(char *)((int)param_1 + 5) == '\x01') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00019a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1,param_2);
  return;
}


// ==== 00019a5a  FUN_00019a5a  size=26

void FUN_00019a5a(int *param_1,undefined1 param_2)

{
  int iVar1;
  
  FUN_00019b04(param_1,1);
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  *(undefined1 *)(*param_1 + iVar1) = param_2;
  return;
}


// ==== 00019a74  FUN_00019a74  size=96

int FUN_00019a74(int param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x1170);
  while (__ptr = (undefined4 *)*puVar1, __ptr != (undefined4 *)0x0) {
    *puVar1 = *__ptr;
    if ((undefined4 *)(param_1 + 0x170) != __ptr) {
      free(__ptr);
    }
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *puVar1 = (undefined4 *)(param_1 + 0x170);
  if (*(void **)(param_1 + 0x14c) != (void *)(param_1 + 0x158)) {
    free(*(void **)(param_1 + 0x14c));
  }
  FUN_00019ad4((undefined4 *)(param_1 + 0x120));
  FUN_00019aec((undefined4 *)(param_1 + 0x94));
  FUN_00019aec((undefined4 *)(param_1 + 8));
  return param_1;
}


// ==== 00019ad4  FUN_00019ad4  size=24

undefined4 * FUN_00019ad4(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != param_1 + 3) {
    free((undefined4 *)*param_1);
  }
  return param_1;
}


// ==== 00019aec  FUN_00019aec  size=24

undefined4 * FUN_00019aec(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != param_1 + 3) {
    free((undefined4 *)*param_1);
  }
  return param_1;
}


// ==== 00019b04  FUN_00019b04  size=46

void FUN_00019b04(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  size_t __size;
  uint uVar2;
  
  uVar2 = param_1[2];
  __size = param_2 + param_1[1];
  if (__size < uVar2) {
    return;
  }
  if (__size <= uVar2 * 2) {
    __size = uVar2 << 1;
  }
  param_1[2] = __size;
  pvVar1 = realloc((void *)*param_1,__size);
  *param_1 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00018bb8();
}


// ==== 00019b34  FUN_00019b34  size=84

void FUN_00019b34(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_00019b88 + 0x19b4a);
  local_1c = *piVar2;
  local_24 = *param_1;
  iStack_20 = param_1[1];
  iVar1 = FUN_0001a9a8(&local_24,param_2,param_3);
  if (iVar1 != 0) {
    *param_1 = (int)(param_3 + (*param_1 - (int)param_2));
  }
  if (*piVar2 == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1 != 0);
}


// ==== 00019b8c  FUN_00019b8c  size=24

undefined4 * FUN_00019b8c(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  
  *param_1 = param_2;
  sVar1 = strlen(param_2);
  param_1[1] = param_2 + sVar1;
  return param_1;
}


// ==== 00019ba4  (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName  size=1312

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::SpecialName
          (SpecialName *this,undefined4 param_1,int *param_2,undefined1 *param_3)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  SpecialName_vftable *pSVar4;
  int iVar5;
  int extraout_r0;
  int *piVar6;
  int iVar7;
  int extraout_r0_00;
  char *pcVar8;
  uint extraout_r0_01;
  int extraout_r0_02;
  int extraout_r0_03;
  uint extraout_r0_04;
  int extraout_r0_05;
  int extraout_r0_06;
  int extraout_r0_07;
  int extraout_r0_08;
  int extraout_r0_09;
  SpecialName_vftable *extraout_r0_10;
  int extraout_r0_11;
  int extraout_r0_12;
  int extraout_r0_13;
  int extraout_r0_14;
  SpecialName_vftable *pSVar9;
  uint uVar10;
  char *pcVar11;
  char *extraout_r1;
  int iVar12;
  SpecialName_vftable *pSVar13;
  int *extraout_r2;
  int iVar14;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined1 *puVar15;
  undefined1 *extraout_r3;
  int iVar16;
  uint uVar17;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  undefined1 *extraout_r3_04;
  int extraout_r3_05;
  int *piVar18;
  undefined8 uVar19;
  int local_50;
  uint local_4c;
  int iStack_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  SpecialName_vftable *local_38;
  undefined1 local_34 [4];
  uint local_30;
  SpecialName *local_2c;
  int local_28;
  
  piVar18 = *(int **)(DAT_00019f4c + 0x19bb6);
  local_28 = *piVar18;
  pSVar4 = this->vftablePtr;
  pSVar9 = (SpecialName_vftable *)(this->data).offset_0x0;
  if ((pSVar9 == pSVar4) ||
     (param_2 = (int *)(uint)*(byte *)&pSVar4->vfunction1,
     param_2 != (int *)0x54 && param_2 != (int *)0x47)) {
    local_38 = (SpecialName_vftable *)0x0;
    local_3c = (SpecialName_vftable *)((uint)local_3c & 0xffff0000);
    local_34[0] = 0;
    local_30 = this[0x10].data.offset_0xc - (int)this[0x10].data.offset_0x8 >> 2;
    local_2c = this;
    StdQualifiedName::StdQualifiedName((StdQualifiedName *)this,&local_3c,param_2,param_3);
    if (extraout_r0_00 != 0) {
      pcVar8 = this[0x10].data.offset_0x8;
      iVar5 = this[0x10].data.offset_0xc;
      for (uVar17 = local_30; uVar17 < (uint)(iVar5 - (int)pcVar8 >> 2); uVar17 = uVar17 + 1) {
        pcVar11 = this[0xe].data.offset_0x4;
        uVar10 = *(uint *)(*(int *)(pcVar8 + uVar17 * 4) + 8);
        if ((uint)((int)this[0xe].data.offset_0x8 - (int)pcVar11 >> 2) <= uVar10) goto LAB_0001a0d2;
        *(undefined4 *)(*(int *)(pcVar8 + uVar17 * 4) + 0xc) = *(undefined4 *)(pcVar11 + uVar10 * 4)
        ;
      }
      this[0x10].data.offset_0xc = pcVar8 + local_30 * 4;
      bVar3 = FUN_0001ad8c(&local_2c);
      if (!bVar3) {
        local_44 = (int *)0x0;
        iVar12 = FUN_00019b34((int *)this,(char *)(DAT_00019f5c + 0x19ce8),
                              (char *)(DAT_00019f5c + 0x19cf5));
        iVar5 = extraout_r2_00;
        uVar17 = extraout_r3_00;
        if (iVar12 == 0) {
LAB_00019da0:
          local_50 = 0;
          if (((((uint)local_3c & 0xff) != 0) || (local_3c._1_1_ == '\0')) ||
             (PixelVectorType::PixelVectorType((PixelVectorType *)this,0,iVar5,uVar17),
             iVar5 = extraout_r2_02, uVar17 = extraout_r3_02, local_50 = extraout_r0_03,
             extraout_r0_03 != 0)) {
            pSVar4 = this->vftablePtr;
            if ((pSVar4 == (SpecialName_vftable *)(this->data).offset_0x0) ||
               (*(char *)&pSVar4->vfunction1 != 'v')) {
              ppcVar1 = &(this->data).offset_0x4;
              pcVar8 = (this->data).offset_0x8;
              iVar12 = (int)pcVar8 - (int)*ppcVar1;
              do {
                PixelVectorType::PixelVectorType((PixelVectorType *)this,pcVar8,iVar5,uVar17);
                local_4c = extraout_r0_04;
                if (extraout_r0_04 == 0) goto LAB_0001a0d2;
                FUN_0001aedc(ppcVar1,&local_4c);
                bVar3 = FUN_0001ad8c(&local_2c);
                pcVar8 = extraout_r1;
                iVar5 = extraout_r2_03;
                uVar17 = extraout_r3_03;
              } while (!bVar3);
              FUN_0001af58(&local_4c,(int)this,iVar12 >> 2);
            }
            else {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 1);
              local_4c = 0;
              iStack_48 = 0;
            }
            FunctionEncoding::FunctionEncoding
                      ((FunctionEncoding *)this,&local_50,&local_40,&local_4c,&local_44,&local_38,
                       local_34);
          }
        }
        else {
          ppcVar1 = &(this->data).offset_0x4;
          pcVar8 = *ppcVar1;
          pcVar11 = (this->data).offset_0x8;
          uVar17 = extraout_r3_00;
          while( true ) {
            pSVar4 = this->vftablePtr;
            pSVar9 = (SpecialName_vftable *)(this->data).offset_0x0;
            if ((pSVar4 != pSVar9) &&
               (pSVar9 = (SpecialName_vftable *)(uint)*(byte *)&pSVar4->vfunction1,
               pSVar9 == (SpecialName_vftable *)0x45)) {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 1);
              FUN_0001af58(&local_4c,(int)this,(int)pcVar11 - (int)pcVar8 >> 2);
              local_44 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
              iVar5 = DAT_0001a0f4;
              *local_44 = DAT_00019f68 + 0x19d9e;
              local_44[1] = iVar5;
              local_44[2] = local_4c;
              local_44[3] = iStack_48;
              uVar17 = local_4c;
              goto LAB_00019da0;
            }
            SpecialName(this,pSVar9,iVar5,uVar17);
            local_4c = extraout_r0_01;
            if (extraout_r0_01 == 0) break;
            FUN_0001aedc(ppcVar1,&local_4c);
            iVar5 = extraout_r2_01;
            uVar17 = extraout_r3_01;
          }
        }
      }
    }
    goto LAB_0001a0d2;
  }
  puVar15 = (undefined1 *)((int)pSVar9 - (int)pSVar4);
  if (puVar15 == (undefined1 *)0x0) goto LAB_0001a0d2;
  if (param_2 == (int *)0x47) {
    if (puVar15 < (undefined1 *)0x2) goto LAB_0001a0d2;
    cVar2 = *(char *)((int)&pSVar4->vfunction1 + 1);
    if (cVar2 == 'R') {
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
      StdQualifiedName::StdQualifiedName((StdQualifiedName *)this,(int *)0x0,(int *)0x47,puVar15);
      if (extraout_r0_07 == 0) goto LAB_0001a0d2;
      iVar5 = FUN_0001b08c(&this->vftablePtr,&local_3c);
      pSVar4 = this->vftablePtr;
      if ((pSVar4 == (SpecialName_vftable *)(this->data).offset_0x0) ||
         (*(char *)&pSVar4->vfunction1 != '_')) {
        if (iVar5 == 0) goto LAB_0001a0d2;
      }
      else {
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 1);
      }
      piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
      iVar14 = DAT_0001a138 + 0x19f46;
      iVar7 = DAT_0001a134 + 0x19f4a;
      iVar16 = DAT_0001a138 + 0x19f5e;
      iVar5 = DAT_0001a0ec;
      iVar12 = extraout_r0_07;
    }
    else {
      if (cVar2 != 'V') goto LAB_0001a0d2;
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
      StdQualifiedName::StdQualifiedName((StdQualifiedName *)this,(int *)0x0,(int *)0x47,puVar15);
      if (extraout_r0_02 == 0) goto LAB_0001a0d2;
      piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
      iVar14 = DAT_00019f64 + 0x19d6e;
      iVar7 = DAT_00019f60 + 0x19d72;
      iVar16 = DAT_00019f64 + 0x19d81;
      iVar5 = DAT_0001a0ec;
      iVar12 = extraout_r0_02;
    }
    goto LAB_0001a0b8;
  }
  if (param_2 != (int *)0x54) goto LAB_0001a0d2;
  pSVar13 = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 1);
  if (puVar15 < (undefined1 *)0x2) {
switchD_00019e44_caseD_55:
    this->vftablePtr = pSVar13;
    if (pSVar9 == pSVar13) {
      bVar3 = false;
    }
    else {
      bVar3 = *(char *)&pSVar13->vfunction1 == 'v';
    }
    uVar19 = FUN_0001afdc(&this->vftablePtr);
    if (((int)uVar19 != 0) ||
       (SpecialName(this,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_04,extraout_r3_04),
       extraout_r0_06 == 0)) goto LAB_0001a0d2;
    piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
    iVar5 = DAT_0001a0ec;
    *piVar6 = DAT_0001a128 + 0x19ed4;
    piVar6[1] = iVar5;
    if (bVar3) {
      iVar5 = DAT_0001a12c + 0x19eda;
      iVar12 = DAT_0001a12c + 0x19eeb;
    }
    else {
      iVar5 = DAT_0001a130 + 0x19f1c;
      iVar12 = DAT_0001a130 + 0x19f31;
    }
    piVar6[2] = iVar5;
    piVar6[3] = iVar12;
    iVar12 = extraout_r0_06;
  }
  else {
    puVar15 = (undefined1 *)(uint)*(byte *)&pSVar13->vfunction1;
    switch(puVar15) {
    case (undefined1 *)0x53:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar9,pSVar13,(int)puVar15);
      if (extraout_r0_05 == 0) goto LAB_0001a0d2;
      piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
      iVar14 = DAT_0001a114 + 0x19e7a;
      iVar7 = DAT_0001a110 + 0x19e7e;
      iVar16 = DAT_0001a114 + 0x19e8c;
      iVar5 = DAT_0001a0ec;
      iVar12 = extraout_r0_05;
      break;
    case (undefined1 *)0x54:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar9,pSVar13,(int)puVar15);
      if (extraout_r0_08 == 0) goto LAB_0001a0d2;
      piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
      iVar14 = DAT_0001a104 + 0x19f98;
      iVar7 = DAT_0001a100 + 0x19f9c;
      iVar16 = DAT_0001a104 + 0x19fa0;
      iVar5 = DAT_0001a0ec;
      iVar12 = extraout_r0_08;
      break;
    case (undefined1 *)0x55:
      goto switchD_00019e44_caseD_55;
    case (undefined1 *)0x56:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar9,pSVar13,(int)puVar15);
      if (extraout_r0_09 == 0) goto LAB_0001a0d2;
      piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
      iVar14 = DAT_0001a0fc + 0x19fca;
      iVar7 = DAT_0001a0f8 + 0x19fce;
      iVar16 = DAT_0001a0fc + 0x19fd5;
      iVar5 = DAT_0001a0ec;
      iVar12 = extraout_r0_09;
      break;
    case (undefined1 *)0x57:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
      StdQualifiedName::StdQualifiedName((StdQualifiedName *)this,(int *)0x0,(int *)pSVar13,puVar15)
      ;
      local_3c = extraout_r0_10;
      if (extraout_r0_10 != (SpecialName_vftable *)0x0) {
        SpecialName(this,(char *)(DAT_0001a11c + 0x19ff2),&local_3c);
      }
      goto LAB_0001a0d2;
    default:
      if (puVar15 == (undefined1 *)0x43) {
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar9,pSVar13,0x43);
        if (extraout_r0_11 != 0) {
          FUN_0001a13c(&local_3c,&this->vftablePtr,1);
          pSVar4 = local_38;
          pSVar9 = local_3c;
          if (local_3c != local_38) {
            pSVar9 = this->vftablePtr;
            pSVar4 = (SpecialName_vftable *)(this->data).offset_0x0;
          }
          if ((local_3c != local_38 && pSVar9 != pSVar4) && (*(char *)&pSVar9->vfunction1 == '_')) {
            this->vftablePtr = (SpecialName_vftable *)((int)&pSVar9->vfunction1 + 1);
            PixelVectorType::PixelVectorType
                      ((PixelVectorType *)this,0x5f,extraout_r2_05,extraout_r3_05);
            if (extraout_r0_12 != 0) {
              piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
              iVar5 = DAT_0001a0f0;
              *piVar6 = DAT_0001a118 + 0x1a056;
              piVar6[1] = iVar5;
              piVar6[2] = extraout_r0_12;
              piVar6[3] = extraout_r0_11;
            }
          }
        }
        goto LAB_0001a0d2;
      }
      if (puVar15 == (undefined1 *)0x48) {
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
        StdQualifiedName::StdQualifiedName
                  ((StdQualifiedName *)this,(int *)0x0,(int *)pSVar13,(undefined1 *)0x48);
        if (extraout_r0_13 == 0) goto LAB_0001a0d2;
        piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
        iVar14 = DAT_0001a124 + 0x1a086;
        iVar7 = DAT_0001a120 + 0x1a08a;
        iVar16 = DAT_0001a124 + 0x1a0ae;
        iVar5 = DAT_0001a0ec;
        iVar12 = extraout_r0_13;
      }
      else if (puVar15 == (undefined1 *)0x49) {
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar9,pSVar13,0x49);
        if (extraout_r0_14 == 0) goto LAB_0001a0d2;
        piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
        iVar14 = DAT_0001a10c + 0x1a0b4;
        iVar7 = DAT_0001a108 + 0x1a0b8;
        iVar16 = DAT_0001a10c + 0x1a0c1;
        iVar5 = DAT_0001a0ec;
        iVar12 = extraout_r0_14;
      }
      else {
        if (puVar15 != (undefined1 *)0x63) goto switchD_00019e44_caseD_55;
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar4->vfunction1 + 2);
        iVar5 = FUN_0001afdc(&this->vftablePtr);
        if (iVar5 != 0) goto LAB_0001a0d2;
        uVar19 = FUN_0001afdc(&this->vftablePtr);
        if (((int)uVar19 != 0) ||
           (SpecialName(this,(int)((ulonglong)uVar19 >> 0x20),extraout_r2,extraout_r3),
           extraout_r0 == 0)) goto LAB_0001a0d2;
        piVar6 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
        iVar14 = DAT_00019f54 + 0x19c52;
        iVar7 = DAT_00019f50 + 0x19c56;
        iVar16 = DAT_00019f54 + 0x19c6c;
        iVar5 = DAT_00019f58;
        iVar12 = extraout_r0;
      }
    }
LAB_0001a0b8:
    *piVar6 = iVar7;
    piVar6[1] = iVar5;
    piVar6[2] = iVar14;
    piVar6[3] = iVar16;
  }
  piVar6[4] = iVar12;
LAB_0001a0d2:
  iVar5 = *piVar18 - local_28;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 0001a13c  FUN_0001a13c  size=92

void FUN_0001a13c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_2;
  pbVar1 = pbVar2;
  if (param_3 == 0) {
    pbVar3 = (byte *)param_2[1];
  }
  else {
    pbVar3 = (byte *)param_2[1];
    if ((pbVar2 != pbVar3) && (*pbVar2 == 0x6e)) {
      *param_2 = pbVar2 + 1;
      pbVar1 = pbVar2 + 1;
    }
  }
  if ((pbVar3 != pbVar1) && (*pbVar1 - 0x30 < 10)) {
    while ((pbVar3 != pbVar1 && (*pbVar1 - 0x30 < 10))) {
      *param_2 = pbVar1 + 1;
      pbVar1 = pbVar1 + 1;
    }
    *param_1 = pbVar2;
    param_1[1] = pbVar1;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0001a198  (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName  size=76

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::SpecialName
          (SpecialName *this,char *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
  sVar3 = strlen(param_1);
  iVar1 = DAT_0001b180;
  iVar4 = *param_2;
  *piVar2 = DAT_0001b184 + 0x1b17c;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_1;
  piVar2[3] = (int)(param_1 + sVar3);
  piVar2[4] = iVar4;
  return;
}


// ==== 0001a1cc  (anonymous_namespace)::itanium_demangle::PixelVectorType::PixelVectorType  size=1614

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::PixelVectorType
          (PixelVectorType *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  PixelVectorType_vftable *pPVar5;
  uint uVar6;
  VectorType *extraout_r0;
  int extraout_r0_00;
  VectorType *extraout_r0_01;
  int extraout_r0_02;
  char *extraout_r0_03;
  char *extraout_r0_04;
  int extraout_r0_05;
  int extraout_r0_06;
  int extraout_r0_07;
  VectorType *this_00;
  int *piVar7;
  int extraout_r0_08;
  int iVar8;
  char *extraout_r0_09;
  char *extraout_r0_10;
  int extraout_r0_11;
  int extraout_r0_12;
  char *extraout_r0_13;
  int extraout_r0_14;
  int extraout_r0_15;
  PixelVectorType_vftable *pPVar9;
  undefined4 extraout_r1;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  PixelVectorType_vftable *pPVar13;
  PixelVectorType_vftable *extraout_r2;
  undefined4 extraout_r2_00;
  PixelVectorType_vftable *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar14;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar15;
  uint extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  char *unaff_r5;
  char *unaff_r6;
  PixelVectorType_vftable *pPVar16;
  int iVar17;
  int *piVar18;
  int local_38;
  
  iVar10 = DAT_0001a970;
  iVar8 = DAT_0001a954;
  piVar7 = &local_38;
  piVar18 = *(int **)(DAT_0001a4c8 + 0x1a1dc);
  iVar4 = *piVar18;
  pPVar13 = this->vftablePtr;
  pPVar9 = this[1].vftablePtr;
  pPVar5 = (PixelVectorType_vftable *)((int)pPVar9 - (int)pPVar13);
  local_38 = param_3;
  if (pPVar9 == pPVar13) {
switchD_0001a1fe_caseD_42:
    this_00 = (VectorType *)
              ElaboratedTypeSpefType::ElaboratedTypeSpefType((ElaboratedTypeSpefType *)this);
    goto LAB_0001a55c;
  }
  uVar14 = (uint)*(byte *)&pPVar13->vfunction1;
  switch(uVar14) {
  case 0x41:
    if (pPVar13 != pPVar9) {
      pPVar5 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
      this->vftablePtr = pPVar5;
      if ((pPVar9 == pPVar5) || (uVar14 = *(byte *)&pPVar5->vfunction1 - 0x30, 9 < uVar14)) {
        if ((pPVar5 == pPVar9) || (*(char *)&pPVar5->vfunction1 != '_')) {
          FoldExpr::FoldExpr((FoldExpr *)this);
          if (((extraout_r0_09 == (char *)0x0) ||
              (pPVar9 = this->vftablePtr, pPVar9 == this[1].vftablePtr)) ||
             (*(char *)&pPVar9->vfunction1 != '_')) goto LAB_0001a918;
          this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1);
          pPVar9 = (PixelVectorType_vftable *)0x5f;
          pPVar13 = extraout_r2_01;
          uVar14 = extraout_r3_01;
          unaff_r5 = extraout_r0_09;
        }
        else {
          this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
          unaff_r5 = (char *)0x0;
        }
        unaff_r6 = (char *)0x0;
      }
      else {
        this_00 = (VectorType *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,this,0);
        pPVar9 = this->vftablePtr;
        if (unaff_r6 == (char *)0x0) {
          unaff_r5 = unaff_r5 + 1;
          unaff_r6 = (char *)0x1;
        }
        if (pPVar9 == this[1].vftablePtr) goto LAB_0001a55c;
        if (*(char *)&pPVar9->vfunction1 != '_') goto LAB_0001a918;
        this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1);
        pPVar9 = (PixelVectorType_vftable *)0x5f;
        pPVar13 = extraout_r2;
        uVar14 = extraout_r3;
      }
      PixelVectorType(this,pPVar9,pPVar13,uVar14);
      if (extraout_r0_10 != (char *)0x0) {
        this_00 = (VectorType *)FUN_0001b0ee((int)(this + 0x5c),0x14);
        uVar3 = DAT_0001a92c;
        this_00->vftablePtr = (VectorType_vftable *)(DAT_0001a9a4 + 0x1a776);
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 = uVar3;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x4 = extraout_r0_10;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x8 = unaff_r5;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0xc = (undefined4 *)unaff_r6;
        goto LAB_0001a55c;
      }
    }
    goto LAB_0001a918;
  default:
    goto switchD_0001a1fe_caseD_42;
  case 0x43:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    PixelVectorType(this,pPVar9,pPVar13,uVar14);
    if (extraout_r0_00 == 0) break;
    piVar7 = FUN_0001b0ee((int)(this + 0x5c),0x14);
    iVar15 = DAT_0001a4d0 + 0x1a356;
    iVar10 = DAT_0001a4cc + 0x1a35a;
    iVar17 = DAT_0001a4d0 + 0x1a35e;
    iVar8 = extraout_r0_00;
    goto LAB_0001a3fc;
  case 0x44:
    if (pPVar5 < (PixelVectorType_vftable *)0x2) break;
    iVar8 = *(byte *)((int)&pPVar13->vfunction1 + 1) - 0x4f;
    switch(iVar8) {
    case 0:
    case 0x20:
    case 0x28:
    case 0x29:
      goto switchD_0001a1fe_caseD_46;
    default:
      goto switchD_0001a370_caseD_50;
    case 5:
    case 0x25:
      this_00 = (VectorType *)FUN_0001b888(this,iVar8,(int)pPVar13);
      goto LAB_0001a55c;
    case 0x12:
      pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
      pcVar11 = (char *)(DAT_0001a990 + 0x1a788);
      goto LAB_0001a65e;
    case 0x14:
      pcVar11 = (char *)(DAT_0001a994 + 0x1a78e);
      goto LAB_0001a7b4;
    case 0x15:
      pcVar11 = (char *)(DAT_0001a978 + 0x1a794);
      break;
    case 0x16:
      pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
      pcVar11 = (char *)(DAT_0001a97c + 0x1a79c);
      goto LAB_0001a5bc;
    case 0x17:
      pcVar11 = (char *)(DAT_0001a980 + 0x1a7a2);
      break;
    case 0x19:
      pcVar11 = (char *)(DAT_0001a984 + 0x1a7a8);
      break;
    case 0x1a:
      pcVar11 = (char *)(DAT_0001a988 + 0x1a7b0);
      goto LAB_0001a7ee;
    case 0x1f:
      pcVar11 = (char *)(DAT_0001a998 + 0x1a7b6);
LAB_0001a7b4:
      pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
LAB_0001a62e:
      this->vftablePtr = pPVar9;
      FUN_0001f0ac((int)this,pcVar11);
      goto switchD_0001a370_caseD_50;
    case 0x21:
      this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
      PixelVectorType(this,iVar8,pPVar13,uVar14);
      if (extraout_r0_11 == 0) goto switchD_0001a370_caseD_50;
      ParameterPackExpansion::ParameterPackExpansion
                ((ParameterPackExpansion *)this,(undefined4 *)&stack0xffffffd0);
      goto LAB_0001a562;
    case 0x24:
      pcVar11 = (char *)(DAT_0001a98c + 0x1a7f0);
LAB_0001a7ee:
      pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
LAB_0001a5fe:
      this->vftablePtr = pPVar9;
      FUN_000201b6((int)this,pcVar11);
      goto switchD_0001a370_caseD_50;
    case 0x27:
      iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001a99c + 0x1a7fa),
                           (char *)(DAT_0001a99c + 0x1a7fc));
      if (iVar8 != 0) {
        pPVar9 = this->vftablePtr;
        uVar14 = extraout_r2_02;
        if ((this[1].vftablePtr == pPVar9) ||
           (uVar14 = *(byte *)&pPVar9->vfunction1 - 0x31 & 0xff, 8 < uVar14)) {
          if ((pPVar9 == this[1].vftablePtr) || (*(char *)&pPVar9->vfunction1 != '_')) {
            FoldExpr::FoldExpr((FoldExpr *)this);
            if (((extraout_r0_13 != (char *)0x0) &&
                (pPVar9 = this->vftablePtr, pPVar9 != this[1].vftablePtr)) &&
               (*(char *)&pPVar9->vfunction1 == '_')) {
              this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1);
              PixelVectorType(this,0x5f,extraout_r2_03,extraout_r3_04);
              if (extraout_r0_14 != 0) {
                this_00 = (VectorType *)FUN_0001b0ee((int)(this + 0x5c),0x14);
                unaff_r6 = (char *)0x0;
                iVar8 = extraout_r0_14;
                unaff_r5 = extraout_r0_13;
                goto LAB_0001a912;
              }
            }
          }
          else {
            this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1);
            PixelVectorType(this,0x5f,uVar14,extraout_r3_02);
            if (extraout_r0_12 != 0) {
              this_00 = (VectorType *)FUN_0001b0ee((int)(this + 0x5c),0x14);
              unaff_r5 = (char *)0x1;
              unaff_r6 = (char *)0x1;
              iVar8 = extraout_r0_12;
LAB_0001a912:
              VectorType::VectorType(this_00,iVar8,unaff_r5,unaff_r6);
              goto LAB_0001a55c;
            }
          }
        }
        else {
          this_00 = (VectorType *)0x0;
          FUN_0001a13c((undefined4 *)&stack0xffffffd0,this,0);
          pPVar9 = this->vftablePtr;
          pPVar13 = this[1].vftablePtr;
          if (pPVar9 == pPVar13) goto LAB_0001a55c;
          if (*(char *)&pPVar9->vfunction1 == '_') {
            pPVar5 = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1);
            this->vftablePtr = pPVar5;
            if ((pPVar5 != pPVar13) &&
               (pPVar13 = (PixelVectorType_vftable *)(uint)*(byte *)&pPVar5->vfunction1,
               pPVar13 == (PixelVectorType_vftable *)0x70)) {
              this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 2);
              this_00 = (VectorType *)FUN_0001b0ee((int)(this + 0x5c),0x10);
              uVar3 = DAT_0001a930;
              if (unaff_r6 == (char *)0x0) {
                unaff_r6 = (char *)0x1;
                unaff_r5 = unaff_r5 + 1;
              }
              this_00->vftablePtr = (VectorType_vftable *)(DAT_0001a9a0 + 0x1a862);
              ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 = uVar3;
              ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x4 = unaff_r5;
              ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x8 = unaff_r6;
              goto LAB_0001a55c;
            }
            PixelVectorType(this,pPVar13,pPVar5,extraout_r3_03);
            if (extraout_r0_15 != 0) {
              this_00 = (VectorType *)FUN_0001b0ee((int)(this + 0x5c),0x14);
              iVar8 = extraout_r0_15;
              if (unaff_r6 == (char *)0x0) {
                unaff_r5 = unaff_r5 + 1;
                unaff_r6 = (char *)0x1;
              }
              goto LAB_0001a912;
            }
          }
        }
      }
      goto LAB_0001a918;
    }
    pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 2);
LAB_0001a68c:
    this->vftablePtr = pPVar9;
    FUN_0001f012((int)this,pcVar11);
    break;
  case 0x46:
switchD_0001a1fe_caseD_46:
    DynamicExceptionSpec::DynamicExceptionSpec((DynamicExceptionSpec *)this);
    this_00 = extraout_r0_01;
    goto LAB_0001a55c;
  case 0x47:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    PixelVectorType(this,pPVar9,pPVar13,uVar14);
    if (extraout_r0_02 == 0) break;
    piVar7 = FUN_0001b0ee((int)(this + 0x5c),0x14);
    iVar15 = DAT_0001a4dc + 0x1a3f8;
    iVar10 = _end + 0x1a3fc;
    iVar17 = DAT_0001a4dc + 0x1a402;
    iVar8 = extraout_r0_02;
LAB_0001a3fc:
    iVar2 = DAT_0001a4d4;
    *piVar7 = iVar10;
    piVar7[1] = iVar2;
    piVar7[2] = iVar8;
    piVar7[3] = iVar15;
    piVar7[4] = iVar17;
    goto LAB_0001a562;
  case 0x4b:
  case 0x56:
  case 0x72:
    pPVar9 = (PixelVectorType_vftable *)(uint)(uVar14 == 0x72);
    if (pPVar9 < pPVar5) {
      pPVar16 = (PixelVectorType_vftable *)0x1;
      if (uVar14 == 0x72) {
        pPVar16 = (PixelVectorType_vftable *)0x2;
      }
      if (*(char *)((int)&pPVar9->vfunction1 + (int)&pPVar13->vfunction1) == 'V') {
        pPVar9 = pPVar16;
      }
    }
    if ((pPVar9 < pPVar5) &&
       (uVar14 = (uint)*(byte *)((int)&pPVar9->vfunction1 + (int)&pPVar13->vfunction1),
       uVar14 == 0x4b)) {
      pPVar9 = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1);
    }
    if (pPVar9 < pPVar5) {
      uVar14 = (uint)*(byte *)((int)&pPVar9->vfunction1 + (int)&pPVar13->vfunction1);
      if (uVar14 == 0x46) goto switchD_0001a1fe_caseD_46;
      if ((uVar14 == 0x44) &&
         (pPVar9 = (PixelVectorType_vftable *)((int)&pPVar9->vfunction1 + 1), pPVar9 < pPVar5)) {
        uVar6 = (uint)*(byte *)((int)&pPVar9->vfunction1 + (int)&pPVar13->vfunction1);
        pPVar9 = (PixelVectorType_vftable *)(uVar6 - 0x6f);
        if (pPVar9 < (PixelVectorType_vftable *)0xa) {
          pPVar9 = (PixelVectorType_vftable *)(1 << ((uint)pPVar9 & 0xff));
          pPVar13 = (PixelVectorType_vftable *)0x301;
          if (((uint)pPVar9 & 0x301) != 0) goto switchD_0001a1fe_caseD_46;
        }
        if (uVar6 == 0x4f) goto switchD_0001a1fe_caseD_46;
      }
    }
  case 0x55:
    PixelVectorType(this,pPVar9,(int)pPVar13,uVar14);
    this_00 = extraout_r0;
    goto LAB_0001a55c;
  case 0x4d:
    if (pPVar13 != pPVar9) {
      this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
      PixelVectorType(this,pPVar9,pPVar13,uVar14);
      if ((extraout_r0_03 != (char *)0x0) &&
         (PixelVectorType(this,extraout_r1,extraout_r2_00,extraout_r3_00),
         extraout_r0_04 != (char *)0x0)) {
        this_00 = (VectorType *)FUN_0001b0ee((int)(this + 0x5c),0x10);
        iVar8 = DAT_0001a4e0;
        *(char *)((int)&((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 + 1) =
             extraout_r0_04[5];
        *(undefined1 *)&((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 = 0xd;
        *(undefined2 *)((int)&((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 + 2) =
             0x101;
        this_00->vftablePtr = (VectorType_vftable *)(iVar8 + 0x1a450);
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x4 = extraout_r0_03;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x8 = extraout_r0_04;
        goto LAB_0001a55c;
      }
    }
LAB_0001a918:
    this_00 = (VectorType *)0x0;
LAB_0001a55c:
    if (this_00 == (VectorType *)0x0) break;
    goto LAB_0001a562;
  case 0x4f:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    PixelVectorType(this,pPVar9,pPVar13,uVar14);
    if (extraout_r0_05 == 0) break;
    local_38 = 1;
    goto LAB_0001a4b8;
  case 0x50:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    PixelVectorType(this,pPVar9,pPVar13,uVar14);
    if (extraout_r0_06 == 0) break;
    piVar7 = FUN_0001b0ee((int)(this + 0x5c),0xc);
    iVar8 = DAT_0001a4e4;
    *(undefined1 *)((int)piVar7 + 5) = *(undefined1 *)(extraout_r0_06 + 5);
    *(undefined1 *)(piVar7 + 1) = 0xb;
    *(undefined2 *)((int)piVar7 + 6) = 0x101;
    *piVar7 = iVar8 + 0x1a49e;
    piVar7[2] = extraout_r0_06;
    goto LAB_0001a562;
  case 0x52:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    PixelVectorType(this,pPVar9,pPVar13,uVar14);
    if (extraout_r0_07 == 0) break;
    local_38 = 0;
LAB_0001a4b8:
    ReferenceType::ReferenceType((ReferenceType *)this,(int *)&stack0xffffffd0,piVar7);
    goto LAB_0001a562;
  case 0x53:
    if (((pPVar5 < (PixelVectorType_vftable *)0x2) ||
        (cVar1 = *(char *)((int)&pPVar13->vfunction1 + 1), cVar1 == '\0')) || (cVar1 == 't'))
    goto switchD_0001a1fe_caseD_42;
    iVar8 = FUN_0001b238((int *)this);
    if ((((iVar8 == 0) || (*(char *)&this[0x5a].vftablePtr == '\0')) ||
        (this[1].vftablePtr == this->vftablePtr)) ||
       ((*(char *)&this->vftablePtr->vfunction1 != 'I' ||
        (local_38 = FUN_0001b370(this,0), local_38 == 0)))) break;
    puVar12 = (undefined4 *)&stack0xffffffd0;
LAB_0001a708:
    NameWithTemplateArgs::NameWithTemplateArgs((NameWithTemplateArgs *)this,puVar12,piVar7);
    goto LAB_0001a562;
  case 0x54:
    if ((((PixelVectorType_vftable *)0x1 < pPVar5) &&
        (uVar14 = *(byte *)((int)&pPVar13->vfunction1 + 1) - 0x65, uVar14 < 0x11)) &&
       ((1 << (uVar14 & 0xff) & DAT_0001a898) != 0)) goto switchD_0001a1fe_caseD_42;
    ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this);
    if (extraout_r0_08 == 0) break;
    if (((*(char *)&this[0x5a].vftablePtr != '\0') && (this[1].vftablePtr != this->vftablePtr)) &&
       (*(char *)&this->vftablePtr->vfunction1 == 'I')) {
      iVar8 = FUN_0001b370(this,0);
      if (iVar8 == 0) break;
      puVar12 = (undefined4 *)&stack0xffffffcc;
      piVar7 = (int *)&stack0xffffffd0;
      goto LAB_0001a708;
    }
LAB_0001a562:
    FUN_0001aedc(this + 0x25,(undefined4 *)&stack0xffffffcc);
    break;
  case 0x61:
    pcVar11 = (char *)(DAT_0001a89c + 0x1a576);
    goto LAB_0001a5a4;
  case 0x62:
    pcVar11 = (char *)(DAT_0001a8a0 + 0x1a57c);
    goto LAB_0001a65c;
  case 99:
    pcVar11 = (char *)(DAT_0001a8a4 + 0x1a582);
    goto LAB_0001a65c;
  case 100:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    piVar7 = FUN_0001b0ee((int)(this + 0x5c),0x10);
    iVar15 = DAT_0001a8ac + 0x1a59c;
    iVar10 = DAT_0001a8a8 + 0x1a5a0;
    iVar17 = DAT_0001a8ac + 0x1a5a2;
    iVar8 = DAT_0001a8b0;
    goto LAB_0001a6b4;
  case 0x65:
    pcVar11 = (char *)(DAT_0001a920 + 0x1a5a6);
LAB_0001a5a4:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    FUN_0001f086((int)this,pcVar11);
    break;
  case 0x66:
    pcVar11 = (char *)(DAT_0001a924 + 0x1a5b6);
    goto LAB_0001a61c;
  case 0x67:
    pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    pcVar11 = (char *)(DAT_0001a928 + 0x1a5be);
LAB_0001a5bc:
    this->vftablePtr = pPVar9;
    FUN_0001efec((int)this,pcVar11);
    break;
  case 0x68:
    pcVar11 = (char *)(DAT_0001a944 + 0x1a5cc);
    goto LAB_0001a5ec;
  case 0x69:
    pcVar11 = (char *)(DAT_0001a950 + 0x1a5d2);
    goto LAB_0001a6c2;
  case 0x6a:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    FUN_0001f0d2((int)this,(char *)(iVar8 + 0x1a5de));
    break;
  case 0x6c:
    pcVar11 = (char *)(DAT_0001a958 + 0x1a5e8);
    goto LAB_0001a65c;
  case 0x6d:
    pcVar11 = (char *)(DAT_0001a95c + 0x1a5ee);
LAB_0001a5ec:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    FUN_00020190((int)this,pcVar11);
    break;
  case 0x6e:
    pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    pcVar11 = (char *)(DAT_0001a96c + 0x1a600);
    goto LAB_0001a5fe;
  case 0x6f:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    FUN_0001f060((int)this,(char *)(iVar10 + 0x1a614));
    break;
  case 0x73:
    pcVar11 = (char *)(DAT_0001a948 + 0x1a61e);
LAB_0001a61c:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    FUN_0001dae8((int)this,pcVar11);
    break;
  case 0x74:
    pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    pcVar11 = (char *)(DAT_0001a94c + 0x1a630);
    goto LAB_0001a62e;
  case 0x75:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,(int *)this);
    if (unaff_r5 != unaff_r6) {
      FUN_0001e7d4((int)this,(undefined4 *)&stack0xffffffd0);
    }
    break;
  case 0x76:
    pcVar11 = (char *)(DAT_0001a938 + 0x1a65e);
LAB_0001a65c:
    pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
LAB_0001a65e:
    this->vftablePtr = pPVar9;
    FUN_0001bdbe((int)this,pcVar11);
    break;
  case 0x77:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    piVar7 = FUN_0001b0ee((int)(this + 0x5c),0x10);
    iVar15 = DAT_0001a940 + 0x1a682;
    iVar10 = DAT_0001a93c + 0x1a686;
    iVar17 = DAT_0001a940 + 0x1a689;
    iVar8 = DAT_0001a934;
    goto LAB_0001a6b4;
  case 0x78:
    pPVar9 = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    pcVar11 = (char *)(DAT_0001a960 + 0x1a68e);
    goto LAB_0001a68c;
  case 0x79:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    piVar7 = FUN_0001b0ee((int)(this + 0x5c),0x10);
    iVar15 = DAT_0001a968 + 0x1a6b0;
    iVar10 = DAT_0001a964 + 0x1a6b4;
    iVar17 = DAT_0001a968 + 0x1a6c2;
    iVar8 = DAT_0001a934;
LAB_0001a6b4:
    *piVar7 = iVar10;
    piVar7[1] = iVar8;
    piVar7[2] = iVar15;
    piVar7[3] = iVar17;
    break;
  case 0x7a:
    pcVar11 = (char *)(DAT_0001a974 + 0x1a6c4);
LAB_0001a6c2:
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar13->vfunction1 + 1);
    NameType::NameType((NameType *)this,pcVar11);
  }
switchD_0001a370_caseD_50:
  if (*piVar18 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001a9a8  FUN_0001a9a8  size=56

undefined4 FUN_0001a9a8(undefined4 *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if ((uint)(param_1[1] - (int)pcVar1) < (uint)((int)param_3 - (int)param_2)) {
    return 0;
  }
  while( true ) {
    if (param_3 == param_2) {
      return 1;
    }
    if (*param_2 != *pcVar1) break;
    pcVar1 = pcVar1 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}


// ==== 0001a9e0  (anonymous_namespace)::itanium_demangle::StdQualifiedName::StdQualifiedName  size=906

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::StdQualifiedName
          (StdQualifiedName *this,int *param_1,int *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  StdQualifiedName_vftable *pSVar4;
  uint uVar5;
  int extraout_r0;
  vfunction3 *extraout_r0_00;
  NestedName_vftable *extraout_r0_01;
  int iVar6;
  int *extraout_r0_02;
  int extraout_r0_03;
  int *extraout_r0_04;
  int extraout_r0_05;
  int *piVar7;
  int extraout_r0_06;
  int *extraout_r0_07;
  NestedName_vftable *extraout_r0_08;
  NestedName_vftable *extraout_r0_09;
  StdQualifiedName_vftable *pSVar8;
  int *piVar9;
  StdQualifiedName_vftable *pSVar10;
  int *extraout_r2;
  undefined1 *extraout_r3;
  undefined1 *puVar11;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar12;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined1 *extraout_r3_05;
  int *piVar13;
  int *local_40;
  NestedName_vftable *local_3c;
  undefined1 *puStack_38;
  
  piVar13 = *(int **)(DAT_0001ad54 + 0x1a9f2);
  iVar3 = *piVar13;
  pSVar4 = this->vftablePtr;
  pSVar8 = (StdQualifiedName_vftable *)(this->data).offset_0x0;
  if ((pSVar4 != pSVar8) && (*(char *)&pSVar4->vfunction1 == 'L')) {
    pSVar4 = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
    this->vftablePtr = pSVar4;
  }
  piVar9 = (int *)((int)pSVar8 - (int)pSVar4);
  local_40 = param_1;
  local_3c = (NestedName_vftable *)param_2;
  puStack_38 = param_3;
  if (piVar9 == (int *)0x0) goto LAB_0001aabc;
  cVar1 = *(char *)&pSVar4->vfunction1;
  if (cVar1 == 'Z') {
    if (pSVar4 == pSVar8) goto LAB_0001ad5a;
    this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
    SpecialName::SpecialName((SpecialName *)this,pSVar8,piVar9,(undefined1 *)0x5a);
    if (extraout_r0 == 0) goto LAB_0001ad5a;
    pSVar4 = this->vftablePtr;
    pSVar8 = (StdQualifiedName_vftable *)(this->data).offset_0x0;
    if ((pSVar4 == pSVar8) || (*(char *)&pSVar4->vfunction1 != 'E')) goto LAB_0001ad5a;
    pSVar10 = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
    this->vftablePtr = pSVar10;
    puVar11 = extraout_r3;
    if (pSVar10 == pSVar8) {
LAB_0001ad2e:
      StdQualifiedName(this,param_1,(int *)pSVar10,puVar11);
      local_3c = extraout_r0_09;
      if (extraout_r0_09 == (NestedName_vftable *)0x0) goto LAB_0001ad5a;
      pSVar4 = (StdQualifiedName_vftable *)
               FUN_0001f92e((byte *)this->vftablePtr,(byte *)(this->data).offset_0x0);
      this->vftablePtr = pSVar4;
    }
    else {
      puVar11 = (undefined1 *)(uint)*(byte *)&pSVar10->vfunction1;
      if (puVar11 == (undefined1 *)0x73) {
        pSVar4 = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 2);
        this->vftablePtr = pSVar4;
        pSVar4 = (StdQualifiedName_vftable *)FUN_0001f92e((byte *)pSVar4,(byte *)pSVar8);
        iVar6 = DAT_0001ad7c;
        this->vftablePtr = pSVar4;
        local_3c = (NestedName_vftable *)FUN_0001f0ac((int)this,(char *)(iVar6 + 0x1aaac));
      }
      else {
        if (*(char *)&pSVar10->vfunction1 != 'd') goto LAB_0001ad2e;
        this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 2);
        FUN_0001a13c(&local_3c,&this->vftablePtr,1);
        pSVar4 = this->vftablePtr;
        if ((pSVar4 == (StdQualifiedName_vftable *)(this->data).offset_0x0) ||
           (*(char *)&pSVar4->vfunction1 != '_')) goto LAB_0001ad5a;
        this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
        StdQualifiedName(this,param_1,extraout_r2,extraout_r3_05);
        local_3c = extraout_r0_08;
        if (extraout_r0_08 == (NestedName_vftable *)0x0) goto LAB_0001ad5a;
      }
    }
    LocalName::LocalName((LocalName *)this,(undefined4 *)&stack0xffffffd4,&local_3c);
    goto LAB_0001ad5a;
  }
  if (cVar1 == 'S') {
    if (((int *)0x1 < piVar9) && (*(char *)((int)&pSVar4->vfunction1 + 1) == 't'))
    goto LAB_0001aabc;
    local_3c = (NestedName_vftable *)FUN_0001b238((int *)this);
    if ((local_3c == (NestedName_vftable *)0x0) ||
       (((StdQualifiedName_vftable *)(this->data).offset_0x0 == this->vftablePtr ||
        (*(char *)&this->vftablePtr->vfunction1 != 'I')))) goto LAB_0001ad5a;
  }
  else {
    if (cVar1 == 'N') {
      if ((pSVar4 == pSVar8) || (*(char *)&pSVar4->vfunction1 != 'N')) goto LAB_0001ad5a;
      this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
      uVar5 = FUN_0001b678(&this->vftablePtr);
      if (param_1 != (int *)0x0) {
        param_1[1] = uVar5;
      }
      pSVar4 = this->vftablePtr;
      if (pSVar4 == (StdQualifiedName_vftable *)(this->data).offset_0x0) {
LAB_0001ab8c:
        if (param_1 != (int *)0x0) {
          uVar2 = 0;
LAB_0001ab90:
          *(undefined1 *)(param_1 + 2) = uVar2;
        }
      }
      else if (*(char *)&pSVar4->vfunction1 == 'O') {
        this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
        if (param_1 != (int *)0x0) {
          uVar2 = 2;
          goto LAB_0001ab90;
        }
      }
      else {
        if (*(char *)&pSVar4->vfunction1 != 'R') goto LAB_0001ab8c;
        this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
        if (param_1 != (int *)0x0) {
          uVar2 = 1;
          goto LAB_0001ab90;
        }
      }
      piVar9 = (int *)0x0;
      puStack_38 = &stack0xffffffd0;
      local_3c = (NestedName_vftable *)this;
      iVar6 = FUN_00019b34((int *)this,(char *)(DAT_0001ad74 + 0x1ab9e),
                           (char *)(DAT_0001ad74 + 0x1aba0));
      uVar12 = extraout_r3_00;
      if (iVar6 != 0) {
        NameType::NameType((NameType *)this,(char *)(DAT_0001ad78 + 0x1abb6));
        uVar12 = extraout_r3_01;
        piVar9 = extraout_r0_02;
      }
LAB_0001abc8:
      pSVar4 = this->vftablePtr;
      pSVar8 = (StdQualifiedName_vftable *)(this->data).offset_0x0;
      if (pSVar4 != pSVar8) {
        if (*(char *)&pSVar4->vfunction1 == 'E') {
          this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
          if ((piVar9 != (int *)0x0) &&
             (iVar6 = this[0xc].data.offset_0x4, this[0xc].data.offset_0x0 != iVar6)) {
            this[0xc].data.offset_0x4 = iVar6 + -4;
          }
          goto LAB_0001ad5a;
        }
        if (*(char *)&pSVar4->vfunction1 == 'L') {
          pSVar4 = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
          this->vftablePtr = pSVar4;
        }
      }
      if ((pSVar4 != pSVar8) && (*(char *)&pSVar4->vfunction1 == 'M')) {
        this->vftablePtr = (StdQualifiedName_vftable *)((int)&pSVar4->vfunction1 + 1);
        if (piVar9 == (int *)0x0) goto LAB_0001ad5a;
        goto LAB_0001abc8;
      }
      if (pSVar8 != pSVar4) {
        cVar1 = *(char *)&pSVar4->vfunction1;
        if (cVar1 == 'C') {
LAB_0001acb8:
          if (piVar9 != (int *)0x0) {
            ExpandedSpecialSubstitution::ExpandedSpecialSubstitution
                      ((ExpandedSpecialSubstitution *)this,(int *)&stack0xffffffd0,
                       (undefined1 *)param_1,uVar12);
            iVar6 = NestedName::NestedName((NestedName *)&local_3c,extraout_r0_06);
            if (iVar6 != 0) {
              AbiTagAttr::AbiTagAttr((AbiTagAttr *)this,piVar9);
              piVar7 = extraout_r0_07;
              piVar9 = extraout_r0_07;
              goto LAB_0001acaa;
            }
          }
          goto LAB_0001ad5a;
        }
        if (cVar1 == 'D') {
          if (1 < (uint)((int)pSVar8 - (int)pSVar4)) {
            if ((*(byte *)((int)&pSVar4->vfunction1 + 1) | 0x20) == 0x74) {
              iVar6 = FUN_0001b888(&this->vftablePtr,0x74,0x44);
              goto LAB_0001aca2;
            }
            if (*(char *)((int)&pSVar4->vfunction1 + 1) == 'C') goto LAB_0001ac9a;
          }
          goto LAB_0001acb8;
        }
        if (cVar1 == 'I') {
          piVar7 = param_1;
          if (param_1 != (int *)0x0) {
            piVar7 = (int *)0x1;
          }
          local_40 = (int *)FUN_0001b370(this,(int)piVar7);
          if ((local_40 == (int *)0x0) || (piVar9 == (int *)0x0)) goto LAB_0001ad5a;
          NameWithTemplateArgs::NameWithTemplateArgs
                    ((NameWithTemplateArgs *)this,(undefined4 *)&stack0xffffffd0,&local_40);
          piVar9 = extraout_r0_04;
          if (param_1 != (int *)0x0) {
            *(undefined1 *)((int)param_1 + 1) = 1;
          }
          goto LAB_0001acae;
        }
        if (cVar1 != 'S') {
          if (cVar1 == 'T') {
            ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this);
            iVar6 = extraout_r0_03;
            goto LAB_0001aca2;
          }
          goto LAB_0001ac9a;
        }
        if (((uint)((int)pSVar8 - (int)pSVar4) < 2) ||
           (*(char *)((int)&pSVar4->vfunction1 + 1) != 't')) {
          piVar7 = (int *)FUN_0001b238((int *)this);
          local_40 = piVar7;
          iVar6 = NestedName::NestedName((NestedName *)&local_3c,(int)piVar7);
          if (iVar6 == 0) goto LAB_0001ad5a;
          uVar12 = extraout_r3_02;
          if (piVar9 != piVar7) {
            FUN_0001aedc(&this[0xc].data.offset_0x0,&local_40);
            uVar12 = extraout_r3_03;
          }
          goto LAB_0001abc8;
        }
      }
LAB_0001ac9a:
      ClosureTypeName::ClosureTypeName((ClosureTypeName *)this,(undefined1 *)param_1);
      iVar6 = extraout_r0_05;
LAB_0001aca2:
      piVar7 = (int *)NestedName::NestedName((NestedName *)&local_3c,iVar6);
LAB_0001acaa:
      if (piVar7 == (int *)0x0) goto LAB_0001ad5a;
LAB_0001acae:
      FUN_0001aedc(&this[0xc].data.offset_0x0,(undefined4 *)&stack0xffffffd0);
      uVar12 = extraout_r3_04;
      goto LAB_0001abc8;
    }
LAB_0001aabc:
    iVar6 = FUN_00019b34((int *)this,(char *)(DAT_0001ad80 + 0x1aac4),
                         (char *)(DAT_0001ad80 + 0x1aac7));
    if ((iVar6 == 0) &&
       (iVar6 = FUN_00019b34((int *)this,(char *)(DAT_0001ad84 + 0x1aad2),
                             (char *)(DAT_0001ad84 + 0x1aad4)), iVar6 == 0)) {
      ClosureTypeName::ClosureTypeName((ClosureTypeName *)this,(undefined1 *)param_1);
      local_3c = extraout_r0_01;
      if (extraout_r0_01 == (NestedName_vftable *)0x0) goto LAB_0001ad5a;
    }
    else {
      ClosureTypeName::ClosureTypeName((ClosureTypeName *)this,(undefined1 *)param_1);
      if (extraout_r0_00 == (vfunction3 *)0x0) {
        local_3c = (NestedName_vftable *)0x0;
        goto LAB_0001ad5a;
      }
      local_3c = (NestedName_vftable *)FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
      iVar6 = DAT_0001ad70;
      local_3c->vfunction1 = (vfunction1 *)(DAT_0001ad88 + 0x1aafe);
      ((StdQualifiedName_data *)&local_3c->vfunction2)->offset_0x0 = iVar6;
      local_3c->vfunction3 = extraout_r0_00;
    }
    if (((StdQualifiedName_vftable *)(this->data).offset_0x0 == this->vftablePtr) ||
       (*(char *)&this->vftablePtr->vfunction1 != 'I')) goto LAB_0001ad5a;
    FUN_0001aedc(&this[0xc].data.offset_0x0,&local_3c);
  }
  piVar9 = param_1;
  if (param_1 != (int *)0x0) {
    piVar9 = (int *)0x1;
  }
  iVar6 = FUN_0001b370(this,(int)piVar9);
  if (iVar6 != 0) {
    if (param_1 != (int *)0x0) {
      *(undefined1 *)((int)param_1 + 1) = 1;
    }
    NameWithTemplateArgs::NameWithTemplateArgs
              ((NameWithTemplateArgs *)this,&local_3c,(undefined4 *)&stack0xffffffd4);
  }
LAB_0001ad5a:
  if (*piVar13 == iVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001ad8c  FUN_0001ad8c  size=36

bool FUN_0001ad8c(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)*param_1;
  if ((char *)((undefined4 *)*param_1)[1] == pcVar2) {
    return true;
  }
  cVar1 = *pcVar2;
  if (cVar1 != '.' && cVar1 != 'E') {
    return cVar1 == '_';
  }
  return true;
}


// ==== 0001adb0  (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName  size=288

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::SpecialName
          (SpecialName *this,undefined4 param_1,undefined4 param_2,uint param_3)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  SpecialName_vftable *pSVar5;
  uint uVar6;
  VectorType *extraout_r0;
  char *extraout_r0_00;
  VectorType *extraout_r0_01;
  char *extraout_r0_02;
  char *extraout_r0_03;
  char *extraout_r0_04;
  int extraout_r0_05;
  char *extraout_r0_06;
  int extraout_r0_07;
  VectorType *extraout_r0_08;
  VectorType *this_00;
  VectorType *extraout_r0_09;
  VectorType *extraout_r0_10;
  char *extraout_r0_11;
  char *extraout_r0_12;
  int extraout_r0_13;
  VectorType *extraout_r0_14;
  int extraout_r0_15;
  char *extraout_r0_16;
  int extraout_r0_17;
  int extraout_r0_18;
  int iVar7;
  SpecialName_vftable *pSVar8;
  int extraout_r0_19;
  char *extraout_r0_20;
  int extraout_r0_21;
  int iVar9;
  int extraout_r0_22;
  int extraout_r0_23;
  VectorType_vftable *pVVar10;
  undefined4 extraout_r1;
  VectorType **ppVVar11;
  SpecialName_vftable *pSVar12;
  int iVar13;
  SpecialName_vftable *extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar14;
  SpecialName_vftable *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  int *piVar15;
  char *pcVar16;
  int extraout_r2_04;
  int *extraout_r2_05;
  uint uVar17;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar18;
  uint extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  char *pcVar19;
  char *extraout_r3_05;
  undefined1 *extraout_r3_06;
  char *unaff_r5;
  SpecialName_vftable *pSVar20;
  undefined4 *puVar21;
  int iVar22;
  char *unaff_r6;
  int *piVar23;
  undefined8 uVar24;
  uint uStack_38;
  VectorType *pVStack_34;
  
  iVar9 = DAT_0001a970;
  iVar13 = DAT_0001a954;
  piVar23 = *(int **)(DAT_0001aed4 + 0x1adc0);
  iVar7 = *piVar23;
  pSVar8 = this->vftablePtr;
  pSVar12 = (SpecialName_vftable *)(this->data).offset_0x0;
  piVar15 = (int *)((int)pSVar12 - (int)pSVar8);
  if (piVar15 != (int *)0x0) {
    param_3 = (uint)*(byte *)&pSVar8->vfunction1;
    if (param_3 == 0x4a) {
      pcVar19 = (this->data).offset_0x8;
      ppcVar1 = &(this->data).offset_0x4;
      pcVar16 = *ppcVar1;
      pSVar8 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
      this->vftablePtr = pSVar8;
      iVar9 = (int)pcVar19 - (int)pcVar16;
      iVar13 = iVar9 >> 2;
      while ((pSVar8 == pSVar12 ||
             (pSVar12 = (SpecialName_vftable *)(uint)*(byte *)&pSVar8->vfunction1,
             pSVar12 != (SpecialName_vftable *)0x45))) {
        SpecialName(this,pSVar12,iVar9,(uint)pcVar19);
        if (extraout_r0_20 == (char *)0x0) goto LAB_0001ae70;
        FUN_0001aedc(ppcVar1,(undefined4 *)&stack0xffffffd4);
        pSVar12 = (SpecialName_vftable *)(this->data).offset_0x0;
        iVar9 = extraout_r2_04;
        pcVar19 = extraout_r3_05;
        unaff_r5 = extraout_r0_20;
        pSVar8 = this->vftablePtr;
      }
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
      FUN_0001af58((undefined4 *)&stack0xffffffd4,(int)this,iVar13);
      piVar15 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
      iVar13 = DAT_0001aed0;
      *piVar15 = DAT_0001aed8 + 0x1aece;
      piVar15[1] = iVar13;
      piVar15[2] = (int)unaff_r5;
      piVar15[3] = (int)unaff_r6;
      goto LAB_0001ae70;
    }
    if (param_3 != 0x4c) {
      if (param_3 != 0x58) goto LAB_0001adea;
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
      FoldExpr::FoldExpr((FoldExpr *)this);
      iVar13 = extraout_r0_19;
LAB_0001ae58:
      if (((iVar13 != 0) &&
          (pSVar8 = this->vftablePtr, pSVar8 != (SpecialName_vftable *)(this->data).offset_0x0)) &&
         (*(char *)&pSVar8->vfunction1 == 'E')) {
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
      }
LAB_0001ae70:
      if (*piVar23 == iVar7) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (((int *)0x1 < piVar15) && (*(char *)((int)&pSVar8->vfunction1 + 1) == 'Z')) {
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      SpecialName(this,0x5a,piVar15,(undefined1 *)0x4c);
      iVar13 = extraout_r0_21;
      goto LAB_0001ae58;
    }
    iVar13 = *piVar23;
    if (iVar13 != iVar7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    piVar23 = *(int **)(DAT_0001d48c + 0x1d140);
    iVar9 = *piVar23;
    pSVar8 = this->vftablePtr;
    pSVar12 = (SpecialName_vftable *)(this->data).offset_0x0;
    if ((pSVar8 == pSVar12) || (*(char *)&pSVar8->vfunction1 != 'L'))
    goto switchD_0001d170_caseD_54;
    pSVar5 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
    this->vftablePtr = pSVar5;
    if (pSVar12 == pSVar5) {
switchD_0001d170_caseD_55:
      PixelVectorType::PixelVectorType((PixelVectorType *)this,iVar13,piVar15,0x4c);
      if (extraout_r0_23 != 0) {
        bVar3 = false;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,&this->vftablePtr,0);
        pSVar8 = this->vftablePtr;
        if (pSVar8 != (SpecialName_vftable *)(this->data).offset_0x0) {
          if (*(char *)&pSVar8->vfunction1 == 'E') {
            bVar3 = true;
            this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
          }
          else {
            bVar3 = false;
          }
        }
        if ((unaff_r5 != unaff_r6) && (bVar3)) {
          piVar15 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
          iVar13 = DAT_0001d560;
          *piVar15 = DAT_0001d5b0 + 0x1d254;
          piVar15[1] = iVar13;
          piVar15[2] = extraout_r0_23;
          piVar15[3] = (int)unaff_r5;
          piVar15[4] = (int)unaff_r6;
        }
      }
      goto switchD_0001d170_caseD_54;
    }
    iVar13 = *(byte *)&pSVar5->vfunction1 - 0x54;
    switch(iVar13) {
    case 0:
      goto switchD_0001d170_caseD_54;
    default:
      goto switchD_0001d170_caseD_55;
    case 0xb:
      uVar24 = FUN_00019b34((int *)this,(char *)(DAT_0001d490 + 0x1d1c8),
                            (char *)(DAT_0001d490 + 0x1d1ca));
      if (((((int)uVar24 != 0) &&
           (SpecialName(this,(int)((ulonglong)uVar24 >> 0x20),extraout_r2_05,extraout_r3_06),
           extraout_r0_22 != 0)) &&
          (pSVar8 = this->vftablePtr, pSVar8 != (SpecialName_vftable *)(this->data).offset_0x0)) &&
         (*(char *)&pSVar8->vfunction1 == 'E')) {
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
      }
      goto switchD_0001d170_caseD_54;
    case 0xd:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 != iVar9) break;
      iVar9 = DAT_0001d574 + 0x1d278;
      iVar13 = DAT_0001d574 + 0x1d283;
      goto LAB_0001d47c;
    case 0xe:
      iVar13 = FUN_00019b34((int *)this,(char *)(DAT_0001d568 + 0x1d284),
                            (char *)(DAT_0001d568 + 0x1d287));
      if ((iVar13 != 0) ||
         (iVar13 = FUN_00019b34((int *)this,(char *)(DAT_0001d56c + 0x1d49c),
                                (char *)(DAT_0001d56c + 0x1d49f)), iVar13 != 0)) {
        BoolExpr::BoolExpr((BoolExpr *)this,(int *)&stack0xffffffd0);
      }
      goto switchD_0001d170_caseD_54;
    case 0xf:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d570 + 0x1d2aa;
        iVar13 = DAT_0001d570 + 0x1d2ae;
        goto LAB_0001d47c;
      }
      break;
    case 0x10:
      pSVar5 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      this->vftablePtr = pSVar5;
      if (0x10 < (uint)((int)pSVar12 - (int)pSVar5)) {
        pSVar20 = (SpecialName_vftable *)((int)&pSVar8->vfunction5 + 2);
        iVar13 = 0;
        do {
          if (iVar13 == 0x10) {
            this->vftablePtr = pSVar20;
            if ((pSVar20 != pSVar12) && (*(char *)&pSVar20->vfunction1 == 'E')) {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction5 + 3);
              piVar15 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
              iVar7 = DAT_0001d5a8 + 0x1d4dc;
              iVar13 = DAT_0001d558;
LAB_0001d52e:
              *piVar15 = iVar7 + 8;
              piVar15[1] = iVar13;
              piVar15[2] = (int)((int)&pSVar8->vfunction1 + 2);
              piVar15[3] = (int)pSVar20;
            }
            break;
          }
          iVar7 = isxdigit((uint)*(byte *)((int)&pSVar5->vfunction1 + iVar13));
          iVar13 = iVar13 + 1;
        } while (iVar7 != 0);
      }
      goto switchD_0001d170_caseD_54;
    case 0x11:
      pSVar5 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      this->vftablePtr = pSVar5;
      if (0x10 < (uint)((int)pSVar12 - (int)pSVar5)) {
        pSVar20 = (SpecialName_vftable *)((int)&pSVar8->vfunction5 + 2);
        iVar13 = 0;
        do {
          if (iVar13 == 0x10) {
            this->vftablePtr = pSVar20;
            if ((pSVar20 != pSVar12) && (*(char *)&pSVar20->vfunction1 == 'E')) {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction5 + 3);
              piVar15 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
              iVar7 = DAT_0001d5ac + 0x1d506;
              iVar13 = DAT_0001d554;
              goto LAB_0001d52e;
            }
            break;
          }
          iVar7 = isxdigit((uint)*(byte *)((int)&pSVar5->vfunction1 + iVar13));
          iVar13 = iVar13 + 1;
        } while (iVar7 != 0);
      }
      goto switchD_0001d170_caseD_54;
    case 0x12:
      pSVar5 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      this->vftablePtr = pSVar5;
      if (8 < (uint)((int)pSVar12 - (int)pSVar5)) {
        pSVar20 = (SpecialName_vftable *)((int)&pSVar8->vfunction3 + 2);
        iVar13 = 0;
        do {
          if (iVar13 == 8) {
            this->vftablePtr = pSVar20;
            if ((pSVar20 != pSVar12) && (*(char *)&pSVar20->vfunction1 == 'E')) {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction3 + 3);
              piVar15 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
              iVar7 = DAT_0001d5a4 + 0x1d530;
              iVar13 = DAT_0001d55c;
              goto LAB_0001d52e;
            }
            break;
          }
          iVar7 = isxdigit((uint)*(byte *)((int)&pSVar5->vfunction1 + iVar13));
          iVar13 = iVar13 + 1;
        } while (iVar7 != 0);
      }
switchD_0001d170_caseD_54:
      if (*piVar23 == iVar9) {
        return;
      }
      break;
    case 0x14:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d578 + 0x1d35a;
        iVar13 = DAT_0001d578 + 0x1d367;
        goto LAB_0001d47c;
      }
      break;
    case 0x15:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d584 + 0x1d378;
        iVar13 = iVar9;
        goto LAB_0001d47c;
      }
      break;
    case 0x16:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 != iVar9) break;
      iVar9 = DAT_0001d588 + 0x1d392;
      goto LAB_0001d3a8;
    case 0x18:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 != iVar9) break;
      iVar9 = DAT_0001d58c + 0x1d3aa;
LAB_0001d3a8:
      iVar13 = iVar9 + 1;
LAB_0001d47c:
      piVar15 = *(int **)(DAT_0001db8c + 0x1db24);
      iVar7 = *piVar15;
      uVar24 = FUN_0001a13c((undefined4 *)&stack0xffffffd4,&this->vftablePtr,1);
      if (unaff_r5 != unaff_r6) {
        uVar24._0_4_ = this->vftablePtr;
        uVar24._4_4_ = (this->data).offset_0x0;
      }
      pcVar19 = (char *)uVar24;
      if ((unaff_r5 == unaff_r6 || pcVar19 == (char *)((ulonglong)uVar24 >> 0x20)) ||
         (*pcVar19 != 'E')) {
        piVar23 = (int *)0x0;
      }
      else {
        this->vftablePtr = (SpecialName_vftable *)(pcVar19 + 1);
        piVar23 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x18);
        iVar18 = DAT_0001db88;
        *piVar23 = DAT_0001db90 + 0x1db6a;
        piVar23[1] = iVar18;
        piVar23[2] = iVar9;
        piVar23[3] = iVar13;
        piVar23[4] = (int)unaff_r5;
        piVar23[5] = (int)unaff_r6;
      }
      if (*piVar15 == iVar7) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(piVar23);
    case 0x19:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 != iVar9) break;
      iVar9 = DAT_0001d590 + 0x1d3c4;
      goto LAB_0001d460;
    case 0x1a:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d59c + 0x1d3dc;
        iVar13 = DAT_0001d59c + 0x1d3e4;
        goto LAB_0001d47c;
      }
      break;
    case 0x1b:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d5a0 + 0x1d3f8;
        iVar13 = DAT_0001d5a0 + 0x1d409;
        goto LAB_0001d47c;
      }
      break;
    case 0x1f:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d57c + 0x1d414;
        iVar13 = DAT_0001d57c + 0x1d419;
        goto LAB_0001d47c;
      }
      break;
    case 0x20:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d580 + 0x1d42e;
        iVar13 = DAT_0001d580 + 0x1d43c;
        goto LAB_0001d47c;
      }
      break;
    case 0x23:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d564 + 0x1d44a;
        iVar13 = DAT_0001d564 + 0x1d451;
        goto LAB_0001d47c;
      }
      break;
    case 0x24:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 != iVar9) break;
      iVar9 = DAT_0001d594 + 0x1d462;
LAB_0001d460:
      iVar13 = iVar9 + 2;
      goto LAB_0001d47c;
    case 0x25:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
      if (*piVar23 == iVar9) {
        iVar9 = DAT_0001d598 + 0x1d47a;
        iVar13 = DAT_0001d598 + 0x1d47d;
        goto LAB_0001d47c;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0001adea:
  if (*piVar23 != iVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar14 = &uStack_38;
  piVar15 = *(int **)(DAT_0001a4c8 + 0x1a1dc);
  iVar7 = *piVar15;
  pVStack_34 = (VectorType *)0x0;
  pSVar12 = this->vftablePtr;
  pSVar8 = (SpecialName_vftable *)(this->data).offset_0x0;
  pSVar5 = (SpecialName_vftable *)((int)pSVar8 - (int)pSVar12);
  uStack_38 = param_3;
  if (pSVar8 == pSVar12) {
switchD_0001a1fe_caseD_42:
    this_00 = (VectorType *)
              ElaboratedTypeSpefType::ElaboratedTypeSpefType((ElaboratedTypeSpefType *)this);
    goto LAB_0001a55c;
  }
  uVar17 = (uint)*(byte *)&pSVar12->vfunction1;
  switch(uVar17) {
  case 0x41:
    if (pSVar12 != pSVar8) {
      pSVar5 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
      this->vftablePtr = pSVar5;
      if ((pSVar8 == pSVar5) || (uVar17 = *(byte *)&pSVar5->vfunction1 - 0x30, 9 < uVar17)) {
        if ((pSVar5 == pSVar8) || (*(char *)&pSVar5->vfunction1 != '_')) {
          FoldExpr::FoldExpr((FoldExpr *)this);
          if (((extraout_r0_11 == (char *)0x0) ||
              (pSVar8 = this->vftablePtr, pSVar8 == (SpecialName_vftable *)(this->data).offset_0x0))
             || (*(char *)&pSVar8->vfunction1 != '_')) goto LAB_0001a918;
          this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
          pSVar8 = (SpecialName_vftable *)0x5f;
          pSVar12 = extraout_r2_01;
          uVar17 = extraout_r3_01;
          unaff_r5 = extraout_r0_11;
        }
        else {
          this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
          unaff_r5 = (char *)0x0;
        }
        unaff_r6 = (char *)0x0;
      }
      else {
        this_00 = (VectorType *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,&this->vftablePtr,0);
        pSVar8 = this->vftablePtr;
        if (unaff_r6 == (char *)0x0) {
          unaff_r5 = unaff_r5 + 1;
          unaff_r6 = (char *)0x1;
        }
        if (pSVar8 == (SpecialName_vftable *)(this->data).offset_0x0) goto LAB_0001a55c;
        if (*(char *)&pSVar8->vfunction1 != '_') goto LAB_0001a918;
        this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
        pSVar8 = (SpecialName_vftable *)0x5f;
        pSVar12 = extraout_r2;
        uVar17 = extraout_r3;
      }
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
      if (extraout_r0_12 != (char *)0x0) {
        this_00 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
        uVar4 = DAT_0001a92c;
        this_00->vftablePtr = (VectorType_vftable *)(DAT_0001a9a4 + 0x1a776);
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 = uVar4;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x4 = extraout_r0_12;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x8 = unaff_r5;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0xc = (undefined4 *)unaff_r6;
        goto LAB_0001a55c;
      }
    }
    goto LAB_0001a918;
  default:
    goto switchD_0001a1fe_caseD_42;
  case 0x43:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
    if (extraout_r0_00 == (char *)0x0) break;
    pVStack_34 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
    pcVar16 = (char *)(DAT_0001a4d0 + 0x1a356);
    pVVar10 = (VectorType_vftable *)(DAT_0001a4cc + 0x1a35a);
    puVar21 = (undefined4 *)(DAT_0001a4d0 + 0x1a35e);
    pcVar19 = extraout_r0_00;
    goto LAB_0001a3fc;
  case 0x44:
    if (pSVar5 < (SpecialName_vftable *)0x2) break;
    iVar13 = *(byte *)((int)&pSVar12->vfunction1 + 1) - 0x4f;
    switch(iVar13) {
    case 0:
    case 0x20:
    case 0x28:
    case 0x29:
      goto switchD_0001a1fe_caseD_46;
    default:
      goto switchD_0001a370_caseD_50;
    case 5:
    case 0x25:
      this_00 = (VectorType *)FUN_0001b888(&this->vftablePtr,iVar13,(int)pSVar12);
      goto LAB_0001a55c;
    case 0x12:
      pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
      pcVar19 = (char *)(DAT_0001a990 + 0x1a788);
      goto LAB_0001a65e;
    case 0x14:
      pcVar19 = (char *)(DAT_0001a994 + 0x1a78e);
      goto LAB_0001a7b4;
    case 0x15:
      pcVar19 = (char *)(DAT_0001a978 + 0x1a794);
      break;
    case 0x16:
      pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
      pcVar19 = (char *)(DAT_0001a97c + 0x1a79c);
      goto LAB_0001a5bc;
    case 0x17:
      pcVar19 = (char *)(DAT_0001a980 + 0x1a7a2);
      break;
    case 0x19:
      pcVar19 = (char *)(DAT_0001a984 + 0x1a7a8);
      break;
    case 0x1a:
      pcVar19 = (char *)(DAT_0001a988 + 0x1a7b0);
      goto LAB_0001a7ee;
    case 0x1f:
      pcVar19 = (char *)(DAT_0001a998 + 0x1a7b6);
LAB_0001a7b4:
      pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
LAB_0001a62e:
      this->vftablePtr = pSVar8;
      FUN_0001f0ac((int)this,pcVar19);
      goto switchD_0001a370_caseD_50;
    case 0x21:
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,iVar13,pSVar12,uVar17);
      if (extraout_r0_13 == 0) goto switchD_0001a370_caseD_50;
      ParameterPackExpansion::ParameterPackExpansion
                ((ParameterPackExpansion *)this,(undefined4 *)&stack0xffffffd0);
      pVStack_34 = extraout_r0_14;
      goto LAB_0001a562;
    case 0x24:
      pcVar19 = (char *)(DAT_0001a98c + 0x1a7f0);
LAB_0001a7ee:
      pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
LAB_0001a5fe:
      this->vftablePtr = pSVar8;
      FUN_000201b6((int)this,pcVar19);
      goto switchD_0001a370_caseD_50;
    case 0x27:
      iVar13 = FUN_00019b34((int *)this,(char *)(DAT_0001a99c + 0x1a7fa),
                            (char *)(DAT_0001a99c + 0x1a7fc));
      if (iVar13 != 0) {
        pSVar8 = this->vftablePtr;
        pSVar12 = (SpecialName_vftable *)(this->data).offset_0x0;
        uVar17 = extraout_r2_02;
        if ((pSVar12 == pSVar8) || (uVar17 = *(byte *)&pSVar8->vfunction1 - 0x31 & 0xff, 8 < uVar17)
           ) {
          if ((pSVar8 == pSVar12) || (*(char *)&pSVar8->vfunction1 != '_')) {
            FoldExpr::FoldExpr((FoldExpr *)this);
            if (((extraout_r0_16 != (char *)0x0) &&
                (pSVar8 = this->vftablePtr, pSVar8 != (SpecialName_vftable *)(this->data).offset_0x0
                )) && (*(char *)&pSVar8->vfunction1 == '_')) {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
              PixelVectorType::PixelVectorType
                        ((PixelVectorType *)this,0x5f,extraout_r2_03,extraout_r3_04);
              if (extraout_r0_17 != 0) {
                this_00 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
                unaff_r6 = (char *)0x0;
                iVar13 = extraout_r0_17;
                unaff_r5 = extraout_r0_16;
                goto LAB_0001a912;
              }
            }
          }
          else {
            this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
            PixelVectorType::PixelVectorType((PixelVectorType *)this,0x5f,uVar17,extraout_r3_02);
            if (extraout_r0_15 != 0) {
              this_00 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
              unaff_r5 = (char *)0x1;
              unaff_r6 = (char *)0x1;
              iVar13 = extraout_r0_15;
LAB_0001a912:
              VectorType::VectorType(this_00,iVar13,unaff_r5,unaff_r6);
              goto LAB_0001a55c;
            }
          }
        }
        else {
          this_00 = (VectorType *)0x0;
          FUN_0001a13c((undefined4 *)&stack0xffffffd0,&this->vftablePtr,0);
          pSVar8 = this->vftablePtr;
          pSVar12 = (SpecialName_vftable *)(this->data).offset_0x0;
          if (pSVar8 == pSVar12) goto LAB_0001a55c;
          if (*(char *)&pSVar8->vfunction1 == '_') {
            pSVar5 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
            this->vftablePtr = pSVar5;
            if ((pSVar5 != pSVar12) &&
               (pSVar12 = (SpecialName_vftable *)(uint)*(byte *)&pSVar5->vfunction1,
               pSVar12 == (SpecialName_vftable *)0x70)) {
              this->vftablePtr = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 2);
              this_00 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
              uVar4 = DAT_0001a930;
              if (unaff_r6 == (char *)0x0) {
                unaff_r6 = (char *)0x1;
                unaff_r5 = unaff_r5 + 1;
              }
              this_00->vftablePtr = (VectorType_vftable *)(DAT_0001a9a0 + 0x1a862);
              ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 = uVar4;
              ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x4 = unaff_r5;
              ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x8 = unaff_r6;
              goto LAB_0001a55c;
            }
            PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar12,pSVar5,extraout_r3_03);
            if (extraout_r0_18 != 0) {
              this_00 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
              iVar13 = extraout_r0_18;
              if (unaff_r6 == (char *)0x0) {
                unaff_r5 = unaff_r5 + 1;
                unaff_r6 = (char *)0x1;
              }
              goto LAB_0001a912;
            }
          }
        }
      }
      goto LAB_0001a918;
    }
    pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 2);
LAB_0001a68c:
    this->vftablePtr = pSVar8;
    FUN_0001f012((int)this,pcVar19);
    break;
  case 0x46:
switchD_0001a1fe_caseD_46:
    DynamicExceptionSpec::DynamicExceptionSpec((DynamicExceptionSpec *)this);
    this_00 = extraout_r0_01;
    goto LAB_0001a55c;
  case 0x47:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
    if (extraout_r0_02 == (char *)0x0) break;
    pVStack_34 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
    pcVar16 = (char *)(DAT_0001a4dc + 0x1a3f8);
    pVVar10 = (VectorType_vftable *)(_end + 0x1a3fc);
    puVar21 = (undefined4 *)(DAT_0001a4dc + 0x1a402);
    pcVar19 = extraout_r0_02;
LAB_0001a3fc:
    uVar4 = DAT_0001a4d4;
    pVStack_34->vftablePtr = pVVar10;
    ((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x0 = uVar4;
    ((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x4 = pcVar19;
    ((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x8 = pcVar16;
    ((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0xc = puVar21;
    goto LAB_0001a562;
  case 0x4b:
  case 0x56:
  case 0x72:
    pSVar8 = (SpecialName_vftable *)(uint)(uVar17 == 0x72);
    if (pSVar8 < pSVar5) {
      pSVar20 = (SpecialName_vftable *)0x1;
      if (uVar17 == 0x72) {
        pSVar20 = (SpecialName_vftable *)0x2;
      }
      if (*(char *)((int)&pSVar8->vfunction1 + (int)&pSVar12->vfunction1) == 'V') {
        pSVar8 = pSVar20;
      }
    }
    if ((pSVar8 < pSVar5) &&
       (uVar17 = (uint)*(byte *)((int)&pSVar8->vfunction1 + (int)&pSVar12->vfunction1),
       uVar17 == 0x4b)) {
      pSVar8 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1);
    }
    if (pSVar8 < pSVar5) {
      uVar17 = (uint)*(byte *)((int)&pSVar8->vfunction1 + (int)&pSVar12->vfunction1);
      if (uVar17 == 0x46) goto switchD_0001a1fe_caseD_46;
      if ((uVar17 == 0x44) &&
         (pSVar8 = (SpecialName_vftable *)((int)&pSVar8->vfunction1 + 1), pSVar8 < pSVar5)) {
        uVar6 = (uint)*(byte *)((int)&pSVar8->vfunction1 + (int)&pSVar12->vfunction1);
        pSVar8 = (SpecialName_vftable *)(uVar6 - 0x6f);
        if (pSVar8 < (SpecialName_vftable *)0xa) {
          pSVar8 = (SpecialName_vftable *)(1 << ((uint)pSVar8 & 0xff));
          pSVar12 = (SpecialName_vftable *)0x301;
          if (((uint)pSVar8 & 0x301) != 0) goto switchD_0001a1fe_caseD_46;
        }
        if (uVar6 == 0x4f) goto switchD_0001a1fe_caseD_46;
      }
    }
  case 0x55:
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,(int)pSVar12,uVar17);
    this_00 = extraout_r0;
    goto LAB_0001a55c;
  case 0x4d:
    if (pSVar12 != pSVar8) {
      this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
      if ((extraout_r0_03 != (char *)0x0) &&
         (PixelVectorType::PixelVectorType
                    ((PixelVectorType *)this,extraout_r1,extraout_r2_00,extraout_r3_00),
         extraout_r0_04 != (char *)0x0)) {
        this_00 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
        iVar13 = DAT_0001a4e0;
        *(char *)((int)&((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 + 1) =
             extraout_r0_04[5];
        *(undefined1 *)&((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 = 0xd;
        *(undefined2 *)((int)&((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x0 + 2) =
             0x101;
        this_00->vftablePtr = (VectorType_vftable *)(iVar13 + 0x1a450);
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x4 = extraout_r0_03;
        ((ElaboratedTypeSpefType_data *)&this_00->data)->offset_0x8 = extraout_r0_04;
        goto LAB_0001a55c;
      }
    }
LAB_0001a918:
    this_00 = (VectorType *)0x0;
LAB_0001a55c:
    pVStack_34 = this_00;
    if (this_00 == (VectorType *)0x0) break;
    goto LAB_0001a562;
  case 0x4f:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
    if (extraout_r0_05 == 0) break;
    uStack_38 = 1;
    goto LAB_0001a4b8;
  case 0x50:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
    if (extraout_r0_06 == (char *)0x0) break;
    pVStack_34 = (VectorType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0xc);
    iVar13 = DAT_0001a4e4;
    *(char *)((int)&((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x0 + 1) =
         extraout_r0_06[5];
    *(undefined1 *)&((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x0 = 0xb;
    *(undefined2 *)((int)&((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x0 + 2) =
         0x101;
    pVStack_34->vftablePtr = (VectorType_vftable *)(iVar13 + 0x1a49e);
    ((ElaboratedTypeSpefType_data *)&pVStack_34->data)->offset_0x4 = extraout_r0_06;
    goto LAB_0001a562;
  case 0x52:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pSVar8,pSVar12,uVar17);
    if (extraout_r0_07 == 0) break;
    uStack_38 = 0;
LAB_0001a4b8:
    ReferenceType::ReferenceType((ReferenceType *)this,(int *)&stack0xffffffd0,puVar14);
    pVStack_34 = extraout_r0_08;
    goto LAB_0001a562;
  case 0x53:
    if (((pSVar5 < (SpecialName_vftable *)0x2) ||
        (cVar2 = *(char *)((int)&pSVar12->vfunction1 + 1), cVar2 == '\0')) || (cVar2 == 't'))
    goto switchD_0001a1fe_caseD_42;
    iVar13 = FUN_0001b238((int *)this);
    if (((iVar13 == 0) || (*(char *)&this[0x12].vftablePtr == '\0')) ||
       (((SpecialName_vftable *)(this->data).offset_0x0 == this->vftablePtr ||
        ((*(char *)&this->vftablePtr->vfunction1 != 'I' ||
         (uStack_38 = FUN_0001b370(this,0), uStack_38 == 0)))))) break;
    ppVVar11 = (VectorType **)&stack0xffffffd0;
LAB_0001a708:
    NameWithTemplateArgs::NameWithTemplateArgs((NameWithTemplateArgs *)this,ppVVar11,puVar14);
    pVStack_34 = extraout_r0_10;
    goto LAB_0001a562;
  case 0x54:
    if ((((SpecialName_vftable *)0x1 < pSVar5) &&
        (uVar17 = *(byte *)((int)&pSVar12->vfunction1 + 1) - 0x65, uVar17 < 0x11)) &&
       ((1 << (uVar17 & 0xff) & DAT_0001a898) != 0)) goto switchD_0001a1fe_caseD_42;
    ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this);
    pVStack_34 = extraout_r0_09;
    if (extraout_r0_09 == (VectorType *)0x0) break;
    if (((*(char *)&this[0x12].vftablePtr != '\0') &&
        ((SpecialName_vftable *)(this->data).offset_0x0 != this->vftablePtr)) &&
       (*(char *)&this->vftablePtr->vfunction1 == 'I')) {
      iVar13 = FUN_0001b370(this,0);
      if (iVar13 == 0) break;
      ppVVar11 = &pVStack_34;
      puVar14 = (uint *)&stack0xffffffd0;
      goto LAB_0001a708;
    }
LAB_0001a562:
    FUN_0001aedc(&this[7].data.offset_0x4,&pVStack_34);
    break;
  case 0x61:
    pcVar19 = (char *)(DAT_0001a89c + 0x1a576);
    goto LAB_0001a5a4;
  case 0x62:
    pcVar19 = (char *)(DAT_0001a8a0 + 0x1a57c);
    goto LAB_0001a65c;
  case 99:
    pcVar19 = (char *)(DAT_0001a8a4 + 0x1a582);
    goto LAB_0001a65c;
  case 100:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    piVar23 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
    iVar18 = DAT_0001a8ac + 0x1a59c;
    iVar9 = DAT_0001a8a8 + 0x1a5a0;
    iVar22 = DAT_0001a8ac + 0x1a5a2;
    iVar13 = DAT_0001a8b0;
    goto LAB_0001a6b4;
  case 0x65:
    pcVar19 = (char *)(DAT_0001a920 + 0x1a5a6);
LAB_0001a5a4:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    FUN_0001f086((int)this,pcVar19);
    break;
  case 0x66:
    pcVar19 = (char *)(DAT_0001a924 + 0x1a5b6);
    goto LAB_0001a61c;
  case 0x67:
    pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    pcVar19 = (char *)(DAT_0001a928 + 0x1a5be);
LAB_0001a5bc:
    this->vftablePtr = pSVar8;
    FUN_0001efec((int)this,pcVar19);
    break;
  case 0x68:
    pcVar19 = (char *)(DAT_0001a944 + 0x1a5cc);
    goto LAB_0001a5ec;
  case 0x69:
    pcVar19 = (char *)(DAT_0001a950 + 0x1a5d2);
    goto LAB_0001a6c2;
  case 0x6a:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    FUN_0001f0d2((int)this,(char *)(iVar13 + 0x1a5de));
    break;
  case 0x6c:
    pcVar19 = (char *)(DAT_0001a958 + 0x1a5e8);
    goto LAB_0001a65c;
  case 0x6d:
    pcVar19 = (char *)(DAT_0001a95c + 0x1a5ee);
LAB_0001a5ec:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    FUN_00020190((int)this,pcVar19);
    break;
  case 0x6e:
    pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    pcVar19 = (char *)(DAT_0001a96c + 0x1a600);
    goto LAB_0001a5fe;
  case 0x6f:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    FUN_0001f060((int)this,(char *)(iVar9 + 0x1a614));
    break;
  case 0x73:
    pcVar19 = (char *)(DAT_0001a948 + 0x1a61e);
LAB_0001a61c:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    FUN_0001dae8((int)this,pcVar19);
    break;
  case 0x74:
    pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    pcVar19 = (char *)(DAT_0001a94c + 0x1a630);
    goto LAB_0001a62e;
  case 0x75:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,(int *)this);
    if (unaff_r5 != unaff_r6) {
      FUN_0001e7d4((int)this,(undefined4 *)&stack0xffffffd0);
    }
    break;
  case 0x76:
    pcVar19 = (char *)(DAT_0001a938 + 0x1a65e);
LAB_0001a65c:
    pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
LAB_0001a65e:
    this->vftablePtr = pSVar8;
    FUN_0001bdbe((int)this,pcVar19);
    break;
  case 0x77:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    piVar23 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
    iVar18 = DAT_0001a940 + 0x1a682;
    iVar9 = DAT_0001a93c + 0x1a686;
    iVar22 = DAT_0001a940 + 0x1a689;
    iVar13 = DAT_0001a934;
    goto LAB_0001a6b4;
  case 0x78:
    pSVar8 = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    pcVar19 = (char *)(DAT_0001a960 + 0x1a68e);
    goto LAB_0001a68c;
  case 0x79:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    piVar23 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x10);
    iVar18 = DAT_0001a968 + 0x1a6b0;
    iVar9 = DAT_0001a964 + 0x1a6b4;
    iVar22 = DAT_0001a968 + 0x1a6c2;
    iVar13 = DAT_0001a934;
LAB_0001a6b4:
    *piVar23 = iVar9;
    piVar23[1] = iVar13;
    piVar23[2] = iVar18;
    piVar23[3] = iVar22;
    break;
  case 0x7a:
    pcVar19 = (char *)(DAT_0001a974 + 0x1a6c4);
LAB_0001a6c2:
    this->vftablePtr = (SpecialName_vftable *)((int)&pSVar12->vfunction1 + 1);
    NameType::NameType((NameType *)this,pcVar19);
  }
switchD_0001a370_caseD_50:
  if (*piVar15 == iVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001aedc  FUN_0001aedc  size=124

void FUN_0001aedc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *__ptr;
  int iVar4;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 == (undefined4 *)param_1[2]) {
    __ptr = (undefined4 *)*param_1;
    iVar4 = (int)puVar1 - (int)__ptr;
    if (param_1 + 3 == __ptr) {
      pvVar2 = malloc(iVar4 * 2);
      if (pvVar2 == (void *)0x0) goto LAB_0001af54;
      if (iVar4 != 0) {
        __aeabi_memmove4(pvVar2,__ptr,iVar4);
      }
      *param_1 = pvVar2;
    }
    else {
      pvVar2 = realloc(__ptr,iVar4 * 2);
      *param_1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
LAB_0001af54:
                    /* WARNING: Subroutine does not return */
        FUN_00018bb8();
      }
    }
    puVar1 = (undefined4 *)((int)pvVar2 + (iVar4 >> 2) * 4);
    param_1[1] = puVar1;
    param_1[2] = (void *)((int)pvVar2 + (iVar4 >> 1) * 4);
  }
  uVar3 = *param_2;
  param_1[1] = puVar1 + 1;
  *puVar1 = uVar3;
  return;
}


// ==== 0001af58  FUN_0001af58  size=32

void FUN_0001af58(undefined4 *param_1,int param_2,int param_3)

{
  FUN_0001e3c8(param_1,param_2,*(int *)(param_2 + 8) + param_3 * 4,*(int *)(param_2 + 0xc));
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8) + param_3 * 4;
  return;
}


// ==== 0001af78  (anonymous_namespace)::itanium_demangle::FunctionEncoding::FunctionEncoding  size=92

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::FunctionEncoding
          (FunctionEncoding *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
          undefined4 *param_4,undefined4 *param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar3 = FUN_0001b0ee((int)&this[10].data.offset_0x4,0x24);
  iVar2 = DAT_0001afd4;
  iVar8 = *param_3;
  iVar5 = param_3[1];
  iVar9 = *param_5;
  uVar1 = *param_6;
  iVar6 = *param_4;
  iVar7 = *param_2;
  iVar4 = *param_1;
  *piVar3 = DAT_0001afd8 + 0x1afbe;
  piVar3[1] = iVar2;
  piVar3[2] = iVar4;
  piVar3[3] = iVar7;
  piVar3[4] = iVar8;
  piVar3[5] = iVar5;
  piVar3[6] = iVar6;
  piVar3[7] = iVar9;
  *(undefined1 *)(piVar3 + 8) = uVar1;
  return;
}


// ==== 0001afdc  FUN_0001afdc  size=172

void FUN_0001afdc(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int local_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar3 = *(int **)(DAT_0001b088 + 0x1afee);
  local_1c = *piVar3;
  pcVar1 = (char *)*param_1;
  if (pcVar1 == (char *)param_1[1]) goto LAB_0001b072;
  if (*pcVar1 == 'h') {
    *param_1 = pcVar1 + 1;
    FUN_0001a13c(&local_24,param_1,1);
  }
  else {
    if (*pcVar1 != 'v') goto LAB_0001b072;
    *param_1 = pcVar1 + 1;
    FUN_0001a13c(&local_24,param_1,1);
    if (((local_24 == iStack_20) || (pcVar1 = (char *)*param_1, pcVar1 == (char *)param_1[1])) ||
       (*pcVar1 != '_')) goto LAB_0001b072;
    *param_1 = pcVar1 + 1;
    FUN_0001a13c(&local_2c,param_1,1);
    local_24 = local_2c;
    iStack_20 = iStack_28;
  }
  if (((local_24 != iStack_20) && (pcVar1 = (char *)*param_1, pcVar1 != (char *)param_1[1])) &&
     (*pcVar1 == '_')) {
    *param_1 = pcVar1 + 1;
  }
LAB_0001b072:
  iVar2 = *piVar3 - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0001b08c  FUN_0001b08c  size=98

undefined4 FUN_0001b08c(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  pbVar3 = (byte *)*param_1;
  if (((byte *)param_1[1] != pbVar3) && (bVar1 = *pbVar3, 0x2f < bVar1)) {
    bVar7 = 0x39 < bVar1;
    bVar6 = bVar1 == 0x3a;
    if (bVar7) {
      bVar1 = bVar1 + 0xbf;
      bVar6 = bVar1 == 0x19;
    }
    if ((!bVar7 || bVar1 < 0x19) || bVar6) {
      iVar5 = 0;
      while (((byte *)param_1[1] != pbVar3 && (uVar2 = (uint)*pbVar3, 0x2f < uVar2))) {
        if (uVar2 < 0x3a) {
          iVar4 = -0x30;
        }
        else {
          if (0x19 < (uVar2 - 0x41 & 0xff)) break;
          iVar4 = -0x37;
        }
        pbVar3 = pbVar3 + 1;
        *param_1 = pbVar3;
        iVar5 = iVar4 + iVar5 * 0x24 + uVar2;
      }
      *param_2 = iVar5;
      return 0;
    }
  }
  return 1;
}


// ==== 0001b0ee  FUN_0001b0ee  size=118

undefined4 * FUN_0001b0ee(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1000);
  uVar5 = param_2 + 0xfU & 0xfffffff0;
  piVar3 = puVar4 + 1;
  iVar2 = *piVar3;
  if (0xff7 < iVar2 + uVar5) {
    if (0xff8 < uVar5) {
      puVar1 = (undefined4 *)malloc(uVar5 | 8);
      if (puVar1 == (undefined4 *)0x0) goto LAB_0001b160;
      *puVar1 = *puVar4;
      puVar1[1] = 0;
      *puVar4 = puVar1;
      goto LAB_0001b158;
    }
    puVar1 = (undefined4 *)malloc(0x1000);
    if (puVar1 == (undefined4 *)0x0) {
LAB_0001b160:
                    /* WARNING: Subroutine does not return */
      FUN_00018bb8();
    }
    iVar2 = 0;
    *puVar1 = puVar4;
    piVar3 = puVar1 + 1;
    *piVar3 = 0;
    *(undefined4 **)(param_1 + 0x1000) = puVar1;
    puVar4 = puVar1;
  }
  puVar1 = (undefined4 *)((int)puVar4 + iVar2);
  *piVar3 = iVar2 + uVar5;
LAB_0001b158:
  return puVar1 + 2;
}


// ==== 0001b188  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction1  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction1(void)

{
  return 0;
}


// ==== 0001b18c  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction2  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction2(void)

{
  return 0;
}


// ==== 0001b190  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction3  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction3(void)

{
  return 0;
}


// ==== 0001b194  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction4  size=2

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction4(void)

{
  return;
}


// ==== 0001b196  (anonymous_namespace)::itanium_demangle::SpecialName::vfunction5  size=30

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialName::vfunction5(SpecialName *this,int *param_1)

{
  FUN_0001b1c2(param_1,(int)(this->data).offset_0x4,(int)(this->data).offset_0x8);
  FUN_00019a34((int *)(this->data).offset_0xc,param_1);
  return;
}


// ==== 0001b1b4  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction6  size=2

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction6(void)

{
  return;
}


// ==== 0001b1b6  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction7  size=8

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction7(PrefixExpr *this)

{
  this->vftablePtr = (PrefixExpr_vftable *)0x0;
  (this->data).offset_0x0 = 0;
  return;
}


// ==== 0001b1c2  FUN_0001b1c2  size=48

void FUN_0001b1c2(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 - param_2;
  if (iVar1 != 0) {
    FUN_00019b04(param_1,iVar1);
    __aeabi_memmove(*param_1 + param_1[1],param_2,iVar1);
    param_1[1] = param_1[1] + iVar1;
  }
  return;
}


// ==== 0001b1f4  (anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::vfunction5  size=54

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorVtableSpecialName::vfunction5
          (CtorVtableSpecialName *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001b22c + 0x1b204,DAT_0001b22c + 0x1b21c);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,DAT_0001b230 + 0x1b21a,DAT_0001b230 + 0x1b21e);
  FUN_00019a34((int *)this[3].vftablePtr,param_1);
  return;
}


// ==== 0001b238  FUN_0001b238  size=296

void FUN_0001b238(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *extraout_r0;
  undefined4 *extraout_r0_00;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  
  piVar9 = *(int **)(DAT_0001b36c + 0x1b248);
  iVar2 = *piVar9;
  pbVar8 = (byte *)*param_1;
  pbVar7 = (byte *)param_1[1];
  if ((pbVar8 != pbVar7) && (*pbVar8 == 0x53)) {
    pbVar6 = pbVar8 + 1;
    *param_1 = (int)pbVar6;
    if (pbVar7 == pbVar6) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*pbVar6;
    }
    iVar4 = islower(uVar3);
    if (iVar4 == 0) {
      if ((pbVar6 == pbVar7) || (*pbVar6 != 0x5f)) {
        iVar4 = FUN_0001b08c(param_1,(int *)&stack0xffffffd8);
        if ((iVar4 == 0) &&
           ((pcVar5 = (char *)*param_1, pcVar5 != (char *)param_1[1] && (*pcVar5 == '_')))) {
          *param_1 = (int)(pcVar5 + 1);
        }
      }
      else {
        *param_1 = (int)(pbVar8 + 2);
      }
    }
    else if (pbVar7 != pbVar6) {
      bVar1 = *pbVar6;
      switch(bVar1) {
      case 0x61:
        *param_1 = (int)(pbVar8 + 2);
        break;
      case 0x62:
        *param_1 = (int)(pbVar8 + 2);
        break;
      case 99:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
        goto switchD_0001b282_caseD_63;
      case 100:
        *param_1 = (int)(pbVar8 + 2);
        break;
      case 0x69:
        *param_1 = (int)(pbVar8 + 2);
        break;
      default:
        if (bVar1 == 0x6f) {
          *param_1 = (int)(pbVar8 + 2);
        }
        else {
          if (bVar1 != 0x73) goto switchD_0001b282_caseD_63;
          *param_1 = (int)(pbVar8 + 2);
        }
      }
      (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution
                ((SpecialSubstitution *)param_1,(undefined4 *)&stack0xffffffd8);
      (anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr
                ((AbiTagAttr *)param_1,extraout_r0);
      if (extraout_r0_00 != extraout_r0) {
        FUN_0001aedc(param_1 + 0x25,(undefined4 *)&stack0xffffffd8);
      }
    }
  }
switchD_0001b282_caseD_63:
  iVar2 = *piVar9 - iVar2;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0001b370  FUN_0001b370  size=694

void __thiscall FUN_0001b370(void *this,int param_1)

{
  undefined1 **ppuVar1;
  undefined1 *extraout_r0;
  int *extraout_r0_00;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  undefined1 **ppuVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar13;
  int extraout_r2_01;
  int *piVar14;
  int iVar15;
  undefined1 **extraout_r3;
  undefined1 **extraout_r3_00;
  int iVar16;
  undefined1 **extraout_r3_01;
  undefined1 **ppuVar17;
  undefined1 *puVar18;
  int iVar19;
  int *piVar20;
  undefined1 *puVar21;
  uint uVar22;
  int *piVar23;
  undefined4 local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 **local_4c;
  undefined1 auStack_48 [32];
  undefined1 *local_28;
  
  piVar14 = *(int **)(DAT_0001b63c + 0x1b384);
  local_28 = (undefined1 *)*piVar14;
                    /* WARNING: Load size is inaccurate */
  ppuVar1 = *this;
  ppuVar7 = *(undefined1 ***)((int)this + 4);
  if ((ppuVar1 == ppuVar7) || (*(byte *)ppuVar1 != 0x49)) {
    piVar6 = (int *)0x0;
LAB_0001b60e:
    if ((undefined1 *)*piVar14 == local_28) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar6);
  }
  ppuVar1 = (undefined1 **)((int)ppuVar1 + 1);
  *(undefined1 ***)this = ppuVar1;
  uVar10 = 0x49;
  if (param_1 != 0) {
    uVar10 = *(undefined4 *)((int)this + 0x120);
  }
  if (param_1 != 0) {
    *(undefined4 *)((int)this + 0x124) = uVar10;
  }
  piVar6 = (int *)((int)this + 8);
  iVar11 = *piVar6;
  piVar23 = (int *)((int)this + 0x124);
  puVar21 = (undefined1 *)((int)this + 300);
  iVar15 = *(int *)((int)this + 0xc);
  iVar12 = (int)this + 0x14c;
  iVar19 = iVar12;
  ppuVar17 = &local_28;
LAB_0001b5ca:
  if ((ppuVar1 != ppuVar7) &&
     (ppuVar7 = (undefined1 **)(uint)*(byte *)ppuVar1, ppuVar7 == (undefined1 **)0x45)) {
    *(byte **)this = (byte *)((int)ppuVar1 + 1);
    FUN_0001af58(&local_54,(int)this,iVar15 - iVar11 >> 2);
    piVar6 = FUN_0001b0ee((int)this + 0x170,0x10);
    iVar19 = DAT_0001b634;
    *piVar6 = DAT_0001b644 + 0x1b5fe;
    piVar6[1] = iVar19;
    piVar6[2] = (int)local_54;
    piVar6[3] = (int)local_50;
    goto LAB_0001b60e;
  }
  if (param_1 == 0) {
    (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName
              ((SpecialName *)this,ppuVar7,iVar19,(uint)ppuVar17);
    local_54 = extraout_r0;
    if (extraout_r0 == (undefined1 *)0x0) goto LAB_0001b60a;
    FUN_0001aedc(piVar6,&local_54);
    iVar19 = extraout_r2;
    ppuVar17 = extraout_r3;
  }
  else {
    puVar18 = *(undefined1 **)((int)this + 0x120);
    local_50 = auStack_48;
    local_4c = &local_28;
    if (puVar18 == puVar21) {
      uVar22 = *piVar23 - (int)puVar18;
      local_54 = auStack_48;
      if (uVar22 != 0) {
        __aeabi_memcpy4(auStack_48,puVar21,uVar22);
        ppuVar7 = &local_54;
        local_50 = auStack_48 + (uVar22 & 0xfffffffc);
        iVar19 = extraout_r2_00;
        ppuVar17 = extraout_r3_00;
      }
      *piVar23 = (int)puVar18;
    }
    else {
      local_50 = *(undefined1 **)((int)this + 0x124);
      ppuVar7 = *(undefined1 ***)((int)this + 0x128);
      *(undefined1 **)((int)this + 0x120) = puVar21;
      *(undefined1 **)((int)this + 0x124) = puVar21;
      *(int *)((int)this + 0x128) = iVar12;
      local_54 = puVar18;
      local_4c = ppuVar7;
    }
    (anonymous_namespace)::itanium_demangle::SpecialName::SpecialName
              ((SpecialName *)this,ppuVar7,iVar19,(uint)ppuVar17);
    puVar18 = *(undefined1 **)((int)this + 0x120);
    if (local_54 == auStack_48) {
      puVar8 = auStack_48;
      if (puVar18 != puVar21) {
        free(puVar18);
        *(undefined1 **)((int)this + 0x120) = puVar21;
        *(undefined1 **)((int)this + 0x124) = puVar21;
        *(int *)((int)this + 0x128) = iVar12;
        puVar18 = puVar21;
        puVar8 = local_54;
      }
      if (local_50 == local_54) {
        iVar19 = 0;
        puVar18 = puVar21;
      }
      else {
        __aeabi_memmove4(puVar18,puVar8);
        iVar19 = (int)local_50 - (int)local_54;
        puVar18 = *(undefined1 **)((int)this + 0x120);
      }
      *piVar23 = (int)(puVar18 + iVar19);
      local_50 = local_54;
    }
    else {
      *(undefined1 **)((int)this + 0x120) = local_54;
      if (puVar18 == puVar21) {
        *(undefined1 **)((int)this + 0x124) = local_50;
        *(undefined1 ***)((int)this + 0x128) = local_4c;
        local_50 = auStack_48;
        local_4c = &local_28;
      }
      else {
        ppuVar7 = *(undefined1 ***)((int)this + 0x128);
        *(undefined1 **)((int)this + 0x124) = local_50;
        *(undefined1 ***)((int)this + 0x128) = local_4c;
        local_50 = puVar18;
        local_4c = ppuVar7;
      }
    }
    local_54 = local_50;
    if (extraout_r0_00 == (int *)0x0) {
      FUN_00019ad4(&local_54);
LAB_0001b60a:
      piVar6 = (int *)0x0;
      goto LAB_0001b60e;
    }
    FUN_0001aedc(piVar6,&local_58);
    piVar2 = extraout_r0_00;
    if ((char)extraout_r0_00[1] == '\x1c') {
      piVar20 = (int *)extraout_r0_00[2];
      iVar19 = extraout_r0_00[3];
      piVar2 = FUN_0001b0ee((int)this + 0x170,0x10);
      *piVar2 = DAT_0001b640 + 0x1b506;
      piVar2[1] = DAT_0001b638;
      piVar2[2] = (int)piVar20;
      iVar3 = iVar19 << 2;
      piVar2[3] = iVar19;
      iVar19 = iVar3;
      piVar4 = piVar20;
      do {
        iVar9 = iVar3;
        piVar13 = piVar20;
        if (iVar19 == 0) {
          *(undefined1 *)((int)piVar2 + 6) = 1;
          break;
        }
        iVar16 = *piVar4;
        piVar4 = piVar4 + 1;
        iVar19 = iVar19 + -4;
      } while (*(char *)(iVar16 + 6) == '\x01');
      do {
        if (iVar9 == 0) {
          *(undefined1 *)((int)piVar2 + 7) = 1;
          break;
        }
        iVar19 = *piVar13;
        iVar9 = iVar9 + -4;
        piVar13 = piVar13 + 1;
      } while (*(char *)(iVar19 + 7) == '\x01');
      do {
        if (iVar3 == 0) {
          *(undefined1 *)((int)piVar2 + 5) = 1;
          break;
        }
        iVar19 = *piVar20;
        piVar20 = piVar20 + 1;
        iVar3 = iVar3 + -4;
      } while (*(char *)(iVar19 + 5) == '\x01');
    }
    piVar4 = *(int **)((int)this + 0x124);
    if (piVar4 == *(int **)((int)this + 0x128)) {
      puVar18 = *(undefined1 **)((int)this + 0x120);
      iVar19 = (int)piVar4 - (int)puVar18;
      if (puVar21 == puVar18) {
        pvVar5 = malloc(iVar19 * 2);
        if (pvVar5 == (void *)0x0) goto LAB_0001b622;
        if (iVar19 != 0) {
          __aeabi_memmove4(pvVar5,puVar18,iVar19);
        }
        *(void **)((int)this + 0x120) = pvVar5;
      }
      else {
        pvVar5 = realloc(puVar18,iVar19 * 2);
        *(void **)((int)this + 0x120) = pvVar5;
        if (pvVar5 == (void *)0x0) {
LAB_0001b622:
                    /* WARNING: Subroutine does not return */
          FUN_00018bb8();
        }
      }
      piVar4 = (int *)((int)pvVar5 + (iVar19 >> 2) * 4);
      *(int **)((int)this + 0x124) = piVar4;
      *(void **)((int)this + 0x128) = (void *)((int)pvVar5 + (iVar19 >> 1) * 4);
    }
    *piVar23 = (int)(piVar4 + 1);
    *piVar4 = (int)piVar2;
    FUN_00019ad4(&local_54);
    iVar19 = extraout_r2_01;
    ppuVar17 = extraout_r3_01;
  }
                    /* WARNING: Load size is inaccurate */
  ppuVar1 = *this;
  ppuVar7 = *(undefined1 ***)((int)this + 4);
  goto LAB_0001b5ca;
}


// ==== 0001b648  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs
          (NameWithTemplateArgs *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee((int)(this + 0x17),0x10);
  iVar1 = DAT_0001b670;
  iVar3 = *param_2;
  iVar4 = *param_1;
  *piVar2 = DAT_0001b674 + 0x1b66a;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = iVar3;
  return;
}


// ==== 0001b678  FUN_0001b678  size=72

uint FUN_0001b678(undefined4 *param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)*param_1;
  pcVar3 = (char *)param_1[1];
  if ((pcVar2 == pcVar3) || (*pcVar2 != 'r')) {
    uVar1 = 0;
  }
  else {
    pcVar2 = pcVar2 + 1;
    uVar1 = 4;
    *param_1 = pcVar2;
  }
  if (pcVar2 != pcVar3) {
    if (*pcVar2 == 'V') {
      pcVar2 = pcVar2 + 1;
      *param_1 = pcVar2;
      uVar1 = uVar1 | 2;
    }
    if (pcVar2 == pcVar3) {
      return uVar1;
    }
    if (*pcVar2 == 'K') {
      *param_1 = pcVar2 + 1;
      uVar1 = uVar1 | 1;
    }
  }
  return uVar1;
}


// ==== 0001b6c0  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=60

void __thiscall
(anonymous_namespace)::itanium_demangle::NameType::NameType(NameType *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee((int)(this + 0x17),0x10);
  sVar3 = strlen(param_1);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_1;
  piVar2[3] = (int)(param_1 + sVar3);
  return;
}


// ==== 0001b6e8  (anonymous_namespace)::itanium_demangle::NestedName::NestedName  size=84

int __thiscall
(anonymous_namespace)::itanium_demangle::NestedName::NestedName(NestedName *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    piVar4 = (int *)(this->data).offset_0x0;
    if (*piVar4 == 0) {
      *piVar4 = param_1;
    }
    else {
      piVar1 = FUN_0001b0ee((int)&this->vftablePtr[10].vfunction3,0x10);
      iVar2 = DAT_0001b73c;
      iVar3 = *piVar4;
      *piVar1 = DAT_0001b740 + 0x1b718;
      piVar1[1] = iVar2;
      piVar1[2] = iVar3;
      piVar1[3] = param_1;
      *(int **)(this->data).offset_0x0 = piVar1;
    }
    iVar2 = *(int *)(this->data).offset_0x4;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 1) = 0;
    }
    iVar2 = *(int *)(this->data).offset_0x0;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}


// ==== 0001b744  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference  size=306

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference
          (ForwardTemplateReference *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ForwardTemplateReference_vftable *pFVar4;
  vfunction1 *pvVar5;
  void *pvVar6;
  ForwardTemplateReference_vftable *pFVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *__ptr;
  
  piVar8 = *(int **)(DAT_0001b87c + 0x1b754);
  iVar3 = *piVar8;
  pFVar4 = this->vftablePtr;
  pFVar7 = (ForwardTemplateReference_vftable *)(this->data).offset_0x0;
  if ((pFVar4 == pFVar7) || (*(char *)&pFVar4->vfunction1 != 'T')) goto LAB_0001b820;
  pFVar4 = (ForwardTemplateReference_vftable *)((int)&pFVar4->vfunction1 + 1);
  this->vftablePtr = pFVar4;
  if ((pFVar4 == pFVar7) || (*(char *)&pFVar4->vfunction1 != '_')) {
    iVar10 = FUN_0001bd5e(&this->vftablePtr,(int *)&stack0xffffffd8);
    if (iVar10 != 0) goto LAB_0001b820;
    uVar9 = 1;
    pFVar4 = this->vftablePtr;
    if ((pFVar4 == (ForwardTemplateReference_vftable *)(this->data).offset_0x0) ||
       (*(char *)&pFVar4->vfunction1 != '_')) goto LAB_0001b820;
  }
  else {
    uVar9 = 0;
  }
  cVar1 = *(char *)((int)&this[0x12].vftablePtr + 2);
  this->vftablePtr = (ForwardTemplateReference_vftable *)((int)&pFVar4->vfunction1 + 1);
  if (cVar1 == '\0') {
    if (*(char *)((int)&this[0x12].vftablePtr + 1) != '\0') {
      pvVar5 = (vfunction1 *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
      uVar2 = DAT_0001b878;
      *(int *)pvVar5 = DAT_0001b884 + 0x1b7de;
      *(undefined4 *)(pvVar5 + 4) = uVar2;
      *(undefined4 *)(pvVar5 + 8) = uVar9;
      *(undefined4 *)(pvVar5 + 0xc) = 0;
      pvVar5[0x10] = (code)0x0;
      pFVar4 = *(ForwardTemplateReference_vftable **)&this[0x10].data.offset_0xc;
      if (pFVar4 == this[0x11].vftablePtr) {
        __ptr = (undefined1 *)this[0x10].data.offset_0x8;
        iVar10 = (int)pFVar4 - (int)__ptr;
        if (&this[0x11].data == (ForwardTemplateReference_data *)__ptr) {
          pvVar6 = malloc(iVar10 * 2);
          if (pvVar6 == (void *)0x0) goto LAB_0001b872;
          if (iVar10 != 0) {
            __aeabi_memmove4(pvVar6,__ptr,iVar10);
          }
          this[0x10].data.offset_0x8 = pvVar6;
        }
        else {
          pvVar6 = realloc(__ptr,iVar10 * 2);
          this[0x10].data.offset_0x8 = pvVar6;
          if (pvVar6 == (void *)0x0) {
LAB_0001b872:
                    /* WARNING: Subroutine does not return */
            FUN_00018bb8();
          }
        }
        pFVar4 = (ForwardTemplateReference_vftable *)((int)pvVar6 + (iVar10 >> 2) * 4);
        *(ForwardTemplateReference_vftable **)&this[0x10].data.offset_0xc = pFVar4;
        this[0x11].vftablePtr =
             (ForwardTemplateReference_vftable *)((int)pvVar6 + (iVar10 >> 1) * 4);
      }
      *(vfunction2 ***)&this[0x10].data.offset_0xc = &pFVar4->vfunction2;
      pFVar4->vfunction1 = pvVar5;
    }
  }
  else {
    FUN_0001bdbe((int)this,(char *)(DAT_0001b880 + 0x1b7b4));
  }
LAB_0001b820:
  iVar3 = *piVar8 - iVar3;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


// ==== 0001b888  FUN_0001b888  size=116

void FUN_0001b888(undefined4 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int extraout_r0;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  int local_18;
  int local_14;
  
  piVar7 = *(int **)(DAT_0001b8fc + 0x1b894);
  local_14 = *piVar7;
  pbVar3 = (byte *)*param_1;
  local_18 = param_3;
  if ((pbVar3 != (byte *)param_1[1]) && (*pbVar3 == 0x44)) {
    pbVar6 = pbVar3 + 1;
    *param_1 = pbVar6;
    if (pbVar6 != (byte *)param_1[1]) {
      bVar1 = *pbVar6;
      if (bVar1 != 0x74) {
        pbVar6 = (byte *)(uint)*pbVar6;
      }
      if (bVar1 == 0x74 || pbVar6 == (byte *)0x54) {
        *param_1 = pbVar3 + 2;
        (anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr((FoldExpr *)param_1);
        iVar2 = DAT_0001b900;
        local_18 = extraout_r0;
        if (((extraout_r0 != 0) && (pcVar4 = (char *)*param_1, pcVar4 != (char *)param_1[1])) &&
           (*pcVar4 == 'E')) {
          *param_1 = pcVar4 + 1;
          uVar5 = FUN_0001d0ec((int)param_1,(char *)(iVar2 + 0x1b8e4),&local_18);
          goto LAB_0001b8ec;
        }
      }
    }
  }
  uVar5 = 0;
LAB_0001b8ec:
  if (*piVar7 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 0001b904  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::ExpandedSpecialSubstitution  size=276

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::ExpandedSpecialSubstitution
          (ExpandedSpecialSubstitution *this,int *param_1,undefined1 *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ExpandedSpecialSubstitution_vftable *pEVar5;
  int extraout_r0;
  ExpandedSpecialSubstitution_vftable *pEVar6;
  uint uVar7;
  ExpandedSpecialSubstitution_vftable *pEVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  int *piVar12;
  bool bVar13;
  
  piVar12 = *(int **)(DAT_0001ba1c + 0x1b918);
  iVar3 = *piVar12;
  if ((*(char *)(*param_1 + 4) == '$') && (iVar10 = *(int *)(*param_1 + 8), iVar10 - 2U < 4)) {
    piVar4 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
    iVar2 = DAT_0001ba18;
    *piVar4 = DAT_0001ba20 + 0x1b94a;
    piVar4[1] = iVar2;
    piVar4[2] = iVar10;
    *param_1 = (int)piVar4;
  }
  pEVar6 = this->vftablePtr;
  pEVar5 = (ExpandedSpecialSubstitution_vftable *)(this->data).offset_0x0;
  if ((pEVar6 == pEVar5) || (*(char *)&pEVar6->vfunction1 != 'C')) {
    if ((pEVar5 == pEVar6) ||
       (((((int)pEVar5 - (int)pEVar6 == 1 || (*(char *)&pEVar6->vfunction1 != 'D')) ||
         (uVar7 = *(byte *)((int)&pEVar6->vfunction1 + 1) - 0x30, 5 < uVar7)) ||
        ((1 << (uVar7 & 0xff) & 0x27U) == 0)))) goto LAB_0001ba02;
    this->vftablePtr = (ExpandedSpecialSubstitution_vftable *)((int)&pEVar6->vfunction1 + 2);
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    iVar10 = -0x29;
    puVar9 = (undefined4 *)&stack0xffffffd0;
  }
  else {
    pEVar8 = (ExpandedSpecialSubstitution_vftable *)((int)&pEVar6->vfunction1 + 1);
    this->vftablePtr = pEVar8;
    if (pEVar8 == pEVar5) goto LAB_0001ba02;
    bVar13 = *(char *)&pEVar8->vfunction1 == 'I';
    if (bVar13) {
      pEVar8 = (ExpandedSpecialSubstitution_vftable *)((int)&pEVar6->vfunction1 + 2);
      this->vftablePtr = pEVar8;
    }
    if (pEVar5 == pEVar8) goto LAB_0001ba02;
    bVar1 = *(byte *)&pEVar8->vfunction1;
    puVar11 = (undefined1 *)(uint)bVar1 + -0x31;
    if (((undefined1 *)0x4 < puVar11) || (puVar11 == (undefined1 *)0x3)) goto LAB_0001ba02;
    this->vftablePtr = (ExpandedSpecialSubstitution_vftable *)((int)&pEVar8->vfunction1 + 1);
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    if ((bVar13) &&
       (StdQualifiedName::StdQualifiedName
                  ((StdQualifiedName *)this,(int *)param_2,(int *)pEVar8,(undefined1 *)(uint)bVar1),
       extraout_r0 == 0)) goto LAB_0001ba02;
    iVar10 = -0x21;
    puVar9 = (undefined4 *)&stack0xffffffd8;
  }
  CtorDtorName::CtorDtorName((CtorDtorName *)this,param_1,&stack0xfffffff8 + iVar10,puVar9);
LAB_0001ba02:
  if (*piVar12 == iVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001ba24  (anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr  size=140

void __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr
          (AbiTagAttr *this,undefined4 *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  AbiTagAttr_vftable *pAVar6;
  int unaff_r5;
  int unaff_r6;
  int iVar7;
  
  piVar3 = *(int **)(DAT_0001bab0 + 0x1ba3a);
  iVar4 = *piVar3;
  iVar7 = DAT_0001bab4 + 0x1ba52;
  while ((pAVar6 = this->vftablePtr, pAVar6 != *(AbiTagAttr_vftable **)&this->data &&
         (*(char *)&pAVar6->vfunction1 == 'B'))) {
    this->vftablePtr = (AbiTagAttr_vftable *)((int)&pAVar6->vfunction1 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,(int *)this);
    if (unaff_r5 == unaff_r6) break;
    piVar5 = FUN_0001b0ee((int)&this[0xf].data.offset_0x3,0x14);
    uVar1 = *(undefined1 *)((int)param_1 + 7);
    uVar2 = *(undefined2 *)((int)param_1 + 5);
    *piVar5 = iVar7;
    *(undefined2 *)((int)piVar5 + 5) = uVar2;
    piVar5[2] = (int)param_1;
    piVar5[3] = unaff_r5;
    piVar5[4] = unaff_r6;
    *(undefined1 *)((int)piVar5 + 7) = uVar1;
    *(undefined1 *)(piVar5 + 1) = 8;
    param_1 = piVar5;
  }
  iVar4 = *piVar3 - iVar4;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0001bab8  (anonymous_namespace)::itanium_demangle::ClosureTypeName::ClosureTypeName  size=502

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::ClosureTypeName
          (ClosureTypeName *this,undefined1 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ClosureTypeName_vftable *pCVar8;
  int extraout_r0;
  ClosureTypeName_vftable *pCVar9;
  int *piVar10;
  int *extraout_r0_00;
  int *extraout_r0_01;
  int iVar11;
  int extraout_r0_02;
  ClosureTypeName_vftable *pCVar12;
  char *pcVar13;
  undefined4 extraout_r2;
  undefined4 uVar14;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar15;
  
  piVar15 = *(int **)(DAT_0001bcc4 + 0x1baca);
  iVar6 = *piVar15;
  if (this[1].vftablePtr == this->vftablePtr) {
LAB_0001bada:
    iVar7 = FUN_00019b34((int *)this,(char *)(DAT_0001bcdc + 0x1bae2),
                         (char *)(DAT_0001bcdc + 0x1bae4));
    if (iVar7 != 0) {
      pCVar8 = this[2].vftablePtr;
      pCVar12 = this[3].vftablePtr;
      do {
        NameType::NameType((NameType *)this);
        if (extraout_r0 == 0) goto LAB_0001bc04;
        FUN_0001aedc(this + 2,(undefined4 *)&stack0xffffffd0);
        pCVar9 = this->vftablePtr;
      } while ((pCVar9 == this[1].vftablePtr) || (*(char *)&pCVar9->vfunction1 != 'E'));
      this->vftablePtr = (ClosureTypeName_vftable *)((int)&pCVar9->vfunction1 + 1);
      FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pCVar12 - (int)pCVar8 >> 2);
      piVar10 = FUN_0001b0ee((int)(this + 0x5c),0x10);
      iVar7 = DAT_0001bcc0;
      *piVar10 = DAT_0001bce0 + 0x1bb46;
      piVar10[1] = iVar7;
      piVar10[2] = extraout_r0;
      piVar10[3] = unaff_r5;
      goto LAB_0001bbb4;
    }
    LiteralOperator::LiteralOperator((LiteralOperator *)this,param_1);
    piVar10 = extraout_r0_00;
  }
  else {
    cVar2 = *(char *)&this->vftablePtr->vfunction1;
    if (cVar2 == 'U') {
      iVar7 = FUN_00019b34((int *)this,(char *)(DAT_0001bcc8 + 0x1bb56),
                           (char *)(DAT_0001bcc8 + 0x1bb58));
      if (iVar7 == 0) {
        iVar11 = FUN_00019b34((int *)this,(char *)(DAT_0001bcd0 + 0x1bbde),
                              (char *)(DAT_0001bcd0 + 0x1bbe0));
        iVar7 = DAT_0001bcd4;
        if (iVar11 == 0) goto LAB_0001bc04;
        uVar1 = *(undefined1 *)((int)&this[0x5a].vftablePtr + 2);
        pcVar13 = (char *)(DAT_0001bcd4 + 0x1bbf0);
        *(undefined1 *)((int)&this[0x5a].vftablePtr + 2) = 1;
        iVar7 = FUN_00019b34((int *)this,pcVar13,(char *)(iVar7 + 0x1bbf2));
        if (iVar7 == 0) {
          pCVar8 = this[3].vftablePtr;
          iVar11 = (int)pCVar8 - (int)this[2].vftablePtr;
          uVar14 = extraout_r2;
          iVar7 = extraout_r3;
          do {
            PixelVectorType::PixelVectorType((PixelVectorType *)this,pCVar8,uVar14,iVar7);
            if (extraout_r0_02 == 0) goto LAB_0001bca6;
            FUN_0001aedc(this + 2,(undefined4 *)&stack0xffffffd0);
            pCVar12 = this->vftablePtr;
            pCVar8 = this[1].vftablePtr;
            uVar14 = extraout_r2_00;
            iVar7 = extraout_r3_00;
          } while ((pCVar12 == pCVar8) ||
                  (pCVar8 = (ClosureTypeName_vftable *)(uint)*(byte *)&pCVar12->vfunction1,
                  pCVar8 != (ClosureTypeName_vftable *)0x45));
          this->vftablePtr = (ClosureTypeName_vftable *)((int)&pCVar12->vfunction1 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,iVar11 >> 2);
          iVar7 = unaff_r5;
          iVar11 = extraout_r0_02;
          unaff_r4 = extraout_r0_02;
        }
        else {
          iVar11 = 0;
          iVar7 = 0;
        }
        piVar10 = (int *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,this,0);
        pCVar8 = this->vftablePtr;
        if (pCVar8 != this[1].vftablePtr) {
          if (*(char *)&pCVar8->vfunction1 == '_') {
            this->vftablePtr = (ClosureTypeName_vftable *)((int)&pCVar8->vfunction1 + 1);
            piVar10 = FUN_0001b0ee((int)(this + 0x5c),0x18);
            iVar4 = DAT_0001bcb8;
            *piVar10 = DAT_0001bcd8 + 0x1bca0;
            piVar10[1] = iVar4;
            piVar10[2] = iVar11;
            piVar10[3] = iVar7;
            piVar10[4] = unaff_r4;
            piVar10[5] = unaff_r5;
          }
          else {
LAB_0001bca6:
            piVar10 = (int *)0x0;
          }
        }
        *(undefined1 *)((int)&this[0x5a].vftablePtr + 2) = uVar1;
      }
      else {
        piVar10 = (int *)0x0;
        FUN_0001a13c((undefined4 *)&stack0xffffffd0,this,0);
        pCVar8 = this->vftablePtr;
        if (pCVar8 != this[1].vftablePtr) {
          if (*(char *)&pCVar8->vfunction1 == '_') {
            this->vftablePtr = (ClosureTypeName_vftable *)((int)&pCVar8->vfunction1 + 1);
            piVar10 = FUN_0001b0ee((int)(this + 0x5c),0x10);
            iVar7 = DAT_0001bcbc;
            *piVar10 = DAT_0001bccc + 0x1bb96;
            piVar10[1] = iVar7;
            piVar10[2] = unaff_r4;
            piVar10[3] = unaff_r5;
          }
          else {
            piVar10 = (int *)0x0;
          }
        }
      }
    }
    else {
      if (8 < (byte)(cVar2 - 0x31U)) goto LAB_0001bada;
      NameType::NameType((NameType *)this);
      piVar10 = extraout_r0_01;
    }
  }
  if (piVar10 == (int *)0x0) {
LAB_0001bc04:
    iVar6 = *piVar15 - iVar6;
    if (iVar6 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
LAB_0001bbb4:
  if (*piVar15 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  piVar15 = *(int **)(DAT_0001bab0 + 0x1ba3a);
  iVar6 = *piVar15;
  iVar7 = DAT_0001bab4 + 0x1ba52;
  while ((pCVar8 = this->vftablePtr, pCVar8 != this[1].vftablePtr &&
         (*(char *)&pCVar8->vfunction1 == 'B'))) {
    this->vftablePtr = (ClosureTypeName_vftable *)((int)&pCVar8->vfunction1 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd0,(int *)this);
    if (unaff_r5 == unaff_r6) break;
    piVar5 = FUN_0001b0ee((int)(this + 0x5c),0x14);
    uVar1 = *(undefined1 *)((int)piVar10 + 7);
    uVar3 = *(undefined2 *)((int)piVar10 + 5);
    *piVar5 = iVar7;
    *(undefined2 *)((int)piVar5 + 5) = uVar3;
    piVar5[2] = (int)piVar10;
    piVar5[3] = unaff_r5;
    piVar5[4] = unaff_r6;
    *(undefined1 *)((int)piVar5 + 7) = uVar1;
    *(undefined1 *)(piVar5 + 1) = 8;
    piVar10 = piVar5;
  }
  iVar6 = *piVar15 - iVar6;
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 0001bd04  (anonymous_namespace)::itanium_demangle::NameType::vfunction5  size=12

void __thiscall
(anonymous_namespace)::itanium_demangle::NameType::vfunction5(NameType *this,int *param_1)

{
  FUN_0001b1c2(param_1,(int)(this->data).offset_0x4,(int)(this->data).offset_0x8);
  return;
}


// ==== 0001bd10  (anonymous_namespace)::itanium_demangle::NameType::vfunction7  size=10

void __thiscall
(anonymous_namespace)::itanium_demangle::NameType::vfunction7(NameType *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  this->vftablePtr = *(NameType_vftable **)(param_1 + 8);
  (this->data).offset_0x0 = uVar1;
  return;
}


// ==== 0001bd20  (anonymous_namespace)::itanium_demangle::NestedName::vfunction5  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::NestedName::vfunction5(NestedName *this,int *param_1)

{
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  FUN_0001b1c2(param_1,DAT_0001bd48 + 0x1bd36,DAT_0001bd48 + 0x1bd38);
  FUN_00019a34((int *)(this->data).offset_0x8,param_1);
  return;
}


// ==== 0001bd4c  (anonymous_namespace)::itanium_demangle::NestedName::vfunction7  size=14

void __thiscall
(anonymous_namespace)::itanium_demangle::NestedName::vfunction7(NestedName *this,int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(this);
  return;
}


// ==== 0001bd5e  FUN_0001bd5e  size=96

undefined4 FUN_0001bd5e(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  *param_2 = 0;
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 != pbVar1) && ((byte)(*pbVar1 - 0x30) < 10)) {
    iVar3 = 0;
    while ((pbVar2 != pbVar1 && ((byte)(*pbVar1 - 0x30) < 10))) {
      *param_2 = iVar3 * 10;
      if (pbVar1 == pbVar2) {
        uVar4 = 0;
        pbVar1 = pbVar2;
      }
      else {
        *param_1 = pbVar1 + 1;
        uVar4 = (uint)*pbVar1;
        pbVar1 = pbVar1 + 1;
      }
      iVar3 = iVar3 * 10 + uVar4 + -0x30;
      *param_2 = iVar3;
    }
    return 0;
  }
  return 1;
}


// ==== 0001bdbe  FUN_0001bdbe  size=38

void FUN_0001bdbe(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001bde4  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction1  size=30

undefined4 __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction1
          (ForwardTemplateReference *this)

{
  undefined4 uVar1;
  
  if ((this->data).offset_0xc != '\0') {
    return 0;
  }
  (this->data).offset_0xc = 1;
  uVar1 = FUN_0001bece((undefined4 *)(this->data).offset_0x8);
  (this->data).offset_0xc = 0;
  return uVar1;
}


// ==== 0001be0a  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction2  size=30

undefined4 __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction2
          (ForwardTemplateReference *this)

{
  undefined4 uVar1;
  
  if ((this->data).offset_0xc != '\0') {
    return 0;
  }
  (this->data).offset_0xc = 1;
  uVar1 = FUN_0001bee2((int *)(this->data).offset_0x8);
  (this->data).offset_0xc = 0;
  return uVar1;
}


// ==== 0001be30  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction3  size=30

undefined4 __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction3
          (ForwardTemplateReference *this)

{
  undefined4 uVar1;
  
  if ((this->data).offset_0xc != '\0') {
    return 0;
  }
  (this->data).offset_0xc = 1;
  uVar1 = FUN_0001bef6((int *)(this->data).offset_0x8);
  (this->data).offset_0xc = 0;
  return uVar1;
}


// ==== 0001be56  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction4  size=32

ForwardTemplateReference * __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction4
          (ForwardTemplateReference *this)

{
  ForwardTemplateReference *pFVar1;
  
  pFVar1 = this;
  if ((this->data).offset_0xc == '\0') {
    (this->data).offset_0xc = 1;
    pFVar1 = (ForwardTemplateReference *)(**(code **)(*(int *)(this->data).offset_0x8 + 0xc))();
    (this->data).offset_0xc = 0;
  }
  return pFVar1;
}


// ==== 0001be7e  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction5  size=30

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction5
          (ForwardTemplateReference *this)

{
  if ((this->data).offset_0xc != '\0') {
    return;
  }
  (this->data).offset_0xc = 1;
  (**(code **)(*(int *)(this->data).offset_0x8 + 0x10))();
  (this->data).offset_0xc = 0;
  return;
}


// ==== 0001bea4  (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction6  size=30

void __thiscall
(anonymous_namespace)::itanium_demangle::ForwardTemplateReference::vfunction6
          (ForwardTemplateReference *this)

{
  if ((this->data).offset_0xc != '\0') {
    return;
  }
  (this->data).offset_0xc = 1;
  (**(code **)(*(int *)(this->data).offset_0x8 + 0x14))();
  (this->data).offset_0xc = 0;
  return;
}


// ==== 0001bece  FUN_0001bece  size=20

void FUN_0001bece(undefined4 *param_1)

{
  if (*(char *)((int)param_1 + 5) == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001bee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
  return;
}


// ==== 0001bee2  FUN_0001bee2  size=20

void FUN_0001bee2(int *param_1)

{
  if (*(char *)((int)param_1 + 6) == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001bef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))();
    return;
  }
  return;
}


// ==== 0001bef6  FUN_0001bef6  size=20

void FUN_0001bef6(int *param_1)

{
  if (*(char *)((int)param_1 + 7) == '\x02') {
                    /* WARNING: Could not recover jumptable at 0x0001bf08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 0001bf0c  (anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr  size=3852

void __thiscall (anonymous_namespace)::itanium_demangle::FoldExpr::FoldExpr(FoldExpr *this)

{
  FoldExpr *pFVar1;
  char cVar2;
  undefined1 uVar3;
  FoldExpr_vftable *pFVar4;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  int extraout_r0_02;
  int extraout_r0_03;
  int extraout_r0_04;
  int extraout_r0_05;
  int *extraout_r0_06;
  int *extraout_r0_07;
  int extraout_r0_08;
  int extraout_r0_09;
  int extraout_r0_10;
  int extraout_r0_11;
  int iVar5;
  int *extraout_r0_12;
  int *extraout_r0_13;
  int extraout_r0_14;
  int *extraout_r0_15;
  int *extraout_r0_16;
  int extraout_r0_17;
  int *extraout_r0_18;
  int extraout_r0_19;
  int *extraout_r0_20;
  int extraout_r0_21;
  int *piVar6;
  int iVar7;
  int *extraout_r0_22;
  uint extraout_r0_23;
  int extraout_r0_24;
  int *extraout_r0_25;
  int *extraout_r0_26;
  int *extraout_r0_27;
  int *extraout_r0_28;
  int *extraout_r0_29;
  int *extraout_r0_30;
  int *extraout_r0_31;
  int extraout_r0_32;
  int *extraout_r0_33;
  int *extraout_r0_34;
  uint extraout_r0_35;
  int extraout_r0_36;
  int extraout_r0_37;
  int *extraout_r0_38;
  int extraout_r0_39;
  int extraout_r0_40;
  int iVar8;
  int extraout_r0_41;
  uint extraout_r0_42;
  InitListExpr *this_00;
  int extraout_r0_43;
  int extraout_r0_44;
  int extraout_r0_45;
  NewExpr *pNVar9;
  ConversionExpr *this_01;
  FoldExpr_vftable *pFVar10;
  uint uVar11;
  undefined *puVar12;
  undefined4 extraout_r1;
  FoldExpr_vftable *pFVar13;
  int iVar14;
  FoldExpr_vftable *pFVar15;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined *puVar16;
  undefined4 extraout_r2_01;
  int iVar17;
  int iVar18;
  FoldExpr_vftable *pFVar19;
  int extraout_r3;
  FoldExpr_vftable *extraout_r3_00;
  int extraout_r3_01;
  char *pcVar20;
  char *pcVar21;
  bool bVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined *local_40;
  undefined1 uStack_39;
  uint local_38;
  undefined4 uStack_34;
  int *local_30;
  int iStack_2c;
  int local_28;
  
  pcVar21 = (char *)(DAT_0001c244 + 0x1bf22);
  piVar23 = *(int **)(DAT_0001c240 + 0x1bf20);
  pcVar20 = (char *)(DAT_0001c244 + 0x1bf24);
  local_28 = *piVar23;
  uStack_39 = FUN_00019b34((int *)this,pcVar21,pcVar20);
  iVar8 = DAT_0001c6bc;
  pFVar4 = this->vftablePtr;
  pFVar10 = this[1].vftablePtr;
  pFVar13 = (FoldExpr_vftable *)((int)pFVar10 - (int)pFVar4);
  if (pFVar13 < (FoldExpr_vftable *)0x2) goto switchD_0001bf5a_caseD_4d;
  iVar17 = *(byte *)&pFVar4->vfunction1 - 0x4c;
  switch(iVar17) {
  case 0:
    IntegerCastExpr::IntegerCastExpr((IntegerCastExpr *)this,(int)pFVar10,(int)pFVar13);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1c:
  case 0x1e:
  case 0x1f:
    break;
  case 8:
    ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this);
    break;
  case 0x15:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 != 'N') {
      if (cVar2 != 'S') {
        if (cVar2 == 'z') {
          this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
          FoldExpr(this);
          local_30 = extraout_r0_28;
        }
        else {
          if (cVar2 == 'd') {
            iVar8 = DAT_0001cabc + 0x1c846;
            goto LAB_0001ca66;
          }
          if (cVar2 == 'n') {
            puVar12 = (undefined *)(DAT_0001cac0 + 0x1c85a);
            goto LAB_0001c9e4;
          }
          if (cVar2 != 't') {
            if (cVar2 != 'a') break;
            puVar12 = (undefined *)(DAT_0001c274 + 0x1c196);
            goto LAB_0001cb0c;
          }
          this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
          PixelVectorType::PixelVectorType((PixelVectorType *)this,0x74,pFVar13,iVar17);
          local_30 = extraout_r0_26;
        }
        if (local_30 != (int *)0x0) {
          FUN_0001d0ec((int)this,(char *)(DAT_0001cac8 + 0x1c89c),&local_30);
        }
        break;
      }
      puVar12 = (undefined *)(DAT_0001cacc + 0x1c8b4);
      goto LAB_0001c9e4;
    }
    puVar12 = (undefined *)(DAT_0001cac4 + 0x1c860);
    goto LAB_0001cb0c;
  case 0x17:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'v') {
      uVar24 = FUN_00019b34((int *)this,(char *)(DAT_0001c6c4 + 0x1c58e),
                            (char *)(DAT_0001c6c4 + 0x1c590));
      if ((int)uVar24 != 0) {
        uVar3 = *(undefined1 *)&this[0x5a].vftablePtr;
        *(undefined1 *)&this[0x5a].vftablePtr = 0;
        PixelVectorType::PixelVectorType
                  ((PixelVectorType *)this,(int)((ulonglong)uVar24 >> 0x20),extraout_r2,extraout_r3)
        ;
        *(undefined1 *)&this[0x5a].vftablePtr = uVar3;
        if (extraout_r0_17 != 0) {
          pFVar4 = this->vftablePtr;
          pFVar13 = this[1].vftablePtr;
          if ((pFVar4 == pFVar13) || (*(char *)&pFVar4->vfunction1 != '_')) {
            FoldExpr(this);
            if (extraout_r0_43 != 0) {
              piVar6 = FUN_0001b0ee((int)(this + 0x5c),4);
              *piVar6 = extraout_r0_43;
              this_01 = (ConversionExpr *)FUN_0001b0ee((int)(this + 0x5c),0x14);
              iStack_2c = 1;
LAB_0001cd94:
              ConversionExpr::ConversionExpr(this_01,extraout_r0_17,piVar6,iStack_2c);
            }
          }
          else {
            pFVar15 = this[3].vftablePtr;
            pFVar10 = this[2].vftablePtr;
            pFVar4 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 1);
            this->vftablePtr = pFVar4;
            while( true ) {
              if ((pFVar4 != pFVar13) && (*(char *)&pFVar4->vfunction1 == 'E')) {
                this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 1);
                FUN_0001af58(&local_30,(int)this,(int)pFVar15 - (int)pFVar10 >> 2);
                this_01 = (ConversionExpr *)FUN_0001b0ee((int)(this + 0x5c),0x14);
                piVar6 = local_30;
                goto LAB_0001cd94;
              }
              FoldExpr(this);
              local_30 = extraout_r0_18;
              if (extraout_r0_18 == (int *)0x0) break;
              FUN_0001aedc(this + 2,&local_30);
              pFVar4 = this->vftablePtr;
              pFVar13 = this[1].vftablePtr;
            }
          }
        }
      }
      break;
    }
    if (cVar2 == 'l') {
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      if (extraout_r0_14 != 0) {
        pFVar13 = this[2].vftablePtr;
        pFVar4 = this[3].vftablePtr;
        while ((pFVar10 = this->vftablePtr, pFVar10 == this[1].vftablePtr ||
               (*(char *)&pFVar10->vfunction1 != 'E'))) {
          FoldExpr(this);
          local_30 = extraout_r0_15;
          if (extraout_r0_15 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(this + 2,&local_30);
        }
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar10->vfunction1 + 1);
        FUN_0001af58(&local_30,(int)this,(int)pFVar4 - (int)pFVar13 >> 2);
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x14);
        iVar8 = DAT_0001ce9c;
        *piVar6 = DAT_0001ce98 + 0x1cbf6;
        piVar6[1] = iVar8;
        piVar6[2] = extraout_r0_14;
        piVar6[3] = (int)local_30;
        piVar6[4] = iStack_2c;
      }
      break;
    }
    if (cVar2 != 'm') {
      if (cVar2 != 'o') {
        if (cVar2 != 'c') break;
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,99,pFVar13,iVar17);
        if ((extraout_r0_01 == 0) || (FoldExpr(this), extraout_r0_02 == 0)) break;
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x18);
        iVar14 = DAT_0001c264 + 0x1c108;
        iVar5 = DAT_0001c260 + 0x1c10c;
        iVar18 = DAT_0001c264 + 0x1c112;
        iVar8 = DAT_0001c268;
        iVar17 = extraout_r0_01;
        iVar7 = extraout_r0_02;
LAB_0001ca48:
        *piVar6 = iVar5;
        piVar6[1] = iVar8;
        piVar6[2] = iVar14;
        piVar6[3] = iVar18;
        piVar6[4] = iVar17;
        piVar6[5] = iVar7;
        break;
      }
      iVar8 = DAT_0001c6b0 + 0x1c54e;
      goto LAB_0001ca66;
    }
    puVar12 = (undefined *)(DAT_0001c6b8 + 0x1c56e);
LAB_0001c9e4:
    this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
    puVar16 = puVar12 + 1;
    goto LAB_0001cb14;
  case 0x18:
    uVar11 = (uint)*(byte *)((int)&pFVar4->vfunction1 + 1);
    switch(uVar11 - 0x6c) {
    case 0:
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      local_30 = extraout_r0_06;
      if (extraout_r0_06 == (int *)0x0) break;
      local_38 = local_38 & 0xffffff00;
      goto LAB_0001c440;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 9:
      break;
    case 2:
      goto switchD_0001c1be_caseD_6e;
    case 7:
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      local_30 = extraout_r0_34;
      if ((extraout_r0_34 == (int *)0x0) ||
         (FoldExpr(this), local_38 = extraout_r0_35, extraout_r0_35 == 0)) break;
      pcVar20 = (char *)(DAT_0001cae0 + 0x1c98e);
LAB_0001c98c:
      FUN_0001d8c0((int)this,&local_30,pcVar20,&local_38);
      break;
    case 8:
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      if ((extraout_r0_36 != 0) && (FoldExpr(this), extraout_r0_37 != 0)) {
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x18);
        iVar17 = DAT_0001caec;
        iVar8 = DAT_0001cae8;
        iVar7 = DAT_0001cae8 + 0x1c9d4;
        *piVar6 = DAT_0001cae4 + 0x1c9d6;
        piVar6[1] = iVar17;
        piVar6[2] = extraout_r0_36;
        piVar6[3] = iVar7;
        piVar6[4] = iVar8 + 0x1c9d5;
        piVar6[5] = extraout_r0_37;
      }
      break;
    case 10:
      puVar12 = (undefined *)(DAT_0001caf0 + 0x1c9e6);
      goto LAB_0001c9e4;
    default:
      if (uVar11 == 0x56) {
        puVar12 = (undefined *)(DAT_0001ce88 + 0x1cb0e);
        goto LAB_0001cb0c;
      }
      if (uVar11 == 0x65) {
        iVar8 = DAT_0001cb04 + 0x1ca68;
        goto LAB_0001ca66;
      }
      if (uVar11 == 99) {
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,99,uVar11 - 0x6c,iVar17);
        if ((extraout_r0_39 == 0) || (FoldExpr(this), extraout_r0_40 == 0)) break;
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x18);
        iVar14 = DAT_0001cafc + 0x1ca44;
        iVar5 = DAT_0001caf8 + 0x1ca48;
        iVar18 = DAT_0001cafc + 0x1ca50;
        iVar8 = DAT_0001cb00;
        iVar17 = extraout_r0_39;
        iVar7 = extraout_r0_40;
        goto LAB_0001ca48;
      }
      if (uVar11 != 0x61) break;
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      local_30 = extraout_r0_12;
      if (extraout_r0_12 == (int *)0x0) break;
      local_38 = CONCAT31(local_38._1_3_,1);
LAB_0001c440:
      DeleteExpr::DeleteExpr((DeleteExpr *)this,&local_30,&uStack_39,(undefined1 *)&local_38);
    }
    break;
  case 0x19:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'O') {
      puVar12 = (undefined *)(DAT_0001c680 + 0x1c4a0);
    }
    else {
      if (cVar2 != 'q') {
        if (cVar2 != 'o') break;
        puVar12 = (undefined *)(DAT_0001c25c + 0x1c0ac);
        goto LAB_0001c9e4;
      }
      puVar12 = (undefined *)(DAT_0001c67c + 0x1c49a);
    }
    goto LAB_0001cb0c;
  case 0x1a:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if ((cVar2 == 'p') ||
       ((((FoldExpr_vftable *)0x2 < pFVar13 && (cVar2 == 'L')) &&
        (pFVar13 = (FoldExpr_vftable *)(*(byte *)((int)&pFVar4->vfunction1 + 2) - 0x30),
        pFVar13 < (FoldExpr_vftable *)0xa)))) {
      FUN_0001d5b4((int *)this);
      break;
    }
    if (pFVar4 != pFVar10) {
      pFVar13 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 1);
      this->vftablePtr = pFVar13;
    }
    iVar8 = DAT_0001c670;
    if (pFVar4 == pFVar10 || pFVar10 == pFVar13) break;
    cVar2 = *(char *)&pFVar13->vfunction1;
    bVar22 = true;
    if (cVar2 != 'L') {
      if (cVar2 != 'r') {
        if (cVar2 == 'l') goto LAB_0001c3e8;
        if (cVar2 != 'R') break;
      }
      bVar22 = false;
    }
LAB_0001c3e8:
    this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
    iVar8 = FUN_00019b34((int *)this,(char *)(iVar8 + 0x1c3f6),(char *)(iVar8 + 0x1c3f8));
    if (iVar8 == 0) {
      iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001cea0 + 0x1cc58),
                           (char *)(DAT_0001cea0 + 0x1cc5a));
      if (iVar8 == 0) {
        iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d004 + 0x1ccf8),
                             (char *)(DAT_0001d004 + 0x1ccfa));
        if (iVar8 != 0) {
          local_40 = (undefined *)(DAT_0001d008 + 0x1cd04);
          goto LAB_0001c404;
        }
        iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d00c + 0x1cd68),
                             (char *)(DAT_0001d00c + 0x1cd6a));
        if (iVar8 == 0) {
          iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d014 + 0x1cda4),
                               (char *)(DAT_0001d014 + 0x1cda6));
          if (iVar8 == 0) {
            iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d01c + 0x1cdba),
                                 (char *)(DAT_0001d01c + 0x1cdbc));
            if (iVar8 == 0) {
              iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d024 + 0x1cdd4),
                                   (char *)(DAT_0001d024 + 0x1cdd6));
              if (iVar8 != 0) {
                local_40 = (undefined *)(DAT_0001d028 + 0x1cde0);
LAB_0001cdde:
                puVar12 = local_40 + 1;
                goto LAB_0001cc6a;
              }
              iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d02c + 0x1cdf0),
                                   (char *)(DAT_0001d02c + 0x1cdf2));
              if (iVar8 == 0) {
                iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d034 + 0x1ce04),
                                     (char *)(DAT_0001d034 + 0x1ce06));
                if (iVar8 != 0) {
                  local_40 = (undefined *)(DAT_0001d038 + 0x1ce10);
                  goto LAB_0001cdde;
                }
                iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d03c + 0x1ce18),
                                     (char *)(DAT_0001d03c + 0x1ce1a));
                if (iVar8 == 0) {
                  iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d044 + 0x1ce2c),
                                       (char *)(DAT_0001d044 + 0x1ce2e));
                  if (iVar8 == 0) {
                    iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d04c + 0x1ce40),
                                         (char *)(DAT_0001d04c + 0x1ce42));
                    if (iVar8 == 0) {
                      iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d054 + 0x1ce54),
                                           (char *)(DAT_0001d054 + 0x1ce56));
                      if (iVar8 != 0) {
                        local_40 = (undefined *)(DAT_0001d058 + 0x1ce60);
                        goto LAB_0001cdde;
                      }
                      iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d05c + 0x1ce68),
                                           (char *)(DAT_0001d05c + 0x1ce6a));
                      if (iVar8 == 0) {
                        iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d064 + 0x1ce7c),
                                             (char *)(DAT_0001d064 + 0x1ce7e));
                        if (iVar8 == 0) {
                          iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d06c + 0x1ceb4),
                                               (char *)(DAT_0001d06c + 0x1ceb6));
                          if (iVar8 == 0) {
                            iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d074 + 0x1cece),
                                                 (char *)(DAT_0001d074 + 0x1ced0));
                            if (iVar8 == 0) {
                              iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d07c + 0x1cee2),
                                                   (char *)(DAT_0001d07c + 0x1cee4));
                              if (iVar8 == 0) {
                                iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d084 + 0x1cef6),
                                                     (char *)(DAT_0001d084 + 0x1cef8));
                                if (iVar8 == 0) {
                                  iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d08c + 0x1cf0a),
                                                       (char *)(DAT_0001d08c + 0x1cf0c));
                                  if (iVar8 != 0) {
                                    local_40 = (undefined *)(DAT_0001d090 + 0x1cf16);
                                    goto LAB_0001cdde;
                                  }
                                  iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d094 + 0x1cf1e),
                                                       (char *)(DAT_0001d094 + 0x1cf20));
                                  if (iVar8 == 0) {
                                    iVar8 = FUN_00019b34((int *)this,
                                                         (char *)(DAT_0001d09c + 0x1cf32),
                                                         (char *)(DAT_0001d09c + 0x1cf34));
                                    if (iVar8 == 0) {
                                      iVar8 = FUN_00019b34((int *)this,
                                                           (char *)(DAT_0001d0a4 + 0x1cf46),
                                                           (char *)(DAT_0001d0a4 + 0x1cf48));
                                      if (iVar8 == 0) {
                                        iVar8 = FUN_00019b34((int *)this,
                                                             (char *)(DAT_0001d0ac + 0x1cf5a),
                                                             (char *)(DAT_0001d0ac + 0x1cf5c));
                                        if (iVar8 != 0) {
                                          local_40 = (undefined *)(DAT_0001d0b0 + 0x1cf66);
                                          goto LAB_0001cdde;
                                        }
                                        iVar8 = FUN_00019b34((int *)this,
                                                             (char *)(DAT_0001d0b4 + 0x1cf6e),
                                                             (char *)(DAT_0001d0b4 + 0x1cf70));
                                        if (iVar8 == 0) {
                                          iVar8 = FUN_00019b34((int *)this,
                                                               (char *)(DAT_0001d0bc + 0x1cf82),
                                                               (char *)(DAT_0001d0bc + 0x1cf84));
                                          if (iVar8 != 0) {
                                            local_40 = (undefined *)(DAT_0001d0c0 + 0x1cf8e);
                                            goto LAB_0001cdde;
                                          }
                                          iVar8 = FUN_00019b34((int *)this,
                                                               (char *)(DAT_0001d0c4 + 0x1cf96),
                                                               (char *)(DAT_0001d0c4 + 0x1cf98));
                                          if (iVar8 == 0) {
                                            iVar8 = FUN_00019b34((int *)this,
                                                                 (char *)(DAT_0001d0cc + 0x1cfaa),
                                                                 (char *)(DAT_0001d0cc + 0x1cfac));
                                            if (iVar8 != 0) {
                                              local_40 = (undefined *)(DAT_0001d0d0 + 0x1cfb6);
                                              goto LAB_0001cdde;
                                            }
                                            iVar8 = FUN_00019b34((int *)this,
                                                                 (char *)(DAT_0001d0d4 + 0x1cfbe),
                                                                 (char *)(DAT_0001d0d4 + 0x1cfc0));
                                            if (iVar8 == 0) {
                                              iVar8 = FUN_00019b34((int *)this,
                                                                   (char *)(DAT_0001d0dc + 0x1cfd2),
                                                                   (char *)(DAT_0001d0dc + 0x1cfd4))
                                              ;
                                              if (iVar8 == 0) {
                                                iVar8 = FUN_00019b34((int *)this,
                                                                     (char *)(DAT_0001d0e4 + 0x1cfe6
                                                                             ),
                                                                     (char *)(DAT_0001d0e4 + 0x1cfe8
                                                                             ));
                                                if (iVar8 == 0) break;
                                                local_40 = &UNK_0001cff6 + DAT_0001d0e8;
                                                goto LAB_0001cebe;
                                              }
                                              local_40 = (undefined *)(DAT_0001d0e0 + 0x1cfde);
                                            }
                                            else {
                                              local_40 = (undefined *)(DAT_0001d0d8 + 0x1cfca);
                                            }
                                          }
                                          else {
                                            local_40 = (undefined *)(DAT_0001d0c8 + 0x1cfa2);
                                          }
                                        }
                                        else {
                                          local_40 = (undefined *)(DAT_0001d0b8 + 0x1cf7a);
                                        }
                                      }
                                      else {
                                        local_40 = (undefined *)(DAT_0001d0a8 + 0x1cf52);
                                      }
                                    }
                                    else {
                                      local_40 = (undefined *)(DAT_0001d0a0 + 0x1cf3e);
                                    }
                                  }
                                  else {
                                    local_40 = (undefined *)(DAT_0001d098 + 0x1cf2a);
                                  }
                                }
                                else {
                                  local_40 = (undefined *)(DAT_0001d088 + 0x1cf02);
                                }
                                goto LAB_0001cdc4;
                              }
                              local_40 = (undefined *)(DAT_0001d080 + 0x1ceee);
                            }
                            else {
                              local_40 = (undefined *)(DAT_0001d078 + 0x1ceda);
                            }
                            goto LAB_0001cdde;
                          }
                          local_40 = (undefined *)(DAT_0001d070 + 0x1cec0);
LAB_0001cebe:
                          puVar12 = local_40 + 3;
                          goto LAB_0001cc6a;
                        }
                        local_40 = (undefined *)((int)&DAT_0001ce88 + DAT_0001d068);
                      }
                      else {
                        local_40 = (undefined *)(DAT_0001d060 + 0x1ce74);
                      }
                    }
                    else {
                      local_40 = (undefined *)(DAT_0001d050 + 0x1ce4c);
                    }
                  }
                  else {
                    local_40 = (undefined *)(DAT_0001d048 + 0x1ce38);
                  }
                }
                else {
                  local_40 = (undefined *)(DAT_0001d040 + 0x1ce24);
                }
              }
              else {
                local_40 = (undefined *)(DAT_0001d030 + 0x1cdfc);
              }
            }
            else {
              local_40 = (undefined *)(DAT_0001d020 + 0x1cdc6);
            }
LAB_0001cdc4:
            puVar12 = local_40 + 2;
            goto LAB_0001cc6a;
          }
          local_40 = (undefined *)(DAT_0001d018 + 0x1cdb0);
        }
        else {
          local_40 = (undefined *)(DAT_0001d010 + 0x1cd74);
        }
      }
      else {
        local_40 = (undefined *)(DAT_0001cea4 + 0x1cc66);
      }
      puVar12 = local_40 + 1;
    }
    else {
      local_40 = (undefined *)(DAT_0001c674 + 0x1c406);
LAB_0001c404:
      puVar12 = local_40 + 2;
    }
LAB_0001cc6a:
    FoldExpr(this);
    if (extraout_r0_44 != 0) {
      iVar8 = extraout_r0_44;
      if (cVar2 == 'R' || cVar2 == 'L') {
        FoldExpr(this);
        if (extraout_r0_45 == 0) break;
        iVar17 = extraout_r0_45;
        if (bVar22) {
          iVar8 = extraout_r0_45;
          iVar17 = extraout_r0_44;
        }
      }
      else {
        iVar17 = 0;
      }
      piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x1c);
      iVar7 = DAT_0001d000;
      *piVar6 = DAT_0001cea8 + 0x1cd24;
      piVar6[1] = iVar7;
      piVar6[2] = iVar8;
      piVar6[3] = iVar17;
      piVar6[4] = (int)local_40;
      piVar6[5] = (int)puVar12;
      *(bool *)(piVar6 + 6) = bVar22;
    }
    break;
  case 0x1b:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 't') {
      puVar12 = (undefined *)(DAT_0001c678 + 0x1c494);
      goto LAB_0001c9e4;
    }
    if (cVar2 != 'e') break;
    puVar12 = (undefined *)(DAT_0001c278 + 0x1c1ac);
    goto LAB_0001cb0c;
  case 0x1d:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'l') {
      pFVar19 = this[3].vftablePtr;
      pFVar15 = this[2].vftablePtr;
      pFVar13 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      this->vftablePtr = pFVar13;
      do {
        if ((pFVar13 != pFVar10) && (*(char *)&pFVar13->vfunction1 == 'E')) {
          this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar13->vfunction1 + 1);
          FUN_0001af58(&local_30,(int)this,(int)pFVar19 - (int)pFVar15 >> 2);
          this_00 = (InitListExpr *)FUN_0001b0ee((int)(this + 0x5c),0x14);
          iVar8 = 0;
LAB_0001cc1a:
          InitListExpr::InitListExpr(this_00,iVar8,local_30,iStack_2c);
          goto switchD_0001bf5a_caseD_4d;
        }
        BracedRangeExpr::BracedRangeExpr((BracedRangeExpr *)this);
        local_30 = extraout_r0_13;
        if (extraout_r0_13 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
        FUN_0001aedc(this + 2,&local_30);
        pFVar13 = this->vftablePtr;
        pFVar10 = this[1].vftablePtr;
      } while( true );
    }
    if (cVar2 == 'x') {
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      if ((extraout_r0 != 0) && (FoldExpr(this), extraout_r0_00 != 0)) {
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x10);
        iVar8 = DAT_0001c254;
        *piVar6 = DAT_0001c250 + 0x1c05a;
        piVar6[1] = iVar8;
        piVar6[2] = extraout_r0;
        piVar6[3] = extraout_r0_00;
      }
    }
    break;
  case 0x20:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 != 'S') {
      if (cVar2 == 't') {
        puVar12 = (undefined *)(DAT_0001c688 + 0x1c4b2);
        goto LAB_0001c9e4;
      }
      if (cVar2 == 's') {
        puVar12 = (undefined *)(DAT_0001c68c + 0x1c4b8);
      }
      else {
        if (cVar2 != 'e') break;
        puVar12 = (undefined *)(DAT_0001c248 + 0x1bfe4);
      }
      goto LAB_0001cb0c;
    }
    puVar12 = (undefined *)(DAT_0001c690 + 0x1c4be);
LAB_0001c75c:
    this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
    puVar16 = puVar12 + 3;
    goto LAB_0001cb14;
  case 0x21:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'I') {
      puVar12 = (undefined *)(DAT_0001c6ac + 0x1c548);
    }
    else {
      if (cVar2 != 'L') {
        if (cVar2 == 'm') {
          pFVar13 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
          this->vftablePtr = pFVar13;
          if ((pFVar13 != pFVar10) && (*(char *)&pFVar13->vfunction1 == '_')) {
            iVar8 = DAT_0001c6a8 + 0x1c4f6;
            goto LAB_0001c74e;
          }
          FoldExpr(this);
          local_30 = extraout_r0_33;
          if (extraout_r0_33 == (int *)0x0) break;
          pcVar20 = (char *)(DAT_0001cadc + 0x1c966);
          goto LAB_0001ca00;
        }
        if (cVar2 == 'l') {
          puVar12 = (undefined *)(DAT_0001c6a4 + 0x1c4dc);
        }
        else {
          if (cVar2 != 'i') break;
          puVar12 = (undefined *)(DAT_0001c24c + 0x1c00c);
        }
        goto LAB_0001c9e4;
      }
      puVar12 = (undefined *)(DAT_0001c6a0 + 0x1c4d6);
    }
    goto LAB_0001cb0c;
  case 0x22:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'a') {
LAB_0001c388:
      uVar3 = FUN_00019b34((int *)this,pcVar21,pcVar20);
      if ((uint)((int)this[1].vftablePtr - (int)this->vftablePtr) < 2) {
        bVar22 = false;
      }
      else {
        bVar22 = *(char *)((int)&this->vftablePtr->vfunction1 + 1) == 'a';
      }
      iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001cab0 + 0x1c7c8),
                           (char *)(DAT_0001cab0 + 0x1c7ca));
      if ((iVar8 != 0) ||
         (iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001cab4 + 0x1c7d6),
                               (char *)(DAT_0001cab4 + 0x1c7d8)), iVar8 != 0)) {
        pFVar1 = this + 2;
        pFVar13 = pFVar1->vftablePtr;
        pFVar4 = this[3].vftablePtr;
        while ((pFVar10 = this->vftablePtr, pFVar10 == this[1].vftablePtr ||
               (*(char *)&pFVar10->vfunction1 != '_'))) {
          FoldExpr(this);
          local_30 = extraout_r0_25;
          if (extraout_r0_25 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(pFVar1,&local_30);
        }
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar10->vfunction1 + 1);
        FUN_0001af58(&local_30,(int)this,(int)pFVar4 - (int)pFVar13 >> 2);
        PixelVectorType::PixelVectorType
                  ((PixelVectorType *)this,extraout_r1,extraout_r2_01,extraout_r3_01);
        if (extraout_r0_41 != 0) {
          iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001ce8c + 0x1cb5a),
                               (char *)(DAT_0001ce8c + 0x1cb5c));
          if (iVar8 != 0) {
            pFVar13 = this[2].vftablePtr;
            pFVar4 = this[3].vftablePtr;
            goto LAB_0001cb7a;
          }
          pFVar13 = this->vftablePtr;
          if ((pFVar13 != this[1].vftablePtr) && (*(char *)&pFVar13->vfunction1 == 'E')) {
            this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar13->vfunction1 + 1);
            pNVar9 = (NewExpr *)FUN_0001b0ee((int)(this + 0x5c),0x20);
            NewExpr::NewExpr(pNVar9,local_30,iStack_2c,extraout_r0_41,0,0,uVar3,bVar22);
          }
        }
      }
      break;
    }
    if (cVar2 != 'e') {
      if (cVar2 == 'g') {
        iVar8 = DAT_0001ca98 + 0x1c772;
      }
      else {
        if (cVar2 != 't') {
          if (cVar2 == 'x') {
            this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
            FoldExpr(this);
            if (extraout_r0_24 != 0) {
              piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x1c);
              iVar17 = DAT_0001caa8;
              iVar8 = DAT_0001caa4;
              iVar7 = DAT_0001caa0 + 0x1c79e;
              iVar5 = DAT_0001caa4 + 0x1c7a2;
              iVar14 = DAT_0001caa0 + 0x1c7a8;
              *piVar6 = DAT_0001ca9c + 0x1c7a4;
              piVar6[1] = iVar17;
              piVar6[2] = iVar7;
              piVar6[3] = iVar14;
              piVar6[4] = extraout_r0_24;
              piVar6[5] = iVar5;
              piVar6[6] = iVar8 + 0x1c7a3;
            }
            break;
          }
          if (cVar2 != 'w') break;
          goto LAB_0001c388;
        }
        iVar8 = DAT_0001caac + 0x1c7bc;
      }
LAB_0001ca66:
      iVar17 = iVar8 + 1;
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      goto LAB_0001ca6e;
    }
    puVar12 = (undefined *)(DAT_0001cab8 + 0x1c81e);
    goto LAB_0001cb0c;
  case 0x23:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'R') {
      puVar12 = (undefined *)(DAT_0001c69c + 0x1c4d0);
    }
    else {
      if (cVar2 == 'r') {
        puVar12 = (undefined *)(DAT_0001c694 + 0x1c4c4);
        goto LAB_0001c9e4;
      }
      if (cVar2 != 'o') {
        if (cVar2 != 'n') break;
        goto switchD_0001c1be_caseD_6e;
      }
      puVar12 = (undefined *)(DAT_0001c698 + 0x1c4ca);
    }
    goto LAB_0001cb0c;
  case 0x24:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    switch(cVar2) {
    case 'l':
      puVar12 = (undefined *)(DAT_0001c258 + 0x1c086);
      goto LAB_0001c9e4;
    case 'm':
      puVar12 = (undefined *)(DAT_0001ca90 + 0x1c75e);
      goto LAB_0001c75c;
    case 'n':
    case 'o':
    case 'q':
    case 'r':
      goto switchD_0001bf5a_caseD_4d;
    case 'p':
      pFVar13 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      this->vftablePtr = pFVar13;
      if ((pFVar13 == pFVar10) || (*(char *)&pFVar13->vfunction1 != '_')) {
        FoldExpr(this);
        local_30 = extraout_r0_38;
        if (extraout_r0_38 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
        pcVar20 = (char *)(DAT_0001caf4 + 0x1ca02);
LAB_0001ca00:
        PostfixExpr::PostfixExpr((PostfixExpr *)this,&local_30,pcVar20);
        goto switchD_0001bf5a_caseD_4d;
      }
      iVar8 = DAT_0001ca8c + 0x1c750;
LAB_0001c74e:
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 3);
      iVar17 = iVar8 + 2;
LAB_0001ca6e:
      PrefixExpr::PrefixExpr((PrefixExpr *)this,iVar8,iVar17);
      goto switchD_0001bf5a_caseD_4d;
    case 's':
      iVar8 = DAT_0001ca94 + 0x1c76c;
      goto LAB_0001ca66;
    case 't':
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      local_30 = extraout_r0_22;
      if ((extraout_r0_22 == (int *)0x0) ||
         (FoldExpr(this), local_38 = extraout_r0_23, extraout_r0_23 == 0))
      goto switchD_0001bf5a_caseD_4d;
      pcVar20 = (char *)(DAT_0001ca88 + 0x1c736);
      goto LAB_0001c98c;
    default:
      if (cVar2 != 'L') goto switchD_0001bf5a_caseD_4d;
      puVar12 = (undefined *)(DAT_0001c684 + 0x1c4ac);
    }
    goto LAB_0001cb0c;
  case 0x25:
    if (*(char *)((int)&pFVar4->vfunction1 + 1) == 'u') {
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      if (((extraout_r0_03 != 0) && (FoldExpr(this), extraout_r0_04 != 0)) &&
         (FoldExpr(this), extraout_r0_05 != 0)) {
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x14);
        iVar8 = DAT_0001c270;
        *piVar6 = DAT_0001c26c + 0x1c164;
        piVar6[1] = iVar8;
        piVar6[2] = extraout_r0_03;
        piVar6[3] = extraout_r0_04;
        piVar6[4] = extraout_r0_05;
      }
    }
    break;
  case 0x26:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'M') {
      puVar12 = (undefined *)(DAT_0001ca84 + 0x1c70e);
    }
    else {
      if (cVar2 == 'S') {
        puVar12 = (undefined *)(DAT_0001c6c0 + 0x1c586);
        goto LAB_0001c75c;
      }
      if (cVar2 != 's') {
        if (cVar2 != 'm') {
          if (cVar2 != 'c') break;
          this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
          PixelVectorType::PixelVectorType((PixelVectorType *)this,99,pFVar13,iVar17);
          if ((extraout_r0_08 == 0) || (FoldExpr(this), extraout_r0_09 == 0)) break;
          piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x18);
          iVar14 = DAT_0001c660 + 0x1c2d6;
          iVar5 = DAT_0001c65c + 0x1c2da;
          iVar18 = DAT_0001c660 + 0x1c2e6;
          iVar8 = DAT_0001c664;
          iVar17 = extraout_r0_08;
          iVar7 = extraout_r0_09;
          goto LAB_0001ca48;
        }
        puVar12 = &UNK_0001c65a + DAT_0001c6c8;
        goto LAB_0001c9e4;
      }
      puVar12 = (undefined *)(DAT_0001ca80 + 0x1c708);
    }
LAB_0001cb0c:
    puVar16 = puVar12 + 2;
    this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
LAB_0001cb14:
    BinaryExpr::BinaryExpr((BinaryExpr *)this,puVar12,puVar16);
    break;
  case 0x27:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'P') {
      pFVar13 = this[3].vftablePtr;
      pFVar4 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      this->vftablePtr = pFVar4;
      iVar8 = (int)pFVar13 - (int)this[2].vftablePtr;
      iVar17 = iVar8 >> 2;
      while( true ) {
        if ((pFVar4 != pFVar10) &&
           (pFVar10 = (FoldExpr_vftable *)(uint)*(byte *)&pFVar4->vfunction1,
           pFVar10 == (FoldExpr_vftable *)0x45)) {
          this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 1);
          FUN_0001af58(&local_30,(int)this,iVar17);
          piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x10);
          iVar8 = DAT_0001ce94;
          *piVar6 = DAT_0001ce90 + 0x1cbc4;
          piVar6[1] = iVar8;
          piVar6[2] = (int)local_30;
          piVar6[3] = iStack_2c;
          local_30 = piVar6;
          goto LAB_0001cce6;
        }
        SpecialName::SpecialName((SpecialName *)this,pFVar10,iVar8,(uint)pFVar13);
        if (extraout_r0_30 == (int *)0x0) break;
        local_30 = extraout_r0_30;
        FUN_0001aedc(this + 2,&local_30);
        pFVar4 = this->vftablePtr;
        pFVar10 = this[1].vftablePtr;
        iVar8 = extraout_r2_00;
        pFVar13 = extraout_r3_00;
      }
      local_30 = (int *)0x0;
      break;
    }
    if (cVar2 == 'Z') {
      pFVar13 = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      this->vftablePtr = pFVar13;
      if (pFVar10 == pFVar13) break;
      if (*(char *)&pFVar13->vfunction1 == 'f') {
        local_30 = (int *)FUN_0001d5b4((int *)this);
        if (local_30 != (int *)0x0) {
LAB_0001cce6:
          FUN_0001dab4((int)this,&local_30);
        }
        break;
      }
      if ((*(char *)&pFVar13->vfunction1 != 'T') ||
         (ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this),
         extraout_r0_32 == 0)) break;
      piVar6 = FUN_0001b0ee((int)(this + 0x5c),0xc);
      iVar7 = DAT_0001cad4 + 0x1c952;
      iVar8 = DAT_0001cad8;
      iVar17 = extraout_r0_32;
      goto LAB_0001c6f2;
    }
    if (cVar2 == 'z') {
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      local_30 = extraout_r0_31;
    }
    else {
      if (cVar2 == 'p') {
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
        FoldExpr(this);
        local_30 = extraout_r0_27;
        if (extraout_r0_27 != (int *)0x0) {
          ParameterPackExpansion::ParameterPackExpansion((ParameterPackExpansion *)this,&local_30);
        }
        break;
      }
      if (cVar2 == 'r') goto switchD_0001c1be_caseD_6e;
      if (cVar2 != 't') {
        if (cVar2 != 'c') break;
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,pFVar10,99,iVar17);
        if ((extraout_r0_10 == 0) || (FoldExpr(this), extraout_r0_11 == 0)) break;
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x18);
        iVar14 = DAT_0001c66c + 0x1c342;
        iVar5 = DAT_0001c668 + 0x1c346;
        iVar18 = DAT_0001c66c + 0x1c34d;
        iVar8 = DAT_0001c664;
        iVar17 = extraout_r0_10;
        iVar7 = extraout_r0_11;
        goto LAB_0001ca48;
      }
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pFVar10,0x74,iVar17);
      local_30 = extraout_r0_29;
    }
    if (local_30 == (int *)0x0) break;
    pcVar20 = (char *)(DAT_0001cad0 + 0x1c90e);
    goto LAB_0001c90c;
  case 0x28:
    cVar2 = *(char *)((int)&pFVar4->vfunction1 + 1);
    if (cVar2 == 'w') {
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      if (extraout_r0_21 == 0) break;
      piVar6 = FUN_0001b0ee((int)(this + 0x5c),0xc);
      iVar7 = DAT_0001ca78 + 0x1c6f4;
      iVar8 = DAT_0001ca7c;
      iVar17 = extraout_r0_21;
LAB_0001c6f2:
      *piVar6 = iVar7 + 8;
      piVar6[1] = iVar8;
      piVar6[2] = iVar17;
      break;
    }
    if (cVar2 == 'i') {
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,0x69,pFVar13,iVar17);
      local_30 = extraout_r0_16;
    }
    else {
      if (cVar2 == 'l') {
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,0x6c,pFVar13,iVar17);
        if (extraout_r0_19 != 0) {
          pFVar13 = this[2].vftablePtr;
          pFVar4 = this[3].vftablePtr;
          while( true ) {
            pFVar10 = this->vftablePtr;
            if ((pFVar10 != this[1].vftablePtr) && (*(char *)&pFVar10->vfunction1 == 'E')) {
              this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar10->vfunction1 + 1);
              FUN_0001af58(&local_30,(int)this,(int)pFVar4 - (int)pFVar13 >> 2);
              this_00 = (InitListExpr *)FUN_0001b0ee((int)(this + 0x5c),0x14);
              iVar8 = extraout_r0_19;
              goto LAB_0001cc1a;
            }
            BracedRangeExpr::BracedRangeExpr((BracedRangeExpr *)this);
            local_30 = extraout_r0_20;
            if (extraout_r0_20 == (int *)0x0) break;
            FUN_0001aedc(this + 2,&local_30);
          }
        }
        break;
      }
      if (cVar2 == 'r') {
        this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
        FUN_0001dae8((int)this,(char *)(iVar8 + 0x1c57c));
        break;
      }
      if (cVar2 != 'e') break;
      this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar4->vfunction1 + 2);
      FoldExpr(this);
      local_30 = extraout_r0_07;
    }
    if (local_30 == (int *)0x0) break;
    pcVar20 = (char *)(DAT_0001c6b4 + 0x1c568);
LAB_0001c90c:
    FUN_0001da70((int)this,pcVar20,&local_30);
    break;
  default:
    if (8 < *(byte *)&pFVar4->vfunction1 - 0x31) break;
switchD_0001c1be_caseD_6e:
    FUN_0001d72c((int *)this);
  }
switchD_0001bf5a_caseD_4d:
  iVar8 = *piVar23 - local_28;
  if (iVar8 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
LAB_0001cb7a:
  pFVar10 = this->vftablePtr;
  if ((pFVar10 != this[1].vftablePtr) && (*(char *)&pFVar10->vfunction1 == 'E')) {
    this->vftablePtr = (FoldExpr_vftable *)((int)&pFVar10->vfunction1 + 1);
    FUN_0001af58(&local_38,(int)this,(int)pFVar4 - (int)pFVar13 >> 2);
    pNVar9 = (NewExpr *)FUN_0001b0ee((int)(this + 0x5c),0x20);
    NewExpr::NewExpr(pNVar9,local_30,iStack_2c,extraout_r0_41,local_38,uStack_34,uVar3,bVar22);
    goto switchD_0001bf5a_caseD_4d;
  }
  FoldExpr(this);
  local_38 = extraout_r0_42;
  if (extraout_r0_42 == 0) goto switchD_0001bf5a_caseD_4d;
  FUN_0001aedc(pFVar1,&local_38);
  goto LAB_0001cb7a;
}


// ==== 0001d0ec  FUN_0001d0ec  size=62

void FUN_0001d0ec(int param_1,char *param_2,undefined4 *param_3)

{
  EnclosingExpr *this;
  size_t sVar1;
  
  this = (EnclosingExpr *)FUN_0001b0ee(param_1 + 0x170,0x1c);
  sVar1 = strlen(param_2);
  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
            (this,param_2,param_2 + sVar1,*param_3,DAT_0001d12c + 0x1d114,DAT_0001d12c + 0x1d115);
  return;
}


// ==== 0001d130  (anonymous_namespace)::itanium_demangle::IntegerCastExpr::IntegerCastExpr  size=1092

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerCastExpr::IntegerCastExpr
          (IntegerCastExpr *this,int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  IntegerCastExpr_vftable *pIVar5;
  int extraout_r0;
  int extraout_r0_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *extraout_r2;
  int in_r3;
  undefined1 *extraout_r3;
  int unaff_r5;
  IntegerCastExpr_vftable *pIVar9;
  int unaff_r6;
  IntegerCastExpr_vftable *pIVar10;
  int *piVar11;
  IntegerCastExpr_vftable *pIVar12;
  undefined8 uVar13;
  
  piVar11 = *(int **)(DAT_0001d48c + 0x1d140);
  iVar4 = *piVar11;
  pIVar9 = this->vftablePtr;
  pIVar10 = this[1].vftablePtr;
  if ((pIVar9 == pIVar10) || (*(char *)&pIVar9->vfunction1 != 'L')) goto switchD_0001d170_caseD_54;
  pIVar5 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 1);
  this->vftablePtr = pIVar5;
  if (pIVar10 == pIVar5) {
switchD_0001d170_caseD_55:
    PixelVectorType::PixelVectorType((PixelVectorType *)this,param_1,param_2,in_r3);
    if (extraout_r0_00 != 0) {
      bVar1 = false;
      FUN_0001a13c((undefined4 *)&stack0xffffffd0,this,0);
      pIVar9 = this->vftablePtr;
      if (pIVar9 != this[1].vftablePtr) {
        if (*(char *)&pIVar9->vfunction1 == 'E') {
          bVar1 = true;
          this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 1);
        }
        else {
          bVar1 = false;
        }
      }
      if ((unaff_r5 != unaff_r6) && (bVar1)) {
        piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x14);
        iVar8 = DAT_0001d560;
        *piVar6 = DAT_0001d5b0 + 0x1d254;
        piVar6[1] = iVar8;
        piVar6[2] = extraout_r0_00;
        piVar6[3] = unaff_r5;
        piVar6[4] = unaff_r6;
      }
    }
    goto switchD_0001d170_caseD_54;
  }
  param_1 = *(byte *)&pIVar5->vfunction1 - 0x54;
  switch(param_1) {
  case 0:
    goto switchD_0001d170_caseD_54;
  default:
    goto switchD_0001d170_caseD_55;
  case 0xb:
    uVar13 = FUN_00019b34((int *)this,(char *)(DAT_0001d490 + 0x1d1c8),
                          (char *)(DAT_0001d490 + 0x1d1ca));
    if (((((int)uVar13 != 0) &&
         (SpecialName::SpecialName
                    ((SpecialName *)this,(int)((ulonglong)uVar13 >> 0x20),extraout_r2,extraout_r3),
         extraout_r0 != 0)) && (pIVar9 = this->vftablePtr, pIVar9 != this[1].vftablePtr)) &&
       (*(char *)&pIVar9->vfunction1 == 'E')) {
      this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 1);
    }
    goto switchD_0001d170_caseD_54;
  case 0xd:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 != iVar4) break;
    iVar8 = DAT_0001d574 + 0x1d278;
    iVar4 = DAT_0001d574 + 0x1d283;
    goto LAB_0001d47c;
  case 0xe:
    iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d568 + 0x1d284),
                         (char *)(DAT_0001d568 + 0x1d287));
    if ((iVar8 != 0) ||
       (iVar8 = FUN_00019b34((int *)this,(char *)(DAT_0001d56c + 0x1d49c),
                             (char *)(DAT_0001d56c + 0x1d49f)), iVar8 != 0)) {
      BoolExpr::BoolExpr((BoolExpr *)this,(int *)&stack0xffffffd0);
    }
    goto switchD_0001d170_caseD_54;
  case 0xf:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d570 + 0x1d2aa;
      iVar4 = DAT_0001d570 + 0x1d2ae;
      goto LAB_0001d47c;
    }
    break;
  case 0x10:
    pIVar5 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    this->vftablePtr = pIVar5;
    if (0x10 < (uint)((int)pIVar10 - (int)pIVar5)) {
      pIVar12 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction5 + 2);
      iVar8 = 0;
      do {
        if (iVar8 == 0x10) {
          this->vftablePtr = pIVar12;
          if ((pIVar12 != pIVar10) && (*(char *)&pIVar12->vfunction1 == 'E')) {
            this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction5 + 3);
            piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x10);
            iVar7 = DAT_0001d5a8 + 0x1d4dc;
            iVar8 = DAT_0001d558;
LAB_0001d52e:
            *piVar6 = iVar7 + 8;
            piVar6[1] = iVar8;
            piVar6[2] = (int)((int)&pIVar9->vfunction1 + 2);
            piVar6[3] = (int)pIVar12;
          }
          break;
        }
        iVar7 = isxdigit((uint)*(byte *)((int)&pIVar5->vfunction1 + iVar8));
        iVar8 = iVar8 + 1;
      } while (iVar7 != 0);
    }
    goto switchD_0001d170_caseD_54;
  case 0x11:
    pIVar5 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    this->vftablePtr = pIVar5;
    if (0x10 < (uint)((int)pIVar10 - (int)pIVar5)) {
      pIVar12 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction5 + 2);
      iVar8 = 0;
      do {
        if (iVar8 == 0x10) {
          this->vftablePtr = pIVar12;
          if ((pIVar12 != pIVar10) && (*(char *)&pIVar12->vfunction1 == 'E')) {
            this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction5 + 3);
            piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x10);
            iVar7 = DAT_0001d5ac + 0x1d506;
            iVar8 = DAT_0001d554;
            goto LAB_0001d52e;
          }
          break;
        }
        iVar7 = isxdigit((uint)*(byte *)((int)&pIVar5->vfunction1 + iVar8));
        iVar8 = iVar8 + 1;
      } while (iVar7 != 0);
    }
    goto switchD_0001d170_caseD_54;
  case 0x12:
    pIVar5 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    this->vftablePtr = pIVar5;
    if (8 < (uint)((int)pIVar10 - (int)pIVar5)) {
      pIVar12 = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction3 + 2);
      iVar8 = 0;
      do {
        if (iVar8 == 8) {
          this->vftablePtr = pIVar12;
          if ((pIVar12 != pIVar10) && (*(char *)&pIVar12->vfunction1 == 'E')) {
            this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction3 + 3);
            piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x10);
            iVar7 = DAT_0001d5a4 + 0x1d530;
            iVar8 = DAT_0001d55c;
            goto LAB_0001d52e;
          }
          break;
        }
        iVar7 = isxdigit((uint)*(byte *)((int)&pIVar5->vfunction1 + iVar8));
        iVar8 = iVar8 + 1;
      } while (iVar7 != 0);
    }
switchD_0001d170_caseD_54:
    if (*piVar11 == iVar4) {
      return;
    }
    break;
  case 0x14:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d578 + 0x1d35a;
      iVar4 = DAT_0001d578 + 0x1d367;
      goto LAB_0001d47c;
    }
    break;
  case 0x15:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d584 + 0x1d378;
      iVar4 = iVar8;
      goto LAB_0001d47c;
    }
    break;
  case 0x16:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 != iVar4) break;
    iVar8 = DAT_0001d588 + 0x1d392;
    goto LAB_0001d3a8;
  case 0x18:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 != iVar4) break;
    iVar8 = DAT_0001d58c + 0x1d3aa;
LAB_0001d3a8:
    iVar4 = iVar8 + 1;
LAB_0001d47c:
    piVar11 = *(int **)(DAT_0001db8c + 0x1db24);
    iVar7 = *piVar11;
    uVar13 = FUN_0001a13c((undefined4 *)&stack0xffffffd4,this,1);
    if (unaff_r5 != unaff_r6) {
      uVar13 = *(undefined8 *)this;
    }
    pcVar2 = (char *)uVar13;
    if ((unaff_r5 == unaff_r6 || pcVar2 == (char *)((ulonglong)uVar13 >> 0x20)) || (*pcVar2 != 'E'))
    {
      piVar6 = (int *)0x0;
    }
    else {
      this->vftablePtr = (IntegerCastExpr_vftable *)(pcVar2 + 1);
      piVar6 = FUN_0001b0ee((int)(this + 0x5c),0x18);
      iVar3 = DAT_0001db88;
      *piVar6 = DAT_0001db90 + 0x1db6a;
      piVar6[1] = iVar3;
      piVar6[2] = iVar8;
      piVar6[3] = iVar4;
      piVar6[4] = unaff_r5;
      piVar6[5] = unaff_r6;
    }
    if (*piVar11 == iVar7) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar6);
  case 0x19:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 != iVar4) break;
    iVar8 = DAT_0001d590 + 0x1d3c4;
    goto LAB_0001d460;
  case 0x1a:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d59c + 0x1d3dc;
      iVar4 = DAT_0001d59c + 0x1d3e4;
      goto LAB_0001d47c;
    }
    break;
  case 0x1b:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d5a0 + 0x1d3f8;
      iVar4 = DAT_0001d5a0 + 0x1d409;
      goto LAB_0001d47c;
    }
    break;
  case 0x1f:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d57c + 0x1d414;
      iVar4 = DAT_0001d57c + 0x1d419;
      goto LAB_0001d47c;
    }
    break;
  case 0x20:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d580 + 0x1d42e;
      iVar4 = DAT_0001d580 + 0x1d43c;
      goto LAB_0001d47c;
    }
    break;
  case 0x23:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d564 + 0x1d44a;
      iVar4 = DAT_0001d564 + 0x1d451;
      goto LAB_0001d47c;
    }
    break;
  case 0x24:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 != iVar4) break;
    iVar8 = DAT_0001d594 + 0x1d462;
LAB_0001d460:
    iVar4 = iVar8 + 2;
    goto LAB_0001d47c;
  case 0x25:
    this->vftablePtr = (IntegerCastExpr_vftable *)((int)&pIVar9->vfunction1 + 2);
    if (*piVar11 == iVar4) {
      iVar8 = DAT_0001d598 + 0x1d47a;
      iVar4 = DAT_0001d598 + 0x1d47d;
      goto LAB_0001d47c;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001d5b4  FUN_0001d5b4  size=162

void FUN_0001d5b4(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar3 = *(int **)(DAT_0001d658 + 0x1d5c8);
  local_1c = *piVar3;
  iVar1 = FUN_00019b34(param_1,(char *)(DAT_0001d65c + 0x1d5ca),(char *)(DAT_0001d65c + 0x1d5cc));
  if (iVar1 == 0) {
    iVar1 = FUN_00019b34(param_1,(char *)(DAT_0001d660 + 0x1d610),(char *)(DAT_0001d660 + 0x1d612));
    if ((((iVar1 == 0) || (FUN_0001a13c(&local_24,param_1,0), local_24 == iStack_20)) ||
        (pcVar2 = (char *)*param_1, pcVar2 == (char *)param_1[1])) || (*pcVar2 != 'p'))
    goto LAB_0001d640;
    *param_1 = (int)(pcVar2 + 1);
  }
  FUN_0001b678(param_1);
  FUN_0001a13c(&local_24,param_1,0);
  pcVar2 = (char *)*param_1;
  if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == '_')) {
    *param_1 = (int)(pcVar2 + 1);
    (anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam
              ((FunctionParam *)param_1,&local_24);
  }
LAB_0001d640:
  iVar1 = *piVar3 - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


// ==== 0001d664  (anonymous_namespace)::itanium_demangle::BinaryExpr::BinaryExpr  size=68

BinaryExpr * __thiscall
(anonymous_namespace)::itanium_demangle::BinaryExpr::BinaryExpr
          (BinaryExpr *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int extraout_r0;
  int extraout_r0_00;
  BinaryExpr *pBVar2;
  
  FoldExpr::FoldExpr((FoldExpr *)this);
  if ((extraout_r0 == 0) || (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_00 == 0)) {
    pBVar2 = (BinaryExpr *)0x0;
  }
  else {
    pBVar2 = (BinaryExpr *)FUN_0001b0ee((int)&this[0xf].data.offset_0x4,0x18);
    uVar1 = DAT_0001d6a8;
    pBVar2->vftablePtr = (BinaryExpr_vftable *)(DAT_0001d6ac + 0x1d69e);
    (pBVar2->data).offset_0x0 = uVar1;
    (pBVar2->data).offset_0x4 = extraout_r0;
    (pBVar2->data).offset_0x8 = param_1;
    (pBVar2->data).offset_0xc = param_2;
    (pBVar2->data).offset_0x10 = extraout_r0_00;
  }
  return pBVar2;
}


// ==== 0001d6b0  (anonymous_namespace)::itanium_demangle::PrefixExpr::PrefixExpr  size=56

PrefixExpr * __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::PrefixExpr
          (PrefixExpr *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int extraout_r0;
  PrefixExpr *pPVar2;
  
  FoldExpr::FoldExpr((FoldExpr *)this);
  if (extraout_r0 == 0) {
    pPVar2 = (PrefixExpr *)0x0;
  }
  else {
    pPVar2 = (PrefixExpr *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
    uVar1 = DAT_0001d6e8;
    pPVar2->vftablePtr = (PrefixExpr_vftable *)(DAT_0001d6ec + 0x1d6e0);
    (pPVar2->data).offset_0x0 = uVar1;
    (pPVar2->data).offset_0x4 = param_1;
    (pPVar2->data).offset_0x8 = param_2;
    (pPVar2->data).offset_0xc = extraout_r0;
  }
  return pPVar2;
}


// ==== 0001d6f0  (anonymous_namespace)::itanium_demangle::DeleteExpr::DeleteExpr  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::DeleteExpr::DeleteExpr
          (DeleteExpr *this,undefined4 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = FUN_0001b0ee((int)(this + 0x17),0x10);
  iVar3 = DAT_0001d724;
  uVar1 = *param_3;
  uVar2 = *param_2;
  iVar5 = *param_1;
  *piVar4 = DAT_0001d728 + 0x1d718;
  piVar4[1] = iVar3;
  piVar4[2] = iVar5;
  *(undefined1 *)(piVar4 + 3) = uVar2;
  *(undefined1 *)((int)piVar4 + 0xd) = uVar1;
  return;
}


// ==== 0001d72c  FUN_0001d72c  size=388

void FUN_0001d72c(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  int extraout_r0_02;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar6;
  undefined8 uVar7;
  
  piVar6 = *(int **)(DAT_0001d8b0 + 0x1d73c);
  iVar1 = *piVar6;
  uVar7 = FUN_00019b34(param_1,(char *)(DAT_0001d8b4 + 0x1d74c),(char *)(DAT_0001d8b4 + 0x1d74f));
  if ((int)uVar7 == 0) {
    iVar2 = FUN_00019b34(param_1,(char *)(DAT_0001d8b8 + 0x1d7c4),(char *)(DAT_0001d8b8 + 0x1d7c6));
    iVar4 = FUN_00019b34(param_1,(char *)(DAT_0001d8bc + 0x1d7d2),(char *)(DAT_0001d8bc + 0x1d7d4));
    if (iVar4 == 0) {
      (anonymous_namespace)::itanium_demangle::DtorName::DtorName((DtorName *)param_1);
      if ((extraout_r0_01 != 0) && (iVar2 == 1)) {
        (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::GlobalQualifiedName
                  ((GlobalQualifiedName *)param_1,(undefined4 *)&stack0xffffffd8);
      }
    }
    else {
      if (((byte *)param_1[1] == (byte *)*param_1) || (9 < *(byte *)*param_1 - 0x30)) {
        iVar2 = FUN_0001e4d0(param_1,(byte *)param_1[1],extraout_r2_00);
        if (iVar2 == 0) goto LAB_0001d89a;
        if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
          iVar2 = FUN_0001b370(param_1,0);
          if (iVar2 == 0) goto LAB_0001d89a;
          (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs
                    ((NameWithTemplateArgs *)param_1,(undefined4 *)&stack0xffffffd8,
                     (undefined4 *)&stack0xffffffd4);
        }
      }
      else {
        iVar4 = 0;
        do {
          iVar5 = FUN_0001e560(param_1);
          if (iVar5 == 0) goto LAB_0001d89a;
          if (iVar4 == 0) {
            if (iVar2 != 0) {
              (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::GlobalQualifiedName
                        ((GlobalQualifiedName *)param_1,(undefined4 *)&stack0xffffffd4);
              iVar5 = extraout_r0_00;
            }
          }
          else {
            (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName
                      ((QualifiedName *)param_1,(undefined4 *)&stack0xffffffd8,
                       (undefined4 *)&stack0xffffffd4);
            iVar5 = extraout_r0;
          }
          pcVar3 = (char *)*param_1;
          iVar4 = iVar5;
        } while ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'E'));
LAB_0001d828:
        *param_1 = (int)(pcVar3 + 1);
      }
      (anonymous_namespace)::itanium_demangle::DtorName::DtorName((DtorName *)param_1);
      if (extraout_r0_02 != 0) {
        (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName
                  ((QualifiedName *)param_1,(undefined4 *)&stack0xffffffd8,
                   (undefined4 *)&stack0xffffffd4);
      }
    }
  }
  else {
    iVar2 = FUN_0001e4d0(param_1,(int)((ulonglong)uVar7 >> 0x20),extraout_r2);
    if (iVar2 != 0) {
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        iVar2 = FUN_0001b370(param_1,0);
        if (iVar2 == 0) goto LAB_0001d89a;
        (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs
                  ((NameWithTemplateArgs *)param_1,(undefined4 *)&stack0xffffffd8,
                   (undefined4 *)&stack0xffffffd4);
      }
      while( true ) {
        pcVar3 = (char *)*param_1;
        if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == 'E')) goto LAB_0001d828;
        iVar2 = FUN_0001e560(param_1);
        if (iVar2 == 0) break;
        (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName
                  ((QualifiedName *)param_1,(undefined4 *)&stack0xffffffd8,
                   (undefined4 *)&stack0xffffffd4);
      }
    }
  }
LAB_0001d89a:
  if (*piVar6 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001d8c0  FUN_0001d8c0  size=62

void FUN_0001d8c0(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4)

{
  MemberExpr *this;
  size_t sVar1;
  undefined4 uVar2;
  
  this = (MemberExpr *)FUN_0001b0ee(param_1 + 0x170,0x18);
  uVar2 = *param_2;
  sVar1 = strlen(param_3);
  (anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr
            (this,uVar2,param_3,param_3 + sVar1,*param_4);
  return;
}


// ==== 0001d900  (anonymous_namespace)::itanium_demangle::BracedRangeExpr::BracedRangeExpr  size=248

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::BracedRangeExpr(BracedRangeExpr *this)

{
  int **ppiVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  BracedRangeExpr_vftable *pBVar5;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  int extraout_r0_02;
  int extraout_r0_03;
  int extraout_r0_04;
  int extraout_r0_05;
  int extraout_r0_06;
  int extraout_r0_07;
  int extraout_r0_08;
  int extraout_r0_09;
  int extraout_r0_10;
  int extraout_r0_11;
  int iVar6;
  int extraout_r0_12;
  int *extraout_r0_13;
  int extraout_r0_14;
  int *extraout_r0_15;
  int extraout_r0_16;
  int extraout_r0_17;
  int *extraout_r0_18;
  int extraout_r0_19;
  int *extraout_r0_20;
  int extraout_r0_21;
  int iVar7;
  int extraout_r0_22;
  uint extraout_r0_23;
  int extraout_r0_24;
  int *extraout_r0_25;
  int extraout_r0_26;
  int extraout_r0_27;
  int extraout_r0_28;
  int extraout_r0_29;
  int *extraout_r0_30;
  int extraout_r0_31;
  int extraout_r0_32;
  int extraout_r0_33;
  int extraout_r0_34;
  uint extraout_r0_35;
  int extraout_r0_36;
  int extraout_r0_37;
  int extraout_r0_38;
  int extraout_r0_39;
  int extraout_r0_40;
  int extraout_r0_41;
  uint extraout_r0_42;
  InitListExpr *this_00;
  int extraout_r0_43;
  int extraout_r0_44;
  int extraout_r0_45;
  NewExpr *pNVar8;
  ConversionExpr *this_01;
  int iVar9;
  BracedRangeExpr_vftable *pBVar10;
  int extraout_r0_46;
  int extraout_r0_47;
  int extraout_r0_48;
  int extraout_r0_49;
  int extraout_r0_50;
  int *piVar11;
  int extraout_r0_51;
  int extraout_r0_52;
  BracedRangeExpr_vftable *pBVar12;
  uint uVar13;
  undefined *puVar14;
  undefined4 extraout_r1;
  int iVar15;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined *puVar16;
  undefined4 extraout_r2_01;
  int iVar17;
  int iVar18;
  int extraout_r3;
  char *extraout_r3_00;
  int extraout_r3_01;
  char *pcVar19;
  int *unaff_r4;
  undefined **ppuVar20;
  int unaff_r5;
  char *pcVar21;
  int *piVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined *puStack_40;
  undefined1 uStack_39;
  uint uStack_38;
  undefined4 uStack_34;
  
  piVar22 = *(int **)(DAT_0001d9fc + 0x1d910);
  iVar9 = *piVar22;
  pBVar10 = this->vftablePtr;
  if ((1 < (uint)((this->data).offset_0x0 - (int)pBVar10)) && (*(char *)&pBVar10->vfunction1 == 'd')
     ) {
    cVar2 = *(char *)((int)&pBVar10->vfunction1 + 1);
    if (cVar2 == 'X') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (((extraout_r0_48 != 0) && (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_49 != 0)) &&
         (BracedRangeExpr(this), extraout_r0_50 != 0)) {
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x14);
        iVar4 = DAT_0001d9f8;
        *piVar11 = DAT_0001da00 + 0x1d9ae;
        piVar11[1] = iVar4;
        piVar11[2] = extraout_r0_48;
        piVar11[3] = extraout_r0_49;
        piVar11[4] = extraout_r0_50;
      }
      goto LAB_0001d9e4;
    }
    if (cVar2 == 'x') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (extraout_r0_51 == 0) goto LAB_0001d9e4;
      BracedRangeExpr(this);
      iVar4 = extraout_r0_52;
    }
    else {
      if (cVar2 != 'i') goto LAB_0001d920;
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 2);
      NameType::NameType((NameType *)this);
      if (extraout_r0_46 == 0) goto LAB_0001d9e4;
      BracedRangeExpr(this);
      iVar4 = extraout_r0_47;
    }
    if (iVar4 != 0) {
      BracedExpr::BracedExpr
                ((BracedExpr *)this,(undefined4 *)&stack0xffffffd8,(undefined4 *)&stack0xffffffd4,
                 &stack0xffffffd3);
    }
LAB_0001d9e4:
    if (*piVar22 != iVar9) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
LAB_0001d920:
  if (*piVar22 != iVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pcVar21 = (char *)(DAT_0001c244 + 0x1bf22);
  piVar22 = *(int **)(DAT_0001c240 + 0x1bf20);
  pcVar19 = (char *)(DAT_0001c244 + 0x1bf24);
  iVar4 = *piVar22;
  uStack_39 = FUN_00019b34((int *)this,pcVar21,pcVar19);
  iVar9 = DAT_0001c6bc;
  pBVar5 = this->vftablePtr;
  pBVar12 = (BracedRangeExpr_vftable *)(this->data).offset_0x0;
  pBVar10 = (BracedRangeExpr_vftable *)((int)pBVar12 - (int)pBVar5);
  if (pBVar10 < (BracedRangeExpr_vftable *)0x2) goto switchD_0001bf5a_caseD_4d;
  iVar17 = *(byte *)&pBVar5->vfunction1 - 0x4c;
  switch(iVar17) {
  case 0:
    IntegerCastExpr::IntegerCastExpr((IntegerCastExpr *)this,(int)pBVar12,(int)pBVar10);
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1c:
  case 0x1e:
  case 0x1f:
    break;
  case 8:
    ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this);
    break;
  case 0x15:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 != 'N') {
      if (cVar2 != 'S') {
        if (cVar2 == 'z') {
          this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
          FoldExpr::FoldExpr((FoldExpr *)this);
          iVar9 = extraout_r0_28;
        }
        else {
          if (cVar2 == 'd') {
            iVar9 = DAT_0001cabc + 0x1c846;
            goto LAB_0001ca66;
          }
          if (cVar2 == 'n') {
            puVar14 = (undefined *)(DAT_0001cac0 + 0x1c85a);
            goto LAB_0001c9e4;
          }
          if (cVar2 != 't') {
            if (cVar2 != 'a') break;
            puVar14 = (undefined *)(DAT_0001c274 + 0x1c196);
            goto LAB_0001cb0c;
          }
          this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
          PixelVectorType::PixelVectorType((PixelVectorType *)this,0x74,pBVar10,iVar17);
          iVar9 = extraout_r0_26;
        }
        if (iVar9 != 0) {
          FUN_0001d0ec((int)this,(char *)(DAT_0001cac8 + 0x1c89c),(undefined4 *)&stack0xffffffd0);
        }
        break;
      }
      puVar14 = (undefined *)(DAT_0001cacc + 0x1c8b4);
      goto LAB_0001c9e4;
    }
    puVar14 = (undefined *)(DAT_0001cac4 + 0x1c860);
    goto LAB_0001cb0c;
  case 0x17:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'v') {
      uVar24 = FUN_00019b34((int *)this,(char *)(DAT_0001c6c4 + 0x1c58e),
                            (char *)(DAT_0001c6c4 + 0x1c590));
      if ((int)uVar24 != 0) {
        uVar3 = *(undefined1 *)&this[0xb].data.offset_0x4;
        *(undefined1 *)&this[0xb].data.offset_0x4 = 0;
        PixelVectorType::PixelVectorType
                  ((PixelVectorType *)this,(int)((ulonglong)uVar24 >> 0x20),extraout_r2,extraout_r3)
        ;
        *(undefined1 *)&this[0xb].data.offset_0x4 = uVar3;
        if (extraout_r0_17 != 0) {
          pBVar5 = this->vftablePtr;
          pBVar10 = (BracedRangeExpr_vftable *)(this->data).offset_0x0;
          if ((pBVar5 == pBVar10) || (*(char *)&pBVar5->vfunction1 != '_')) {
            FoldExpr::FoldExpr((FoldExpr *)this);
            if (extraout_r0_43 != 0) {
              ppuVar20 = &this[0xb].data.offset_0xc;
              unaff_r4 = FUN_0001b0ee((int)ppuVar20,4);
              *unaff_r4 = extraout_r0_43;
              this_01 = (ConversionExpr *)FUN_0001b0ee((int)ppuVar20,0x14);
              unaff_r5 = 1;
LAB_0001cd94:
              ConversionExpr::ConversionExpr(this_01,extraout_r0_17,unaff_r4,unaff_r5);
            }
          }
          else {
            pcVar19 = (this->data).offset_0x8;
            ppiVar1 = &(this->data).offset_0x4;
            piVar11 = *ppiVar1;
            pBVar5 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 1);
            this->vftablePtr = pBVar5;
            while( true ) {
              if ((pBVar5 != pBVar10) && (*(char *)&pBVar5->vfunction1 == 'E')) {
                this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 1);
                FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,
                             (int)pcVar19 - (int)piVar11 >> 2);
                this_01 = (ConversionExpr *)FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x14);
                goto LAB_0001cd94;
              }
              FoldExpr::FoldExpr((FoldExpr *)this);
              if (extraout_r0_18 == (int *)0x0) break;
              FUN_0001aedc(ppiVar1,(undefined4 *)&stack0xffffffd0);
              pBVar5 = this->vftablePtr;
              pBVar10 = (BracedRangeExpr_vftable *)(this->data).offset_0x0;
              unaff_r4 = extraout_r0_18;
            }
          }
        }
      }
      break;
    }
    if (cVar2 == 'l') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (extraout_r0_14 != 0) {
        ppiVar1 = &(this->data).offset_0x4;
        piVar11 = *ppiVar1;
        pcVar19 = (this->data).offset_0x8;
        while ((pBVar10 = this->vftablePtr,
               pBVar10 == (BracedRangeExpr_vftable *)(this->data).offset_0x0 ||
               (*(char *)&pBVar10->vfunction1 != 'E'))) {
          FoldExpr::FoldExpr((FoldExpr *)this);
          if (extraout_r0_15 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(ppiVar1,(undefined4 *)&stack0xffffffd0);
          unaff_r4 = extraout_r0_15;
        }
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
        FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pcVar19 - (int)piVar11 >> 2);
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x14);
        iVar9 = DAT_0001ce9c;
        *piVar11 = DAT_0001ce98 + 0x1cbf6;
        piVar11[1] = iVar9;
        piVar11[2] = extraout_r0_14;
        piVar11[3] = (int)unaff_r4;
        piVar11[4] = unaff_r5;
      }
      break;
    }
    if (cVar2 != 'm') {
      if (cVar2 != 'o') {
        if (cVar2 != 'c') break;
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,99,pBVar10,iVar17);
        if ((extraout_r0_01 == 0) || (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_02 == 0))
        break;
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x18);
        iVar15 = DAT_0001c264 + 0x1c108;
        iVar6 = DAT_0001c260 + 0x1c10c;
        iVar18 = DAT_0001c264 + 0x1c112;
        iVar9 = DAT_0001c268;
        iVar17 = extraout_r0_01;
        iVar7 = extraout_r0_02;
LAB_0001ca48:
        *piVar11 = iVar6;
        piVar11[1] = iVar9;
        piVar11[2] = iVar15;
        piVar11[3] = iVar18;
        piVar11[4] = iVar17;
        piVar11[5] = iVar7;
        break;
      }
      iVar9 = DAT_0001c6b0 + 0x1c54e;
      goto LAB_0001ca66;
    }
    puVar14 = (undefined *)(DAT_0001c6b8 + 0x1c56e);
LAB_0001c9e4:
    this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
    puVar16 = puVar14 + 1;
    goto LAB_0001cb14;
  case 0x18:
    uVar13 = (uint)*(byte *)((int)&pBVar5->vfunction1 + 1);
    switch(uVar13 - 0x6c) {
    case 0:
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (extraout_r0_06 == 0) break;
      uStack_38 = uStack_38 & 0xffffff00;
      goto LAB_0001c440;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 9:
      break;
    case 2:
      goto switchD_0001c1be_caseD_6e;
    case 7:
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if ((extraout_r0_34 == 0) ||
         (FoldExpr::FoldExpr((FoldExpr *)this), uStack_38 = extraout_r0_35, extraout_r0_35 == 0))
      break;
      pcVar19 = (char *)(DAT_0001cae0 + 0x1c98e);
LAB_0001c98c:
      FUN_0001d8c0((int)this,(undefined4 *)&stack0xffffffd0,pcVar19,&uStack_38);
      break;
    case 8:
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if ((extraout_r0_36 != 0) && (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_37 != 0)) {
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x18);
        iVar17 = DAT_0001caec;
        iVar9 = DAT_0001cae8;
        iVar7 = DAT_0001cae8 + 0x1c9d4;
        *piVar11 = DAT_0001cae4 + 0x1c9d6;
        piVar11[1] = iVar17;
        piVar11[2] = extraout_r0_36;
        piVar11[3] = iVar7;
        piVar11[4] = iVar9 + 0x1c9d5;
        piVar11[5] = extraout_r0_37;
      }
      break;
    case 10:
      puVar14 = (undefined *)(DAT_0001caf0 + 0x1c9e6);
      goto LAB_0001c9e4;
    default:
      if (uVar13 == 0x56) {
        puVar14 = (undefined *)(DAT_0001ce88 + 0x1cb0e);
        goto LAB_0001cb0c;
      }
      if (uVar13 == 0x65) {
        iVar9 = DAT_0001cb04 + 0x1ca68;
        goto LAB_0001ca66;
      }
      if (uVar13 == 99) {
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,99,uVar13 - 0x6c,iVar17);
        if ((extraout_r0_39 == 0) || (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_40 == 0))
        break;
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x18);
        iVar15 = DAT_0001cafc + 0x1ca44;
        iVar6 = DAT_0001caf8 + 0x1ca48;
        iVar18 = DAT_0001cafc + 0x1ca50;
        iVar9 = DAT_0001cb00;
        iVar17 = extraout_r0_39;
        iVar7 = extraout_r0_40;
        goto LAB_0001ca48;
      }
      if (uVar13 != 0x61) break;
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (extraout_r0_12 == 0) break;
      uStack_38 = CONCAT31(uStack_38._1_3_,1);
LAB_0001c440:
      DeleteExpr::DeleteExpr
                ((DeleteExpr *)this,(undefined4 *)&stack0xffffffd0,&uStack_39,
                 (undefined1 *)&uStack_38);
    }
    break;
  case 0x19:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'O') {
      puVar14 = (undefined *)(DAT_0001c680 + 0x1c4a0);
    }
    else {
      if (cVar2 != 'q') {
        if (cVar2 != 'o') break;
        puVar14 = (undefined *)(DAT_0001c25c + 0x1c0ac);
        goto LAB_0001c9e4;
      }
      puVar14 = (undefined *)(DAT_0001c67c + 0x1c49a);
    }
    goto LAB_0001cb0c;
  case 0x1a:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if ((cVar2 == 'p') ||
       ((((BracedRangeExpr_vftable *)0x2 < pBVar10 && (cVar2 == 'L')) &&
        (pBVar10 = (BracedRangeExpr_vftable *)(*(byte *)((int)&pBVar5->vfunction1 + 2) - 0x30),
        pBVar10 < (BracedRangeExpr_vftable *)0xa)))) {
      FUN_0001d5b4((int *)this);
      break;
    }
    if (pBVar5 != pBVar12) {
      pBVar10 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 1);
      this->vftablePtr = pBVar10;
    }
    iVar9 = DAT_0001c670;
    if (pBVar5 == pBVar12 || pBVar12 == pBVar10) break;
    cVar2 = *(char *)&pBVar10->vfunction1;
    bVar23 = true;
    if (cVar2 != 'L') {
      if (cVar2 != 'r') {
        if (cVar2 == 'l') goto LAB_0001c3e8;
        if (cVar2 != 'R') break;
      }
      bVar23 = false;
    }
LAB_0001c3e8:
    this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
    iVar9 = FUN_00019b34((int *)this,(char *)(iVar9 + 0x1c3f6),(char *)(iVar9 + 0x1c3f8));
    if (iVar9 == 0) {
      iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001cea0 + 0x1cc58),
                           (char *)(DAT_0001cea0 + 0x1cc5a));
      if (iVar9 == 0) {
        iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d004 + 0x1ccf8),
                             (char *)(DAT_0001d004 + 0x1ccfa));
        if (iVar9 != 0) {
          puStack_40 = (undefined *)(DAT_0001d008 + 0x1cd04);
          goto LAB_0001c404;
        }
        iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d00c + 0x1cd68),
                             (char *)(DAT_0001d00c + 0x1cd6a));
        if (iVar9 == 0) {
          iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d014 + 0x1cda4),
                               (char *)(DAT_0001d014 + 0x1cda6));
          if (iVar9 == 0) {
            iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d01c + 0x1cdba),
                                 (char *)(DAT_0001d01c + 0x1cdbc));
            if (iVar9 == 0) {
              iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d024 + 0x1cdd4),
                                   (char *)(DAT_0001d024 + 0x1cdd6));
              if (iVar9 != 0) {
                puStack_40 = (undefined *)(DAT_0001d028 + 0x1cde0);
LAB_0001cdde:
                puVar14 = puStack_40 + 1;
                goto LAB_0001cc6a;
              }
              iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d02c + 0x1cdf0),
                                   (char *)(DAT_0001d02c + 0x1cdf2));
              if (iVar9 == 0) {
                iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d034 + 0x1ce04),
                                     (char *)(DAT_0001d034 + 0x1ce06));
                if (iVar9 != 0) {
                  puStack_40 = (undefined *)(DAT_0001d038 + 0x1ce10);
                  goto LAB_0001cdde;
                }
                iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d03c + 0x1ce18),
                                     (char *)(DAT_0001d03c + 0x1ce1a));
                if (iVar9 == 0) {
                  iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d044 + 0x1ce2c),
                                       (char *)(DAT_0001d044 + 0x1ce2e));
                  if (iVar9 == 0) {
                    iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d04c + 0x1ce40),
                                         (char *)(DAT_0001d04c + 0x1ce42));
                    if (iVar9 == 0) {
                      iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d054 + 0x1ce54),
                                           (char *)(DAT_0001d054 + 0x1ce56));
                      if (iVar9 != 0) {
                        puStack_40 = (undefined *)(DAT_0001d058 + 0x1ce60);
                        goto LAB_0001cdde;
                      }
                      iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d05c + 0x1ce68),
                                           (char *)(DAT_0001d05c + 0x1ce6a));
                      if (iVar9 == 0) {
                        iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d064 + 0x1ce7c),
                                             (char *)(DAT_0001d064 + 0x1ce7e));
                        if (iVar9 == 0) {
                          iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d06c + 0x1ceb4),
                                               (char *)(DAT_0001d06c + 0x1ceb6));
                          if (iVar9 == 0) {
                            iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d074 + 0x1cece),
                                                 (char *)(DAT_0001d074 + 0x1ced0));
                            if (iVar9 == 0) {
                              iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d07c + 0x1cee2),
                                                   (char *)(DAT_0001d07c + 0x1cee4));
                              if (iVar9 == 0) {
                                iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d084 + 0x1cef6),
                                                     (char *)(DAT_0001d084 + 0x1cef8));
                                if (iVar9 == 0) {
                                  iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d08c + 0x1cf0a),
                                                       (char *)(DAT_0001d08c + 0x1cf0c));
                                  if (iVar9 != 0) {
                                    puStack_40 = (undefined *)(DAT_0001d090 + 0x1cf16);
                                    goto LAB_0001cdde;
                                  }
                                  iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001d094 + 0x1cf1e),
                                                       (char *)(DAT_0001d094 + 0x1cf20));
                                  if (iVar9 == 0) {
                                    iVar9 = FUN_00019b34((int *)this,
                                                         (char *)(DAT_0001d09c + 0x1cf32),
                                                         (char *)(DAT_0001d09c + 0x1cf34));
                                    if (iVar9 == 0) {
                                      iVar9 = FUN_00019b34((int *)this,
                                                           (char *)(DAT_0001d0a4 + 0x1cf46),
                                                           (char *)(DAT_0001d0a4 + 0x1cf48));
                                      if (iVar9 == 0) {
                                        iVar9 = FUN_00019b34((int *)this,
                                                             (char *)(DAT_0001d0ac + 0x1cf5a),
                                                             (char *)(DAT_0001d0ac + 0x1cf5c));
                                        if (iVar9 != 0) {
                                          puStack_40 = (undefined *)(DAT_0001d0b0 + 0x1cf66);
                                          goto LAB_0001cdde;
                                        }
                                        iVar9 = FUN_00019b34((int *)this,
                                                             (char *)(DAT_0001d0b4 + 0x1cf6e),
                                                             (char *)(DAT_0001d0b4 + 0x1cf70));
                                        if (iVar9 == 0) {
                                          iVar9 = FUN_00019b34((int *)this,
                                                               (char *)(DAT_0001d0bc + 0x1cf82),
                                                               (char *)(DAT_0001d0bc + 0x1cf84));
                                          if (iVar9 != 0) {
                                            puStack_40 = (undefined *)(DAT_0001d0c0 + 0x1cf8e);
                                            goto LAB_0001cdde;
                                          }
                                          iVar9 = FUN_00019b34((int *)this,
                                                               (char *)(DAT_0001d0c4 + 0x1cf96),
                                                               (char *)(DAT_0001d0c4 + 0x1cf98));
                                          if (iVar9 == 0) {
                                            iVar9 = FUN_00019b34((int *)this,
                                                                 (char *)(DAT_0001d0cc + 0x1cfaa),
                                                                 (char *)(DAT_0001d0cc + 0x1cfac));
                                            if (iVar9 != 0) {
                                              puStack_40 = (undefined *)(DAT_0001d0d0 + 0x1cfb6);
                                              goto LAB_0001cdde;
                                            }
                                            iVar9 = FUN_00019b34((int *)this,
                                                                 (char *)(DAT_0001d0d4 + 0x1cfbe),
                                                                 (char *)(DAT_0001d0d4 + 0x1cfc0));
                                            if (iVar9 == 0) {
                                              iVar9 = FUN_00019b34((int *)this,
                                                                   (char *)(DAT_0001d0dc + 0x1cfd2),
                                                                   (char *)(DAT_0001d0dc + 0x1cfd4))
                                              ;
                                              if (iVar9 == 0) {
                                                iVar9 = FUN_00019b34((int *)this,
                                                                     (char *)(DAT_0001d0e4 + 0x1cfe6
                                                                             ),
                                                                     (char *)(DAT_0001d0e4 + 0x1cfe8
                                                                             ));
                                                if (iVar9 == 0) break;
                                                puStack_40 = &UNK_0001cff6 + DAT_0001d0e8;
                                                goto LAB_0001cebe;
                                              }
                                              puStack_40 = (undefined *)(DAT_0001d0e0 + 0x1cfde);
                                            }
                                            else {
                                              puStack_40 = (undefined *)(DAT_0001d0d8 + 0x1cfca);
                                            }
                                          }
                                          else {
                                            puStack_40 = (undefined *)(DAT_0001d0c8 + 0x1cfa2);
                                          }
                                        }
                                        else {
                                          puStack_40 = (undefined *)(DAT_0001d0b8 + 0x1cf7a);
                                        }
                                      }
                                      else {
                                        puStack_40 = (undefined *)(DAT_0001d0a8 + 0x1cf52);
                                      }
                                    }
                                    else {
                                      puStack_40 = (undefined *)(DAT_0001d0a0 + 0x1cf3e);
                                    }
                                  }
                                  else {
                                    puStack_40 = (undefined *)(DAT_0001d098 + 0x1cf2a);
                                  }
                                }
                                else {
                                  puStack_40 = (undefined *)(DAT_0001d088 + 0x1cf02);
                                }
                                goto LAB_0001cdc4;
                              }
                              puStack_40 = (undefined *)(DAT_0001d080 + 0x1ceee);
                            }
                            else {
                              puStack_40 = (undefined *)(DAT_0001d078 + 0x1ceda);
                            }
                            goto LAB_0001cdde;
                          }
                          puStack_40 = (undefined *)(DAT_0001d070 + 0x1cec0);
LAB_0001cebe:
                          puVar14 = puStack_40 + 3;
                          goto LAB_0001cc6a;
                        }
                        puStack_40 = (undefined *)((int)&DAT_0001ce88 + DAT_0001d068);
                      }
                      else {
                        puStack_40 = (undefined *)(DAT_0001d060 + 0x1ce74);
                      }
                    }
                    else {
                      puStack_40 = (undefined *)(DAT_0001d050 + 0x1ce4c);
                    }
                  }
                  else {
                    puStack_40 = (undefined *)(DAT_0001d048 + 0x1ce38);
                  }
                }
                else {
                  puStack_40 = (undefined *)(DAT_0001d040 + 0x1ce24);
                }
              }
              else {
                puStack_40 = (undefined *)(DAT_0001d030 + 0x1cdfc);
              }
            }
            else {
              puStack_40 = (undefined *)(DAT_0001d020 + 0x1cdc6);
            }
LAB_0001cdc4:
            puVar14 = puStack_40 + 2;
            goto LAB_0001cc6a;
          }
          puStack_40 = (undefined *)(DAT_0001d018 + 0x1cdb0);
        }
        else {
          puStack_40 = (undefined *)(DAT_0001d010 + 0x1cd74);
        }
      }
      else {
        puStack_40 = (undefined *)(DAT_0001cea4 + 0x1cc66);
      }
      puVar14 = puStack_40 + 1;
    }
    else {
      puStack_40 = (undefined *)(DAT_0001c674 + 0x1c406);
LAB_0001c404:
      puVar14 = puStack_40 + 2;
    }
LAB_0001cc6a:
    FoldExpr::FoldExpr((FoldExpr *)this);
    if (extraout_r0_44 != 0) {
      iVar9 = extraout_r0_44;
      if (cVar2 == 'R' || cVar2 == 'L') {
        FoldExpr::FoldExpr((FoldExpr *)this);
        if (extraout_r0_45 == 0) break;
        iVar17 = extraout_r0_45;
        if (bVar23) {
          iVar9 = extraout_r0_45;
          iVar17 = extraout_r0_44;
        }
      }
      else {
        iVar17 = 0;
      }
      piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x1c);
      iVar7 = DAT_0001d000;
      *piVar11 = DAT_0001cea8 + 0x1cd24;
      piVar11[1] = iVar7;
      piVar11[2] = iVar9;
      piVar11[3] = iVar17;
      piVar11[4] = (int)puStack_40;
      piVar11[5] = (int)puVar14;
      *(bool *)(piVar11 + 6) = bVar23;
    }
    break;
  case 0x1b:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 't') {
      puVar14 = (undefined *)(DAT_0001c678 + 0x1c494);
      goto LAB_0001c9e4;
    }
    if (cVar2 != 'e') break;
    puVar14 = (undefined *)(DAT_0001c278 + 0x1c1ac);
    goto LAB_0001cb0c;
  case 0x1d:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'l') {
      pcVar19 = (this->data).offset_0x8;
      ppiVar1 = &(this->data).offset_0x4;
      piVar11 = *ppiVar1;
      pBVar10 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      this->vftablePtr = pBVar10;
      do {
        if ((pBVar10 != pBVar12) && (*(char *)&pBVar10->vfunction1 == 'E')) {
          this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pcVar19 - (int)piVar11 >> 2);
          this_00 = (InitListExpr *)FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x14);
          iVar9 = 0;
LAB_0001cc1a:
          InitListExpr::InitListExpr(this_00,iVar9,unaff_r4,unaff_r5);
          goto switchD_0001bf5a_caseD_4d;
        }
        BracedRangeExpr(this);
        if (extraout_r0_13 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
        FUN_0001aedc(ppiVar1,(undefined4 *)&stack0xffffffd0);
        pBVar10 = this->vftablePtr;
        pBVar12 = (BracedRangeExpr_vftable *)(this->data).offset_0x0;
        unaff_r4 = extraout_r0_13;
      } while( true );
    }
    if (cVar2 == 'x') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if ((extraout_r0 != 0) && (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_00 != 0)) {
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x10);
        iVar9 = DAT_0001c254;
        *piVar11 = DAT_0001c250 + 0x1c05a;
        piVar11[1] = iVar9;
        piVar11[2] = extraout_r0;
        piVar11[3] = extraout_r0_00;
      }
    }
    break;
  case 0x20:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 != 'S') {
      if (cVar2 == 't') {
        puVar14 = (undefined *)(DAT_0001c688 + 0x1c4b2);
        goto LAB_0001c9e4;
      }
      if (cVar2 == 's') {
        puVar14 = (undefined *)(DAT_0001c68c + 0x1c4b8);
      }
      else {
        if (cVar2 != 'e') break;
        puVar14 = (undefined *)(DAT_0001c248 + 0x1bfe4);
      }
      goto LAB_0001cb0c;
    }
    puVar14 = (undefined *)(DAT_0001c690 + 0x1c4be);
LAB_0001c75c:
    this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
    puVar16 = puVar14 + 3;
    goto LAB_0001cb14;
  case 0x21:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'I') {
      puVar14 = (undefined *)(DAT_0001c6ac + 0x1c548);
    }
    else {
      if (cVar2 != 'L') {
        if (cVar2 == 'm') {
          pBVar10 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
          this->vftablePtr = pBVar10;
          if ((pBVar10 != pBVar12) && (*(char *)&pBVar10->vfunction1 == '_')) {
            iVar9 = DAT_0001c6a8 + 0x1c4f6;
            goto LAB_0001c74e;
          }
          FoldExpr::FoldExpr((FoldExpr *)this);
          if (extraout_r0_33 == 0) break;
          pcVar19 = (char *)(DAT_0001cadc + 0x1c966);
          goto LAB_0001ca00;
        }
        if (cVar2 == 'l') {
          puVar14 = (undefined *)(DAT_0001c6a4 + 0x1c4dc);
        }
        else {
          if (cVar2 != 'i') break;
          puVar14 = (undefined *)(DAT_0001c24c + 0x1c00c);
        }
        goto LAB_0001c9e4;
      }
      puVar14 = (undefined *)(DAT_0001c6a0 + 0x1c4d6);
    }
    goto LAB_0001cb0c;
  case 0x22:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'a') {
LAB_0001c388:
      uVar3 = FUN_00019b34((int *)this,pcVar21,pcVar19);
      if ((uint)((this->data).offset_0x0 - (int)this->vftablePtr) < 2) {
        bVar23 = false;
      }
      else {
        bVar23 = *(char *)((int)&this->vftablePtr->vfunction1 + 1) == 'a';
      }
      iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001cab0 + 0x1c7c8),
                           (char *)(DAT_0001cab0 + 0x1c7ca));
      if ((iVar9 != 0) ||
         (iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001cab4 + 0x1c7d6),
                               (char *)(DAT_0001cab4 + 0x1c7d8)), iVar9 != 0)) {
        ppiVar1 = &(this->data).offset_0x4;
        piVar11 = *ppiVar1;
        pcVar19 = (this->data).offset_0x8;
        while ((pBVar10 = this->vftablePtr,
               pBVar10 == (BracedRangeExpr_vftable *)(this->data).offset_0x0 ||
               (*(char *)&pBVar10->vfunction1 != '_'))) {
          FoldExpr::FoldExpr((FoldExpr *)this);
          if (extraout_r0_25 == (int *)0x0) goto switchD_0001bf5a_caseD_4d;
          FUN_0001aedc(ppiVar1,(undefined4 *)&stack0xffffffd0);
          unaff_r4 = extraout_r0_25;
        }
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
        FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pcVar19 - (int)piVar11 >> 2);
        PixelVectorType::PixelVectorType
                  ((PixelVectorType *)this,extraout_r1,extraout_r2_01,extraout_r3_01);
        if (extraout_r0_41 != 0) {
          iVar9 = FUN_00019b34((int *)this,(char *)(DAT_0001ce8c + 0x1cb5a),
                               (char *)(DAT_0001ce8c + 0x1cb5c));
          if (iVar9 != 0) {
            piVar11 = (this->data).offset_0x4;
            pcVar19 = (this->data).offset_0x8;
            goto LAB_0001cb7a;
          }
          pBVar10 = this->vftablePtr;
          if ((pBVar10 != (BracedRangeExpr_vftable *)(this->data).offset_0x0) &&
             (*(char *)&pBVar10->vfunction1 == 'E')) {
            this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
            pNVar8 = (NewExpr *)FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x20);
            NewExpr::NewExpr(pNVar8,unaff_r4,unaff_r5,extraout_r0_41,0,0,uVar3,bVar23);
          }
        }
      }
      break;
    }
    if (cVar2 != 'e') {
      if (cVar2 == 'g') {
        iVar9 = DAT_0001ca98 + 0x1c772;
      }
      else {
        if (cVar2 != 't') {
          if (cVar2 == 'x') {
            this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
            FoldExpr::FoldExpr((FoldExpr *)this);
            if (extraout_r0_24 != 0) {
              piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x1c);
              iVar17 = DAT_0001caa8;
              iVar9 = DAT_0001caa4;
              iVar7 = DAT_0001caa0 + 0x1c79e;
              iVar6 = DAT_0001caa4 + 0x1c7a2;
              iVar15 = DAT_0001caa0 + 0x1c7a8;
              *piVar11 = DAT_0001ca9c + 0x1c7a4;
              piVar11[1] = iVar17;
              piVar11[2] = iVar7;
              piVar11[3] = iVar15;
              piVar11[4] = extraout_r0_24;
              piVar11[5] = iVar6;
              piVar11[6] = iVar9 + 0x1c7a3;
            }
            break;
          }
          if (cVar2 != 'w') break;
          goto LAB_0001c388;
        }
        iVar9 = DAT_0001caac + 0x1c7bc;
      }
LAB_0001ca66:
      iVar17 = iVar9 + 1;
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      goto LAB_0001ca6e;
    }
    puVar14 = (undefined *)(DAT_0001cab8 + 0x1c81e);
    goto LAB_0001cb0c;
  case 0x23:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'R') {
      puVar14 = (undefined *)(DAT_0001c69c + 0x1c4d0);
    }
    else {
      if (cVar2 == 'r') {
        puVar14 = (undefined *)(DAT_0001c694 + 0x1c4c4);
        goto LAB_0001c9e4;
      }
      if (cVar2 != 'o') {
        if (cVar2 != 'n') break;
        goto switchD_0001c1be_caseD_6e;
      }
      puVar14 = (undefined *)(DAT_0001c698 + 0x1c4ca);
    }
    goto LAB_0001cb0c;
  case 0x24:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    switch(cVar2) {
    case 'l':
      puVar14 = (undefined *)(DAT_0001c258 + 0x1c086);
      goto LAB_0001c9e4;
    case 'm':
      puVar14 = (undefined *)(DAT_0001ca90 + 0x1c75e);
      goto LAB_0001c75c;
    case 'n':
    case 'o':
    case 'q':
    case 'r':
      goto switchD_0001bf5a_caseD_4d;
    case 'p':
      pBVar10 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      this->vftablePtr = pBVar10;
      if ((pBVar10 == pBVar12) || (*(char *)&pBVar10->vfunction1 != '_')) {
        FoldExpr::FoldExpr((FoldExpr *)this);
        if (extraout_r0_38 == 0) goto switchD_0001bf5a_caseD_4d;
        pcVar19 = (char *)(DAT_0001caf4 + 0x1ca02);
LAB_0001ca00:
        PostfixExpr::PostfixExpr((PostfixExpr *)this,(undefined4 *)&stack0xffffffd0,pcVar19);
        goto switchD_0001bf5a_caseD_4d;
      }
      iVar9 = DAT_0001ca8c + 0x1c750;
LAB_0001c74e:
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 3);
      iVar17 = iVar9 + 2;
LAB_0001ca6e:
      PrefixExpr::PrefixExpr((PrefixExpr *)this,iVar9,iVar17);
      goto switchD_0001bf5a_caseD_4d;
    case 's':
      iVar9 = DAT_0001ca94 + 0x1c76c;
      goto LAB_0001ca66;
    case 't':
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if ((extraout_r0_22 == 0) ||
         (FoldExpr::FoldExpr((FoldExpr *)this), uStack_38 = extraout_r0_23, extraout_r0_23 == 0))
      goto switchD_0001bf5a_caseD_4d;
      pcVar19 = (char *)(DAT_0001ca88 + 0x1c736);
      goto LAB_0001c98c;
    default:
      if (cVar2 != 'L') goto switchD_0001bf5a_caseD_4d;
      puVar14 = (undefined *)(DAT_0001c684 + 0x1c4ac);
    }
    goto LAB_0001cb0c;
  case 0x25:
    if (*(char *)((int)&pBVar5->vfunction1 + 1) == 'u') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (((extraout_r0_03 != 0) && (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_04 != 0)) &&
         (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_05 != 0)) {
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x14);
        iVar9 = DAT_0001c270;
        *piVar11 = DAT_0001c26c + 0x1c164;
        piVar11[1] = iVar9;
        piVar11[2] = extraout_r0_03;
        piVar11[3] = extraout_r0_04;
        piVar11[4] = extraout_r0_05;
      }
    }
    break;
  case 0x26:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'M') {
      puVar14 = (undefined *)(DAT_0001ca84 + 0x1c70e);
    }
    else {
      if (cVar2 == 'S') {
        puVar14 = (undefined *)(DAT_0001c6c0 + 0x1c586);
        goto LAB_0001c75c;
      }
      if (cVar2 != 's') {
        if (cVar2 != 'm') {
          if (cVar2 != 'c') break;
          this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
          PixelVectorType::PixelVectorType((PixelVectorType *)this,99,pBVar10,iVar17);
          if ((extraout_r0_08 == 0) || (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_09 == 0))
          break;
          piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x18);
          iVar15 = DAT_0001c660 + 0x1c2d6;
          iVar6 = DAT_0001c65c + 0x1c2da;
          iVar18 = DAT_0001c660 + 0x1c2e6;
          iVar9 = DAT_0001c664;
          iVar17 = extraout_r0_08;
          iVar7 = extraout_r0_09;
          goto LAB_0001ca48;
        }
        puVar14 = &UNK_0001c65a + DAT_0001c6c8;
        goto LAB_0001c9e4;
      }
      puVar14 = (undefined *)(DAT_0001ca80 + 0x1c708);
    }
LAB_0001cb0c:
    puVar16 = puVar14 + 2;
    this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
LAB_0001cb14:
    BinaryExpr::BinaryExpr((BinaryExpr *)this,puVar14,puVar16);
    break;
  case 0x27:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'P') {
      pcVar19 = (this->data).offset_0x8;
      ppiVar1 = &(this->data).offset_0x4;
      piVar11 = *ppiVar1;
      pBVar10 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      this->vftablePtr = pBVar10;
      iVar9 = (int)pcVar19 - (int)piVar11;
      iVar17 = iVar9 >> 2;
      while( true ) {
        if ((pBVar10 != pBVar12) &&
           (pBVar12 = (BracedRangeExpr_vftable *)(uint)*(byte *)&pBVar10->vfunction1,
           pBVar12 == (BracedRangeExpr_vftable *)0x45)) {
          this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
          FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,iVar17);
          piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x10);
          iVar9 = DAT_0001ce94;
          *piVar11 = DAT_0001ce90 + 0x1cbc4;
          piVar11[1] = iVar9;
          piVar11[2] = (int)unaff_r4;
          piVar11[3] = unaff_r5;
          goto LAB_0001cce6;
        }
        SpecialName::SpecialName((SpecialName *)this,pBVar12,iVar9,(uint)pcVar19);
        if (extraout_r0_30 == (int *)0x0) break;
        FUN_0001aedc(ppiVar1,(undefined4 *)&stack0xffffffd0);
        pBVar10 = this->vftablePtr;
        pBVar12 = (BracedRangeExpr_vftable *)(this->data).offset_0x0;
        iVar9 = extraout_r2_00;
        pcVar19 = extraout_r3_00;
        unaff_r4 = extraout_r0_30;
      }
      break;
    }
    if (cVar2 == 'Z') {
      pBVar10 = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      this->vftablePtr = pBVar10;
      if (pBVar12 == pBVar10) break;
      if (*(char *)&pBVar10->vfunction1 == 'f') {
        iVar9 = FUN_0001d5b4((int *)this);
        if (iVar9 != 0) {
LAB_0001cce6:
          FUN_0001dab4((int)this,(undefined4 *)&stack0xffffffd0);
        }
        break;
      }
      if ((*(char *)&pBVar10->vfunction1 != 'T') ||
         (ForwardTemplateReference::ForwardTemplateReference((ForwardTemplateReference *)this),
         extraout_r0_32 == 0)) break;
      piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0xc);
      iVar7 = DAT_0001cad4 + 0x1c952;
      iVar9 = DAT_0001cad8;
      iVar17 = extraout_r0_32;
      goto LAB_0001c6f2;
    }
    if (cVar2 == 'z') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      iVar9 = extraout_r0_31;
    }
    else {
      if (cVar2 == 'p') {
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
        FoldExpr::FoldExpr((FoldExpr *)this);
        if (extraout_r0_27 != 0) {
          ParameterPackExpansion::ParameterPackExpansion
                    ((ParameterPackExpansion *)this,(undefined4 *)&stack0xffffffd0);
        }
        break;
      }
      if (cVar2 == 'r') goto switchD_0001c1be_caseD_6e;
      if (cVar2 != 't') {
        if (cVar2 != 'c') break;
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,pBVar12,99,iVar17);
        if ((extraout_r0_10 == 0) || (FoldExpr::FoldExpr((FoldExpr *)this), extraout_r0_11 == 0))
        break;
        piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x18);
        iVar15 = DAT_0001c66c + 0x1c342;
        iVar6 = DAT_0001c668 + 0x1c346;
        iVar18 = DAT_0001c66c + 0x1c34d;
        iVar9 = DAT_0001c664;
        iVar17 = extraout_r0_10;
        iVar7 = extraout_r0_11;
        goto LAB_0001ca48;
      }
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,pBVar12,0x74,iVar17);
      iVar9 = extraout_r0_29;
    }
    if (iVar9 == 0) break;
    pcVar19 = (char *)(DAT_0001cad0 + 0x1c90e);
    goto LAB_0001c90c;
  case 0x28:
    cVar2 = *(char *)((int)&pBVar5->vfunction1 + 1);
    if (cVar2 == 'w') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (extraout_r0_21 == 0) break;
      piVar11 = FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0xc);
      iVar7 = DAT_0001ca78 + 0x1c6f4;
      iVar9 = DAT_0001ca7c;
      iVar17 = extraout_r0_21;
LAB_0001c6f2:
      *piVar11 = iVar7 + 8;
      piVar11[1] = iVar9;
      piVar11[2] = iVar17;
      break;
    }
    if (cVar2 == 'i') {
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      PixelVectorType::PixelVectorType((PixelVectorType *)this,0x69,pBVar10,iVar17);
      iVar9 = extraout_r0_16;
    }
    else {
      if (cVar2 == 'l') {
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
        PixelVectorType::PixelVectorType((PixelVectorType *)this,0x6c,pBVar10,iVar17);
        if (extraout_r0_19 != 0) {
          ppiVar1 = &(this->data).offset_0x4;
          piVar11 = *ppiVar1;
          pcVar19 = (this->data).offset_0x8;
          while( true ) {
            pBVar10 = this->vftablePtr;
            if ((pBVar10 != (BracedRangeExpr_vftable *)(this->data).offset_0x0) &&
               (*(char *)&pBVar10->vfunction1 == 'E')) {
              this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
              FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pcVar19 - (int)piVar11 >> 2
                          );
              this_00 = (InitListExpr *)FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x14);
              iVar9 = extraout_r0_19;
              goto LAB_0001cc1a;
            }
            BracedRangeExpr(this);
            if (extraout_r0_20 == (int *)0x0) break;
            FUN_0001aedc(ppiVar1,(undefined4 *)&stack0xffffffd0);
            unaff_r4 = extraout_r0_20;
          }
        }
        break;
      }
      if (cVar2 == 'r') {
        this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
        FUN_0001dae8((int)this,(char *)(iVar9 + 0x1c57c));
        break;
      }
      if (cVar2 != 'e') break;
      this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar5->vfunction1 + 2);
      FoldExpr::FoldExpr((FoldExpr *)this);
      iVar9 = extraout_r0_07;
    }
    if (iVar9 == 0) break;
    pcVar19 = (char *)(DAT_0001c6b4 + 0x1c568);
LAB_0001c90c:
    FUN_0001da70((int)this,pcVar19,(undefined4 *)&stack0xffffffd0);
    break;
  default:
    if (8 < *(byte *)&pBVar5->vfunction1 - 0x31) break;
switchD_0001c1be_caseD_6e:
    FUN_0001d72c((int *)this);
  }
switchD_0001bf5a_caseD_4d:
  iVar4 = *piVar22 - iVar4;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
LAB_0001cb7a:
  pBVar10 = this->vftablePtr;
  if ((pBVar10 != (BracedRangeExpr_vftable *)(this->data).offset_0x0) &&
     (*(char *)&pBVar10->vfunction1 == 'E')) {
    this->vftablePtr = (BracedRangeExpr_vftable *)((int)&pBVar10->vfunction1 + 1);
    FUN_0001af58(&uStack_38,(int)this,(int)pcVar19 - (int)piVar11 >> 2);
    pNVar8 = (NewExpr *)FUN_0001b0ee((int)&this[0xb].data.offset_0xc,0x20);
    NewExpr::NewExpr(pNVar8,unaff_r4,unaff_r5,extraout_r0_41,uStack_38,uStack_34,uVar3,bVar23);
    goto switchD_0001bf5a_caseD_4d;
  }
  FoldExpr::FoldExpr((FoldExpr *)this);
  uStack_38 = extraout_r0_42;
  if (extraout_r0_42 == 0) goto switchD_0001bf5a_caseD_4d;
  FUN_0001aedc(ppiVar1,&uStack_38);
  goto LAB_0001cb7a;
}


// ==== 0001da04  (anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr  size=58

PostfixExpr * __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::PostfixExpr
          (PostfixExpr *this,undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  PostfixExpr *pPVar2;
  size_t sVar3;
  undefined4 uVar4;
  
  pPVar2 = (PostfixExpr *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
  uVar4 = *param_1;
  sVar3 = strlen(param_2);
  uVar1 = DAT_0001da40;
  pPVar2->vftablePtr = (PostfixExpr_vftable *)(DAT_0001da44 + 0x1da36);
  (pPVar2->data).offset_0x0 = uVar1;
  (pPVar2->data).offset_0x4 = uVar4;
  (pPVar2->data).offset_0x8 = param_2;
  (pPVar2->data).offset_0xc = param_2 + sVar3;
  return pPVar2;
}


// ==== 0001da48  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion
          (ParameterPackExpansion *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
  iVar1 = DAT_0001da68;
  iVar3 = *param_1;
  *piVar2 = (int)&DAT_0001da68 + DAT_0001da6c;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}


// ==== 0001da70  FUN_0001da70  size=62

void FUN_0001da70(int param_1,char *param_2,undefined4 *param_3)

{
  EnclosingExpr *this;
  size_t sVar1;
  
  this = (EnclosingExpr *)FUN_0001b0ee(param_1 + 0x170,0x1c);
  sVar1 = strlen(param_2);
  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
            (this,param_2,param_2 + sVar1,*param_3,DAT_0001dab0 + 0x1da98,DAT_0001dab0 + 0x1da99);
  return;
}


// ==== 0001dab4  FUN_0001dab4  size=44

void FUN_0001dab4(int param_1,undefined4 *param_2)

{
  EnclosingExpr *this;
  
  this = (EnclosingExpr *)FUN_0001b0ee(param_1 + 0x170,0x1c);
  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
            (this,DAT_0001dae4 + 0x1dad2,DAT_0001dae4 + 0x1dadd,*param_2,DAT_0001dae0 + 0x1dace,
             DAT_0001dae0 + 0x1dacf);
  return;
}


// ==== 0001dae8  FUN_0001dae8  size=38

void FUN_0001dae8(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001db94  (anonymous_namespace)::itanium_demangle::BoolExpr::BoolExpr  size=40

void __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::BoolExpr(BoolExpr *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
  iVar1 = DAT_0001dbbc;
  iVar3 = *param_1;
  *piVar2 = DAT_0001dbc0 + 0x1dbb6;
  piVar2[1] = iVar1;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *(char *)(piVar2 + 2) = (char)iVar3;
  return;
}


// ==== 0001dbc4  (anonymous_namespace)::itanium_demangle::IntegerLiteral::vfunction5  size=128

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerLiteral::vfunction5
          (IntegerLiteral *this,int *param_1)

{
  IntegerLiteral_vftable *pIVar1;
  int iVar2;
  int iVar3;
  IntegerLiteral_vftable *pIVar4;
  code *pcVar5;
  
  if (3 < (uint)((int)this[3].vftablePtr - (int)this[2].vftablePtr)) {
    pcVar5 = (code *)(DAT_0001dc48 + 0x1dbe6);
    (*pcVar5)(param_1,DAT_0001dc44 + 0x1dbe4,DAT_0001dc44 + 0x1dbe5);
    (*pcVar5)(param_1,this[2].vftablePtr,this[3].vftablePtr);
    (*pcVar5)(param_1,DAT_0001dc4c + 0x1dbf8,DAT_0001dc4c + 0x1dbf9);
  }
  pIVar1 = this[4].vftablePtr;
  if (*(char *)&pIVar1->vfunction1 == 'n') {
    FUN_0001b1c2(param_1,DAT_0001dc50 + 0x1dc0a,DAT_0001dc50 + 0x1dc0b);
    pIVar4 = this[5].vftablePtr;
    iVar2 = (int)pIVar4 - (int)this[4].vftablePtr;
    iVar3 = iVar2 + -1;
    if (iVar2 != 0 && iVar3 != 0) {
      iVar3 = 1;
    }
    pIVar1 = (IntegerLiteral_vftable *)((int)&(this[4].vftablePtr)->vfunction1 + iVar3);
  }
  else {
    pIVar4 = this[5].vftablePtr;
  }
  FUN_0001b1c2(param_1,(int)pIVar1,(int)pIVar4);
  if ((uint)((int)this[3].vftablePtr - (int)this[2].vftablePtr) < 4) {
    FUN_0001b1c2(param_1,(int)this[2].vftablePtr,(int)this[3].vftablePtr);
    return;
  }
  return;
}


// ==== 0001dc58  (anonymous_namespace)::itanium_demangle::BoolExpr::vfunction5  size=36

void __thiscall
(anonymous_namespace)::itanium_demangle::BoolExpr::vfunction5(BoolExpr *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0001dc7c + 0x1dc6a;
  iVar1 = DAT_0001dc7c + 0x1dc66;
  if ((this->data).offset_0x4 == '\0') {
    iVar2 = DAT_0001dc80 + 0x1dc71;
    iVar1 = DAT_0001dc80 + 0x1dc6c;
  }
  FUN_0001b1c2(param_1,iVar1,iVar2);
  return;
}


// ==== 0001dc88  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::vfunction5  size=166

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<float>::vfunction5
          (FloatLiteralImpl<float> *this,int *param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  FloatLiteralImpl<float>_vftable *pFVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  char local_44 [4];
  char acStack_40 [28];
  int local_24;
  
  piVar7 = *(int **)(DAT_0001dd30 + 0x1dc9a);
  local_24 = *piVar7;
  pFVar4 = this[2].vftablePtr;
  if (8 < (uint)((int)this[3].vftablePtr + (1 - (int)pFVar4))) {
    pcVar2 = local_44;
    iVar3 = 0;
    while (iVar3 != 8) {
      uVar5 = (uint)*(byte *)((int)&pFVar4->vfunction1 + iVar3);
      bVar1 = *(byte *)((int)&pFVar4->vfunction1 + iVar3 + 1);
      if (9 < uVar5 - 0x30) {
        uVar5 = uVar5 + 9;
      }
      cVar6 = -0x57;
      if (bVar1 - 0x30 < 10) {
        cVar6 = -0x30;
      }
      *pcVar2 = cVar6 + bVar1 + (char)(uVar5 << 4);
      pcVar2 = pcVar2 + 1;
      iVar3 = iVar3 + 2;
    }
    FUN_0001dd3c(local_44,acStack_40);
    __aeabi_memclr8(acStack_40,0x18);
    iVar3 = snprintf(acStack_40,0x18,(char *)(DAT_0001dd34 + 0x1dd08));
    FUN_0001b1c2(param_1,(int)acStack_40,(int)(acStack_40 + iVar3));
  }
  if (*piVar7 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001dd3c  FUN_0001dd3c  size=28

void FUN_0001dd3c(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_2 + -1;
    for (; param_1 < puVar2; param_1 = param_1 + 1) {
      uVar1 = *param_1;
      *param_1 = *puVar2;
      *puVar2 = uVar1;
      puVar2 = puVar2 + -1;
    }
    return;
  }
  return;
}


// ==== 0001dd58  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::vfunction5  size=164

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<double>::vfunction5
          (FloatLiteralImpl<double> *this,int *param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  FloatLiteralImpl<double>_vftable *pFVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  char local_50 [8];
  char acStack_48 [36];
  int local_24;
  
  piVar7 = *(int **)(DAT_0001ddfc + 0x1dd6a);
  local_24 = *piVar7;
  pFVar4 = this[2].vftablePtr;
  if (0x10 < (uint)((int)this[3].vftablePtr + (1 - (int)pFVar4))) {
    pcVar2 = local_50;
    iVar3 = 0;
    while (iVar3 != 0x10) {
      uVar5 = (uint)*(byte *)((int)&pFVar4->vfunction1 + iVar3);
      bVar1 = *(byte *)((int)&pFVar4->vfunction1 + iVar3 + 1);
      if (9 < uVar5 - 0x30) {
        uVar5 = uVar5 + 9;
      }
      cVar6 = -0x57;
      if (bVar1 - 0x30 < 10) {
        cVar6 = -0x30;
      }
      *pcVar2 = cVar6 + bVar1 + (char)(uVar5 << 4);
      pcVar2 = pcVar2 + 1;
      iVar3 = iVar3 + 2;
    }
    FUN_0001dd3c(local_50,acStack_48);
    __aeabi_memclr8(acStack_48,0x20);
    iVar3 = snprintf(acStack_48,0x20,(char *)(DAT_0001de00 + 0x1ddda));
    FUN_0001b1c2(param_1,(int)acStack_48,(int)(acStack_48 + iVar3));
  }
  if (*piVar7 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001de08  (anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::vfunction5  size=164

void __thiscall
(anonymous_namespace)::itanium_demangle::FloatLiteralImpl<long_double>::vfunction5
          (FloatLiteralImpl<long_double> *this,int *param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  FloatLiteralImpl<long_double>_vftable *pFVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  char local_58 [8];
  char acStack_50 [44];
  int local_24;
  
  piVar7 = *(int **)(DAT_0001deac + 0x1de1a);
  local_24 = *piVar7;
  pFVar4 = this[2].vftablePtr;
  if (0x10 < (uint)((int)this[3].vftablePtr + (1 - (int)pFVar4))) {
    pcVar2 = local_58;
    iVar3 = 0;
    while (iVar3 != 0x10) {
      uVar5 = (uint)*(byte *)((int)&pFVar4->vfunction1 + iVar3);
      bVar1 = *(byte *)((int)&pFVar4->vfunction1 + iVar3 + 1);
      if (9 < uVar5 - 0x30) {
        uVar5 = uVar5 + 9;
      }
      cVar6 = -0x57;
      if (bVar1 - 0x30 < 10) {
        cVar6 = -0x30;
      }
      *pcVar2 = cVar6 + bVar1 + (char)(uVar5 << 4);
      pcVar2 = pcVar2 + 1;
      iVar3 = iVar3 + 2;
    }
    FUN_0001dd3c(local_58,acStack_50);
    __aeabi_memclr8(acStack_50,0x28);
    iVar3 = snprintf(acStack_50,0x28,(char *)(DAT_0001deb0 + 0x1de8a));
    FUN_0001b1c2(param_1,(int)acStack_50,(int)(acStack_50 + iVar3));
  }
  if (*piVar7 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001deb8  (anonymous_namespace)::itanium_demangle::IntegerCastExpr::vfunction5  size=62

void __thiscall
(anonymous_namespace)::itanium_demangle::IntegerCastExpr::vfunction5
          (IntegerCastExpr *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001defc + 0x1ded0);
  (*pcVar1)(param_1,DAT_0001def8 + 0x1decc,DAT_0001def8 + 0x1decd);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001df00 + 0x1dee2,DAT_0001df00 + 0x1dee3);
  (*pcVar1)(param_1,this[3].vftablePtr,this[4].vftablePtr);
  return;
}


// ==== 0001df08  (anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam  size=34

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::FunctionParam
          (FunctionParam *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee((int)(this + 0x17),0x10);
  iVar1 = DAT_0001df2c;
  iVar3 = *param_1;
  iVar4 = param_1[1];
  *piVar2 = DAT_0001df30 + 0x1df28;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  return;
}


// ==== 0001df34  (anonymous_namespace)::itanium_demangle::FunctionParam::vfunction5  size=34

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionParam::vfunction5(FunctionParam *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001df58 + 0x1df44,DAT_0001df58 + 0x1df46);
  FUN_0001b1c2(param_1,(this->data).offset_0x4,(this->data).offset_0x8);
  return;
}


// ==== 0001df5c  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction8  size=2

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction8(void)

{
  return;
}


// ==== 0001df64  (anonymous_namespace)::itanium_demangle::FoldExpr::vfunction5  size=238

void __thiscall
(anonymous_namespace)::itanium_demangle::FoldExpr::vfunction5(FoldExpr *this,int *param_1)

{
  int *piVar1;
  int *piStack_24;
  FoldExpr *pFStack_20;
  int iStack_1c;
  
  piVar1 = *(int **)(DAT_0001e054 + 0x1df78);
  iStack_1c = *piVar1;
  piStack_24 = param_1;
  pFStack_20 = this;
  FUN_00019a5a(param_1,0x28);
  if (*(char *)&this[6].vftablePtr == '\0') {
    ParameterPackExpansion::ParameterPackExpansion_Constructor_or_Destructor(&piStack_24);
    FUN_00019a5a(param_1,0x20);
    FUN_0001b1c2(param_1,(int)this[4].vftablePtr,(int)this[5].vftablePtr);
    FUN_0001b1c2(param_1,DAT_0001e05c + 0x1dfdc,DAT_0001e05c + 0x1dfe0);
    if (this[3].vftablePtr != (FoldExpr_vftable *)0x0) {
      FUN_00019a5a(param_1,0x20);
      FUN_0001b1c2(param_1,(int)this[4].vftablePtr,(int)this[5].vftablePtr);
      FUN_00019a5a(param_1,0x20);
      FUN_00019a34((int *)this[3].vftablePtr,param_1);
    }
  }
  else {
    if (this[3].vftablePtr != (FoldExpr_vftable *)0x0) {
      FUN_00019a34((int *)this[3].vftablePtr,param_1);
      FUN_00019a5a(param_1,0x20);
      FUN_0001b1c2(param_1,(int)this[4].vftablePtr,(int)this[5].vftablePtr);
      FUN_00019a5a(param_1,0x20);
    }
    FUN_0001b1c2(param_1,DAT_0001e058 + 0x1e016,DAT_0001e058 + 0x1e01a);
    FUN_0001b1c2(param_1,(int)this[4].vftablePtr,(int)this[5].vftablePtr);
    FUN_00019a5a(param_1,0x20);
    ParameterPackExpansion::ParameterPackExpansion_Constructor_or_Destructor(&piStack_24);
  }
                    /* WARNING: Subroutine does not return */
  if (*piVar1 == iStack_1c) {
    FUN_00019a5a(param_1,0x29);
    return;
  }
  __stack_chk_fail();
}


// ==== 0001e064  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion_Constructor_or_Destructor  size=82

void (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::
     ParameterPackExpansion_Constructor_or_Destructor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;
  
  piVar1 = *(int **)(DAT_0001e0c0 + 0x1e078);
  local_1c = *piVar1;
  iVar2 = param_1[1];
  FUN_00019a5a((int *)*param_1,0x28);
  uStack_20 = *(undefined4 *)(iVar2 + 8);
  local_28 = DAT_0001e0c4 + 0x1e094;
  uStack_24 = DAT_0001e0bc;
  FUN_00019a34(&local_28,*param_1);
  FUN_00019a5a((int *)*param_1,0x29);
  if (*piVar1 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001e0c8  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::vfunction5  size=114

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::vfunction5
          (ParameterPackExpansion *this,int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = param_1[1];
  iVar5 = param_1[3];
  iVar4 = param_1[4];
  param_1[3] = -1;
  param_1[4] = -1;
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  iVar1 = DAT_0001e144;
  uVar6 = param_1[4];
  if (uVar6 == 0xffffffff) {
    FUN_0001b1c2(param_1,DAT_0001e148 + 0x1e106,DAT_0001e148 + 0x1e109);
  }
  else if (uVar6 == 0) {
    param_1[1] = iVar2;
  }
  else {
    iVar2 = DAT_0001e144 + 0x1e114;
    for (uVar3 = 1; uVar3 < uVar6; uVar3 = uVar3 + 1) {
      FUN_0001b1c2(param_1,iVar2,iVar1 + 0x1e116);
      param_1[3] = uVar3;
      FUN_00019a34((int *)(this->data).offset_0x4,param_1);
    }
  }
  param_1[3] = iVar5;
  param_1[4] = iVar4;
  return;
}


// ==== 0001e150  (anonymous_namespace)::itanium_demangle::BinaryExpr::vfunction5  size=218

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
(anonymous_namespace)::itanium_demangle::BinaryExpr::vfunction5(BinaryExpr *this,int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  puVar5 = &(this->data).offset_0x8;
  piVar6 = *(int **)(DAT_0001e22c + 0x1e164);
  iVar1 = *piVar6;
  iVar2 = FUN_0001e250(puVar5,(undefined4 *)&stack0xffffffd0);
  if (iVar2 != 0) {
    FUN_0001b1c2(param_1,DAT_0001e234 + 0x1e190,DAT_0001e234 + 0x1e191);
  }
  pcVar3 = (code *)(DAT_0001e23c + 0x1e1a0);
  (*pcVar3)(param_1,DAT_0001e238 + 0x1e19e,DAT_0001e238 + 0x1e19f);
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  (*pcVar3)(param_1,DAT_0001e240 + 0x1e1b2,DAT_0001e240 + 0x1e1b4);
  (*pcVar3)(param_1,(this->data).offset_0x8,(this->data).offset_0xc);
  (*pcVar3)(param_1,DAT_0001e244 + 0x1e1c4,DAT_0001e244 + 0x1e1c6);
  FUN_00019a34((int *)(this->data).offset_0x10,param_1);
  iVar4 = DAT_0001e248 + 0x1e1d6;
  iVar7 = DAT_0001e248 + 0x1e1d7;
  (*pcVar3)(param_1,iVar4,iVar7);
  iVar2 = FUN_0001e250(puVar5,(undefined4 *)&stack0xffffffd0);
  if (iVar2 != 0) {
    if (*piVar6 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar7 = iVar7 - iVar4;
    if (iVar7 != 0) {
      FUN_00019b04(param_1,iVar7);
      __aeabi_memmove(*param_1 + param_1[1],iVar4,iVar7);
      param_1[1] = param_1[1] + iVar7;
    }
    return;
  }
  if (*piVar6 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001e250  FUN_0001e250  size=28

undefined4 FUN_0001e250(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  pcVar1 = (char *)*param_1;
  if ((int)param_1[1] - (int)pcVar1 != param_2[1] - (int)pcVar2) {
    return 0;
  }
  while( true ) {
    if ((char *)param_1[1] == pcVar1) {
      return 1;
    }
    if (*pcVar1 != *pcVar2) break;
    pcVar2 = pcVar2 + 1;
    pcVar1 = pcVar1 + 1;
  }
  return 0;
}


// ==== 0001e26c  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction5  size=62

void __thiscall
(anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction5(PrefixExpr *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001e2ac + 0x1e282);
  (*pcVar1)(param_1,(this->data).offset_0x4,(this->data).offset_0x8);
  (*pcVar1)(param_1,DAT_0001e2b0 + 0x1e28c,DAT_0001e2b0 + 0x1e28d);
  FUN_00019a34((int *)(this->data).offset_0xc,param_1);
  (*pcVar1)(param_1,DAT_0001e2b4 + 0x1e2a0,DAT_0001e2b4 + 0x1e2a1);
  return;
}


// ==== 0001e2b8  (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction9  size=4

void __thiscall (anonymous_namespace)::itanium_demangle::PrefixExpr::vfunction9(PrefixExpr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))(this);
  return;
}


// ==== 0001e2bc  (anonymous_namespace)::itanium_demangle::CastExpr::vfunction5  size=84

void __thiscall
(anonymous_namespace)::itanium_demangle::CastExpr::vfunction5(CastExpr *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001e310 + 0x1e2d2);
  (*pcVar1)(param_1,this[2].vftablePtr,this[3].vftablePtr);
  (*pcVar1)(param_1,DAT_0001e314 + 0x1e2dc,DAT_0001e314 + 0x1e2dd);
  (**(code **)((this[4].vftablePtr)->vfunction1 + 0x10))(this[4].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001e318 + 0x1e2f0,DAT_0001e318 + 0x1e2f2);
  (**(code **)((this[5].vftablePtr)->vfunction1 + 0x10))(this[5].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001e31c + 0x1e306,DAT_0001e31c + 0x1e307);
  return;
}


// ==== 0001e324  (anonymous_namespace)::itanium_demangle::CallExpr::vfunction5  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::CallExpr::vfunction5(CallExpr *this,int *param_1)

{
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,DAT_0001e358 + 0x1e33a,DAT_0001e358 + 0x1e33b);
  FUN_0001e364((int *)(this + 3),param_1);
  FUN_0001b1c2(param_1,DAT_0001e35c + 0x1e350,DAT_0001e35c + 0x1e351);
  return;
}


// ==== 0001e364  FUN_0001e364  size=96

void FUN_0001e364(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = DAT_0001e3c4;
  bVar1 = true;
  iVar3 = DAT_0001e3c4 + 0x1e37a;
  iVar5 = 0;
  while (iVar5 != param_1[1]) {
    iVar6 = param_2[1];
    iVar4 = iVar6;
    if (!bVar1) {
      FUN_0001b1c2(param_2,iVar3,iVar2 + 0x1e37c);
      iVar4 = param_2[1];
    }
    FUN_00019a34(*(int **)(*param_1 + iVar5 * 4),param_2);
    iVar5 = iVar5 + 1;
    if (iVar4 == param_2[1]) {
      param_2[1] = iVar6;
    }
    else {
      bVar1 = false;
    }
  }
  return;
}


// ==== 0001e3c8  FUN_0001e3c8  size=52

void FUN_0001e3c8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_4 - param_3;
  puVar1 = FUN_0001b0ee(param_2 + 0x170,iVar2);
  if (iVar2 != 0) {
    __aeabi_memmove4(puVar1,param_3,iVar2);
  }
  *param_1 = puVar1;
  param_1[1] = iVar2 >> 2;
  return;
}


// ==== 0001e3fc  (anonymous_namespace)::itanium_demangle::ConversionExpr::ConversionExpr  size=26

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::ConversionExpr
          (ConversionExpr *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001e418;
  this->vftablePtr = (ConversionExpr_vftable *)(DAT_0001e41c + 0x1e414);
  (this->data).offset_0x0 = uVar1;
  (this->data).offset_0x4 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0xc = param_3;
  return;
}


// ==== 0001e420  (anonymous_namespace)::itanium_demangle::ConversionExpr::vfunction5  size=74

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionExpr::vfunction5
          (ConversionExpr *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001e470 + 0x1e438);
  (*pcVar1)(param_1,DAT_0001e46c + 0x1e434,DAT_0001e46c + 0x1e435);
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  (*pcVar1)(param_1,DAT_0001e474 + 0x1e44a,DAT_0001e474 + 0x1e44c);
  FUN_0001e364(&(this->data).offset_0x8,param_1);
  (*pcVar1)(param_1,DAT_0001e478 + 0x1e460,DAT_0001e478 + 0x1e461);
  return;
}


// ==== 0001e480  (anonymous_namespace)::itanium_demangle::DeleteExpr::vfunction5  size=64

void __thiscall
(anonymous_namespace)::itanium_demangle::DeleteExpr::vfunction5(DeleteExpr *this,int *param_1)

{
  if ((this->data).offset_0x8 != '\0') {
    FUN_0001b1c2(param_1,DAT_0001e4c0 + 0x1e494,DAT_0001e4c0 + 0x1e496);
  }
  FUN_0001b1c2(param_1,DAT_0001e4c4 + 0x1e4a0,DAT_0001e4c4 + 0x1e4a6);
  if ((this->data).offset_0x9 != '\0') {
    FUN_0001b1c2(param_1,DAT_0001e4c8 + 0x1e4b0,DAT_0001e4c8 + 0x1e4b3);
  }
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  return;
}


// ==== 0001e4d0  FUN_0001e4d0  size=138

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001e4d0(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 *extraout_r0;
  undefined4 *extraout_r0_00;
  int iVar4;
  int extraout_r0_01;
  char *pcVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *unaff_r6;
  int *piVar10;
  undefined4 *puStack_28;
  int local_24;
  
  piVar10 = *(int **)(DAT_0001e55c + 0x1e4e2);
  iVar4 = *piVar10;
  if ((char *)param_1[1] != (char *)*param_1) {
    cVar2 = *(char *)*param_1;
    if (cVar2 == 'D') {
      local_24 = FUN_0001b888(param_1,(char *)param_1[1],param_3);
      if (local_24 == 0) goto LAB_0001e544;
      piVar6 = &local_24;
    }
    else {
      if (cVar2 != 'T') goto LAB_0001e50e;
      (anonymous_namespace)::itanium_demangle::ForwardTemplateReference::ForwardTemplateReference
                ((ForwardTemplateReference *)param_1);
      if (extraout_r0_01 == 0) goto LAB_0001e544;
      piVar6 = (int *)&stack0xffffffe0;
    }
    FUN_0001aedc(param_1 + 0x25,piVar6);
LAB_0001e544:
    iVar4 = *piVar10 - iVar4;
    if (iVar4 == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
LAB_0001e50e:
  if (*piVar10 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  piVar10 = *(int **)(DAT_0001b36c + 0x1b248);
  local_24 = *piVar10;
  pbVar9 = (byte *)*param_1;
  pbVar8 = (byte *)param_1[1];
  puStack_28 = unaff_r6;
  if ((pbVar9 != pbVar8) && (*pbVar9 == 0x53)) {
    pbVar7 = pbVar9 + 1;
    *param_1 = (int)pbVar7;
    if (pbVar8 == pbVar7) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*pbVar7;
    }
    iVar4 = islower(uVar3);
    if (iVar4 == 0) {
      if ((pbVar7 == pbVar8) || (*pbVar7 != 0x5f)) {
        puStack_28 = (undefined4 *)0x0;
        iVar4 = FUN_0001b08c(param_1,(int *)&puStack_28);
        if (iVar4 == 0) {
          puStack_28 = (undefined4 *)((int)puStack_28 + 1);
          pcVar5 = (char *)*param_1;
          if ((pcVar5 != (char *)param_1[1]) && (*pcVar5 == '_')) {
            *param_1 = (int)(pcVar5 + 1);
          }
        }
      }
      else {
        *param_1 = (int)(pbVar9 + 2);
      }
    }
    else if (pbVar8 != pbVar7) {
      bVar1 = *pbVar7;
      switch(bVar1) {
      case 0x61:
        *param_1 = (int)(pbVar9 + 2);
        puStack_28 = (undefined4 *)0x0;
        break;
      case 0x62:
        *param_1 = (int)(pbVar9 + 2);
        puStack_28 = (undefined4 *)0x1;
        break;
      case 99:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
        goto switchD_0001b282_caseD_63;
      case 100:
        *param_1 = (int)(pbVar9 + 2);
        puStack_28 = (undefined4 *)0x5;
        break;
      case 0x69:
        *param_1 = (int)(pbVar9 + 2);
        puStack_28 = (undefined4 *)0x3;
        break;
      default:
        if (bVar1 == 0x6f) {
          *param_1 = (int)(pbVar9 + 2);
          puStack_28 = (undefined4 *)0x4;
        }
        else {
          if (bVar1 != 0x73) goto switchD_0001b282_caseD_63;
          *param_1 = (int)(pbVar9 + 2);
          puStack_28 = (undefined4 *)0x2;
        }
      }
      (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution
                ((SpecialSubstitution *)param_1,&puStack_28);
      (anonymous_namespace)::itanium_demangle::AbiTagAttr::AbiTagAttr
                ((AbiTagAttr *)param_1,extraout_r0);
      puStack_28 = extraout_r0_00;
      if (extraout_r0_00 != extraout_r0) {
        FUN_0001aedc(param_1 + 0x25,&puStack_28);
      }
    }
  }
switchD_0001b282_caseD_63:
  local_24 = *piVar10 - local_24;
  if (local_24 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_24);
}


// ==== 0001e560  FUN_0001e560  size=104

void FUN_0001e560(int *param_1)

{
  int extraout_r0;
  int iVar1;
  int *piVar2;
  int local_24;
  undefined4 local_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_0001e5c8 + 0x1e572);
  local_1c = *piVar2;
  (anonymous_namespace)::itanium_demangle::NameType::NameType((NameType *)param_1);
  if ((((extraout_r0 != 0) && ((char *)param_1[1] != (char *)*param_1)) &&
      (*(char *)*param_1 == 'I')) && (local_24 = FUN_0001b370(param_1,0), local_24 != 0)) {
    (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::NameWithTemplateArgs
              ((NameWithTemplateArgs *)param_1,&local_20,&local_24);
  }
  iVar1 = *piVar2 - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


// ==== 0001e5cc  (anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::QualifiedName
          (QualifiedName *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee((int)(this + 0x17),0x10);
  iVar1 = DAT_0001e5f4;
  iVar3 = *param_2;
  iVar4 = *param_1;
  *piVar2 = DAT_0001e5f8 + 0x1e5ee;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = iVar3;
  return;
}


// ==== 0001e5fc  (anonymous_namespace)::itanium_demangle::DtorName::DtorName  size=246

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall (anonymous_namespace)::itanium_demangle::DtorName::DtorName(DtorName *this)

{
  int iVar1;
  int extraout_r0;
  int iVar2;
  int extraout_r0_00;
  int *piVar3;
  DtorName_vftable *pDVar4;
  int extraout_r2;
  int *piVar5;
  int local_24;
  undefined4 local_20;
  int local_1c;
  
  piVar5 = *(int **)(DAT_0001e6f8 + 0x1e60e);
  local_1c = *piVar5;
  if (((DtorName_vftable *)(this->data).offset_0x0 == this->vftablePtr) ||
     (9 < *(byte *)&this->vftablePtr->vfunction1 - 0x30)) {
    iVar2 = FUN_00019b34((int *)this,(char *)(DAT_0001e6fc + 0x1e64e),
                         (char *)(DAT_0001e6fc + 0x1e650));
    if (iVar2 == 0) {
      FUN_00019b34((int *)this,(char *)(DAT_0001e704 + 0x1e674),(char *)(DAT_0001e704 + 0x1e676));
      LiteralOperator::LiteralOperator((LiteralOperator *)this,(undefined1 *)0x0);
      if (((extraout_r0_00 != 0) &&
          ((DtorName_vftable *)(this->data).offset_0x0 != this->vftablePtr)) &&
         ((*(char *)&this->vftablePtr->vfunction1 == 'I' &&
          (local_24 = FUN_0001b370(this,0), local_24 != 0)))) {
        NameWithTemplateArgs::NameWithTemplateArgs((NameWithTemplateArgs *)this,&local_20,&local_24)
        ;
      }
    }
    else {
      pDVar4 = (DtorName_vftable *)(this->data).offset_0x0;
      if ((pDVar4 == this->vftablePtr) || (9 < *(byte *)&this->vftablePtr->vfunction1 - 0x30)) {
        iVar2 = FUN_0001e4d0((int *)this,pDVar4,extraout_r2);
      }
      else {
        iVar2 = FUN_0001e560((int *)this);
      }
      if (iVar2 != 0) {
        piVar3 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
        iVar1 = DAT_0001e6f4;
        *piVar3 = DAT_0001e700 + 0x1e6da;
        piVar3[1] = iVar1;
        piVar3[2] = iVar2;
      }
    }
    if (*piVar5 - local_1c == 0) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*piVar5 - local_1c);
  }
  if (*piVar5 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  piVar5 = *(int **)(DAT_0001e5c8 + 0x1e572);
  local_1c = *piVar5;
  NameType::NameType((NameType *)this);
  if ((((extraout_r0 != 0) && ((DtorName_vftable *)(this->data).offset_0x0 != this->vftablePtr)) &&
      (*(char *)&this->vftablePtr->vfunction1 == 'I')) && (iVar2 = FUN_0001b370(this,0), iVar2 != 0)
     ) {
    NameWithTemplateArgs::NameWithTemplateArgs((NameWithTemplateArgs *)this,&local_20,&local_24);
  }
  iVar2 = *piVar5 - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0001e708  (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::GlobalQualifiedName  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::GlobalQualifiedName
          (GlobalQualifiedName *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
  iVar1 = DAT_0001e728;
  iVar3 = *param_1;
  *piVar2 = (int)&DAT_0001e728 + DAT_0001e72c;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}


// ==== 0001e730  (anonymous_namespace)::itanium_demangle::NameType::NameType  size=144

void __thiscall (anonymous_namespace)::itanium_demangle::NameType::NameType(NameType *this)

{
  int iVar1;
  NameType_vftable *pNVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  NameType_vftable *local_28;
  NameType_vftable *pNStack_24;
  int local_20;
  int local_1c;
  
  piVar7 = *(int **)(DAT_0001e7c4 + 0x1e746);
  local_1c = *piVar7;
  local_20 = 0;
  iVar1 = FUN_0001bd5e(&this->vftablePtr,&local_20);
  iVar3 = DAT_0001e7c8;
  if ((iVar1 == 0) &&
     (pNVar2 = this->vftablePtr, local_20 - 1U < (uint)((this->data).offset_0x0 - (int)pNVar2))) {
    pNStack_24 = (NameType_vftable *)((int)&pNVar2->vfunction1 + local_20);
    pcVar5 = (char *)(DAT_0001e7c8 + 0x1e76a);
    this->vftablePtr = pNStack_24;
    local_28 = pNVar2;
    iVar3 = FUN_0001a9a8(&local_28,pcVar5,(char *)(iVar3 + 0x1e774));
    if (iVar3 == 0) {
      FUN_0001e7d4((int)this,&local_28);
    }
    else {
      piVar4 = FUN_0001b0ee((int)(this + 0x17),0x10);
      iVar3 = DAT_0001e7c0;
      iVar1 = DAT_0001e7d0 + 0x1e792;
      iVar6 = DAT_0001e7d0 + 0x1e7a7;
      *piVar4 = DAT_0001e7cc + 0x1e796;
      piVar4[1] = iVar3;
      piVar4[2] = iVar1;
      piVar4[3] = iVar6;
    }
  }
  iVar3 = *piVar7 - local_1c;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0001e7d4  FUN_0001e7d4  size=28

void FUN_0001e7d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  iVar1 = DAT_0001bcfc;
  iVar3 = *param_2;
  iVar4 = param_2[1];
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  return;
}


// ==== 0001e7f0  (anonymous_namespace)::itanium_demangle::QualifiedName::vfunction5  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::vfunction5(QualifiedName *this,int *param_1)

{
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  FUN_0001b1c2(param_1,DAT_0001e818 + 0x1e806,DAT_0001e818 + 0x1e808);
  FUN_00019a34((int *)(this->data).offset_0x8,param_1);
  return;
}


// ==== 0001e81c  (anonymous_namespace)::itanium_demangle::QualifiedName::vfunction7  size=14

void __thiscall
(anonymous_namespace)::itanium_demangle::QualifiedName::vfunction7(QualifiedName *this,int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(this);
  return;
}


// ==== 0001e830  (anonymous_namespace)::itanium_demangle::LiteralOperator::LiteralOperator  size=1662

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::LiteralOperator
          (LiteralOperator *this,undefined1 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  int *piVar5;
  LiteralOperator_vftable *pLVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  
  piVar12 = *(int **)(DAT_0001ebb4 + 0x1e842);
  iVar4 = *piVar12;
  pLVar6 = this->vftablePtr;
  uVar8 = (int)this[1].vftablePtr - (int)pLVar6;
  if (this[1].vftablePtr == pLVar6) goto switchD_0001e85e_caseD_62;
  iVar9 = *(byte *)&pLVar6->vfunction1 - 0x61;
  switch(iVar9) {
  case 0:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'N') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef48 + 0x1ed54);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'S') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 != iVar4) goto LAB_0001ee18;
        pcVar7 = (char *)(DAT_0001ef4c + 0x1ed68);
        goto LAB_0001eeb4;
      }
      if (cVar1 == 'n' || cVar1 == 'd') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ebb8 + 0x1e8c2);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'a') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef44 + 0x1ec7a);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 2:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'v') {
        uVar2 = *(undefined1 *)&this[0x5a].vftablePtr;
        pLVar6 = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        bVar3 = *(byte *)((int)&this[0x5a].vftablePtr + 1);
        this->vftablePtr = pLVar6;
        *(undefined1 *)&this[0x5a].vftablePtr = 0;
        uVar8 = (uint)param_1 | (uint)bVar3;
        if (uVar8 != 0) {
          uVar8 = 1;
        }
        *(char *)((int)&this[0x5a].vftablePtr + 1) = (char)uVar8;
        PixelVectorType::PixelVectorType((PixelVectorType *)this,pLVar6,0x76,iVar9);
        if (extraout_r0_00 != 0) {
          if (param_1 != (undefined1 *)0x0) {
            *param_1 = 1;
          }
          ConversionOperatorType::ConversionOperatorType
                    ((ConversionOperatorType *)this,(undefined4 *)&stack0xffffffd8);
        }
        *(undefined1 *)&this[0x5a].vftablePtr = uVar2;
        *(byte *)((int)&this[0x5a].vftablePtr + 1) = bVar3;
      }
      else {
        if (cVar1 == 'm') {
          this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
          if (*piVar12 == iVar4) {
            pcVar7 = (char *)(DAT_0001ef50 + 0x1ecee);
            goto LAB_0001eeb4;
          }
          goto LAB_0001ee18;
        }
        if (cVar1 == 'o') {
          this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
          if (*piVar12 == iVar4) {
            pcVar7 = (char *)(DAT_0001ef54 + 0x1ed04);
            goto LAB_0001eeb4;
          }
          goto LAB_0001ee18;
        }
        if (cVar1 == 'l') {
          this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
          if (*piVar12 == iVar4) {
            pcVar7 = (char *)(DAT_0001ebd4 + 0x1ea26);
            goto LAB_0001ef0e;
          }
          goto LAB_0001ee18;
        }
      }
    }
    break;
  case 3:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'V') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef64 + 0x1ed7c);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'v') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef60 + 0x1ed90);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'e') {
LAB_0001eb9c:
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = &UNK_0001ebb2 + DAT_0001ef38;
LAB_0001eeb4:
          FUN_0001f012((int)this,pcVar7);
          return;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'l') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        piVar5 = FUN_0001b0ee((int)(this + 0x5c),0x10);
        iVar9 = DAT_0001ef40;
        iVar10 = DAT_0001ef5c + 0x1edac;
        iVar11 = DAT_0001ef5c + 0x1edbb;
        *piVar5 = DAT_0001ef58 + 0x1edb0;
        piVar5[1] = iVar9;
        piVar5[2] = iVar10;
        piVar5[3] = iVar11;
      }
      else if (cVar1 == 'a') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          FUN_0001f060((int)this,(char *)(DAT_0001ebbc + 0x1e900));
          return;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 4:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'O') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef68 + 0x1ec1c);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'q') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef6c + 0x1ec32);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'o') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ebd8 + 0x1ea56);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 6:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 't') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ebec + 0x1eb9c);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'e') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ebdc + 0x1ea80);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 8:
    if ((1 < uVar8) && (*(char *)((int)&pLVar6->vfunction1 + 1) == 'x')) {
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001ebc0 + 0x1e930);
        goto LAB_0001ef0e;
      }
      goto LAB_0001ee18;
    }
    break;
  case 0xb:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'S') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef78 + 0x1edca);
          goto LAB_0001eed6;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 't') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef7c + 0x1edde);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'i') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        NameType::NameType((NameType *)this);
        if (extraout_r0_01 != 0) {
          piVar5 = FUN_0001b0ee((int)(this + 0x5c),0xc);
          iVar9 = DAT_0001ef3c;
          *piVar5 = DAT_0001ef70 + 0x1ee08;
          piVar5[1] = iVar9;
          piVar5[2] = extraout_r0_01;
        }
      }
      else {
        if (cVar1 == 's') {
          this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
          if (*piVar12 == iVar4) {
            pcVar7 = (char *)(DAT_0001ef74 + 0x1ee30);
            goto LAB_0001ef0e;
          }
          goto LAB_0001ee18;
        }
        if (cVar1 == 'e') {
          this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
          if (*piVar12 == iVar4) {
            pcVar7 = (char *)(DAT_0001ebe0 + 0x1eabc);
            goto LAB_0001ef0e;
          }
          goto LAB_0001ee18;
        }
      }
    }
    break;
  case 0xc:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'I') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef84 + 0x1ee44);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'L') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef88 + 0x1ee58);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'm') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef8c + 0x1ee6c);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'l') goto LAB_0001eb9c;
      if (cVar1 == 'i') goto LAB_0001ebf0;
    }
    break;
  case 0xd:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'w') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          FUN_0001f0d2((int)this,(char *)(DAT_0001ef98 + 0x1ee82));
          return;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'e') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef90 + 0x1eea2);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'g') {
LAB_0001ebf0:
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 != iVar4) goto LAB_0001ee18;
        pcVar7 = (char *)(DAT_0001ef80 + 0x1ec06);
        goto LAB_0001eeb4;
      }
      if (cVar1 == 't') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef94 + 0x1eeb6);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'a') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          FUN_0001f0ac((int)this,(char *)(DAT_0001ebe4 + 0x1eb1e));
          return;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 0xe:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'R') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001efa0 + 0x1ec48);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'r') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ef9c + 0x1ec5e);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'o') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ebe8 + 0x1eb58);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 0xf:
    if (uVar8 < 2) break;
    cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
    switch(cVar1) {
    case 'l':
    case 's':
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001ebc4 + 0x1e970);
        goto LAB_0001eeb4;
      }
      break;
    case 'm':
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001efa8 + 0x1eed8);
        goto LAB_0001eed6;
      }
      break;
    case 'n':
    case 'o':
    case 'q':
    case 'r':
      goto switchD_0001e85e_caseD_62;
    case 'p':
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001efac + 0x1eefa);
LAB_0001ef0e:
        FUN_0001efec((int)this,pcVar7);
        return;
      }
      break;
    case 't':
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001efb0 + 0x1ef10);
        goto LAB_0001ef0e;
      }
      break;
    default:
      if (cVar1 == 'L') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001efa4 + 0x1ec96);
          goto LAB_0001ef0e;
        }
        break;
      }
      goto switchD_0001e85e_caseD_62;
    }
    goto LAB_0001ee18;
  case 0x10:
    if ((1 < uVar8) && (*(char *)((int)&pLVar6->vfunction1 + 1) == 'u')) {
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001ebc8 + 0x1e994);
        goto LAB_0001eeb4;
      }
      goto LAB_0001ee18;
    }
    break;
  case 0x11:
    if (1 < uVar8) {
      cVar1 = *(char *)((int)&pLVar6->vfunction1 + 1);
      if (cVar1 == 'M') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001efb4 + 0x1ecac);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'S') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001efbc + 0x1ecc2);
          goto LAB_0001eed6;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 's') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001efb8 + 0x1ecd8);
          goto LAB_0001ef0e;
        }
        goto LAB_0001ee18;
      }
      if (cVar1 == 'm') {
        this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
        if (*piVar12 == iVar4) {
          pcVar7 = (char *)(DAT_0001ebcc + 0x1e9ca);
          goto LAB_0001eeb4;
        }
        goto LAB_0001ee18;
      }
    }
    break;
  case 0x12:
    if ((1 < uVar8) && (*(char *)((int)&pLVar6->vfunction1 + 1) == 's')) {
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      if (*piVar12 == iVar4) {
        pcVar7 = (char *)(DAT_0001ebd0 + 0x1e9ee);
LAB_0001eed6:
        FUN_0001f086((int)this,pcVar7);
        return;
      }
      goto LAB_0001ee18;
    }
    break;
  case 0x15:
    if ((1 < uVar8) && (*(byte *)((int)&pLVar6->vfunction1 + 1) - 0x30 < 10)) {
      this->vftablePtr = (LiteralOperator_vftable *)((int)&pLVar6->vfunction1 + 2);
      NameType::NameType((NameType *)this);
      if (extraout_r0 != 0) {
        ConversionOperatorType::ConversionOperatorType
                  ((ConversionOperatorType *)this,(undefined4 *)&stack0xffffffd4);
      }
    }
  }
switchD_0001e85e_caseD_62:
  if (*piVar12 == iVar4) {
    return;
  }
LAB_0001ee18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001efc0  (anonymous_namespace)::itanium_demangle::DtorName::vfunction5  size=34

void __thiscall
(anonymous_namespace)::itanium_demangle::DtorName::vfunction5(DtorName *this,int *param_1)

{
  int *piVar1;
  
  FUN_0001b1c2(param_1,DAT_0001efe4 + 0x1efd0,DAT_0001efe4 + 0x1efd1);
  piVar1 = (int *)(this->data).offset_0x4;
                    /* WARNING: Could not recover jumptable at 0x0001efe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  return;
}


// ==== 0001efec  FUN_0001efec  size=38

void FUN_0001efec(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001f012  FUN_0001f012  size=38

void FUN_0001f012(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001f038  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::ConversionOperatorType  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::ConversionOperatorType
          (ConversionOperatorType *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
  iVar1 = DAT_0001f058;
  iVar3 = *param_1;
  *piVar2 = (int)&DAT_0001f058 + DAT_0001f05c;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}


// ==== 0001f060  FUN_0001f060  size=38

void FUN_0001f060(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001f086  FUN_0001f086  size=38

void FUN_0001f086(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001f0ac  FUN_0001f0ac  size=38

void FUN_0001f0ac(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001f0d2  FUN_0001f0d2  size=38

void FUN_0001f0d2(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 0001f0f8  (anonymous_namespace)::itanium_demangle::ConversionOperatorType::vfunction5  size=34

void __thiscall
(anonymous_namespace)::itanium_demangle::ConversionOperatorType::vfunction5
          (ConversionOperatorType *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001f11c + 0x1f108,DAT_0001f11c + 0x1f111);
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  return;
}


// ==== 0001f124  (anonymous_namespace)::itanium_demangle::LiteralOperator::vfunction5  size=34

void __thiscall
(anonymous_namespace)::itanium_demangle::LiteralOperator::vfunction5
          (LiteralOperator *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001f148 + 0x1f134,DAT_0001f148 + 0x1f13f);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  return;
}


// ==== 0001f150  (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction5  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction5
          (GlobalQualifiedName *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001f170 + 0x1f160,DAT_0001f170 + 0x1f162);
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  return;
}


// ==== 0001f174  (anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction7  size=14

void __thiscall
(anonymous_namespace)::itanium_demangle::GlobalQualifiedName::vfunction7
          (GlobalQualifiedName *this,int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x18))(this);
  return;
}


// ==== 0001f188  (anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr  size=30

void __thiscall
(anonymous_namespace)::itanium_demangle::MemberExpr::MemberExpr
          (MemberExpr *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001f1a8;
  this->vftablePtr = (MemberExpr_vftable *)(DAT_0001f1ac + 0x1f1a0);
  (this->data).offset_0x0 = uVar1;
  (this->data).offset_0x4 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0xc = param_3;
  (this->data).offset_0x10 = param_4;
  return;
}


// ==== 0001f1b0  (anonymous_namespace)::itanium_demangle::MemberExpr::vfunction5  size=36

void __thiscall
(anonymous_namespace)::itanium_demangle::MemberExpr::vfunction5(MemberExpr *this,int *param_1)

{
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  FUN_0001b1c2(param_1,(this->data).offset_0x8,(this->data).offset_0xc);
  FUN_00019a34((int *)(this->data).offset_0x10,param_1);
  return;
}


// ==== 0001f1d8  (anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::vfunction5  size=72

void __thiscall
(anonymous_namespace)::itanium_demangle::ArraySubscriptExpr::vfunction5
          (ArraySubscriptExpr *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f224 + 0x1f1f0);
  (*pcVar1)(param_1,DAT_0001f220 + 0x1f1ec,DAT_0001f220 + 0x1f1ed);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001f228 + 0x1f202,DAT_0001f228 + 0x1f204);
  FUN_00019a34((int *)this[3].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001f22c + 0x1f216,DAT_0001f22c + 0x1f217);
  return;
}


// ==== 0001f234  (anonymous_namespace)::itanium_demangle::BracedExpr::BracedExpr  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::BracedExpr
          (BracedExpr *this,undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
  iVar2 = DAT_0001f268;
  uVar1 = *param_3;
  iVar4 = *param_2;
  iVar5 = *param_1;
  *piVar3 = DAT_0001f26c + 0x1f25c;
  piVar3[1] = iVar2;
  piVar3[2] = iVar5;
  piVar3[3] = iVar4;
  *(undefined1 *)(piVar3 + 4) = uVar1;
  return;
}


// ==== 0001f270  (anonymous_namespace)::itanium_demangle::BracedExpr::vfunction5  size=90

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedExpr::vfunction5(BracedExpr *this,int *param_1)

{
  int *piVar1;
  
  if ((this->data).offset_0xc == '\0') {
    FUN_00019a5a(param_1,0x2e);
    FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  }
  else {
    FUN_00019a5a(param_1,0x5b);
    FUN_00019a34((int *)(this->data).offset_0x4,param_1);
    FUN_00019a5a(param_1,0x5d);
  }
  piVar1 = (int *)(this->data).offset_0x8;
  if (1 < (byte)((char)piVar1[1] + 0xbfU)) {
    FUN_0001b1c2(param_1,DAT_0001f2cc + 0x1f2ba,DAT_0001f2cc + 0x1f2bd);
    piVar1 = (int *)(this->data).offset_0x8;
  }
  FUN_00019a34(piVar1,param_1);
  return;
}


// ==== 0001f2d4  (anonymous_namespace)::itanium_demangle::BracedRangeExpr::vfunction5  size=88

void __thiscall
(anonymous_namespace)::itanium_demangle::BracedRangeExpr::vfunction5
          (BracedRangeExpr *this,int *param_1)

{
  int *piVar1;
  
  FUN_00019a5a(param_1,0x5b);
  FUN_00019a34((this->data).offset_0x4,param_1);
  FUN_0001b1c2(param_1,DAT_0001f32c + 0x1f2f4,DAT_0001f32c + 0x1f2f9);
  FUN_00019a34((int *)(this->data).offset_0x8,param_1);
  FUN_00019a5a(param_1,0x5d);
  piVar1 = (int *)(this->data).offset_0xc;
  if (1 < (byte)((char)piVar1[1] + 0xbfU)) {
    FUN_0001b1c2(param_1,DAT_0001f330 + 0x1f31c,DAT_0001f330 + 0x1f31f);
    piVar1 = (int *)(this->data).offset_0xc;
  }
  FUN_00019a34(piVar1,param_1);
  return;
}


// ==== 0001f338  (anonymous_namespace)::itanium_demangle::InitListExpr::InitListExpr  size=26

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::InitListExpr
          (InitListExpr *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001f354;
  this->vftablePtr = (InitListExpr_vftable *)(DAT_0001f358 + 0x1f350);
  (this->data).offset_0x0 = uVar1;
  (this->data).offset_0x4 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0xc = param_3;
  return;
}


// ==== 0001f35c  (anonymous_namespace)::itanium_demangle::InitListExpr::vfunction5  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::InitListExpr::vfunction5(InitListExpr *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(this->data).offset_0x4;
  if (piVar1 != (int *)0x0) {
    FUN_00019a34(piVar1,param_1);
  }
  FUN_00019a5a(param_1,0x7b);
  FUN_0001e364(&(this->data).offset_0x8,param_1);
  FUN_00019a5a(param_1,0x7d);
  return;
}


// ==== 0001f390  (anonymous_namespace)::itanium_demangle::PostfixExpr::vfunction5  size=62

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixExpr::vfunction5(PostfixExpr *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f3d4 + 0x1f3a8);
  (*pcVar1)(param_1,DAT_0001f3d0 + 0x1f3a4,DAT_0001f3d0 + 0x1f3a5);
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  (*pcVar1)(param_1,DAT_0001f3d8 + 0x1f3ba,DAT_0001f3d8 + 0x1f3bb);
  (*pcVar1)(param_1,(this->data).offset_0x8,(this->data).offset_0xc);
  return;
}


// ==== 0001f3e0  (anonymous_namespace)::itanium_demangle::NewExpr::NewExpr  size=48

void __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::NewExpr
          (NewExpr *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
          ,undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  NewExpr_vftable *pNVar2;
  
  uVar1 = DAT_0001f410;
  pNVar2 = (NewExpr_vftable *)(DAT_0001f414 + 0x1f3fc);
  (this->data).offset_0x18 = param_6;
  (this->data).offset_0x19 = param_7;
  this->vftablePtr = pNVar2;
  (this->data).offset_0x0 = uVar1;
  (this->data).offset_0x4 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0xc = param_3;
  (this->data).offset_0x10 = param_4;
  (this->data).offset_0x14 = param_5;
  return;
}


// ==== 0001f418  (anonymous_namespace)::itanium_demangle::NewExpr::vfunction5  size=152

void __thiscall
(anonymous_namespace)::itanium_demangle::NewExpr::vfunction5(NewExpr *this,int *param_1)

{
  if ((this->data).offset_0x18 != '\0') {
    FUN_0001b1c2(param_1,DAT_0001f4b0 + 0x1f42c,DAT_0001f4b0 + 0x1f437);
  }
  FUN_0001b1c2(param_1,DAT_0001f4b4 + 0x1f43a,DAT_0001f4b4 + 0x1f43d);
  if ((this->data).offset_0x19 != '\0') {
    FUN_0001b1c2(param_1,DAT_0001f4b8 + 0x1f44a,DAT_0001f4b8 + 0x1f44c);
  }
  FUN_00019a5a(param_1,0x20);
  if ((this->data).offset_0x8 != 0) {
    FUN_0001b1c2(param_1,DAT_0001f4bc + 0x1f462,DAT_0001f4bc + 0x1f463);
    FUN_0001e364(&(this->data).offset_0x4,param_1);
    FUN_0001b1c2(param_1,DAT_0001f4c0 + 0x1f478,DAT_0001f4c0 + 0x1f479);
  }
  FUN_00019a34((int *)(this->data).offset_0xc,param_1);
  if ((this->data).offset_0x14 != 0) {
    FUN_0001b1c2(param_1,DAT_0001f4c4 + 0x1f490,DAT_0001f4c4 + 0x1f491);
    FUN_0001e364(&(this->data).offset_0x10,param_1);
    FUN_0001b1c2(param_1,DAT_0001f4c8 + 0x1f4a6,DAT_0001f4c8 + 0x1f4a7);
    return;
  }
  return;
}


// ==== 0001f4cc  (anonymous_namespace)::itanium_demangle::NewExpr::vfunction9  size=4

void __thiscall (anonymous_namespace)::itanium_demangle::NewExpr::vfunction9(NewExpr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))(this);
  return;
}


// ==== 0001f4d0  (anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr  size=30

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::EnclosingExpr
          (EnclosingExpr *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001f4f0;
  this->vftablePtr = (EnclosingExpr_vftable *)(DAT_0001f4f4 + 0x1f4e4);
  (this->data).offset_0x0 = uVar1;
  (this->data).offset_0x4 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0xc = param_3;
  (this->data).offset_0x10 = param_4;
  (this->data).offset_0x14 = param_5;
  return;
}


// ==== 0001f4f8  (anonymous_namespace)::itanium_demangle::EnclosingExpr::vfunction5  size=40

void __thiscall
(anonymous_namespace)::itanium_demangle::EnclosingExpr::vfunction5(EnclosingExpr *this,int *param_1)

{
  FUN_0001b1c2(param_1,(this->data).offset_0x4,(this->data).offset_0x8);
  FUN_00019a34((int *)(this->data).offset_0xc,param_1);
  FUN_0001b1c2(param_1,(this->data).offset_0x10,(this->data).offset_0x14);
  return;
}


// ==== 0001f524  (anonymous_namespace)::itanium_demangle::ConditionalExpr::vfunction5  size=94

void __thiscall
(anonymous_namespace)::itanium_demangle::ConditionalExpr::vfunction5
          (ConditionalExpr *this,int *param_1)

{
  code *pcVar1;
  code *pcVar2;
  
  pcVar1 = (code *)(DAT_0001f588 + 0x1f53c);
  (*pcVar1)(param_1,DAT_0001f584 + 0x1f538,DAT_0001f584 + 0x1f539);
  pcVar2 = (code *)(DAT_0001f58c + 0x1f54a);
  (*pcVar2)(this[2].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001f590 + 0x1f552,DAT_0001f590 + 0x1f557);
  (*pcVar2)(this[3].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001f594 + 0x1f564,DAT_0001f594 + 0x1f569);
  (*pcVar2)(this[4].vftablePtr,param_1);
  (*pcVar1)(param_1,DAT_0001f598 + 0x1f578,DAT_0001f598 + 0x1f579);
  return;
}


// ==== 0001f5a0  (anonymous_namespace)::itanium_demangle::ParameterPackExpansion::ParameterPackExpansion_Constructor_or_Destructor  size=94

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPackExpansion::
ParameterPackExpansion_Constructor_or_Destructor(ParameterPackExpansion *this,int *param_1)

{
  int *piVar1;
  ParameterPackExpansion local_28;
  int local_1c;
  
  piVar1 = *(int **)(DAT_0001f608 + 0x1f5b6);
  local_1c = *piVar1;
  FUN_0001b1c2(param_1,DAT_0001f60c + 0x1f5b8,DAT_0001f60c + 0x1f5c2);
  local_28.data.offset_0x4 = (this->data).offset_0x4;
  local_28.vftablePtr = (ParameterPackExpansion_vftable *)(DAT_0001f610 + 0x1f5d6);
  local_28.data.offset_0x0 = DAT_0001f604;
  vfunction5(&local_28,param_1);
  if (*piVar1 == local_1c) {
    FUN_0001b1c2(param_1,DAT_0001f614 + 0x1f5ec,DAT_0001f614 + 0x1f5ed);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0001f61c  (anonymous_namespace)::itanium_demangle::NodeArrayNode::vfunction5  size=6

void __thiscall
(anonymous_namespace)::itanium_demangle::NodeArrayNode::vfunction5(NodeArrayNode *this,int *param_1)

{
  FUN_0001e364((int *)(this + 2),param_1);
  return;
}


// ==== 0001f628  (anonymous_namespace)::itanium_demangle::ThrowExpr::vfunction5  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::ThrowExpr::vfunction5(ThrowExpr *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001f648 + 0x1f638,DAT_0001f648 + 0x1f63e);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  return;
}


// ==== 0001f650  (anonymous_namespace)::itanium_demangle::CtorDtorName::CtorDtorName  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::CtorDtorName
          (CtorDtorName *this,undefined4 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
  iVar2 = DAT_0001f684;
  iVar4 = *param_3;
  uVar1 = *param_2;
  iVar5 = *param_1;
  *piVar3 = DAT_0001f688 + 0x1f678;
  piVar3[1] = iVar2;
  piVar3[2] = iVar5;
  *(undefined1 *)(piVar3 + 3) = uVar1;
  piVar3[4] = iVar4;
  return;
}


// ==== 0001f68c  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction5  size=74

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction5
          (ExpandedSpecialSubstitution *this,int *param_1)

{
  byte *pbVar1;
  int iVar2;
  
  switch((this->data).offset_0x4) {
  case 0:
    iVar2 = DAT_0001f6dc + 0x1f6a4;
    pbVar1 = (byte *)(DAT_0001f6dc + 0x1f6b2);
    break;
  case 1:
    iVar2 = DAT_0001f6e0 + 0x1f6ae;
    pbVar1 = (byte *)(DAT_0001f6e0 + 0x1f6bf);
    break;
  case 2:
    iVar2 = DAT_0001f6e4 + 0x1f6b8;
    pbVar1 = (byte *)(DAT_0001f6e4 + 0x1f6fe);
    break;
  case 3:
    iVar2 = DAT_0001f6e8 + 0x1f6c2;
    goto LAB_0001f6c6;
  case 4:
    iVar2 = DAT_0001f6ec + 0x1f6c8;
LAB_0001f6c6:
    pbVar1 = (byte *)(iVar2 + 0x31);
    break;
  case 5:
    iVar2 = DAT_0001f6f0 + 0x1f6d2;
    pbVar1 = &switchD_0001f700::switchdataD_0001f704 + DAT_0001f6f0;
    break;
  default:
    return;
  }
  FUN_0001b1c2(param_1,iVar2,(int)pbVar1);
  return;
}


// ==== 0001f6f4  (anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction7  size=66

void __thiscall
(anonymous_namespace)::itanium_demangle::ExpandedSpecialSubstitution::vfunction7
          (ExpandedSpecialSubstitution *this,int param_1)

{
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
  case 2:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001f740 + 0x1f710));
    return;
  case 3:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001f744 + 0x1f724));
    return;
  case 4:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001f748 + 0x1f72e));
    return;
  case 5:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001f74c + 0x1f738));
    return;
  default:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001f73c + 0x1f71a));
    return;
  }
}


// ==== 0001f754  (anonymous_namespace)::itanium_demangle::CtorDtorName::vfunction5  size=80

void __thiscall
(anonymous_namespace)::itanium_demangle::CtorDtorName::vfunction5(CtorDtorName *this,int *param_1)

{
  int *piVar1;
  int local_24;
  int iStack_20;
  int local_1c;
  
  piVar1 = *(int **)(DAT_0001f7a4 + 0x1f768);
  local_1c = *piVar1;
  if ((this->data).offset_0x8 != '\0') {
    FUN_0001b1c2(param_1,DAT_0001f7a8 + 0x1f778,DAT_0001f7a8 + 0x1f779);
  }
  (**(code **)(*(int *)(this->data).offset_0x4 + 0x18))(&local_24);
  FUN_0001b1c2(param_1,local_24,iStack_20);
  if (*piVar1 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001f7b0  FUN_0001f7b0  size=88

void FUN_0001f7b0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint local_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_0001f808 + 0x1f7c8);
  local_1c = *piVar2;
  local_20 = 0;
  iVar1 = FUN_0001bd5e(param_2,(int *)&local_20);
  if ((iVar1 == 0) && (iVar1 = *param_2, local_20 <= (uint)(param_2[1] - iVar1))) {
    *param_2 = local_20 + iVar1;
    *param_1 = iVar1;
    param_1[1] = local_20 + iVar1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0001f80c  (anonymous_namespace)::itanium_demangle::AbiTagAttr::vfunction5  size=64

void __thiscall
(anonymous_namespace)::itanium_demangle::AbiTagAttr::vfunction5(AbiTagAttr *this,int *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = *(int **)&(this->data).offset_0x3;
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  pcVar2 = (code *)(DAT_0001f850 + 0x1f82e);
  (*pcVar2)(param_1,DAT_0001f84c + 0x1f82c,DAT_0001f84c + 0x1f831);
  (*pcVar2)(param_1,(this->data).offset_0x4,(this->data).offset_0x8);
  (*pcVar2)(param_1,DAT_0001f854 + 0x1f842,DAT_0001f854 + 0x1f843);
  return;
}


// ==== 0001f85c  (anonymous_namespace)::itanium_demangle::UnnamedTypeName::vfunction5  size=56

void __thiscall
(anonymous_namespace)::itanium_demangle::UnnamedTypeName::vfunction5
          (UnnamedTypeName *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f898 + 0x1f874);
  (*pcVar1)(param_1,DAT_0001f894 + 0x1f870,DAT_0001f894 + 0x1f878);
  (*pcVar1)(param_1,this[2].vftablePtr,this[3].vftablePtr);
  (*pcVar1)(param_1,DAT_0001f89c + 0x1f88a,DAT_0001f89c + 0x1f88b);
  return;
}


// ==== 0001f8a4  (anonymous_namespace)::itanium_demangle::ClosureTypeName::vfunction5  size=74

void __thiscall
(anonymous_namespace)::itanium_demangle::ClosureTypeName::vfunction5
          (ClosureTypeName *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_0001f8f4 + 0x1f8bc);
  (*pcVar1)(param_1,DAT_0001f8f0 + 0x1f8b8,DAT_0001f8f0 + 0x1f8bf);
  (*pcVar1)(param_1,this[4].vftablePtr,this[5].vftablePtr);
  (*pcVar1)(param_1,DAT_0001f8f8 + 0x1f8ce,DAT_0001f8f8 + 0x1f8d0);
  FUN_0001e364((int *)(this + 2),param_1);
  (*pcVar1)(param_1,DAT_0001f8fc + 0x1f8e4,DAT_0001f8fc + 0x1f8e5);
  return;
}


// ==== 0001f904  (anonymous_namespace)::itanium_demangle::StructuredBindingName::vfunction5  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::StructuredBindingName::vfunction5
          (StructuredBindingName *this,int *param_1)

{
  FUN_00019a5a(param_1,0x5b);
  FUN_0001e364(&(this->data).offset_0x4,param_1);
  FUN_00019a5a(param_1,0x5d);
  return;
}


// ==== 0001f92e  FUN_0001f92e  size=102

byte * FUN_0001f92e(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_1 != param_2) {
    if (*param_1 == 0x5f) {
      if (param_1 + 1 != param_2) {
        uVar2 = (uint)param_1[1];
        if (uVar2 - 0x30 < 10) {
          return param_1 + 2;
        }
        if (uVar2 == 0x5f) {
          for (pbVar3 = param_1 + 2; param_2 != pbVar3; pbVar3 = pbVar3 + 1) {
            if (9 < *pbVar3 - 0x30) {
              if (*pbVar3 == 0x5f) {
                param_1 = pbVar3 + 1;
              }
              return param_1;
            }
          }
        }
      }
    }
    else {
      if (9 < *param_1 - 0x30) {
        return param_1;
      }
      pbVar3 = param_1 + 1;
      do {
        if (param_2 == pbVar3) {
          return param_2;
        }
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 - 0x30 < 10);
    }
  }
  return param_1;
}


// ==== 0001f994  (anonymous_namespace)::itanium_demangle::LocalName::LocalName  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::LocalName::LocalName
          (LocalName *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee((int)(this + 0x17),0x10);
  iVar1 = DAT_0001f9bc;
  iVar3 = *param_2;
  iVar4 = *param_1;
  *piVar2 = DAT_0001f9c0 + 0x1f9b6;
  piVar2[1] = iVar1;
  piVar2[2] = iVar4;
  piVar2[3] = iVar3;
  return;
}


// ==== 0001f9c4  (anonymous_namespace)::itanium_demangle::LocalName::vfunction5  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::LocalName::vfunction5(LocalName *this,int *param_1)

{
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  FUN_0001b1c2(param_1,DAT_0001f9ec + 0x1f9da,DAT_0001f9ec + 0x1f9dc);
  FUN_00019a34((int *)(this->data).offset_0x8,param_1);
  return;
}


// ==== 0001f9f4  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::SpecialSubstitution
          (SpecialSubstitution *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_0001b0ee((int)&this[0x1e].data.offset_0x4,0xc);
  iVar1 = DAT_0001fa14;
  iVar3 = *param_1;
  *piVar2 = (int)&DAT_0001fa14 + DAT_0001fa18;
  piVar2[1] = iVar1;
  piVar2[2] = iVar3;
  return;
}


// ==== 0001fa1c  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction5  size=74

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction5
          (SpecialSubstitution *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  switch((this->data).offset_0x4) {
  case 0:
    iVar2 = DAT_0001fa6c + 0x1fa34;
    iVar1 = DAT_0001fa6c + 0x1fa42;
    break;
  case 1:
    iVar2 = DAT_0001fa70 + 0x1fa3e;
    iVar1 = DAT_0001fa70 + 0x1fa4f;
    break;
  case 2:
    iVar2 = DAT_0001fa74 + 0x1fa48;
    iVar1 = DAT_0001fa74 + 0x1fa53;
    break;
  case 3:
    iVar2 = DAT_0001fa78 + 0x1fa52;
    goto LAB_0001fa56;
  case 4:
    iVar2 = DAT_0001fa7c + 0x1fa58;
LAB_0001fa56:
    iVar1 = iVar2 + 0xc;
    break;
  case 5:
    iVar2 = DAT_0001fa80 + 0x1fa62;
    iVar1 = DAT_0001fa80 + 0x1fa6f;
    break;
  default:
    return;
  }
  FUN_0001b1c2(param_1,iVar2,iVar1);
  return;
}


// ==== 0001fa84  (anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction7  size=76

void __thiscall
(anonymous_namespace)::itanium_demangle::SpecialSubstitution::vfunction7
          (SpecialSubstitution *this,int param_1)

{
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001fadc + 0x1faa0));
    return;
  case 2:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001fae0 + 0x1fab4));
    return;
  case 3:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001fae4 + 0x1fabe));
    return;
  case 4:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001fae8 + 0x1fac8));
    return;
  case 5:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001faec + 0x1fad2));
    return;
  default:
    FUN_00019b8c(&this->vftablePtr,(char *)(DAT_0001fad8 + 0x1faaa));
    return;
  }
}


// ==== 0001faf4  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction1  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction1(ParameterPack *this,int param_1)

{
  ParameterPack_vftable *pPVar1;
  ParameterPack_vftable *pPVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = (ParameterPack_vftable *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(ParameterPack_vftable **)(param_1 + 0x10) = pPVar2;
  }
  else {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = *(ParameterPack_vftable **)(param_1 + 0xc);
  }
  if (pPVar1 < pPVar2) {
    FUN_0001bece((undefined4 *)(&(this[2].vftablePtr)->vfunction1)[(int)pPVar1]);
    return;
  }
  return;
}


// ==== 0001fb1a  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction2  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction2(ParameterPack *this,int param_1)

{
  ParameterPack_vftable *pPVar1;
  ParameterPack_vftable *pPVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = (ParameterPack_vftable *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(ParameterPack_vftable **)(param_1 + 0x10) = pPVar2;
  }
  else {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = *(ParameterPack_vftable **)(param_1 + 0xc);
  }
  if (pPVar1 < pPVar2) {
    FUN_0001bee2((int *)(&(this[2].vftablePtr)->vfunction1)[(int)pPVar1]);
    return;
  }
  return;
}


// ==== 0001fb40  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction3  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction3(ParameterPack *this,int param_1)

{
  ParameterPack_vftable *pPVar1;
  ParameterPack_vftable *pPVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = (ParameterPack_vftable *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(ParameterPack_vftable **)(param_1 + 0x10) = pPVar2;
  }
  else {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = *(ParameterPack_vftable **)(param_1 + 0xc);
  }
  if (pPVar1 < pPVar2) {
    FUN_0001bef6((int *)(&(this[2].vftablePtr)->vfunction1)[(int)pPVar1]);
    return;
  }
  return;
}


// ==== 0001fb66  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction4  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction4(ParameterPack *this,int param_1)

{
  ParameterPack_vftable *pPVar1;
  ParameterPack_vftable *pPVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = (ParameterPack_vftable *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(ParameterPack_vftable **)(param_1 + 0x10) = pPVar2;
  }
  else {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = *(ParameterPack_vftable **)(param_1 + 0xc);
  }
  if (pPVar2 <= pPVar1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fb8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(&(this[2].vftablePtr)->vfunction1)[(int)pPVar1] + 0xc))();
  return;
}


// ==== 0001fb8c  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction5  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction5(ParameterPack *this,int param_1)

{
  ParameterPack_vftable *pPVar1;
  ParameterPack_vftable *pPVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = (ParameterPack_vftable *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(ParameterPack_vftable **)(param_1 + 0x10) = pPVar2;
  }
  else {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = *(ParameterPack_vftable **)(param_1 + 0xc);
  }
  if (pPVar2 <= pPVar1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fbb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(&(this[2].vftablePtr)->vfunction1)[(int)pPVar1] + 0x10))();
  return;
}


// ==== 0001fbb2  (anonymous_namespace)::itanium_demangle::ParameterPack::vfunction6  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ParameterPack::vfunction6(ParameterPack *this,int param_1)

{
  ParameterPack_vftable *pPVar1;
  ParameterPack_vftable *pPVar2;
  
  if (*(int *)(param_1 + 0x10) == -1) {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = (ParameterPack_vftable *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(ParameterPack_vftable **)(param_1 + 0x10) = pPVar2;
  }
  else {
    pPVar2 = this[3].vftablePtr;
    pPVar1 = *(ParameterPack_vftable **)(param_1 + 0xc);
  }
  if (pPVar2 <= pPVar1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001fbd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(&(this[2].vftablePtr)->vfunction1)[(int)pPVar1] + 0x14))();
  return;
}


// ==== 0001fbdc  (anonymous_namespace)::itanium_demangle::TemplateArgs::vfunction5  size=74

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgs::vfunction5(TemplateArgs *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001fc28 + 0x1fbec,DAT_0001fc28 + 0x1fbed);
  FUN_0001e364((int *)(this + 2),param_1);
  if ((param_1[1] != 0) && (*(char *)(param_1[1] + *param_1 + -1) == '>')) {
    FUN_0001b1c2(param_1,DAT_0001fc2c + 0x1fc12,DAT_0001fc2c + 0x1fc13);
  }
  FUN_0001b1c2(param_1,DAT_0001fc30 + 0x1fc1e,DAT_0001fc30 + 0x1fc1f);
  return;
}


// ==== 0001fc38  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction5  size=26

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction5
          (NameWithTemplateArgs *this,undefined4 param_1)

{
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  FUN_00019a34((int *)(this->data).offset_0x8,param_1);
  return;
}


// ==== 0001fc52  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction7  size=14

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction7
          (NameWithTemplateArgs *this,int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x18))(this);
  return;
}


// ==== 0001fc60  (anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction9  size=4

void __thiscall
(anonymous_namespace)::itanium_demangle::NameWithTemplateArgs::vfunction9
          (NameWithTemplateArgs *this)

{
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))(this);
  return;
}


// ==== 0001fc64  (anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction5  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction5
          (StdQualifiedName *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001fc84 + 0x1fc74,DAT_0001fc84 + 0x1fc79);
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  return;
}


// ==== 0001fc88  (anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction7  size=14

void __thiscall
(anonymous_namespace)::itanium_demangle::StdQualifiedName::vfunction7
          (StdQualifiedName *this,int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x18))(this);
  return;
}


// ==== 0001fc9a  (anonymous_namespace)::itanium_demangle::TemplateArgumentPack::vfunction5  size=6

void __thiscall
(anonymous_namespace)::itanium_demangle::TemplateArgumentPack::vfunction5
          (TemplateArgumentPack *this,int *param_1)

{
  FUN_0001e364((int *)&(this->data).offset_0x4,param_1);
  return;
}


// ==== 0001fca4  (anonymous_namespace)::itanium_demangle::EnableIfAttr::vfunction5  size=44

void __thiscall
(anonymous_namespace)::itanium_demangle::EnableIfAttr::vfunction5(EnableIfAttr *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_0001fcd0 + 0x1fcb4,DAT_0001fcd0 + 0x1fcc0);
  FUN_0001e364((int *)&(this->data).offset_0x4,param_1);
  FUN_00019a5a(param_1,0x5d);
  return;
}


// ==== 0001fcd8  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction1  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction1(void)

{
  return 1;
}


// ==== 0001fcdc  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction3  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction3(void)

{
  return 1;
}


// ==== 0001fce0  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction5  size=54

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction5
          (FunctionEncoding *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(this->data).offset_0x4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    iVar2 = FUN_0001bece((undefined4 *)(this->data).offset_0x4);
    if (iVar2 == 0) {
      FUN_0001b1c2(param_1,DAT_0001fd18 + 0x1fd06,DAT_0001fd18 + 0x1fd07);
    }
  }
  FUN_00019a34((int *)(this->data).offset_0x8,param_1);
  return;
}


// ==== 0001fd1c  (anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction6  size=160

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionEncoding::vfunction6
          (FunctionEncoding *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0001b1c2(param_1,DAT_0001fdbc + 0x1fd2c,DAT_0001fdbc + 0x1fd2d);
  FUN_0001e364(&(this->data).offset_0xc,param_1);
  FUN_0001b1c2(param_1,DAT_0001fdc0 + 0x1fd42,DAT_0001fdc0 + 0x1fd43);
  piVar2 = (int *)(this->data).offset_0x4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
  }
  uVar3 = (this->data).offset_0x18;
  if ((uVar3 & 1) != 0) {
    FUN_0001b1c2(param_1,DAT_0001fdc4 + 0x1fd60,DAT_0001fdc4 + 0x1fd66);
    uVar3 = (this->data).offset_0x18;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    FUN_0001b1c2(param_1,DAT_0001fdc8 + 0x1fd72,DAT_0001fdc8 + 0x1fd7b);
    uVar3 = (this->data).offset_0x18;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    FUN_0001b1c2(param_1,DAT_0001fdcc + 0x1fd86,DAT_0001fdcc + 0x1fd8f);
  }
  cVar1 = (this->data).offset_0x1c;
  if (cVar1 == '\x02') {
    iVar4 = DAT_0001fdd4 + 0x1fda6;
    iVar5 = DAT_0001fdd4 + 0x1fda9;
  }
  else {
    if (cVar1 != '\x01') goto LAB_0001fdac;
    iVar4 = DAT_0001fdd0 + 0x1fd9e;
    iVar5 = DAT_0001fdd0 + 0x1fda0;
  }
  FUN_0001b1c2(param_1,iVar4,iVar5);
LAB_0001fdac:
  piVar2 = (int *)(this->data).offset_0x14;
  if (piVar2 != (int *)0x0) {
    FUN_00019a34(piVar2,param_1);
    return;
  }
  return;
}


// ==== 0001fddc  (anonymous_namespace)::itanium_demangle::DotSuffix::vfunction5  size=60

void __thiscall
(anonymous_namespace)::itanium_demangle::DotSuffix::vfunction5(DotSuffix *this,int *param_1)

{
  code *pcVar1;
  
  FUN_00019a34((this->data).offset_0x4,param_1);
  pcVar1 = (code *)(DAT_0001fe1c + 0x1fdfa);
  (*pcVar1)(param_1,DAT_0001fe18 + 0x1fdf8,DAT_0001fe18 + 0x1fdfa);
  (*pcVar1)(param_1,(this->data).offset_0x8,(this->data).offset_0xc);
  (*pcVar1)(param_1,DAT_0001fe20 + 0x1fe0e,DAT_0001fe20 + 0x1fe0f);
  return;
}


// ==== 0001fe28  (anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::DynamicExceptionSpec  size=504

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::DynamicExceptionSpec
          (DynamicExceptionSpec *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r0;
  int extraout_r0_00;
  DynamicExceptionSpec_vftable *pDVar6;
  int extraout_r0_01;
  int extraout_r0_02;
  DynamicExceptionSpec_vftable *pDVar7;
  int iVar8;
  int *piVar9;
  DynamicExceptionSpec_vftable *pDVar10;
  DynamicExceptionSpec_vftable *pDVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar12;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined1 uVar13;
  char *pcVar14;
  int unaff_r5;
  int unaff_r6;
  char *pcVar15;
  int *piVar16;
  undefined8 uVar17;
  
  piVar16 = *(int **)(DAT_0002002c + 0x1fe38);
  iVar2 = *piVar16;
  uVar3 = FUN_0001b678(this);
  iVar4 = FUN_00019b34((int *)this,(char *)(DAT_00020030 + 0x1fe50),(char *)(DAT_00020030 + 0x1fe52)
                      );
  if (iVar4 == 0) {
    iVar4 = FUN_00019b34((int *)this,(char *)(DAT_00020038 + 0x1fe6c),
                         (char *)(DAT_00020038 + 0x1fe6e));
    if (iVar4 == 0) {
      iVar4 = FUN_00019b34((int *)this,(char *)(DAT_00020040 + 0x1feb8),
                           (char *)(DAT_00020040 + 0x1feba));
      if (iVar4 != 0) {
        pDVar6 = this[2].vftablePtr;
        pDVar11 = this[3].vftablePtr;
        uVar12 = extraout_r2;
        iVar4 = extraout_r3;
        while( true ) {
          pDVar7 = this->vftablePtr;
          pDVar10 = this[1].vftablePtr;
          if ((pDVar7 != pDVar10) &&
             (pDVar10 = (DynamicExceptionSpec_vftable *)(uint)*(byte *)&pDVar7->vfunction1,
             pDVar10 == (DynamicExceptionSpec_vftable *)0x45)) {
            this->vftablePtr = (DynamicExceptionSpec_vftable *)((int)&pDVar7->vfunction1 + 1);
            FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pDVar11 - (int)pDVar6 >> 2);
            piVar5 = FUN_0001b0ee((int)(this + 0x5c),0x10);
            iVar4 = DAT_00020020;
            *piVar5 = DAT_00020044 + 0x1ff24;
            piVar5[1] = iVar4;
            piVar5[2] = unaff_r5;
            piVar5[3] = unaff_r6;
            goto LAB_0001ff24;
          }
          PixelVectorType::PixelVectorType((PixelVectorType *)this,pDVar10,uVar12,iVar4);
          if (extraout_r0_00 == 0) break;
          FUN_0001aedc(this + 2,(undefined4 *)&stack0xffffffd0);
          uVar12 = extraout_r2_00;
          iVar4 = extraout_r3_00;
          unaff_r5 = extraout_r0_00;
        }
        goto LAB_0001ffc6;
      }
      piVar5 = (int *)0x0;
    }
    else {
      FoldExpr::FoldExpr((FoldExpr *)this);
      if (((extraout_r0 == 0) || (pDVar6 = this->vftablePtr, pDVar6 == this[1].vftablePtr)) ||
         (*(char *)&pDVar6->vfunction1 != 'E')) goto LAB_0001ffc6;
      this->vftablePtr = (DynamicExceptionSpec_vftable *)((int)&pDVar6->vfunction1 + 1);
      piVar5 = FUN_0001b0ee((int)(this + 0x5c),0xc);
      iVar4 = DAT_00020024;
      *piVar5 = DAT_0002003c + 0x1feb2;
      piVar5[1] = iVar4;
      piVar5[2] = extraout_r0;
    }
  }
  else {
    piVar5 = (int *)FUN_000201b6((int)this,(char *)(DAT_00020034 + 0x1fe5e));
  }
LAB_0001ff24:
  FUN_00019b34((int *)this,(char *)(DAT_00020048 + 0x1ff2c),(char *)(DAT_00020048 + 0x1ff2e));
  pDVar6 = this->vftablePtr;
  pDVar11 = this[1].vftablePtr;
  if ((pDVar6 != pDVar11) && (*(char *)&pDVar6->vfunction1 == 'F')) {
    pDVar7 = (DynamicExceptionSpec_vftable *)((int)&pDVar6->vfunction1 + 1);
    this->vftablePtr = pDVar7;
    if ((pDVar7 != pDVar11) &&
       (pDVar11 = (DynamicExceptionSpec_vftable *)(uint)*(byte *)&pDVar7->vfunction1,
       pDVar11 == (DynamicExceptionSpec_vftable *)0x59)) {
      this->vftablePtr = (DynamicExceptionSpec_vftable *)((int)&pDVar6->vfunction1 + 2);
    }
    PixelVectorType::PixelVectorType((PixelVectorType *)this,pDVar11,pDVar7,extraout_r3_01);
    iVar1 = DAT_00020050;
    iVar4 = DAT_0002004c;
    if (extraout_r0_01 != 0) {
      pDVar6 = this[2].vftablePtr;
      pDVar11 = this[3].vftablePtr;
      pcVar15 = (char *)(DAT_0002004c + 0x1ff78);
      pcVar14 = (char *)(DAT_00020050 + 0x1ff7a);
LAB_0001ff8e:
      while (pDVar7 = this->vftablePtr, pDVar7 != this[1].vftablePtr) {
        if (*(char *)&pDVar7->vfunction1 == 'E') {
          uVar13 = 0;
          this->vftablePtr = (DynamicExceptionSpec_vftable *)((int)&pDVar7->vfunction1 + 1);
          goto LAB_0001ffe8;
        }
        if (*(char *)&pDVar7->vfunction1 != 'v') break;
        this->vftablePtr = (DynamicExceptionSpec_vftable *)((int)&pDVar7->vfunction1 + 1);
      }
      iVar8 = FUN_00019b34((int *)this,pcVar15,(char *)(iVar4 + 0x1ff7a));
      if (iVar8 == 0) {
        uVar17 = FUN_00019b34((int *)this,pcVar14,(char *)(iVar1 + 0x1ff7c));
        if ((int)uVar17 == 0) {
          PixelVectorType::PixelVectorType
                    ((PixelVectorType *)this,(int)((ulonglong)uVar17 >> 0x20),extraout_r2_01,
                     extraout_r3_02);
          if (extraout_r0_02 != 0) {
            FUN_0001aedc(this + 2,(undefined4 *)&stack0xffffffd0);
            unaff_r5 = extraout_r0_02;
            goto LAB_0001ff8e;
          }
          goto LAB_0001ffc6;
        }
        uVar13 = 2;
      }
      else {
        uVar13 = 1;
      }
LAB_0001ffe8:
      FUN_0001af58((undefined4 *)&stack0xffffffd0,(int)this,(int)pDVar11 - (int)pDVar6 >> 2);
      piVar9 = FUN_0001b0ee((int)(this + 0x5c),0x20);
      iVar4 = DAT_00020028;
      *piVar9 = DAT_00020054 + 0x2000c;
      piVar9[1] = iVar4;
      piVar9[2] = extraout_r0_01;
      piVar9[3] = unaff_r5;
      piVar9[4] = unaff_r6;
      piVar9[5] = uVar3;
      *(undefined1 *)(piVar9 + 6) = uVar13;
      piVar9[7] = (int)piVar5;
      goto LAB_0001ffc8;
    }
  }
LAB_0001ffc6:
  piVar9 = (int *)0x0;
LAB_0001ffc8:
  if (*piVar16 == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar9);
}


// ==== 00020058  (anonymous_namespace)::itanium_demangle::PixelVectorType::PixelVectorType  size=282

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::PixelVectorType
          (PixelVectorType *this,undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  PixelVectorType_vftable *pPVar6;
  int iVar7;
  int extraout_r0;
  int *piVar8;
  uint uVar9;
  int *extraout_r0_00;
  int extraout_r0_01;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  PixelVectorType_vftable *unaff_r5;
  PixelVectorType_vftable *unaff_r6;
  int *piVar10;
  PixelVectorType_vftable *pPVar11;
  int local_38;
  int iStack_34;
  
  piVar10 = *(int **)(DAT_0002017c + 0x20068);
  iVar5 = *piVar10;
  pPVar6 = this->vftablePtr;
  local_38 = param_2;
  iStack_34 = param_3;
  if ((pPVar6 == this[1].vftablePtr) || (*(char *)&pPVar6->vfunction1 != 'U')) {
    uVar9 = FUN_0001b678(this);
    PixelVectorType(this,extraout_r1_01,extraout_r2_01,extraout_r3_01);
    if (extraout_r0_00 != (int *)0x0) {
      piVar8 = extraout_r0_00;
      if (uVar9 != 0) {
        piVar8 = FUN_0001b0ee((int)(this + 0x5c),0x10);
        uVar1 = *(undefined1 *)((int)extraout_r0_00 + 7);
        uVar2 = *(undefined2 *)((int)extraout_r0_00 + 5);
        *piVar8 = DAT_0002018c + 0x20122;
        *(undefined2 *)((int)piVar8 + 5) = uVar2;
        piVar8[2] = uVar9;
        piVar8[3] = (int)extraout_r0_00;
        *(undefined1 *)((int)piVar8 + 7) = uVar1;
        *(undefined1 *)(piVar8 + 1) = 3;
      }
      goto LAB_0002015c;
    }
  }
  else {
    this->vftablePtr = (PixelVectorType_vftable *)((int)&pPVar6->vfunction1 + 1);
    FUN_0001f7b0((int *)&stack0xffffffd4,(int *)this);
    if (unaff_r5 != unaff_r6) {
      iVar7 = FUN_0001a9a8((undefined4 *)&stack0xffffffd4,(char *)(DAT_00020180 + 0x2009a),
                           (char *)(DAT_00020180 + 0x200a3));
      if (iVar7 == 0) {
        PixelVectorType(this,extraout_r1,extraout_r2,extraout_r3);
        if (extraout_r0_01 != 0) {
          piVar8 = FUN_0001b0ee((int)(this + 0x5c),0x14);
          iVar7 = DAT_00020174;
          *piVar8 = DAT_00020188 + 0x20158;
          piVar8[1] = iVar7;
          piVar8[2] = extraout_r0_01;
          piVar8[3] = (int)unaff_r5;
          piVar8[4] = (int)unaff_r6;
          goto LAB_0002015c;
        }
      }
      else {
        pPVar6 = this->vftablePtr;
        pPVar11 = this[1].vftablePtr;
        iVar7 = ((int)unaff_r6 - (int)unaff_r5) - 1;
        if (9 < (uint)((int)unaff_r6 - (int)unaff_r5)) {
          iVar7 = 9;
        }
        this->vftablePtr = (PixelVectorType_vftable *)((int)&unaff_r5->vfunction1 + iVar7);
        this[1].vftablePtr = unaff_r6;
        FUN_0001f7b0(&local_38,(int *)this);
        iVar4 = iStack_34;
        iVar7 = local_38;
        this->vftablePtr = pPVar6;
        this[1].vftablePtr = pPVar11;
        if ((local_38 != iStack_34) &&
           (PixelVectorType(this,extraout_r1_00,extraout_r2_00,extraout_r3_00), extraout_r0 != 0)) {
          piVar8 = FUN_0001b0ee((int)(this + 0x5c),0x14);
          iVar3 = DAT_00020178;
          *piVar8 = DAT_00020184 + 0x200f2;
          piVar8[1] = iVar3;
          piVar8[2] = extraout_r0;
          piVar8[3] = iVar7;
          piVar8[4] = iVar4;
          goto LAB_0002015c;
        }
      }
    }
  }
  piVar8 = (int *)0x0;
LAB_0002015c:
  if (*piVar10 == iVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar8);
}


// ==== 00020190  FUN_00020190  size=38

void FUN_00020190(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 000201b6  FUN_000201b6  size=38

void FUN_000201b6(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  
  piVar2 = FUN_0001b0ee(param_1 + 0x170,0x10);
  sVar3 = strlen(param_2);
  iVar1 = DAT_0001bcfc;
  *piVar2 = DAT_0001bd00 + 0x1bcf8;
  piVar2[1] = iVar1;
  piVar2[2] = (int)param_2;
  piVar2[3] = (int)(param_2 + sVar3);
  return;
}


// ==== 000201dc  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::ElaboratedTypeSpefType  size=148

ElaboratedTypeSpefType * __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::ElaboratedTypeSpefType
          (ElaboratedTypeSpefType *this)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  ElaboratedTypeSpefType *extraout_r0;
  int *extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  int *piVar4;
  undefined1 *extraout_r3;
  undefined1 *extraout_r3_00;
  undefined1 *extraout_r3_01;
  undefined1 *puVar5;
  ElaboratedTypeSpefType *pEVar6;
  char *pcVar7;
  
  iVar2 = FUN_00019b34((int *)this,(char *)(DAT_00020274 + 0x201ec),(char *)(DAT_00020274 + 0x201ee)
                      );
  if (iVar2 == 0) {
    iVar2 = FUN_00019b34((int *)this,(char *)(DAT_0002027c + 0x20204),
                         (char *)(DAT_0002027c + 0x20206));
    if (iVar2 == 0) {
      iVar2 = FUN_00019b34((int *)this,(char *)(DAT_00020284 + 0x2021c),
                           (char *)(DAT_00020284 + 0x2021e));
      piVar4 = extraout_r2_01;
      puVar5 = extraout_r3_01;
      if (iVar2 == 0) {
        pcVar3 = (char *)0x0;
        pcVar7 = (char *)0x0;
      }
      else {
        pcVar3 = (char *)(DAT_00020288 + 0x20228);
        pcVar7 = (char *)(DAT_00020288 + 0x2022c);
      }
    }
    else {
      pcVar3 = (char *)(DAT_00020280 + 0x20210);
      pcVar7 = (char *)(DAT_00020280 + 0x20215);
      piVar4 = extraout_r2_00;
      puVar5 = extraout_r3_00;
    }
  }
  else {
    pcVar3 = (char *)(DAT_00020278 + 0x201f8);
    pcVar7 = (char *)(DAT_00020278 + 0x201fe);
    piVar4 = extraout_r2;
    puVar5 = extraout_r3;
  }
  pEVar6 = (ElaboratedTypeSpefType *)0x0;
  StdQualifiedName::StdQualifiedName((StdQualifiedName *)this,(int *)0x0,piVar4,puVar5);
  if ((extraout_r0 != (ElaboratedTypeSpefType *)0x0) && (pEVar6 = extraout_r0, pcVar3 != pcVar7)) {
    pEVar6 = (ElaboratedTypeSpefType *)FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
    uVar1 = DAT_00020270;
    pEVar6->vftablePtr = (ElaboratedTypeSpefType_vftable *)(DAT_0002028c + 0x2025a);
    (pEVar6->data).offset_0x0 = uVar1;
    (pEVar6->data).offset_0x4 = pcVar3;
    (pEVar6->data).offset_0x8 = pcVar7;
    (pEVar6->data).offset_0xc = &extraout_r0->vftablePtr;
  }
  return pEVar6;
}


// ==== 00020290  (anonymous_namespace)::itanium_demangle::ReferenceType::ReferenceType  size=56

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::ReferenceType
          (ReferenceType *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = FUN_0001b0ee((int)&this[0x12].data.offset_0x4,0x14);
  iVar1 = DAT_000202c8;
  iVar3 = *param_1;
  iVar4 = *param_2;
  *(undefined1 *)((int)piVar2 + 5) = *(undefined1 *)(iVar3 + 5);
  *(undefined1 *)(piVar2 + 1) = 0xc;
  *(undefined2 *)((int)piVar2 + 6) = 0x101;
  *piVar2 = iVar1 + 0x202c0;
  piVar2[2] = iVar3;
  piVar2[3] = iVar4;
  *(undefined1 *)(piVar2 + 4) = 0;
  return;
}


// ==== 000202cc  (anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5  size=46

void __thiscall
(anonymous_namespace)::itanium_demangle::NoexceptSpec::vfunction5(NoexceptSpec *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_000202fc + 0x202dc,DAT_000202fc + 0x202e5);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,DAT_00020300 + 0x202f2,DAT_00020300 + 0x202f3);
  return;
}


// ==== 00020308  (anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5  size=42

void __thiscall
(anonymous_namespace)::itanium_demangle::DynamicExceptionSpec::vfunction5
          (DynamicExceptionSpec *this,int *param_1)

{
  FUN_0001b1c2(param_1,DAT_00020334 + 0x20318,DAT_00020334 + 0x2031e);
  FUN_0001e364((int *)(this + 2),param_1);
  FUN_00019a5a(param_1,0x29);
  return;
}


// ==== 0002033c  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction1  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::FunctionType::vfunction1(void)

{
  return 1;
}


// ==== 00020340  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction3  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::FunctionType::vfunction3(void)

{
  return 1;
}


// ==== 00020344  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction5  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction5(FunctionType *this,int *param_1)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x10))(this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,DAT_00020364 + 0x2035c,DAT_00020364 + 0x2035d);
  return;
}


// ==== 00020368  (anonymous_namespace)::itanium_demangle::FunctionType::vfunction6  size=166

void __thiscall
(anonymous_namespace)::itanium_demangle::FunctionType::vfunction6(FunctionType *this,int *param_1)

{
  FunctionType_vftable *pFVar1;
  int iVar2;
  int iVar3;
  
  FUN_0001b1c2(param_1,DAT_00020410 + 0x20378,DAT_00020410 + 0x20379);
  FUN_0001e364((int *)(this + 3),param_1);
  FUN_0001b1c2(param_1,DAT_00020414 + 0x2038e,DAT_00020414 + 0x2038f);
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x14))(this[2].vftablePtr,param_1);
  pFVar1 = this[5].vftablePtr;
  if (((uint)pFVar1 & 1) != 0) {
    FUN_0001b1c2(param_1,DAT_00020418 + 0x203aa,DAT_00020418 + 0x203b0);
    pFVar1 = this[5].vftablePtr;
  }
  if ((int)pFVar1 << 0x1e < 0) {
    FUN_0001b1c2(param_1,DAT_0002041c + 0x203bc,DAT_0002041c + 0x203c5);
    pFVar1 = this[5].vftablePtr;
  }
  if ((int)pFVar1 << 0x1d < 0) {
    FUN_0001b1c2(param_1,DAT_00020420 + 0x203d0,DAT_00020420 + 0x203d9);
  }
  if (*(char *)&this[6].vftablePtr == '\x02') {
    iVar2 = DAT_00020428 + 0x203ee;
    iVar3 = DAT_00020428 + 0x203f1;
  }
  else {
    if (*(char *)&this[6].vftablePtr != '\x01') goto LAB_000203f4;
    iVar2 = DAT_00020424 + 0x203e6;
    iVar3 = DAT_00020424 + 0x203e8;
  }
  FUN_0001b1c2(param_1,iVar2,iVar3);
LAB_000203f4:
  if (this[7].vftablePtr != (FunctionType_vftable *)0x0) {
    FUN_00019a5a(param_1,0x20);
    FUN_00019a34((int *)this[7].vftablePtr,param_1);
    return;
  }
  return;
}


// ==== 00020430  (anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5  size=60

void __thiscall
(anonymous_namespace)::itanium_demangle::ObjCProtoName::vfunction5(ObjCProtoName *this,int *param_1)

{
  code *pcVar1;
  
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  pcVar1 = (code *)(DAT_00020470 + 0x2044e);
  (*pcVar1)(param_1,DAT_0002046c + 0x2044c,DAT_0002046c + 0x2044d);
  (*pcVar1)(param_1,this[3].vftablePtr,this[4].vftablePtr);
  (*pcVar1)(param_1,DAT_00020474 + 0x20462,DAT_00020474 + 0x20463);
  return;
}


// ==== 0002047c  (anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5  size=40

void __thiscall
(anonymous_namespace)::itanium_demangle::VendorExtQualType::vfunction5
          (VendorExtQualType *this,int *param_1)

{
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,DAT_000204a4 + 0x20492,DAT_000204a4 + 0x20493);
  FUN_0001b1c2(param_1,(int)this[3].vftablePtr,(int)this[4].vftablePtr);
  return;
}


// ==== 000204ac  (anonymous_namespace)::itanium_demangle::QualType::vfunction1  size=6

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction1(QualType *this)

{
  FUN_0001bece(&(this[3].vftablePtr)->vfunction1);
  return;
}


// ==== 000204b2  (anonymous_namespace)::itanium_demangle::QualType::vfunction2  size=6

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction2(QualType *this)

{
  FUN_0001bee2((int *)this[3].vftablePtr);
  return;
}


// ==== 000204b8  (anonymous_namespace)::itanium_demangle::QualType::vfunction3  size=6

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction3(QualType *this)

{
  FUN_0001bef6((int *)this[3].vftablePtr);
  return;
}


// ==== 000204c0  (anonymous_namespace)::itanium_demangle::QualType::vfunction5  size=82

void __thiscall
(anonymous_namespace)::itanium_demangle::QualType::vfunction5(QualType *this,int *param_1)

{
  QualType_vftable *pQVar1;
  
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x10))(this[3].vftablePtr,param_1);
  pQVar1 = this[2].vftablePtr;
  if (((uint)pQVar1 & 1) != 0) {
    FUN_0001b1c2(param_1,DAT_00020514 + 0x204e0,DAT_00020514 + 0x204e6);
    pQVar1 = this[2].vftablePtr;
  }
  if ((int)pQVar1 << 0x1e < 0) {
    FUN_0001b1c2(param_1,DAT_00020518 + 0x204f2,DAT_00020518 + 0x204fb);
    pQVar1 = this[2].vftablePtr;
  }
  if (-1 < (int)pQVar1 << 0x1d) {
    return;
  }
  FUN_0001b1c2(param_1,DAT_0002051c + 0x20508,DAT_0002051c + 0x20511);
  return;
}


// ==== 00020520  (anonymous_namespace)::itanium_demangle::QualType::vfunction6  size=8

void __thiscall (anonymous_namespace)::itanium_demangle::QualType::vfunction6(QualType *this)

{
                    /* WARNING: Could not recover jumptable at 0x00020526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x14))();
  return;
}


// ==== 0002052c  (anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5  size=56

void __thiscall
(anonymous_namespace)::itanium_demangle::PixelVectorType::vfunction5
          (PixelVectorType *this,int *param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_00020568 + 0x20544);
  (*pcVar1)(param_1,DAT_00020564 + 0x20540,DAT_00020564 + 0x2054d);
  (*pcVar1)(param_1,this[2].vftablePtr,this[3].vftablePtr);
  (*pcVar1)(param_1,DAT_0002056c + 0x2055a,DAT_0002056c + 0x2055b);
  return;
}


// ==== 00020574  (anonymous_namespace)::itanium_demangle::VectorType::VectorType  size=26

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::VectorType
          (VectorType *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00020590;
  this->vftablePtr = (VectorType_vftable *)(DAT_00020594 + 0x2058c);
  (this->data).offset_0x0 = uVar1;
  (this->data).offset_0x4 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0xc = param_3;
  return;
}


// ==== 00020598  (anonymous_namespace)::itanium_demangle::VectorType::vfunction5  size=68

void __thiscall
(anonymous_namespace)::itanium_demangle::VectorType::vfunction5(VectorType *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00019a34((int *)(this->data).offset_0x4,param_1);
  FUN_0001b1c2(param_1,DAT_000205dc + 0x205ae,DAT_000205dc + 0x205b6);
  piVar1 = (int *)(this->data).offset_0x8;
  if (piVar1 != (int *)0x0) {
    iVar2 = (this->data).offset_0xc;
    if (iVar2 == 0) {
      FUN_00019a34(piVar1,param_1);
    }
    else {
      FUN_0001b1c2(param_1,(int)piVar1,iVar2);
    }
  }
  FUN_0001b1c2(param_1,DAT_000205e0 + 0x205d4,DAT_000205e0 + 0x205d5);
  return;
}


// ==== 000205e8  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction1  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::vfunction1(void)

{
  return 1;
}


// ==== 000205ec  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction2  size=4

undefined4 __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::vfunction2(void)

{
  return 1;
}


// ==== 000205f0  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5  size=8

void __thiscall (anonymous_namespace)::itanium_demangle::ArrayType::vfunction5(ArrayType *this)

{
                    /* WARNING: Could not recover jumptable at 0x000205f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x10))();
  return;
}


// ==== 000205f8  (anonymous_namespace)::itanium_demangle::ArrayType::vfunction6  size=102

void __thiscall
(anonymous_namespace)::itanium_demangle::ArrayType::vfunction6(ArrayType *this,int *param_1)

{
  ArrayType_vftable *pAVar1;
  
  if ((param_1[1] == 0) || (*(char *)(param_1[1] + *param_1 + -1) != ']')) {
    FUN_0001b1c2(param_1,DAT_00020660 + 0x20618,DAT_00020660 + 0x20619);
  }
  FUN_0001b1c2(param_1,DAT_00020664 + 0x20624,DAT_00020664 + 0x20625);
  pAVar1 = this[3].vftablePtr;
  if (this[4].vftablePtr == (ArrayType_vftable *)0x0) {
    if (pAVar1 != (ArrayType_vftable *)0x0) {
      FUN_00019a34((int *)pAVar1,param_1);
    }
  }
  else if (pAVar1 != (ArrayType_vftable *)0x0) {
    FUN_0001b1c2(param_1,(int)pAVar1,(int)this[4].vftablePtr);
  }
  FUN_0001b1c2(param_1,DAT_00020668 + 0x2064c,DAT_00020668 + 0x2064d);
                    /* WARNING: Could not recover jumptable at 0x0002065c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x14))(this[2].vftablePtr,param_1);
  return;
}


// ==== 00020670  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1  size=6

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction1(PointerToMemberType *this)

{
  FUN_0001bece(&(this[3].vftablePtr)->vfunction1);
  return;
}


// ==== 00020678  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5  size=80

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction5
          (PointerToMemberType *this,int *param_1)

{
  int iVar1;
  
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x10))(this[3].vftablePtr,param_1);
  iVar1 = FUN_0001bee2((int *)this[3].vftablePtr);
  if ((iVar1 == 0) && (iVar1 = FUN_0001bef6((int *)this[3].vftablePtr), iVar1 == 0)) {
    iVar1 = DAT_000206cc + 0x206aa;
  }
  else {
    iVar1 = DAT_000206c8 + 0x206a4;
  }
  FUN_0001b1c2(param_1,iVar1,iVar1 + 1);
  FUN_00019a34((int *)this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,DAT_000206d0 + 0x206c0,DAT_000206d0 + 0x206c3);
  return;
}


// ==== 000206d4  (anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6  size=52

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerToMemberType::vfunction6
          (PointerToMemberType *this,int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0001bee2((int *)this[3].vftablePtr);
  if ((iVar1 != 0) || (iVar1 = FUN_0001bef6((int *)this[3].vftablePtr), iVar1 != 0)) {
    FUN_0001b1c2(param_1,DAT_00020708 + 0x206f6,DAT_00020708 + 0x206f7);
  }
                    /* WARNING: Could not recover jumptable at 0x00020706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[3].vftablePtr)->vfunction1 + 0x14))(this[3].vftablePtr,param_1);
  return;
}


// ==== 00020710  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5  size=38

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction5
          (ElaboratedTypeSpefType *this,int *param_1)

{
  FUN_0001b1c2(param_1,(int)(this->data).offset_0x4,(int)(this->data).offset_0x8);
  FUN_00019a5a(param_1,0x20);
  FUN_00019a34((this->data).offset_0xc,param_1);
  return;
}


// ==== 00020736  (anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction9  size=4

void __thiscall
(anonymous_namespace)::itanium_demangle::ElaboratedTypeSpefType::vfunction9
          (ElaboratedTypeSpefType *this)

{
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))(this);
  return;
}


// ==== 0002073a  (anonymous_namespace)::itanium_demangle::PointerType::vfunction1  size=6

void __thiscall (anonymous_namespace)::itanium_demangle::PointerType::vfunction1(PointerType *this)

{
  FUN_0001bece(&(this[2].vftablePtr)->vfunction1);
  return;
}


// ==== 00020740  (anonymous_namespace)::itanium_demangle::PointerType::vfunction5  size=154

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::vfunction5(PointerType *this,int *param_1)

{
  PointerType_vftable *pPVar1;
  int iVar2;
  code *pcVar3;
  
  pPVar1 = this[2].vftablePtr;
  if (*(char *)&pPVar1->vfunction2 == '\n') {
    iVar2 = FUN_00020844((int)pPVar1);
    if (iVar2 != 0) {
      pPVar1 = this[2].vftablePtr;
      pcVar3 = (code *)(DAT_000207ec + 0x20768);
      (*pcVar3)(param_1,DAT_000207e8 + 0x20764,DAT_000207e8 + 0x20767);
      (*pcVar3)(param_1,pPVar1->vfunction4,pPVar1->vfunction5);
      (*pcVar3)(param_1,DAT_000207f0 + 0x2077c,DAT_000207f0 + 0x2077d);
      return;
    }
    pPVar1 = this[2].vftablePtr;
  }
  (**(code **)(pPVar1->vfunction1 + 0x10))(pPVar1,param_1);
  iVar2 = FUN_0001bee2((int *)this[2].vftablePtr);
  if (iVar2 != 0) {
    FUN_0001b1c2(param_1,DAT_000207dc + 0x207a2,DAT_000207dc + 0x207a3);
  }
  iVar2 = FUN_0001bee2((int *)this[2].vftablePtr);
  if ((iVar2 != 0) || (iVar2 = FUN_0001bef6((int *)this[2].vftablePtr), iVar2 != 0)) {
    FUN_0001b1c2(param_1,DAT_000207e0 + 0x207c2,DAT_000207e0 + 0x207c3);
  }
  FUN_0001b1c2(param_1,DAT_000207e4 + 0x207ce,DAT_000207e4 + 0x207cf);
  return;
}


// ==== 000207f4  (anonymous_namespace)::itanium_demangle::PointerType::vfunction6  size=70

void __thiscall
(anonymous_namespace)::itanium_demangle::PointerType::vfunction6(PointerType *this,int *param_1)

{
  PointerType_vftable *pPVar1;
  int iVar2;
  
  pPVar1 = this[2].vftablePtr;
  if (*(char *)&pPVar1->vfunction2 == '\n') {
    iVar2 = FUN_00020844((int)pPVar1);
    if (iVar2 != 0) {
      return;
    }
    pPVar1 = this[2].vftablePtr;
  }
  iVar2 = FUN_0001bee2((int *)pPVar1);
  if ((iVar2 != 0) || (iVar2 = FUN_0001bef6((int *)this[2].vftablePtr), iVar2 != 0)) {
    FUN_0001b1c2(param_1,DAT_0002083c + 0x20828,DAT_0002083c + 0x20829);
  }
                    /* WARNING: Could not recover jumptable at 0x00020838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x14))(this[2].vftablePtr,param_1);
  return;
}


// ==== 00020844  FUN_00020844  size=72

void FUN_00020844(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;
  
  piVar3 = *(int **)(DAT_0002088c + 0x20850);
  local_14 = *piVar3;
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 4) == '\a') {
    local_20 = *(undefined4 *)(iVar1 + 8);
    uStack_1c = *(undefined4 *)(iVar1 + 0xc);
    local_28 = DAT_00020890 + 0x2086c;
    local_24 = DAT_00020890 + 0x20877;
    uVar2 = FUN_0001e250(&local_20,&local_28);
  }
  else {
    uVar2 = 0;
  }
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


// ==== 00020894  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction1  size=6

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction1(ReferenceType *this)

{
  FUN_0001bece((undefined4 *)(this->data).offset_0x4);
  return;
}


// ==== 0002089c  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5  size=170

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction5(ReferenceType *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  
  piVar3 = *(int **)(DAT_00020950 + 0x208ae);
  iStack_1c = *piVar3;
  if ((this->data).offset_0xc == '\0') {
    (this->data).offset_0xc = 1;
    FUN_000209ec(&iStack_24,(int)this,param_1);
    (**(code **)(*piStack_20 + 0x10))(piStack_20,param_1);
    iVar1 = FUN_0001bee2(piStack_20);
    if (iVar1 != 0) {
      FUN_0001b1c2(param_1,DAT_00020954 + 0x208e8,DAT_00020954 + 0x208e9);
    }
    iVar1 = FUN_0001bee2(piStack_20);
    if ((iVar1 != 0) || (iVar1 = FUN_0001bef6(piStack_20), iVar1 != 0)) {
      FUN_0001b1c2(param_1,DAT_00020958 + 0x20908,DAT_00020958 + 0x20909);
    }
    iVar1 = DAT_00020960 + 0x20918;
    if (iStack_24 != 0) {
      iVar1 = DAT_0002095c + 0x20916;
    }
    iVar2 = 2;
    if (iStack_24 == 0) {
      iVar2 = 1;
    }
    FUN_0001b1c2(param_1,iVar1,iVar1 + iVar2);
    (this->data).offset_0xc = 0;
  }
  if (*piVar3 != iStack_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00020964  (anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6  size=114

void __thiscall
(anonymous_namespace)::itanium_demangle::ReferenceType::vfunction6(ReferenceType *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iStack_24;
  int *local_20;
  int local_1c;
  
  piVar2 = *(int **)(DAT_000209e0 + 0x20976);
  local_1c = *piVar2;
  if ((this->data).offset_0xc == '\0') {
    (this->data).offset_0xc = 1;
    FUN_000209ec(&iStack_24,(int)this,param_1);
    iVar1 = FUN_0001bee2(local_20);
    if ((iVar1 != 0) || (iVar1 = FUN_0001bef6(local_20), iVar1 != 0)) {
      FUN_0001b1c2(param_1,DAT_000209e4 + 0x209ae,DAT_000209e4 + 0x209af);
    }
    (**(code **)(*local_20 + 0x14))(local_20,param_1);
    (this->data).offset_0xc = 0;
  }
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 000209ec  FUN_000209ec  size=54

void FUN_000209ec(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 0xc);
  while( true ) {
    *param_1 = iVar3;
    param_1[1] = (int)piVar1;
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_3);
    if (*(char *)(iVar2 + 4) != '\f') break;
    piVar1 = *(int **)(iVar2 + 8);
    if (*(int *)(iVar2 + 0xc) < iVar3) {
      iVar3 = *(int *)(iVar2 + 0xc);
    }
  }
  return;
}


// ==== 00020a22  (anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5  size=32

void __thiscall
(anonymous_namespace)::itanium_demangle::PostfixQualifiedType::vfunction5
          (PostfixQualifiedType *this,int *param_1)

{
  (**(code **)((this[2].vftablePtr)->vfunction1 + 0x10))(this[2].vftablePtr,param_1);
  FUN_0001b1c2(param_1,(int)this[3].vftablePtr,(int)this[4].vftablePtr);
  return;
}


// ==== 00020a4a  FUN_00020a4a  size=2

void FUN_00020a4a(void)

{
  return;
}


// ==== 00020a4c  FUN_00020a4c  size=2

void FUN_00020a4c(void)

{
  return;
}


// ==== 00020a4e  FUN_00020a4e  size=16

void FUN_00020a4e(void)

{
  FUN_00020e78();
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))();
  return;
}


// ==== 00020a5e  FUN_00020a5e  size=26

void FUN_00020a5e(void)

{
  FUN_00020e78();
                    /* WARNING: Could not recover jumptable at 0x00022444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&LAB_0002244c + DAT_00022448))();
  return;
}


// ==== 00020a6e  FUN_00020a6e  size=32

bool FUN_00020a6e(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = strcmp(*(char **)(param_1 + 4),*(char **)(param_2 + 4));
    return iVar1 == 0;
  }
  return param_1 == param_2;
}


// ==== 00020a90  FUN_00020a90  size=148

void FUN_00020a90(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_60;
  undefined4 uStack_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50 [2];
  int local_48;
  undefined4 local_30;
  int local_24;
  
  piVar3 = *(int **)(DAT_00020b24 + 0x20aa4);
  local_24 = *piVar3;
  if (((param_1 != param_2) && (param_2 != (int *)0x0)) &&
     (piVar1 = (int *)FUN_00020b84(param_2,*(undefined4 *)(DAT_00020b28 + 0x20aba),
                                   *(int **)(DAT_00020b2c + 0x20abc),0), piVar1 != (int *)0x0)) {
    uStack_5c = 0;
    local_54 = 0xffffffff;
    local_60 = piVar1;
    local_58 = param_1;
    __aeabi_memclr8(local_50,0x27);
    local_30 = 1;
    (**(code **)(*piVar1 + 0x1c))(piVar1,&local_60,*param_3,1);
    if (local_48 == 1) {
      *param_3 = local_50[0];
    }
  }
  iVar2 = *piVar3 - local_24;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00020b6c  FUN_00020b6c  size=70

void FUN_00020b6c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != *(int *)(param_2 + 8)) {
                    /* WARNING: Could not recover jumptable at 0x00020b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 8) + 0x1c))();
    return;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_2 + 0x18) = param_4;
    iVar1 = 1;
    *(int *)(param_2 + 0x10) = param_3;
  }
  else {
    if (*(int *)(param_2 + 0x10) == param_3) {
      if (*(int *)(param_2 + 0x18) != 2) {
        return;
      }
      *(undefined4 *)(param_2 + 0x18) = param_4;
      return;
    }
    *(undefined4 *)(param_2 + 0x18) = 2;
    *(undefined1 *)(param_2 + 0x36) = 1;
    iVar1 = *(int *)(param_2 + 0x24) + 1;
  }
  *(int *)(param_2 + 0x24) = iVar1;
  return;
}


// ==== 00020b84  FUN_00020b84  size=204

void FUN_00020b84(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_60;
  int *piStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50 [32];
  undefined4 local_30;
  int local_24;
  
  piVar2 = *(int **)(DAT_00020c50 + 0x20b98);
  local_24 = *piVar2;
  iVar3 = *(int *)(*param_1 + -8);
  piVar1 = *(int **)(*param_1 + -4);
  local_60 = param_3;
  piStack_5c = param_1;
  local_58 = param_2;
  uStack_54 = param_4;
  __aeabi_memclr8(local_50,0x27);
  iVar3 = (int)param_1 + iVar3;
  if (piVar1 == param_3) {
    local_30 = 1;
    (**(code **)(*param_3 + 0x14))(param_3,&local_60,iVar3,iVar3,1,0);
  }
  else {
    (**(code **)(*piVar1 + 0x18))(piVar1,&local_60,iVar3,1,0);
  }
  iVar3 = *piVar2 - local_24;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00020c54  FUN_00020c54  size=110

void FUN_00020c54(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 0x35) = 1;
  if (*(int *)(param_2 + 4) == param_4) {
    *(undefined1 *)(param_2 + 0x34) = 1;
    if (*(int *)(param_2 + 0x10) == 0) {
      *(int *)(param_2 + 0x18) = param_5;
      *(int *)(param_2 + 0x10) = param_3;
      *(undefined4 *)(param_2 + 0x24) = 1;
      if (param_5 == 1 && *(int *)(param_2 + 0x30) == 1) goto LAB_00020cba;
    }
    else {
      if (*(int *)(param_2 + 0x10) != param_3) {
        *(undefined1 *)(param_2 + 0x36) = 1;
        *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
        return;
      }
      iVar1 = *(int *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x18) == 2) {
        *(int *)(param_2 + 0x18) = param_5;
        iVar1 = param_5;
      }
      if (*(int *)(param_2 + 0x30) != 1) {
        return;
      }
      if (iVar1 == 1) {
LAB_00020cba:
        *(undefined1 *)(param_2 + 0x36) = 1;
        return;
      }
    }
  }
  return;
}


// ==== 00020cc2  FUN_00020cc2  size=194

void FUN_00020cc2(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = &stack0xfffffff8;
  bVar1 = FUN_00020a6e(param_1,param_2[2],param_5);
  if (bVar1) {
    if ((param_2[1] == param_3) && (param_2[7] != 1)) {
      param_2[7] = param_4;
    }
  }
  else {
    bVar1 = FUN_00020a6e(param_1,*param_2,param_5);
    if (bVar1) {
      iVar2 = param_2[4];
      bVar1 = iVar2 != param_3;
      if (bVar1) {
        iVar2 = param_2[5];
      }
      if (bVar1 && iVar2 != param_3) {
        param_2[8] = param_4;
        if (param_2[0xb] != 4) {
          *(undefined2 *)(param_2 + 0xd) = 0;
          (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),param_2,param_3,param_3,1,param_5);
          if (*(char *)((int)param_2 + 0x35) == '\0') {
            param_2[0xb] = 4;
          }
          else {
            param_2[0xb] = 3;
            if ((char)param_2[0xd] != '\0') {
              return;
            }
          }
        }
        param_2[5] = param_3;
        param_2[10] = param_2[10] + 1;
        if ((param_2[9] == 1) && (param_2[6] == 2)) {
          *(undefined1 *)((int)param_2 + 0x36) = 1;
        }
      }
      else {
        if (param_4 == 1) {
          iVar2 = 1;
        }
        if (param_4 == 1) {
          param_2[8] = iVar2;
        }
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 8) + 0x18))
                (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5,puVar3);
    }
  }
  return;
}


// ==== 00020d84  FUN_00020d84  size=122

void FUN_00020d84(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_00020a6e(param_1,param_2[2],param_5);
  if (bVar1) {
    if ((param_2[1] == param_3) && (param_2[7] != 1)) {
      param_2[7] = param_4;
    }
  }
  else {
    bVar1 = FUN_00020a6e(param_1,*param_2,param_5);
    if (bVar1) {
      iVar2 = param_2[4];
      bVar1 = iVar2 != param_3;
      if (bVar1) {
        iVar2 = param_2[5];
      }
      if (bVar1 && iVar2 != param_3) {
        iVar2 = param_2[9];
        param_2[5] = param_3;
        param_2[8] = param_4;
        bVar1 = iVar2 == 1;
        param_2[10] = param_2[10] + 1;
        if (bVar1) {
          iVar2 = param_2[6];
        }
        if (bVar1 && iVar2 == 2) {
          *(undefined1 *)((int)param_2 + 0x36) = 1;
        }
        param_2[0xb] = 4;
      }
      else {
        if (param_4 == 1) {
          iVar2 = 1;
        }
        if (param_4 == 1) {
          param_2[8] = iVar2;
        }
      }
    }
  }
  return;
}


// ==== 00020dfe  FUN_00020dfe  size=74

void FUN_00020dfe(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  
  bVar1 = FUN_00020a6e(param_1,*(int *)(param_2 + 8),param_6);
  if (bVar1 != 0) {
    FUN_00020c54((uint)bVar1,param_2,param_3,param_4,param_5);
    return;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x14))
            (*(int **)(param_1 + 8),param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00020e48  FUN_00020e48  size=48

void FUN_00020e48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  
  bVar1 = FUN_00020a6e(param_1,*(int *)(param_2 + 8),param_6);
  if (bVar1 != 0) {
    FUN_00020c54((uint)bVar1,param_2,param_3,param_4,param_5);
    return;
  }
  return;
}


// ==== 00020e78  FUN_00020e78  size=2

void FUN_00020e78(void)

{
  return;
}


// ==== 00020e7a  FUN_00020e7a  size=80

uint * FUN_00020e7a(uint *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  if (-1 < (int)uVar1) {
    *param_2 = 1;
    *param_3 = (param_1[1] >> 0x18) * 4 + 4;
    return param_1 + 1;
  }
  uVar3 = (uVar1 << 4) >> 0x1c;
  if (uVar3 == 0) {
    uVar4 = 1;
    iVar2 = 4;
  }
  else {
    if (uVar3 != 3 && uVar3 != 1) {
      return (uint *)0x0;
    }
    iVar2 = ((uVar1 << 8) >> 0x18) * 4 + 4;
    uVar4 = 2;
  }
  *param_3 = iVar2;
  *param_2 = uVar4;
  return param_1;
}


// ==== 00020ecc  FUN_00020ecc  size=600

void FUN_00020ecc(int *param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int unaff_r6;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  bVar2 = false;
  piVar3 = *(int **)(DAT_00021134 + 0x20ee0);
  iVar4 = *piVar3;
  uVar11 = 0;
LAB_00020ef0:
  if ((bVar2) || (param_4 <= param_3)) {
    if (uVar11 == 0) {
      FUN_00021748(param_1,0xe,(undefined4 *)&stack0xffffffd4);
      FUN_0002177c(param_1,0xf,unaff_r6);
    }
    uVar5 = 8;
switchD_00021002_caseD_b4:
    if (*piVar3 == iVar4) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  uVar10 = param_3 + 1;
  uVar9 = (uint)*(byte *)(param_2 + (param_3 ^ 3));
  if (-1 < (int)(uVar9 << 0x18)) {
    FUN_00021748(param_1,0xd,(undefined4 *)&stack0xffffffd4);
    if ((int)(uVar9 << 0x19) < 0) {
      unaff_r6 = (-4 - (uVar9 * 4 & 0xfc)) + unaff_r6;
    }
    else {
      unaff_r6 = uVar9 * 4 + unaff_r6 + 4;
    }
LAB_00020f90:
    FUN_0002177c(param_1,0xd,unaff_r6);
    bVar2 = false;
    param_3 = uVar10;
    goto LAB_00020ef0;
  }
  switch((uVar9 & 0xf0) - 0x80 >> 4) {
  case 0:
    if ((uVar10 < param_4) &&
       (uVar10 = (uVar9 & 0xf) << 0xc | (uint)*(byte *)(param_2 + (uVar10 ^ 3)) << 4, uVar10 != 0))
    {
      bVar2 = false;
      src_EHABI__00021290(param_1,0,uVar10,(int *)0x0);
      uVar11 = uVar11 | (uVar9 & 8) >> 3;
      param_3 = param_3 + 2;
      goto LAB_00020ef0;
    }
    break;
  case 1:
    if ((uVar9 & 0xf | 2) != 0xf) {
      bVar2 = false;
      src_EHABI__00021138(param_1,0,uVar9 & 0xf,0,(undefined8 *)&stack0xffffffd4);
      FUN_0002177c(param_1,0xd,unaff_r6);
      param_3 = uVar10;
      goto LAB_00020ef0;
    }
    break;
  case 2:
    bVar2 = false;
    src_EHABI__00021290(param_1,0,(0x20 << (uVar9 & 7)) - 0x10U | (uVar9 & 8) << 0xb,(int *)0x0);
    param_3 = uVar10;
    goto LAB_00020ef0;
  case 3:
    bVar2 = true;
    uVar5 = 9;
    switch(uVar9) {
    case 0xb0:
      param_3 = uVar10;
      break;
    case 0xb1:
      if (param_4 <= uVar10) goto switchD_00020f3c_default;
      bVar1 = *(byte *)(param_2 + (uVar10 ^ 3));
      uVar5 = 9;
      if ((bVar1 == 0) || ((bVar1 & 0xf0) != 0)) goto switchD_00021002_caseD_b4;
      bVar2 = false;
      src_EHABI__00021290(param_1,0,(uint)bVar1,(int *)0x0);
      param_3 = param_3 + 2;
      break;
    case 0xb2:
      uVar8 = 0;
      uVar9 = 0;
      do {
        if (param_4 <= uVar10) goto switchD_00020f3c_default;
        uVar6 = uVar10 ^ 3;
        uVar10 = uVar10 + 1;
        uVar6 = (uint)*(byte *)(param_2 + uVar6);
        uVar8 = uVar8 | (uVar6 & 0x7f) << (uVar9 & 0xff);
        uVar9 = uVar9 + 7;
      } while ((int)(uVar6 << 0x18) < 0);
      FUN_00021748(param_1,0xd,(undefined4 *)&stack0xffffffd4);
      unaff_r6 = unaff_r6 + uVar8 * 4 + 0x204;
      goto LAB_00020f90;
    case 0xb3:
      piVar7 = (int *)0x1;
      uVar9 = (uint)*(byte *)(param_2 + (uVar10 ^ 3));
      uVar9 = (uVar9 & 0xf) + 1 | (uVar9 & 0xf0) << 0xc;
LAB_0002106a:
      src_EHABI__00021290(param_1,1,uVar9,piVar7);
      bVar2 = false;
      param_3 = param_3 + 2;
      break;
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
      goto switchD_00021002_caseD_b4;
    default:
      piVar7 = (int *)0x1;
LAB_0002108c:
      src_EHABI__00021290(param_1,1,(uVar9 & 7) + 0x80001,piVar7);
      bVar2 = false;
      param_3 = uVar10;
    }
    goto LAB_00020ef0;
  case 4:
    if ((uVar9 & 0xfe) == 200) {
      bVar1 = *(byte *)(param_2 + (uVar10 ^ 3));
      uVar10 = bVar1 & 0xf;
      uVar9 = (uint)(bVar1 >> 4) | (uint)(uVar9 == 200) << 4;
      if (uVar9 + uVar10 < 0x20) {
        piVar7 = (int *)0x5;
        uVar9 = uVar10 + 1 | uVar9 << 0x10;
        goto LAB_0002106a;
      }
    }
    break;
  case 5:
    if (-1 < (int)(uVar9 << 0x1c)) {
      piVar7 = (int *)0x5;
      goto LAB_0002108c;
    }
  }
switchD_00020f3c_default:
  uVar5 = 9;
  goto switchD_00021002_caseD_b4;
}


// ==== 00021138  src_EHABI__00021138  size=150

int src_EHABI__00021138(int *param_1,int param_2,uint param_3,uint param_4,undefined8 *param_5)

{
  int iVar1;
  FILE *__stream;
  
  if (param_2 == 1) {
    if ((param_4 | 4) != 5) {
      return 2;
    }
    if (param_4 == 1) {
      if (0xf < param_3) {
        return 2;
      }
      FUN_00021874(param_1);
    }
    else if (0x1f < param_3) {
      return 2;
    }
    iVar1 = FUN_000217c4(param_1,param_3 + 0x100,param_5);
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000211d0 + 0x211aa) + 0xa8);
      fprintf(__stream,(char *)(DAT_000211d4 + 0x211ae),DAT_000211d8 + 0x211b2,
              DAT_000211dc + 0x211b6,0x35e,DAT_000211e0 + 0x211b8);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0xf < param_3) {
      return 2;
    }
    if (param_4 != 0) {
      return 2;
    }
    iVar1 = FUN_00021748(param_1,param_3,(undefined4 *)param_5);
  }
  if (iVar1 != 0) {
    iVar1 = 2;
  }
  return iVar1;
}


// ==== 000211e4  src_EHABI__000211e4  size=152

int src_EHABI__000211e4(int *param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  FILE *__stream;
  
  if (param_2 == 1) {
    if ((param_4 | 4) != 5) {
      return 2;
    }
    if (param_4 == 1) {
      if (0xf < param_3) {
        return 2;
      }
      FUN_00021874(param_1);
    }
    else if (0x1f < param_3) {
      return 2;
    }
    iVar1 = FUN_000217fc(param_1,param_3 + 0x100,*param_5,param_5[1]);
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_0002127c + 0x21258) + 0xa8);
      fprintf(__stream,(char *)(DAT_00021280 + 0x2125c),DAT_00021284 + 0x21260,
              DAT_00021288 + 0x21264,0x328,DAT_0002128c + 0x21266);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0xf < param_3) {
      return 2;
    }
    if (param_4 != 0) {
      return 2;
    }
    iVar1 = FUN_0002177c(param_1,param_3,*param_5);
  }
  if (iVar1 != 0) {
    iVar1 = 2;
  }
  return iVar1;
}


// ==== 00021290  src_EHABI__00021290  size=310

void src_EHABI__00021290(int *param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  bool bVar3;
  uint uVar4;
  int *unaff_r6;
  uint uVar5;
  int *piVar6;
  int *local_38;
  
  piVar6 = *(int **)(DAT_000213c8 + 0x212a4);
  iVar1 = *piVar6;
  local_38 = param_4;
  if (param_2 == 1) {
    if ((((uint)param_4 | 4) == 5) &&
       (iVar2 = FUN_00021748(param_1,0xd,(undefined4 *)&stack0xffffffd4), iVar2 == 0)) {
      uVar4 = param_3 >> 0x10;
      uVar5 = uVar4 + (param_3 & 0xffff);
      do {
        if (uVar5 <= uVar4) {
          if (param_4 == (int *)0x1) {
            unaff_r6 = unaff_r6 + 1;
          }
          goto LAB_00021384;
        }
        local_38 = (int *)*unaff_r6;
        iVar2 = src_EHABI__000211e4(param_1,1,uVar4,(uint)param_4,&local_38);
        uVar4 = uVar4 + 1;
        unaff_r6 = unaff_r6 + 2;
      } while (iVar2 == 0);
    }
  }
  else {
    if (param_2 != 0) {
      __stream = (FILE *)(*(int *)(DAT_000213cc + 0x213a2) + 0xa8);
      fprintf(__stream,(char *)(DAT_000213d0 + 0x213a6),DAT_000213d4 + 0x213aa,
              DAT_000213d8 + 0x213ae,0x3b8,DAT_000213dc + 0x213b0);
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_4 == (int *)0x0) && (iVar2 = FUN_00021748(param_1,0xd,&local_38), iVar2 == 0)) {
      bVar3 = false;
      for (uVar5 = 0; uVar5 < 0x10; uVar5 = uVar5 + 1) {
        if ((1 << (uVar5 & 0xff) & param_3) != 0) {
          local_38 = local_38 + 1;
          iVar2 = src_EHABI__000211e4(param_1,0,uVar5,0,(undefined4 *)&stack0xffffffd4);
          if (iVar2 != 0) goto LAB_0002135a;
          bVar3 = (bool)(bVar3 | uVar5 == 0xd);
        }
      }
      unaff_r6 = local_38;
      if (bVar3) {
        iVar2 = 0;
      }
      else {
LAB_00021384:
        iVar2 = FUN_0002177c(param_1,0xd,unaff_r6);
        if (iVar2 != 0) {
          iVar2 = 2;
        }
      }
      goto LAB_0002135c;
    }
  }
LAB_0002135a:
  iVar2 = 2;
LAB_0002135c:
  if (*piVar6 == iVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00021428  FUN_00021428  size=156

void FUN_00021428(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_8a8 [3];
  code *local_89c;
  undefined4 local_894;
  undefined4 local_888;
  int aiStack_880 [280];
  undefined1 auStack_420 [1028];
  int iStack_1c;
  
  piVar3 = *(int **)(DAT_000214c4 + 0x21440);
  iStack_1c = *piVar3;
  FUN_000216d0((int)auStack_420,param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00021700(aiStack_880,auStack_420);
  do {
    do {
      iVar1 = FUN_0002183e(aiStack_880,(int)local_8a8);
      if (iVar1 != 0) goto LAB_00021496;
    } while (local_89c == (code *)0x0);
    *(undefined4 *)(param_1 + 0x48) = local_8a8[0];
    *(undefined4 *)(param_1 + 0x4c) = local_888;
    *(undefined4 *)(param_1 + 0x50) = local_894;
    iVar1 = (*local_89c)(0,param_1,aiStack_880);
  } while (iVar1 == 8);
  if (iVar1 == 6) {
    src_EHABI__000214c8(auStack_420,aiStack_880,param_1,0);
    uVar2 = 2;
  }
  else if (iVar1 == 9) {
    uVar2 = 9;
  }
  else {
LAB_00021496:
    uVar2 = 3;
  }
  if (*piVar3 != iStack_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


// ==== 000214c8  src_EHABI__000214c8  size=256

void src_EHABI__000214c8(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  FILE *__stream;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_58;
  undefined4 local_54 [3];
  code *local_48;
  undefined4 local_40;
  undefined4 local_34;
  int local_2c;
  int local_28;
  
  piVar4 = *(int **)(DAT_000215c8 + 0x214e0);
  local_28 = *piVar4;
  FUN_00021700(param_2,param_1);
  iVar3 = 1;
  do {
    uVar2 = 1;
    if (((param_4 & 1) != 0) && (uVar2 = 2, iVar3 == 0)) {
      FUN_0002177c(param_2,-1,*(undefined4 *)(param_3 + 0x10));
      param_4 = 0;
    }
    FUN_00021748(param_2,0xfffffffe,&local_2c);
    iVar1 = FUN_0002183e(param_2,(int)local_54);
    if (iVar1 != 0) goto LAB_00021580;
    if (local_48 != (code *)0x0) {
      *(undefined4 *)(param_3 + 0x48) = local_54[0];
      *(undefined4 *)(param_3 + 0x4c) = local_34;
      *(undefined4 *)(param_3 + 0x50) = local_40;
      iVar1 = (*local_48)(uVar2,param_3,param_2);
      if (iVar1 == 7) {
        FUN_00021748(param_2,0xffffffff,&local_58);
        *(undefined4 *)(param_3 + 0x10) = local_58;
        FUN_00021860(param_2);
LAB_00021580:
        if (*piVar4 != local_28) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (iVar1 != 8) {
        if (iVar1 == 9) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        goto LAB_00021580;
      }
      if (local_2c == *(int *)(param_3 + 0x20)) {
        __stream = (FILE *)(*(int *)(DAT_000215cc + 0x215a4) + 0xa8);
        fprintf(__stream,(char *)(DAT_000215d0 + 0x215a8),DAT_000215d4 + 0x215ac,
                DAT_000215d8 + 0x215b0,0x268,DAT_000215dc + 0x215b2);
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar3 = iVar3 + -1;
  } while( true );
}


// ==== 000215e0  src_EHABI__000215e0  size=84

void src_EHABI__000215e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__stream;
  int aiStack_870 [280];
  undefined1 auStack_410 [1024];
  
  FUN_000216d0((int)auStack_410,param_2,param_3,param_4);
  src_EHABI__000214c8(auStack_410,aiStack_870,param_1,1);
  __stream = (FILE *)(*(int *)(DAT_00021634 + 0x21610) + 0xa8);
  fprintf(__stream,(char *)(DAT_00021638 + 0x21614),DAT_0002163c + 0x21618,DAT_00021640 + 0x2161c,
          0x2ce,DAT_00021644 + 0x2161e);
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00021648  FUN_00021648  size=48

void FUN_00021648(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  int local_14;
  
  piVar2 = *(int **)(DAT_00021678 + 0x21654);
  local_14 = *piVar2;
  iVar1 = FUN_0002183e(param_1,(int)auStack_3c);
  if (iVar1 != 0) {
    local_34 = 0;
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_34);
  }
  return;
}


// ==== 0002167c  FUN_0002167c  size=48

void FUN_0002167c(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_3c [10];
  int local_14;
  
  piVar2 = *(int **)(DAT_000216ac + 0x21688);
  local_14 = *piVar2;
  iVar1 = FUN_0002183e(param_1,(int)local_3c);
  if (iVar1 != 0) {
    local_3c[0] = 0;
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_3c[0]);
  }
  return;
}


// ==== 000216b0  FUN_000216b0  size=12

void FUN_000216b0(int param_1)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000216b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 8))(1,param_1);
    return;
  }
  return;
}


// ==== 000216bc  FUN_000216bc  size=18

int FUN_000216bc(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00021838(param_2);
  iVar1 = iVar1 + -1;
  if (iVar1 != 0) {
    iVar1 = 9;
  }
  return iVar1;
}


// ==== 000216d0  FUN_000216d0  size=24

undefined4 FUN_000216d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = unaff_r4;
  *(undefined4 *)(param_1 + 0x14) = unaff_r5;
  *(undefined4 *)(param_1 + 0x18) = unaff_r6;
  *(undefined4 *)(param_1 + 0x1c) = unaff_r7;
  *(undefined4 *)(param_1 + 0x20) = unaff_r8;
  *(undefined4 *)(param_1 + 0x24) = unaff_r9;
  *(undefined4 *)(param_1 + 0x28) = unaff_r10;
  *(undefined4 *)(param_1 + 0x2c) = unaff_r11;
  *(undefined4 *)(param_1 + 0x30) = in_r12;
  *(BADSPACEBASE **)(param_1 + 0x34) = register0x00000054;
  *(undefined4 *)(param_1 + 0x38) = unaff_lr;
  *(undefined4 *)(param_1 + 0x3c) = unaff_lr;
  return 0;
}


// ==== 000216e8  FUN_000216e8  size=8

void FUN_000216e8(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}


// ==== 000216f0  FUN_000216f0  size=8

void FUN_000216f0(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}


// ==== 000216f8  FUN_000216f8  size=8

void FUN_000216f8(undefined8 *param_1)

{
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *param_1 = in_d16;
  param_1[1] = in_d17;
  param_1[2] = in_d18;
  param_1[3] = in_d19;
  param_1[4] = in_d20;
  param_1[5] = in_d21;
  param_1[6] = in_d22;
  param_1[7] = in_d23;
  param_1[8] = in_d24;
  param_1[9] = in_d25;
  param_1[10] = in_d26;
  param_1[0xb] = in_d27;
  param_1[0xc] = in_d28;
  param_1[0xd] = in_d29;
  param_1[0xe] = in_d30;
  param_1[0xf] = in_d31;
  return;
}


// ==== 00021700  FUN_00021700  size=64

undefined4 FUN_00021700(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00021744;
  iVar1 = DAT_00021740;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  *param_1 = iVar1 + 0x21718;
  param_1[1] = iVar2 + 0x21716;
  __aeabi_memcpy(param_1 + 2,param_2,0x40);
  __aeabi_memclr8(param_1 + 0x14,0x132);
  FUN_00021954(param_1,0);
  return 0;
}


// ==== 00021748  FUN_00021748  size=48

undefined4 FUN_00021748(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  uVar2 = DAT_00021778;
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
    *param_3 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0002177c  FUN_0002177c  size=68

undefined4 FUN_0002177c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
  uVar2 = DAT_000217c0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x34))(param_1,0);
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== 000217c4  FUN_000217c4  size=50

undefined4 FUN_000217c4(int *param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  uVar2 = DAT_000217f8;
  if (iVar1 != 0) {
    uVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    *param_3 = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 000217fc  FUN_000217fc  size=54

undefined4 FUN_000217fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  uVar2 = DAT_00021834;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3,param_4);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00021838  FUN_00021838  size=6

void FUN_00021838(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002183c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


// ==== 0002183e  FUN_0002183e  size=32

undefined4 FUN_0002183e(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x24))(param_1,param_2);
  uVar1 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0xffffe66b;
  }
  return uVar1;
}


// ==== 00021860  FUN_00021860  size=14

undefined4 FUN_00021860(int *param_1)

{
  (**(code **)(*param_1 + 0x28))();
  return DAT_00021870;
}


// ==== 00021874  FUN_00021874  size=6

void FUN_00021874(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00021878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3c))();
  return;
}


// ==== 000218b4  FUN_000218b4  size=84

int FUN_000218b4(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[0x60] != '\0') {
    return 0;
  }
  iVar1 = FUN_00021c1c(param_1);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x34))(param_1,1);
    if ((char)param_1[0x60] != '\0') {
      return 0;
    }
    if (param_1[0x5a] != 0) {
      iVar1 = (**(code **)(*param_1 + 0xc))(param_1,0xfffffffe);
      (**(code **)(*param_1 + 0x10))(param_1,0xfffffffe,param_1[0x5a] + iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 00021922  FUN_00021922  size=50

void FUN_00021922(int *param_1,char *param_2,size_t param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
  FUN_00021cb0(iVar2,iVar1,param_2,param_3,param_4);
  return;
}


// ==== 00021954  FUN_00021954  size=96

void FUN_00021954(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_24 [2];
  int local_1c;
  
  piVar3 = *(int **)(DAT_000219b4 + 0x2196c);
  local_1c = *piVar3;
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
  uVar1 = (uVar1 & 0xfffffffe) - param_2;
  iVar2 = FUN_00021d10(param_1[1],uVar1,local_24);
  if (((iVar2 == 0) || (local_24[0] == 0)) ||
     (iVar2 = src_UnwindCursor__00021d54((int)param_1,uVar1,local_24), iVar2 == 0)) {
    *(undefined1 *)(param_1 + 0x60) = 1;
  }
  if (*piVar3 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 000219f4  src_Registers__000219f4  size=54

void src_Registers__000219f4(void)

{
  FILE *__stream;
  
  __stream = (FILE *)(*(int *)(DAT_00021a2c + 0x21a06) + 0xa8);
  fprintf(__stream,(char *)(DAT_00021a30 + 0x21a0a),DAT_00021a34 + 0x21a0e,DAT_00021a38 + 0x21a12,
          0x5db,DAT_00021a3c + 0x21a14);
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00021a6a  src_Registers__00021a6a  size=54

void src_Registers__00021a6a(void)

{
  FILE *__stream;
  
  __stream = (FILE *)(*(int *)(DAT_00021aa0 + 0x21a7c) + 0xa8);
  fprintf(__stream,(char *)(DAT_00021aa4 + 0x21a80),DAT_00021aa8 + 0x21a84,DAT_00021aac + 0x21a88,
          0x5fe,DAT_00021ab0 + 0x21a8a);
  fflush(__stream);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00021c1c  FUN_00021c1c  size=72

void FUN_00021c1c(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint local_1c;
  uint uStack_18;
  int local_14;
  
  piVar3 = *(int **)(DAT_00021c64 + 0x21c2c);
  local_14 = *piVar3;
  local_1c = 0;
  uStack_18 = 0;
  puVar1 = FUN_00020e7a((uint *)param_1[0x5e],&local_1c,(int *)&uStack_18);
  uVar2 = FUN_00020ecc(param_1,(int)puVar1,local_1c,uStack_18);
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


// ==== 00021c7c  FUN_00021c7c  size=54

void FUN_00021c7c(int param_1)

{
  if (*(char *)(param_1 + 0x41) != '\0') {
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_00022414((undefined8 *)(param_1 + 0x48));
    }
    else {
      FUN_0002241c((undefined8 *)(param_1 + 0x48));
    }
  }
  if (*(char *)(param_1 + 0x42) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00022474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_0002247c + DAT_00022478))(param_1 + 0xd0);
  return;
}


// ==== 00021cb0  FUN_00021cb0  size=88

void FUN_00021cb0(undefined4 param_1,int param_2,char *param_3,size_t param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int *piVar4;
  int unaff_r6;
  size_t sStack_34;
  
  piVar4 = *(int **)(DAT_00021d08 + 0x21cc4);
  iVar1 = *piVar4;
  sStack_34 = param_4;
  iVar2 = dladdr(param_2,&sStack_34,param_3,param_4,param_3);
  if ((iVar2 == 0) || (unaff_r5 == 0)) {
    uVar3 = 0;
  }
  else {
    snprintf(param_3,param_4,(char *)(DAT_00021d0c + 0x21ce4));
    *param_5 = param_2 - unaff_r6;
    uVar3 = 1;
  }
  if (*piVar4 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 00021d10  FUN_00021d10  size=64

void FUN_00021d10(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int local_14;
  
  piVar2 = *(int **)(DAT_00021d50 + 0x21d1e);
  local_14 = *piVar2;
  local_18 = 0;
  iVar1 = __gnu_Unwind_Find_exidx(param_2,&local_18);
  *param_3 = iVar1;
  param_3[1] = local_18;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  if (*piVar2 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


// ==== 00021d54  src_UnwindCursor__00021d54  size=402

void src_UnwindCursor__00021d54(int param_1,uint param_2,int *param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  char *__format;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int local_38 [2];
  int *local_30;
  uint local_2c;
  int local_28;
  
  piVar13 = *(int **)(DAT_00021ee8 + 0x21d6a);
  local_28 = *piVar13;
  iVar9 = param_3[1];
  local_2c = param_2;
  FUN_00021f20(local_38,0,*(int *)(param_1 + 4),param_3,iVar9,*(int *)(param_1 + 4),param_3,
               &local_2c);
  if ((local_38[0] == 0) || (local_38[0] == iVar9)) goto LAB_00021e80;
  puVar3 = (uint *)(*local_30 + local_38[0] * 8);
  puVar2 = puVar3 + -1;
  uVar4 = *puVar3;
  if ((puVar2 == (uint *)0x0) || (uVar5 = *puVar2, uVar5 == 1)) goto LAB_00021e80;
  uVar12 = puVar3[-2];
  if ((int)uVar5 < 0) {
    bVar1 = true;
LAB_00021df6:
    uVar10 = (uVar5 << 4) >> 0x1c;
    if (uVar10 == 2) {
      iVar14 = *(int *)(DAT_00021f08 + 0x21e2e);
      iVar9 = 1;
    }
    else {
      if (uVar10 != 1) {
        if (uVar10 != 0) {
          uVar11 = 0x32e;
          __format = (char *)(DAT_00021ef8 + 0x21eaa);
          iVar14 = DAT_00021efc + 0x21eae;
          iVar9 = *(int *)(DAT_00021ef4 + 0x21ea4);
          iVar7 = DAT_00021f00 + 0x21eb2;
          iVar8 = DAT_00021f04 + 0x21eb4;
          goto LAB_00021ece;
        }
        puVar6 = puVar2 + 1;
        if (bVar1) {
          puVar6 = (uint *)0x0;
        }
        iVar14 = *(int *)(DAT_00021ef0 + 0x21e16);
        goto LAB_00021e18;
      }
      iVar14 = *(int *)(DAT_00021eec + 0x21e22);
      iVar9 = 0;
    }
    uVar5 = (uVar5 << 8) >> 0x18;
    if (uVar5 != 0 && !(bool)(bVar1 ^ 1)) {
      uVar11 = 0x335;
      __format = (char *)(DAT_00021f10 + 0x21ec6);
      iVar14 = DAT_00021f14 + 0x21eca;
      iVar7 = DAT_00021f18 + 0x21ecc;
      iVar9 = *(int *)(DAT_00021f0c + 0x21ec2);
      iVar8 = DAT_00021f1c + 0x21ed0;
LAB_00021ece:
      fprintf((FILE *)(iVar9 + 0xa8),__format,iVar14,iVar7,uVar11,iVar8);
      fflush((FILE *)(iVar9 + 0xa8));
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar6 = puVar2 + uVar5 + 1;
  }
  else {
    uVar10 = uVar5 | (uVar5 & 0x40000000) << 1;
    uVar5 = *(uint *)(uVar10 + (int)puVar2);
    puVar2 = (uint *)((int)puVar2 + uVar10);
    if ((int)uVar5 < 0) {
      bVar1 = false;
      goto LAB_00021df6;
    }
    iVar14 = (uVar5 | (uVar5 & 0x40000000) << 1) + (int)puVar2;
    bVar1 = false;
    puVar6 = puVar2 + 1 + (puVar2[1] >> 0x18) + 1;
LAB_00021e18:
    iVar9 = 0;
  }
  *(uint **)(param_1 + 0x178) = puVar2;
  *(uint *)(param_1 + 0x158) = (uVar12 | (uVar12 & 0x40000000) << 1) + (int)(puVar3 + -2);
  *(uint *)(param_1 + 0x15c) = (int)puVar3 + (uVar4 | (uVar4 & 0x40000000) << 1);
  *(uint **)(param_1 + 0x160) = puVar6;
  *(int *)(param_1 + 0x164) = iVar14;
  if (iVar9 != 0) {
    iVar9 = 2;
  }
  if (bVar1) {
    iVar9 = 1;
  }
  *(int *)(param_1 + 0x16c) = iVar9;
LAB_00021e80:
  iVar9 = *piVar13 - local_28;
  if (iVar9 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


// ==== 00021f20  FUN_00021f20  size=66

void FUN_00021f20(int *param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
                 undefined4 param_7,uint *param_8)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_00021f64 + 0x21f38);
  iVar1 = *piVar2;
  FUN_00021f68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*piVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00021f68  FUN_00021f68  size=82

int * FUN_00021f68(int *param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
                  undefined4 param_7,uint *param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = param_5 - param_2;
  while (uVar4 = uVar1, uVar4 != 0) {
    iVar2 = param_2 + (uVar4 >> 1);
    uVar3 = *(uint *)(*param_4 + iVar2 * 8);
    uVar1 = uVar4 >> 1;
    if (*param_4 + iVar2 * 8 + (uVar3 | (uVar3 & 0x40000000) << 1) <= *param_8) {
      param_2 = iVar2 + 1;
      uVar1 = uVar4 + ~(uVar4 >> 1);
    }
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = (int)param_4;
  return param_1 + 3;
}


// ==== 00022414  FUN_00022414  size=8

undefined4 FUN_00022414(undefined8 *param_1)

{
  return (int)*param_1;
}


// ==== 0002241c  FUN_0002241c  size=8

undefined4 FUN_0002241c(undefined8 *param_1)

{
  return (int)*param_1;
}


