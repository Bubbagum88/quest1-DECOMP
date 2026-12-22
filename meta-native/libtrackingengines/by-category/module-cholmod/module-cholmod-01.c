// module-cholmod part 1 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017d8efc  FUN_017d8efc  [none]
//   017da5a4  FUN_017da5a4  [none]
//   017da668  FUN_017da668  [none]
//   017da88c  FUN_017da88c  [none]
//   017db4dc  FUN_017db4dc  [none]
//   017dc074  FUN_017dc074  [none]
//   017dc43c  FUN_017dc43c  [none]
//   017ddd54  FUN_017ddd54  [none]
//   017e22a4  FUN_017e22a4  [none]
//   017e2444  FUN_017e2444  [none]
//   017e2a5c  FUN_017e2a5c  [none]
//   017e3270  FUN_017e3270  [none]
//   017e3298  FUN_017e3298  [none]
//   017e4a98  FUN_017e4a98  [none]
//   017e6140  FUN_017e6140  [none]
//   017e9354  FUN_017e9354  [none]

// ==== 017d8efc  FUN_017d8efc  size=428

bool FUN_017d8efc(long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 int param_6,long *param_7,long *param_8,long *param_9,long *param_10,long param_11)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  *param_10 = 0;
  iVar1 = *(int *)(param_1 + 0x40);
  if (param_2 == 0) {
    if (iVar1 < 0) {
      lVar3 = FUN_018002ec(param_1,0,0,0,0,param_11);
      lVar2 = 0;
      lVar4 = lVar3;
    }
    else {
      lVar3 = param_1;
      if ((iVar1 == 0) || (param_6 != 0)) {
        lVar2 = FUN_018002ec(param_1,0,0,param_4,param_5,param_11);
        param_1 = lVar2;
        lVar4 = 0;
      }
      else {
        param_1 = 0;
        lVar2 = 0;
        lVar4 = 0;
      }
    }
  }
  else if (iVar1 < 0) {
    lVar3 = FUN_018002ec(param_1,0,param_3,0,0,param_11);
    lVar4 = lVar3;
    if (param_6 == 0) {
      param_1 = 0;
      lVar2 = 0;
    }
    else {
      param_1 = FUN_018002ec(lVar3,0,0,0,0,param_11);
      lVar2 = param_1;
    }
  }
  else {
    if (iVar1 == 0) {
      param_1 = FUN_018002ec(param_1,0);
      if (param_6 == 0) {
        lVar3 = 0;
        lVar2 = param_1;
        lVar4 = lVar3;
        goto LAB_017d9068;
      }
    }
    else {
      param_1 = FUN_018002ec(param_1,0,param_3,0,0,param_11);
    }
    lVar3 = FUN_018002ec(param_1,0,0,0,0,param_11);
    lVar2 = param_1;
    lVar4 = lVar3;
  }
LAB_017d9068:
  *param_7 = lVar2;
  *param_8 = lVar4;
  *param_9 = lVar3;
  *param_10 = param_1;
  return *(int *)(param_11 + 0x7b4) == 0;
}


// ==== 017da5a4  FUN_017da5a4  size=196

long FUN_017da5a4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x7a8) == 0) && (*(int *)(param_1 + 0x7ac) == 0)) {
      uVar2 = FUN_017e3420(*(undefined8 *)(param_1 + 0x768),4,*(undefined8 *)(param_1 + 0x788),
                           param_1);
      *(undefined8 *)(param_1 + 0x788) = uVar2;
      uVar2 = FUN_017e3420(*(long *)(param_1 + 0x768) + 1,4,*(undefined8 *)(param_1 + 0x790),param_1
                          );
      *(undefined8 *)(param_1 + 0x790) = uVar2;
      uVar2 = FUN_017e3420(*(undefined8 *)(param_1 + 0x778),4,*(undefined8 *)(param_1 + 0x7a0),
                           param_1);
      *(undefined8 *)(param_1 + 0x7a0) = uVar2;
      uVar2 = FUN_017e3420(*(undefined8 *)(param_1 + 0x780),8,*(undefined8 *)(param_1 + 0x798),
                           param_1);
      *(undefined8 *)(param_1 + 0x798) = uVar2;
      *(undefined8 *)(param_1 + 0x768) = 0;
      *(undefined8 *)(param_1 + 0x780) = 0;
      *(undefined8 *)(param_1 + 0x778) = 0;
      return 1;
    }
    lVar1 = 0;
    *(undefined4 *)(param_1 + 0x7b4) = 0xfffffffc;
  }
  return lVar1;
}


// ==== 017da668  FUN_017da668  size=548

undefined8 FUN_017da668(ulong param_1,ulong param_2,ulong param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  int local_34;
  
  local_34 = 1;
  if (param_4 == 0) {
    return 0;
  }
  if ((*(int *)(param_4 + 0x7a8) == 0) && (*(int *)(param_4 + 0x7ac) == 0)) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    *(undefined4 *)(param_4 + 0x7b4) = 0;
    uVar1 = FUN_017e3270(param_1,1,&local_34);
    if (local_34 == 0) {
      *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffd;
    }
    else {
      if (*(ulong *)(param_4 + 0x768) < param_1) {
        if (*(int *)(param_4 + 0x7b0) != 0) goto LAB_017da698;
        uVar2 = FUN_017e3420(*(ulong *)(param_4 + 0x768),4,*(undefined8 *)(param_4 + 0x788),param_4)
        ;
        *(undefined8 *)(param_4 + 0x788) = uVar2;
        uVar2 = FUN_017e3420(*(long *)(param_4 + 0x768) + 1,4,*(undefined8 *)(param_4 + 0x790),
                             param_4);
        *(undefined8 *)(param_4 + 0x790) = uVar2;
        uVar2 = FUN_017e3300(param_1,4,param_4);
        *(undefined8 *)(param_4 + 0x788) = uVar2;
        pvVar3 = (void *)FUN_017e3300(uVar1,4,param_4);
        *(void **)(param_4 + 0x790) = pvVar3;
        *(ulong *)(param_4 + 0x768) = param_1;
        if (*(int *)(param_4 + 0x7b4) < 0) goto LAB_017da844;
        *(undefined8 *)(param_4 + 0x770) = 0xffffffffffffffff;
        if ((*(int *)(param_4 + 0x7a8) == 0) && (*(int *)(param_4 + 0x7ac) == 0)) {
          if (0 < (int)param_1) {
            memset(*(void **)(param_4 + 0x788),0xff,(param_1 & 0xffffffff) << 2);
            pvVar3 = *(void **)(param_4 + 0x790);
          }
          *(undefined8 *)(param_4 + 0x770) = 0;
        }
        else {
          *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
        }
        if (-1 < (int)param_1) {
          memset(pvVar3,0xff,(param_1 & 0xffffffff) * 4 + 4);
        }
      }
      if (param_2 == 0) {
        param_2 = 1;
      }
      if (*(ulong *)(param_4 + 0x778) < param_2) {
        if (*(int *)(param_4 + 0x7b0) != 0) goto LAB_017da698;
        FUN_017e3420(*(ulong *)(param_4 + 0x778),4,*(undefined8 *)(param_4 + 0x7a0),param_4);
        uVar1 = FUN_017e3300(param_2,4,param_4);
        *(undefined8 *)(param_4 + 0x7a0) = uVar1;
        *(ulong *)(param_4 + 0x778) = param_2;
        if (*(int *)(param_4 + 0x7b4) < 0) goto LAB_017da844;
      }
      if (param_3 == 0) {
        param_3 = 1;
      }
      if (param_3 <= *(ulong *)(param_4 + 0x780)) {
        return 1;
      }
      if (*(int *)(param_4 + 0x7b0) != 0) goto LAB_017da698;
      FUN_017e3420(*(ulong *)(param_4 + 0x780),8,*(undefined8 *)(param_4 + 0x798),param_4);
      pvVar3 = (void *)FUN_017e3300(param_3,8,param_4);
      *(void **)(param_4 + 0x798) = pvVar3;
      *(ulong *)(param_4 + 0x780) = param_3;
      if (-1 < *(int *)(param_4 + 0x7b4)) {
        if ((int)param_3 < 1) {
          return 1;
        }
        memset(pvVar3,0,(param_3 & 0xffffffff) << 3);
        return 1;
      }
    }
LAB_017da844:
    FUN_017da5a4(param_4);
    return 0;
  }
LAB_017da698:
  *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
  return 0;
}


// ==== 017da88c  FUN_017da88c  size=116

long FUN_017da88c(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x7a8) == 0) && (*(int *)(param_1 + 0x7ac) == 0)) {
      lVar2 = *(long *)(param_1 + 0x770);
      lVar1 = lVar2 + 1;
      *(long *)(param_1 + 0x770) = lVar1;
      if (-1 < lVar2) {
        return lVar1;
      }
      if (0 < (int)*(ulong *)(param_1 + 0x768)) {
        memset(*(void **)(param_1 + 0x788),0xff,(*(ulong *)(param_1 + 0x768) & 0xffffffff) << 2);
      }
      *(undefined8 *)(param_1 + 0x770) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x7b4) = 0xfffffffc;
  }
  return -1;
}


// ==== 017db4dc  FUN_017db4dc  size=12

void FUN_017db4dc(void)

{
  FUN_017db4e8();
  return;
}


// ==== 017dc074  FUN_017dc074  size=52

bool FUN_017dc074(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  
  lVar1 = FUN_017db4e8(param_4,param_1,param_2,param_3,1,param_5);
  return lVar1 != 0;
}


// ==== 017dc43c  FUN_017dc43c  size=336

undefined8 FUN_017dc43c(int param_1,long param_2,undefined4 param_3,long param_4,long param_5)

{
  undefined *puVar1;
  code *pcVar2;
  
  if (param_5 == 0) {
    return 0;
  }
  if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
    *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  *(int *)(param_5 + 0x7b4) = param_1;
  puVar1 = PTR_PTR_019a9680;
  if (*(int *)(param_5 + 0x98) != 0) {
    return 1;
  }
  pcVar2 = *(code **)(PTR_PTR_019a9680 + 0x20);
  if (pcVar2 != (code *)0x0) {
    if ((param_1 < 1) || (*(int *)(param_5 + 0x90) < 2)) {
      if (*(int *)(param_5 + 0x90) < 1) goto LAB_017dc54c;
      (*pcVar2)("CHOLMOD error:");
    }
    else {
      (*pcVar2)("CHOLMOD warning:");
    }
    if (param_4 != 0) {
      (**(code **)(puVar1 + 0x20))(" %s.",param_4);
    }
    if (param_2 != 0) {
      (**(code **)(puVar1 + 0x20))(" file: %s",param_2);
      (**(code **)(puVar1 + 0x20))(" line: %d",param_3);
    }
    (**(code **)(puVar1 + 0x20))("\n");
    fflush(*(FILE **)PTR_stdout_019a9688);
    fflush(*(FILE **)PTR_stderr_019a5b40);
  }
LAB_017dc54c:
  if (*(code **)(param_5 + 0xa0) != (code *)0x0) {
    (**(code **)(param_5 + 0xa0))(param_1,param_2,param_3,param_4);
  }
  return 1;
}


// ==== 017ddd54  FUN_017ddd54  size=17744

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_017ddd54(uint param_1,int param_2,int param_3,int param_4,int param_5,ulong *param_6,
                 long param_7)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  double *pdVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  double *pdVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  char *pcVar34;
  long lVar35;
  uint uVar36;
  undefined4 uVar37;
  ulong uVar38;
  double *pdVar39;
  int *piVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  undefined4 *puVar44;
  uint *puVar45;
  int *piVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  undefined4 *puVar53;
  uint uVar54;
  ulong uVar55;
  long lVar56;
  uint *puVar57;
  long lVar58;
  undefined1 (*pauVar59) [12];
  ulong uVar60;
  long lVar61;
  undefined1 (*pauVar62) [12];
  ulong uVar63;
  long lVar64;
  long lVar65;
  undefined8 *puVar66;
  uint *puVar67;
  uint *puVar68;
  uint uVar69;
  ulong uVar70;
  undefined8 *puVar71;
  uint uVar72;
  long lVar73;
  ulong uVar74;
  ulong uVar75;
  ulong uVar76;
  long lVar77;
  ulong uVar78;
  ulong uVar79;
  ulong uVar80;
  int iVar81;
  int iVar83;
  double dVar82;
  int iVar84;
  int iVar85;
  double dVar86;
  double dVar87;
  undefined8 uVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar94;
  double dVar92;
  double dVar93;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar104;
  int iVar105;
  undefined1 auVar103 [16];
  int iVar106;
  undefined1 auVar107 [16];
  int iVar108;
  int iVar109;
  int iVar110;
  int iVar111;
  long local_f0;
  long local_d0;
  undefined8 local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  
  if (param_7 == 0) {
    return 0;
  }
  if ((*(int *)(param_7 + 0x7a8) != 0) || (*(int *)(param_7 + 0x7ac) != 0)) {
    *(undefined4 *)(param_7 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_6 == (ulong *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return 0;
    }
    pcVar34 = "argument missing";
    uVar29 = 0x402;
LAB_017dde80:
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_change_factor.c",
                 uVar29,pcVar34,param_7);
    return 0;
  }
  uVar69 = *(uint *)((long)param_6 + 0xc4);
  if ((3 < uVar69) || ((uVar69 != 0 && ((param_6[8] == 0 || ((uVar69 == 3 && (param_6[9] == 0)))))))
     ) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return 0;
    }
    pcVar34 = "invalid xtype";
    uVar29 = 0x403;
    goto LAB_017dde80;
  }
  if (3 < param_1) {
    pcVar34 = "xtype invalid";
    uVar29 = 0x406;
    goto LAB_017dde80;
  }
  bVar18 = param_2 != 0;
  *(undefined4 *)(param_7 + 0x7b4) = 0;
  if ((param_1 == 3) && (param_3 != 0)) {
    pcVar34 = "supernodal zomplex L not supported";
    uVar29 = 0x418;
    goto LAB_017dde80;
  }
  if (param_1 == 0) {
    if (param_3 == 0) {
LAB_017ddfc8:
      FUN_017e22a4(param_6,bVar18,param_7);
      goto LAB_017e1134;
    }
    if (*(int *)((long)param_6 + 0xc4) == 0) {
      if ((int)param_6[0x17] == 0) {
        FUN_017e2444(param_6,param_7);
        goto LAB_017e1134;
      }
    }
    else if ((int)param_6[0x17] != 0) {
      uVar29 = 0x10;
      if (*(int *)((long)param_6 + 0xc4) != 2) {
        uVar29 = 8;
      }
      uVar74 = FUN_017e3420(param_6[0xf],uVar29,param_6[8],param_7);
      param_6[8] = uVar74;
      *(undefined4 *)((long)param_6 + 0xc4) = 0;
      *(undefined4 *)(param_6 + 0x19) = 0;
      param_6[1] = *param_6;
      *(undefined4 *)((long)param_6 + 0xb4) = 1;
      goto LAB_017e1134;
    }
    pcVar34 = "cannot convert L to supernodal symbolic";
    uVar29 = 0xfffffffc;
    uVar30 = 1099;
  }
  else {
    iVar97 = *(int *)((long)param_6 + 0xc4);
    iVar21 = (int)param_6[0x17];
    if (param_3 == 0) {
      if (iVar97 == 0) {
        if (iVar21 != 0) {
          FUN_017e22a4(param_6,bVar18,param_7);
        }
        FUN_017e2560(param_6,bVar18,param_4,param_1,param_7);
        goto LAB_017e1134;
      }
      uVar69 = (uint)bVar18;
      if (iVar21 != 0) {
        uVar54 = (uint)param_6[0xd];
        uVar74 = (ulong)uVar54;
        if (param_4 == 0) {
          iVar21 = (int)param_6[0xf];
        }
        else if ((int)uVar54 < 1) {
          iVar21 = 0;
        }
        else {
          piVar40 = (int *)param_6[0x12];
          piVar46 = (int *)param_6[0x13];
          iVar97 = *piVar40;
          iVar99 = *piVar46;
          if (uVar74 < 8) {
            uVar55 = 0;
            iVar21 = 0;
            iVar108 = iVar99;
            iVar101 = iVar97;
          }
          else {
            uVar55 = uVar74 & 0xfffffff8;
            iVar81 = 0;
            iVar83 = 0;
            iVar84 = 0;
            iVar85 = 0;
            iVar89 = 0;
            iVar90 = 0;
            iVar91 = 0;
            iVar94 = 0;
            pauVar59 = (undefined1 (*) [12])(piVar40 + 5);
            pauVar62 = (undefined1 (*) [12])(piVar46 + 5);
            uVar76 = uVar55;
            iVar21 = iVar97;
            iVar109 = iVar97;
            iVar101 = iVar97;
            iVar110 = iVar99;
            iVar111 = iVar99;
            iVar108 = iVar99;
            do {
              auVar13 = *(undefined1 (*) [16])((long)pauVar59[-2] + 8);
              auVar14 = *(undefined1 (*) [16])((long)pauVar62[-2] + 8);
              uVar76 = uVar76 - 8;
              auVar103._4_4_ = iVar21;
              auVar103._0_4_ = iVar97;
              auVar103._8_4_ = iVar109;
              auVar103._12_4_ = iVar101;
              auVar103 = NEON_ext(auVar103,auVar13,0xc,1);
              iVar109 = (int)*(undefined8 *)((long)*pauVar59 + 8);
              iVar101 = (int)((ulong)*(undefined8 *)((long)*pauVar59 + 8) >> 0x20);
              iVar97 = (int)*(undefined8 *)*pauVar59;
              iVar21 = (int)((ulong)*(undefined8 *)*pauVar59 >> 0x20);
              iVar102 = auVar13._0_4_ - auVar103._0_4_;
              iVar104 = auVar13._4_4_ - auVar103._4_4_;
              iVar105 = auVar13._8_4_ - auVar103._8_4_;
              iVar106 = auVar13._12_4_ - auVar103._12_4_;
              auVar107._4_4_ = iVar110;
              auVar107._0_4_ = iVar99;
              auVar107._8_4_ = iVar111;
              auVar107._12_4_ = iVar108;
              auVar107 = NEON_ext(auVar107,auVar14,0xc,1);
              iVar111 = (int)*(undefined8 *)((long)*pauVar62 + 8);
              iVar108 = (int)((ulong)*(undefined8 *)((long)*pauVar62 + 8) >> 0x20);
              iVar99 = (int)*(undefined8 *)*pauVar62;
              iVar110 = (int)((ulong)*(undefined8 *)*pauVar62 >> 0x20);
              auVar12._12_4_ = iVar101;
              auVar12._0_12_ = *pauVar59;
              auVar103 = NEON_ext(auVar13,auVar12,0xc,1);
              iVar95 = iVar97 - auVar103._0_4_;
              iVar96 = iVar21 - auVar103._4_4_;
              iVar98 = iVar109 - auVar103._8_4_;
              iVar100 = iVar101 - auVar103._12_4_;
              auVar13._12_4_ = iVar108;
              auVar13._0_12_ = *pauVar62;
              auVar103 = NEON_ext(auVar14,auVar13,0xc,1);
              iVar81 = iVar81 + ((iVar102 + 1) * iVar102) / 2 +
                       (auVar14._0_4_ - (iVar102 + auVar107._0_4_)) * iVar102;
              iVar83 = iVar83 + ((iVar104 + 1) * iVar104) / 2 +
                       (auVar14._4_4_ - (iVar104 + auVar107._4_4_)) * iVar104;
              iVar84 = iVar84 + ((iVar105 + 1) * iVar105) / 2 +
                       (auVar14._8_4_ - (iVar105 + auVar107._8_4_)) * iVar105;
              iVar85 = iVar85 + ((iVar106 + 1) * iVar106) / 2 +
                       (auVar14._12_4_ - (iVar106 + auVar107._12_4_)) * iVar106;
              iVar89 = iVar89 + ((iVar95 + 1) * iVar95) / 2 +
                       (iVar99 - (iVar95 + auVar103._0_4_)) * iVar95;
              iVar90 = iVar90 + ((iVar96 + 1) * iVar96) / 2 +
                       (iVar110 - (iVar96 + auVar103._4_4_)) * iVar96;
              iVar91 = iVar91 + ((iVar98 + 1) * iVar98) / 2 +
                       (iVar111 - (iVar98 + auVar103._8_4_)) * iVar98;
              iVar94 = iVar94 + ((iVar100 + 1) * iVar100) / 2 +
                       (iVar108 - (iVar100 + auVar103._12_4_)) * iVar100;
              pauVar59 = (undefined1 (*) [12])((long)pauVar59[2] + 8);
              pauVar62 = (undefined1 (*) [12])((long)pauVar62[2] + 8);
            } while (uVar76 != 0);
            iVar21 = iVar89 + iVar81 + iVar90 + iVar83 + iVar91 + iVar84 + iVar94 + iVar85;
            if ((uVar54 & 7) == 0) goto LAB_017de1ec;
          }
          lVar58 = uVar74 - uVar55;
          piVar40 = piVar40 + uVar55 + 1;
          piVar46 = piVar46 + uVar55 + 1;
          do {
            iVar99 = *piVar40;
            iVar109 = *piVar46;
            iVar101 = iVar99 - iVar101;
            iVar97 = (iVar101 + 1) * iVar101;
            if (iVar97 < 0) {
              iVar97 = iVar97 + 1;
            }
            lVar58 = lVar58 + -1;
            iVar21 = iVar21 + (iVar97 >> 1) + (iVar109 - (iVar101 + iVar108)) * iVar101;
            piVar40 = piVar40 + 1;
            piVar46 = piVar46 + 1;
            iVar101 = iVar99;
            iVar108 = iVar109;
          } while (lVar58 != 0);
        }
LAB_017de1ec:
        uVar76 = (ulong)iVar21;
        uVar74 = FUN_017e3300(uVar76,4,param_7);
        if (*(int *)(param_7 + 0x7b4) < 0) goto LAB_017e1134;
        iVar21 = FUN_017e2a5c(param_6,param_7);
        if (iVar21 == 0) {
          FUN_017e3420(uVar76,4,uVar74,param_7);
          goto LAB_017e1134;
        }
        param_6[7] = uVar74;
        param_6[5] = uVar76;
        if (*(int *)((long)param_6 + 0xc4) == 2) {
          uVar47 = *param_6;
          uVar55 = param_6[6];
          uVar48 = param_6[0x14];
          uVar41 = param_6[0xd] & 0xffffffff;
          *(uint *)((long)param_6 + 0xb4) = uVar69;
          if ((int)param_6[0xd] < 1) {
            uVar69 = 0;
          }
          else {
            uVar50 = param_6[0x15];
            uVar75 = param_6[0x12];
            uVar78 = param_6[0x13];
            uVar63 = param_6[8];
            uVar49 = param_6[10];
            uVar42 = 0;
            uVar69 = 0;
            do {
              lVar58 = uVar42 * 4;
              uVar42 = uVar42 + 1;
              iVar21 = *(int *)(uVar75 + lVar58);
              uVar72 = *(int *)(uVar75 + uVar42 * 4) - iVar21;
              if (0 < (int)uVar72) {
                uVar79 = 0;
                uVar38 = 0;
                lVar35 = -1;
                iVar97 = *(int *)(uVar78 + lVar58);
                lVar61 = (long)iVar97;
                iVar110 = *(int *)(uVar78 + uVar42 * 4);
                lVar51 = 2;
                lVar33 = 1;
                lVar56 = iVar110 - lVar61;
                iVar109 = *(int *)(uVar48 + lVar58);
                iVar110 = iVar110 - iVar97;
                uVar36 = iVar109 * 2 + 3;
                lVar73 = lVar61 * 4;
                iVar97 = iVar110 + 1;
                iVar99 = iVar109 + 1;
                lVar58 = uVar50 + 4 + lVar73;
                puVar22 = (undefined8 *)(uVar50 + 0x14 + lVar73);
                iVar108 = iVar109;
                iVar101 = iVar99;
                do {
                  lVar64 = lVar51;
                  if (lVar51 <= lVar56) {
                    lVar64 = lVar56;
                  }
                  lVar77 = uVar79 + 2;
                  if ((long)(uVar79 + 2) <= lVar56) {
                    lVar77 = lVar56;
                  }
                  lVar65 = uVar38 + (long)iVar21;
                  iVar111 = (int)uVar38;
                  iVar81 = (int)uVar79;
                  iVar83 = (int)lVar56;
                  uVar37 = (undefined4)lVar65;
                  if (param_2 == 0) {
                    if (param_4 == 0) {
                      uVar4 = iVar109 + iVar81 * iVar83 + iVar111;
                      *(uint *)(uVar55 + lVar65 * 4) = uVar4;
                      iVar111 = (int)((ulong)uVar4 << 1);
                      dVar87 = *(double *)(uVar63 + (long)iVar111 * 8);
                      dVar82 = 1.0;
                      if (0.0 < dVar87) {
                        *(double *)(uVar63 + (long)iVar111 * 8) = dVar87 * dVar87;
                        dVar82 = dVar87;
                      }
                      uVar69 = uVar4 + 1;
                      *(undefined8 *)
                       (uVar63 + ((-(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1)
                                  << 3 | 8)) = 0;
                      *(undefined4 *)(uVar74 + (long)(int)uVar4 * 4) = uVar37;
                      *(int *)(uVar49 + lVar65 * 4) = iVar83 - iVar81;
                      if ((long)(uVar38 + 1) < lVar56) {
                        lVar64 = 0;
                        uVar4 = uVar36;
                        do {
                          lVar77 = lVar64 * 4;
                          iVar111 = (int)lVar64;
                          lVar64 = lVar64 + 1;
                          *(undefined4 *)(uVar74 + (long)(iVar101 + iVar111) * 4) =
                               *(undefined4 *)(lVar58 + lVar77);
                          uVar60 = -(ulong)(uVar4 - 1 >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)(uVar4 - 1) << 3;
                          uVar80 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
                          uVar4 = uVar4 + 2;
                          *(double *)(uVar63 + uVar60) = *(double *)(uVar63 + uVar60) / dVar82;
                          *(double *)(uVar63 + uVar80) = *(double *)(uVar63 + uVar80) / dVar82;
                        } while (lVar33 + lVar64 < lVar56);
                      }
                    }
                    else {
                      *(uint *)(uVar55 + lVar65 * 4) = uVar69;
                      dVar86 = *(double *)
                                (uVar63 + (long)((iVar109 + iVar81 * iVar83 + iVar111) * 2) * 8);
                      iVar111 = uVar69 * 2;
                      dVar87 = dVar86;
                      dVar82 = dVar86 * dVar86;
                      if (dVar86 <= 0.0) {
                        dVar87 = 1.0;
                        dVar82 = dVar86;
                      }
                      *(double *)(uVar63 + (long)iVar111 * 8) = dVar82;
                      *(undefined8 *)(uVar63 + ((long)(int)uVar69 << 4 | 8U)) = 0;
                      *(undefined4 *)(uVar74 + (long)(int)uVar69 * 4) = uVar37;
                      uVar69 = uVar69 + 1;
                      if ((long)(uVar38 + 1) < lVar56) {
                        lVar64 = 0;
                        pdVar27 = (double *)(uVar63 + 8 + (long)(iVar111 + 2) * 8);
                        uVar4 = uVar36;
                        do {
                          lVar77 = lVar64 * 4;
                          lVar64 = lVar64 + 1;
                          *(undefined4 *)(uVar74 + (long)(int)uVar69 * 4 + lVar77) =
                               *(undefined4 *)(lVar58 + lVar77);
                          pdVar27[-1] = *(double *)(uVar63 + (long)(int)(uVar4 - 1) * 8) / dVar87;
                          lVar77 = (long)(int)uVar4;
                          uVar4 = uVar4 + 2;
                          *pdVar27 = *(double *)(uVar63 + lVar77 * 8) / dVar87;
                          pdVar27 = pdVar27 + 2;
                        } while (lVar33 + lVar64 < lVar56);
                        uVar69 = uVar69 + (int)lVar64;
                      }
                      *(uint *)(uVar49 + lVar65 * 4) = uVar69 - *(int *)(uVar55 + lVar65 * 4);
                    }
                  }
                  else if (param_4 == 0) {
                    iVar111 = iVar109 + iVar81 * iVar83 + iVar111;
                    uVar69 = iVar111 + 1;
                    *(int *)(uVar55 + lVar65 * 4) = iVar111;
                    *(undefined4 *)(uVar74 + (long)iVar111 * 4) = uVar37;
                    *(int *)(uVar49 + lVar65 * 4) = iVar83 - iVar81;
                    if ((long)(uVar38 + 1) < lVar56) {
                      uVar60 = lVar77 + ~uVar79;
                      lVar65 = lVar33;
                      if ((((7 < uVar60) &&
                           (uVar80 = (lVar77 - uVar79) - 2, iVar111 = iVar99 + iVar97 * iVar81,
                           iVar111 <= iVar111 + (int)uVar80)) && (uVar80 >> 0x20 == 0)) &&
                         ((iVar111 = iVar99 + iVar97 * iVar81,
                          uVar74 + 4 + (uVar80 + (long)iVar111) * 4 <=
                          uVar50 + (lVar61 + 1 + uVar79) * 4 ||
                          (uVar50 + (lVar61 + 2 + uVar79) * 4 + uVar80 * 4 <=
                           uVar74 + (long)iVar111 * 4)))) {
                        uVar80 = 0;
                        lVar65 = lVar33 + (uVar60 & 0xfffffffffffffff8);
                        puVar26 = puVar22;
                        do {
                          puVar23 = puVar26 + -1;
                          uVar29 = puVar26[-2];
                          uVar88 = puVar26[1];
                          uVar30 = *puVar26;
                          iVar111 = (int)uVar80;
                          uVar80 = uVar80 + 8;
                          puVar28 = (undefined8 *)(uVar74 + (long)(iVar101 + iVar111) * 4);
                          puVar26 = puVar26 + 4;
                          puVar28[1] = *puVar23;
                          *puVar28 = uVar29;
                          puVar28[3] = uVar88;
                          puVar28[2] = uVar30;
                        } while ((lVar64 + lVar35 & 0xfffffffffffffff8U) != uVar80);
                        if (uVar60 == (uVar60 & 0xfffffffffffffff8)) goto LAB_017dec1c;
                      }
                      do {
                        lVar64 = lVar65 * 4;
                        iVar111 = (int)lVar65;
                        lVar65 = lVar65 + 1;
                        *(undefined4 *)(uVar74 + (long)(iVar108 + iVar111) * 4) =
                             *(undefined4 *)(uVar50 + lVar73 + lVar64);
                      } while (lVar65 < lVar56);
                    }
                  }
                  else {
                    *(uint *)(uVar55 + lVar65 * 4) = uVar69;
                    if ((long)uVar38 < lVar56) {
                      uVar60 = (ulong)(int)uVar69;
                      iVar111 = (iVar108 + iVar111) * 2;
                      puVar26 = (undefined8 *)(uVar63 + 8 + (long)(int)(uVar69 << 1) * 8);
                      uVar80 = uVar38;
                      do {
                        lVar64 = uVar80 * 4;
                        uVar80 = uVar80 + 1;
                        *(undefined4 *)(uVar74 + uVar60 * 4) =
                             *(undefined4 *)(uVar50 + lVar73 + lVar64);
                        lVar64 = (long)iVar111;
                        iVar81 = iVar111 + 1;
                        uVar60 = uVar60 + 1;
                        iVar111 = iVar111 + 2;
                        puVar26[-1] = *(undefined8 *)(uVar63 + lVar64 * 8);
                        *puVar26 = *(undefined8 *)(uVar63 + (long)iVar81 * 8);
                        puVar26 = puVar26 + 2;
                      } while ((long)uVar80 < lVar56);
                      uVar69 = *(uint *)(uVar55 + lVar65 * 4);
                    }
                    else {
                      uVar60 = (ulong)uVar69;
                    }
                    *(uint *)(uVar49 + lVar65 * 4) = (uint)uVar60 - uVar69;
                    uVar69 = (uint)uVar60;
                  }
LAB_017dec1c:
                  uVar38 = uVar38 + 1;
                  uVar79 = uVar79 + 1;
                  lVar33 = lVar33 + 1;
                  lVar58 = lVar58 + 4;
                  uVar36 = uVar36 + iVar97 * 2;
                  iVar101 = iVar101 + iVar97;
                  puVar22 = (undefined8 *)((long)puVar22 + 4);
                  lVar51 = lVar51 + 1;
                  lVar35 = lVar35 + -1;
                  iVar108 = iVar108 + iVar110;
                } while (uVar38 != uVar72);
              }
            } while (uVar42 != uVar41);
          }
          if (param_4 == 0) {
            *(undefined4 *)
             (uVar55 + (-(uVar47 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar47 & 0xffffffff) << 2)) =
                 *(undefined4 *)(uVar48 + (-(uVar41 >> 0x1f) & 0xfffffffc00000000 | uVar41 << 2));
          }
          else {
            uVar29 = 0x10;
            *(uint *)(uVar55 + (-(uVar47 >> 0x1f & 1) & 0xfffffffc00000000 |
                               (uVar47 & 0xffffffff) << 2)) = uVar69;
LAB_017df0bc:
            uVar74 = FUN_017e3494(uVar76,uVar29,param_6[8],param_6 + 0xf,param_7);
            param_6[8] = uVar74;
            *(undefined4 *)(param_7 + 0x7b4) = 0;
          }
        }
        else if (*(int *)((long)param_6 + 0xc4) == 1) {
          uVar55 = param_6[6];
          uVar47 = *param_6;
          *(uint *)((long)param_6 + 0xb4) = uVar69;
          uVar48 = param_6[0x14];
          uVar41 = param_6[0xd] & 0xffffffff;
          if ((int)param_6[0xd] < 1) {
            iVar21 = 0;
          }
          else {
            uVar49 = param_6[10];
            uVar63 = param_6[8];
            uVar75 = param_6[0x12];
            uVar78 = param_6[0x13];
            uVar50 = param_6[0x15];
            lVar58 = uVar74 + 4;
            lVar33 = uVar63 + 8;
            uVar42 = 0;
            iVar21 = 0;
            do {
              lVar51 = uVar42 * 4;
              uVar42 = uVar42 + 1;
              iVar97 = *(int *)(uVar75 + lVar51);
              uVar69 = *(int *)(uVar75 + uVar42 * 4) - iVar97;
              if (0 < (int)uVar69) {
                uVar79 = 0;
                uVar80 = 0;
                lVar77 = -1;
                iVar108 = *(int *)(uVar78 + lVar51);
                uVar60 = (ulong)iVar108;
                iVar109 = *(int *)(uVar78 + uVar42 * 4);
                lVar64 = (long)iVar109;
                lVar73 = 2;
                iVar110 = *(int *)(uVar48 + lVar51);
                iVar99 = (iVar109 - iVar108) + 1;
                uVar72 = iVar110 + 1;
                uVar38 = uVar50 + lVar64 * 4;
                lVar56 = uVar60 * 4;
                puVar22 = (undefined8 *)(uVar50 + 4 + lVar56);
                lVar61 = uVar50 + lVar56;
                lVar35 = lVar64 - uVar60;
                puVar26 = (undefined8 *)(uVar50 + 0xc + lVar56);
                lVar51 = 1;
                puVar28 = (undefined8 *)(uVar50 + 0x14 + lVar56);
                uVar36 = uVar72;
                iVar101 = iVar110;
                do {
                  iVar81 = (int)uVar79;
                  iVar111 = uVar72 + iVar99 * iVar81;
                  lVar56 = lVar73;
                  if (lVar73 <= lVar35) {
                    lVar56 = lVar35;
                  }
                  uVar25 = uVar50 + (uVar60 + 1 + uVar79) * 4;
                  lVar65 = uVar79 + 2;
                  if ((long)(uVar79 + 2) <= lVar35) {
                    lVar65 = lVar35;
                  }
                  uVar70 = lVar65 + (-2 - uVar79);
                  uVar24 = lVar65 + ~uVar79;
                  uVar43 = lVar56 + lVar77;
                  uVar5 = uVar50 + (uVar60 + 2 + uVar79) * 4 + uVar70 * 4;
                  lVar56 = uVar80 + (long)iVar97;
                  iVar83 = (int)uVar80;
                  iVar84 = (int)lVar35;
                  uVar37 = (undefined4)lVar56;
                  iVar85 = (int)uVar70;
                  if (param_2 == 0) {
                    if (param_4 == 0) {
                      iVar83 = iVar110 + iVar81 * iVar84 + iVar83;
                      *(int *)(uVar55 + lVar56 * 4) = iVar83;
                      dVar87 = *(double *)(uVar63 + (long)iVar83 * 8);
                      dVar82 = 1.0;
                      if (0.0 < dVar87) {
                        *(double *)(uVar63 + (long)iVar83 * 8) = dVar87 * dVar87;
                        dVar82 = dVar87;
                      }
                      iVar21 = iVar83 + 1;
                      *(undefined4 *)(uVar74 + (long)iVar83 * 4) = uVar37;
                      *(int *)(uVar49 + lVar56 * 4) = iVar84 - iVar81;
                      if ((long)(uVar80 + 1) < lVar35) {
                        lVar56 = lVar51;
                        if (((3 < uVar24) && (iVar111 <= iVar111 + iVar85)) && (uVar70 >> 0x20 == 0)
                           ) {
                          uVar6 = uVar74 + (long)iVar111 * 4;
                          uVar7 = lVar58 + (uVar70 + (long)iVar111) * 4;
                          uVar8 = lVar33 + (uVar70 + (long)iVar111) * 8;
                          uVar70 = uVar63 + (long)iVar111 * 8;
                          if (((uVar7 <= uVar25 || uVar5 <= uVar6) &&
                              (uVar8 <= uVar25 || uVar5 <= uVar70)) &&
                             (uVar8 <= uVar6 || uVar7 <= uVar70)) {
                            uVar43 = uVar43 & 0xfffffffffffffffc;
                            lVar56 = lVar51 + (uVar24 & 0xfffffffffffffffc);
                            puVar23 = puVar26;
                            uVar4 = uVar36;
                            do {
                              uVar29 = *puVar23;
                              puVar66 = (undefined8 *)(uVar74 + (long)(int)uVar4 * 4);
                              pdVar27 = (double *)(uVar63 + (long)(int)uVar4 * 8);
                              uVar4 = uVar4 + 4;
                              *puVar66 = puVar23[-1];
                              puVar66[1] = uVar29;
                              uVar43 = uVar43 - 4;
                              puVar23 = puVar23 + 2;
                              pdVar27[1] = pdVar27[1] / dVar82;
                              *pdVar27 = *pdVar27 / dVar82;
                              pdVar27[3] = pdVar27[3] / dVar82;
                              pdVar27[2] = pdVar27[2] / dVar82;
                            } while (uVar43 != 0);
                            if (uVar24 == (uVar24 & 0xfffffffffffffffc)) goto LAB_017de3c8;
                          }
                        }
                        do {
                          uVar4 = iVar101 + (int)lVar56;
                          uVar25 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
                          lVar65 = lVar56 + 1;
                          *(undefined4 *)(uVar74 + (long)(int)uVar4 * 4) =
                               *(undefined4 *)(lVar61 + lVar56 * 4);
                          *(double *)(uVar63 + uVar25) = *(double *)(uVar63 + uVar25) / dVar82;
                          lVar56 = lVar65;
                        } while (lVar65 < lVar35);
                      }
                      goto LAB_017de3c8;
                    }
                    *(int *)(uVar55 + lVar56 * 4) = iVar21;
                    dVar86 = *(double *)
                              (uVar63 + (uVar80 + (long)iVar110 + (long)(iVar81 * iVar84)) * 8);
                    dVar87 = dVar86;
                    dVar82 = dVar86 * dVar86;
                    if (dVar86 <= 0.0) {
                      dVar87 = 1.0;
                      dVar82 = dVar86;
                    }
                    *(double *)(uVar63 + (long)iVar21 * 8) = dVar82;
                    *(undefined4 *)(uVar74 + (long)iVar21 * 4) = uVar37;
                    iVar21 = iVar21 + 1;
                    if ((long)(uVar80 + 1) < lVar35) {
                      lVar32 = (long)iVar21;
                      lVar52 = lVar32;
                      lVar31 = lVar51;
                      if (((uVar24 < 2) || (iVar111 + iVar85 < iVar111)) || (uVar70 >> 0x20 != 0)) {
LAB_017de914:
                        do {
                          lVar65 = lVar31 + 1;
                          *(undefined4 *)(uVar74 + lVar52 * 4) =
                               *(undefined4 *)(lVar61 + lVar31 * 4);
                          *(double *)(uVar63 + lVar52 * 8) =
                               *(double *)(uVar63 + (long)(iVar101 + (int)lVar31) * 8) / dVar87;
                          lVar52 = lVar52 + 1;
                          lVar31 = lVar65;
                        } while (lVar65 < lVar35);
                      }
                      else {
                        iVar21 = uVar72 + ((iVar109 - iVar108) + 1) * iVar81;
                        uVar6 = uVar63 + (long)iVar21 * 8;
                        uVar7 = uVar74 + lVar32 * 4;
                        uVar8 = uVar63 + lVar32 * 8;
                        uVar9 = lVar58 + (uVar70 + lVar32) * 4;
                        uVar10 = lVar33 + (lVar65 + (-2 - uVar79) + lVar32) * 8;
                        uVar70 = lVar33 + (uVar70 + (long)iVar21) * 8;
                        if (((uVar7 < uVar10 && uVar8 < uVar9) || (uVar7 < uVar5 && uVar25 < uVar9))
                           || ((uVar7 < uVar70 && uVar6 < uVar9 ||
                               ((uVar8 < uVar5 && uVar25 < uVar10 ||
                                (uVar8 < uVar70 && uVar6 < uVar10)))))) goto LAB_017de914;
                        uVar25 = uVar24 & 0xfffffffffffffffe;
                        uVar43 = uVar43 & 0xfffffffffffffffe;
                        lVar31 = lVar51 + uVar25;
                        lVar52 = uVar25 + lVar32;
                        pdVar27 = (double *)(uVar63 + lVar32 * 8);
                        puVar23 = (undefined8 *)(uVar74 + lVar32 * 4);
                        puVar66 = puVar22;
                        uVar4 = uVar36;
                        do {
                          uVar70 = (ulong)uVar4;
                          uVar15 = uVar4 >> 0x1f;
                          uVar43 = uVar43 - 2;
                          uVar4 = uVar4 + 2;
                          *puVar23 = *puVar66;
                          pdVar39 = (double *)
                                    (uVar63 + (-(ulong)uVar15 & 0xfffffff800000000 | uVar70 << 3));
                          dVar82 = *pdVar39;
                          pdVar27[1] = pdVar39[1] / dVar87;
                          *pdVar27 = dVar82 / dVar87;
                          pdVar27 = pdVar27 + 2;
                          puVar23 = puVar23 + 1;
                          puVar66 = puVar66 + 1;
                        } while (uVar43 != 0);
                        if (uVar24 != uVar25) goto LAB_017de914;
                      }
                      iVar21 = (int)lVar52;
                    }
                    *(int *)(uVar49 + lVar56 * 4) = iVar21 - *(int *)(uVar55 + lVar56 * 4);
                  }
                  else if (param_4 == 0) {
                    iVar83 = iVar110 + iVar81 * iVar84 + iVar83;
                    *(int *)(uVar55 + lVar56 * 4) = iVar83;
                    *(undefined4 *)(uVar74 + (long)iVar83 * 4) = uVar37;
                    *(int *)(uVar49 + lVar56 * 4) = iVar84 - iVar81;
                    iVar21 = iVar83 + 1;
                    if ((long)(uVar80 + 1) < lVar35) {
                      lVar56 = lVar51;
                      if ((((7 < uVar24) && (iVar111 <= iVar111 + iVar85)) && (uVar70 >> 0x20 == 0))
                         && ((iVar111 = uVar72 + ((iVar109 - iVar108) + 1) * iVar81,
                             lVar58 + (uVar70 + (long)iVar111) * 4 <= uVar25 ||
                             (uVar5 <= uVar74 + (long)iVar111 * 4)))) {
                        uVar43 = uVar43 & 0xfffffffffffffff8;
                        lVar56 = lVar51 + (uVar24 & 0xfffffffffffffff8);
                        puVar23 = puVar28;
                        uVar4 = uVar36;
                        do {
                          puVar71 = puVar23 + -1;
                          uVar29 = puVar23[-2];
                          uVar88 = puVar23[1];
                          uVar30 = *puVar23;
                          puVar66 = (undefined8 *)(uVar74 + (long)(int)uVar4 * 4);
                          uVar4 = uVar4 + 8;
                          uVar43 = uVar43 - 8;
                          puVar23 = puVar23 + 4;
                          puVar66[1] = *puVar71;
                          *puVar66 = uVar29;
                          puVar66[3] = uVar88;
                          puVar66[2] = uVar30;
                        } while (uVar43 != 0);
                        if (uVar24 == (uVar24 & 0xfffffffffffffff8)) goto LAB_017de3c8;
                      }
                      do {
                        lVar65 = lVar56 * 4;
                        iVar111 = (int)lVar56;
                        lVar56 = lVar56 + 1;
                        *(undefined4 *)(uVar74 + (long)(iVar101 + iVar111) * 4) =
                             *(undefined4 *)(lVar61 + lVar65);
                      } while (lVar56 < lVar35);
                    }
                  }
                  else {
                    *(int *)(uVar55 + lVar56 * 4) = iVar21;
                    iVar111 = iVar21;
                    if ((long)uVar80 < lVar35) {
                      uVar70 = lVar35 - uVar80;
                      lVar65 = (long)iVar21;
                      uVar25 = uVar80;
                      if (uVar70 < 4) {
LAB_017dea54:
                        do {
                          uVar70 = uVar25 + 1;
                          *(undefined4 *)(uVar74 + lVar65 * 4) =
                               *(undefined4 *)(lVar61 + uVar25 * 4);
                          *(undefined8 *)(uVar63 + lVar65 * 8) =
                               *(undefined8 *)(uVar63 + (long)(iVar101 + (int)uVar25) * 8);
                          lVar52 = lVar65 + 1;
                          uVar25 = uVar70;
                          lVar65 = lVar52;
                        } while ((long)uVar70 < lVar35);
                      }
                      else {
                        iVar111 = iVar110 + (iVar109 - iVar108) * iVar81;
                        uVar24 = (~uVar60 + lVar64) - uVar80;
                        iVar21 = iVar111 + iVar83;
                        if ((iVar21 + (int)uVar24 < iVar21) || (uVar24 >> 0x20 != 0))
                        goto LAB_017dea54;
                        uVar43 = uVar74 + lVar65 * 4;
                        lVar52 = uVar80 + uVar60;
                        lVar31 = (lVar64 + lVar65) - lVar52;
                        iVar111 = iVar111 + iVar83;
                        uVar5 = uVar74 + lVar31 * 4;
                        uVar6 = uVar63 + lVar31 * 8;
                        uVar7 = uVar63 + lVar65 * 8;
                        uVar8 = uVar50 + lVar52 * 4;
                        uVar24 = uVar63 + (long)iVar111 * 8;
                        uVar9 = uVar63 + ((lVar64 + iVar111) - lVar52) * 8;
                        if ((uVar43 < uVar6 && uVar7 < uVar5) ||
                           ((((uVar43 < uVar38 && uVar8 < uVar5 ||
                              (uVar43 < uVar9 && uVar24 < uVar5)) ||
                             (uVar7 < uVar38 && uVar8 < uVar6)) || (uVar7 < uVar9 && uVar24 < uVar6)
                            ))) goto LAB_017dea54;
                        puVar23 = (undefined8 *)(uVar50 + 8 + (uVar60 + uVar80) * 4);
                        uVar24 = uVar70 & 0xfffffffffffffffc;
                        iVar83 = iVar101 + iVar83;
                        puVar71 = (undefined8 *)(uVar63 + 0x10 + lVar65 * 8);
                        lVar52 = uVar24 + lVar65;
                        puVar66 = (undefined8 *)(uVar74 + 8 + lVar65 * 4);
                        uVar25 = uVar24;
                        do {
                          uVar29 = *puVar23;
                          puVar3 = (undefined8 *)(uVar63 + (long)iVar83 * 8);
                          iVar83 = iVar83 + 4;
                          uVar25 = uVar25 - 4;
                          puVar66[-1] = puVar23[-1];
                          *puVar66 = uVar29;
                          uVar29 = *puVar3;
                          uVar88 = puVar3[3];
                          uVar30 = puVar3[2];
                          puVar23 = puVar23 + 2;
                          puVar66 = puVar66 + 2;
                          puVar71[-1] = puVar3[1];
                          puVar71[-2] = uVar29;
                          puVar71[1] = uVar88;
                          *puVar71 = uVar30;
                          puVar71 = puVar71 + 4;
                        } while (uVar25 != 0);
                        uVar25 = uVar80 + uVar24;
                        lVar65 = lVar52;
                        if (uVar70 != uVar24) goto LAB_017dea54;
                      }
                      iVar21 = *(int *)(uVar55 + lVar56 * 4);
                      iVar111 = (int)lVar52;
                    }
                    *(int *)(uVar49 + lVar56 * 4) = iVar111 - iVar21;
                    iVar21 = iVar111;
                  }
LAB_017de3c8:
                  uVar80 = uVar80 + 1;
                  uVar79 = uVar79 + 1;
                  lVar51 = lVar51 + 1;
                  uVar36 = uVar36 + iVar99;
                  iVar101 = iVar101 + (iVar109 - iVar108);
                  puVar22 = (undefined8 *)((long)puVar22 + 4);
                  lVar73 = lVar73 + 1;
                  lVar77 = lVar77 + -1;
                  puVar26 = (undefined8 *)((long)puVar26 + 4);
                  puVar28 = (undefined8 *)((long)puVar28 + 4);
                } while (uVar80 != uVar69);
              }
            } while (uVar42 != uVar41);
          }
          if (param_4 != 0) {
            uVar29 = 8;
            *(int *)(uVar55 + (-(uVar47 >> 0x1f & 1) & 0xfffffffc00000000 |
                              (uVar47 & 0xffffffff) << 2)) = iVar21;
            goto LAB_017df0bc;
          }
          *(undefined4 *)
           (uVar55 + (-(uVar47 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar47 & 0xffffffff) << 2)) =
               *(undefined4 *)(uVar48 + (-(uVar41 >> 0x1f) & 0xfffffffc00000000 | uVar41 << 2));
        }
        lVar58 = (long)(int)(uVar54 + 1);
        uVar74 = FUN_017e3420(lVar58,4,param_6[0x12],param_7);
        param_6[0x12] = uVar74;
        uVar74 = FUN_017e3420(lVar58,4,param_6[0x13],param_7);
        param_6[0x13] = uVar74;
        uVar74 = FUN_017e3420(lVar58,4,param_6[0x14],param_7);
        param_6[0x14] = uVar74;
        uVar74 = FUN_017e3420(param_6[0xe],4,param_6[0x15],param_7);
        param_6[0x15] = uVar74;
        *(undefined4 *)(param_6 + 0x17) = 0;
        param_6[0xe] = 0;
        param_6[0xd] = 0;
        param_6[0x10] = 0;
        param_6[0xf] = 0;
        param_6[0x11] = 0;
        goto LAB_017e1134;
      }
      if (param_5 == 0 && param_4 == 0) {
        bVar18 = false;
      }
      else {
        bVar18 = *(int *)((long)param_6 + 0xbc) == 0;
      }
      iVar21 = *(int *)((long)param_6 + 0xb4);
      bVar19 = param_2 == 0;
      iVar99 = *(int *)(param_7 + 0x18);
      bVar1 = !bVar19;
      bVar20 = iVar21 == 0;
      bVar2 = !bVar20;
      dVar82 = 1.0;
      if (!NAN(*(double *)(param_7 + 8))) {
        dVar82 = *(double *)(param_7 + 8);
      }
      dVar87 = 1.0;
      if (!NAN(*(double *)(param_7 + 0x10))) {
        dVar87 = *(double *)(param_7 + 0x10);
      }
      local_80 = 0;
      local_78 = 0;
      local_88 = 0;
      if (bVar18) {
        iVar101 = (int)*param_6;
        if (param_4 == 0) {
          bVar16 = 0 < iVar99 && (1.0 <= dVar82 && 1.0 <= dVar87);
          if (0 < iVar101) {
            if (0 >= iVar99 || (1.0 > dVar82 || 1.0 > dVar87)) goto LAB_017df020;
            lVar58 = 0;
            uVar54 = 0;
            uVar74 = *param_6 & 0xffffffff;
            do {
              lVar33 = lVar58 * 4;
              dVar86 = (double)(int)uVar74;
              lVar58 = lVar58 + 1;
              dVar93 = dVar87 * (double)(long)*(int *)(param_6[10] + lVar33) + (double)iVar99;
              if (dVar86 <= dVar93) {
                dVar93 = dVar86;
              }
              uVar54 = uVar54 + (int)dVar93;
              uVar72 = ~uVar54 >> 0x1f;
            } while ((lVar58 < iVar101) && (uVar74 = (ulong)((int)uVar74 - 1), -1 < (int)uVar54));
            goto LAB_017df050;
          }
          uVar54 = 0;
LAB_017df1a4:
          if (bVar16) {
            dVar86 = (double)iVar101;
            dVar82 = (double)NEON_fminnm(dVar82 * (double)(int)uVar54,0x43f0000000000000);
            dVar86 = (dVar86 * dVar86 + dVar86) * 0.5;
            if (dVar86 <= dVar82) {
              dVar82 = dVar86;
            }
            uVar54 = (uint)dVar82;
          }
          if ((int)uVar54 < 2) {
            uVar54 = 1;
          }
        }
        else {
          if (0 < iVar101) {
LAB_017df020:
            lVar58 = 0;
            uVar54 = 0;
            do {
              lVar33 = lVar58 * 4;
              lVar58 = lVar58 + 1;
              bVar16 = false;
              uVar54 = *(int *)(param_6[10] + lVar33) + uVar54;
              uVar72 = ~uVar54 >> 0x1f;
              if (iVar101 <= lVar58) break;
            } while (-1 < (int)uVar54);
LAB_017df050:
            if (uVar72 == 0) {
              pcVar34 = "problem too large";
              uVar29 = 0xfffffffd;
              uVar30 = 0x2ed;
              goto LAB_017ddff8;
            }
            goto LAB_017df1a4;
          }
          bVar16 = false;
          uVar54 = 1;
        }
        local_90 = 0;
        FUN_017e360c(uVar54,1,iVar97,&local_78,0,&local_80,&local_88,&local_90,param_7);
        if (*(int *)(param_7 + 0x7b4) < 0) goto LAB_017e1134;
        iVar97 = *(int *)((long)param_6 + 0xc4);
      }
      else {
        uVar54 = 0;
        bVar16 = false;
      }
      uVar55 = local_78;
      uVar76 = local_80;
      uVar74 = local_88;
      bVar17 = bVar1 && bVar20;
      if (iVar97 == 3) {
        uVar41 = param_6[10];
        uVar48 = param_6[6];
        uVar42 = param_6[8];
        uVar47 = *param_6 & 0xffffffff;
        iVar97 = (int)*param_6;
        if (bVar17) {
          param_6[1] = (long)iVar97;
        }
        uVar75 = param_6[7];
        uVar78 = param_6[9];
        if (bVar18) {
          if (iVar97 < 1) {
            uVar72 = 0;
          }
          else {
            uVar49 = 0;
            uVar50 = 0;
            do {
              uVar72 = *(uint *)(uVar41 + uVar49 * 4);
              uVar63 = (ulong)uVar72;
              lVar58 = (long)*(int *)(uVar48 + uVar49 * 4);
              iVar21 = (int)uVar49;
              iVar101 = (int)uVar50;
              if (bVar1 && bVar20) {
                dVar82 = *(double *)(uVar42 + lVar58 * 8);
                if (dVar82 <= 0.0) {
                  if (param_6[1] == (long)iVar97) {
                    FUN_017dc43c(1,
                                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                 ,0x58,"L not positive definite",param_7);
                    param_6[1] = uVar49;
                  }
                  if (0 < (int)uVar72) {
                    uVar79 = -(uVar50 >> 0x1f) & 0xfffffff800000000 | uVar50 << 3;
                    uVar50 = 0;
                    do {
                      *(undefined4 *)(uVar55 + (long)iVar101 * 4 + uVar50 * 4) =
                           *(undefined4 *)(uVar75 + lVar58 * 4 + uVar50 * 4);
                      lVar33 = uVar50 * 8;
                      uVar50 = uVar50 + 1;
                      *(undefined8 *)(uVar76 + uVar79 + lVar33) =
                           *(undefined8 *)(uVar42 + lVar58 * 8 + lVar33);
                      *(undefined8 *)(uVar74 + uVar79 + lVar33) =
                           *(undefined8 *)(uVar78 + lVar58 * 8 + lVar33);
                    } while (uVar63 != uVar50);
                  }
                }
                else {
                  dVar82 = SQRT(dVar82);
                  uVar50 = -(uVar50 >> 0x1f) & 0xfffffff800000000 | uVar50 << 3;
                  *(int *)(uVar55 + (long)iVar101 * 4) = iVar21;
                  *(double *)(uVar76 + uVar50) = dVar82;
                  *(undefined8 *)(uVar74 + uVar50) = 0;
                  if (1 < (int)uVar72) {
                    lVar33 = (long)iVar101 * 8;
                    uVar50 = 1;
                    do {
                      lVar51 = uVar50 * 4;
                      lVar73 = uVar50 * 8;
                      uVar50 = uVar50 + 1;
                      *(undefined4 *)(uVar55 + (long)iVar101 * 4 + lVar51) =
                           *(undefined4 *)(uVar75 + lVar58 * 4 + lVar51);
                      *(double *)(uVar76 + lVar33 + lVar73) =
                           dVar82 * *(double *)(uVar42 + lVar58 * 8 + lVar73);
                      *(double *)(uVar74 + lVar33 + lVar73) =
                           dVar82 * *(double *)(uVar78 + lVar58 * 8 + lVar73);
                    } while (uVar63 != uVar50);
                  }
                }
              }
              else if (bVar2 && bVar19) {
                dVar82 = *(double *)(uVar42 + lVar58 * 8);
                if (dVar82 <= 0.0) {
                  if (0 < (int)uVar72) {
                    uVar79 = -(uVar50 >> 0x1f) & 0xfffffff800000000 | uVar50 << 3;
                    uVar50 = 0;
                    do {
                      *(undefined4 *)(uVar55 + (long)iVar101 * 4 + uVar50 * 4) =
                           *(undefined4 *)(uVar75 + lVar58 * 4 + uVar50 * 4);
                      lVar33 = uVar50 * 8;
                      uVar50 = uVar50 + 1;
                      *(undefined8 *)(uVar76 + uVar79 + lVar33) =
                           *(undefined8 *)(uVar42 + lVar58 * 8 + lVar33);
                      *(undefined8 *)(uVar74 + uVar79 + lVar33) =
                           *(undefined8 *)(uVar78 + lVar58 * 8 + lVar33);
                    } while (uVar63 != uVar50);
                  }
                }
                else {
                  uVar50 = -(uVar50 >> 0x1f) & 0xfffffff800000000 | uVar50 << 3;
                  *(int *)(uVar55 + (long)iVar101 * 4) = iVar21;
                  *(double *)(uVar76 + uVar50) = dVar82 * dVar82;
                  *(undefined8 *)(uVar74 + uVar50) = 0;
                  if (1 < (int)uVar72) {
                    lVar33 = (long)iVar101 * 8;
                    uVar50 = 1;
                    do {
                      lVar51 = uVar50 * 4;
                      lVar73 = uVar50 * 8;
                      uVar50 = uVar50 + 1;
                      *(undefined4 *)(uVar55 + (long)iVar101 * 4 + lVar51) =
                           *(undefined4 *)(uVar75 + lVar58 * 4 + lVar51);
                      *(double *)(uVar76 + lVar33 + lVar73) =
                           *(double *)(uVar42 + lVar58 * 8 + lVar73) / dVar82;
                      *(double *)(uVar74 + lVar33 + lVar73) =
                           *(double *)(uVar78 + lVar58 * 8 + lVar73) / dVar82;
                    } while (uVar63 != uVar50);
                  }
                }
              }
              else if (0 < (int)uVar72) {
                uVar79 = -(uVar50 >> 0x1f) & 0xfffffff800000000 | uVar50 << 3;
                uVar50 = 0;
                do {
                  *(undefined4 *)(uVar55 + (long)iVar101 * 4 + uVar50 * 4) =
                       *(undefined4 *)(uVar75 + lVar58 * 4 + uVar50 * 4);
                  lVar33 = uVar50 * 8;
                  uVar50 = uVar50 + 1;
                  *(undefined8 *)(uVar76 + uVar79 + lVar33) =
                       *(undefined8 *)(uVar42 + lVar58 * 8 + lVar33);
                  *(undefined8 *)(uVar74 + uVar79 + lVar33) =
                       *(undefined8 *)(uVar78 + lVar58 * 8 + lVar33);
                } while (uVar63 != uVar50);
              }
              *(int *)(uVar48 + uVar49 * 4) = iVar101;
              if (bVar16) {
                dVar82 = dVar87 * (double)(int)uVar72 + (double)iVar99;
                if ((double)(iVar97 - iVar21) <= dVar82) {
                  dVar82 = (double)(iVar97 - iVar21);
                }
                uVar72 = (uint)dVar82;
              }
              uVar49 = uVar49 + 1;
              uVar72 = uVar72 + iVar101;
              uVar50 = (ulong)uVar72;
            } while (uVar49 != uVar47);
          }
          local_f0 = (long)iVar97;
          *(uint *)(uVar48 + local_f0 * 4) = uVar72;
          FUN_017e3420(param_6[5],4,param_6[7],param_7);
          FUN_017e3420(param_6[5],8,param_6[8],param_7);
          FUN_017e3420(param_6[5],8,param_6[9],param_7);
          uVar41 = *param_6;
          param_6[9] = uVar74;
          param_6[7] = uVar55;
          param_6[8] = uVar76;
          uVar74 = uVar41 & 0xffffffff;
          puVar57 = (uint *)param_6[0xb];
          puVar45 = (uint *)param_6[0xc];
          param_6[5] = (ulong)uVar54;
          iVar21 = (int)uVar41;
          uVar54 = iVar21 + 1;
          uVar76 = -(ulong)(uVar54 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar54 << 2;
          *(undefined4 *)((long)puVar57 + uVar76) = 0;
          *(undefined4 *)((long)puVar45 + uVar76) = 0xffffffff;
          uVar76 = -(uVar74 >> 0x1f) & 0xfffffffc00000000 | uVar74 << 2;
          *(undefined4 *)((long)puVar57 + uVar76) = 0xffffffff;
          *(int *)((long)puVar45 + uVar76) = iVar21 + -1;
          if (0 < iVar21) {
            if ((uVar74 < 8) || ((puVar57 < puVar45 + uVar74 && (puVar45 < puVar57 + uVar74)))) {
              uVar76 = 0;
            }
            else {
              uVar76 = uVar41 & 0xfffffff8;
              puVar67 = puVar57 + 4;
              puVar68 = puVar45 + 4;
              uVar55 = uVar76;
              lVar58 = _DAT_00413cb0;
              lVar33 = _UNK_00413cb8;
              lVar51 = _DAT_0040ef10;
              lVar73 = _UNK_0040ef18;
              iVar21 = _DAT_00414930;
              iVar97 = _UNK_00414934;
              iVar99 = _UNK_00414938;
              iVar101 = _UNK_0041493c;
              do {
                iVar81 = iVar21 + -1;
                iVar83 = iVar97 + -1;
                iVar84 = iVar99 + -1;
                iVar85 = iVar101 + -1;
                *(ulong *)(puVar67 + -2) = CONCAT44((int)lVar33 + 1,(int)lVar58 + 1);
                *(ulong *)(puVar67 + -4) = CONCAT44((int)lVar73 + 1,(int)lVar51 + 1);
                *(ulong *)(puVar67 + 2) = CONCAT44((int)lVar33 + 5,(int)lVar58 + 5);
                *(ulong *)puVar67 = CONCAT44((int)lVar73 + 5,(int)lVar51 + 5);
                iVar108 = iVar21 + 3;
                iVar109 = iVar97 + 3;
                iVar110 = iVar99 + 3;
                iVar111 = iVar101 + 3;
                lVar51 = lVar51 + 8;
                lVar73 = lVar73 + 8;
                iVar21 = iVar21 + 8;
                iVar97 = iVar97 + 8;
                iVar99 = iVar99 + 8;
                iVar101 = iVar101 + 8;
                uVar55 = uVar55 - 8;
                lVar58 = lVar58 + 8;
                lVar33 = lVar33 + 8;
                *(ulong *)(puVar68 + -2) = CONCAT44(iVar85,iVar84);
                *(ulong *)(puVar68 + -4) = CONCAT44(iVar83,iVar81);
                *(ulong *)(puVar68 + 2) = CONCAT44(iVar111,iVar110);
                *(ulong *)puVar68 = CONCAT44(iVar109,iVar108);
                puVar67 = puVar67 + 8;
                puVar68 = puVar68 + 8;
              } while (uVar55 != 0);
              if ((uVar41 & 7) == 0) goto LAB_017e1120;
            }
            uVar72 = (int)uVar76 - 1;
            lVar58 = uVar74 - uVar76;
            puVar57 = puVar57 + uVar76;
            puVar67 = puVar45 + uVar76;
            do {
              lVar58 = lVar58 + -1;
              *puVar57 = uVar72 + 2;
              *puVar67 = uVar72;
              uVar72 = uVar72 + 1;
              puVar57 = puVar57 + 1;
              puVar67 = puVar67 + 1;
            } while (lVar58 != 0);
          }
          goto LAB_017e1120;
        }
        if (param_4 == 0) {
          if (bVar1 && bVar20) {
            if (0 < iVar97) {
              uVar74 = 0;
              do {
                iVar21 = *(int *)(uVar48 + uVar74 * 4);
                lVar58 = (long)iVar21;
                dVar82 = *(double *)(uVar42 + lVar58 * 8);
                if (dVar82 <= 0.0) {
                  if (param_6[1] == (long)iVar97) {
                    FUN_017dc43c(1,
                                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                 ,0x17b,"L not positive definite",param_7);
                    param_6[1] = uVar74;
                  }
                }
                else {
                  dVar82 = SQRT(dVar82);
                  iVar99 = *(int *)(uVar41 + uVar74 * 4);
                  *(double *)(uVar42 + lVar58 * 8) = dVar82;
                  *(undefined8 *)(uVar78 + lVar58 * 8) = 0;
                  if (1 < iVar99) {
                    iVar101 = iVar21 + 1;
                    lVar33 = (long)iVar101;
                    lVar51 = (long)(iVar99 + iVar21);
                    if (iVar99 + iVar21 <= iVar101) {
                      lVar51 = lVar33 + 1;
                    }
                    uVar76 = lVar51 - lVar33;
                    if (3 < uVar76) {
                      lVar51 = (long)(iVar99 + iVar21);
                      if (iVar99 + iVar21 <= iVar101) {
                        lVar51 = lVar33 + 1;
                      }
                      lVar73 = lVar33 * 8;
                      if ((uVar78 + lVar51 * 8 <= uVar42 + lVar73) ||
                         (uVar42 + lVar51 * 8 <= uVar78 + lVar73)) {
                        uVar75 = uVar76 & 0xfffffffffffffffc;
                        pdVar27 = (double *)(uVar42 + 0x10 + lVar73);
                        lVar33 = uVar75 + lVar33;
                        pdVar39 = (double *)(uVar78 + 0x10 + lVar73);
                        uVar55 = uVar75;
                        do {
                          uVar55 = uVar55 - 4;
                          pdVar27[-1] = dVar82 * pdVar27[-1];
                          pdVar27[-2] = dVar82 * pdVar27[-2];
                          pdVar27[1] = dVar82 * pdVar27[1];
                          *pdVar27 = dVar82 * *pdVar27;
                          pdVar27 = pdVar27 + 4;
                          pdVar39[-1] = dVar82 * pdVar39[-1];
                          pdVar39[-2] = dVar82 * pdVar39[-2];
                          pdVar39[1] = dVar82 * pdVar39[1];
                          *pdVar39 = dVar82 * *pdVar39;
                          pdVar39 = pdVar39 + 4;
                        } while (uVar55 != 0);
                        if (uVar76 == uVar75) goto LAB_017e12a4;
                      }
                    }
                    do {
                      lVar51 = lVar33 * 8;
                      lVar33 = lVar33 + 1;
                      *(double *)(uVar42 + lVar51) = dVar82 * *(double *)(uVar42 + lVar51);
                      *(double *)(uVar78 + lVar51) = dVar82 * *(double *)(uVar78 + lVar51);
                    } while (lVar33 < iVar99 + lVar58);
                  }
                }
LAB_017e12a4:
                uVar74 = uVar74 + 1;
              } while (uVar74 != uVar47);
            }
          }
          else if ((bVar2 && bVar19) && 0 < iVar97) {
            uVar74 = 0;
            do {
              iVar21 = *(int *)(uVar48 + uVar74 * 4);
              lVar58 = (long)iVar21;
              dVar82 = *(double *)(uVar42 + lVar58 * 8);
              if (0.0 < dVar82) {
                iVar97 = *(int *)(uVar41 + uVar74 * 4);
                *(double *)(uVar42 + lVar58 * 8) = dVar82 * dVar82;
                *(undefined8 *)(uVar78 + lVar58 * 8) = 0;
                if (1 < iVar97) {
                  iVar99 = iVar21 + 1;
                  lVar33 = (long)iVar99;
                  lVar51 = (long)(iVar97 + iVar21);
                  if (iVar97 + iVar21 <= iVar99) {
                    lVar51 = lVar33 + 1;
                  }
                  uVar76 = lVar51 - lVar33;
                  if (3 < uVar76) {
                    lVar51 = (long)(iVar97 + iVar21);
                    if (iVar97 + iVar21 <= iVar99) {
                      lVar51 = lVar33 + 1;
                    }
                    lVar73 = lVar33 * 8;
                    if ((uVar78 + lVar51 * 8 <= uVar42 + lVar73) ||
                       (uVar42 + lVar51 * 8 <= uVar78 + lVar73)) {
                      uVar75 = uVar76 & 0xfffffffffffffffc;
                      pdVar27 = (double *)(uVar42 + 0x10 + lVar73);
                      lVar33 = uVar75 + lVar33;
                      pdVar39 = (double *)(uVar78 + 0x10 + lVar73);
                      uVar55 = uVar75;
                      do {
                        uVar55 = uVar55 - 4;
                        pdVar27[-1] = pdVar27[-1] / dVar82;
                        pdVar27[-2] = pdVar27[-2] / dVar82;
                        pdVar27[1] = pdVar27[1] / dVar82;
                        *pdVar27 = *pdVar27 / dVar82;
                        pdVar27 = pdVar27 + 4;
                        pdVar39[-1] = pdVar39[-1] / dVar82;
                        pdVar39[-2] = pdVar39[-2] / dVar82;
                        pdVar39[1] = pdVar39[1] / dVar82;
                        *pdVar39 = *pdVar39 / dVar82;
                        pdVar39 = pdVar39 + 4;
                      } while (uVar55 != 0);
                      if (uVar76 == uVar75) goto LAB_017e1bbc;
                    }
                  }
                  do {
                    lVar51 = lVar33 * 8;
                    lVar33 = lVar33 + 1;
                    *(double *)(uVar42 + lVar51) = *(double *)(uVar42 + lVar51) / dVar82;
                    *(double *)(uVar78 + lVar51) = *(double *)(uVar78 + lVar51) / dVar82;
                  } while (lVar33 < iVar97 + lVar58);
                }
              }
LAB_017e1bbc:
              uVar74 = uVar74 + 1;
            } while (uVar74 != uVar47);
          }
          goto LAB_017e112c;
        }
        if (bVar1 && bVar20) {
          if (iVar97 < 1) goto LAB_017e21f0;
          uVar74 = 0;
          uVar76 = 0;
          do {
            lVar58 = (long)*(int *)(uVar48 + uVar74 * 4);
            uVar54 = *(uint *)(uVar41 + uVar74 * 4);
            dVar82 = *(double *)(uVar42 + lVar58 * 8);
            iVar21 = (int)uVar76;
            if (dVar82 <= 0.0) {
              if (param_6[1] == (long)iVar97) {
                FUN_017dc43c(1,
                             "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                             ,0xf3,"L not positive definite",param_7);
                param_6[1] = uVar74;
              }
              if (0 < (int)uVar54) {
                uVar55 = -(uVar76 >> 0x1f) & 0xfffffff800000000 | uVar76 << 3;
                uVar76 = 0;
                do {
                  *(undefined4 *)(uVar75 + (long)iVar21 * 4 + uVar76 * 4) =
                       *(undefined4 *)(uVar75 + lVar58 * 4 + uVar76 * 4);
                  lVar33 = uVar76 * 8;
                  uVar76 = uVar76 + 1;
                  *(undefined8 *)(uVar42 + uVar55 + lVar33) =
                       *(undefined8 *)(uVar42 + lVar58 * 8 + lVar33);
                  *(undefined8 *)(uVar78 + uVar55 + lVar33) =
                       *(undefined8 *)(uVar78 + lVar58 * 8 + lVar33);
                } while (uVar54 != uVar76);
              }
            }
            else {
              dVar82 = SQRT(dVar82);
              uVar76 = -(uVar76 >> 0x1f) & 0xfffffff800000000 | uVar76 << 3;
              *(int *)(uVar75 + (long)iVar21 * 4) = (int)uVar74;
              *(double *)(uVar42 + uVar76) = dVar82;
              *(undefined8 *)(uVar78 + uVar76) = 0;
              if (1 < (int)uVar54) {
                lVar33 = (long)iVar21 * 8;
                uVar76 = 1;
                do {
                  lVar51 = uVar76 * 4;
                  lVar73 = uVar76 * 8;
                  uVar76 = uVar76 + 1;
                  *(undefined4 *)(uVar75 + (long)iVar21 * 4 + lVar51) =
                       *(undefined4 *)(uVar75 + lVar58 * 4 + lVar51);
                  *(double *)(uVar42 + lVar33 + lVar73) =
                       dVar82 * *(double *)(uVar42 + lVar58 * 8 + lVar73);
                  *(double *)(uVar78 + lVar33 + lVar73) =
                       dVar82 * *(double *)(uVar78 + lVar58 * 8 + lVar73);
                } while (uVar54 != uVar76);
              }
            }
            *(int *)(uVar48 + uVar74 * 4) = iVar21;
            uVar74 = uVar74 + 1;
            uVar54 = uVar54 + iVar21;
            uVar76 = (ulong)uVar54;
          } while (uVar74 != uVar47);
        }
        else if ((param_2 == 0) && (iVar21 != 0)) {
          if (iVar97 < 1) {
LAB_017e21f0:
            uVar54 = 0;
          }
          else {
            uVar74 = 0;
            uVar76 = 0;
            do {
              lVar58 = (long)*(int *)(uVar48 + uVar74 * 4);
              uVar54 = *(uint *)(uVar41 + uVar74 * 4);
              dVar82 = *(double *)(uVar42 + lVar58 * 8);
              iVar21 = (int)uVar76;
              if (dVar82 <= 0.0) {
                if (0 < (int)uVar54) {
                  uVar55 = -(uVar76 >> 0x1f) & 0xfffffff800000000 | uVar76 << 3;
                  uVar76 = 0;
                  do {
                    *(undefined4 *)(uVar75 + (long)iVar21 * 4 + uVar76 * 4) =
                         *(undefined4 *)(uVar75 + lVar58 * 4 + uVar76 * 4);
                    lVar33 = uVar76 * 8;
                    uVar76 = uVar76 + 1;
                    *(undefined8 *)(uVar42 + uVar55 + lVar33) =
                         *(undefined8 *)(uVar42 + lVar58 * 8 + lVar33);
                    *(undefined8 *)(uVar78 + uVar55 + lVar33) =
                         *(undefined8 *)(uVar78 + lVar58 * 8 + lVar33);
                  } while (uVar54 != uVar76);
                }
              }
              else {
                uVar76 = -(uVar76 >> 0x1f) & 0xfffffff800000000 | uVar76 << 3;
                *(undefined4 *)(uVar75 + (long)iVar21 * 4) = *(undefined4 *)(uVar75 + lVar58 * 4);
                *(double *)(uVar42 + uVar76) = dVar82 * dVar82;
                *(undefined8 *)(uVar78 + uVar76) = 0;
                if (1 < (int)uVar54) {
                  lVar33 = (long)iVar21 * 8;
                  uVar76 = 1;
                  do {
                    lVar51 = uVar76 * 4;
                    lVar73 = uVar76 * 8;
                    uVar76 = uVar76 + 1;
                    *(undefined4 *)(uVar75 + (long)iVar21 * 4 + lVar51) =
                         *(undefined4 *)(uVar75 + lVar58 * 4 + lVar51);
                    *(double *)(uVar42 + lVar33 + lVar73) =
                         *(double *)(uVar42 + lVar58 * 8 + lVar73) / dVar82;
                    *(double *)(uVar78 + lVar33 + lVar73) =
                         *(double *)(uVar78 + lVar58 * 8 + lVar73) / dVar82;
                  } while (uVar54 != uVar76);
                }
              }
              *(int *)(uVar48 + uVar74 * 4) = iVar21;
              uVar54 = uVar54 + iVar21;
              uVar76 = (ulong)uVar54;
              uVar74 = uVar74 + 1;
            } while (uVar74 != uVar47);
          }
        }
        else {
          if (iVar97 < 1) goto LAB_017e21f0;
          uVar74 = 0;
          uVar76 = 0;
          do {
            iVar21 = *(int *)(uVar48 + uVar74 * 4);
            uVar54 = *(uint *)(uVar41 + uVar74 * 4);
            iVar97 = (int)uVar76;
            if (iVar97 < iVar21) {
              if (0 < (int)uVar54) {
                uVar55 = -(uVar76 >> 0x1f) & 0xfffffff800000000 | uVar76 << 3;
                lVar58 = (long)iVar21 * 8;
                uVar76 = 0;
                do {
                  *(undefined4 *)(uVar75 + (long)iVar97 * 4 + uVar76 * 4) =
                       *(undefined4 *)(uVar75 + (long)iVar21 * 4 + uVar76 * 4);
                  lVar33 = uVar76 * 8;
                  uVar76 = uVar76 + 1;
                  *(undefined8 *)(uVar42 + uVar55 + lVar33) =
                       *(undefined8 *)(uVar42 + lVar58 + lVar33);
                  *(undefined8 *)(uVar78 + uVar55 + lVar33) =
                       *(undefined8 *)(uVar78 + lVar58 + lVar33);
                } while (uVar54 != uVar76);
              }
              *(int *)(uVar48 + uVar74 * 4) = iVar97;
            }
            uVar74 = uVar74 + 1;
            uVar54 = uVar54 + iVar97;
            uVar76 = (ulong)uVar54;
          } while (uVar74 != uVar47);
        }
        *(uint *)(uVar48 + (-(uVar47 >> 0x1f) & 0xfffffffc00000000 | uVar47 << 2)) = uVar54;
      }
      else {
        if (iVar97 == 2) {
          uVar41 = param_6[10];
          uVar48 = param_6[6];
          uVar42 = param_6[8];
          uVar47 = *param_6 & 0xffffffff;
          iVar21 = (int)*param_6;
          if (bVar17) {
            param_6[1] = (long)iVar21;
          }
          uVar75 = param_6[7];
          if (!bVar18) {
            if (param_4 == 0) {
              if (bVar1 && bVar20) {
                if (0 < iVar21) {
                  uVar74 = 0;
                  do {
                    iVar97 = *(int *)(uVar48 + uVar74 * 4);
                    lVar58 = (long)iVar97;
                    dVar82 = *(double *)(uVar42 + lVar58 * 0x10);
                    if (dVar82 <= 0.0) {
                      if (param_6[1] == (long)iVar21) {
                        FUN_017dc43c(1,
                                     "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                     ,0x17b,"L not positive definite",param_7);
                        param_6[1] = uVar74;
                      }
                    }
                    else {
                      dVar82 = SQRT(dVar82);
                      iVar99 = *(int *)(uVar41 + uVar74 * 4);
                      *(double *)(uVar42 + lVar58 * 0x10) = dVar82;
                      *(undefined8 *)(uVar42 + (long)(int)((uint)(lVar58 << 1) | 1) * 8) = 0;
                      if (1 < iVar99) {
                        iVar101 = iVar97 + 1;
                        lVar58 = (long)iVar101;
                        lVar33 = (long)(iVar99 + iVar97);
                        if (iVar99 + iVar97 <= iVar101) {
                          lVar33 = lVar58 + 1;
                        }
                        uVar76 = lVar33 - lVar58;
                        if (1 < uVar76) {
                          uVar75 = uVar76 & 0xfffffffffffffffe;
                          lVar58 = uVar75 + lVar58;
                          iVar101 = iVar101 + (int)uVar75;
                          iVar108 = iVar97 * 2 + 3;
                          uVar55 = uVar75;
                          do {
                            pdVar27 = (double *)(uVar42 + (long)(iVar108 + -1) * 8);
                            dVar87 = pdVar27[1];
                            dVar93 = pdVar27[2];
                            dVar86 = pdVar27[3];
                            pdVar39 = (double *)((uVar42 - 8) + (long)iVar108 * 8);
                            uVar55 = uVar55 - 2;
                            iVar108 = iVar108 + 4;
                            *pdVar39 = dVar82 * *pdVar27;
                            pdVar39[1] = dVar82 * dVar87;
                            pdVar39[2] = dVar82 * dVar93;
                            pdVar39[3] = dVar82 * dVar86;
                          } while (uVar55 != 0);
                          if (uVar76 == uVar75) goto LAB_017e1428;
                        }
                        pdVar27 = (double *)(uVar42 + (long)(iVar101 << 1) * 8);
                        do {
                          lVar58 = lVar58 + 1;
                          pdVar27[1] = dVar82 * pdVar27[1];
                          *pdVar27 = dVar82 * *pdVar27;
                          pdVar27 = pdVar27 + 2;
                        } while (lVar58 < iVar99 + iVar97);
                      }
                    }
LAB_017e1428:
                    uVar74 = uVar74 + 1;
                  } while (uVar74 != uVar47);
                }
              }
              else if ((bVar2 && bVar19) && 0 < iVar21) {
                uVar74 = 0;
                do {
                  iVar21 = *(int *)(uVar48 + uVar74 * 4);
                  lVar58 = (long)iVar21;
                  dVar82 = *(double *)(uVar42 + lVar58 * 0x10);
                  if (0.0 < dVar82) {
                    iVar97 = *(int *)(uVar41 + uVar74 * 4);
                    *(double *)(uVar42 + lVar58 * 0x10) = dVar82 * dVar82;
                    *(undefined8 *)(uVar42 + (long)(int)((uint)(lVar58 << 1) | 1) * 8) = 0;
                    if (1 < iVar97) {
                      iVar99 = iVar21 + 1;
                      lVar58 = (long)iVar99;
                      lVar33 = (long)(iVar97 + iVar21);
                      if (iVar97 + iVar21 <= iVar99) {
                        lVar33 = lVar58 + 1;
                      }
                      uVar76 = lVar33 - lVar58;
                      if (1 < uVar76) {
                        uVar75 = uVar76 & 0xfffffffffffffffe;
                        lVar58 = uVar75 + lVar58;
                        iVar99 = iVar99 + (int)uVar75;
                        iVar101 = iVar21 * 2 + 3;
                        uVar55 = uVar75;
                        do {
                          pdVar27 = (double *)(uVar42 + (long)(iVar101 + -1) * 8);
                          dVar87 = pdVar27[1];
                          dVar93 = pdVar27[2];
                          dVar86 = pdVar27[3];
                          pdVar39 = (double *)((uVar42 - 8) + (long)iVar101 * 8);
                          uVar55 = uVar55 - 2;
                          iVar101 = iVar101 + 4;
                          *pdVar39 = *pdVar27 / dVar82;
                          pdVar39[1] = dVar87 / dVar82;
                          pdVar39[2] = dVar93 / dVar82;
                          pdVar39[3] = dVar86 / dVar82;
                        } while (uVar55 != 0);
                        if (uVar76 == uVar75) goto LAB_017e1d10;
                      }
                      pdVar27 = (double *)(uVar42 + (long)(iVar99 << 1) * 8);
                      do {
                        lVar58 = lVar58 + 1;
                        pdVar27[1] = pdVar27[1] / dVar82;
                        *pdVar27 = *pdVar27 / dVar82;
                        pdVar27 = pdVar27 + 2;
                      } while (lVar58 < iVar97 + iVar21);
                    }
                  }
LAB_017e1d10:
                  uVar74 = uVar74 + 1;
                } while (uVar74 != uVar47);
              }
              goto LAB_017e112c;
            }
            if (bVar1 && bVar20) {
              if (iVar21 < 1) goto LAB_017e2290;
              uVar74 = 0;
              uVar76 = 0;
              do {
                iVar97 = *(int *)(uVar48 + uVar74 * 4);
                lVar58 = (long)iVar97;
                dVar82 = *(double *)(uVar42 + lVar58 * 0x10);
                uVar54 = *(uint *)(uVar41 + uVar74 * 4);
                uVar55 = (ulong)uVar54;
                iVar99 = (int)uVar76;
                if (dVar82 <= 0.0) {
                  if (param_6[1] == (long)iVar21) {
                    FUN_017dc43c(1,
                                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                 ,0xf3,"L not positive definite",param_7);
                    param_6[1] = uVar74;
                  }
                  if (0 < (int)uVar54) {
                    puVar44 = (undefined4 *)(uVar75 + (long)iVar99 * 4);
                    puVar53 = (undefined4 *)(uVar75 + lVar58 * 4);
                    puVar22 = (undefined8 *)(uVar42 + (long)(iVar99 << 1) * 8);
                    puVar26 = (undefined8 *)(uVar42 + (long)(iVar97 << 1) * 8);
                    do {
                      uVar55 = uVar55 - 1;
                      *puVar44 = *puVar53;
                      uVar29 = *puVar26;
                      puVar22[1] = puVar26[1];
                      *puVar22 = uVar29;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      puVar22 = puVar22 + 2;
                      puVar26 = puVar26 + 2;
                    } while (uVar55 != 0);
                  }
                }
                else {
                  dVar82 = SQRT(dVar82);
                  *(int *)(uVar75 + (long)iVar99 * 4) = (int)uVar74;
                  *(double *)(uVar42 + (-(uVar76 >> 0x1f) & 0xfffffff000000000 | uVar76 << 4)) =
                       dVar82;
                  *(undefined8 *)(uVar42 + (long)(int)(iVar99 << 1 | 1) * 8) = 0;
                  if (1 < (int)uVar54) {
                    lVar33 = uVar55 - 1;
                    puVar44 = (undefined4 *)(uVar75 + 4 + lVar58 * 4);
                    puVar53 = (undefined4 *)(uVar75 + 4 + (long)iVar99 * 4);
                    pdVar27 = (double *)(uVar42 + (long)(iVar99 * 2 + 2) * 8);
                    pdVar39 = (double *)(uVar42 + (long)(iVar97 * 2 + 2) * 8);
                    do {
                      lVar33 = lVar33 + -1;
                      *puVar53 = *puVar44;
                      dVar87 = *pdVar39;
                      pdVar27[1] = dVar82 * pdVar39[1];
                      *pdVar27 = dVar82 * dVar87;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      pdVar27 = pdVar27 + 2;
                      pdVar39 = pdVar39 + 2;
                    } while (lVar33 != 0);
                  }
                }
                *(int *)(uVar48 + uVar74 * 4) = iVar99;
                uVar74 = uVar74 + 1;
                uVar54 = uVar54 + iVar99;
                uVar76 = (ulong)uVar54;
              } while (uVar74 != uVar47);
            }
            else if (bVar2 && bVar19) {
              if (iVar21 < 1) {
LAB_017e2290:
                uVar54 = 0;
              }
              else {
                uVar74 = 0;
                uVar76 = 0;
                do {
                  iVar21 = *(int *)(uVar48 + uVar74 * 4);
                  lVar58 = (long)iVar21;
                  dVar82 = *(double *)(uVar42 + lVar58 * 0x10);
                  uVar54 = *(uint *)(uVar41 + uVar74 * 4);
                  uVar55 = (ulong)uVar54;
                  iVar97 = (int)uVar76;
                  if (dVar82 <= 0.0) {
                    if (0 < (int)uVar54) {
                      puVar22 = (undefined8 *)(uVar42 + (long)(iVar97 << 1) * 8);
                      puVar44 = (undefined4 *)(uVar75 + (long)iVar97 * 4);
                      puVar53 = (undefined4 *)(uVar75 + lVar58 * 4);
                      puVar26 = (undefined8 *)(uVar42 + (long)(iVar21 << 1) * 8);
                      do {
                        uVar55 = uVar55 - 1;
                        *puVar44 = *puVar53;
                        uVar29 = *puVar26;
                        puVar22[1] = puVar26[1];
                        *puVar22 = uVar29;
                        puVar22 = puVar22 + 2;
                        puVar44 = puVar44 + 1;
                        puVar53 = puVar53 + 1;
                        puVar26 = puVar26 + 2;
                      } while (uVar55 != 0);
                    }
                  }
                  else {
                    *(undefined4 *)(uVar75 + (long)iVar97 * 4) =
                         *(undefined4 *)(uVar75 + lVar58 * 4);
                    *(double *)(uVar42 + (-(uVar76 >> 0x1f) & 0xfffffff000000000 | uVar76 << 4)) =
                         dVar82 * dVar82;
                    *(undefined8 *)(uVar42 + (long)(int)(iVar97 << 1 | 1) * 8) = 0;
                    if (1 < (int)uVar54) {
                      lVar33 = uVar55 - 1;
                      puVar44 = (undefined4 *)(uVar75 + 4 + (long)iVar97 * 4);
                      puVar53 = (undefined4 *)(uVar75 + 4 + lVar58 * 4);
                      pdVar27 = (double *)(uVar42 + (long)(iVar97 * 2 + 2) * 8);
                      pdVar39 = (double *)(uVar42 + (long)(iVar21 * 2 + 2) * 8);
                      do {
                        lVar33 = lVar33 + -1;
                        *puVar44 = *puVar53;
                        dVar87 = *pdVar39;
                        pdVar27[1] = pdVar39[1] / dVar82;
                        *pdVar27 = dVar87 / dVar82;
                        puVar44 = puVar44 + 1;
                        puVar53 = puVar53 + 1;
                        pdVar27 = pdVar27 + 2;
                        pdVar39 = pdVar39 + 2;
                      } while (lVar33 != 0);
                    }
                  }
                  *(int *)(uVar48 + uVar74 * 4) = iVar97;
                  uVar54 = uVar54 + iVar97;
                  uVar76 = (ulong)uVar54;
                  uVar74 = uVar74 + 1;
                } while (uVar74 != uVar47);
              }
            }
            else {
              if (iVar21 < 1) goto LAB_017e2290;
              uVar74 = 0;
              uVar54 = 0;
              do {
                iVar21 = *(int *)(uVar48 + uVar74 * 4);
                uVar72 = *(uint *)(uVar41 + uVar74 * 4);
                uVar76 = (ulong)uVar72;
                if ((int)uVar54 < iVar21) {
                  if (0 < (int)uVar72) {
                    puVar44 = (undefined4 *)(uVar75 + (long)(int)uVar54 * 4);
                    puVar53 = (undefined4 *)(uVar75 + (long)iVar21 * 4);
                    puVar22 = (undefined8 *)(uVar42 + (long)(int)(uVar54 << 1) * 8);
                    puVar26 = (undefined8 *)(uVar42 + (long)(iVar21 << 1) * 8);
                    do {
                      uVar76 = uVar76 - 1;
                      *puVar44 = *puVar53;
                      uVar29 = *puVar26;
                      puVar22[1] = puVar26[1];
                      *puVar22 = uVar29;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      puVar22 = puVar22 + 2;
                      puVar26 = puVar26 + 2;
                    } while (uVar76 != 0);
                  }
                  *(uint *)(uVar48 + uVar74 * 4) = uVar54;
                }
                uVar74 = uVar74 + 1;
                uVar54 = uVar72 + uVar54;
              } while (uVar74 != uVar47);
            }
            *(uint *)(uVar48 + (-(uVar47 >> 0x1f) & 0xfffffffc00000000 | uVar47 << 2)) = uVar54;
            goto LAB_017e112c;
          }
          if (iVar21 < 1) {
            uVar72 = 0;
          }
          else {
            uVar78 = 0;
            uVar49 = 0;
            lVar58 = local_78 + 4;
            lVar61 = local_80 - 0x10;
            lVar33 = uVar75 + 4;
            lVar51 = uVar42 + 8;
            lVar35 = local_80 - 8;
            lVar73 = local_80 + 8;
            do {
              iVar97 = *(int *)(uVar48 + uVar78 * 4);
              lVar56 = (long)iVar97;
              uVar72 = *(uint *)(uVar41 + uVar78 * 4);
              uVar50 = (ulong)uVar72;
              iVar101 = (int)uVar49;
              iVar108 = (int)uVar78;
              if (bVar1 && bVar20) {
                dVar82 = *(double *)(uVar42 + lVar56 * 0x10);
                if (dVar82 <= 0.0) {
                  if (param_6[1] == (long)iVar21) {
                    FUN_017dc43c(1,
                                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                 ,0x58,"L not positive definite",param_7);
                    param_6[1] = uVar78;
                  }
                  if (0 < (int)uVar72) {
                    lVar64 = (long)iVar101;
                    if (uVar72 == 1) {
                      uVar24 = 0;
                      iVar109 = 0;
                    }
                    else {
                      uVar79 = uVar55 + (lVar64 + uVar50) * 4;
                      uVar38 = uVar55 + lVar64 * 4;
                      uVar49 = uVar76 + (long)(iVar101 << 1) * 8;
                      uVar60 = uVar76 + (uVar50 * 2 + (long)(iVar101 << 1)) * 8;
                      uVar80 = uVar75 + lVar56 * 4;
                      uVar25 = uVar75 + (lVar56 + uVar50) * 4;
                      uVar70 = uVar42 + (uVar50 * 2 + (long)(iVar97 << 1)) * 8;
                      uVar63 = uVar42 + (long)(iVar97 << 1) * 8;
                      iVar109 = 0;
                      uVar24 = 0;
                      if (((uVar60 <= uVar38 || uVar79 <= uVar49) &&
                          (uVar25 <= uVar38 || uVar79 <= uVar80)) &&
                         ((uVar70 <= uVar38 || uVar79 <= uVar63 &&
                          ((uVar25 <= uVar49 || uVar60 <= uVar80 &&
                           (uVar70 <= uVar49 || uVar60 <= uVar63)))))) {
                        uVar24 = uVar50 & 0xfffffffe;
                        iVar110 = iVar97 << 1;
                        iVar109 = (int)uVar24;
                        uVar36 = iVar101 << 1 | 1;
                        puVar22 = (undefined8 *)(uVar75 + lVar56 * 4);
                        puVar26 = (undefined8 *)(uVar55 + lVar64 * 4);
                        uVar49 = uVar24;
                        do {
                          puVar28 = (undefined8 *)(uVar42 + (long)iVar110 * 8);
                          iVar110 = iVar110 + 4;
                          uVar49 = uVar49 - 2;
                          *puVar26 = *puVar22;
                          uVar29 = *puVar28;
                          uVar88 = puVar28[3];
                          uVar30 = puVar28[2];
                          puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar36 * 8);
                          uVar36 = uVar36 + 4;
                          puVar23[1] = puVar28[1];
                          *puVar23 = uVar29;
                          puVar23[3] = uVar88;
                          puVar23[2] = uVar30;
                          puVar22 = puVar22 + 1;
                          puVar26 = puVar26 + 1;
                        } while (uVar49 != 0);
                        if (uVar24 == uVar50) goto LAB_017e07fc;
                      }
                    }
                    lVar77 = uVar50 - uVar24;
                    puVar44 = (undefined4 *)(uVar55 + (uVar24 + lVar64) * 4);
                    puVar53 = (undefined4 *)(uVar75 + (uVar24 + lVar56) * 4);
                    puVar22 = (undefined8 *)(lVar51 + (long)((iVar109 + iVar97) * 2) * 8);
                    puVar26 = (undefined8 *)(lVar73 + (long)((iVar109 + iVar101) * 2) * 8);
                    do {
                      lVar77 = lVar77 + -1;
                      *puVar44 = *puVar53;
                      puVar26[-1] = puVar22[-1];
                      *puVar26 = *puVar22;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      puVar22 = puVar22 + 2;
                      puVar26 = puVar26 + 2;
                    } while (lVar77 != 0);
                  }
                }
                else {
                  dVar82 = SQRT(dVar82);
                  *(int *)(uVar55 + (long)iVar101 * 4) = iVar108;
                  *(double *)(uVar76 + (-(uVar49 >> 0x1f) & 0xfffffff000000000 | uVar49 << 4)) =
                       dVar82;
                  *(undefined8 *)(uVar76 + (long)(int)(iVar101 << 1 | 1) * 8) = 0;
                  if (1 < (int)uVar72) {
                    uVar49 = uVar50 - 1;
                    lVar64 = (long)iVar101;
                    if (uVar49 < 2) {
                      uVar43 = 1;
                      uVar36 = 1;
                    }
                    else {
                      uVar38 = lVar33 + lVar56 * 4;
                      uVar60 = uVar75 + (lVar56 + uVar50) * 4;
                      iVar109 = iVar97 * 2 + 2;
                      iVar110 = iVar101 * 2 + 2;
                      uVar63 = uVar42 + (long)iVar109 * 8;
                      uVar79 = uVar76 + (long)iVar110 * 8;
                      uVar80 = lVar58 + lVar64 * 4;
                      uVar25 = uVar55 + (lVar64 + uVar50) * 4;
                      uVar70 = lVar61 + (uVar50 * 2 + (long)iVar110) * 8;
                      uVar24 = (uVar42 - 0x10) + (uVar50 * 2 + (long)iVar109) * 8;
                      uVar43 = 1;
                      uVar36 = 1;
                      if ((((uVar70 <= uVar80 || uVar25 <= uVar79) &&
                           (uVar60 <= uVar80 || uVar25 <= uVar38)) &&
                          (uVar24 <= uVar80 || uVar25 <= uVar63)) &&
                         ((uVar60 <= uVar79 || uVar70 <= uVar38 &&
                          (uVar24 <= uVar79 || uVar70 <= uVar63)))) {
                        uVar43 = uVar49 | 1;
                        uVar36 = (uint)uVar49 | 1;
                        iVar109 = iVar97 * 2 + 2;
                        iVar110 = iVar101 * 2 + 3;
                        puVar22 = (undefined8 *)(lVar33 + lVar56 * 4);
                        puVar26 = (undefined8 *)(lVar58 + lVar64 * 4);
                        uVar63 = uVar49 & 0xfffffffffffffffe;
                        do {
                          pdVar27 = (double *)(uVar42 + (long)iVar109 * 8);
                          iVar109 = iVar109 + 4;
                          uVar63 = uVar63 - 2;
                          *puVar26 = *puVar22;
                          dVar86 = pdVar27[1];
                          dVar92 = pdVar27[2];
                          dVar93 = pdVar27[3];
                          pdVar39 = (double *)(lVar35 + (long)iVar110 * 8);
                          iVar110 = iVar110 + 4;
                          *pdVar39 = dVar82 * *pdVar27;
                          pdVar39[1] = dVar82 * dVar86;
                          pdVar39[2] = dVar82 * dVar92;
                          pdVar39[3] = dVar82 * dVar93;
                          puVar22 = puVar22 + 1;
                          puVar26 = puVar26 + 1;
                        } while (uVar63 != 0);
                        if (uVar49 == (uVar49 & 0xfffffffffffffffe)) goto LAB_017e07fc;
                      }
                    }
                    lVar77 = uVar50 - uVar43;
                    puVar44 = (undefined4 *)(uVar55 + (uVar43 + lVar64) * 4);
                    puVar53 = (undefined4 *)(uVar75 + (uVar43 + lVar56) * 4);
                    pdVar27 = (double *)(lVar51 + (long)(int)((uVar36 + iVar97) * 2) * 8);
                    pdVar39 = (double *)(lVar73 + (long)(int)((uVar36 + iVar101) * 2) * 8);
                    do {
                      lVar77 = lVar77 + -1;
                      *puVar44 = *puVar53;
                      pdVar39[-1] = dVar82 * pdVar27[-1];
                      *pdVar39 = dVar82 * *pdVar27;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      pdVar27 = pdVar27 + 2;
                      pdVar39 = pdVar39 + 2;
                    } while (lVar77 != 0);
                  }
                }
              }
              else if (bVar2 && bVar19) {
                dVar82 = *(double *)(uVar42 + lVar56 * 0x10);
                if (dVar82 <= 0.0) {
                  if (0 < (int)uVar72) {
                    lVar64 = (long)iVar101;
                    if (uVar72 == 1) {
                      uVar24 = 0;
                      iVar109 = 0;
                    }
                    else {
                      uVar79 = uVar55 + (lVar64 + uVar50) * 4;
                      uVar38 = uVar55 + lVar64 * 4;
                      uVar49 = uVar76 + (long)(iVar101 << 1) * 8;
                      uVar60 = uVar76 + (uVar50 * 2 + (long)(iVar101 << 1)) * 8;
                      uVar80 = uVar75 + lVar56 * 4;
                      uVar25 = uVar75 + (lVar56 + uVar50) * 4;
                      uVar70 = uVar42 + (uVar50 * 2 + (long)(iVar97 << 1)) * 8;
                      uVar63 = uVar42 + (long)(iVar97 << 1) * 8;
                      iVar109 = 0;
                      uVar24 = 0;
                      if (((uVar60 <= uVar38 || uVar79 <= uVar49) &&
                          (uVar25 <= uVar38 || uVar79 <= uVar80)) &&
                         ((uVar70 <= uVar38 || uVar79 <= uVar63 &&
                          ((uVar25 <= uVar49 || uVar60 <= uVar80 &&
                           (uVar70 <= uVar49 || uVar60 <= uVar63)))))) {
                        uVar24 = uVar50 & 0xfffffffe;
                        iVar110 = iVar97 << 1;
                        iVar109 = (int)uVar24;
                        uVar36 = iVar101 << 1 | 1;
                        puVar22 = (undefined8 *)(uVar75 + lVar56 * 4);
                        puVar26 = (undefined8 *)(uVar55 + lVar64 * 4);
                        uVar49 = uVar24;
                        do {
                          puVar28 = (undefined8 *)(uVar42 + (long)iVar110 * 8);
                          iVar110 = iVar110 + 4;
                          uVar49 = uVar49 - 2;
                          *puVar26 = *puVar22;
                          uVar29 = *puVar28;
                          uVar88 = puVar28[3];
                          uVar30 = puVar28[2];
                          puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar36 * 8);
                          uVar36 = uVar36 + 4;
                          puVar23[1] = puVar28[1];
                          *puVar23 = uVar29;
                          puVar23[3] = uVar88;
                          puVar23[2] = uVar30;
                          puVar22 = puVar22 + 1;
                          puVar26 = puVar26 + 1;
                        } while (uVar49 != 0);
                        if (uVar24 == uVar50) goto LAB_017e07fc;
                      }
                    }
                    lVar77 = uVar50 - uVar24;
                    puVar44 = (undefined4 *)(uVar55 + (uVar24 + lVar64) * 4);
                    puVar53 = (undefined4 *)(uVar75 + (uVar24 + lVar56) * 4);
                    puVar22 = (undefined8 *)(lVar51 + (long)((iVar109 + iVar97) * 2) * 8);
                    puVar26 = (undefined8 *)(lVar73 + (long)((iVar109 + iVar101) * 2) * 8);
                    do {
                      lVar77 = lVar77 + -1;
                      *puVar44 = *puVar53;
                      puVar26[-1] = puVar22[-1];
                      *puVar26 = *puVar22;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      puVar22 = puVar22 + 2;
                      puVar26 = puVar26 + 2;
                    } while (lVar77 != 0);
                  }
                }
                else {
                  *(int *)(uVar55 + (long)iVar101 * 4) = iVar108;
                  *(double *)(uVar76 + (-(uVar49 >> 0x1f) & 0xfffffff000000000 | uVar49 << 4)) =
                       dVar82 * dVar82;
                  *(undefined8 *)(uVar76 + (long)(int)(iVar101 << 1 | 1) * 8) = 0;
                  if (1 < (int)uVar72) {
                    uVar49 = uVar50 - 1;
                    lVar64 = (long)iVar101;
                    if (uVar49 < 2) {
                      uVar43 = 1;
                      uVar36 = 1;
                    }
                    else {
                      uVar38 = lVar33 + lVar56 * 4;
                      uVar60 = uVar75 + (lVar56 + uVar50) * 4;
                      iVar109 = iVar97 * 2 + 2;
                      iVar110 = iVar101 * 2 + 2;
                      uVar63 = uVar42 + (long)iVar109 * 8;
                      uVar79 = uVar76 + (long)iVar110 * 8;
                      uVar80 = lVar58 + lVar64 * 4;
                      uVar25 = uVar55 + (lVar64 + uVar50) * 4;
                      uVar70 = lVar61 + (uVar50 * 2 + (long)iVar110) * 8;
                      uVar24 = (uVar42 - 0x10) + (uVar50 * 2 + (long)iVar109) * 8;
                      uVar43 = 1;
                      uVar36 = 1;
                      if ((((uVar70 <= uVar80 || uVar25 <= uVar79) &&
                           (uVar60 <= uVar80 || uVar25 <= uVar38)) &&
                          (uVar24 <= uVar80 || uVar25 <= uVar63)) &&
                         ((uVar60 <= uVar79 || uVar70 <= uVar38 &&
                          (uVar24 <= uVar79 || uVar70 <= uVar63)))) {
                        uVar43 = uVar49 | 1;
                        uVar36 = (uint)uVar49 | 1;
                        iVar109 = iVar97 * 2 + 2;
                        iVar110 = iVar101 * 2 + 3;
                        puVar22 = (undefined8 *)(lVar33 + lVar56 * 4);
                        puVar26 = (undefined8 *)(lVar58 + lVar64 * 4);
                        uVar63 = uVar49 & 0xfffffffffffffffe;
                        do {
                          pdVar27 = (double *)(uVar42 + (long)iVar109 * 8);
                          iVar109 = iVar109 + 4;
                          uVar63 = uVar63 - 2;
                          *puVar26 = *puVar22;
                          dVar86 = pdVar27[1];
                          dVar92 = pdVar27[2];
                          dVar93 = pdVar27[3];
                          pdVar39 = (double *)(lVar35 + (long)iVar110 * 8);
                          iVar110 = iVar110 + 4;
                          *pdVar39 = *pdVar27 / dVar82;
                          pdVar39[1] = dVar86 / dVar82;
                          pdVar39[2] = dVar92 / dVar82;
                          pdVar39[3] = dVar93 / dVar82;
                          puVar22 = puVar22 + 1;
                          puVar26 = puVar26 + 1;
                        } while (uVar63 != 0);
                        if (uVar49 == (uVar49 & 0xfffffffffffffffe)) goto LAB_017e07fc;
                      }
                    }
                    lVar77 = uVar50 - uVar43;
                    puVar44 = (undefined4 *)(uVar55 + (uVar43 + lVar64) * 4);
                    puVar53 = (undefined4 *)(uVar75 + (uVar43 + lVar56) * 4);
                    pdVar27 = (double *)(lVar51 + (long)(int)((uVar36 + iVar97) * 2) * 8);
                    pdVar39 = (double *)(lVar73 + (long)(int)((uVar36 + iVar101) * 2) * 8);
                    do {
                      lVar77 = lVar77 + -1;
                      *puVar44 = *puVar53;
                      pdVar39[-1] = pdVar27[-1] / dVar82;
                      *pdVar39 = *pdVar27 / dVar82;
                      puVar44 = puVar44 + 1;
                      puVar53 = puVar53 + 1;
                      pdVar27 = pdVar27 + 2;
                      pdVar39 = pdVar39 + 2;
                    } while (lVar77 != 0);
                  }
                }
              }
              else if (0 < (int)uVar72) {
                lVar64 = (long)iVar101;
                if (uVar72 == 1) {
                  uVar24 = 0;
                  iVar109 = 0;
                }
                else {
                  uVar79 = uVar55 + (lVar64 + uVar50) * 4;
                  uVar38 = uVar55 + lVar64 * 4;
                  uVar49 = uVar76 + (long)(iVar101 << 1) * 8;
                  uVar60 = uVar76 + (uVar50 * 2 + (long)(iVar101 << 1)) * 8;
                  uVar80 = uVar75 + lVar56 * 4;
                  uVar25 = uVar75 + (lVar56 + uVar50) * 4;
                  uVar70 = uVar42 + (uVar50 * 2 + (long)(iVar97 << 1)) * 8;
                  uVar63 = uVar42 + (long)(iVar97 << 1) * 8;
                  iVar109 = 0;
                  uVar24 = 0;
                  if ((((uVar60 <= uVar38 || uVar79 <= uVar49) &&
                       (uVar25 <= uVar38 || uVar79 <= uVar80)) &&
                      (uVar70 <= uVar38 || uVar79 <= uVar63)) &&
                     ((uVar25 <= uVar49 || uVar60 <= uVar80 &&
                      (uVar70 <= uVar49 || uVar60 <= uVar63)))) {
                    uVar24 = uVar50 & 0xfffffffe;
                    iVar110 = iVar97 << 1;
                    iVar109 = (int)uVar24;
                    uVar36 = iVar101 << 1 | 1;
                    puVar22 = (undefined8 *)(uVar75 + lVar56 * 4);
                    puVar26 = (undefined8 *)(uVar55 + lVar64 * 4);
                    uVar49 = uVar24;
                    do {
                      puVar28 = (undefined8 *)(uVar42 + (long)iVar110 * 8);
                      iVar110 = iVar110 + 4;
                      uVar49 = uVar49 - 2;
                      *puVar26 = *puVar22;
                      uVar29 = *puVar28;
                      uVar88 = puVar28[3];
                      uVar30 = puVar28[2];
                      puVar23 = (undefined8 *)(lVar35 + (long)(int)uVar36 * 8);
                      uVar36 = uVar36 + 4;
                      puVar23[1] = puVar28[1];
                      *puVar23 = uVar29;
                      puVar23[3] = uVar88;
                      puVar23[2] = uVar30;
                      puVar22 = puVar22 + 1;
                      puVar26 = puVar26 + 1;
                    } while (uVar49 != 0);
                    if (uVar24 == uVar50) goto LAB_017e07fc;
                  }
                }
                lVar77 = uVar50 - uVar24;
                puVar44 = (undefined4 *)(uVar55 + (uVar24 + lVar64) * 4);
                puVar53 = (undefined4 *)(uVar75 + (uVar24 + lVar56) * 4);
                puVar22 = (undefined8 *)(lVar51 + (long)((iVar109 + iVar97) * 2) * 8);
                puVar26 = (undefined8 *)(lVar73 + (long)((iVar109 + iVar101) * 2) * 8);
                do {
                  lVar77 = lVar77 + -1;
                  *puVar44 = *puVar53;
                  puVar26[-1] = puVar22[-1];
                  *puVar26 = *puVar22;
                  puVar44 = puVar44 + 1;
                  puVar53 = puVar53 + 1;
                  puVar22 = puVar22 + 2;
                  puVar26 = puVar26 + 2;
                } while (lVar77 != 0);
              }
LAB_017e07fc:
              *(int *)(uVar48 + uVar78 * 4) = iVar101;
              if (bVar16) {
                dVar82 = dVar87 * (double)(int)uVar72 + (double)iVar99;
                if ((double)(iVar21 - iVar108) <= dVar82) {
                  dVar82 = (double)(iVar21 - iVar108);
                }
                uVar72 = (uint)dVar82;
              }
              uVar78 = uVar78 + 1;
              uVar72 = uVar72 + iVar101;
              uVar49 = (ulong)uVar72;
            } while (uVar78 != uVar47);
          }
          local_f0 = (long)iVar21;
          *(uint *)(uVar48 + local_f0 * 4) = uVar72;
          FUN_017e3420(param_6[5],4,param_6[7],param_7);
          FUN_017e3420(param_6[5],0x10,param_6[8],param_7);
          uVar41 = *param_6;
          param_6[7] = uVar55;
          param_6[8] = uVar76;
          uVar76 = uVar41 & 0xffffffff;
          param_6[9] = uVar74;
          puVar57 = (uint *)param_6[0xb];
          puVar45 = (uint *)param_6[0xc];
          param_6[5] = (ulong)uVar54;
          iVar21 = (int)uVar41;
          uVar54 = iVar21 + 1;
          uVar74 = -(ulong)(uVar54 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar54 << 2;
          *(undefined4 *)((long)puVar57 + uVar74) = 0;
          *(undefined4 *)((long)puVar45 + uVar74) = 0xffffffff;
          uVar74 = -(uVar76 >> 0x1f) & 0xfffffffc00000000 | uVar76 << 2;
          *(undefined4 *)((long)puVar57 + uVar74) = 0xffffffff;
          *(int *)((long)puVar45 + uVar74) = iVar21 + -1;
          if (0 < iVar21) {
            if ((uVar76 < 8) || ((puVar57 < puVar45 + uVar76 && (puVar45 < puVar57 + uVar76)))) {
              uVar74 = 0;
            }
            else {
              uVar74 = uVar41 & 0xfffffff8;
              puVar67 = puVar57 + 4;
              puVar68 = puVar45 + 4;
              uVar55 = uVar74;
              lVar58 = _DAT_00413cb0;
              lVar33 = _UNK_00413cb8;
              lVar51 = _DAT_0040ef10;
              lVar73 = _UNK_0040ef18;
              iVar21 = _DAT_00414930;
              iVar97 = _UNK_00414934;
              iVar99 = _UNK_00414938;
              iVar101 = _UNK_0041493c;
              do {
                iVar81 = iVar21 + -1;
                iVar83 = iVar97 + -1;
                iVar84 = iVar99 + -1;
                iVar85 = iVar101 + -1;
                *(ulong *)(puVar67 + -2) = CONCAT44((int)lVar33 + 1,(int)lVar58 + 1);
                *(ulong *)(puVar67 + -4) = CONCAT44((int)lVar73 + 1,(int)lVar51 + 1);
                *(ulong *)(puVar67 + 2) = CONCAT44((int)lVar33 + 5,(int)lVar58 + 5);
                *(ulong *)puVar67 = CONCAT44((int)lVar73 + 5,(int)lVar51 + 5);
                iVar108 = iVar21 + 3;
                iVar109 = iVar97 + 3;
                iVar110 = iVar99 + 3;
                iVar111 = iVar101 + 3;
                lVar51 = lVar51 + 8;
                lVar73 = lVar73 + 8;
                iVar21 = iVar21 + 8;
                iVar97 = iVar97 + 8;
                iVar99 = iVar99 + 8;
                iVar101 = iVar101 + 8;
                uVar55 = uVar55 - 8;
                lVar58 = lVar58 + 8;
                lVar33 = lVar33 + 8;
                *(ulong *)(puVar68 + -2) = CONCAT44(iVar85,iVar84);
                *(ulong *)(puVar68 + -4) = CONCAT44(iVar83,iVar81);
                *(ulong *)(puVar68 + 2) = CONCAT44(iVar111,iVar110);
                *(ulong *)puVar68 = CONCAT44(iVar109,iVar108);
                puVar67 = puVar67 + 8;
                puVar68 = puVar68 + 8;
              } while (uVar55 != 0);
              if ((uVar41 & 7) == 0) goto LAB_017e1120;
            }
            uVar72 = (int)uVar74 - 1;
            lVar58 = uVar76 - uVar74;
            puVar57 = puVar57 + uVar74;
            puVar67 = puVar45 + uVar74;
            do {
              lVar58 = lVar58 + -1;
              *puVar57 = uVar72 + 2;
              *puVar67 = uVar72;
              uVar72 = uVar72 + 1;
              puVar57 = puVar57 + 1;
              puVar67 = puVar67 + 1;
            } while (lVar58 != 0);
          }
        }
        else {
          if (iVar97 != 1) goto LAB_017e1134;
          uVar41 = param_6[10];
          uVar42 = param_6[6];
          uVar48 = param_6[8];
          uVar47 = *param_6 & 0xffffffff;
          iVar21 = (int)*param_6;
          if (bVar17) {
            param_6[1] = (long)iVar21;
          }
          uVar75 = param_6[7];
          if (!bVar18) {
            if (param_4 == 0) {
              if (bVar1 && bVar20) {
                if (0 < iVar21) {
                  uVar74 = 0;
                  do {
                    iVar97 = *(int *)(uVar42 + uVar74 * 4);
                    lVar58 = (long)iVar97;
                    dVar82 = *(double *)(uVar48 + lVar58 * 8);
                    if (dVar82 <= 0.0) {
                      if (param_6[1] == (long)iVar21) {
                        FUN_017dc43c(1,
                                     "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                     ,0x17b,"L not positive definite",param_7);
                        param_6[1] = uVar74;
                      }
                    }
                    else {
                      dVar82 = SQRT(dVar82);
                      iVar99 = *(int *)(uVar41 + uVar74 * 4);
                      *(double *)(uVar48 + lVar58 * 8) = dVar82;
                      if (1 < iVar99) {
                        lVar51 = (long)(iVar97 + 1);
                        lVar33 = (long)(iVar99 + iVar97);
                        if (iVar99 + iVar97 <= iVar97 + 1) {
                          lVar33 = lVar51 + 1;
                        }
                        uVar76 = lVar33 - lVar51;
                        lVar33 = lVar51;
                        if (3 < uVar76) {
                          uVar75 = uVar76 & 0xfffffffffffffffc;
                          lVar33 = uVar75 + lVar51;
                          pdVar27 = (double *)(uVar48 + 0x10 + lVar51 * 8);
                          uVar55 = uVar75;
                          do {
                            uVar55 = uVar55 - 4;
                            pdVar27[-1] = dVar82 * pdVar27[-1];
                            pdVar27[-2] = dVar82 * pdVar27[-2];
                            pdVar27[1] = dVar82 * pdVar27[1];
                            *pdVar27 = dVar82 * *pdVar27;
                            pdVar27 = pdVar27 + 4;
                          } while (uVar55 != 0);
                          if (uVar76 == uVar75) goto LAB_017e117c;
                        }
                        do {
                          lVar51 = lVar33 * 8;
                          lVar33 = lVar33 + 1;
                          *(double *)(uVar48 + lVar51) = dVar82 * *(double *)(uVar48 + lVar51);
                        } while (lVar33 < iVar99 + lVar58);
                      }
                    }
LAB_017e117c:
                    uVar74 = uVar74 + 1;
                  } while (uVar74 != uVar47);
                }
              }
              else if ((bVar2 && bVar19) && 0 < iVar21) {
                uVar74 = 0;
                do {
                  iVar21 = *(int *)(uVar42 + uVar74 * 4);
                  lVar58 = (long)iVar21;
                  dVar82 = *(double *)(uVar48 + lVar58 * 8);
                  if (0.0 < dVar82) {
                    iVar97 = *(int *)(uVar41 + uVar74 * 4);
                    *(double *)(uVar48 + lVar58 * 8) = dVar82 * dVar82;
                    if (1 < iVar97) {
                      lVar51 = (long)(iVar21 + 1);
                      lVar33 = (long)(iVar97 + iVar21);
                      if (iVar97 + iVar21 <= iVar21 + 1) {
                        lVar33 = lVar51 + 1;
                      }
                      uVar76 = lVar33 - lVar51;
                      lVar33 = lVar51;
                      if (3 < uVar76) {
                        uVar75 = uVar76 & 0xfffffffffffffffc;
                        lVar33 = uVar75 + lVar51;
                        pdVar27 = (double *)(uVar48 + 0x10 + lVar51 * 8);
                        uVar55 = uVar75;
                        do {
                          uVar55 = uVar55 - 4;
                          pdVar27[-1] = pdVar27[-1] / dVar82;
                          pdVar27[-2] = pdVar27[-2] / dVar82;
                          pdVar27[1] = pdVar27[1] / dVar82;
                          *pdVar27 = *pdVar27 / dVar82;
                          pdVar27 = pdVar27 + 4;
                        } while (uVar55 != 0);
                        if (uVar76 == uVar75) goto LAB_017e1acc;
                      }
                      do {
                        lVar51 = lVar33 * 8;
                        lVar33 = lVar33 + 1;
                        *(double *)(uVar48 + lVar51) = *(double *)(uVar48 + lVar51) / dVar82;
                      } while (lVar33 < iVar97 + lVar58);
                    }
                  }
LAB_017e1acc:
                  uVar74 = uVar74 + 1;
                } while (uVar74 != uVar47);
              }
              goto LAB_017e112c;
            }
            if (bVar1 && bVar20) {
              if (iVar21 < 1) goto LAB_017e2128;
              uVar74 = 0;
              iVar97 = 0;
              do {
                lVar58 = (long)*(int *)(uVar42 + uVar74 * 4);
                dVar82 = *(double *)(uVar48 + lVar58 * 8);
                uVar54 = *(uint *)(uVar41 + uVar74 * 4);
                uVar76 = (ulong)uVar54;
                if (dVar82 <= 0.0) {
                  if (param_6[1] == (long)iVar21) {
                    FUN_017dc43c(1,
                                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                 ,0xf3,"L not positive definite",param_7);
                    param_6[1] = uVar74;
                  }
                  if (0 < (int)uVar54) {
                    lVar33 = (long)iVar97;
                    uVar55 = 0;
                    if (3 < uVar54) {
                      uVar78 = uVar75 + lVar33 * 4;
                      uVar49 = uVar48 + (lVar33 + uVar76) * 8;
                      uVar50 = uVar48 + lVar33 * 8;
                      uVar63 = uVar75 + (lVar33 + uVar76) * 4;
                      uVar79 = uVar75 + (lVar58 + uVar76) * 4;
                      uVar38 = uVar75 + lVar58 * 4;
                      uVar60 = uVar48 + (lVar58 + uVar76) * 8;
                      uVar80 = uVar48 + lVar58 * 8;
                      if (((uVar49 <= uVar78 || uVar63 <= uVar50) &&
                          (uVar79 <= uVar78 || uVar63 <= uVar38)) &&
                         ((uVar60 <= uVar78 || uVar63 <= uVar80 &&
                          ((uVar79 <= uVar50 || uVar49 <= uVar38 &&
                           (uVar60 <= uVar50 || uVar49 <= uVar80)))))) {
                        uVar55 = uVar76 & 0xfffffffc;
                        puVar28 = (undefined8 *)(uVar48 + 0x10 + lVar58 * 8);
                        puVar26 = (undefined8 *)(uVar75 + 8 + lVar33 * 4);
                        puVar22 = (undefined8 *)(uVar75 + 8 + lVar58 * 4);
                        puVar23 = (undefined8 *)(uVar48 + 0x10 + lVar33 * 8);
                        uVar78 = uVar55;
                        do {
                          puVar66 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar78 = uVar78 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar66;
                          *puVar26 = uVar29;
                          puVar66 = puVar28 + -1;
                          uVar29 = puVar28[-2];
                          uVar88 = puVar28[1];
                          uVar30 = *puVar28;
                          puVar26 = puVar26 + 2;
                          puVar28 = puVar28 + 4;
                          puVar23[-1] = *puVar66;
                          puVar23[-2] = uVar29;
                          puVar23[1] = uVar88;
                          *puVar23 = uVar30;
                          puVar23 = puVar23 + 4;
                        } while (uVar78 != 0);
                        if (uVar55 == uVar76) goto LAB_017e0880;
                      }
                    }
                    lVar51 = uVar76 - uVar55;
                    lVar33 = uVar55 + lVar33;
                    lVar58 = uVar55 + lVar58;
                    do {
                      lVar51 = lVar51 + -1;
                      *(undefined4 *)(uVar75 + lVar33 * 4) = *(undefined4 *)(uVar75 + lVar58 * 4);
                      lVar73 = lVar58 * 8;
                      lVar58 = lVar58 + 1;
                      *(undefined8 *)(uVar48 + lVar33 * 8) = *(undefined8 *)(uVar48 + lVar73);
                      lVar33 = lVar33 + 1;
                    } while (lVar51 != 0);
                  }
                }
                else {
                  dVar82 = SQRT(dVar82);
                  *(int *)(uVar75 + (long)iVar97 * 4) = (int)uVar74;
                  *(double *)(uVar48 + (long)iVar97 * 8) = dVar82;
                  if (1 < (int)uVar54) {
                    uVar55 = uVar76 - 1;
                    lVar33 = (long)iVar97;
                    if (uVar55 < 4) {
LAB_017e08dc:
                      uVar78 = 1;
                    }
                    else {
                      uVar78 = uVar75 + 4 + lVar33 * 4;
                      uVar49 = uVar48 + (lVar33 + uVar76) * 8;
                      uVar50 = uVar48 + 8 + lVar33 * 8;
                      uVar63 = uVar48 + 8 + lVar58 * 8;
                      uVar79 = uVar75 + (lVar33 + uVar76) * 4;
                      uVar38 = uVar75 + (lVar58 + uVar76) * 4;
                      uVar60 = uVar75 + 4 + lVar58 * 4;
                      uVar80 = uVar48 + (lVar58 + uVar76) * 8;
                      if ((((uVar78 < uVar49 && uVar50 < uVar79) ||
                           (uVar78 < uVar38 && uVar60 < uVar79)) ||
                          (uVar78 < uVar80 && uVar63 < uVar79)) ||
                         (uVar50 < uVar38 && uVar60 < uVar49)) goto LAB_017e08dc;
                      uVar78 = 1;
                      if (uVar80 <= uVar50 || uVar49 <= uVar63) {
                        uVar50 = uVar55 & 0xfffffffffffffffc;
                        pdVar27 = (double *)(uVar48 + 0x18 + lVar58 * 8);
                        puVar26 = (undefined8 *)(uVar75 + 0xc + lVar33 * 4);
                        puVar22 = (undefined8 *)(uVar75 + 0xc + lVar58 * 4);
                        uVar78 = uVar50 | 1;
                        pdVar39 = (double *)(uVar48 + 0x18 + lVar33 * 8);
                        uVar49 = uVar50;
                        do {
                          puVar28 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar49 = uVar49 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar28;
                          *puVar26 = uVar29;
                          pdVar11 = pdVar27 + -1;
                          dVar93 = pdVar27[-2];
                          dVar86 = pdVar27[1];
                          dVar87 = *pdVar27;
                          puVar26 = puVar26 + 2;
                          pdVar27 = pdVar27 + 4;
                          pdVar39[-1] = dVar82 * *pdVar11;
                          pdVar39[-2] = dVar82 * dVar93;
                          pdVar39[1] = dVar82 * dVar86;
                          *pdVar39 = dVar82 * dVar87;
                          pdVar39 = pdVar39 + 4;
                        } while (uVar49 != 0);
                        if (uVar55 == uVar50) goto LAB_017e0880;
                      }
                    }
                    lVar51 = uVar76 - uVar78;
                    lVar33 = uVar78 + lVar33;
                    lVar58 = uVar78 + lVar58;
                    do {
                      lVar51 = lVar51 + -1;
                      *(undefined4 *)(uVar75 + lVar33 * 4) = *(undefined4 *)(uVar75 + lVar58 * 4);
                      lVar73 = lVar58 * 8;
                      lVar58 = lVar58 + 1;
                      *(double *)(uVar48 + lVar33 * 8) = dVar82 * *(double *)(uVar48 + lVar73);
                      lVar33 = lVar33 + 1;
                    } while (lVar51 != 0);
                  }
                }
LAB_017e0880:
                *(int *)(uVar42 + uVar74 * 4) = iVar97;
                uVar74 = uVar74 + 1;
                iVar97 = uVar54 + iVar97;
              } while (uVar74 != uVar47);
            }
            else if (bVar2 && bVar19) {
              if (iVar21 < 1) {
LAB_017e2128:
                iVar97 = 0;
              }
              else {
                uVar74 = 0;
                iVar97 = 0;
                do {
                  lVar58 = (long)*(int *)(uVar42 + uVar74 * 4);
                  dVar82 = *(double *)(uVar48 + lVar58 * 8);
                  uVar54 = *(uint *)(uVar41 + uVar74 * 4);
                  uVar76 = (ulong)uVar54;
                  if (dVar82 <= 0.0) {
                    if (0 < (int)uVar54) {
                      lVar33 = (long)iVar97;
                      uVar55 = 0;
                      if (3 < uVar54) {
                        uVar78 = uVar75 + lVar33 * 4;
                        uVar49 = uVar48 + (lVar33 + uVar76) * 8;
                        uVar50 = uVar48 + lVar33 * 8;
                        uVar63 = uVar75 + (lVar33 + uVar76) * 4;
                        uVar79 = uVar75 + (lVar58 + uVar76) * 4;
                        uVar38 = uVar75 + lVar58 * 4;
                        uVar60 = uVar48 + (lVar58 + uVar76) * 8;
                        uVar80 = uVar48 + lVar58 * 8;
                        if (((uVar49 <= uVar78 || uVar63 <= uVar50) &&
                            (uVar79 <= uVar78 || uVar63 <= uVar38)) &&
                           ((uVar60 <= uVar78 || uVar63 <= uVar80 &&
                            ((uVar79 <= uVar50 || uVar49 <= uVar38 &&
                             (uVar60 <= uVar50 || uVar49 <= uVar80)))))) {
                          uVar55 = uVar76 & 0xfffffffc;
                          puVar28 = (undefined8 *)(uVar48 + 0x10 + lVar58 * 8);
                          puVar26 = (undefined8 *)(uVar75 + 8 + lVar33 * 4);
                          puVar22 = (undefined8 *)(uVar75 + 8 + lVar58 * 4);
                          puVar23 = (undefined8 *)(uVar48 + 0x10 + lVar33 * 8);
                          uVar78 = uVar55;
                          do {
                            puVar66 = puVar22 + -1;
                            uVar29 = *puVar22;
                            uVar78 = uVar78 - 4;
                            puVar22 = puVar22 + 2;
                            puVar26[-1] = *puVar66;
                            *puVar26 = uVar29;
                            puVar66 = puVar28 + -1;
                            uVar29 = puVar28[-2];
                            uVar88 = puVar28[1];
                            uVar30 = *puVar28;
                            puVar26 = puVar26 + 2;
                            puVar28 = puVar28 + 4;
                            puVar23[-1] = *puVar66;
                            puVar23[-2] = uVar29;
                            puVar23[1] = uVar88;
                            *puVar23 = uVar30;
                            puVar23 = puVar23 + 4;
                          } while (uVar78 != 0);
                          if (uVar55 == uVar76) goto LAB_017e1578;
                        }
                      }
                      lVar51 = uVar76 - uVar55;
                      lVar33 = uVar55 + lVar33;
                      lVar58 = uVar55 + lVar58;
                      do {
                        lVar51 = lVar51 + -1;
                        *(undefined4 *)(uVar75 + lVar33 * 4) = *(undefined4 *)(uVar75 + lVar58 * 4);
                        lVar73 = lVar58 * 8;
                        lVar58 = lVar58 + 1;
                        *(undefined8 *)(uVar48 + lVar33 * 8) = *(undefined8 *)(uVar48 + lVar73);
                        lVar33 = lVar33 + 1;
                      } while (lVar51 != 0);
                    }
                  }
                  else {
                    *(undefined4 *)(uVar75 + (long)iVar97 * 4) =
                         *(undefined4 *)(uVar75 + lVar58 * 4);
                    *(double *)(uVar48 + (long)iVar97 * 8) = dVar82 * dVar82;
                    if (1 < (int)uVar54) {
                      uVar55 = uVar76 - 1;
                      lVar33 = (long)iVar97;
                      if (uVar55 < 4) {
LAB_017e15d8:
                        uVar78 = 1;
                      }
                      else {
                        uVar78 = uVar75 + 4 + lVar33 * 4;
                        uVar49 = uVar48 + (lVar33 + uVar76) * 8;
                        uVar50 = uVar48 + 8 + lVar33 * 8;
                        uVar63 = uVar75 + (lVar33 + uVar76) * 4;
                        uVar79 = uVar75 + (lVar58 + uVar76) * 4;
                        uVar38 = uVar75 + 4 + lVar58 * 4;
                        uVar60 = uVar48 + (lVar58 + uVar76) * 8;
                        uVar80 = uVar48 + 8 + lVar58 * 8;
                        if ((((uVar78 < uVar49 && uVar50 < uVar63) ||
                             (uVar78 < uVar79 && uVar38 < uVar63)) ||
                            (uVar78 < uVar60 && uVar80 < uVar63)) ||
                           (uVar50 < uVar79 && uVar38 < uVar49)) goto LAB_017e15d8;
                        uVar78 = 1;
                        if (uVar60 <= uVar50 || uVar49 <= uVar80) {
                          uVar50 = uVar55 & 0xfffffffffffffffc;
                          pdVar27 = (double *)(uVar48 + 0x18 + lVar58 * 8);
                          puVar26 = (undefined8 *)(uVar75 + 0xc + lVar33 * 4);
                          puVar22 = (undefined8 *)(uVar75 + 0xc + lVar58 * 4);
                          uVar78 = uVar50 | 1;
                          pdVar39 = (double *)(uVar48 + 0x18 + lVar33 * 8);
                          uVar49 = uVar50;
                          do {
                            puVar28 = puVar22 + -1;
                            uVar29 = *puVar22;
                            uVar49 = uVar49 - 4;
                            puVar22 = puVar22 + 2;
                            puVar26[-1] = *puVar28;
                            *puVar26 = uVar29;
                            pdVar11 = pdVar27 + -1;
                            dVar93 = pdVar27[-2];
                            dVar86 = pdVar27[1];
                            dVar87 = *pdVar27;
                            puVar26 = puVar26 + 2;
                            pdVar27 = pdVar27 + 4;
                            pdVar39[-1] = *pdVar11 / dVar82;
                            pdVar39[-2] = dVar93 / dVar82;
                            pdVar39[1] = dVar86 / dVar82;
                            *pdVar39 = dVar87 / dVar82;
                            pdVar39 = pdVar39 + 4;
                          } while (uVar49 != 0);
                          if (uVar55 == uVar50) goto LAB_017e1578;
                        }
                      }
                      lVar51 = uVar76 - uVar78;
                      lVar33 = uVar78 + lVar33;
                      lVar58 = uVar78 + lVar58;
                      do {
                        lVar51 = lVar51 + -1;
                        *(undefined4 *)(uVar75 + lVar33 * 4) = *(undefined4 *)(uVar75 + lVar58 * 4);
                        lVar73 = lVar58 * 8;
                        lVar58 = lVar58 + 1;
                        *(double *)(uVar48 + lVar33 * 8) = *(double *)(uVar48 + lVar73) / dVar82;
                        lVar33 = lVar33 + 1;
                      } while (lVar51 != 0);
                    }
                  }
LAB_017e1578:
                  *(int *)(uVar42 + uVar74 * 4) = iVar97;
                  uVar74 = uVar74 + 1;
                  iVar97 = uVar54 + iVar97;
                } while (uVar74 != uVar47);
              }
            }
            else {
              if (iVar21 < 1) goto LAB_017e2128;
              uVar74 = 0;
              iVar97 = 0;
              do {
                iVar21 = *(int *)(uVar42 + uVar74 * 4);
                lVar58 = (long)iVar21;
                uVar54 = *(uint *)(uVar41 + uVar74 * 4);
                uVar76 = (ulong)uVar54;
                if (iVar97 < iVar21) {
                  if (0 < (int)uVar54) {
                    lVar33 = (long)iVar97;
                    uVar55 = 0;
                    if (3 < uVar54) {
                      uVar78 = uVar75 + lVar33 * 4;
                      uVar49 = uVar48 + (lVar33 + uVar76) * 8;
                      uVar50 = uVar48 + lVar33 * 8;
                      uVar63 = uVar75 + (lVar33 + uVar76) * 4;
                      uVar79 = uVar75 + (lVar58 + uVar76) * 4;
                      uVar38 = uVar75 + lVar58 * 4;
                      uVar60 = uVar48 + (lVar58 + uVar76) * 8;
                      uVar80 = uVar48 + lVar58 * 8;
                      if ((((uVar49 <= uVar78 || uVar63 <= uVar50) &&
                           (uVar79 <= uVar78 || uVar63 <= uVar38)) &&
                          (uVar60 <= uVar78 || uVar63 <= uVar80)) &&
                         ((uVar79 <= uVar50 || uVar49 <= uVar38 &&
                          (uVar60 <= uVar50 || uVar49 <= uVar80)))) {
                        uVar55 = uVar76 & 0xfffffffc;
                        puVar28 = (undefined8 *)(uVar48 + 0x10 + lVar58 * 8);
                        puVar26 = (undefined8 *)(uVar75 + 8 + lVar33 * 4);
                        puVar22 = (undefined8 *)(uVar75 + 8 + lVar58 * 4);
                        puVar23 = (undefined8 *)(uVar48 + 0x10 + lVar33 * 8);
                        uVar78 = uVar55;
                        do {
                          puVar66 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar78 = uVar78 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar66;
                          *puVar26 = uVar29;
                          puVar66 = puVar28 + -1;
                          uVar29 = puVar28[-2];
                          uVar88 = puVar28[1];
                          uVar30 = *puVar28;
                          puVar26 = puVar26 + 2;
                          puVar28 = puVar28 + 4;
                          puVar23[-1] = *puVar66;
                          puVar23[-2] = uVar29;
                          puVar23[1] = uVar88;
                          *puVar23 = uVar30;
                          puVar23 = puVar23 + 4;
                        } while (uVar78 != 0);
                        if (uVar55 == uVar76) goto LAB_017e1fc0;
                      }
                    }
                    lVar51 = uVar76 - uVar55;
                    lVar33 = uVar55 + lVar33;
                    lVar58 = uVar55 + lVar58;
                    do {
                      lVar51 = lVar51 + -1;
                      *(undefined4 *)(uVar75 + lVar33 * 4) = *(undefined4 *)(uVar75 + lVar58 * 4);
                      lVar73 = lVar58 * 8;
                      lVar58 = lVar58 + 1;
                      *(undefined8 *)(uVar48 + lVar33 * 8) = *(undefined8 *)(uVar48 + lVar73);
                      lVar33 = lVar33 + 1;
                    } while (lVar51 != 0);
                  }
LAB_017e1fc0:
                  *(int *)(uVar42 + uVar74 * 4) = iVar97;
                }
                uVar74 = uVar74 + 1;
                iVar97 = uVar54 + iVar97;
              } while (uVar74 != uVar47);
            }
            *(int *)(uVar42 + (-(uVar47 >> 0x1f) & 0xfffffffc00000000 | uVar47 << 2)) = iVar97;
            goto LAB_017e112c;
          }
          if (iVar21 < 1) {
            iVar97 = 0;
          }
          else {
            lVar58 = local_78 + 4;
            uVar78 = 0;
            lVar33 = local_80 + 8;
            lVar51 = uVar48 + 0x10;
            lVar73 = local_78 + 8;
            lVar61 = uVar75 + 8;
            lVar35 = local_80 + 0x10;
            lVar56 = local_78 + 0xc;
            iVar97 = 0;
            lVar64 = local_80 + 0x18;
            do {
              lVar77 = (long)*(int *)(uVar42 + uVar78 * 4);
              uVar72 = *(uint *)(uVar41 + uVar78 * 4);
              uVar49 = (ulong)uVar72;
              iVar101 = (int)uVar78;
              if (bVar1 && bVar20) {
                dVar82 = *(double *)(uVar48 + lVar77 * 8);
                if (dVar82 <= 0.0) {
                  if (param_6[1] == (long)iVar21) {
                    FUN_017dc43c(1,
                                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/t_cholmod_change_factor.c"
                                 ,0x58,"L not positive definite",param_7);
                    param_6[1] = uVar78;
                  }
                  if (0 < (int)uVar72) {
                    lVar65 = (long)iVar97;
                    uVar50 = 0;
                    if (3 < uVar72) {
                      uVar63 = uVar55 + lVar65 * 4;
                      uVar79 = uVar76 + (lVar65 + uVar49) * 8;
                      uVar38 = uVar76 + lVar65 * 8;
                      uVar60 = uVar55 + (lVar65 + uVar49) * 4;
                      uVar80 = uVar75 + (lVar77 + uVar49) * 4;
                      uVar25 = uVar75 + lVar77 * 4;
                      uVar70 = uVar48 + (lVar77 + uVar49) * 8;
                      uVar24 = uVar48 + lVar77 * 8;
                      if ((((uVar79 <= uVar63 || uVar60 <= uVar38) &&
                           (uVar80 <= uVar63 || uVar60 <= uVar25)) &&
                          (uVar70 <= uVar63 || uVar60 <= uVar24)) &&
                         ((uVar80 <= uVar38 || uVar79 <= uVar25 &&
                          (uVar70 <= uVar38 || uVar79 <= uVar24)))) {
                        uVar50 = uVar49 & 0xfffffffc;
                        puVar28 = (undefined8 *)(lVar51 + lVar77 * 8);
                        puVar26 = (undefined8 *)(lVar73 + lVar65 * 4);
                        puVar22 = (undefined8 *)(lVar61 + lVar77 * 4);
                        puVar23 = (undefined8 *)(lVar35 + lVar65 * 8);
                        uVar63 = uVar50;
                        do {
                          puVar66 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar63 = uVar63 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar66;
                          *puVar26 = uVar29;
                          puVar66 = puVar28 + -1;
                          uVar29 = puVar28[-2];
                          uVar88 = puVar28[1];
                          uVar30 = *puVar28;
                          puVar26 = puVar26 + 2;
                          puVar28 = puVar28 + 4;
                          puVar23[-1] = *puVar66;
                          puVar23[-2] = uVar29;
                          puVar23[1] = uVar88;
                          *puVar23 = uVar30;
                          puVar23 = puVar23 + 4;
                        } while (uVar63 != 0);
                        if (uVar50 == uVar49) goto LAB_017df868;
                      }
                    }
                    lVar52 = uVar49 - uVar50;
                    puVar22 = (undefined8 *)(uVar76 + (uVar50 + lVar65) * 8);
                    puVar44 = (undefined4 *)(uVar55 + (uVar50 + lVar65) * 4);
                    puVar26 = (undefined8 *)(uVar48 + (uVar50 + lVar77) * 8);
                    puVar53 = (undefined4 *)(uVar75 + (uVar50 + lVar77) * 4);
                    do {
                      lVar52 = lVar52 + -1;
                      *puVar44 = *puVar53;
                      *puVar22 = *puVar26;
                      puVar22 = puVar22 + 1;
                      puVar44 = puVar44 + 1;
                      puVar26 = puVar26 + 1;
                      puVar53 = puVar53 + 1;
                    } while (lVar52 != 0);
                  }
                }
                else {
                  dVar82 = SQRT(dVar82);
                  *(int *)(uVar55 + (long)iVar97 * 4) = iVar101;
                  *(double *)(uVar76 + (long)iVar97 * 8) = dVar82;
                  if (1 < (int)uVar72) {
                    uVar50 = uVar49 - 1;
                    lVar65 = (long)iVar97;
                    if (uVar50 < 4) {
LAB_017df378:
                      uVar79 = 1;
                    }
                    else {
                      uVar63 = lVar33 + lVar65 * 8;
                      uVar79 = lVar58 + lVar65 * 4;
                      uVar38 = uVar76 + (lVar65 + uVar49) * 8;
                      uVar60 = uVar75 + 4 + lVar77 * 4;
                      uVar80 = uVar48 + 8 + lVar77 * 8;
                      uVar25 = uVar55 + (lVar65 + uVar49) * 4;
                      uVar70 = uVar75 + (lVar77 + uVar49) * 4;
                      uVar24 = uVar48 + (lVar77 + uVar49) * 8;
                      if (((uVar79 < uVar38 && uVar63 < uVar25) ||
                          (uVar79 < uVar70 && uVar60 < uVar25)) ||
                         ((uVar79 < uVar24 && uVar80 < uVar25 ||
                          (uVar63 < uVar70 && uVar60 < uVar38)))) goto LAB_017df378;
                      uVar79 = 1;
                      if (uVar24 <= uVar63 || uVar38 <= uVar80) {
                        uVar38 = uVar50 & 0xfffffffffffffffc;
                        pdVar27 = (double *)(uVar48 + 0x18 + lVar77 * 8);
                        puVar26 = (undefined8 *)(lVar56 + lVar65 * 4);
                        puVar22 = (undefined8 *)(uVar75 + 0xc + lVar77 * 4);
                        uVar79 = uVar38 | 1;
                        pdVar39 = (double *)(lVar64 + lVar65 * 8);
                        uVar63 = uVar38;
                        do {
                          puVar28 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar63 = uVar63 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar28;
                          *puVar26 = uVar29;
                          pdVar11 = pdVar27 + -1;
                          dVar92 = pdVar27[-2];
                          dVar93 = pdVar27[1];
                          dVar86 = *pdVar27;
                          puVar26 = puVar26 + 2;
                          pdVar27 = pdVar27 + 4;
                          pdVar39[-1] = dVar82 * *pdVar11;
                          pdVar39[-2] = dVar82 * dVar92;
                          pdVar39[1] = dVar82 * dVar93;
                          *pdVar39 = dVar82 * dVar86;
                          pdVar39 = pdVar39 + 4;
                        } while (uVar63 != 0);
                        if (uVar50 == uVar38) goto LAB_017df868;
                      }
                    }
                    lVar52 = uVar49 - uVar79;
                    pdVar27 = (double *)(uVar76 + (uVar79 + lVar65) * 8);
                    puVar44 = (undefined4 *)(uVar55 + (uVar79 + lVar65) * 4);
                    pdVar39 = (double *)(uVar48 + (uVar79 + lVar77) * 8);
                    puVar53 = (undefined4 *)(uVar75 + (uVar79 + lVar77) * 4);
                    do {
                      lVar52 = lVar52 + -1;
                      *puVar44 = *puVar53;
                      *pdVar27 = dVar82 * *pdVar39;
                      pdVar27 = pdVar27 + 1;
                      puVar44 = puVar44 + 1;
                      pdVar39 = pdVar39 + 1;
                      puVar53 = puVar53 + 1;
                    } while (lVar52 != 0);
                  }
                }
              }
              else if (bVar2 && bVar19) {
                dVar82 = *(double *)(uVar48 + lVar77 * 8);
                if (dVar82 <= 0.0) {
                  if (0 < (int)uVar72) {
                    lVar65 = (long)iVar97;
                    uVar50 = 0;
                    if (3 < uVar72) {
                      uVar63 = uVar55 + lVar65 * 4;
                      uVar79 = uVar76 + (lVar65 + uVar49) * 8;
                      uVar38 = uVar76 + lVar65 * 8;
                      uVar60 = uVar55 + (lVar65 + uVar49) * 4;
                      uVar80 = uVar75 + (lVar77 + uVar49) * 4;
                      uVar25 = uVar75 + lVar77 * 4;
                      uVar70 = uVar48 + (lVar77 + uVar49) * 8;
                      uVar24 = uVar48 + lVar77 * 8;
                      if ((((uVar79 <= uVar63 || uVar60 <= uVar38) &&
                           (uVar80 <= uVar63 || uVar60 <= uVar25)) &&
                          (uVar70 <= uVar63 || uVar60 <= uVar24)) &&
                         ((uVar80 <= uVar38 || uVar79 <= uVar25 &&
                          (uVar70 <= uVar38 || uVar79 <= uVar24)))) {
                        uVar50 = uVar49 & 0xfffffffc;
                        puVar28 = (undefined8 *)(lVar51 + lVar77 * 8);
                        puVar26 = (undefined8 *)(lVar73 + lVar65 * 4);
                        puVar22 = (undefined8 *)(lVar61 + lVar77 * 4);
                        puVar23 = (undefined8 *)(lVar35 + lVar65 * 8);
                        uVar63 = uVar50;
                        do {
                          puVar66 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar63 = uVar63 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar66;
                          *puVar26 = uVar29;
                          puVar66 = puVar28 + -1;
                          uVar29 = puVar28[-2];
                          uVar88 = puVar28[1];
                          uVar30 = *puVar28;
                          puVar26 = puVar26 + 2;
                          puVar28 = puVar28 + 4;
                          puVar23[-1] = *puVar66;
                          puVar23[-2] = uVar29;
                          puVar23[1] = uVar88;
                          *puVar23 = uVar30;
                          puVar23 = puVar23 + 4;
                        } while (uVar63 != 0);
                        if (uVar50 == uVar49) goto LAB_017df868;
                      }
                    }
                    lVar52 = uVar49 - uVar50;
                    puVar22 = (undefined8 *)(uVar76 + (uVar50 + lVar65) * 8);
                    puVar44 = (undefined4 *)(uVar55 + (uVar50 + lVar65) * 4);
                    puVar26 = (undefined8 *)(uVar48 + (uVar50 + lVar77) * 8);
                    puVar53 = (undefined4 *)(uVar75 + (uVar50 + lVar77) * 4);
                    do {
                      lVar52 = lVar52 + -1;
                      *puVar44 = *puVar53;
                      *puVar22 = *puVar26;
                      puVar22 = puVar22 + 1;
                      puVar44 = puVar44 + 1;
                      puVar26 = puVar26 + 1;
                      puVar53 = puVar53 + 1;
                    } while (lVar52 != 0);
                  }
                }
                else {
                  *(int *)(uVar55 + (long)iVar97 * 4) = iVar101;
                  *(double *)(uVar76 + (long)iVar97 * 8) = dVar82 * dVar82;
                  if (1 < (int)uVar72) {
                    uVar50 = uVar49 - 1;
                    lVar65 = (long)iVar97;
                    if (uVar50 < 4) {
LAB_017df3fc:
                      uVar79 = 1;
                    }
                    else {
                      uVar63 = lVar33 + lVar65 * 8;
                      uVar79 = lVar58 + lVar65 * 4;
                      uVar38 = uVar76 + (lVar65 + uVar49) * 8;
                      uVar60 = uVar75 + 4 + lVar77 * 4;
                      uVar80 = uVar48 + 8 + lVar77 * 8;
                      uVar25 = uVar55 + (lVar65 + uVar49) * 4;
                      uVar70 = uVar75 + (lVar77 + uVar49) * 4;
                      uVar24 = uVar48 + (lVar77 + uVar49) * 8;
                      if (((uVar79 < uVar38 && uVar63 < uVar25) ||
                          (uVar79 < uVar70 && uVar60 < uVar25)) ||
                         ((uVar79 < uVar24 && uVar80 < uVar25 ||
                          (uVar63 < uVar70 && uVar60 < uVar38)))) goto LAB_017df3fc;
                      uVar79 = 1;
                      if (uVar24 <= uVar63 || uVar38 <= uVar80) {
                        uVar38 = uVar50 & 0xfffffffffffffffc;
                        pdVar27 = (double *)(uVar48 + 0x18 + lVar77 * 8);
                        puVar26 = (undefined8 *)(lVar56 + lVar65 * 4);
                        puVar22 = (undefined8 *)(uVar75 + 0xc + lVar77 * 4);
                        uVar79 = uVar38 | 1;
                        pdVar39 = (double *)(lVar64 + lVar65 * 8);
                        uVar63 = uVar38;
                        do {
                          puVar28 = puVar22 + -1;
                          uVar29 = *puVar22;
                          uVar63 = uVar63 - 4;
                          puVar22 = puVar22 + 2;
                          puVar26[-1] = *puVar28;
                          *puVar26 = uVar29;
                          pdVar11 = pdVar27 + -1;
                          dVar92 = pdVar27[-2];
                          dVar93 = pdVar27[1];
                          dVar86 = *pdVar27;
                          puVar26 = puVar26 + 2;
                          pdVar27 = pdVar27 + 4;
                          pdVar39[-1] = *pdVar11 / dVar82;
                          pdVar39[-2] = dVar92 / dVar82;
                          pdVar39[1] = dVar93 / dVar82;
                          *pdVar39 = dVar86 / dVar82;
                          pdVar39 = pdVar39 + 4;
                        } while (uVar63 != 0);
                        if (uVar50 == uVar38) goto LAB_017df868;
                      }
                    }
                    lVar52 = uVar49 - uVar79;
                    pdVar27 = (double *)(uVar76 + (uVar79 + lVar65) * 8);
                    puVar44 = (undefined4 *)(uVar55 + (uVar79 + lVar65) * 4);
                    pdVar39 = (double *)(uVar48 + (uVar79 + lVar77) * 8);
                    puVar53 = (undefined4 *)(uVar75 + (uVar79 + lVar77) * 4);
                    do {
                      lVar52 = lVar52 + -1;
                      *puVar44 = *puVar53;
                      *pdVar27 = *pdVar39 / dVar82;
                      pdVar27 = pdVar27 + 1;
                      puVar44 = puVar44 + 1;
                      pdVar39 = pdVar39 + 1;
                      puVar53 = puVar53 + 1;
                    } while (lVar52 != 0);
                  }
                }
              }
              else if (0 < (int)uVar72) {
                lVar65 = (long)iVar97;
                uVar50 = 0;
                if (3 < uVar72) {
                  uVar63 = uVar55 + lVar65 * 4;
                  uVar79 = uVar76 + (lVar65 + uVar49) * 8;
                  uVar38 = uVar76 + lVar65 * 8;
                  uVar60 = uVar55 + (lVar65 + uVar49) * 4;
                  uVar80 = uVar75 + (lVar77 + uVar49) * 4;
                  uVar25 = uVar75 + lVar77 * 4;
                  uVar70 = uVar48 + (lVar77 + uVar49) * 8;
                  uVar24 = uVar48 + lVar77 * 8;
                  if (((uVar79 <= uVar63 || uVar60 <= uVar38) &&
                      (uVar80 <= uVar63 || uVar60 <= uVar25)) &&
                     ((uVar70 <= uVar63 || uVar60 <= uVar24 &&
                      ((uVar80 <= uVar38 || uVar79 <= uVar25 &&
                       (uVar70 <= uVar38 || uVar79 <= uVar24)))))) {
                    uVar50 = uVar49 & 0xfffffffc;
                    puVar28 = (undefined8 *)(lVar51 + lVar77 * 8);
                    puVar26 = (undefined8 *)(lVar73 + lVar65 * 4);
                    puVar22 = (undefined8 *)(lVar61 + lVar77 * 4);
                    puVar23 = (undefined8 *)(lVar35 + lVar65 * 8);
                    uVar63 = uVar50;
                    do {
                      puVar66 = puVar22 + -1;
                      uVar29 = *puVar22;
                      uVar63 = uVar63 - 4;
                      puVar22 = puVar22 + 2;
                      puVar26[-1] = *puVar66;
                      *puVar26 = uVar29;
                      puVar66 = puVar28 + -1;
                      uVar29 = puVar28[-2];
                      uVar88 = puVar28[1];
                      uVar30 = *puVar28;
                      puVar26 = puVar26 + 2;
                      puVar28 = puVar28 + 4;
                      puVar23[-1] = *puVar66;
                      puVar23[-2] = uVar29;
                      puVar23[1] = uVar88;
                      *puVar23 = uVar30;
                      puVar23 = puVar23 + 4;
                    } while (uVar63 != 0);
                    if (uVar50 == uVar49) goto LAB_017df868;
                  }
                }
                lVar52 = uVar49 - uVar50;
                puVar22 = (undefined8 *)(uVar76 + (uVar50 + lVar65) * 8);
                puVar44 = (undefined4 *)(uVar55 + (uVar50 + lVar65) * 4);
                puVar26 = (undefined8 *)(uVar48 + (uVar50 + lVar77) * 8);
                puVar53 = (undefined4 *)(uVar75 + (uVar50 + lVar77) * 4);
                do {
                  lVar52 = lVar52 + -1;
                  *puVar44 = *puVar53;
                  *puVar22 = *puVar26;
                  puVar22 = puVar22 + 1;
                  puVar44 = puVar44 + 1;
                  puVar26 = puVar26 + 1;
                  puVar53 = puVar53 + 1;
                } while (lVar52 != 0);
              }
LAB_017df868:
              *(int *)(uVar42 + uVar78 * 4) = iVar97;
              if (bVar16) {
                dVar82 = dVar87 * (double)(int)uVar72 + (double)iVar99;
                if ((double)(iVar21 - iVar101) <= dVar82) {
                  dVar82 = (double)(iVar21 - iVar101);
                }
                uVar72 = (uint)dVar82;
              }
              uVar78 = uVar78 + 1;
              iVar97 = uVar72 + iVar97;
            } while (uVar78 != uVar47);
          }
          local_d0 = (long)iVar21;
          *(int *)(uVar42 + local_d0 * 4) = iVar97;
          FUN_017e3420(param_6[5],4,param_6[7],param_7);
          FUN_017e3420(param_6[5],8,param_6[8],param_7);
          uVar41 = *param_6;
          param_6[7] = uVar55;
          param_6[8] = uVar76;
          uVar76 = uVar41 & 0xffffffff;
          param_6[9] = uVar74;
          puVar57 = (uint *)param_6[0xb];
          puVar45 = (uint *)param_6[0xc];
          param_6[5] = (ulong)uVar54;
          iVar21 = (int)uVar41;
          uVar54 = iVar21 + 1;
          uVar74 = -(ulong)(uVar54 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar54 << 2;
          *(undefined4 *)((long)puVar57 + uVar74) = 0;
          *(undefined4 *)((long)puVar45 + uVar74) = 0xffffffff;
          uVar74 = -(uVar76 >> 0x1f) & 0xfffffffc00000000 | uVar76 << 2;
          *(undefined4 *)((long)puVar57 + uVar74) = 0xffffffff;
          *(int *)((long)puVar45 + uVar74) = iVar21 + -1;
          if (0 < iVar21) {
            if ((uVar76 < 8) || ((puVar57 < puVar45 + uVar76 && (puVar45 < puVar57 + uVar76)))) {
              uVar74 = 0;
            }
            else {
              uVar74 = uVar41 & 0xfffffff8;
              puVar67 = puVar57 + 4;
              puVar68 = puVar45 + 4;
              uVar55 = uVar74;
              lVar58 = _DAT_00413cb0;
              lVar33 = _UNK_00413cb8;
              lVar51 = _DAT_0040ef10;
              lVar73 = _UNK_0040ef18;
              iVar21 = _DAT_00414930;
              iVar97 = _UNK_00414934;
              iVar99 = _UNK_00414938;
              iVar101 = _UNK_0041493c;
              do {
                iVar81 = iVar21 + -1;
                iVar83 = iVar97 + -1;
                iVar84 = iVar99 + -1;
                iVar85 = iVar101 + -1;
                *(ulong *)(puVar67 + -2) = CONCAT44((int)lVar33 + 1,(int)lVar58 + 1);
                *(ulong *)(puVar67 + -4) = CONCAT44((int)lVar73 + 1,(int)lVar51 + 1);
                *(ulong *)(puVar67 + 2) = CONCAT44((int)lVar33 + 5,(int)lVar58 + 5);
                *(ulong *)puVar67 = CONCAT44((int)lVar73 + 5,(int)lVar51 + 5);
                iVar108 = iVar21 + 3;
                iVar109 = iVar97 + 3;
                iVar110 = iVar99 + 3;
                iVar111 = iVar101 + 3;
                lVar51 = lVar51 + 8;
                lVar73 = lVar73 + 8;
                iVar21 = iVar21 + 8;
                iVar97 = iVar97 + 8;
                iVar99 = iVar99 + 8;
                iVar101 = iVar101 + 8;
                uVar55 = uVar55 - 8;
                lVar58 = lVar58 + 8;
                lVar33 = lVar33 + 8;
                *(ulong *)(puVar68 + -2) = CONCAT44(iVar85,iVar84);
                *(ulong *)(puVar68 + -4) = CONCAT44(iVar83,iVar81);
                *(ulong *)(puVar68 + 2) = CONCAT44(iVar111,iVar110);
                *(ulong *)puVar68 = CONCAT44(iVar109,iVar108);
                puVar67 = puVar67 + 8;
                puVar68 = puVar68 + 8;
              } while (uVar55 != 0);
              if ((uVar41 & 7) == 0) goto LAB_017e1120;
            }
            uVar72 = (int)uVar74 - 1;
            lVar58 = uVar76 - uVar74;
            puVar57 = puVar57 + uVar74;
            puVar67 = puVar45 + uVar74;
            do {
              lVar58 = lVar58 + -1;
              *puVar57 = uVar72 + 2;
              *puVar67 = uVar72;
              uVar72 = uVar72 + 1;
              puVar57 = puVar57 + 1;
              puVar67 = puVar67 + 1;
            } while (lVar58 != 0);
          }
        }
LAB_017e1120:
        *puVar45 = uVar54;
        *(undefined4 *)((long)param_6 + 0xbc) = 1;
      }
LAB_017e112c:
      *(uint *)((long)param_6 + 0xb4) = uVar69;
      goto LAB_017e1134;
    }
    if (iVar97 == 0) {
      if ((iVar21 == 0) && (iVar21 = FUN_017e2444(param_6,param_7), iVar21 == 0)) goto LAB_017ddfc8;
      uVar29 = 8;
      if (param_1 != 1) {
        uVar29 = 0x10;
      }
      puVar22 = (undefined8 *)FUN_017e3300(param_6[0xf],uVar29,param_7);
      if (*(int *)(param_7 + 0x7b4) < 0) goto LAB_017e1134;
      if (param_6[0xf] == 1) {
        if (param_1 == 2) {
          puVar22[1] = 0;
        }
        else if (param_1 != 1) goto LAB_017deab8;
        *puVar22 = 0;
      }
LAB_017deab8:
      param_6[8] = (ulong)puVar22;
      *(uint *)((long)param_6 + 0xc4) = param_1;
      *(undefined4 *)(param_6 + 0x19) = 0;
      param_6[1] = *param_6;
      goto LAB_017e1134;
    }
    if (iVar21 != 0) goto LAB_017e1134;
    pcVar34 = "cannot convert simplicial L to supernodal";
    uVar29 = 0xfffffffc;
    uVar30 = 0x481;
  }
LAB_017ddff8:
  FUN_017dc43c(uVar29,
               "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_change_factor.c",
               uVar30,pcVar34,param_7);
LAB_017e1134:
  return ~*(uint *)(param_7 + 0x7b4) >> 0x1f;
}


// ==== 017e22a4  FUN_017e22a4  size=416

void FUN_017e22a4(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  
  iVar6 = (int)param_1[5];
  uVar7 = param_1[0xd];
  iVar8 = iVar6;
  if (*(int *)(param_1 + 0x17) != 0) {
    iVar8 = (int)param_1[0xf];
  }
  iVar1 = *(int *)((long)param_1 + 0xc4);
  iVar2 = *(int *)(param_1 + 0xe);
  lVar4 = (long)(int)*param_1;
  uVar3 = FUN_017e3420(lVar4 + 1,4,param_1[6],param_3);
  param_1[6] = uVar3;
  uVar3 = FUN_017e3420((long)iVar6,4,param_1[7],param_3);
  param_1[7] = uVar3;
  uVar3 = 0x10;
  if (iVar1 != 2) {
    uVar3 = 8;
  }
  uVar3 = FUN_017e3420((long)iVar8,uVar3,param_1[8],param_3);
  param_1[8] = uVar3;
  uVar3 = FUN_017e3420((long)iVar6,8,param_1[9],param_3);
  param_1[9] = uVar3;
  uVar3 = FUN_017e3420(lVar4,4,param_1[10],param_3);
  param_1[10] = uVar3;
  uVar3 = FUN_017e3420(lVar4 + 2,4,param_1[0xb],param_3);
  param_1[0xb] = uVar3;
  uVar3 = FUN_017e3420(lVar4 + 2,4,param_1[0xc],param_3);
  lVar5 = (long)((int)uVar7 + 1);
  param_1[0xc] = uVar3;
  uVar7 = FUN_017e3420(lVar5,4,param_1[0x12],param_3);
  param_1[0x12] = uVar7;
  uVar7 = FUN_017e3420(lVar5,4,param_1[0x13],param_3);
  param_1[0x13] = uVar7;
  uVar7 = FUN_017e3420(lVar5,4,param_1[0x14],param_3);
  param_1[0x14] = uVar7;
  uVar7 = FUN_017e3420((long)iVar2,4,param_1[0x15],param_3);
  param_1[0x15] = uVar7;
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[1] = lVar4;
  *(undefined4 *)((long)param_1 + 0xb4) = param_2;
  *(undefined4 *)(param_1 + 0x17) = 0;
  return;
}


// ==== 017e2444  FUN_017e2444  size=284

bool FUN_017e2444(undefined8 *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  
  iVar3 = *(int *)(param_1 + 0xe);
  lVar1 = (long)*(int *)(param_1 + 0xd) + 1;
  uVar4 = FUN_017e3300(lVar1,4,param_2);
  uVar5 = FUN_017e3300(lVar1,4,param_2);
  uVar6 = FUN_017e3300(lVar1,4,param_2);
  puVar7 = (undefined4 *)FUN_017e3300((long)iVar3,4,param_2);
  bVar2 = *(int *)(param_2 + 0x7b4) < 0;
  if (bVar2) {
    FUN_017e3420(lVar1,4,uVar4,param_2);
    FUN_017e3420(lVar1,4,uVar5,param_2);
    FUN_017e3420(lVar1,4,uVar6,param_2);
    FUN_017e3420((long)iVar3,4,puVar7,param_2);
  }
  else {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = uVar4;
    param_1[0x13] = uVar5;
    param_1[0x14] = uVar6;
    param_1[0x15] = puVar7;
    *puVar7 = 0xffffffff;
    *(undefined8 *)((long)param_1 + 0xb4) = 0x100000001;
    *(undefined4 *)((long)param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0x19) = 0;
    param_1[1] = *param_1;
  }
  return !bVar2;
}


// ==== 017e2a5c  FUN_017e2a5c  size=536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_017e2a5c(ulong *param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar18;
  undefined8 uVar17;
  int iVar19;
  int iVar21;
  undefined8 uVar20;
  
  lVar14 = (long)(int)*param_1;
  lVar6 = lVar14 + 2;
  uVar2 = FUN_017e3300(lVar14 + 1,4,param_2);
  uVar3 = FUN_017e3300(lVar14,4,param_2);
  puVar4 = (uint *)FUN_017e3300(lVar6,4,param_2);
  puVar5 = (uint *)FUN_017e3300(lVar6,4,param_2);
  if (*(int *)(param_2 + 0x7b4) < 0) {
    FUN_017e3420(lVar14 + 1,4,uVar2,param_2);
    FUN_017e3420(lVar14,4,uVar3,param_2);
    FUN_017e3420(lVar6,4,puVar4,param_2);
    FUN_017e3420(lVar6,4,puVar5,param_2);
    return 0;
  }
  uVar8 = *param_1;
  param_1[6] = uVar2;
  param_1[0xb] = (ulong)puVar5;
  param_1[0xc] = (ulong)puVar4;
  uVar2 = uVar8 & 0xffffffff;
  iVar7 = (int)uVar8;
  uVar1 = iVar7 + 1;
  uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  uVar12 = -(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar2 << 2;
  param_1[10] = uVar3;
  *(undefined4 *)((long)puVar5 + uVar10) = 0;
  *(undefined4 *)((long)puVar4 + uVar10) = 0xffffffff;
  *(undefined4 *)((long)puVar5 + uVar12) = 0xffffffff;
  *(int *)((long)puVar4 + uVar12) = iVar7 + -1;
  if (0 < iVar7) {
    if ((uVar2 < 8) || ((puVar5 < puVar4 + uVar2 && (puVar4 < puVar5 + uVar2)))) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar8 & 0xfffffff8;
      puVar11 = puVar5 + 4;
      puVar13 = puVar4 + 4;
      uVar10 = uVar3;
      lVar6 = _DAT_00413cb0;
      lVar14 = _UNK_00413cb8;
      lVar15 = _DAT_0040ef10;
      lVar16 = _UNK_0040ef18;
      uVar17 = _DAT_00414930;
      uVar20 = _UNK_00414938;
      do {
        iVar7 = (int)uVar17;
        iVar18 = (int)((ulong)uVar17 >> 0x20);
        iVar19 = (int)uVar20;
        iVar21 = (int)((ulong)uVar20 >> 0x20);
        *(ulong *)(puVar11 + -2) = CONCAT44((int)lVar14 + 1,(int)lVar6 + 1);
        *(ulong *)(puVar11 + -4) = CONCAT44((int)lVar16 + 1,(int)lVar15 + 1);
        *(ulong *)(puVar11 + 2) = CONCAT44((int)lVar14 + 5,(int)lVar6 + 5);
        *(ulong *)puVar11 = CONCAT44((int)lVar16 + 5,(int)lVar15 + 5);
        lVar15 = lVar15 + 8;
        lVar16 = lVar16 + 8;
        uVar17 = CONCAT44(iVar18 + 8,iVar7 + 8);
        uVar20 = CONCAT44(iVar21 + 8,iVar19 + 8);
        uVar10 = uVar10 - 8;
        lVar6 = lVar6 + 8;
        lVar14 = lVar14 + 8;
        *(ulong *)(puVar13 + -2) = CONCAT44(iVar21 + -1,iVar19 + -1);
        *(ulong *)(puVar13 + -4) = CONCAT44(iVar18 + -1,iVar7 + -1);
        *(ulong *)(puVar13 + 2) = CONCAT44(iVar21 + 3,iVar19 + 3);
        *(ulong *)puVar13 = CONCAT44(iVar18 + 3,iVar7 + 3);
        puVar11 = puVar11 + 8;
        puVar13 = puVar13 + 8;
      } while (uVar10 != 0);
      if ((uVar8 & 7) == 0) goto LAB_017e2b6c;
    }
    uVar9 = (int)uVar3 - 1;
    lVar6 = uVar2 - uVar3;
    puVar11 = puVar4 + uVar3;
    puVar5 = puVar5 + uVar3;
    do {
      lVar6 = lVar6 + -1;
      *puVar5 = uVar9 + 2;
      *puVar11 = uVar9;
      uVar9 = uVar9 + 1;
      puVar11 = puVar11 + 1;
      puVar5 = puVar5 + 1;
    } while (lVar6 != 0);
  }
LAB_017e2b6c:
  *puVar4 = uVar1;
  *(int *)((long)param_1 + 0xbc) = 1;
  return 1;
}


// ==== 017e3270  FUN_017e3270  size=40

ulong FUN_017e3270(ulong param_1,long param_2,uint *param_3)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = param_2 + param_1;
  uVar2 = (uint)(param_1 <= uVar1 && *param_3 != 0);
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  *param_3 = uVar2;
  return uVar1;
}


// ==== 017e3298  FUN_017e3298  size=104

ulong FUN_017e3298(ulong param_1,ulong param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  
  if (*param_3 != 0) {
    uVar3 = 0;
    do {
      if ((param_2 & 1) == 0) {
        bVar2 = true;
      }
      else {
        uVar3 = uVar3 + param_1;
        bVar2 = param_1 <= uVar3;
        *param_3 = (uint)bVar2;
      }
      if (param_2 >> 1 == 0) {
        return uVar3;
      }
      param_2 = param_2 >> 1;
      uVar1 = (uint)(byte)(param_1 <= param_1 << 1 & bVar2);
      *param_3 = uVar1;
      param_1 = param_1 << 1;
    } while (uVar1 != 0);
  }
  return 0;
}


// ==== 017e4a98  FUN_017e4a98  size=1504

long FUN_017e4a98(int param_1,uint *param_2,ulong *param_3,int *param_4,long param_5,int *param_6,
                 undefined4 *param_7,undefined8 param_8)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined8 *puVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  
  uVar25 = *param_3;
  uVar24 = (uint)uVar25;
  if ((int)uVar24 < 1) {
    iVar7 = 0;
    goto LAB_017e4e50;
  }
  uVar12 = param_3[3];
  uVar16 = param_3[4];
  uVar23 = uVar25 & 0xffffffff;
  if (uVar23 < 8) {
    lVar13 = 0;
    iVar7 = 0;
LAB_017e4b44:
    lVar14 = uVar23 - lVar13;
    piVar10 = param_4 + lVar13;
    do {
      lVar14 = lVar14 + -1;
      iVar7 = *piVar10 + iVar7;
      piVar10 = piVar10 + 1;
    } while (lVar14 != 0);
  }
  else {
    lVar13 = uVar23 - (uVar25 & 7);
    piVar10 = param_4 + 4;
    iVar7 = 0;
    iVar26 = 0;
    iVar27 = 0;
    iVar28 = 0;
    iVar29 = 0;
    iVar30 = 0;
    iVar31 = 0;
    iVar32 = 0;
    lVar14 = lVar13;
    do {
      piVar18 = piVar10 + -4;
      piVar4 = piVar10 + -2;
      piVar5 = piVar10 + 2;
      uVar33 = *(undefined8 *)piVar10;
      lVar14 = lVar14 + -8;
      piVar10 = piVar10 + 8;
      iVar7 = (int)*(undefined8 *)piVar18 + iVar7;
      iVar26 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) + iVar26;
      iVar27 = (int)*(undefined8 *)piVar4 + iVar27;
      iVar28 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar28;
      iVar29 = (int)uVar33 + iVar29;
      iVar30 = (int)((ulong)uVar33 >> 0x20) + iVar30;
      iVar31 = (int)*(undefined8 *)piVar5 + iVar31;
      iVar32 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar32;
    } while (lVar14 != 0);
    iVar7 = iVar29 + iVar7 + iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28;
    if ((uVar25 & 7) != 0) goto LAB_017e4b44;
  }
  if ((int)uVar24 < 3) {
    if (0 < (int)uVar24) {
      if (uVar23 < 8) {
        lVar13 = 0;
      }
      else {
        lVar13 = uVar23 - (uVar25 & 7);
        puVar19 = (undefined8 *)(param_7 + 4);
        lVar14 = lVar13;
        do {
          puVar19[-1] = 0x200000002;
          puVar19[-2] = 0x200000002;
          puVar19[1] = 0x200000002;
          *puVar19 = 0x200000002;
          lVar14 = lVar14 + -8;
          puVar19 = puVar19 + 4;
        } while (lVar14 != 0);
        if ((uVar25 & 7) == 0) goto LAB_017e4e50;
      }
      lVar14 = uVar23 - lVar13;
      puVar17 = param_7 + lVar13;
      do {
        lVar14 = lVar14 + -1;
        *puVar17 = 2;
        puVar17 = puVar17 + 1;
      } while (lVar14 != 0);
    }
    goto LAB_017e4e50;
  }
  if (*(int *)(uVar12 + (-(uVar25 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar25 & 0xffffffff) << 2)) <
      1) {
    memset(param_7,0,(uVar25 & 0xfffffffe) << 1);
    if ((int)(uVar24 >> 1) < (int)uVar24) {
      uVar12 = (ulong)(uVar24 >> 1);
      uVar16 = uVar23 - uVar12;
      uVar25 = uVar12;
      if (7 < uVar16) {
        uVar15 = uVar16 & 0xfffffffffffffff8;
        uVar25 = uVar15 + uVar12;
        puVar19 = (undefined8 *)(param_7 + uVar12 + 4);
        uVar12 = uVar15;
        do {
          puVar19[-1] = 0x100000001;
          puVar19[-2] = 0x100000001;
          puVar19[1] = 0x100000001;
          *puVar19 = 0x100000001;
          uVar12 = uVar12 - 8;
          puVar19 = puVar19 + 4;
        } while (uVar12 != 0);
        if (uVar16 == uVar15) goto LAB_017e4dac;
      }
      lVar14 = uVar23 - uVar25;
      puVar17 = param_7 + uVar25;
      do {
        lVar14 = lVar14 + -1;
        *puVar17 = 1;
        puVar17 = puVar17 + 1;
      } while (lVar14 != 0);
    }
LAB_017e4dac:
    param_7[uVar24 - 1] = 2;
    return (long)param_4[uVar24 - 1];
  }
  if (param_1 != 0) {
    lVar14 = 0;
    iVar26 = -2;
    do {
      lVar13 = (long)*(int *)((long)param_2 + lVar14) * 4;
      iVar28 = *(int *)(param_5 + lVar13);
      *(int *)(param_5 + lVar13) = iVar26;
      iVar26 = iVar26 + -1;
      iVar27 = -2 - iVar28;
      if (-1 < iVar28) {
        iVar27 = -1;
      }
      *(int *)((long)param_7 + lVar14) = iVar27;
      lVar14 = lVar14 + 4;
    } while (uVar23 * 4 - lVar14 != 0);
    if (0 < (int)uVar24) {
      __n = (uVar25 & 0xffffffff) << 2;
      memset(param_6,0xff,__n);
      uVar15 = 0;
      uVar11 = 0;
      do {
        uVar3 = param_2[uVar15];
        if ((-1 < (int)uVar3) && (iVar26 = *(int *)(param_5 + (ulong)uVar3 * 4), iVar26 != 1)) {
          iVar26 = -2 - iVar26;
          while ((iVar26 != -1 && (iVar27 = param_7[iVar26], -1 < iVar27))) {
            lVar14 = (long)iVar26;
            piVar10 = (int *)(uVar12 + lVar14 * 4);
            iVar28 = *piVar10;
            iVar29 = piVar10[1];
            bVar6 = false;
            iVar30 = iVar29 - iVar28;
            iVar31 = iVar26;
            do {
              piVar10 = (int *)(uVar12 + (long)iVar27 * 4);
              iVar32 = *piVar10;
              lVar13 = (long)iVar32;
              iVar2 = piVar10[2];
              iVar8 = iVar27;
              if (iVar2 - iVar32 == iVar30) {
                if ((!bVar6) && (param_6[lVar14] = iVar26, iVar28 < iVar29)) {
                  lVar9 = (long)iVar29 - (long)iVar28;
                  piVar10 = (int *)(uVar16 + (long)iVar28 * 4);
                  do {
                    lVar9 = lVar9 + -1;
                    param_6[*piVar10] = iVar26;
                    piVar10 = piVar10 + 1;
                    iVar28 = iVar29;
                  } while (lVar9 != 0);
                }
                iVar21 = param_6[iVar27];
                bVar6 = iVar21 == iVar26;
                if (iVar32 < iVar2) {
                  do {
                    if (iVar21 != iVar26) break;
                    lVar9 = lVar13 * 4;
                    lVar13 = lVar13 + 1;
                    iVar21 = param_6[*(int *)(uVar16 + lVar9)];
                    bVar6 = iVar21 == iVar26;
                  } while (lVar13 < iVar2);
                }
                if (bVar6) {
                  param_2[iVar27] = -iVar26 - 2;
                  uVar11 = uVar11 + 1;
                  param_4[lVar14] = param_4[lVar14] + param_4[iVar27];
                  param_4[iVar27] = 0;
                  bVar6 = true;
                  param_7[iVar31] = param_7[iVar27];
                  iVar8 = iVar31;
                }
                else {
                  bVar6 = true;
                }
              }
              iVar27 = param_7[iVar27];
              iVar31 = iVar8;
            } while (iVar27 != -1);
            iVar26 = param_7[lVar14];
          }
          *(undefined4 *)(param_5 + (ulong)uVar3 * 4) = 1;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != (uVar25 & 0xffffffff));
      if (uVar11 != 0) {
        if (uVar11 == uVar24 - 1) {
          if (0 < (int)uVar24) {
            if (uVar23 < 8) {
              lVar13 = 0;
            }
            else {
              lVar13 = uVar23 - (uVar25 & 7);
              puVar19 = (undefined8 *)(param_7 + 4);
              lVar14 = lVar13;
              do {
                puVar19[-1] = 0x200000002;
                puVar19[-2] = 0x200000002;
                puVar19[1] = 0x200000002;
                *puVar19 = 0x200000002;
                lVar14 = lVar14 + -8;
                puVar19 = puVar19 + 4;
              } while (lVar14 != 0);
              if ((uVar25 & 7) == 0) goto LAB_017e4e50;
            }
            lVar14 = uVar23 - lVar13;
            puVar17 = param_7 + lVar13;
            do {
              lVar14 = lVar14 + -1;
              *puVar17 = 2;
              puVar17 = puVar17 + 1;
            } while (lVar14 != 0);
          }
          goto LAB_017e4e50;
        }
        if ((int)uVar24 < 1) {
          iVar7 = 0;
LAB_017e4f74:
          iVar26 = 0;
        }
        else {
          memset(param_6,0xff,__n);
          iVar7 = 0;
          uVar15 = uVar23;
          piVar18 = param_4;
          piVar10 = param_6;
          do {
            if (0 < *piVar18) {
              *piVar10 = iVar7;
              iVar7 = iVar7 + 1;
            }
            piVar10 = piVar10 + 1;
            uVar15 = uVar15 - 1;
            piVar18 = piVar18 + 1;
          } while (uVar15 != 0);
          if ((int)uVar24 < 1) goto LAB_017e4f74;
          iVar26 = 0;
          uVar20 = 0;
          uVar15 = 0;
          do {
            while (0 < param_4[uVar15]) {
              uVar1 = uVar15 + 1;
              uVar22 = -(uVar20 >> 0x1f) & 0xfffffffc00000000 | uVar20 << 2;
              iVar27 = *(int *)(uVar12 + uVar15 * 4);
              iVar28 = *(int *)(uVar12 + uVar1 * 4);
              *(int *)(uVar12 + uVar22) = iVar26;
              *(int *)((long)param_4 + uVar22) = param_4[uVar15];
              if (iVar27 < iVar28) {
                piVar10 = (int *)(uVar16 + (long)iVar27 * 4);
                lVar14 = (long)iVar28 - (long)iVar27;
                do {
                  if (-1 < param_6[*piVar10]) {
                    *(int *)(uVar16 + (long)iVar26 * 4) = param_6[*piVar10];
                    iVar26 = iVar26 + 1;
                  }
                  lVar14 = lVar14 + -1;
                  piVar10 = piVar10 + 1;
                } while (lVar14 != 0);
              }
              uVar20 = (ulong)((int)uVar20 + 1);
              uVar15 = uVar1;
              if (uVar1 == (uVar25 & 0xffffffff)) goto LAB_017e4f78;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != (uVar25 & 0xffffffff));
        }
LAB_017e4f78:
        *(int *)(uVar12 + (long)iVar7 * 4) = iVar26;
        *param_3 = (long)iVar7;
        param_3[1] = (long)iVar7;
        iVar7 = FUN_017e3aa4(param_3,param_4,param_5,param_7,param_8);
        if (iVar7 < 0) {
          return -1;
        }
        if (0 < (int)uVar24) {
          uVar25 = (ulong)(uVar24 - 1);
          do {
            uVar11 = param_6[uVar25];
            if ((int)uVar11 < 0) {
              iVar26 = 0;
            }
            else {
              param_7[uVar25] = param_7[uVar11];
              iVar26 = param_4[uVar11];
            }
            param_4[uVar25] = iVar26;
            bVar6 = 0 < (long)uVar25;
            uVar25 = uVar25 - 1;
          } while (bVar6);
          puVar17 = param_7;
          if (0 < (int)uVar24) {
            do {
              uVar24 = *param_2;
              if (uVar24 == 0xfffffffe || (int)(uVar24 + 2) < 0 != SCARRY4(uVar24,2)) {
                *puVar17 = param_7[0xfffffffe - (ulong)uVar24];
              }
              uVar23 = uVar23 - 1;
              param_2 = param_2 + 1;
              puVar17 = puVar17 + 1;
            } while (uVar23 != 0);
          }
        }
        goto LAB_017e4e50;
      }
    }
  }
  iVar7 = FUN_017e3aa4(param_3,param_4,param_5,param_7,param_8);
LAB_017e4e50:
  return (long)iVar7;
}


// ==== 017e6140  FUN_017e6140  size=1236

void FUN_017e6140(long param_1,int *param_2,uint param_3,undefined4 param_4,long param_5,
                 long param_6,long param_7,long param_8,int *param_9,int *param_10,long param_11)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  bool bVar23;
  
  lVar13 = *(long *)(param_11 + 0x788);
  uVar8 = *(undefined8 *)(param_11 + 0x770);
  *(undefined8 *)(param_11 + 0x770) = 0;
  if (param_2 == (int *)0x0) {
    uVar17 = *(uint *)(param_11 + 0x768);
    uVar14 = (ulong)uVar17;
    if (0 < (int)uVar17) {
      if (uVar14 < 4) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar14 & 0xfffffffc;
        puVar15 = (undefined8 *)(lVar13 + 8);
        uVar16 = uVar12;
        do {
          bVar23 = (int)((ulong)puVar15[-1] >> 0x20) < -1;
          if ((int)puVar15[-1] < -1) {
            if (!bVar23) goto LAB_017e623c;
LAB_017e6214:
            bVar23 = -2 < (int)((ulong)*puVar15 >> 0x20);
            if (-2 < (int)*puVar15) goto LAB_017e6224;
LAB_017e6250:
            if (bVar23) goto LAB_017e6258;
          }
          else {
            *(undefined4 *)(puVar15 + -1) = 0xffffffff;
            if (bVar23) goto LAB_017e6214;
LAB_017e623c:
            *(undefined4 *)((long)puVar15 + -4) = 0xffffffff;
            bVar23 = -2 < (int)((ulong)*puVar15 >> 0x20);
            if ((int)*puVar15 < -1) goto LAB_017e6250;
LAB_017e6224:
            *(undefined4 *)puVar15 = 0xffffffff;
            if (bVar23) {
LAB_017e6258:
              *(undefined4 *)((long)puVar15 + 4) = 0xffffffff;
            }
          }
          uVar16 = uVar16 - 4;
          puVar15 = puVar15 + 2;
        } while (uVar16 != 0);
        if ((uVar17 & 3) == 0) goto LAB_017e6294;
      }
      lVar11 = uVar14 - uVar12;
      piVar10 = (int *)(lVar13 + uVar12 * 4);
      do {
        if (*piVar10 + 1 < 0 == SCARRY4(*piVar10,1)) {
          *piVar10 = -1;
        }
        lVar11 = lVar11 + -1;
        piVar10 = piVar10 + 1;
      } while (lVar11 != 0);
    }
  }
  else if (0 < (int)param_3) {
    uVar14 = (ulong)param_3;
    piVar10 = param_2;
    do {
      iVar7 = *(int *)(lVar13 + (long)*piVar10 * 4);
      if (iVar7 + 1 < 0 == SCARRY4(iVar7,1)) {
        *(undefined4 *)(lVar13 + (long)*piVar10 * 4) = 0xffffffff;
      }
      uVar14 = uVar14 - 1;
      piVar10 = piVar10 + 1;
    } while (uVar14 != 0);
  }
LAB_017e6294:
  *(undefined8 *)(param_11 + 0x770) = 0;
  lVar11 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(param_1 + 0x20);
  iVar7 = *(int *)(param_11 + (long)*(int *)(param_11 + 0xac) * 0xa8 + 0x138);
  uVar17 = (uint)(param_5 != 0);
  do {
    if (0 < (int)param_3) {
      uVar14 = 0;
      if (param_2 == (int *)0x0) {
        bVar23 = true;
        do {
          if ((*(int *)(lVar13 + uVar14 * 4) == -1) &&
             ((param_5 == 0 || (*(uint *)(param_5 + uVar14 * 4) == uVar17)))) {
            if (bVar23 || iVar7 != 0) {
              *(undefined4 *)(param_7 + uVar14 * 4) = param_4;
            }
            lVar20 = 0;
            iVar19 = 1;
            iVar18 = (int)uVar14;
            *param_10 = iVar18;
            *(undefined4 *)(lVar13 + uVar14 * 4) = 0;
            do {
              iVar6 = param_10[lVar20];
              lVar21 = (long)iVar6 * 4;
              iVar2 = *(int *)(param_6 + lVar21);
              iVar3 = *(int *)(lVar11 + lVar21);
              iVar22 = iVar3;
              if (0 < iVar2) {
                lVar21 = (long)iVar3;
                do {
                  iVar4 = *(int *)(lVar1 + lVar21 * 4);
                  if ((iVar4 != iVar6) &&
                     (lVar9 = (long)iVar4, iVar5 = *(int *)(lVar13 + lVar9 * 4),
                     iVar5 + 1 < 0 == SCARRY4(iVar5,1))) {
                    *(int *)(lVar1 + (long)iVar22 * 4) = iVar4;
                    iVar22 = iVar22 + 1;
                    if (*(int *)(lVar13 + lVar9 * 4) < 0) {
                      param_10[iVar19] = iVar4;
                      iVar19 = iVar19 + 1;
                      *(undefined4 *)(lVar13 + lVar9 * 4) = 0;
                    }
                  }
                  lVar21 = lVar21 + 1;
                } while (lVar21 < iVar2 + iVar3);
              }
              lVar20 = lVar20 + 1;
              *(int *)(param_6 + (long)iVar6 * 4) = iVar22 - iVar3;
            } while (lVar20 < iVar19);
            iVar19 = *param_9;
            if (bVar23 || iVar7 != 0) {
              iVar18 = -2 - iVar18;
            }
            *param_9 = (int)((long)iVar19 + 1);
            *(int *)(param_8 + ((long)iVar19 + 1) * 4) = iVar18;
            bVar23 = false;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != param_3);
      }
      else {
        bVar23 = true;
        do {
          iVar19 = param_2[uVar14];
          if ((*(int *)(lVar13 + (long)iVar19 * 4) == -1) &&
             ((param_5 == 0 || (*(uint *)(param_5 + uVar14 * 4) == uVar17)))) {
            if (bVar23 || iVar7 != 0) {
              *(undefined4 *)(param_7 + (long)iVar19 * 4) = param_4;
            }
            lVar20 = 0;
            iVar18 = 1;
            *param_10 = iVar19;
            *(undefined4 *)(lVar13 + (long)iVar19 * 4) = 0;
            do {
              iVar6 = param_10[lVar20];
              lVar21 = (long)iVar6 * 4;
              iVar2 = *(int *)(param_6 + lVar21);
              iVar3 = *(int *)(lVar11 + lVar21);
              iVar22 = iVar3;
              if (0 < iVar2) {
                lVar21 = (long)iVar3;
                do {
                  iVar4 = *(int *)(lVar1 + lVar21 * 4);
                  if ((iVar4 != iVar6) &&
                     (lVar9 = (long)iVar4, iVar5 = *(int *)(lVar13 + lVar9 * 4),
                     iVar5 + 1 < 0 == SCARRY4(iVar5,1))) {
                    *(int *)(lVar1 + (long)iVar22 * 4) = iVar4;
                    iVar22 = iVar22 + 1;
                    if (*(int *)(lVar13 + lVar9 * 4) < 0) {
                      param_10[iVar18] = iVar4;
                      iVar18 = iVar18 + 1;
                      *(undefined4 *)(lVar13 + lVar9 * 4) = 0;
                    }
                  }
                  lVar21 = lVar21 + 1;
                } while (lVar21 < iVar2 + iVar3);
              }
              lVar20 = lVar20 + 1;
              *(int *)(param_6 + (long)iVar6 * 4) = iVar22 - iVar3;
            } while (lVar20 < iVar18);
            iVar18 = *param_9;
            if (bVar23 || iVar7 != 0) {
              iVar19 = -2 - iVar19;
            }
            *param_9 = (int)((long)iVar18 + 1);
            *(int *)(param_8 + ((long)iVar18 + 1) * 4) = iVar19;
            bVar23 = false;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != param_3);
      }
    }
    bVar23 = 0 < (int)uVar17;
    uVar17 = uVar17 - 1;
  } while (bVar23);
  iVar7 = (int)uVar8;
  *(long *)(param_11 + 0x770) = (long)iVar7 + 1;
  if (-1 < iVar7) {
    return;
  }
  uVar14 = *(ulong *)(param_11 + 0x768);
  if (0 < (int)uVar14) {
    lVar13 = *(long *)(param_11 + 0x788);
    if ((uVar14 & 0xffffffff) < 4) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar14 & 0xfffffffc;
      puVar15 = (undefined8 *)(lVar13 + 8);
      uVar16 = uVar12;
      do {
        bVar23 = (int)((ulong)puVar15[-1] >> 0x20) < -1;
        if ((int)puVar15[-1] < -1) {
          if (!bVar23) goto LAB_017e6598;
LAB_017e6570:
          bVar23 = -2 < (int)((ulong)*puVar15 >> 0x20);
          if (-2 < (int)*puVar15) goto LAB_017e6580;
LAB_017e65ac:
          if (bVar23) goto LAB_017e65b4;
        }
        else {
          *(undefined4 *)(puVar15 + -1) = 0xffffffff;
          if (bVar23) goto LAB_017e6570;
LAB_017e6598:
          *(undefined4 *)((long)puVar15 + -4) = 0xffffffff;
          bVar23 = -2 < (int)((ulong)*puVar15 >> 0x20);
          if ((int)*puVar15 < -1) goto LAB_017e65ac;
LAB_017e6580:
          *(undefined4 *)puVar15 = 0xffffffff;
          if (bVar23) {
LAB_017e65b4:
            *(undefined4 *)((long)puVar15 + 4) = 0xffffffff;
          }
        }
        uVar16 = uVar16 - 4;
        puVar15 = puVar15 + 2;
      } while (uVar16 != 0);
      if ((uVar14 & 3) == 0) goto LAB_017e65f0;
    }
    lVar11 = (uVar14 & 0xffffffff) - uVar12;
    piVar10 = (int *)(lVar13 + uVar12 * 4);
    do {
      if (*piVar10 + 1 < 0 == SCARRY4(*piVar10,1)) {
        *piVar10 = -1;
      }
      lVar11 = lVar11 + -1;
      piVar10 = piVar10 + 1;
    } while (lVar11 != 0);
  }
LAB_017e65f0:
  *(undefined8 *)(param_11 + 0x770) = 0;
  return;
}


// ==== 017e9354  FUN_017e9354  size=40

void FUN_017e9354(void)

{
  FUN_017e937c();
  return;
}


