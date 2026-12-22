// module-engines part 16 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e356f8  FUN_00e356f8  [none]
//   00e35ba0  FUN_00e35ba0  [none]
//   00e36930  FUN_00e36930  [none]
//   00e370e8  FUN_00e370e8  [none]
//   00e37194  FUN_00e37194  [none]
//   00e37528  FUN_00e37528  [none]
//   00e377b4  FUN_00e377b4  [none]
//   00e37a6c  FUN_00e37a6c  [none]
//   00e37bd4  FUN_00e37bd4  [none]
//   00e37e08  FUN_00e37e08  [none]
//   00e380a4  FUN_00e380a4  [none]
//   00e386b0  FUN_00e386b0  [none]
//   00e387bc  FUN_00e387bc  [none]
//   00e38ba8  FUN_00e38ba8  [none]
//   00e38f10  FUN_00e38f10  [none]
//   00e39078  FUN_00e39078  [none]
//   00e39230  FUN_00e39230  [none]
//   00e3936c  FUN_00e3936c  [none]
//   00e39460  FUN_00e39460  [none]
//   00e395b8  FUN_00e395b8  [none]
//   00e39730  FUN_00e39730  [none]
//   00e399d8  FUN_00e399d8  [none]
//   00e39ae4  FUN_00e39ae4  [none]
//   00e3a144  FUN_00e3a144  [none]
//   00e3a938  FUN_00e3a938  [none]
//   00e3aa3c  FUN_00e3aa3c  [none]
//   00e3ace0  FUN_00e3ace0  [none]
//   00e3ae94  FUN_00e3ae94  [none]
//   00e3b054  FUN_00e3b054  [none]
//   00e3b214  FUN_00e3b214  [none]
//   00e3b608  FUN_00e3b608  [none]
//   00e3b798  FUN_00e3b798  [none]
//   00e3bdcc  FUN_00e3bdcc  [none]
//   00e3c514  FUN_00e3c514  [none]
//   00e3cc30  FUN_00e3cc30  [none]
//   00e3d4dc  FUN_00e3d4dc  [none]
//   00e3dce4  FUN_00e3dce4  [none]
//   00e3df10  FUN_00e3df10  [none]
//   00e3e368  FUN_00e3e368  [none]
//   00e3e7b4  FUN_00e3e7b4  [none]
//   00e46308  FUN_00e46308  [none]
//   00e46440  FUN_00e46440  [none]
//   00e46d40  FUN_00e46d40  [none]

// ==== 00e356f8  FUN_00e356f8  size=984

/* WARNING: Type propagation algorithm not settling */

uint FUN_00e356f8(long *param_1,int param_2,long param_3,ulong param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  byte *pbVar2;
  uint uVar3;
  long *plVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  byte local_d0;
  undefined4 local_cf;
  undefined2 local_cb;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long local_50;
  uint local_48 [4];
  void *local_38;
  
  param_1[5] = param_3;
  switch(param_2) {
  case 1:
    uVar3 = FUN_00e35ba0(param_1,1,param_5);
    break;
  case 2:
    uVar3 = FUN_00e36930(param_1);
    break;
  case 3:
    do {
      plVar4 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar2 = (byte *)plVar4[3];
      if (pbVar2 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) {
          lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
          break;
        }
      }
      else {
        plVar4[3] = (long)(pbVar2 + 1);
        uVar3 = (uint)*pbVar2;
      }
      *(uint *)(param_1 + 2) = uVar3;
    } while (uVar3 == 0x4e);
    uVar3 = FUN_00e3c514(param_1);
    break;
  case 4:
    local_48[0] = 0;
    FUN_00e377b4(param_1,4,local_48);
    lVar6 = param_1[5];
    local_88[0] = 1;
    local_70 = (undefined *)FUN_008390f8(lVar6,local_88);
    puVar1 = *(undefined8 **)(lVar6 + 0x10);
    if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar1 = local_70;
      *(undefined8 **)(lVar6 + 0x10) = puVar1 + 1;
    }
    else {
      FUN_0069c6e4(lVar6 + 8,&local_70);
    }
    uVar3 = FUN_00e37bd4(param_1,0);
    if ((uVar3 & 1) != 0) {
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    }
    break;
  default:
    goto switchD_00e35738_default;
  }
  if (((uVar3 & 1) != 0) && ((param_4 & 1) != 0)) {
    if (param_2 == 3) {
      do {
        plVar4 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar2 = (byte *)plVar4[3];
        if (pbVar2 == (byte *)plVar4[4]) {
          uVar3 = (**(code **)(*plVar4 + 0x50))();
          if (uVar3 == 0xffffffff) goto LAB_00e358d0;
        }
        else {
          plVar4[3] = (long)(pbVar2 + 1);
          uVar3 = (uint)*pbVar2;
        }
        *(uint *)(param_1 + 2) = uVar3;
      } while (uVar3 == 0x4e);
    }
    else {
      plVar4 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar2 = (byte *)plVar4[3];
      if (pbVar2 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) {
LAB_00e358d0:
          lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
          uVar3 = 1;
          goto LAB_00e35a10;
        }
      }
      else {
        plVar4[3] = (long)(pbVar2 + 1);
        uVar3 = (uint)*pbVar2;
      }
      *(uint *)(param_1 + 2) = uVar3;
    }
    lVar7 = param_1[5];
    FUN_00e370e8(local_48,param_1);
    lVar6 = param_1[3];
                    /* try { // try from 00e35928 to 00e35933 has its CatchHandler @ 00e35b84 */
    FUN_00e370e8(local_b8,param_1);
                    /* try { // try from 00e35934 to 00e35947 has its CatchHandler @ 00e35b64 */
    puVar5 = (ulong *)FUN_019120fc(local_b8,0,"expected end of input; last byte: 0x");
    uStack_98 = puVar5[1];
    local_a0 = *puVar5;
    local_90 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    local_d0 = 10;
    local_cf = 0x756c6176;
    local_cb = 0x65;
                    /* try { // try from 00e3597c to 00e35993 has its CatchHandler @ 00e35b34 */
    FUN_00e37528(local_88,param_1,param_2,&local_a0,&local_d0);
                    /* try { // try from 00e35994 to 00e359a7 has its CatchHandler @ 00e35aec */
    FUN_00e37194(&local_70,0x6e,lVar6,local_88);
    *(undefined1 *)(lVar7 + 0x28) = 1;
    if (*(char *)(lVar7 + 0x29) != '\0') {
      plVar4 = (long *)FUN_01920e78(0x28);
      *plVar4 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar4 + 1) = local_68;
      FUN_0191153c(plVar4 + 2,auStack_60);
      *plVar4 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar4[4] = local_50;
                    /* try { // try from 00e35ab8 to 00e35acf has its CatchHandler @ 00e35ad0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar4,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_70 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_60);
    FUN_0068f824(&local_70);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_b8[0] & 1) != 0) {
      free(local_a8);
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
switchD_00e35738_default:
    uVar3 = 0;
  }
LAB_00e35a10:
  return uVar3 & 1;
}


// ==== 00e35ba0  FUN_00e35ba0  size=604

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e35ba0(long *param_1,ulong param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  byte local_b8;
  undefined4 local_b7;
  undefined2 local_b3;
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long local_50;
  byte local_48 [16];
  void *local_38;
  
  if ((param_2 & 1) == 0) {
    uVar2 = *(uint *)(param_1 + 2);
  }
  else {
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        uVar5 = 0;
        goto LAB_00e35c30;
      }
      *(uint *)(param_1 + 2) = uVar2;
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
      *(uint *)(param_1 + 2) = uVar2;
    }
  }
  uVar5 = (ulong)(uVar2 + 1);
  if (0xfc < uVar2 + 1) {
    FUN_00e370e8(local_48,param_1);
    lVar7 = param_1[5];
    lVar6 = param_1[3];
                    /* try { // try from 00e36610 to 00e36623 has its CatchHandler @ 00e36850 */
    FUN_01912ccc(local_a0,"invalid byte: 0x",local_48);
    local_b8 = 10;
    local_b7 = 0x756c6176;
    local_b3 = 0x65;
                    /* try { // try from 00e36640 to 00e36657 has its CatchHandler @ 00e36840 */
    FUN_00e37528(local_88,param_1,1,local_a0,&local_b8);
                    /* try { // try from 00e36658 to 00e3666b has its CatchHandler @ 00e3683c */
    FUN_00e37194(&local_70,0x70,lVar6,local_88);
    *(undefined1 *)(lVar7 + 0x28) = 1;
    if (*(char *)(lVar7 + 0x29) != '\0') {
      plVar3 = (long *)FUN_01920e78(0x28);
      *plVar3 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar3 + 1) = local_68;
      FUN_0191153c(plVar3 + 2,auStack_60);
      *plVar3 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar3[4] = local_50;
                    /* try { // try from 00e366c8 to 00e366df has its CatchHandler @ 00e36838 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar3,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_70 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_60);
    FUN_0068f824(&local_70);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    return 0;
  }
LAB_00e35c30:
                    /* WARNING: Could not recover jumptable at 0x00e35c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&UNK_00e35c48 + (ulong)(ushort)(&DAT_0047d022)[uVar5] * 4))();
  return uVar4;
}


// ==== 00e36930  FUN_00e36930  size=1768

/* WARNING: Type propagation algorithm not settling */

ulong FUN_00e36930(long *param_1)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  uint6 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  byte local_a8;
  undefined4 local_a7;
  undefined2 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined8 local_60;
  void *local_58;
  void *local_50;
  undefined2 local_48;
  long local_40;
  undefined8 local_38;
  void *local_28;
  
  plVar8 = (long *)param_1[1];
  param_1[3] = param_1[3] + 1;
  pbVar1 = (byte *)plVar8[3];
  if (pbVar1 == (byte *)plVar8[4]) {
    uVar7 = (**(code **)(*plVar8 + 0x50))();
    if (uVar7 == 0xffffffff) {
      lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
      *(undefined4 *)(param_1 + 2) = 0xffffffff;
      uVar10 = FUN_00e37e08(param_1,2,"value");
      return uVar10;
    }
  }
  else {
    plVar8[3] = (long)(pbVar1 + 1);
    uVar7 = (uint)*pbVar1;
  }
  *(uint *)(param_1 + 2) = uVar7;
  if (0xff < uVar7) {
switchD_00e369a4_caseD_c1:
    FUN_00e370e8(&local_38,param_1);
    lVar12 = param_1[5];
    lVar11 = param_1[3];
                    /* try { // try from 00e36cac to 00e36cbf has its CatchHandler @ 00e370a0 */
    FUN_01912ccc(local_90,"invalid byte: 0x",&local_38);
    local_a8 = 10;
    local_a7 = 0x756c6176;
    local_a3 = 0x65;
                    /* try { // try from 00e36cdc to 00e36cf3 has its CatchHandler @ 00e37070 */
    FUN_00e37528(local_78,param_1,2,local_90,&local_a8);
                    /* try { // try from 00e36cf4 to 00e36d07 has its CatchHandler @ 00e37034 */
    FUN_00e37194(&local_60,0x70,lVar11,local_78);
    *(undefined1 *)(lVar12 + 0x28) = 1;
    if (*(char *)(lVar12 + 0x29) != '\0') {
      plVar8 = (long *)FUN_01920e78(0x28);
      *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar8 + 1) = local_58._0_4_;
      FUN_0191153c(plVar8 + 2,&local_50);
      *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar8[4] = local_40;
                    /* try { // try from 00e37000 to 00e37017 has its CatchHandler @ 00e37018 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_60 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(&local_50);
    FUN_0068f824(&local_60);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if (((byte)local_38 & 1) != 0) {
      free(local_28);
    }
    goto LAB_00e36ea0;
  }
  uVar10 = (ulong)uVar7;
  uVar5 = local_60._4_4_;
  uVar4 = local_60._2_6_;
  uVar6 = local_38._4_4_;
  switch(uVar10) {
  default:
    goto switchD_00e369a4_caseD_0;
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
    uVar10 = FUN_00e3b608(param_1,uVar7 & 0xf);
    return uVar10;
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
    uVar10 = (ulong)(uVar7 & 0xf);
    uVar9 = FUN_00e38f10(param_1[5],uVar10);
    if ((uVar9 & 1) == 0) goto LAB_00e36ea0;
    if ((uVar7 & 0xf) != 0) {
      do {
        uVar9 = FUN_00e36930(param_1);
        if ((uVar9 & 1) == 0) goto LAB_00e36ea0;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
LAB_00e36a70:
    *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    goto LAB_00e369b8;
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xd9:
  case 0xda:
  case 0xdb:
    local_60 = (undefined *)0x0;
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
                    /* try { // try from 00e369d8 to 00e369f7 has its CatchHandler @ 00e370cc */
    uVar7 = FUN_00e3b798(param_1,&local_60);
    if ((uVar7 & 1) != 0) {
      FUN_00839f08(param_1[5],&local_60);
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
    break;
  case 0xc0:
    local_60 = (undefined *)0x0;
    FUN_00839a88(param_1[5],&local_60);
    goto LAB_00e369b8;
  case 0xc1:
    goto switchD_00e369a4_caseD_c1;
  case 0xc2:
    local_60 = (undefined *)((ulong)local_60._1_7_ << 8);
    FUN_0083982c(param_1[5],&local_60);
    goto LAB_00e369b8;
  case 0xc3:
    uVar7 = 1;
    local_60 = (undefined *)CONCAT71(local_60._1_7_,1);
    FUN_0083982c(param_1[5],&local_60);
    break;
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
    local_60 = (undefined *)0x0;
    local_58 = (void *)0x0;
    local_48 = 0;
    local_50 = (void *)0x0;
                    /* try { // try from 00e36a90 to 00e36aaf has its CatchHandler @ 00e370b4 */
    uVar7 = FUN_00e3bdcc(param_1,&local_60);
    if ((uVar7 & 1) != 0) {
      FUN_00e39230(param_1[5],&local_60);
    }
    if (local_60 != (undefined *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    break;
  case 0xca:
    local_38 = (double)((ulong)uVar6 << 0x20);
    uVar7 = FUN_00e39730(param_1,2,&local_38);
    if ((uVar7 & 1) == 0) break;
    lVar11 = param_1[5];
    local_60 = (undefined *)(double)(float)local_38;
    goto LAB_00e36e58;
  case 0xcb:
    local_38 = 0.0;
    uVar7 = FUN_00e399d8(param_1,2,&local_38);
    if ((uVar7 & 1) == 0) break;
    lVar11 = param_1[5];
    local_60 = (undefined *)local_38;
LAB_00e36e58:
    FUN_008395d0(lVar11,&local_60);
    break;
  case 0xcc:
    plVar8 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar8[3];
    if (pbVar1 == (byte *)plVar8[4]) {
      uVar7 = (**(code **)(*plVar8 + 0x50))();
      if (uVar7 == 0xffffffff) {
        lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
        uVar7 = 0xffffffff;
      }
    }
    else {
      plVar8[3] = (long)(pbVar1 + 1);
      uVar7 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar7;
    uVar10 = FUN_00e37e08(param_1,2,"number");
    if ((uVar10 & 1) == 0) goto LAB_00e36ea0;
    uVar10 = (ulong)*(byte *)(param_1 + 2);
    goto switchD_00e369a4_caseD_0;
  case 0xcd:
    local_38 = (double)((ulong)local_38._2_6_ << 0x10);
    uVar7 = FUN_00e395b8(param_1,2,&local_38);
    if ((uVar7 & 1) == 0) break;
    local_60 = (undefined *)((ulong)local_38 & 0xffff);
    goto LAB_00e36de8;
  case 0xce:
    local_38 = (double)((ulong)uVar6 << 0x20);
    uVar7 = FUN_00e39730(param_1,2,&local_38);
    if ((uVar7 & 1) == 0) break;
    local_60 = (undefined *)((ulong)local_38 & 0xffffffff);
    goto LAB_00e36de8;
  case 0xcf:
    local_38 = 0.0;
    uVar7 = FUN_00e399d8(param_1,2,&local_38);
    local_60 = (undefined *)local_38;
    if ((uVar7 & 1) == 0) break;
LAB_00e36de8:
    FUN_0083a220(param_1[5],&local_60);
    break;
  case 0xd0:
    plVar8 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar8[3];
    if (pbVar1 == (byte *)plVar8[4]) {
      uVar7 = (**(code **)(*plVar8 + 0x50))();
      if (uVar7 == 0xffffffff) {
        lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
        uVar7 = 0xffffffff;
      }
    }
    else {
      plVar8[3] = (long)(pbVar1 + 1);
      uVar7 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar7;
    uVar10 = FUN_00e37e08(param_1,2,"number");
    if ((uVar10 & 1) == 0) goto LAB_00e36ea0;
    local_60 = (undefined *)(long)(char)param_1[2];
    FUN_00839cac(param_1[5],&local_60);
    goto LAB_00e369b8;
  case 0xd1:
    local_38 = (double)((ulong)local_38._2_6_ << 0x10);
    uVar7 = FUN_00e395b8(param_1,2,&local_38);
    if ((uVar7 & 1) == 0) break;
    local_60 = (undefined *)(long)(short)local_38;
    goto LAB_00e36e1c;
  case 0xd2:
    local_38 = (double)((ulong)uVar6 << 0x20);
    uVar7 = FUN_00e39730(param_1,2,&local_38);
    if ((uVar7 & 1) == 0) break;
    local_60 = (undefined *)(long)(int)(float)local_38;
    goto LAB_00e36e1c;
  case 0xd3:
    local_38 = 0.0;
    uVar7 = FUN_00e399d8(param_1,2,&local_38);
    local_60 = (undefined *)local_38;
    if ((uVar7 & 1) == 0) break;
LAB_00e36e1c:
    FUN_00839cac(param_1[5],&local_60);
    break;
  case 0xdc:
    local_60 = (undefined *)((ulong)uVar4 << 0x10);
    uVar10 = FUN_00e395b8(param_1,2,&local_60);
    uVar7 = 0;
    if ((uVar10 & 1) == 0) break;
    sVar2 = (short)local_60;
    uVar10 = (ulong)local_60 & 0xffff;
    uVar9 = FUN_00e38f10(param_1[5],uVar10);
    if ((uVar9 & 1) != 0) {
      if (sVar2 != 0) {
        do {
          uVar9 = FUN_00e36930(param_1);
          if ((uVar9 & 1) == 0) goto LAB_00e36ea0;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      goto LAB_00e36a70;
    }
    goto LAB_00e36ea0;
  case 0xdd:
    local_60 = (undefined *)((ulong)uVar5 << 0x20);
    uVar10 = FUN_00e39730(param_1,2,&local_60);
    uVar7 = 0;
    if ((uVar10 & 1) == 0) break;
    iVar3 = (int)local_60;
    uVar10 = (ulong)local_60 & 0xffffffff;
    uVar9 = FUN_00e38f10(param_1[5],uVar10);
    if ((uVar9 & 1) != 0) {
      if (iVar3 != 0) {
        do {
          uVar9 = FUN_00e36930(param_1);
          if ((uVar9 & 1) == 0) goto LAB_00e36ea0;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      goto LAB_00e36a70;
    }
LAB_00e36ea0:
    uVar7 = 0;
    break;
  case 0xde:
    local_60 = (undefined *)((ulong)uVar4 << 0x10);
    uVar10 = FUN_00e395b8(param_1,2,&local_60);
    uVar7 = 0;
    if ((uVar10 & 1) == 0) break;
    uVar10 = (ulong)local_60 & 0xffff;
    goto LAB_00e36bfc;
  case 0xdf:
    local_60 = (undefined *)((ulong)uVar5 << 0x20);
    uVar10 = FUN_00e39730(param_1,2,&local_60);
    uVar7 = 0;
    if ((uVar10 & 1) == 0) break;
    uVar10 = (ulong)local_60 & 0xffffffff;
LAB_00e36bfc:
    uVar7 = FUN_00e3b608(param_1,uVar10);
    break;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
  case 0xff:
    local_60 = (undefined *)(long)(char)uVar7;
    FUN_00839cac(param_1[5],&local_60);
LAB_00e369b8:
    uVar7 = 1;
  }
  return (ulong)(uVar7 & 1);
switchD_00e369a4_caseD_0:
  local_60 = (undefined *)uVar10;
  FUN_0083a220(param_1[5],&local_60);
  goto LAB_00e369b8;
}


// ==== 00e370e8  FUN_00e370e8  size=172

void FUN_00e370e8(ulong *param_1,long param_2)

{
  size_t __n;
  undefined1 *__dest;
  ulong uVar1;
  char local_28 [8];
  
  local_28[2] = 0;
  local_28[0] = '\0';
  local_28[1] = '\0';
  FUN_006e8ef4(local_28,3,3,"%.2hhX",*(undefined1 *)(param_2 + 0x10));
  __n = strlen(local_28);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00e37178;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,local_28,__n);
LAB_00e37178:
  __dest[__n] = 0;
  return;
}


// ==== 00e37194  FUN_00e37194  size=636

/* WARNING: Type propagation algorithm not settling */

void FUN_00e37194(long *param_1,undefined4 param_2,long param_3,byte *param_4)

{
  undefined *puVar1;
  ulong uVar2;
  void *pvVar3;
  byte *pbVar4;
  ulong *puVar5;
  ulong uVar6;
  byte local_128 [16];
  void *local_118;
  undefined8 local_110;
  ulong uStack_108;
  void *local_100;
  byte local_f0;
  undefined7 local_ef;
  undefined4 uStack_e8;
  undefined1 local_e4;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  local_f0 = 0x16;
  local_ef = (undefined7)s_boltnn_parse_error_00384495._7_8_;
  uStack_e8 = CONCAT31(0x726f72,SUB81(s_boltnn_parse_error_00384495._7_8_,7));
  local_e4 = 0;
                    /* try { // try from 00e371e0 to 00e371ef has its CatchHandler @ 00e3750c */
  FUN_006dc418(local_d8,&local_f0,param_2);
                    /* try { // try from 00e371f0 to 00e371ff has its CatchHandler @ 00e374ec */
  puVar5 = (ulong *)FUN_01912694(local_d8,"parse error");
  local_b0 = (void *)puVar5[2];
  uStack_b8 = puVar5[1];
  local_c0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if (param_3 == 0) {
    uVar6 = 0;
    local_110 = local_110 & 0xffffffffffff0000;
  }
  else {
                    /* try { // try from 00e3721c to 00e37227 has its CatchHandler @ 00e37418 */
    FUN_019134d4(local_128,param_3);
                    /* try { // try from 00e37228 to 00e3723b has its CatchHandler @ 00e37410 */
    puVar5 = (ulong *)FUN_019120fc(local_128,0," at byte ");
    local_100 = (void *)puVar5[2];
    uStack_108 = puVar5[1];
    local_110 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    uVar6 = local_110 & 0xff;
  }
  uVar2 = uStack_108;
  pvVar3 = local_100;
  if ((uVar6 & 1) == 0) {
    uVar2 = uVar6 >> 1;
    pvVar3 = (void *)((long)&local_110 + 1);
  }
                    /* try { // try from 00e3727c to 00e37283 has its CatchHandler @ 00e37494 */
  puVar5 = (ulong *)FUN_01911f28(&local_c0,pvVar3,uVar2);
  local_90 = (void *)puVar5[2];
  uStack_98 = puVar5[1];
  local_a0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00e372a0 to 00e372af has its CatchHandler @ 00e37474 */
  puVar5 = (ulong *)FUN_01912694(&local_a0,": ");
  local_70 = (void *)puVar5[2];
  uStack_78 = puVar5[1];
  local_80 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  uVar6 = *(ulong *)(param_4 + 8);
  pbVar4 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
    uVar6 = (ulong)(*param_4 >> 1);
  }
                    /* try { // try from 00e372e0 to 00e372e7 has its CatchHandler @ 00e3743c */
  puVar5 = (ulong *)FUN_01911f28(&local_80,pbVar4,uVar6);
  local_50 = (void *)puVar5[2];
  uStack_58 = puVar5[1];
  local_60 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((param_3 != 0) && ((local_128[0] & 1) != 0)) {
    free(local_118);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  puVar1 = PTR_DAT_01997f98 + 0x10;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = (long)puVar1;
                    /* try { // try from 00e373ac to 00e373af has its CatchHandler @ 00e37420 */
  FUN_019114c0(param_1 + 2,pvVar3);
  puVar1 = PTR_DAT_01999b18;
  param_1[4] = param_3;
  *param_1 = (long)(puVar1 + 0x10);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00e37528  FUN_00e37528  size=480

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e37528(undefined8 *param_1,undefined8 param_2,undefined4 param_3,byte *param_4,
                 byte *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_a8 [16];
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  
  local_40 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_syntax_error_while_parsing_00408e0e._0_8_;
  uVar7 = CONCAT35(s_syntax_error_while_parsing_00408e0e._16_3_,
                   s_syntax_error_while_parsing_00408e0e._11_5_);
  uVar6 = CONCAT53(s_syntax_error_while_parsing_00408e0e._11_5_,
                   s_syntax_error_while_parsing_00408e0e._8_3_);
  uStack_48 = _UNK_0040f368;
  local_50 = _DAT_0040f360;
  *(undefined8 *)(local_40 + 0x13) = s_syntax_error_while_parsing_00408e0e._19_8_;
  *(undefined8 *)(local_40 + 0xb) = uVar7;
  *(undefined8 *)(local_40 + 8) = uVar6;
  *(undefined8 *)local_40 = uVar3;
  local_40[0x1b] = '\0';
  switch(param_3) {
  case 1:
                    /* try { // try from 00e375a0 to 00e375eb has its CatchHandler @ 00e37708 */
    FUN_01912694(&local_50,&DAT_003b1263);
    break;
  case 2:
    FUN_01912694(&local_50,"MessagePack");
    break;
  case 3:
    FUN_01912694(&local_50,"UBJSON");
    break;
  case 4:
    FUN_01912694(&local_50,&DAT_003b1526);
  }
                    /* try { // try from 00e375ec to 00e375ff has its CatchHandler @ 00e37798 */
  FUN_00703268(local_a8,&local_50,&DAT_0040b7c9);
  uVar1 = *(ulong *)(param_5 + 8);
  pbVar2 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar2 = param_5 + 1;
    uVar1 = (ulong)(*param_5 >> 1);
  }
                    /* try { // try from 00e37618 to 00e3761f has its CatchHandler @ 00e37778 */
  puVar4 = (ulong *)FUN_01911f28(local_a8,pbVar2,uVar1);
  local_80 = (void *)puVar4[2];
  uStack_88 = puVar4[1];
  local_90 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00e37638 to 00e37647 has its CatchHandler @ 00e37758 */
  puVar4 = (ulong *)FUN_01912694(&local_90,": ");
  local_60 = (void *)puVar4[2];
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar1 = *(ulong *)(param_4 + 8);
  pbVar2 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
    uVar1 = (ulong)(*param_4 >> 1);
  }
                    /* try { // try from 00e37678 to 00e3767f has its CatchHandler @ 00e37718 */
  puVar5 = (undefined8 *)FUN_01911f28(&local_70,pbVar2,uVar1);
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  param_1[2] = puVar5[2];
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 00e377b4  FUN_00e377b4  size=696

undefined8 FUN_00e377b4(long *param_1,undefined4 param_2,undefined4 *param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined4 local_24;
  
  plVar5 = (long *)param_1[1];
  param_1[3] = param_1[3] + 1;
  pbVar2 = (byte *)plVar5[3];
  if (pbVar2 == (byte *)plVar5[4]) {
    uVar4 = (**(code **)(*plVar5 + 0x50))();
    if (uVar4 == 0xffffffff) {
      lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
      uVar4 = 0xffffffff;
    }
  }
  else {
    plVar5[3] = (long)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar6 = FUN_00e37e08(param_1,param_2,"number");
  if ((uVar6 & 1) != 0) {
    uVar3 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\x01') {
      local_24 = CONCAT31(local_24._1_3_,uVar3);
    }
    else {
      local_24 = CONCAT13(uVar3,(undefined3)local_24);
    }
    plVar5 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar5[3];
    if (pbVar2 == (byte *)plVar5[4]) {
      uVar4 = (**(code **)(*plVar5 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar5[3] = (long)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar6 = FUN_00e37e08(param_1,param_2,"number");
    if ((uVar6 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\x01') {
        local_24._0_2_ = CONCAT11(uVar3,(undefined1)local_24);
      }
      else {
        local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
      }
      plVar5 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar2 = (byte *)plVar5[3];
      if (pbVar2 == (byte *)plVar5[4]) {
        uVar4 = (**(code **)(*plVar5 + 0x50))();
        if (uVar4 == 0xffffffff) {
          lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
          uVar4 = 0xffffffff;
        }
      }
      else {
        plVar5[3] = (long)(pbVar2 + 1);
        uVar4 = (uint)*pbVar2;
      }
      *(uint *)(param_1 + 2) = uVar4;
      uVar6 = FUN_00e37e08(param_1,param_2,"number");
      if ((uVar6 & 1) != 0) {
        uVar3 = (undefined1)(int)param_1[2];
        if ((char)param_1[4] == '\x01') {
          local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
        }
        else {
          local_24._0_2_ = CONCAT11(uVar3,(undefined1)local_24);
        }
        plVar5 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar2 = (byte *)plVar5[3];
        if (pbVar2 == (byte *)plVar5[4]) {
          uVar4 = (**(code **)(*plVar5 + 0x50))();
          if (uVar4 == 0xffffffff) {
            lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
            uVar4 = 0xffffffff;
          }
        }
        else {
          plVar5[3] = (long)(pbVar2 + 1);
          uVar4 = (uint)*pbVar2;
        }
        *(uint *)(param_1 + 2) = uVar4;
        uVar6 = FUN_00e37e08(param_1,param_2,"number");
        if ((uVar6 & 1) != 0) {
          uVar3 = (undefined1)(int)param_1[2];
          if ((char)param_1[4] == '\x01') {
            local_24 = CONCAT13(uVar3,(undefined3)local_24);
          }
          else {
            local_24 = CONCAT31(local_24._1_3_,uVar3);
          }
          *param_3 = local_24;
          return 1;
        }
      }
    }
  }
  return 0;
}


// ==== 00e37a6c  FUN_00e37a6c  size=276

undefined8 FUN_00e37a6c(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 local_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  local_58[0] = 1;
  local_40 = FUN_008390f8(param_1,local_58);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = local_40;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
  }
  else {
    FUN_0069c6e4(param_1 + 8,&local_40);
  }
  if (param_2 != 0xffffffffffffffff) {
    uVar3 = (ulong)**(char **)(*(long *)(param_1 + 0x10) + -8);
    if (uVar3 < 3) {
      uVar3 = *(ulong *)(&DAT_004292e0 + uVar3 * 8);
    }
    else {
      uVar3 = 1;
    }
    if (uVar3 < param_2) {
      uVar1 = FUN_01920e78(0x20);
                    /* try { // try from 00e37b18 to 00e37b23 has its CatchHandler @ 00e37bc0 */
      FUN_019134d4(local_58,param_2);
                    /* try { // try from 00e37b24 to 00e37b37 has its CatchHandler @ 00e37b98 */
      puVar2 = (undefined8 *)FUN_019120fc(local_58,0,"excessive object size: ");
      local_30 = puVar2[2];
      uStack_38 = puVar2[1];
      local_40 = *puVar2;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = 0;
                    /* try { // try from 00e37b54 to 00e37b7f has its CatchHandler @ 00e37b80 */
      FUN_006e9c44(uVar1,0x198,&local_40);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar1,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
  }
  return 1;
}


// ==== 00e37bd4  FUN_00e37bd4  size=528

undefined8 FUN_00e37bd4(long *param_1,ulong param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong local_78 [2];
  undefined1 *local_68;
  undefined1 auStack_60 [8];
  ulong *local_58;
  
  local_78[0] = 0;
  local_78[1] = 0;
  local_68 = (undefined1 *)0x0;
  do {
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
                    /* try { // try from 00e37c5c to 00e37c83 has its CatchHandler @ 00e37de4 */
      uVar7 = (**(code **)(*plVar3 + 0x50))();
      if (uVar7 != 0xffffffff) goto LAB_00e37c6c;
      lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                    /* try { // try from 00e37d90 to 00e37d93 has its CatchHandler @ 00e37de4 */
      FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
      uVar7 = 0xffffffff;
      *(undefined4 *)(param_1 + 2) = 0xffffffff;
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar7 = (uint)*pbVar1;
LAB_00e37c6c:
      *(uint *)(param_1 + 2) = uVar7;
      if (uVar7 == 0) {
        uVar6 = 1;
        if ((local_78[0] & 1) == 0) {
          return 1;
        }
        goto LAB_00e37dac;
      }
    }
    uVar4 = FUN_00e37e08(param_1,4,"element list");
    if ((uVar4 & 1) == 0) {
LAB_00e37dd4:
      uVar6 = 0;
      if ((local_78[0] & 1) != 0) {
LAB_00e37dac:
        free(local_68);
      }
      return uVar6;
    }
    lVar8 = param_1[3];
    lVar5 = lVar8;
    while( true ) {
      plVar3 = (long *)param_1[1];
      param_1[3] = lVar5 + 1;
      pbVar1 = (byte *)plVar3[3];
      if (pbVar1 == (byte *)plVar3[4]) {
                    /* try { // try from 00e37cc0 to 00e37d17 has its CatchHandler @ 00e37dec */
        uVar2 = (**(code **)(*plVar3 + 0x50))();
        if (uVar2 == 0xffffffff) {
          lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
          uVar2 = 0xffffffff;
        }
      }
      else {
        plVar3[3] = (long)(pbVar1 + 1);
        uVar2 = (uint)*pbVar1;
      }
      *(uint *)(param_1 + 2) = uVar2;
      uVar4 = FUN_00e37e08(param_1,4,"cstring");
      if ((uVar4 & 1) == 0) goto LAB_00e37dd4;
      if ((int)param_1[2] == 0) break;
      FUN_01912134(local_78);
      lVar5 = param_1[3];
    }
    if ((param_2 & 1) == 0) {
      lVar9 = param_1[5];
                    /* try { // try from 00e37d38 to 00e37d63 has its CatchHandler @ 00e37de8 */
      local_58 = local_78;
      lVar5 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x10) + -8) + 8),local_78,
                           &DAT_0047da74,&local_58,auStack_60);
      *(long *)(lVar9 + 0x20) = lVar5 + 0x38;
    }
    uVar4 = FUN_00e380a4(param_1,uVar7,lVar8);
    if ((uVar4 & 1) == 0) goto LAB_00e37dd4;
    if ((local_78[0] & 1) == 0) {
      local_78[0] = local_78[0] & 0xffffffffffff0000;
    }
    else {
      *local_68 = 0;
      local_78[1] = 0;
    }
  } while( true );
}


// ==== 00e37e08  FUN_00e37e08  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00e37e08(long param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  size_t __n;
  long *plVar5;
  undefined8 uVar6;
  void *__dest;
  ulong uVar7;
  long lVar8;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  byte local_90 [16];
  void *local_80;
  undefined *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  long local_58;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != -1) goto LAB_00e37e2c;
  lVar8 = *(long *)(param_1 + 0x28);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  local_a0 = (char *)FUN_0068b3fc(0x20);
  uStack_a8 = _UNK_00413c88;
  local_b0 = _DAT_00413c80;
  uVar4 = s_unexpected_end_of_input_0037314f._0_8_;
  uVar3 = CONCAT71(s_unexpected_end_of_input_0037314f._16_7_,s_unexpected_end_of_input_0037314f[0xf]
                  );
  uVar2 = CONCAT17(s_unexpected_end_of_input_0037314f[0xf],s_unexpected_end_of_input_0037314f._8_7_)
  ;
  local_a0[0x17] = '\0';
  *(undefined8 *)(local_a0 + 0xf) = uVar3;
  *(undefined8 *)(local_a0 + 8) = uVar2;
  *(undefined8 *)local_a0 = uVar4;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e37fa8 to 00e37faf has its CatchHandler @ 00e38088 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00e37eec;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00e37ed4 to 00e37edb has its CatchHandler @ 00e38088 */
    __dest = (void *)FUN_0068b3fc(uVar7);
    local_c8 = uVar7 | 1;
    local_c0 = __n;
    local_b8 = __dest;
LAB_00e37eec:
    memcpy(__dest,param_3,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e37f00 to 00e37f17 has its CatchHandler @ 00e38068 */
  FUN_00e37528(local_90,param_1,param_2,&local_b0,&local_c8);
                    /* try { // try from 00e37f18 to 00e37f2b has its CatchHandler @ 00e38030 */
  FUN_00e37194(&local_78,0x6e,uVar6,local_90);
  *(undefined1 *)(lVar8 + 0x28) = 1;
  if (*(char *)(lVar8 + 0x29) != '\0') {
    plVar5 = (long *)FUN_01920e78(0x28);
    *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
    *(undefined4 *)(plVar5 + 1) = local_70;
    FUN_0191153c(plVar5 + 2,auStack_68);
    *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar5[4] = local_58;
                    /* try { // try from 00e37ffc to 00e38013 has its CatchHandler @ 00e38014 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
  local_78 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_68);
  FUN_0068f824(&local_78);
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
LAB_00e37e2c:
  return iVar1 != -1;
}


// ==== 00e380a4  FUN_00e380a4  size=1364

uint FUN_00e380a4(long *param_1,uint param_2,undefined8 param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined *__ptr;
  undefined *puVar4;
  uint uVar5;
  size_t sVar6;
  ulong *puVar7;
  long *plVar8;
  undefined8 uVar9;
  uint uVar10;
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  ulong local_a8;
  size_t local_a0;
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  undefined *local_78;
  undefined *local_70;
  undefined *local_68;
  undefined2 local_60;
  long local_58;
  undefined8 local_50;
  size_t local_48;
  void *local_40;
  undefined2 local_38;
  undefined1 local_36;
  
  switch(param_2) {
  case 1:
    local_50 = (undefined *)0x0;
    uVar5 = FUN_00e386b0(param_1,4,&local_50);
    if ((uVar5 & 1) != 0) {
      local_78 = local_50;
      FUN_008395d0(param_1[5],&local_78);
    }
    goto LAB_00e38548;
  case 2:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    local_78 = (undefined *)0x0;
    local_70 = (undefined *)0x0;
    local_68 = (undefined *)0x0;
                    /* try { // try from 00e38198 to 00e381cb has its CatchHandler @ 00e38694 */
    uVar12 = FUN_00e377b4(param_1,4,&local_50);
    if (((uVar12 & 1) == 0) ||
       (uVar12 = FUN_00e387bc(param_1,(ulong)local_50 & 0xffffffff,&local_78), (uVar12 & 1) == 0)) {
      uVar10 = 0;
      uVar5 = 0;
    }
    else {
      FUN_00839f08(param_1[5],&local_78);
      uVar10 = 1;
      uVar5 = 1;
    }
    __ptr = local_68;
    puVar4 = (undefined *)((ulong)local_78 & 1);
    break;
  case 3:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    FUN_00e377b4(param_1,4,&local_50);
    lVar13 = param_1[5];
    local_90 = CONCAT71(local_90._1_7_,1);
    local_78 = (undefined *)FUN_008390f8(lVar13,&local_90);
    puVar3 = *(undefined8 **)(lVar13 + 0x10);
    if (puVar3 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar3 = local_78;
      *(undefined8 **)(lVar13 + 0x10) = puVar3 + 1;
    }
    else {
      FUN_0069c6e4(lVar13 + 8,&local_78);
    }
    uVar9 = 0;
    goto LAB_00e38398;
  case 4:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    FUN_00e377b4(param_1,4,&local_50);
    lVar13 = param_1[5];
    local_90 = CONCAT71(local_90._1_7_,2);
    local_78 = (undefined *)FUN_008390f8(lVar13,&local_90);
    puVar3 = *(undefined8 **)(lVar13 + 0x10);
    if (puVar3 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar3 = local_78;
      *(undefined8 **)(lVar13 + 0x10) = puVar3 + 1;
    }
    else {
      FUN_0069c6e4(lVar13 + 8,&local_78);
    }
    uVar9 = 1;
LAB_00e38398:
    uVar5 = FUN_00e37bd4(param_1,uVar9);
    if ((uVar5 & 1) != 0) {
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    }
    goto LAB_00e38548;
  case 5:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    local_78 = (undefined *)0x0;
    local_70 = (undefined *)0x0;
    local_60 = 0;
    local_68 = (undefined *)0x0;
                    /* try { // try from 00e3826c to 00e3829f has its CatchHandler @ 00e3867c */
    uVar12 = FUN_00e377b4(param_1,4,&local_50);
    if (((uVar12 & 1) == 0) ||
       (uVar12 = FUN_00e38ba8(param_1,(ulong)local_50 & 0xffffffff,&local_78), (uVar12 & 1) == 0)) {
      uVar10 = 0;
      uVar5 = 0;
      local_70 = local_78;
      __ptr = local_78;
      puVar4 = local_78;
    }
    else {
      FUN_00e39230(param_1[5],&local_78);
      uVar10 = 1;
      uVar5 = 1;
      local_70 = local_78;
      __ptr = local_78;
      puVar4 = local_78;
    }
    break;
  default:
    local_36 = 0;
    local_38 = 0;
    FUN_006e8ef4(&local_38,3,3,"%.2hhX",param_2 & 0xff);
    lVar13 = param_1[5];
    sVar6 = strlen((char *)&local_38);
    if (0xffffffffffffffef < sVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_50);
    }
    if (sVar6 < 0x17) {
      pvVar11 = (void *)((ulong)&local_50 | 1);
      local_50 = (undefined *)CONCAT71(local_50._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00e383d8;
    }
    else {
      uVar12 = sVar6 + 0x10 & 0xfffffffffffffff0;
      pvVar11 = (void *)FUN_0068b3fc(uVar12);
      local_50 = (undefined *)(uVar12 | 1);
      local_48 = sVar6;
      local_40 = pvVar11;
LAB_00e383d8:
      memcpy(pvVar11,&local_38,sVar6);
    }
    *(undefined1 *)((long)pvVar11 + sVar6) = 0;
    sVar6 = strlen((char *)&local_38);
    if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00e3858c to 00e38593 has its CatchHandler @ 00e38668 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_a8);
    }
    if (sVar6 < 0x17) {
      pvVar11 = (void *)((ulong)&local_a8 | 1);
      local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00e38440;
    }
    else {
      uVar12 = sVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00e38428 to 00e3842f has its CatchHandler @ 00e38668 */
      pvVar11 = (void *)FUN_0068b3fc(uVar12);
      local_a8 = uVar12 | 1;
      local_a0 = sVar6;
      local_98 = pvVar11;
LAB_00e38440:
      memcpy(pvVar11,&local_38,sVar6);
    }
    *(undefined1 *)((long)pvVar11 + sVar6) = 0;
                    /* try { // try from 00e38454 to 00e38467 has its CatchHandler @ 00e38648 */
    puVar7 = (ulong *)FUN_019120fc(&local_a8,0,"Unsupported BSON record type 0x");
    local_80 = (void *)puVar7[2];
    uStack_88 = puVar7[1];
    local_90 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 00e38480 to 00e38493 has its CatchHandler @ 00e38614 */
    FUN_00e37194(&local_78,0x72,param_3,&local_90);
    *(undefined1 *)(lVar13 + 0x28) = 1;
    if (*(char *)(lVar13 + 0x29) != '\0') {
      plVar8 = (long *)FUN_01920e78(0x28);
      *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar8 + 1) = local_70._0_4_;
      FUN_0191153c(plVar8 + 2,&local_68);
      *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar8[4] = local_58;
                    /* try { // try from 00e385e0 to 00e385f7 has its CatchHandler @ 00e385f8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_78 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(&local_68);
    FUN_0068f824(&local_78);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if (((ulong)local_50 & 1) != 0) {
      free(local_40);
    }
    uVar5 = 0;
    goto LAB_00e38548;
  case 8:
    plVar8 = (long *)param_1[1];
    lVar13 = param_1[5];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar8[3];
    if (pbVar2 == (byte *)plVar8[4]) {
      uVar5 = (**(code **)(*plVar8 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar8[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    local_78 = (undefined *)CONCAT71(local_78._1_7_,uVar5 != 0);
    FUN_0083982c(lVar13,&local_78);
    goto LAB_00e38544;
  case 10:
    local_78 = (undefined *)0x0;
    FUN_00839a88(param_1[5],&local_78);
LAB_00e38544:
    uVar5 = 1;
    goto LAB_00e38548;
  case 0x10:
    local_50 = (undefined *)((ulong)local_50._4_4_ << 0x20);
    uVar5 = FUN_00e377b4(param_1,4,&local_50);
    if ((uVar5 & 1) == 0) goto LAB_00e38548;
    local_78 = (undefined *)(long)(int)local_50;
    goto LAB_00e382d0;
  case 0x12:
    local_50 = (undefined *)0x0;
    uVar5 = FUN_00e386b0(param_1,4,&local_50);
    local_78 = local_50;
    if ((uVar5 & 1) == 0) goto LAB_00e38548;
LAB_00e382d0:
    FUN_00839cac(param_1[5],&local_78);
    goto LAB_00e38548;
  }
  if (puVar4 != (undefined *)0x0) {
    free(__ptr);
    uVar5 = uVar10;
  }
LAB_00e38548:
  return uVar5 & 1;
}


// ==== 00e386b0  FUN_00e386b0  size=268

byte FUN_00e386b0(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_48;
  
  uVar8 = 0;
  bVar3 = true;
  uVar7 = 7;
  do {
    plVar5 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar5[3];
    if (pbVar2 == (byte *)plVar5[4]) {
      uVar4 = (**(code **)(*plVar5 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar5[3] = (long)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar6 = FUN_00e37e08(param_1,param_2,"number");
    if ((uVar6 & 1) == 0) goto LAB_00e3879c;
    uVar6 = uVar8;
    if ((char)param_1[4] != '\x01') {
      uVar6 = uVar7;
    }
    bVar3 = uVar8 < 7;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 - 1;
    *(char *)((long)&local_48 + uVar6) = (char)(int)param_1[2];
  } while (uVar8 != 8);
  *param_3 = local_48;
LAB_00e3879c:
  return ~bVar3 & 1;
}


// ==== 00e387bc  FUN_00e387bc  size=796

/* WARNING: Type propagation algorithm not settling */

bool FUN_00e387bc(long *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  byte local_e0;
  undefined4 local_df;
  undefined2 local_db;
  undefined1 local_d9;
  void *local_d0;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  if (param_2 < 1) {
    FUN_00e370e8(local_58,param_1);
    lVar9 = param_1[5];
    lVar8 = param_1[3];
                    /* try { // try from 00e38920 to 00e3892b has its CatchHandler @ 00e38b98 */
    FUN_019131c0(local_c8,param_2);
                    /* try { // try from 00e3892c to 00e3893f has its CatchHandler @ 00e38b88 */
    puVar7 = (ulong *)FUN_019120fc(local_c8,0,"string length must be at least 1, is ");
    uStack_a8 = puVar7[1];
    local_b0 = *puVar7;
    local_a0 = (void *)puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    local_e0 = 0xc;
    local_df = 0x69727473;
    local_db = 0x676e;
    local_d9 = 0;
                    /* try { // try from 00e38978 to 00e3898f has its CatchHandler @ 00e38b3c */
    FUN_00e37528(local_98,param_1,4,&local_b0,&local_e0);
                    /* try { // try from 00e38990 to 00e389a3 has its CatchHandler @ 00e38af4 */
    FUN_00e37194(&local_80,0x70,lVar8,local_98);
    *(undefined1 *)(lVar9 + 0x28) = 1;
    if (*(char *)(lVar9 + 0x29) != '\0') {
      plVar5 = (long *)FUN_01920e78(0x28);
      *plVar5 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar5 + 1) = local_78;
      FUN_0191153c(plVar5 + 2,auStack_70);
      *plVar5 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar5[4] = local_60;
                    /* try { // try from 00e38ac0 to 00e38ad7 has its CatchHandler @ 00e38ad8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar5,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_80 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_70);
    FUN_0068f824(&local_80);
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_c8[0] & 1) != 0) {
      free(local_b8);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
LAB_00e388a0:
    bVar3 = false;
  }
  else {
    if (param_2 != 1) {
      bVar3 = true;
      iVar10 = 1;
      do {
        plVar5 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar2 = (byte *)plVar5[3];
        if (pbVar2 == (byte *)plVar5[4]) {
          uVar4 = (**(code **)(*plVar5 + 0x50))();
          if (uVar4 == 0xffffffff) {
            lVar8 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar8,*(uint *)(lVar8 + 0x20) | 2);
            uVar4 = 0xffffffff;
          }
        }
        else {
          plVar5[3] = (long)(pbVar2 + 1);
          uVar4 = (uint)*pbVar2;
        }
        *(uint *)(param_1 + 2) = uVar4;
        uVar6 = FUN_00e37e08(param_1,4,"string");
        if ((uVar6 & 1) == 0) break;
        FUN_01912134(param_3,(int)param_1[2]);
        iVar1 = iVar10 + 1;
        bVar3 = iVar10 < param_2 + -1;
        iVar10 = iVar1;
      } while (param_2 != iVar1);
      if (bVar3) goto LAB_00e388a0;
    }
    plVar5 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar5[3];
    if (pbVar2 == (byte *)plVar5[4]) {
      uVar4 = (**(code **)(*plVar5 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar8 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar8,*(uint *)(lVar8 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar5[3] = (long)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    bVar3 = uVar4 != 0xffffffff;
    *(uint *)(param_1 + 2) = uVar4;
  }
  return bVar3;
}


// ==== 00e38ba8  FUN_00e38ba8  size=664

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e38ba8(long *param_1,int param_2,long param_3)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  byte local_d0;
  undefined4 local_cf;
  undefined2 local_cb;
  undefined1 local_c9;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long local_50;
  byte local_48 [16];
  void *local_38;
  
  if (-1 < param_2) {
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar8 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar8,*(uint *)(lVar8 + 0x20) | 2);
        uVar2 = 0xffffffff;
      }
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar2;
    uVar4 = FUN_00e37e08(param_1,4,"number");
    if ((uVar4 & 1) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (undefined1)(int)param_1[2];
    }
    *(undefined1 *)(param_3 + 0x18) = uVar7;
    *(undefined1 *)(param_3 + 0x19) = 1;
    uVar5 = FUN_00e39078(param_1,4,param_2,param_3);
    return uVar5;
  }
  FUN_00e370e8(local_48,param_1);
  lVar9 = param_1[5];
  lVar8 = param_1[3];
                    /* try { // try from 00e38c6c to 00e38c77 has its CatchHandler @ 00e38ef4 */
  FUN_019131c0(local_b8,param_2);
                    /* try { // try from 00e38c78 to 00e38c8b has its CatchHandler @ 00e38ed4 */
  puVar6 = (ulong *)FUN_019120fc(local_b8,0,"byte array length cannot be negative, is ");
  uStack_98 = puVar6[1];
  local_a0 = *puVar6;
  local_90 = (void *)puVar6[2];
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  local_d0 = 0xc;
  local_cf = 0x616e6962;
  local_cb = 0x7972;
  local_c9 = 0;
                    /* try { // try from 00e38cc4 to 00e38cdb has its CatchHandler @ 00e38ea4 */
  FUN_00e37528(local_88,param_1,4,&local_a0,&local_d0);
                    /* try { // try from 00e38cdc to 00e38cef has its CatchHandler @ 00e38e5c */
  FUN_00e37194(&local_70,0x70,lVar8,local_88);
  *(undefined1 *)(lVar9 + 0x28) = 1;
  if (*(char *)(lVar9 + 0x29) != '\0') {
    plVar3 = (long *)FUN_01920e78(0x28);
    *plVar3 = (long)(PTR_DAT_01997f98 + 0x10);
    *(undefined4 *)(plVar3 + 1) = local_68;
    FUN_0191153c(plVar3 + 2,auStack_60);
    *plVar3 = (long)(PTR_DAT_01999b18 + 0x10);
    plVar3[4] = local_50;
                    /* try { // try from 00e38e28 to 00e38e3f has its CatchHandler @ 00e38e40 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar3,PTR_PTR_01999b20,PTR_FUN_01997f90);
  }
  local_70 = PTR_DAT_01997f98 + 0x10;
  FUN_019237ac(auStack_60);
  FUN_0068f824(&local_70);
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return 0;
}


// ==== 00e38f10  FUN_00e38f10  size=276

undefined8 FUN_00e38f10(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 local_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  local_58[0] = 2;
  local_40 = FUN_008390f8(param_1,local_58);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = local_40;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 1;
  }
  else {
    FUN_0069c6e4(param_1 + 8,&local_40);
  }
  if (param_2 != 0xffffffffffffffff) {
    uVar3 = (ulong)**(char **)(*(long *)(param_1 + 0x10) + -8);
    if (uVar3 < 3) {
      uVar3 = *(ulong *)(&DAT_004292e0 + uVar3 * 8);
    }
    else {
      uVar3 = 1;
    }
    if (uVar3 < param_2) {
      uVar1 = FUN_01920e78(0x20);
                    /* try { // try from 00e38fbc to 00e38fc7 has its CatchHandler @ 00e39064 */
      FUN_019134d4(local_58,param_2);
                    /* try { // try from 00e38fc8 to 00e38fdb has its CatchHandler @ 00e3903c */
      puVar2 = (undefined8 *)FUN_019120fc(local_58,0,"excessive array size: ");
      local_30 = puVar2[2];
      uStack_38 = puVar2[1];
      local_40 = *puVar2;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = 0;
                    /* try { // try from 00e38ff8 to 00e39023 has its CatchHandler @ 00e39024 */
      FUN_006e9c44(uVar1,0x198,&local_40);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar1,PTR_DAT_01998050,PTR_FUN_01997f90);
    }
  }
  return 1;
}


// ==== 00e39078  FUN_00e39078  size=440

byte FUN_00e39078(long *param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  byte *pbVar3;
  undefined1 uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  void *__dest;
  undefined1 *puVar8;
  bool bVar9;
  void *__src;
  undefined1 *puVar10;
  int iVar11;
  
  if (param_3 < 1) {
    bVar9 = false;
  }
  else {
    iVar11 = 0;
    bVar9 = true;
    do {
      plVar6 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar3 = (byte *)plVar6[3];
      if (pbVar3 == (byte *)plVar6[4]) {
        uVar5 = (**(code **)(*plVar6 + 0x50))();
        if (uVar5 == 0xffffffff) {
          lVar2 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar2,*(uint *)(lVar2 + 0x20) | 2);
          uVar5 = 0xffffffff;
        }
      }
      else {
        plVar6[3] = (long)(pbVar3 + 1);
        uVar5 = (uint)*pbVar3;
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar7 = FUN_00e37e08(param_1,param_2,"binary");
      if ((uVar7 & 1) == 0) break;
      puVar10 = (undefined1 *)param_4[1];
      uVar4 = (undefined1)(int)param_1[2];
      if (puVar10 < (undefined1 *)param_4[2]) {
        *puVar10 = uVar4;
        param_4[1] = puVar10 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar10 = puVar10 + -(long)__src;
        puVar1 = puVar10 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar7 = (long)param_4[2] - (long)__src;
        puVar8 = (undefined1 *)(uVar7 * 2);
        if (puVar1 <= puVar8) {
          puVar1 = puVar8;
        }
        if (0x3ffffffffffffffe < uVar7) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar10 = uVar4;
          puVar8 = puVar10;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar8 = (undefined1 *)((long)__dest + (long)puVar10);
          *puVar8 = uVar4;
        }
        if (0 < (long)puVar10) {
          memcpy(__dest,__src,(size_t)puVar10);
        }
        *param_4 = __dest;
        param_4[1] = puVar8 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      iVar11 = iVar11 + 1;
      bVar9 = iVar11 < param_3;
    } while (param_3 != iVar11);
  }
  return ~bVar9 & 1;
}


// ==== 00e39230  FUN_00e39230  size=308

long FUN_00e39230(long *param_1)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  
  if (param_1[1] == param_1[2]) {
    local_30[0] = 0;
    local_28 = 0;
    FUN_00e3936c(local_30);
    puVar3 = (undefined1 *)*param_1;
    uVar1 = *puVar3;
    *puVar3 = local_30[0];
    uVar4 = *(undefined8 *)(puVar3 + 8);
    *(undefined8 *)(puVar3 + 8) = local_28;
    local_30[0] = uVar1;
    local_28 = uVar4;
    FUN_006df418(&local_28);
    return *param_1;
  }
  pcVar2 = *(char **)(param_1[2] + -8);
  if (*pcVar2 == '\x02') {
    lVar5 = *(long *)(pcVar2 + 8);
    puVar3 = *(undefined1 **)(lVar5 + 8);
    if (puVar3 < *(undefined1 **)(lVar5 + 0x10)) {
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
                    /* try { // try from 00e39274 to 00e3927b has its CatchHandler @ 00e39364 */
      FUN_00e3936c(puVar3);
      *(undefined1 **)(lVar5 + 8) = puVar3 + 0x10;
    }
    else {
      FUN_00e39460(lVar5);
    }
    return *(long *)(*(long *)(*(long *)(param_1[2] + -8) + 8) + 8) + -0x10;
  }
  local_40[0] = 0;
  local_38 = 0;
  FUN_00e3936c(local_40);
  puVar3 = (undefined1 *)param_1[4];
  uVar1 = *puVar3;
  *puVar3 = local_40[0];
  uVar4 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = local_38;
  local_40[0] = uVar1;
  local_38 = uVar4;
  FUN_006df418(&local_38);
  return param_1[4];
}


// ==== 00e3936c  FUN_00e3936c  size=180

void FUN_00e3936c(undefined1 *param_1,long param_2)

{
  undefined2 uVar1;
  size_t __n;
  undefined8 *puVar2;
  void *__dest;
  void *local_60;
  void *local_58;
  undefined2 local_48;
  
  *param_1 = 8;
  FUN_006e726c(&local_60);
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  local_48 = uVar1;
                    /* try { // try from 00e393a0 to 00e393a7 has its CatchHandler @ 00e39420 */
  puVar2 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  __n = (long)local_58 - (long)local_60;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* try { // try from 00e39418 to 00e3941f has its CatchHandler @ 00e39428 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar2);
    }
                    /* try { // try from 00e393c4 to 00e393cb has its CatchHandler @ 00e39428 */
    __dest = (void *)FUN_0068b3fc(__n);
    *puVar2 = __dest;
    puVar2[1] = __dest;
    puVar2[2] = (long)__dest + __n;
    memcpy(__dest,local_60,__n);
    puVar2[1] = (long)__dest + __n;
  }
  *(undefined2 *)(puVar2 + 3) = uVar1;
  *(undefined8 **)(param_1 + 8) = puVar2;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  return;
}


// ==== 00e39460  FUN_00e39460  size=324

void FUN_00e39460(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *__ptr;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1;
  uVar5 = lVar4 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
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
  puVar2 = (undefined1 *)(lVar4 + lVar7 * 0x10);
  *puVar2 = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
                    /* try { // try from 00e394dc to 00e394e7 has its CatchHandler @ 00e395a4 */
  FUN_00e3936c(puVar2,param_2);
  __ptr = (undefined1 *)*param_1;
  puVar3 = (undefined1 *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x10;
  if (puVar3 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar6 = lVar7 + -0x10;
      puVar2[lVar7 + -0x10] = puVar3[lVar7 + -0x10];
      *(undefined8 *)(puVar2 + lVar7 + -8) = *(undefined8 *)(puVar3 + lVar7 + -8);
      puVar3[lVar7 + -0x10] = 0;
      *(undefined8 *)(puVar3 + lVar7 + -8) = 0;
      lVar7 = lVar6;
    } while ((long)__ptr - (long)puVar3 != lVar6);
    __ptr = (undefined1 *)*param_1;
    puVar3 = (undefined1 *)param_1[1];
    *param_1 = (long)(puVar2 + lVar6);
    param_1[1] = (long)(puVar2 + 0x10);
    param_1[2] = lVar4;
    while (puVar3 != __ptr) {
      FUN_006df418(puVar3 + -8,puVar3[-0x10]);
      puVar3 = puVar3 + -0x10;
    }
  }
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00e395b8  FUN_00e395b8  size=376

undefined8 FUN_00e395b8(long *param_1,undefined4 param_2,undefined2 *param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 local_24;
  
  plVar5 = (long *)param_1[1];
  param_1[3] = param_1[3] + 1;
  pbVar2 = (byte *)plVar5[3];
  if (pbVar2 == (byte *)plVar5[4]) {
    uVar4 = (**(code **)(*plVar5 + 0x50))();
    if (uVar4 == 0xffffffff) {
      lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
      uVar4 = 0xffffffff;
    }
  }
  else {
    plVar5[3] = (long)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar6 = FUN_00e37e08(param_1,param_2,"number");
  if ((uVar6 & 1) != 0) {
    uVar3 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\0') {
      local_24._0_1_ = uVar3;
    }
    else {
      local_24._1_1_ = uVar3;
    }
    plVar5 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar5[3];
    if (pbVar2 == (byte *)plVar5[4]) {
      uVar4 = (**(code **)(*plVar5 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar5[3] = (long)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar6 = FUN_00e37e08(param_1,param_2,"number");
    if ((uVar6 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\0') {
        local_24 = CONCAT11(uVar3,(undefined1)local_24);
      }
      else {
        local_24 = CONCAT11(local_24._1_1_,uVar3);
      }
      *param_3 = local_24;
      return 1;
    }
  }
  return 0;
}


// ==== 00e39730  FUN_00e39730  size=680

undefined8 FUN_00e39730(long *param_1,undefined4 param_2,undefined4 *param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined1 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined4 local_24;
  
  plVar5 = (long *)param_1[1];
  param_1[3] = param_1[3] + 1;
  pbVar2 = (byte *)plVar5[3];
  if (pbVar2 == (byte *)plVar5[4]) {
    uVar4 = (**(code **)(*plVar5 + 0x50))();
    if (uVar4 == 0xffffffff) {
      lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
      uVar4 = 0xffffffff;
    }
  }
  else {
    plVar5[3] = (long)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar6 = FUN_00e37e08(param_1,param_2,"number");
  if ((uVar6 & 1) != 0) {
    uVar3 = (undefined1)(int)param_1[2];
    if ((char)param_1[4] == '\0') {
      local_24 = CONCAT31(local_24._1_3_,uVar3);
    }
    else {
      local_24 = CONCAT13(uVar3,(undefined3)local_24);
    }
    plVar5 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar5[3];
    if (pbVar2 == (byte *)plVar5[4]) {
      uVar4 = (**(code **)(*plVar5 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar5[3] = (long)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar6 = FUN_00e37e08(param_1,param_2,"number");
    if ((uVar6 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      if ((char)param_1[4] == '\0') {
        local_24._0_2_ = CONCAT11(uVar3,(undefined1)local_24);
      }
      else {
        local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
      }
      plVar5 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar2 = (byte *)plVar5[3];
      if (pbVar2 == (byte *)plVar5[4]) {
        uVar4 = (**(code **)(*plVar5 + 0x50))();
        if (uVar4 == 0xffffffff) {
          lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
          uVar4 = 0xffffffff;
        }
      }
      else {
        plVar5[3] = (long)(pbVar2 + 1);
        uVar4 = (uint)*pbVar2;
      }
      *(uint *)(param_1 + 2) = uVar4;
      uVar6 = FUN_00e37e08(param_1,param_2,"number");
      if ((uVar6 & 1) != 0) {
        uVar3 = (undefined1)(int)param_1[2];
        if ((char)param_1[4] == '\0') {
          local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
        }
        else {
          local_24._0_2_ = CONCAT11(uVar3,(undefined1)local_24);
        }
        plVar5 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar2 = (byte *)plVar5[3];
        if (pbVar2 == (byte *)plVar5[4]) {
          uVar4 = (**(code **)(*plVar5 + 0x50))();
          if (uVar4 == 0xffffffff) {
            lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
            uVar4 = 0xffffffff;
          }
        }
        else {
          plVar5[3] = (long)(pbVar2 + 1);
          uVar4 = (uint)*pbVar2;
        }
        *(uint *)(param_1 + 2) = uVar4;
        uVar6 = FUN_00e37e08(param_1,param_2,"number");
        if ((uVar6 & 1) != 0) {
          uVar3 = (undefined1)(int)param_1[2];
          if ((char)param_1[4] == '\0') {
            local_24 = CONCAT13(uVar3,(undefined3)local_24);
          }
          else {
            local_24 = CONCAT31(local_24._1_3_,uVar3);
          }
          *param_3 = local_24;
          return 1;
        }
      }
    }
  }
  return 0;
}


// ==== 00e399d8  FUN_00e399d8  size=268

byte FUN_00e399d8(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_48;
  
  uVar8 = 0;
  bVar3 = true;
  uVar7 = 7;
  do {
    plVar5 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar5[3];
    if (pbVar2 == (byte *)plVar5[4]) {
      uVar4 = (**(code **)(*plVar5 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar5[3] = (long)(pbVar2 + 1);
      uVar4 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar6 = FUN_00e37e08(param_1,param_2,"number");
    if ((uVar6 & 1) == 0) goto LAB_00e39ac4;
    uVar6 = uVar8;
    if ((char)param_1[4] != '\0') {
      uVar6 = uVar7;
    }
    bVar3 = uVar8 < 7;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 - 1;
    *(char *)((long)&local_48 + uVar6) = (char)(int)param_1[2];
  } while (uVar8 != 8);
  *param_3 = local_48;
LAB_00e39ac4:
  return ~bVar3 & 1;
}


// ==== 00e39ae4  FUN_00e39ae4  size=1444

ulong FUN_00e39ae4(long *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  void *__dest;
  long *plVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  void *__src;
  undefined1 *puVar12;
  undefined *puVar13;
  byte local_e8;
  undefined4 local_e7;
  undefined2 local_e3;
  undefined1 local_e1;
  void *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined2 local_88;
  long local_80;
  byte local_78 [16];
  undefined *local_68;
  
  uVar7 = FUN_00e37e08(param_1,1,"binary");
  if ((uVar7 & 1) == 0) goto LAB_00e39f5c;
  uVar5 = *(uint *)(param_1 + 2);
  if (uVar5 - 0x40 < 0x18) {
    uVar7 = FUN_00e3ace0(param_1,1,uVar5 & 0x1f,param_2);
    return uVar7;
  }
  switch(uVar5) {
  case 0x58:
    plVar8 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar8[3];
    if (pbVar2 == (byte *)plVar8[4]) {
      uVar5 = (**(code **)(*plVar8 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar10 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar10,*(uint *)(lVar10 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar8[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,1,"number");
    if ((uVar7 & 1) != 0) {
      uVar7 = FUN_00e3ae94(param_1,1,(int)param_1[2],param_2);
      return uVar7;
    }
    break;
  case 0x59:
    local_a0 = (undefined *)((ulong)local_a0 & 0xffffffffffff0000);
    uVar7 = FUN_00e395b8(param_1,1,&local_a0);
    uVar5 = 0;
    if ((uVar7 & 1) != 0) {
      uVar5 = FUN_00e3b054(param_1,1,(ulong)local_a0 & 0xffff,param_2);
    }
    goto LAB_00e39f60;
  case 0x5a:
    local_a0 = (undefined *)((ulong)local_a0 & 0xffffffff00000000);
    uVar7 = FUN_00e39730(param_1,1,&local_a0);
    uVar5 = 0;
    if ((uVar7 & 1) != 0) {
      uVar5 = FUN_00e3ace0(param_1,1,(ulong)local_a0 & 0xffffffff,param_2);
    }
    goto LAB_00e39f60;
  case 0x5b:
    local_a0 = (undefined *)0x0;
    uVar7 = FUN_00e399d8(param_1,1,&local_a0);
    puVar4 = local_a0;
    if ((uVar7 & 1) != 0) {
      if (local_a0 == (undefined *)0x0) {
        uVar5 = 1;
      }
      else {
        puVar13 = (undefined *)0x0;
        uVar6 = 1;
        do {
          uVar5 = uVar6;
          plVar8 = (long *)param_1[1];
          param_1[3] = param_1[3] + 1;
          pbVar2 = (byte *)plVar8[3];
          if (pbVar2 == (byte *)plVar8[4]) {
            uVar6 = (**(code **)(*plVar8 + 0x50))();
            if (uVar6 == 0xffffffff) {
              lVar10 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_018f6838(lVar10,*(uint *)(lVar10 + 0x20) | 2);
              uVar6 = 0xffffffff;
            }
          }
          else {
            plVar8[3] = (long)(pbVar2 + 1);
            uVar6 = (uint)*pbVar2;
          }
          *(uint *)(param_1 + 2) = uVar6;
          uVar7 = FUN_00e37e08(param_1,1,"binary");
          if ((uVar7 & 1) == 0) break;
          puVar12 = (undefined1 *)param_2[1];
          uVar3 = (undefined1)(int)param_1[2];
          if (puVar12 < (undefined1 *)param_2[2]) {
            *puVar12 = uVar3;
            param_2[1] = puVar12 + 1;
          }
          else {
            __src = (void *)*param_2;
            puVar12 = puVar12 + -(long)__src;
            puVar1 = puVar12 + 1;
            if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_2);
            }
            uVar7 = (long)param_2[2] - (long)__src;
            puVar9 = (undefined1 *)(uVar7 * 2);
            if (puVar1 <= puVar9) {
              puVar1 = puVar9;
            }
            if (0x3ffffffffffffffe < uVar7) {
              puVar1 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar1 == (undefined1 *)0x0) {
              __dest = (void *)0x0;
              *puVar12 = uVar3;
              puVar9 = puVar12;
            }
            else {
              __dest = (void *)FUN_0068b3fc(puVar1);
              puVar9 = (undefined1 *)((long)__dest + (long)puVar12);
              *puVar9 = uVar3;
            }
            if (0 < (long)puVar12) {
              memcpy(__dest,__src,(size_t)puVar12);
            }
            *param_2 = __dest;
            param_2[1] = puVar9 + 1;
            param_2[2] = (undefined1 *)((long)__dest + (long)puVar1);
            if (__src != (void *)0x0) {
              free(__src);
            }
          }
          puVar13 = puVar13 + 1;
          uVar5 = (uint)(puVar13 < puVar4);
          uVar6 = (uint)(puVar13 < puVar4);
        } while (puVar4 != puVar13);
        uVar5 = uVar5 ^ 1;
      }
      goto LAB_00e39f60;
    }
    break;
  default:
    FUN_00e370e8(local_78,param_1);
    lVar11 = param_1[5];
    lVar10 = param_1[3];
                    /* try { // try from 00e39e54 to 00e39e67 has its CatchHandler @ 00e3a110 */
    FUN_01912ccc(local_d0,
                 "expected length specification (0x40-0x5B) or indefinite binary array type (0x5F); last byte: 0x"
                 ,local_78);
    local_e8 = 0xc;
    local_e7 = 0x616e6962;
    local_e3 = 0x7972;
    local_e1 = 0;
                    /* try { // try from 00e39e88 to 00e39e9f has its CatchHandler @ 00e3a0e0 */
    FUN_00e37528(local_b8,param_1,1,local_d0,&local_e8);
                    /* try { // try from 00e39ea0 to 00e39eb3 has its CatchHandler @ 00e3a0a4 */
    FUN_00e37194(&local_a0,0x71,lVar10,local_b8);
    *(undefined1 *)(lVar11 + 0x28) = 1;
    if (*(char *)(lVar11 + 0x29) != '\0') {
      plVar8 = (long *)FUN_01920e78(0x28);
      *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar8 + 1) = local_98._0_4_;
      FUN_0191153c(plVar8 + 2,&local_90);
      *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar8[4] = local_80;
                    /* try { // try from 00e3a070 to 00e3a087 has its CatchHandler @ 00e3a088 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_a0 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(&local_90);
    FUN_0068f824(&local_a0);
    if ((local_b8[0] & 1) != 0) {
      free(local_a8);
    }
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    if ((local_d0[0] & 1) != 0) {
      free(local_c0);
    }
    if ((local_78[0] & 1) != 0) {
LAB_00e39f58:
      free(local_68);
    }
    break;
  case 0x5f:
LAB_00e39bb0:
    plVar8 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar8[3];
    if (pbVar2 == (byte *)plVar8[4]) {
      uVar5 = (**(code **)(*plVar8 + 0x50))();
      if (uVar5 != 0xffffffff) goto LAB_00e39bf0;
      lVar10 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar10,*(uint *)(lVar10 + 0x20) | 2);
      *(undefined4 *)(param_1 + 2) = 0xffffffff;
    }
    else {
      plVar8[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
LAB_00e39bf0:
      *(uint *)(param_1 + 2) = uVar5;
      if (uVar5 == 0xff) {
        uVar5 = 1;
        goto LAB_00e39f60;
      }
    }
    local_a0 = (undefined *)0x0;
    local_98 = (undefined *)0x0;
    local_88 = 0;
    local_90 = 0;
                    /* try { // try from 00e39c08 to 00e39c13 has its CatchHandler @ 00e3a128 */
    uVar7 = FUN_00e39ae4(param_1,&local_a0);
    if ((uVar7 & 1) != 0) {
                    /* try { // try from 00e39c20 to 00e39c27 has its CatchHandler @ 00e3a124 */
      FUN_00e3b214(param_2,param_2[1],local_a0,local_98);
      if (local_a0 != (undefined *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
      goto LAB_00e39bb0;
    }
    if (local_a0 != (undefined *)0x0) {
      local_98 = local_a0;
      local_68 = local_a0;
      goto LAB_00e39f58;
    }
  }
LAB_00e39f5c:
  uVar5 = 0;
LAB_00e39f60:
  return (ulong)(uVar5 & 1);
}


// ==== 00e3a144  FUN_00e3a144  size=1852

/* WARNING: Type propagation algorithm not settling */

byte FUN_00e3a144(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  void *pvVar2;
  ushort uVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  undefined *puVar14;
  ushort uVar15;
  byte local_c8;
  undefined4 local_c7;
  undefined2 local_c3;
  undefined1 local_c1;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  ulong local_78;
  void *local_70 [2];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  uVar9 = FUN_00e37e08(param_1,1,"string");
  if ((uVar9 & 1) == 0) goto LAB_00e3a700;
  uVar8 = *(uint *)(param_1 + 2);
  if (uVar8 - 0x60 < 0x18) {
    uVar8 = uVar8 & 0x1f;
    if (uVar8 == 0) {
LAB_00e3a500:
      bVar6 = 1;
      goto LAB_00e3a508;
    }
    uVar13 = 0;
    bVar5 = true;
    do {
      plVar10 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar1 = (byte *)plVar10[3];
      if (pbVar1 == (byte *)plVar10[4]) {
        uVar7 = (**(code **)(*plVar10 + 0x50))();
        if (uVar7 == 0xffffffff) {
          lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
          uVar7 = 0xffffffff;
        }
      }
      else {
        plVar10[3] = (long)(pbVar1 + 1);
        uVar7 = (uint)*pbVar1;
      }
      *(uint *)(param_1 + 2) = uVar7;
      uVar9 = FUN_00e37e08(param_1,1,"string");
      if ((uVar9 & 1) == 0) break;
      FUN_01912134(param_2,(int)param_1[2]);
      uVar13 = uVar13 + 1;
      bVar5 = uVar13 < uVar8;
    } while (uVar8 != uVar13);
LAB_00e3a4f8:
    bVar6 = bVar5 ^ 1;
  }
  else {
    switch(uVar8) {
    case 0x78:
      plVar10 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar1 = (byte *)plVar10[3];
      if (pbVar1 == (byte *)plVar10[4]) {
        uVar8 = (**(code **)(*plVar10 + 0x50))();
        if (uVar8 == 0xffffffff) {
          lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
          uVar8 = 0xffffffff;
        }
      }
      else {
        plVar10[3] = (long)(pbVar1 + 1);
        uVar8 = (uint)*pbVar1;
      }
      *(uint *)(param_1 + 2) = uVar8;
      uVar9 = FUN_00e37e08(param_1,1,"number");
      if ((uVar9 & 1) != 0) {
        uVar8 = *(uint *)(param_1 + 2);
        if ((uVar8 & 0xff) != 0) {
          uVar13 = 0;
          do {
            plVar10 = (long *)param_1[1];
            param_1[3] = param_1[3] + 1;
            pbVar1 = (byte *)plVar10[3];
            if (pbVar1 == (byte *)plVar10[4]) {
              uVar7 = (**(code **)(*plVar10 + 0x50))();
              if (uVar7 == 0xffffffff) {
                lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
                uVar7 = 0xffffffff;
              }
            }
            else {
              plVar10[3] = (long)(pbVar1 + 1);
              uVar7 = (uint)*pbVar1;
            }
            *(uint *)(param_1 + 2) = uVar7;
            bVar6 = FUN_00e37e08(param_1,1,"string");
            if ((bVar6 & 1) == 0) break;
            FUN_01912134(param_2,(int)param_1[2]);
            uVar13 = uVar13 + 1;
          } while ((uVar13 & 0xff) < (uVar8 & 0xff));
          goto LAB_00e3a508;
        }
        goto LAB_00e3a7f0;
      }
      break;
    case 0x79:
      local_80 = (undefined *)((ulong)local_80 & 0xffffffffffff0000);
      uVar9 = FUN_00e395b8(param_1,1,&local_80);
      bVar6 = 0;
      if ((uVar9 & 1) == 0) goto LAB_00e3a508;
      uVar3 = (ushort)local_80;
      if ((ushort)local_80 != 0) {
        uVar15 = 0;
        do {
          plVar10 = (long *)param_1[1];
          param_1[3] = param_1[3] + 1;
          pbVar1 = (byte *)plVar10[3];
          if (pbVar1 == (byte *)plVar10[4]) {
            uVar8 = (**(code **)(*plVar10 + 0x50))();
            if (uVar8 == 0xffffffff) {
              lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
              uVar8 = 0xffffffff;
            }
          }
          else {
            plVar10[3] = (long)(pbVar1 + 1);
            uVar8 = (uint)*pbVar1;
          }
          *(uint *)(param_1 + 2) = uVar8;
          bVar6 = FUN_00e37e08(param_1,1,"string");
          if ((bVar6 & 1) == 0) break;
          FUN_01912134(param_2,(int)param_1[2]);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar3);
        goto LAB_00e3a508;
      }
LAB_00e3a7f0:
      bVar6 = 1;
      goto LAB_00e3a508;
    case 0x7a:
      local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
      uVar9 = FUN_00e39730(param_1,1,&local_80);
      bVar6 = 0;
      if ((uVar9 & 1) == 0) goto LAB_00e3a508;
      uVar8 = (uint)local_80;
      if ((uint)local_80 == 0) goto LAB_00e3a500;
      uVar13 = 0;
      bVar5 = true;
      do {
        plVar10 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar10[3];
        if (pbVar1 == (byte *)plVar10[4]) {
          uVar7 = (**(code **)(*plVar10 + 0x50))();
          if (uVar7 == 0xffffffff) {
            lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
            uVar7 = 0xffffffff;
          }
        }
        else {
          plVar10[3] = (long)(pbVar1 + 1);
          uVar7 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar7;
        uVar9 = FUN_00e37e08(param_1,1,"string");
        if ((uVar9 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar13 = uVar13 + 1;
        bVar5 = uVar13 < uVar8;
      } while (uVar8 != uVar13);
      goto LAB_00e3a4f8;
    case 0x7b:
      local_80 = (undefined *)0x0;
      uVar9 = FUN_00e399d8(param_1,1,&local_80);
      puVar4 = local_80;
      if ((uVar9 & 1) != 0) {
        if (local_80 == (undefined *)0x0) goto LAB_00e3a500;
        puVar14 = (undefined *)0x0;
        bVar5 = true;
        do {
          plVar10 = (long *)param_1[1];
          param_1[3] = param_1[3] + 1;
          pbVar1 = (byte *)plVar10[3];
          if (pbVar1 == (byte *)plVar10[4]) {
            uVar8 = (**(code **)(*plVar10 + 0x50))();
            if (uVar8 == 0xffffffff) {
              lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
              uVar8 = 0xffffffff;
            }
          }
          else {
            plVar10[3] = (long)(pbVar1 + 1);
            uVar8 = (uint)*pbVar1;
          }
          *(uint *)(param_1 + 2) = uVar8;
          uVar9 = FUN_00e37e08(param_1,1,"string");
          if ((uVar9 & 1) == 0) break;
          FUN_01912134(param_2,(int)param_1[2]);
          puVar14 = puVar14 + 1;
          bVar5 = puVar14 < puVar4;
        } while (puVar4 != puVar14);
        goto LAB_00e3a4f8;
      }
      break;
    default:
      FUN_00e370e8(local_58,param_1);
      lVar12 = param_1[5];
      lVar11 = param_1[3];
                    /* try { // try from 00e3a604 to 00e3a617 has its CatchHandler @ 00e3a908 */
      FUN_01912ccc(local_b0,
                   "expected length specification (0x60-0x7B) or indefinite string type (0x7F); last byte: 0x"
                   ,local_58);
      local_c8 = 0xc;
      local_c7 = 0x69727473;
      local_c3 = 0x676e;
      local_c1 = 0;
                    /* try { // try from 00e3a638 to 00e3a64f has its CatchHandler @ 00e3a8d8 */
      FUN_00e37528(local_98,param_1,1,local_b0,&local_c8);
                    /* try { // try from 00e3a650 to 00e3a663 has its CatchHandler @ 00e3a89c */
      FUN_00e37194(&local_80,0x71,lVar11,local_98);
      *(undefined1 *)(lVar12 + 0x28) = 1;
      if (*(char *)(lVar12 + 0x29) != '\0') {
        plVar10 = (long *)FUN_01920e78(0x28);
        *plVar10 = (long)(PTR_DAT_01997f98 + 0x10);
        *(undefined4 *)(plVar10 + 1) = (undefined4)local_78;
        FUN_0191153c(plVar10 + 2,local_70);
        *plVar10 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar10[4] = local_60;
                    /* try { // try from 00e3a868 to 00e3a87f has its CatchHandler @ 00e3a880 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar10,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      local_80 = PTR_DAT_01997f98 + 0x10;
      FUN_019237ac(local_70);
      FUN_0068f824(&local_80);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      if ((local_c8 & 1) != 0) {
        free(local_b8);
      }
      if ((local_b0[0] & 1) != 0) {
        free(local_a0);
      }
      if ((local_58[0] & 1) != 0) {
LAB_00e3a6fc:
        free(local_48);
      }
      break;
    case 0x7f:
LAB_00e3a298:
      plVar10 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar1 = (byte *)plVar10[3];
      if (pbVar1 == (byte *)plVar10[4]) {
        uVar8 = (**(code **)(*plVar10 + 0x50))();
        if (uVar8 != 0xffffffff) goto LAB_00e3a2d8;
        lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      else {
        plVar10[3] = (long)(pbVar1 + 1);
        uVar8 = (uint)*pbVar1;
LAB_00e3a2d8:
        *(uint *)(param_1 + 2) = uVar8;
        if (uVar8 == 0xff) goto LAB_00e3a7f0;
      }
      local_80 = (undefined *)0x0;
      local_78 = 0;
      local_70[0] = (void *)0x0;
                    /* try { // try from 00e3a2ec to 00e3a31b has its CatchHandler @ 00e3a91c */
      uVar9 = FUN_00e3a144(param_1,&local_80);
      if ((uVar9 & 1) != 0) {
        uVar9 = (ulong)local_80 >> 1 & 0x7f;
        pvVar2 = (void *)((ulong)&local_80 | 1);
        if (((ulong)local_80 & 1) != 0) {
          uVar9 = local_78;
          pvVar2 = local_70[0];
        }
        FUN_01911f28(param_2,pvVar2,uVar9);
        if (((ulong)local_80 & 1) != 0) {
          free(local_70[0]);
        }
        goto LAB_00e3a298;
      }
      local_48 = local_70[0];
      if (((ulong)local_80 & 1) != 0) goto LAB_00e3a6fc;
    }
LAB_00e3a700:
    bVar6 = 0;
  }
LAB_00e3a508:
  return bVar6 & 1;
}


// ==== 00e3a938  FUN_00e3a938  size=260

undefined8 FUN_00e3a938(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  
  uVar4 = FUN_00e38f10(param_1[5]);
  if ((uVar4 & 1) != 0) {
    if (param_2 != -1) {
      if (param_2 != 0) {
        do {
          uVar4 = FUN_00e35ba0(param_1,1,param_3);
          if ((uVar4 & 1) == 0) {
            return 0;
          }
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
LAB_00e3a980:
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
      return 1;
    }
    do {
      plVar5 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar2 = (byte *)plVar5[3];
      if (pbVar2 == (byte *)plVar5[4]) {
        uVar3 = (**(code **)(*plVar5 + 0x50))();
        if (uVar3 != 0xffffffff) goto LAB_00e3a9e4;
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      else {
        plVar5[3] = (long)(pbVar2 + 1);
        uVar3 = (uint)*pbVar2;
LAB_00e3a9e4:
        *(uint *)(param_1 + 2) = uVar3;
        if (uVar3 == 0xff) goto LAB_00e3a980;
      }
      uVar4 = FUN_00e35ba0(param_1,0,param_3);
    } while ((uVar4 & 1) != 0);
  }
  return 0;
}


// ==== 00e3aa3c  FUN_00e3aa3c  size=644

undefined8 FUN_00e3aa3c(long *param_1,long param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong local_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_38;
  
  uVar3 = FUN_00e37a6c(param_1[5]);
  if ((uVar3 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    local_60 = 0;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    if (param_2 == -1) {
LAB_00e3aadc:
      plVar4 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
                    /* try { // try from 00e3ab10 to 00e3aba7 has its CatchHandler @ 00e3acc4 */
        uVar2 = (**(code **)(*plVar4 + 0x50))();
        if (uVar2 != 0xffffffff) goto LAB_00e3ab1c;
        lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar2 = (uint)*pbVar1;
LAB_00e3ab1c:
        *(uint *)(param_1 + 2) = uVar2;
        if (uVar2 == 0xff) goto LAB_00e3aa7c;
      }
      uVar3 = FUN_00e3a144(param_1,&local_60);
      if ((uVar3 & 1) != 0) {
        lVar7 = param_1[5];
        local_38 = (undefined1 *)&local_60;
        lVar5 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x10) + -8) + 8),&local_60,
                             &DAT_0047da74,&local_38,auStack_48);
        *(long *)(lVar7 + 0x20) = lVar5 + 0x38;
        uVar3 = FUN_00e35ba0(param_1,1,param_3);
        if ((uVar3 & 1) == 0) goto LAB_00e3aca8;
        if ((local_60 & 1) == 0) {
          local_60 = local_60 & 0xffffffffffff0000;
        }
        else {
          *local_50 = 0;
          local_58 = 0;
        }
        goto LAB_00e3aadc;
      }
LAB_00e3aca8:
      uVar6 = 0;
    }
    else {
      if (param_2 != 0) {
        do {
          while( true ) {
            plVar4 = (long *)param_1[1];
            param_1[3] = param_1[3] + 1;
            pbVar1 = (byte *)plVar4[3];
            if (pbVar1 == (byte *)plVar4[4]) {
                    /* try { // try from 00e3ac00 to 00e3ac9f has its CatchHandler @ 00e3acc0 */
              uVar2 = (**(code **)(*plVar4 + 0x50))();
              if (uVar2 == 0xffffffff) {
                lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
                uVar2 = 0xffffffff;
              }
            }
            else {
              plVar4[3] = (long)(pbVar1 + 1);
              uVar2 = (uint)*pbVar1;
            }
            *(uint *)(param_1 + 2) = uVar2;
            uVar3 = FUN_00e3a144(param_1,&local_60);
            if ((uVar3 & 1) == 0) goto LAB_00e3aca8;
            lVar7 = param_1[5];
            local_38 = (undefined1 *)&local_60;
            lVar5 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x10) + -8) + 8),
                                 &local_60,&DAT_0047da74,&local_38,auStack_48);
            *(long *)(lVar7 + 0x20) = lVar5 + 0x38;
            uVar3 = FUN_00e35ba0(param_1,1,param_3);
            if ((uVar3 & 1) == 0) goto LAB_00e3aca8;
            if ((local_60 & 1) == 0) break;
            *local_50 = 0;
            local_58 = 0;
            param_2 = param_2 + -1;
            if (param_2 == 0) goto LAB_00e3aa7c;
          }
          local_60 = local_60 & 0xffffffffffff0000;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
LAB_00e3aa7c:
      uVar6 = 1;
      *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return uVar6;
}


// ==== 00e3ace0  FUN_00e3ace0  size=436

byte FUN_00e3ace0(long *param_1,undefined4 param_2,uint param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  byte *pbVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  void *__dest;
  undefined1 *puVar9;
  void *__src;
  undefined1 *puVar10;
  uint uVar11;
  
  if (param_3 == 0) {
    bVar5 = false;
  }
  else {
    uVar11 = 0;
    bVar5 = true;
    do {
      plVar7 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar3 = (byte *)plVar7[3];
      if (pbVar3 == (byte *)plVar7[4]) {
        uVar6 = (**(code **)(*plVar7 + 0x50))();
        if (uVar6 == 0xffffffff) {
          lVar2 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar2,*(uint *)(lVar2 + 0x20) | 2);
          uVar6 = 0xffffffff;
        }
      }
      else {
        plVar7[3] = (long)(pbVar3 + 1);
        uVar6 = (uint)*pbVar3;
      }
      *(uint *)(param_1 + 2) = uVar6;
      uVar8 = FUN_00e37e08(param_1,param_2,"binary");
      if ((uVar8 & 1) == 0) break;
      puVar10 = (undefined1 *)param_4[1];
      uVar4 = (undefined1)(int)param_1[2];
      if (puVar10 < (undefined1 *)param_4[2]) {
        *puVar10 = uVar4;
        param_4[1] = puVar10 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar10 = puVar10 + -(long)__src;
        puVar1 = puVar10 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar8 = (long)param_4[2] - (long)__src;
        puVar9 = (undefined1 *)(uVar8 * 2);
        if (puVar1 <= puVar9) {
          puVar1 = puVar9;
        }
        if (0x3ffffffffffffffe < uVar8) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar10 = uVar4;
          puVar9 = puVar10;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar9 = (undefined1 *)((long)__dest + (long)puVar10);
          *puVar9 = uVar4;
        }
        if (0 < (long)puVar10) {
          memcpy(__dest,__src,(size_t)puVar10);
        }
        *param_4 = __dest;
        param_4[1] = puVar9 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      uVar11 = uVar11 + 1;
      bVar5 = uVar11 < param_3;
    } while (param_3 != uVar11);
  }
  return ~bVar5 & 1;
}


// ==== 00e3ae94  FUN_00e3ae94  size=448

uint FUN_00e3ae94(long *param_1,undefined4 param_2,byte param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  byte *pbVar3;
  undefined1 uVar4;
  uint uVar5;
  long *plVar6;
  void *__dest;
  ulong uVar7;
  undefined1 *puVar8;
  void *__src;
  undefined1 *puVar9;
  byte bVar10;
  
  if (param_3 == 0) {
    uVar5 = 1;
  }
  else {
    bVar10 = 0;
    do {
      plVar6 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar3 = (byte *)plVar6[3];
      if (pbVar3 == (byte *)plVar6[4]) {
        uVar5 = (**(code **)(*plVar6 + 0x50))();
        if (uVar5 == 0xffffffff) {
          lVar2 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar2,*(uint *)(lVar2 + 0x20) | 2);
          uVar5 = 0xffffffff;
        }
      }
      else {
        plVar6[3] = (long)(pbVar3 + 1);
        uVar5 = (uint)*pbVar3;
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar5 = FUN_00e37e08(param_1,param_2,"binary");
      if ((uVar5 & 1) == 0) break;
      puVar9 = (undefined1 *)param_4[1];
      uVar4 = (undefined1)(int)param_1[2];
      if (puVar9 < (undefined1 *)param_4[2]) {
        *puVar9 = uVar4;
        param_4[1] = puVar9 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar9 = puVar9 + -(long)__src;
        puVar1 = puVar9 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar7 = (long)param_4[2] - (long)__src;
        puVar8 = (undefined1 *)(uVar7 * 2);
        if (puVar1 <= puVar8) {
          puVar1 = puVar8;
        }
        if (0x3ffffffffffffffe < uVar7) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar9 = uVar4;
          puVar8 = puVar9;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar8 = (undefined1 *)((long)__dest + (long)puVar9);
          *puVar8 = uVar4;
        }
        if (0 < (long)puVar9) {
          memcpy(__dest,__src,(size_t)puVar9);
        }
        *param_4 = __dest;
        param_4[1] = puVar8 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      bVar10 = bVar10 + 1;
    } while (bVar10 < param_3);
  }
  return uVar5 & 1;
}


// ==== 00e3b054  FUN_00e3b054  size=448

uint FUN_00e3b054(long *param_1,undefined4 param_2,ushort param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  byte *pbVar3;
  undefined1 uVar4;
  uint uVar5;
  long *plVar6;
  void *__dest;
  ulong uVar7;
  undefined1 *puVar8;
  void *__src;
  undefined1 *puVar9;
  ushort uVar10;
  
  if (param_3 == 0) {
    uVar5 = 1;
  }
  else {
    uVar10 = 0;
    do {
      plVar6 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar3 = (byte *)plVar6[3];
      if (pbVar3 == (byte *)plVar6[4]) {
        uVar5 = (**(code **)(*plVar6 + 0x50))();
        if (uVar5 == 0xffffffff) {
          lVar2 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar2,*(uint *)(lVar2 + 0x20) | 2);
          uVar5 = 0xffffffff;
        }
      }
      else {
        plVar6[3] = (long)(pbVar3 + 1);
        uVar5 = (uint)*pbVar3;
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar5 = FUN_00e37e08(param_1,param_2,"binary");
      if ((uVar5 & 1) == 0) break;
      puVar9 = (undefined1 *)param_4[1];
      uVar4 = (undefined1)(int)param_1[2];
      if (puVar9 < (undefined1 *)param_4[2]) {
        *puVar9 = uVar4;
        param_4[1] = puVar9 + 1;
      }
      else {
        __src = (void *)*param_4;
        puVar9 = puVar9 + -(long)__src;
        puVar1 = puVar9 + 1;
        if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_4);
        }
        uVar7 = (long)param_4[2] - (long)__src;
        puVar8 = (undefined1 *)(uVar7 * 2);
        if (puVar1 <= puVar8) {
          puVar1 = puVar8;
        }
        if (0x3ffffffffffffffe < uVar7) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (void *)0x0;
          *puVar9 = uVar4;
          puVar8 = puVar9;
        }
        else {
          __dest = (void *)FUN_0068b3fc(puVar1);
          puVar8 = (undefined1 *)((long)__dest + (long)puVar9);
          *puVar8 = uVar4;
        }
        if (0 < (long)puVar9) {
          memcpy(__dest,__src,(size_t)puVar9);
        }
        *param_4 = __dest;
        param_4[1] = puVar8 + 1;
        param_4[2] = (undefined1 *)((long)__dest + (long)puVar1);
        if (__src != (void *)0x0) {
          free(__src);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_3);
  }
  return uVar5 & 1;
}


// ==== 00e3b214  FUN_00e3b214  size=1012

undefined1 * FUN_00e3b214(long *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  size_t sVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar16 = (long)param_4 - (long)param_3;
  if ((long)uVar16 < 1) {
    return param_2;
  }
  puVar1 = (undefined1 *)param_1[1];
  if ((long)uVar16 <= param_1[2] - (long)puVar1) {
    lVar15 = (long)puVar1 - (long)param_2;
    puVar11 = puVar1;
    puVar14 = param_4;
    if (lVar15 < (long)uVar16) {
      puVar14 = param_3 + lVar15;
      if (puVar14 != param_4) {
        puVar9 = param_4 + (((long)param_2 - (long)param_3) - (long)puVar1);
        puVar17 = puVar1;
        puVar6 = puVar14;
        if (((undefined1 *)0x1f < puVar9) &&
           ((param_4 <= puVar1 || (param_4 + ((long)param_2 - (long)param_3) <= puVar14)))) {
          puVar5 = (undefined8 *)(puVar1 + 0x10);
          puVar13 = (undefined1 *)((ulong)puVar9 & 0xffffffffffffffe0);
          puVar7 = (undefined8 *)(param_3 + ((long)puVar5 - (long)param_2));
          puVar11 = puVar13;
          do {
            puVar2 = puVar7 + -1;
            uVar18 = puVar7[-2];
            uVar20 = puVar7[1];
            uVar19 = *puVar7;
            puVar7 = puVar7 + 4;
            puVar11 = puVar11 + -0x20;
            puVar5[-1] = *puVar2;
            puVar5[-2] = uVar18;
            puVar5[1] = uVar20;
            *puVar5 = uVar19;
            puVar5 = puVar5 + 4;
          } while (puVar11 != (undefined1 *)0x0);
          puVar11 = puVar1 + (long)puVar13;
          puVar17 = puVar1 + (long)puVar13;
          puVar6 = puVar14 + (long)puVar13;
          if (puVar13 == puVar9) goto LAB_00e3b398;
        }
        do {
          puVar9 = puVar6 + 1;
          *puVar17 = *puVar6;
          puVar11 = puVar17 + 1;
          puVar17 = puVar17 + 1;
          puVar6 = puVar9;
        } while (param_4 != puVar9);
      }
LAB_00e3b398:
      param_1[1] = (long)puVar11;
      if (lVar15 < 1) {
        return param_2;
      }
    }
    puVar9 = puVar11 + -uVar16;
    sVar3 = (long)puVar11 - (long)(param_2 + uVar16);
    puVar17 = puVar11;
    if (puVar9 < puVar1) {
      puVar6 = puVar1 + (long)(param_4 + (-(long)param_3 - (long)puVar11));
      puVar13 = puVar11;
      if (((undefined1 *)0x1f < puVar6) &&
         ((puVar1 <= puVar11 || (puVar11 + (long)puVar6 <= puVar9)))) {
        puVar12 = (undefined1 *)((ulong)puVar6 & 0xffffffffffffffe0);
        puVar5 = (undefined8 *)(puVar11 + 0x10);
        puVar9 = puVar9 + (long)puVar12;
        puVar17 = puVar11 + (long)puVar12;
        puVar7 = (undefined8 *)(puVar11 + (long)param_3 + (0x10 - (long)param_4));
        puVar13 = puVar12;
        do {
          puVar2 = puVar7 + -1;
          uVar18 = puVar7[-2];
          uVar20 = puVar7[1];
          uVar19 = *puVar7;
          puVar13 = puVar13 + -0x20;
          puVar7 = puVar7 + 4;
          puVar5[-1] = *puVar2;
          puVar5[-2] = uVar18;
          puVar5[1] = uVar20;
          *puVar5 = uVar19;
          puVar5 = puVar5 + 4;
        } while (puVar13 != (undefined1 *)0x0);
        puVar13 = puVar17;
        if (puVar12 == puVar6) goto LAB_00e3b440;
      }
      do {
        puVar6 = puVar9 + 1;
        puVar17 = puVar13 + 1;
        *puVar13 = *puVar9;
        puVar9 = puVar6;
        puVar13 = puVar17;
      } while (puVar6 < puVar1);
    }
LAB_00e3b440:
    param_1[1] = (long)puVar17;
    if (sVar3 != 0) {
      memmove(puVar11 + -sVar3,param_2,sVar3);
    }
    if ((long)puVar14 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)puVar14 - (long)param_3);
    return param_2;
  }
  lVar15 = *param_1;
  puVar14 = puVar1 + (uVar16 - lVar15);
  if ((long)puVar14 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - lVar15;
  puVar11 = (undefined1 *)(uVar4 * 2);
  if (puVar14 <= puVar11) {
    puVar14 = puVar11;
  }
  if (0x3ffffffffffffffe < uVar4) {
    puVar14 = (undefined1 *)0x7fffffffffffffff;
  }
  puVar11 = puVar14;
  if (puVar14 != (undefined1 *)0x0) {
    puVar11 = (undefined1 *)FUN_0068b3fc();
  }
  puVar9 = param_2 + ((long)puVar11 - lVar15);
  puVar17 = puVar9 + uVar16;
  puVar6 = puVar9;
  puVar13 = param_3;
  if ((uVar16 < 8) || ((puVar9 < param_3 + uVar16 && (param_3 < puVar17)))) {
LAB_00e3b4ec:
    puVar12 = param_4 + (long)param_2 + (long)(puVar11 + ((-(long)param_3 - (long)puVar6) - lVar15))
    ;
    do {
      puVar12 = puVar12 + -1;
      *puVar6 = *puVar13;
      puVar6 = puVar6 + 1;
      puVar13 = puVar13 + 1;
    } while (puVar12 != (undefined1 *)0x0);
  }
  else if (uVar16 < 0x20) {
    uVar8 = 0;
LAB_00e3b4a8:
    uVar4 = uVar16 & 0xfffffffffffffff8;
    puVar6 = puVar9 + uVar4;
    puVar13 = param_3 + uVar4;
    lVar10 = uVar8 - uVar4;
    puVar5 = (undefined8 *)(param_3 + uVar8);
    puVar7 = (undefined8 *)(param_2 + (long)(puVar11 + (uVar8 - lVar15)));
    do {
      lVar10 = lVar10 + 8;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar10 != 0);
    if (uVar16 != uVar4) goto LAB_00e3b4ec;
  }
  else {
    uVar8 = uVar16 & 0xffffffffffffffe0;
    puVar5 = (undefined8 *)(param_3 + 0x10);
    puVar7 = (undefined8 *)(param_2 + (long)(puVar11 + (0x10 - lVar15)));
    uVar4 = uVar8;
    do {
      puVar2 = puVar5 + -1;
      uVar18 = puVar5[-2];
      uVar20 = puVar5[1];
      uVar19 = *puVar5;
      puVar5 = puVar5 + 4;
      uVar4 = uVar4 - 0x20;
      puVar7[-1] = *puVar2;
      puVar7[-2] = uVar18;
      puVar7[1] = uVar20;
      *puVar7 = uVar19;
      puVar7 = puVar7 + 4;
    } while (uVar4 != 0);
    if (uVar16 != uVar8) {
      if ((uVar16 & 0x18) == 0) {
        puVar13 = param_3 + uVar8;
        puVar6 = puVar9 + uVar8;
        goto LAB_00e3b4ec;
      }
      goto LAB_00e3b4a8;
    }
  }
  sVar3 = (long)param_2 - *param_1;
  if (0 < (long)sVar3) {
    memcpy(puVar9 + -sVar3,(void *)*param_1,sVar3);
  }
  uVar16 = (long)puVar1 - (long)param_2;
  if (uVar16 != 0) {
    puVar6 = puVar17;
    if ((0x1f < uVar16) &&
       ((puVar1 <= puVar17 ||
        (puVar1 + (long)(param_4 + ((long)puVar11 - (long)(param_3 + lVar15))) <= param_2)))) {
      uVar8 = uVar16 & 0xffffffffffffffe0;
      puVar5 = (undefined8 *)(param_2 + 0x10);
      puVar17 = puVar17 + uVar8;
      puVar7 = (undefined8 *)
               (param_4 + (long)param_2 + (long)(puVar11 + (-lVar15 - (long)param_3) + 0x10));
      uVar4 = uVar8;
      do {
        puVar2 = puVar5 + -1;
        uVar18 = puVar5[-2];
        uVar20 = puVar5[1];
        uVar19 = *puVar5;
        uVar4 = uVar4 - 0x20;
        puVar5 = puVar5 + 4;
        puVar7[-1] = *puVar2;
        puVar7[-2] = uVar18;
        puVar7[1] = uVar20;
        *puVar7 = uVar19;
        puVar7 = puVar7 + 4;
      } while (uVar4 != 0);
      param_2 = param_2 + uVar8;
      puVar6 = puVar17;
      if (uVar8 == uVar16) goto LAB_00e3b5c4;
    }
    do {
      puVar13 = param_2 + 1;
      puVar17 = puVar6 + 1;
      *puVar6 = *param_2;
      param_2 = puVar13;
      puVar6 = puVar17;
    } while (puVar1 != puVar13);
  }
LAB_00e3b5c4:
  __ptr = (void *)*param_1;
  *param_1 = (long)(puVar9 + -sVar3);
  param_1[1] = (long)puVar17;
  param_1[2] = (long)(puVar11 + (long)puVar14);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar9;
}


// ==== 00e3b608  FUN_00e3b608  size=372

undefined8 FUN_00e3b608(long *param_1,long param_2)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong local_58;
  undefined8 local_50;
  undefined1 *local_48;
  undefined1 auStack_40 [8];
  ulong *local_38;
  
  uVar3 = FUN_00e37a6c(param_1[5]);
  if ((uVar3 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    local_58 = 0;
    local_50 = 0;
    local_48 = (undefined1 *)0x0;
    if (param_2 != 0) {
LAB_00e3b654:
      do {
        plVar4 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar4[3];
        if (pbVar1 == (byte *)plVar4[4]) {
                    /* try { // try from 00e3b688 to 00e3b71f has its CatchHandler @ 00e3b77c */
          uVar2 = (**(code **)(*plVar4 + 0x50))();
          if (uVar2 == 0xffffffff) {
            lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
            uVar2 = 0xffffffff;
          }
        }
        else {
          plVar4[3] = (long)(pbVar1 + 1);
          uVar2 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar2;
        uVar3 = FUN_00e3b798(param_1,&local_58);
        if ((uVar3 & 1) == 0) {
LAB_00e3b764:
          uVar6 = 0;
          goto joined_r0x00e3b76c;
        }
        lVar7 = param_1[5];
        local_38 = &local_58;
        lVar5 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x10) + -8) + 8),&local_58,
                             &DAT_0047da74,&local_38,auStack_40);
        *(long *)(lVar7 + 0x20) = lVar5 + 0x38;
        uVar3 = FUN_00e36930(param_1);
        if ((uVar3 & 1) == 0) goto LAB_00e3b764;
        if ((local_58 & 1) != 0) {
          *local_48 = 0;
          local_50 = 0;
          param_2 = param_2 + -1;
          if (param_2 == 0) break;
          goto LAB_00e3b654;
        }
        local_58 = local_58 & 0xffffffffffff0000;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    uVar6 = 1;
    *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
joined_r0x00e3b76c:
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
  }
  return uVar6;
}


// ==== 00e3b798  FUN_00e3b798  size=1420

/* WARNING: Type propagation algorithm not settling */

byte FUN_00e3b798(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ushort uVar12;
  byte local_c8;
  undefined4 local_c7;
  undefined2 local_c3;
  undefined1 local_c1;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  uVar7 = FUN_00e37e08(param_1,2,"string");
  if ((uVar7 & 1) == 0) goto LAB_00e3bba4;
  uVar6 = *(uint *)(param_1 + 2);
  if (uVar6 - 0xa0 < 0x20) {
    if ((uVar6 & 0x1f) == 0) {
LAB_00e3b984:
      bVar4 = 1;
      goto LAB_00e3b98c;
    }
    uVar11 = 0;
    bVar3 = true;
    do {
      plVar8 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar1 = (byte *)plVar8[3];
      if (pbVar1 == (byte *)plVar8[4]) {
        uVar5 = (**(code **)(*plVar8 + 0x50))();
        if (uVar5 == 0xffffffff) {
          lVar9 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar9,*(uint *)(lVar9 + 0x20) | 2);
          uVar5 = 0xffffffff;
        }
      }
      else {
        plVar8[3] = (long)(pbVar1 + 1);
        uVar5 = (uint)*pbVar1;
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar7 = FUN_00e37e08(param_1,2,"string");
      if ((uVar7 & 1) == 0) break;
      FUN_01912134(param_2,(int)param_1[2]);
      uVar11 = uVar11 + 1;
      bVar3 = uVar11 < (uVar6 & 0x1f);
    } while ((uVar6 & 0x1f) != uVar11);
LAB_00e3b97c:
    bVar4 = bVar3 ^ 1;
    goto LAB_00e3b98c;
  }
  if (uVar6 == 0xd9) {
    plVar8 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar8[3];
    if (pbVar1 == (byte *)plVar8[4]) {
      uVar6 = (**(code **)(*plVar8 + 0x50))();
      if (uVar6 == 0xffffffff) {
        lVar9 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar9,*(uint *)(lVar9 + 0x20) | 2);
        uVar6 = 0xffffffff;
      }
    }
    else {
      plVar8[3] = (long)(pbVar1 + 1);
      uVar6 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar6;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) == 0) goto LAB_00e3bba4;
    uVar6 = *(uint *)(param_1 + 2);
    if ((uVar6 & 0xff) != 0) {
      uVar11 = 0;
      do {
        plVar8 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar8[3];
        if (pbVar1 == (byte *)plVar8[4]) {
          uVar5 = (**(code **)(*plVar8 + 0x50))();
          if (uVar5 == 0xffffffff) {
            lVar9 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar9,*(uint *)(lVar9 + 0x20) | 2);
            uVar5 = 0xffffffff;
          }
        }
        else {
          plVar8[3] = (long)(pbVar1 + 1);
          uVar5 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar5;
        bVar4 = FUN_00e37e08(param_1,2,"string");
        if ((bVar4 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar11 = uVar11 + 1;
      } while ((uVar11 & 0xff) < (uVar6 & 0xff));
      goto LAB_00e3b98c;
    }
  }
  else {
    if (uVar6 != 0xda) {
      if (uVar6 == 0xdb) {
        local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
        uVar7 = FUN_00e39730(param_1,2,&local_80);
        bVar4 = 0;
        if ((uVar7 & 1) == 0) goto LAB_00e3b98c;
        uVar6 = (uint)local_80;
        if ((uint)local_80 == 0) goto LAB_00e3b984;
        uVar11 = 0;
        bVar3 = true;
        do {
          plVar8 = (long *)param_1[1];
          param_1[3] = param_1[3] + 1;
          pbVar1 = (byte *)plVar8[3];
          if (pbVar1 == (byte *)plVar8[4]) {
            uVar5 = (**(code **)(*plVar8 + 0x50))();
            if (uVar5 == 0xffffffff) {
              lVar9 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_018f6838(lVar9,*(uint *)(lVar9 + 0x20) | 2);
              uVar5 = 0xffffffff;
            }
          }
          else {
            plVar8[3] = (long)(pbVar1 + 1);
            uVar5 = (uint)*pbVar1;
          }
          *(uint *)(param_1 + 2) = uVar5;
          uVar7 = FUN_00e37e08(param_1,2,"string");
          if ((uVar7 & 1) == 0) break;
          FUN_01912134(param_2,(int)param_1[2]);
          uVar11 = uVar11 + 1;
          bVar3 = uVar11 < uVar6;
        } while (uVar6 != uVar11);
        goto LAB_00e3b97c;
      }
      FUN_00e370e8(local_58,param_1);
      lVar10 = param_1[5];
      lVar9 = param_1[3];
                    /* try { // try from 00e3bab4 to 00e3bac7 has its CatchHandler @ 00e3bdbc */
      FUN_01912ccc(local_b0,"expected length specification (0xA0-0xBF, 0xD9-0xDB); last byte: 0x",
                   local_58);
      local_c8 = 0xc;
      local_c7 = 0x69727473;
      local_c3 = 0x676e;
      local_c1 = 0;
                    /* try { // try from 00e3bae8 to 00e3baff has its CatchHandler @ 00e3bd80 */
      FUN_00e37528(local_98,param_1,2,local_b0,&local_c8);
                    /* try { // try from 00e3bb00 to 00e3bb13 has its CatchHandler @ 00e3bd40 */
      FUN_00e37194(&local_80,0x71,lVar9,local_98);
      *(undefined1 *)(lVar10 + 0x28) = 1;
      if (*(char *)(lVar10 + 0x29) != '\0') {
        plVar8 = (long *)FUN_01920e78(0x28);
        *plVar8 = (long)(PTR_DAT_01997f98 + 0x10);
        *(undefined4 *)(plVar8 + 1) = local_78;
        FUN_0191153c(plVar8 + 2,auStack_70);
        *plVar8 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar8[4] = local_60;
                    /* try { // try from 00e3bd0c to 00e3bd23 has its CatchHandler @ 00e3bd24 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar8,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      local_80 = PTR_DAT_01997f98 + 0x10;
      FUN_019237ac(auStack_70);
      FUN_0068f824(&local_80);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      if ((local_c8 & 1) != 0) {
        free(local_b8);
      }
      if ((local_b0[0] & 1) != 0) {
        free(local_a0);
      }
      if ((local_58[0] & 1) != 0) {
        free(local_48);
      }
LAB_00e3bba4:
      bVar4 = 0;
      goto LAB_00e3b98c;
    }
    local_80 = (undefined *)((ulong)local_80 & 0xffffffffffff0000);
    uVar7 = FUN_00e395b8(param_1,2,&local_80);
    bVar4 = 0;
    if ((uVar7 & 1) == 0) goto LAB_00e3b98c;
    uVar2 = (ushort)local_80;
    if ((ushort)local_80 != 0) {
      uVar12 = 0;
      do {
        plVar8 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar8[3];
        if (pbVar1 == (byte *)plVar8[4]) {
          uVar6 = (**(code **)(*plVar8 + 0x50))();
          if (uVar6 == 0xffffffff) {
            lVar9 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar9,*(uint *)(lVar9 + 0x20) | 2);
            uVar6 = 0xffffffff;
          }
        }
        else {
          plVar8[3] = (long)(pbVar1 + 1);
          uVar6 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar6;
        bVar4 = FUN_00e37e08(param_1,2,"string");
        if ((bVar4 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar2);
      goto LAB_00e3b98c;
    }
  }
  bVar4 = 1;
LAB_00e3b98c:
  return bVar4 & 1;
}


// ==== 00e3bdcc  FUN_00e3bdcc  size=1864

ulong FUN_00e3bdcc(long *param_1,long param_2)

{
  long lVar1;
  byte *pbVar2;
  undefined1 uVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  undefined4 local_38;
  undefined2 local_34 [2];
  undefined4 local_28;
  undefined2 local_24 [2];
  
  uVar5 = 0;
  switch((int)param_1[2]) {
  case 0xc4:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar7 = FUN_00e3ae94(param_1,2,(int)param_1[2],param_2);
      return uVar7;
    }
    break;
  case 0xc5:
    local_24[0] = 0;
    uVar7 = FUN_00e395b8(param_1,2,local_24);
    uVar5 = 0;
    if ((uVar7 & 1) != 0) {
      uVar5 = FUN_00e3b054(param_1,2,local_24[0],param_2);
    }
    goto switchD_00e3be0c_caseD_ca;
  case 0xc6:
    local_28 = 0;
    uVar7 = FUN_00e39730(param_1,2,&local_28);
    uVar5 = 0;
    if ((uVar7 & 1) != 0) {
      uVar5 = FUN_00e3ace0(param_1,2,local_28,param_2);
    }
    goto switchD_00e3be0c_caseD_ca;
  case 199:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      plVar6 = (long *)param_1[1];
      lVar1 = param_1[2];
      param_1[3] = param_1[3] + 1;
      pbVar2 = (byte *)plVar6[3];
      if (pbVar2 == (byte *)plVar6[4]) {
        uVar5 = (**(code **)(*plVar6 + 0x50))();
        if (uVar5 == 0xffffffff) {
          lVar4 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar4,*(uint *)(lVar4 + 0x20) | 2);
          uVar5 = 0xffffffff;
        }
      }
      else {
        plVar6[3] = (long)(pbVar2 + 1);
        uVar5 = (uint)*pbVar2;
      }
      *(uint *)(param_1 + 2) = uVar5;
      uVar7 = FUN_00e37e08(param_1,2,"number");
      if ((uVar7 & 1) != 0) {
        lVar4 = param_1[2];
        uVar7 = FUN_00e3ae94(param_1,2,(int)lVar1,param_2);
        if ((uVar7 & 1) != 0) {
          *(char *)(param_2 + 0x18) = (char)(int)lVar4;
          goto LAB_00e3c388;
        }
      }
    }
    break;
  case 200:
    local_34[0] = 0;
    uVar7 = FUN_00e395b8(param_1,2,local_34);
    uVar5 = 0;
    if ((uVar7 & 1) == 0) goto switchD_00e3be0c_caseD_ca;
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      uVar7 = FUN_00e3b054(param_1,2,local_34[0],param_2);
      goto joined_r0x00e3c288;
    }
    break;
  case 0xc9:
    local_38 = 0;
    uVar7 = FUN_00e39730(param_1,2,&local_38);
    uVar5 = 0;
    if ((uVar7 & 1) == 0) goto switchD_00e3be0c_caseD_ca;
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      uVar7 = FUN_00e3ace0(param_1,2,local_38,param_2);
      goto joined_r0x00e3c288;
    }
    break;
  default:
    goto switchD_00e3be0c_caseD_ca;
  case 0xd4:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      lVar1 = param_1[2];
      uVar7 = FUN_00e39078(param_1,2,1,param_2);
      if ((uVar7 & 1) != 0) {
        *(char *)(param_2 + 0x18) = (char)(int)lVar1;
        goto LAB_00e3c388;
      }
    }
    break;
  case 0xd5:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      uVar7 = FUN_00e39078(param_1,2,2,param_2);
joined_r0x00e3c288:
      if ((uVar7 & 1) != 0) {
        *(undefined1 *)(param_2 + 0x18) = uVar3;
LAB_00e3c388:
        uVar5 = 1;
        *(undefined1 *)(param_2 + 0x19) = 1;
        goto switchD_00e3be0c_caseD_ca;
      }
    }
    break;
  case 0xd6:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      uVar7 = FUN_00e39078(param_1,2,4,param_2);
      goto joined_r0x00e3c288;
    }
    break;
  case 0xd7:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      uVar7 = FUN_00e39078(param_1,2,8,param_2);
      goto joined_r0x00e3c288;
    }
    break;
  case 0xd8:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar2 = (byte *)plVar6[3];
    if (pbVar2 == (byte *)plVar6[4]) {
      uVar5 = (**(code **)(*plVar6 + 0x50))();
      if (uVar5 == 0xffffffff) {
        lVar1 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | 2);
        uVar5 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar2 + 1);
      uVar5 = (uint)*pbVar2;
    }
    *(uint *)(param_1 + 2) = uVar5;
    uVar7 = FUN_00e37e08(param_1,2,"number");
    if ((uVar7 & 1) != 0) {
      uVar3 = (undefined1)(int)param_1[2];
      uVar7 = FUN_00e39078(param_1,2,0x10,param_2);
      goto joined_r0x00e3c288;
    }
  }
  uVar5 = 0;
switchD_00e3be0c_caseD_ca:
  return (ulong)(uVar5 & 1);
}


// ==== 00e3c514  FUN_00e3c514  size=1592

/* WARNING: Type propagation algorithm not settling */

ulong FUN_00e3c514(long *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  byte local_a8;
  undefined4 local_a7;
  undefined2 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined *local_60;
  undefined8 local_58;
  void *local_50 [2];
  long local_40;
  undefined8 local_38;
  void *local_28;
  
  switch(param_2) {
  default:
    FUN_00e370e8(&local_38,param_1);
    lVar8 = param_1[5];
    lVar7 = param_1[3];
                    /* try { // try from 00e3c798 to 00e3c7ab has its CatchHandler @ 00e3cc00 */
    FUN_01912ccc(local_90,"invalid byte: 0x",&local_38);
    local_a8 = 10;
    local_a7 = 0x756c6176;
    local_a3 = 0x65;
                    /* try { // try from 00e3c7c8 to 00e3c7df has its CatchHandler @ 00e3cbf0 */
    FUN_00e37528(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e3c7e0 to 00e3c7f3 has its CatchHandler @ 00e3cb94 */
    FUN_00e37194(&local_60,0x70,lVar7,local_78);
    *(undefined1 *)(lVar8 + 0x28) = 1;
    if (*(char *)(lVar8 + 0x29) != '\0') {
      plVar6 = (long *)FUN_01920e78(0x28);
      *plVar6 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar6 + 1) = (undefined4)local_58;
      FUN_0191153c(plVar6 + 2,local_50);
      *plVar6 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar6[4] = local_40;
                    /* try { // try from 00e3cb34 to 00e3cb4b has its CatchHandler @ 00e3cb78 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar6,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
LAB_00e3c804:
    local_60 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(local_50);
    FUN_0068f824(&local_60);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if (((byte)local_38 & 1) != 0) {
      free(local_28);
    }
    goto LAB_00e3c884;
  case 0x43:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar6[3];
    if (pbVar1 == (byte *)plVar6[4]) {
      uVar4 = (**(code **)(*plVar6 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar1 + 1);
      uVar4 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar5 = FUN_00e37e08(param_1,3,"char");
    puVar2 = local_60;
    if ((uVar5 & 1) != 0) {
      if ((int)param_1[2] < 0x80) {
        local_60 = (undefined *)CONCAT71((uint7)(byte)(int)param_1[2],2);
        puVar3 = local_60;
        local_60._3_5_ = SUB85(puVar2,3);
        local_60._0_3_ = (uint3)(ushort)puVar3;
                    /* try { // try from 00e3c924 to 00e3c92b has its CatchHandler @ 00e3cb74 */
        FUN_00839f08(param_1[5],&local_60);
        if (((ulong)local_60 & 1) != 0) {
          free(local_50[0]);
        }
        break;
      }
      FUN_00e370e8(&local_38,param_1);
      lVar8 = param_1[5];
      lVar7 = param_1[3];
                    /* try { // try from 00e3c9b0 to 00e3c9c3 has its CatchHandler @ 00e3cb64 */
      FUN_01912ccc(local_90,"byte after \'C\' must be in range 0x00..0x7F; last byte: 0x",&local_38)
      ;
      local_a8 = 8;
      local_a7 = 0x72616863;
      local_a3 = (ushort)local_a3._1_1_ << 8;
                    /* try { // try from 00e3c9dc to 00e3c9f3 has its CatchHandler @ 00e3cb54 */
      FUN_00e37528(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e3c9f4 to 00e3ca07 has its CatchHandler @ 00e3cb50 */
      FUN_00e37194(&local_60,0x71,lVar7,local_78);
      *(undefined1 *)(lVar8 + 0x28) = 1;
      if (*(char *)(lVar8 + 0x29) != '\0') {
        plVar6 = (long *)FUN_01920e78(0x28);
        *plVar6 = (long)(PTR_DAT_01997f98 + 0x10);
        *(undefined4 *)(plVar6 + 1) = (undefined4)local_58;
        FUN_0191153c(plVar6 + 2,local_50);
        *plVar6 = (long)(PTR_DAT_01999b18 + 0x10);
        plVar6[4] = local_40;
                    /* try { // try from 00e3ca64 to 00e3ca7b has its CatchHandler @ 00e3cb4c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar6,PTR_PTR_01999b20,PTR_FUN_01997f90);
      }
      goto LAB_00e3c804;
    }
LAB_00e3c884:
    uVar4 = 0;
    goto LAB_00e3c988;
  case 0x44:
    local_38 = (undefined *)0x0;
    uVar4 = FUN_00e399d8(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) goto LAB_00e3c988;
    lVar7 = param_1[5];
    local_60 = local_38;
    goto LAB_00e3c5f8;
  case 0x46:
    local_60 = (undefined *)((ulong)local_60._1_7_ << 8);
    FUN_0083982c(param_1[5],&local_60);
    break;
  case 0x48:
    uVar5 = FUN_00e3cc30(param_1);
    return uVar5;
  case 0x49:
    local_38 = (undefined *)((ulong)local_38 & 0xffffffffffff0000);
    uVar4 = FUN_00e395b8(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) goto LAB_00e3c988;
    local_60 = (undefined *)(long)(short)local_38;
    goto LAB_00e3c6f0;
  case 0x4c:
    local_38 = (undefined *)0x0;
    uVar4 = FUN_00e399d8(param_1,3,&local_38);
    local_60 = local_38;
    if ((uVar4 & 1) == 0) goto LAB_00e3c988;
    goto LAB_00e3c6f0;
  case 0x53:
    local_60 = (undefined *)0x0;
    local_58 = 0;
    local_50[0] = (void *)0x0;
                    /* try { // try from 00e3c698 to 00e3c6bb has its CatchHandler @ 00e3cc14 */
    uVar4 = FUN_00e3d4dc(param_1,&local_60,1);
    if ((uVar4 & 1) != 0) {
      FUN_00839f08(param_1[5],&local_60);
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50[0]);
    }
    goto LAB_00e3c988;
  case 0x54:
    uVar4 = 1;
    local_60 = (undefined *)CONCAT71(local_60._1_7_,1);
    FUN_0083982c(param_1[5],&local_60);
    goto LAB_00e3c988;
  case 0x55:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar6[3];
    if (pbVar1 == (byte *)plVar6[4]) {
      uVar4 = (**(code **)(*plVar6 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar1 + 1);
      uVar4 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar5 = FUN_00e37e08(param_1,3,"number");
    if ((uVar5 & 1) == 0) goto LAB_00e3c884;
    local_60 = (undefined *)(ulong)*(byte *)(param_1 + 2);
    FUN_0083a220(param_1[5],&local_60);
    break;
  case 0x5a:
    local_60 = (undefined *)0x0;
    FUN_00839a88(param_1[5],&local_60);
    break;
  case 0x5b:
    uVar5 = FUN_00e3dce4(param_1);
    return uVar5;
  case 100:
    local_38 = (undefined *)((ulong)local_38._4_4_ << 0x20);
    uVar4 = FUN_00e39730(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) goto LAB_00e3c988;
    lVar7 = param_1[5];
    local_60 = (undefined *)(double)(float)local_38;
LAB_00e3c5f8:
    FUN_008395d0(lVar7,&local_60);
    goto LAB_00e3c988;
  case 0x69:
    plVar6 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar6[3];
    if (pbVar1 == (byte *)plVar6[4]) {
      uVar4 = (**(code **)(*plVar6 + 0x50))();
      if (uVar4 == 0xffffffff) {
        lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
        uVar4 = 0xffffffff;
      }
    }
    else {
      plVar6[3] = (long)(pbVar1 + 1);
      uVar4 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar4;
    uVar5 = FUN_00e37e08(param_1,3,"number");
    if ((uVar5 & 1) == 0) goto LAB_00e3c884;
    local_60 = (undefined *)(long)(char)param_1[2];
    FUN_00839cac(param_1[5],&local_60);
    break;
  case 0x6c:
    local_38 = (undefined *)((ulong)local_38._4_4_ << 0x20);
    uVar4 = FUN_00e39730(param_1,3,&local_38);
    if ((uVar4 & 1) == 0) goto LAB_00e3c988;
    local_60 = (undefined *)(long)(int)(float)local_38;
LAB_00e3c6f0:
    FUN_00839cac(param_1[5],&local_60);
    goto LAB_00e3c988;
  case 0x7b:
    uVar5 = FUN_00e3df10(param_1);
    return uVar5;
  case 0xffffffff:
    uVar5 = FUN_00e37e08(param_1,3,"value");
    return uVar5;
  }
  uVar4 = 1;
LAB_00e3c988:
  return (ulong)(uVar4 & 1);
}


// ==== 00e3cc30  FUN_00e3cc30  size=1784

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e3cc30(long *param_1)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 uVar4;
  long lVar5;
  undefined5 uVar6;
  undefined5 uVar7;
  undefined3 uVar8;
  undefined5 uVar9;
  undefined5 uVar10;
  undefined1 *__src;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  undefined1 *__dest;
  lconv *plVar17;
  ulong *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  long lVar21;
  undefined1 *__n;
  long lVar22;
  ulong local_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  byte local_188 [16];
  void *local_178;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined1 *local_158;
  undefined1 *puStack_150;
  undefined1 local_148;
  undefined4 local_144;
  undefined1 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  byte *pbStack_120;
  byte *local_118;
  undefined8 uStack_110;
  ulong local_108;
  undefined8 uStack_100;
  void *local_f8;
  undefined1 *puStack_f0;
  undefined *local_e8;
  undefined *local_e0;
  undefined *local_d8;
  int local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  ulong local_b0;
  byte local_a8;
  undefined7 uStack_a7;
  char cStack_a0;
  char acStack_9f [5];
  undefined2 uStack_9a;
  char cStack_98;
  char acStack_97 [5];
  undefined1 local_92;
  undefined1 uStack_91;
  undefined *local_90;
  uint local_88;
  undefined1 auStack_80 [16];
  long local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_b0 = 0;
  uVar14 = FUN_00e3e368(param_1,&local_b0);
  if ((uVar14 & 1) == 0) {
    uVar20 = 0;
    goto LAB_00e3cf58;
  }
  local_c8 = (undefined1 *)0x0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = (undefined1 *)0x0;
  if (local_b0 != 0) {
    uVar14 = 0;
    do {
      plVar15 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar3 = (byte *)plVar15[3];
      if (pbVar3 == (byte *)plVar15[4]) {
                    /* try { // try from 00e3cce4 to 00e3cd03 has its CatchHandler @ 00e3d4c0 */
        uVar11 = (**(code **)(*plVar15 + 0x50))();
        if (uVar11 == 0xffffffff) {
          lVar21 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                    /* try { // try from 00e3cdbc to 00e3cdbf has its CatchHandler @ 00e3d4c0 */
          FUN_018f6838(lVar21,*(uint *)(lVar21 + 0x20) | 2);
          uVar11 = 0xffffffff;
        }
      }
      else {
        plVar15[3] = (long)(pbVar3 + 1);
        uVar11 = (uint)*pbVar3;
      }
      *(uint *)(param_1 + 2) = uVar11;
      uVar16 = FUN_00e37e08(param_1,3,"number");
      __src = local_c8;
      if ((uVar16 & 1) == 0) {
        uVar20 = 0;
        goto joined_r0x00e3d140;
      }
      uVar4 = (undefined1)(int)param_1[2];
      if (local_c0 < local_b8) {
        *local_c0 = uVar4;
        local_c0 = local_c0 + 1;
      }
      else {
        __n = local_c0 + -(long)local_c8;
        puVar1 = __n + 1;
        if ((long)puVar1 < 0) {
                    /* try { // try from 00e3d2b8 to 00e3d2bf has its CatchHandler @ 00e3d478 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_c8);
        }
        puVar19 = (undefined1 *)(((long)local_b8 - (long)local_c8) * 2);
        if (puVar1 <= puVar19) {
          puVar1 = puVar19;
        }
        if (0x3ffffffffffffffe < (ulong)((long)local_b8 - (long)local_c8)) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          __dest = (undefined1 *)0x0;
          *__n = uVar4;
          puVar19 = __n;
        }
        else {
                    /* try { // try from 00e3cd44 to 00e3cd4b has its CatchHandler @ 00e3d474 */
          __dest = (undefined1 *)FUN_0068b3fc(puVar1);
          puVar19 = __dest + (long)__n;
          *puVar19 = uVar4;
        }
        if (0 < (long)__n) {
          memcpy(__dest,__src,(size_t)__n);
        }
        local_b8 = __dest + (long)puVar1;
        local_c8 = __dest;
        local_c0 = puVar19 + 1;
        if (__src != (undefined1 *)0x0) {
          free(__src);
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < local_b0);
  }
  local_148 = 0;
  local_140 = 0;
  local_e0 = (undefined *)0x0;
  local_d8 = (undefined *)0x0;
  local_144 = 0xffffffff;
  uStack_130 = 0;
  local_138 = 0;
  pbStack_120 = (byte *)0x0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = (byte *)0x0;
  uStack_100 = 0;
  local_108 = 0;
  local_f8 = (void *)0x0;
  puStack_f0 = &DAT_0040e0d9;
  local_e8 = (undefined *)0x0;
  local_158 = local_c8;
  puStack_150 = local_c0;
                    /* try { // try from 00e3ce14 to 00e3ce17 has its CatchHandler @ 00e3d43c */
  plVar17 = localeconv();
  if (plVar17->decimal_point == (char *)0x0) {
    local_d0 = 0x2e;
  }
  else {
    local_d0 = (int)*plVar17->decimal_point;
  }
                    /* try { // try from 00e3ce30 to 00e3ce37 has its CatchHandler @ 00e3d42c */
  iVar12 = FUN_00c21c24(&local_158);
  pbVar2 = local_118;
  local_170 = 0;
  uStack_168 = 0;
  local_160 = (void *)0x0;
  for (pbVar3 = pbStack_120; pbVar3 != pbVar2; pbVar3 = pbVar3 + 1) {
    if (*pbVar3 < 0x20) {
      local_88 = local_88 & 0xffffff00;
      local_90 = (undefined *)0x0;
                    /* try { // try from 00e3ce88 to 00e3cea7 has its CatchHandler @ 00e3d480 */
      FUN_006e8ef4(&local_90,9,9,"<U+%.4X>");
      FUN_01912694(&local_170,&local_90);
    }
    else {
                    /* try { // try from 00e3ce5c to 00e3ce67 has its CatchHandler @ 00e3d47c */
      FUN_01912134(&local_170,*pbVar3);
    }
  }
                    /* try { // try from 00e3ceac to 00e3cf1b has its CatchHandler @ 00e3d440 */
  iVar13 = FUN_00c21c24(&local_158);
  pbVar3 = local_118;
  if (iVar13 == 0xf) {
    if (iVar12 == 5) {
      local_90 = local_e0;
      FUN_0083a220(param_1[5],&local_90);
    }
    else if (iVar12 == 7) {
      local_90 = local_d8;
      FUN_008395d0(param_1[5],&local_90);
    }
    else {
      if (iVar12 != 6) {
        lVar22 = param_1[5];
        lVar21 = param_1[3];
        local_1b8 = 0;
        uStack_1b0 = 0;
        local_1a8 = (void *)0x0;
        for (pbVar2 = pbStack_120; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
          if (*pbVar2 < 0x20) {
            cStack_a0 = '\0';
            local_a8 = 0;
            uStack_a7 = 0;
                    /* try { // try from 00e3cff4 to 00e3d013 has its CatchHandler @ 00e3d454 */
            FUN_006e8ef4(&local_a8,9,9,"<U+%.4X>");
            FUN_01912694(&local_1b8,&local_a8);
          }
          else {
                    /* try { // try from 00e3cfc8 to 00e3cfd3 has its CatchHandler @ 00e3d444 */
            FUN_01912134(&local_1b8,*pbVar2);
          }
        }
                    /* try { // try from 00e3d018 to 00e3d02b has its CatchHandler @ 00e3d41c */
        puVar18 = (ulong *)FUN_019120fc(&local_1b8,0,"invalid number text: ");
        uVar9 = s_high_precision_number_00385e3b._16_5_;
        uVar8 = s_high_precision_number_00385e3b._13_3_;
        uVar6 = s_high_precision_number_00385e3b._8_5_;
        uVar20 = s_high_precision_number_00385e3b._0_8_;
        uStack_198 = puVar18[1];
        local_1a0 = *puVar18;
        local_190 = (void *)puVar18[2];
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = 0;
        uVar10 = s_high_precision_number_00385e3b._16_5_;
        uVar7 = s_high_precision_number_00385e3b._8_5_;
        local_a8 = 0x2a;
        s_high_precision_number_00385e3b[8] = (char)uVar6;
        s_high_precision_number_00385e3b[9] = SUB51(uVar6,1);
        s_high_precision_number_00385e3b[10] = SUB51(uVar6,2);
        s_high_precision_number_00385e3b[0xb] = SUB51(uVar6,3);
        s_high_precision_number_00385e3b[0xc] = SUB51(uVar6,4);
        acStack_9f[0] = s_high_precision_number_00385e3b[8];
        acStack_9f[1] = s_high_precision_number_00385e3b[9];
        acStack_9f[2] = s_high_precision_number_00385e3b[10];
        acStack_9f[3] = s_high_precision_number_00385e3b[0xb];
        acStack_9f[4] = s_high_precision_number_00385e3b[0xc];
        uStack_a7 = (undefined7)uVar20;
        cStack_a0 = SUB81(uVar20,7);
        uStack_9a = (undefined2)uVar8;
        cStack_98 = SUB31(uVar8,2);
        s_high_precision_number_00385e3b[0x10] = (char)uVar9;
        s_high_precision_number_00385e3b[0x11] = SUB51(uVar9,1);
        s_high_precision_number_00385e3b[0x12] = SUB51(uVar9,2);
        s_high_precision_number_00385e3b[0x13] = SUB51(uVar9,3);
        s_high_precision_number_00385e3b[0x14] = SUB51(uVar9,4);
        acStack_97[0] = s_high_precision_number_00385e3b[0x10];
        acStack_97[1] = s_high_precision_number_00385e3b[0x11];
        acStack_97[2] = s_high_precision_number_00385e3b[0x12];
        acStack_97[3] = s_high_precision_number_00385e3b[0x13];
        acStack_97[4] = s_high_precision_number_00385e3b[0x14];
        local_92 = 0;
                    /* try { // try from 00e3d068 to 00e3d07f has its CatchHandler @ 00e3d40c */
        s_high_precision_number_00385e3b._8_5_ = uVar7;
        s_high_precision_number_00385e3b._16_5_ = uVar10;
        FUN_00e37528(local_188,param_1,3,&local_1a0,&local_a8);
                    /* try { // try from 00e3d080 to 00e3d093 has its CatchHandler @ 00e3d38c */
        FUN_00e37194(&local_90,0x73,lVar21,local_188);
        *(undefined1 *)(lVar22 + 0x28) = 1;
        if (*(char *)(lVar22 + 0x29) != '\0') {
          plVar15 = (long *)FUN_01920e78(0x28);
          *plVar15 = (long)(PTR_DAT_01997f98 + 0x10);
          *(uint *)(plVar15 + 1) = local_88;
          FUN_0191153c(plVar15 + 2,auStack_80);
          *plVar15 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar15[4] = local_70;
                    /* try { // try from 00e3d30c to 00e3d323 has its CatchHandler @ 00e3d370 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar15,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        goto LAB_00e3d0a4;
      }
      local_90 = local_e8;
      FUN_00839cac(param_1[5],&local_90);
    }
    uVar20 = 1;
  }
  else {
    lVar22 = param_1[5];
    lVar21 = param_1[3];
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = (void *)0x0;
    for (pbVar2 = pbStack_120; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        cStack_a0 = '\0';
        local_a8 = 0;
        uStack_a7 = 0;
                    /* try { // try from 00e3d1a4 to 00e3d1c3 has its CatchHandler @ 00e3d360 */
        FUN_006e8ef4(&local_a8,9,9,"<U+%.4X>");
        FUN_01912694(&local_1b8,&local_a8);
      }
      else {
                    /* try { // try from 00e3d178 to 00e3d183 has its CatchHandler @ 00e3d350 */
        FUN_01912134(&local_1b8,*pbVar2);
      }
    }
                    /* try { // try from 00e3d1c8 to 00e3d1db has its CatchHandler @ 00e3d340 */
    puVar18 = (ulong *)FUN_019120fc(&local_1b8,0,"invalid number text: ");
    uVar9 = s_high_precision_number_00385e3b._16_5_;
    uVar8 = s_high_precision_number_00385e3b._13_3_;
    uVar6 = s_high_precision_number_00385e3b._8_5_;
    uVar20 = s_high_precision_number_00385e3b._0_8_;
    uStack_198 = puVar18[1];
    local_1a0 = *puVar18;
    local_190 = (void *)puVar18[2];
    puVar18[1] = 0;
    puVar18[2] = 0;
    *puVar18 = 0;
    uVar10 = s_high_precision_number_00385e3b._16_5_;
    uVar7 = s_high_precision_number_00385e3b._8_5_;
    local_a8 = 0x2a;
    s_high_precision_number_00385e3b[8] = (char)uVar6;
    s_high_precision_number_00385e3b[9] = SUB51(uVar6,1);
    s_high_precision_number_00385e3b[10] = SUB51(uVar6,2);
    s_high_precision_number_00385e3b[0xb] = SUB51(uVar6,3);
    s_high_precision_number_00385e3b[0xc] = SUB51(uVar6,4);
    acStack_9f[0] = s_high_precision_number_00385e3b[8];
    acStack_9f[1] = s_high_precision_number_00385e3b[9];
    acStack_9f[2] = s_high_precision_number_00385e3b[10];
    acStack_9f[3] = s_high_precision_number_00385e3b[0xb];
    acStack_9f[4] = s_high_precision_number_00385e3b[0xc];
    uStack_a7 = (undefined7)uVar20;
    cStack_a0 = SUB81(uVar20,7);
    uStack_9a = (undefined2)uVar8;
    cStack_98 = SUB31(uVar8,2);
    s_high_precision_number_00385e3b[0x10] = (char)uVar9;
    s_high_precision_number_00385e3b[0x11] = SUB51(uVar9,1);
    s_high_precision_number_00385e3b[0x12] = SUB51(uVar9,2);
    s_high_precision_number_00385e3b[0x13] = SUB51(uVar9,3);
    s_high_precision_number_00385e3b[0x14] = SUB51(uVar9,4);
    acStack_97[0] = s_high_precision_number_00385e3b[0x10];
    acStack_97[1] = s_high_precision_number_00385e3b[0x11];
    acStack_97[2] = s_high_precision_number_00385e3b[0x12];
    acStack_97[3] = s_high_precision_number_00385e3b[0x13];
    acStack_97[4] = s_high_precision_number_00385e3b[0x14];
    local_92 = 0;
                    /* try { // try from 00e3d218 to 00e3d22f has its CatchHandler @ 00e3d330 */
    s_high_precision_number_00385e3b._8_5_ = uVar7;
    s_high_precision_number_00385e3b._16_5_ = uVar10;
    FUN_00e37528(local_188,param_1,3,&local_1a0,&local_a8);
                    /* try { // try from 00e3d230 to 00e3d243 has its CatchHandler @ 00e3d32c */
    FUN_00e37194(&local_90,0x73,lVar21,local_188);
    *(undefined1 *)(lVar22 + 0x28) = 1;
    if (*(char *)(lVar22 + 0x29) != '\0') {
      plVar15 = (long *)FUN_01920e78(0x28);
      *plVar15 = (long)(PTR_DAT_01997f98 + 0x10);
      *(uint *)(plVar15 + 1) = local_88;
      FUN_0191153c(plVar15 + 2,auStack_80);
      *plVar15 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar15[4] = local_70;
                    /* try { // try from 00e3d2a0 to 00e3d2b7 has its CatchHandler @ 00e3d328 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar15,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
LAB_00e3d0a4:
    local_90 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_80);
    FUN_0068f824(&local_90);
    if ((local_188[0] & 1) != 0) {
      free(local_178);
    }
    if ((local_a8 & 1) != 0) {
      free((void *)CONCAT17(uStack_91,CONCAT16(local_92,CONCAT51(acStack_97,cStack_98))));
    }
    if ((local_1a0 & 1) != 0) {
      free(local_190);
    }
    if ((local_1b8 & 1) != 0) {
      free(local_1a8);
    }
    uVar20 = 0;
  }
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if (pbStack_120 != (byte *)0x0) {
    local_118 = pbStack_120;
    free(pbStack_120);
  }
joined_r0x00e3d140:
  if (local_c8 != (undefined1 *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
LAB_00e3cf58:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return uVar20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e3d4dc  FUN_00e3d4dc  size=1888

/* WARNING: Type propagation algorithm not settling */

byte FUN_00e3d4dc(long *param_1,undefined8 param_2,ulong param_3)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined *puVar14;
  bool bVar15;
  char cVar16;
  short sVar17;
  uint uVar18;
  byte local_c8;
  undefined4 local_c7;
  undefined2 local_c3;
  undefined1 local_c1;
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  long local_60;
  byte local_58 [16];
  void *local_48;
  
  if ((param_3 & 1) != 0) {
    plVar9 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar9[3];
    if (pbVar1 == (byte *)plVar9[4]) {
      uVar7 = (**(code **)(*plVar9 + 0x50))();
      if (uVar7 == 0xffffffff) {
        lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
        uVar7 = 0xffffffff;
      }
    }
    else {
      plVar9[3] = (long)(pbVar1 + 1);
      uVar7 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar7;
  }
  uVar10 = FUN_00e37e08(param_1,3,"value");
  if ((uVar10 & 1) == 0) goto LAB_00e3d964;
  switch((int)param_1[2]) {
  case 0x49:
    local_80 = (undefined *)((ulong)local_80 & 0xffffffffffff0000);
    uVar10 = FUN_00e395b8(param_1,3,&local_80);
    bVar6 = 0;
    if ((uVar10 & 1) == 0) goto LAB_00e3db50;
    sVar3 = (short)local_80;
    if (0 < (short)local_80) {
      sVar17 = 0;
      do {
        plVar9 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar9[3];
        if (pbVar1 == (byte *)plVar9[4]) {
          uVar7 = (**(code **)(*plVar9 + 0x50))();
          if (uVar7 == 0xffffffff) {
            lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
            uVar7 = 0xffffffff;
          }
        }
        else {
          plVar9[3] = (long)(pbVar1 + 1);
          uVar7 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar7;
        bVar6 = FUN_00e37e08(param_1,3,"string");
        if ((bVar6 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        sVar17 = sVar17 + 1;
      } while (sVar17 < sVar3);
      goto LAB_00e3db50;
    }
    break;
  default:
    FUN_00e370e8(local_58,param_1);
    lVar12 = param_1[5];
    lVar11 = param_1[3];
                    /* try { // try from 00e3d668 to 00e3d67b has its CatchHandler @ 00e3dcd4 */
    FUN_01912ccc(local_b0,"expected length type specification (U, i, I, l, L); last byte: 0x",
                 local_58);
    local_c8 = 0xc;
    local_c7 = 0x69727473;
    local_c3 = 0x676e;
    local_c1 = 0;
                    /* try { // try from 00e3d69c to 00e3d6b3 has its CatchHandler @ 00e3dc98 */
    FUN_00e37528(local_98,param_1,3,local_b0,&local_c8);
                    /* try { // try from 00e3d6b4 to 00e3d6c7 has its CatchHandler @ 00e3dc58 */
    FUN_00e37194(&local_80,0x71,lVar11,local_98);
    *(undefined1 *)(lVar12 + 0x28) = 1;
    if (*(char *)(lVar12 + 0x29) != '\0') {
      plVar9 = (long *)FUN_01920e78(0x28);
      *plVar9 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar9 + 1) = local_78;
      FUN_0191153c(plVar9 + 2,auStack_70);
      *plVar9 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar9[4] = local_60;
                    /* try { // try from 00e3dc24 to 00e3dc3b has its CatchHandler @ 00e3dc3c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar9,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_80 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_70);
    FUN_0068f824(&local_80);
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
    if ((local_b0[0] & 1) != 0) {
      free(local_a0);
    }
    if ((local_58[0] & 1) != 0) {
      free(local_48);
    }
    goto LAB_00e3d964;
  case 0x4c:
    local_80 = (undefined *)0x0;
    uVar10 = FUN_00e399d8(param_1,3,&local_80);
    puVar5 = local_80;
    if ((uVar10 & 1) != 0) {
      if ((long)local_80 < 1) {
LAB_00e3da54:
        bVar6 = 1;
        goto LAB_00e3db50;
      }
      puVar14 = (undefined *)0x0;
      bVar15 = true;
      do {
        plVar9 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar9[3];
        if (pbVar1 == (byte *)plVar9[4]) {
          uVar7 = (**(code **)(*plVar9 + 0x50))();
          if (uVar7 == 0xffffffff) {
            lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
            uVar7 = 0xffffffff;
          }
        }
        else {
          plVar9[3] = (long)(pbVar1 + 1);
          uVar7 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar7;
        uVar10 = FUN_00e37e08(param_1,3,"string");
        if ((uVar10 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        puVar14 = puVar14 + 1;
        bVar15 = (long)puVar14 < (long)puVar5;
      } while (puVar5 != puVar14);
      goto LAB_00e3d924;
    }
LAB_00e3d964:
    bVar6 = 0;
    goto LAB_00e3db50;
  case 0x55:
    plVar9 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar9[3];
    if (pbVar1 == (byte *)plVar9[4]) {
      uVar7 = (**(code **)(*plVar9 + 0x50))();
      if (uVar7 == 0xffffffff) {
        lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
        uVar7 = 0xffffffff;
      }
    }
    else {
      plVar9[3] = (long)(pbVar1 + 1);
      uVar7 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar7;
    uVar10 = FUN_00e37e08(param_1,3,"number");
    if ((uVar10 & 1) == 0) goto LAB_00e3d964;
    uVar7 = *(uint *)(param_1 + 2);
    if ((uVar7 & 0xff) != 0) {
      uVar18 = 0;
      do {
        plVar9 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar9[3];
        if (pbVar1 == (byte *)plVar9[4]) {
          uVar8 = (**(code **)(*plVar9 + 0x50))();
          if (uVar8 == 0xffffffff) {
            lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
            uVar8 = 0xffffffff;
          }
        }
        else {
          plVar9[3] = (long)(pbVar1 + 1);
          uVar8 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar8;
        bVar6 = FUN_00e37e08(param_1,3,"string");
        if ((bVar6 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        uVar18 = uVar18 + 1;
      } while ((uVar18 & 0xff) < (uVar7 & 0xff));
      goto LAB_00e3db50;
    }
    break;
  case 0x69:
    plVar9 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar9[3];
    if (pbVar1 == (byte *)plVar9[4]) {
      uVar7 = (**(code **)(*plVar9 + 0x50))();
      if (uVar7 == 0xffffffff) {
        lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
        uVar7 = 0xffffffff;
      }
    }
    else {
      plVar9[3] = (long)(pbVar1 + 1);
      uVar7 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar7;
    uVar10 = FUN_00e37e08(param_1,3,"number");
    if ((uVar10 & 1) == 0) goto LAB_00e3d964;
    cVar2 = (char)(int)param_1[2];
    if ('\0' < cVar2) {
      cVar16 = '\0';
      do {
        plVar9 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar9[3];
        if (pbVar1 == (byte *)plVar9[4]) {
          uVar7 = (**(code **)(*plVar9 + 0x50))();
          if (uVar7 == 0xffffffff) {
            lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
            uVar7 = 0xffffffff;
          }
        }
        else {
          plVar9[3] = (long)(pbVar1 + 1);
          uVar7 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar7;
        bVar6 = FUN_00e37e08(param_1,3,"string");
        if ((bVar6 & 1) == 0) break;
        FUN_01912134(param_2,(int)param_1[2]);
        cVar16 = cVar16 + '\x01';
      } while (cVar16 < cVar2);
      goto LAB_00e3db50;
    }
    break;
  case 0x6c:
    local_80 = (undefined *)((ulong)local_80 & 0xffffffff00000000);
    uVar10 = FUN_00e39730(param_1,3,&local_80);
    bVar6 = 0;
    if ((uVar10 & 1) == 0) goto LAB_00e3db50;
    iVar4 = (int)local_80;
    if ((int)local_80 < 1) goto LAB_00e3da54;
    iVar13 = 0;
    bVar15 = true;
    do {
      plVar9 = (long *)param_1[1];
      param_1[3] = param_1[3] + 1;
      pbVar1 = (byte *)plVar9[3];
      if (pbVar1 == (byte *)plVar9[4]) {
        uVar7 = (**(code **)(*plVar9 + 0x50))();
        if (uVar7 == 0xffffffff) {
          lVar11 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_018f6838(lVar11,*(uint *)(lVar11 + 0x20) | 2);
          uVar7 = 0xffffffff;
        }
      }
      else {
        plVar9[3] = (long)(pbVar1 + 1);
        uVar7 = (uint)*pbVar1;
      }
      *(uint *)(param_1 + 2) = uVar7;
      uVar10 = FUN_00e37e08(param_1,3,"string");
      if ((uVar10 & 1) == 0) break;
      FUN_01912134(param_2,(int)param_1[2]);
      iVar13 = iVar13 + 1;
      bVar15 = iVar13 < iVar4;
    } while (iVar4 != iVar13);
LAB_00e3d924:
    bVar6 = bVar15 ^ 1;
    goto LAB_00e3db50;
  }
  bVar6 = 1;
LAB_00e3db50:
  return bVar6 & 1;
}


// ==== 00e3dce4  FUN_00e3dce4  size=556

undefined8 FUN_00e3dce4(long *param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong local_38;
  int local_30;
  undefined1 local_24 [4];
  undefined8 local_18;
  
  local_38 = 0;
  local_30 = 0;
  uVar4 = FUN_00e3e7b4(param_1,&local_38);
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  lVar7 = param_1[5];
  if (local_38 == 0xffffffffffffffff) {
    local_24[0] = 2;
    local_18 = FUN_008390f8(lVar7,local_24);
    puVar2 = *(undefined8 **)(lVar7 + 0x10);
    if (puVar2 < *(undefined8 **)(lVar7 + 0x18)) {
      *puVar2 = local_18;
      *(undefined8 **)(lVar7 + 0x10) = puVar2 + 1;
    }
    else {
      FUN_0069c6e4(lVar7 + 8,&local_18);
    }
    uVar3 = *(uint *)(param_1 + 2);
LAB_00e3de60:
    if (uVar3 != 0x5d) {
      uVar4 = FUN_00e3c514(param_1);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
      do {
        plVar5 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar5[3];
        if (pbVar1 == (byte *)plVar5[4]) {
          uVar3 = (**(code **)(*plVar5 + 0x50))();
          if (uVar3 == 0xffffffff) {
            lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
            uVar3 = 0xffffffff;
            *(undefined4 *)(param_1 + 2) = 0xffffffff;
            break;
          }
        }
        else {
          plVar5[3] = (long)(pbVar1 + 1);
          uVar3 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar3;
      } while (uVar3 == 0x4e);
      goto LAB_00e3de60;
    }
  }
  else {
    uVar4 = FUN_00e38f10(lVar7);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if (local_30 != 0x4e) {
      if (local_30 == 0) {
        if (local_38 != 0) {
          uVar4 = 0;
LAB_00e3dd5c:
          do {
            plVar5 = (long *)param_1[1];
            param_1[3] = param_1[3] + 1;
            pbVar1 = (byte *)plVar5[3];
            if (pbVar1 == (byte *)plVar5[4]) {
              uVar3 = (**(code **)(*plVar5 + 0x50))();
              if (uVar3 != 0xffffffff) goto LAB_00e3dd50;
              lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
              *(undefined4 *)(param_1 + 2) = 0xffffffff;
            }
            else {
              plVar5[3] = (long)(pbVar1 + 1);
              uVar3 = (uint)*pbVar1;
LAB_00e3dd50:
              *(uint *)(param_1 + 2) = uVar3;
              if (uVar3 == 0x4e) goto LAB_00e3dd5c;
            }
            uVar6 = FUN_00e3c514(param_1);
            if ((uVar6 & 1) == 0) {
              return 0;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_38);
        }
      }
      else if (local_38 != 0) {
        uVar4 = FUN_00e3c514(param_1);
        if ((uVar4 & 1) == 0) {
          return 0;
        }
        uVar4 = 0;
        while (uVar4 = uVar4 + 1, uVar4 < local_38) {
          uVar6 = FUN_00e3c514(param_1,local_30);
          if ((uVar6 & 1) == 0) {
            return 0;
          }
        }
      }
    }
  }
  *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
  return 1;
}


// ==== 00e3df10  FUN_00e3df10  size=1060

undefined8 FUN_00e3df10(long *param_1)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong local_68;
  undefined8 local_60;
  undefined1 *local_58;
  ulong local_50;
  int local_48;
  undefined1 local_40 [8];
  ulong *local_38;
  
  local_50 = 0;
  local_48 = 0;
  uVar3 = FUN_00e3e7b4(param_1,&local_50);
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  local_68 = 0;
  local_60 = 0;
  local_58 = (undefined1 *)0x0;
  lVar7 = param_1[5];
  if (local_50 == 0xffffffffffffffff) {
    local_40[0] = 1;
                    /* try { // try from 00e3e018 to 00e3e023 has its CatchHandler @ 00e3e334 */
    local_38 = (ulong *)FUN_008390f8(lVar7,local_40);
    plVar5 = *(long **)(lVar7 + 0x10);
    if (plVar5 < *(long **)(lVar7 + 0x18)) {
      *plVar5 = (long)local_38;
      *(long **)(lVar7 + 0x10) = plVar5 + 1;
    }
    else {
                    /* try { // try from 00e3e15c to 00e3e163 has its CatchHandler @ 00e3e334 */
      FUN_0069c6e4(lVar7 + 8,&local_38);
    }
    if ((int)param_1[2] != 0x7d) {
LAB_00e3e18c:
      do {
                    /* try { // try from 00e3e18c to 00e3e1c7 has its CatchHandler @ 00e3e33c */
        uVar3 = FUN_00e3d4dc(param_1,&local_68,0);
        if ((uVar3 & 1) == 0) goto LAB_00e3e31c;
        lVar8 = param_1[5];
        local_38 = &local_68;
        lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x10) + -8) + 8),&local_68,
                             &DAT_0047da74,&local_38,local_40);
        *(long *)(lVar8 + 0x20) = lVar7 + 0x38;
        do {
          plVar5 = (long *)param_1[1];
          param_1[3] = param_1[3] + 1;
          pbVar1 = (byte *)plVar5[3];
          if (pbVar1 == (byte *)plVar5[4]) {
                    /* try { // try from 00e3e210 to 00e3e217 has its CatchHandler @ 00e3e34c */
            uVar2 = (**(code **)(*plVar5 + 0x50))();
            if (uVar2 == 0xffffffff) {
              lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                    /* try { // try from 00e3e238 to 00e3e24b has its CatchHandler @ 00e3e33c */
              FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
              *(undefined4 *)(param_1 + 2) = 0xffffffff;
              break;
            }
          }
          else {
            plVar5[3] = (long)(pbVar1 + 1);
            uVar2 = (uint)*pbVar1;
          }
          *(uint *)(param_1 + 2) = uVar2;
        } while (uVar2 == 0x4e);
        uVar3 = FUN_00e3c514(param_1);
        if ((uVar3 & 1) == 0) goto LAB_00e3e31c;
        do {
          plVar5 = (long *)param_1[1];
          param_1[3] = param_1[3] + 1;
          pbVar1 = (byte *)plVar5[3];
          if (pbVar1 == (byte *)plVar5[4]) {
                    /* try { // try from 00e3e290 to 00e3e293 has its CatchHandler @ 00e3e348 */
            uVar2 = (**(code **)(*plVar5 + 0x50))();
            if (uVar2 == 0xffffffff) {
              lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                    /* try { // try from 00e3e2b4 to 00e3e2b7 has its CatchHandler @ 00e3e33c */
              FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
              uVar2 = 0xffffffff;
              *(undefined4 *)(param_1 + 2) = 0xffffffff;
              break;
            }
          }
          else {
            plVar5[3] = (long)(pbVar1 + 1);
            uVar2 = (uint)*pbVar1;
          }
          *(uint *)(param_1 + 2) = uVar2;
        } while (uVar2 == 0x4e);
        if ((local_68 & 1) == 0) {
          local_68 = local_68 & 0xffffffffffff0000;
          if (uVar2 == 0x7d) break;
          goto LAB_00e3e18c;
        }
        *local_58 = 0;
        local_60 = 0;
      } while ((int)param_1[2] != 0x7d);
    }
  }
  else {
                    /* try { // try from 00e3df50 to 00e3df57 has its CatchHandler @ 00e3e334 */
    uVar3 = FUN_00e37a6c(lVar7);
    if ((uVar3 & 1) == 0) {
LAB_00e3e31c:
      uVar6 = 0;
      goto joined_r0x00e3e2f8;
    }
    if (local_48 == 0) {
      if (local_50 != 0) {
        uVar3 = 0;
LAB_00e3e06c:
        do {
                    /* try { // try from 00e3e06c to 00e3e0a7 has its CatchHandler @ 00e3e338 */
          uVar4 = FUN_00e3d4dc(param_1,&local_68,1);
          if ((uVar4 & 1) == 0) goto LAB_00e3e31c;
          lVar8 = param_1[5];
          local_38 = &local_68;
          lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x10) + -8) + 8),
                               &local_68,&DAT_0047da74,&local_38,local_40);
          *(long *)(lVar8 + 0x20) = lVar7 + 0x38;
          do {
            plVar5 = (long *)param_1[1];
            param_1[3] = param_1[3] + 1;
            pbVar1 = (byte *)plVar5[3];
            if (pbVar1 == (byte *)plVar5[4]) {
                    /* try { // try from 00e3e0f0 to 00e3e0f7 has its CatchHandler @ 00e3e344 */
              uVar2 = (**(code **)(*plVar5 + 0x50))();
              if (uVar2 == 0xffffffff) {
                lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
                    /* try { // try from 00e3e118 to 00e3e12b has its CatchHandler @ 00e3e338 */
                FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
                *(undefined4 *)(param_1 + 2) = 0xffffffff;
                break;
              }
            }
            else {
              plVar5[3] = (long)(pbVar1 + 1);
              uVar2 = (uint)*pbVar1;
            }
            *(uint *)(param_1 + 2) = uVar2;
          } while (uVar2 == 0x4e);
          uVar4 = FUN_00e3c514(param_1);
          if ((uVar4 & 1) == 0) goto LAB_00e3e31c;
          if ((local_68 & 1) == 0) {
            local_68 = local_68 & 0xffffffffffff0000;
            uVar3 = uVar3 + 1;
            if (local_50 <= uVar3) break;
            goto LAB_00e3e06c;
          }
          *local_58 = 0;
          local_60 = 0;
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_50);
      }
    }
    else if (local_50 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
                    /* try { // try from 00e3df94 to 00e3dfe3 has its CatchHandler @ 00e3e340 */
          uVar4 = FUN_00e3d4dc(param_1,&local_68,1);
          if ((uVar4 & 1) == 0) goto LAB_00e3e31c;
          lVar8 = param_1[5];
          local_38 = &local_68;
          lVar7 = FUN_006e6f14(*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x10) + -8) + 8),
                               &local_68,&DAT_0047da74,&local_38,local_40);
          *(long *)(lVar8 + 0x20) = lVar7 + 0x38;
          uVar4 = FUN_00e3c514(param_1,local_48);
          if ((uVar4 & 1) == 0) goto LAB_00e3e31c;
          if ((local_68 & 1) == 0) break;
          *local_58 = 0;
          local_60 = 0;
          uVar3 = uVar3 + 1;
          if (local_50 <= uVar3) goto LAB_00e3e2e0;
        }
        local_68 = local_68 & 0xffffffffffff0000;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_50);
    }
  }
LAB_00e3e2e0:
  uVar6 = 1;
  *(long *)(param_1[5] + 0x10) = *(long *)(param_1[5] + 0x10) + -8;
joined_r0x00e3e2f8:
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return uVar6;
}


// ==== 00e3e368  FUN_00e3e368  size=932

/* WARNING: Type propagation algorithm not settling */

uint FUN_00e3e368(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  byte local_a8;
  undefined4 local_a7;
  undefined1 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  long local_40;
  byte local_38 [16];
  void *local_28;
  
  do {
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        goto switchD_00e3e3e8_caseD_4a;
      }
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar2;
  } while (uVar2 == 0x4e);
  switch(uVar2) {
  case 0x49:
    local_60 = (undefined *)((ulong)local_60 & 0xffffffffffff0000);
    uVar2 = FUN_00e395b8(param_1,3,&local_60);
    if ((uVar2 & 1) != 0) {
      *param_2 = (long)(short)local_60;
    }
    goto LAB_00e3e618;
  default:
switchD_00e3e3e8_caseD_4a:
    FUN_00e370e8(local_38,param_1);
    lVar6 = param_1[5];
    lVar5 = param_1[3];
                    /* try { // try from 00e3e560 to 00e3e573 has its CatchHandler @ 00e3e798 */
    FUN_01912ccc(local_90,
                 "expected length type specification (U, i, I, l, L) after \'#\'; last byte: 0x",
                 local_38);
    local_a8 = 8;
    local_a7 = 0x657a6973;
    local_a3 = 0;
                    /* try { // try from 00e3e58c to 00e3e5a3 has its CatchHandler @ 00e3e768 */
    FUN_00e37528(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e3e5a4 to 00e3e5b7 has its CatchHandler @ 00e3e728 */
    FUN_00e37194(&local_60,0x71,lVar5,local_78);
    *(undefined1 *)(lVar6 + 0x28) = 1;
    if (*(char *)(lVar6 + 0x29) != '\0') {
      plVar3 = (long *)FUN_01920e78(0x28);
      *plVar3 = (long)(PTR_DAT_01997f98 + 0x10);
      *(undefined4 *)(plVar3 + 1) = local_58;
      FUN_0191153c(plVar3 + 2,auStack_50);
      *plVar3 = (long)(PTR_DAT_01999b18 + 0x10);
      plVar3[4] = local_40;
                    /* try { // try from 00e3e6f4 to 00e3e70b has its CatchHandler @ 00e3e70c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar3,PTR_PTR_01999b20,PTR_FUN_01997f90);
    }
    local_60 = PTR_DAT_01997f98 + 0x10;
    FUN_019237ac(auStack_50);
    FUN_0068f824(&local_60);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    break;
  case 0x4c:
    local_60 = (undefined *)0x0;
    uVar2 = FUN_00e399d8(param_1,3,&local_60);
    if ((uVar2 & 1) != 0) {
      *param_2 = (ulong)local_60;
    }
    goto LAB_00e3e618;
  case 0x55:
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
        uVar2 = 0xffffffff;
      }
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar2;
    uVar4 = FUN_00e37e08(param_1,3,"number");
    if ((uVar4 & 1) != 0) {
      uVar4 = (ulong)*(byte *)(param_1 + 2);
LAB_00e3e51c:
      *param_2 = uVar4;
      uVar2 = 1;
      goto LAB_00e3e618;
    }
    break;
  case 0x69:
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar5 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 2);
        uVar2 = 0xffffffff;
      }
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar2;
    uVar4 = FUN_00e37e08(param_1,3,"number");
    if ((uVar4 & 1) != 0) {
      uVar4 = (ulong)(char)param_1[2];
      goto LAB_00e3e51c;
    }
    break;
  case 0x6c:
    local_60 = (undefined *)((ulong)local_60 & 0xffffffff00000000);
    uVar2 = FUN_00e39730(param_1,3,&local_60);
    if ((uVar2 & 1) != 0) {
      *param_2 = (long)(int)local_60;
    }
    goto LAB_00e3e618;
  }
  uVar2 = 0;
LAB_00e3e618:
  return uVar2 & 1;
}


// ==== 00e3e7b4  FUN_00e3e7b4  size=856

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00e3e7b4(long *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  byte local_a8;
  undefined4 local_a7;
  undefined1 local_a3;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  long local_40;
  byte local_38 [16];
  void *local_28;
  
  *param_2 = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 1) = 0;
  do {
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        return 1;
      }
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar2;
  } while (uVar2 == 0x4e);
  if (uVar2 != 0x23) {
    if (uVar2 != 0x24) {
      return 1;
    }
    plVar3 = (long *)param_1[1];
    param_1[3] = param_1[3] + 1;
    pbVar1 = (byte *)plVar3[3];
    if (pbVar1 == (byte *)plVar3[4]) {
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
        uVar2 = 0xffffffff;
      }
    }
    else {
      plVar3[3] = (long)(pbVar1 + 1);
      uVar2 = (uint)*pbVar1;
    }
    *(uint *)(param_1 + 2) = uVar2;
    *(uint *)(param_2 + 1) = uVar2;
    uVar4 = FUN_00e37e08(param_1,3,"type");
    if ((uVar4 & 1) != 0) {
      do {
        plVar3 = (long *)param_1[1];
        param_1[3] = param_1[3] + 1;
        pbVar1 = (byte *)plVar3[3];
        if (pbVar1 == (byte *)plVar3[4]) {
          uVar2 = (**(code **)(*plVar3 + 0x50))();
          if (uVar2 == 0xffffffff) {
            lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
            *(undefined4 *)(param_1 + 2) = 0xffffffff;
            goto LAB_00e3e95c;
          }
        }
        else {
          plVar3[3] = (long)(pbVar1 + 1);
          uVar2 = (uint)*pbVar1;
        }
        *(uint *)(param_1 + 2) = uVar2;
      } while (uVar2 == 0x4e);
      if (uVar2 == 0x23) goto LAB_00e3e920;
LAB_00e3e95c:
      uVar4 = FUN_00e37e08(param_1,3,"value");
      if ((uVar4 & 1) != 0) {
        FUN_00e370e8(local_38,param_1);
        lVar7 = param_1[5];
        lVar6 = param_1[3];
                    /* try { // try from 00e3e988 to 00e3e99b has its CatchHandler @ 00e3eb98 */
        FUN_01912ccc(local_90,"expected \'#\' after type information; last byte: 0x",local_38);
        local_a8 = 8;
        local_a7 = 0x657a6973;
        local_a3 = 0;
                    /* try { // try from 00e3e9b4 to 00e3e9cb has its CatchHandler @ 00e3eb68 */
        FUN_00e37528(local_78,param_1,3,local_90,&local_a8);
                    /* try { // try from 00e3e9cc to 00e3e9df has its CatchHandler @ 00e3eb28 */
        FUN_00e37194(&local_60,0x70,lVar6,local_78);
        *(undefined1 *)(lVar7 + 0x28) = 1;
        if (*(char *)(lVar7 + 0x29) != '\0') {
          plVar3 = (long *)FUN_01920e78(0x28);
          *plVar3 = (long)(PTR_DAT_01997f98 + 0x10);
          *(undefined4 *)(plVar3 + 1) = local_58;
          FUN_0191153c(plVar3 + 2,auStack_50);
          *plVar3 = (long)(PTR_DAT_01999b18 + 0x10);
          plVar3[4] = local_40;
                    /* try { // try from 00e3eaf4 to 00e3eb0b has its CatchHandler @ 00e3eb0c */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar3,PTR_PTR_01999b20,PTR_FUN_01997f90);
        }
        local_60 = PTR_DAT_01997f98 + 0x10;
        FUN_019237ac(auStack_50);
        FUN_0068f824(&local_60);
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
        if ((local_90[0] & 1) != 0) {
          free(local_80);
        }
        if ((local_38[0] & 1) != 0) {
          free(local_28);
        }
      }
    }
    return 0;
  }
LAB_00e3e920:
  uVar5 = FUN_00e3e368(param_1,param_2);
  return uVar5;
}


// ==== 00e46308  FUN_00e46308  size=208

void FUN_00e46308(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined1 local_48 [8];
  undefined8 local_40;
  long *local_38;
  
  local_40 = *param_2;
  plVar1 = (long *)param_2[1];
  if (plVar1 == (long *)0x0) {
    local_48[0] = 1;
    local_38 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,plVar1 + 1);
    local_48[0] = 1;
    local_38 = plVar1;
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 00e4635c to 00e46367 has its CatchHandler @ 00e463d8 */
  FUN_00e46440(local_48,param_1);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return;
}


// ==== 00e46440  FUN_00e46440  size=2260

void FUN_00e46440(char *param_1,undefined1 *param_2)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  bool bVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  uint uVar11;
  long *plVar12;
  byte *pbVar13;
  long *plVar14;
  undefined1 *puVar15;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 local_50;
  undefined8 local_48;
  
  pbVar8 = (byte *)&local_50;
  switch(*param_2) {
  case 0:
    puVar7 = *(undefined8 **)(param_1 + 8);
    uVar10 = 0xc0;
    UNRECOVERED_JUMPTABLE = *(code **)*puVar7;
    goto LAB_00e46574;
  case 1:
    uVar20 = *(ulong *)(*(long *)(param_2 + 8) + 0x10);
    uVar11 = (uint)uVar20;
    if (uVar20 < 0x10) {
      local_50 = CONCAT71(local_50._1_7_,(char)uVar20) | 0x80;
      plVar12 = *(long **)(param_1 + 8);
      uVar9 = 1;
    }
    else if (uVar20 >> 0x10 == 0) {
      (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xde);
      uVar5 = (ushort)uVar20;
      if (*param_1 != '\0') {
        uVar5 = (ushort)(uVar20 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
      }
      local_50 = CONCAT62(local_50._2_6_,uVar5);
      plVar12 = *(long **)(param_1 + 8);
      uVar9 = 2;
    }
    else {
      if (uVar20 >> 0x20 != 0) goto LAB_00e46970;
      (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xdf);
      if (*param_1 != '\0') {
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
      }
      local_50 = CONCAT44(local_50._4_4_,uVar11);
      plVar12 = *(long **)(param_1 + 8);
      uVar9 = 4;
    }
    (**(code **)(*plVar12 + 8))(plVar12,&local_50,uVar9);
LAB_00e46970:
    plVar21 = *(undefined8 **)(param_2 + 8) + 1;
    plVar12 = (long *)**(undefined8 **)(param_2 + 8);
    if (plVar12 == plVar21) {
      return;
    }
    do {
      local_48 = 0;
      local_50 = CONCAT71(local_50._1_7_,3);
      uVar9 = FUN_0068b3fc(0x18);
                    /* try { // try from 00e469b4 to 00e469bb has its CatchHandler @ 00e46d2c */
      FUN_01911874(uVar9,plVar12 + 4);
      local_48 = uVar9;
                    /* try { // try from 00e469c0 to 00e469cb has its CatchHandler @ 00e46d14 */
      FUN_00e46440(param_1,&local_50);
      FUN_006df418(&local_48,local_50 & 0xff);
      FUN_00e46440(param_1,plVar12 + 7);
      plVar14 = (long *)plVar12[1];
      if ((long *)plVar12[1] == (long *)0x0) {
        plVar14 = plVar12 + 2;
        plVar17 = (long *)*plVar14;
        if ((long *)*plVar17 != plVar12) {
          do {
            lVar18 = *plVar14;
            plVar14 = (long *)(lVar18 + 0x10);
            plVar17 = (long *)*plVar14;
          } while (*plVar17 != lVar18);
        }
      }
      else {
        do {
          plVar17 = plVar14;
          plVar14 = (long *)*plVar17;
        } while ((long *)*plVar17 != (long *)0x0);
      }
      plVar12 = plVar17;
    } while (plVar17 != plVar21);
    return;
  case 2:
    uVar20 = (*(long **)(param_2 + 8))[1] - **(long **)(param_2 + 8);
    uVar19 = (long)uVar20 >> 4;
    if (uVar19 < 0x10) {
      local_50 = CONCAT71(local_50._1_7_,(char)((uint)uVar20 >> 4)) | 0x90;
      plVar12 = *(long **)(param_1 + 8);
      uVar9 = 1;
    }
    else {
      uVar4 = (undefined1)(uVar19 >> 8);
      if (uVar19 >> 0x10 == 0) {
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xdc);
        local_50._0_2_ = (short)(uVar20 >> 4);
        if (*param_1 != '\0') {
          local_50._0_2_ = CONCAT11((char)(uVar20 >> 4),uVar4);
        }
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 2;
      }
      else {
        if (uVar19 >> 0x20 != 0) goto LAB_00e46a74;
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xdd);
        local_50 = CONCAT44(local_50._4_4_,(int)(uVar20 >> 4));
        if (*param_1 != '\0') {
          local_50 = CONCAT53(CONCAT41(local_50._4_4_,(char)(uVar20 >> 4)),
                              CONCAT12(uVar4,CONCAT11((char)(uVar19 >> 0x10),(char)(uVar19 >> 0x18))
                                      ));
        }
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 4;
      }
    }
    (**(code **)(*plVar12 + 8))(plVar12,&local_50,uVar9);
LAB_00e46a74:
    lVar1 = (*(long **)(param_2 + 8))[1];
    for (lVar18 = **(long **)(param_2 + 8); lVar18 != lVar1; lVar18 = lVar18 + 0x10) {
      FUN_00e46440(param_1,lVar18);
    }
    return;
  case 3:
    bVar2 = **(byte **)(param_2 + 8);
    if ((bVar2 & 1) == 0) {
      uVar20 = (ulong)(bVar2 >> 1);
      if (uVar20 < 0x20) goto LAB_00e467f8;
LAB_00e46508:
      uVar11 = (uint)uVar20;
      if (uVar20 < 0x100) {
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xd9);
        local_50 = CONCAT71(local_50._1_7_,(char)uVar20);
        goto LAB_00e468a0;
      }
      if (uVar20 >> 0x10 == 0) {
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xda);
        uVar5 = (ushort)uVar20;
        if (*param_1 != '\0') {
          uVar5 = (ushort)(uVar20 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
        }
        local_50 = CONCAT62(local_50._2_6_,uVar5);
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 2;
        goto LAB_00e468ac;
      }
      if (uVar20 >> 0x20 == 0) {
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xdb);
        if (*param_1 != '\0') {
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        }
        local_50 = CONCAT44(local_50._4_4_,uVar11);
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 4;
        goto LAB_00e468ac;
      }
    }
    else {
      uVar20 = *(ulong *)(*(byte **)(param_2 + 8) + 8);
      if (0x1f < uVar20) goto LAB_00e46508;
LAB_00e467f8:
      local_50 = CONCAT71(local_50._1_7_,(char)uVar20) | 0xa0;
LAB_00e468a0:
      plVar12 = *(long **)(param_1 + 8);
      uVar9 = 1;
LAB_00e468ac:
      (**(code **)(*plVar12 + 8))(plVar12,&local_50,uVar9);
    }
    pbVar13 = *(byte **)(param_2 + 8);
    plVar12 = *(long **)(param_1 + 8);
    if ((*pbVar13 & 1) == 0) {
      pbVar8 = pbVar13 + 1;
      uVar20 = (ulong)(*pbVar13 >> 1);
    }
    else {
      uVar20 = *(ulong *)(pbVar13 + 8);
      pbVar8 = *(byte **)(pbVar13 + 0x10);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 8);
    break;
  case 4:
    puVar7 = *(undefined8 **)(param_1 + 8);
    UNRECOVERED_JUMPTABLE = *(code **)*puVar7;
    uVar10 = 0xffffffc2;
    if (param_2[8] != '\0') {
      uVar10 = 0xffffffc3;
    }
LAB_00e46574:
                    /* WARNING: Could not recover jumptable at 0x00e46588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(puVar7,uVar10);
    return;
  case 5:
    uVar20 = *(ulong *)(param_2 + 8);
    if ((long)uVar20 < 0) {
      if ((long)(uVar20 + 0x20) < 0 == SCARRY8(uVar20,0x20)) goto LAB_00e4686c;
      if ((long)(uVar20 + 0x80) < 0 == SCARRY8(uVar20,0x80)) {
        puVar7 = *(undefined8 **)(param_1 + 8);
        uVar9 = 0xd0;
        goto LAB_00e46850;
      }
      if ((long)(uVar20 + 0x8000) < 0 == SCARRY8(uVar20,0x8000)) {
        puVar7 = *(undefined8 **)(param_1 + 8);
        uVar9 = 0xd1;
        goto LAB_00e46aa8;
      }
      puVar7 = *(undefined8 **)(param_1 + 8);
      UNRECOVERED_JUMPTABLE = *(code **)*puVar7;
      if (-0x80000001 < (long)uVar20) {
        uVar9 = 0xd2;
        goto LAB_00e46bd4;
      }
      (*UNRECOVERED_JUMPTABLE)(puVar7,0xd3);
      uVar20 = *(ulong *)(param_2 + 8);
      local_50 = uVar20;
      if (*param_1 != '\0') {
        local_50._0_7_ = (undefined7)uVar20;
        local_50 = CONCAT17((char)uVar20,(undefined7)local_50);
        puVar16 = (undefined1 *)((ulong)&local_50 | 3);
        local_50 = CONCAT71(CONCAT61(local_50._2_6_,(char)(uVar20 >> 0x30)),(char)(uVar20 >> 0x38));
        local_50._0_7_ = CONCAT16((char)(uVar20 >> 8),(undefined6)local_50);
        local_50 = CONCAT17((char)uVar20,(undefined7)local_50);
        puVar15 = (undefined1 *)((ulong)&local_50 | 5);
        do {
          uVar4 = puVar16[-1];
          puVar16[-1] = *puVar15;
          *puVar15 = uVar4;
          bVar6 = puVar16 < puVar15 + -1;
          puVar16 = puVar16 + 1;
          puVar15 = puVar15 + -1;
        } while (bVar6);
      }
    }
    else {
      if (uVar20 < 0x80) goto LAB_00e4686c;
      if (uVar20 < 0x100) goto LAB_00e46848;
      if (uVar20 >> 0x10 == 0) goto LAB_00e46aa0;
      puVar7 = *(undefined8 **)(param_1 + 8);
      UNRECOVERED_JUMPTABLE = *(code **)*puVar7;
      if (uVar20 >> 0x20 == 0) goto LAB_00e46bd0;
      (*UNRECOVERED_JUMPTABLE)(puVar7,0xcf);
      uVar20 = *(ulong *)(param_2 + 8);
      local_50 = uVar20;
      if (*param_1 != '\0') {
        local_50._0_7_ = (undefined7)uVar20;
        local_50 = CONCAT17((char)uVar20,(undefined7)local_50);
        puVar16 = (undefined1 *)((ulong)&local_50 | 3);
        local_50 = CONCAT71(CONCAT61(local_50._2_6_,(char)(uVar20 >> 0x30)),(char)(uVar20 >> 0x38));
        local_50._0_7_ = CONCAT16((char)(uVar20 >> 8),(undefined6)local_50);
        local_50 = CONCAT17((char)uVar20,(undefined7)local_50);
        puVar15 = (undefined1 *)((ulong)&local_50 | 5);
        do {
          uVar4 = puVar16[-1];
          puVar16[-1] = *puVar15;
          *puVar15 = uVar4;
          bVar6 = puVar16 < puVar15 + -1;
          puVar16 = puVar16 + 1;
          puVar15 = puVar15 + -1;
        } while (bVar6);
      }
    }
LAB_00e46b7c:
    plVar12 = *(long **)(param_1 + 8);
    uVar20 = 8;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 8);
    pbVar8 = (byte *)&local_50;
    break;
  case 6:
    uVar20 = *(ulong *)(param_2 + 8);
    if (0x7f < uVar20) {
      if (0xff < uVar20) {
        if (uVar20 >> 0x10 == 0) {
LAB_00e46aa0:
          puVar7 = *(undefined8 **)(param_1 + 8);
          uVar9 = 0xcd;
LAB_00e46aa8:
          (**(code **)*puVar7)(puVar7,uVar9);
          uVar9 = *(undefined8 *)(param_2 + 8);
          uVar5 = (ushort)uVar9;
          if (*param_1 != '\0') {
            uVar5 = (ushort)((ulong)uVar9 >> 8) & 0xff | (ushort)(((uint)uVar9 & 0xff00ff) << 8);
          }
          local_50 = CONCAT62(local_50._2_6_,uVar5);
          plVar12 = *(long **)(param_1 + 8);
          uVar20 = 2;
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 8);
          pbVar8 = (byte *)&local_50;
        }
        else {
          puVar7 = *(undefined8 **)(param_1 + 8);
          UNRECOVERED_JUMPTABLE = *(code **)*puVar7;
          if (uVar20 >> 0x20 != 0) {
            (*UNRECOVERED_JUMPTABLE)(puVar7,0xcf);
            uVar20 = *(ulong *)(param_2 + 8);
            local_50 = uVar20;
            if (*param_1 != '\0') {
              local_50._0_7_ = (undefined7)uVar20;
              local_50 = CONCAT17((char)uVar20,(undefined7)local_50);
              puVar16 = (undefined1 *)((ulong)&local_50 | 3);
              local_50 = CONCAT71(CONCAT61(local_50._2_6_,(char)(uVar20 >> 0x30)),
                                  (char)(uVar20 >> 0x38));
              local_50._0_7_ = CONCAT16((char)(uVar20 >> 8),(undefined6)local_50);
              local_50 = CONCAT17((char)uVar20,(undefined7)local_50);
              puVar15 = (undefined1 *)((ulong)&local_50 | 5);
              do {
                uVar4 = puVar16[-1];
                puVar16[-1] = *puVar15;
                *puVar15 = uVar4;
                bVar6 = puVar16 < puVar15 + -1;
                puVar16 = puVar16 + 1;
                puVar15 = puVar15 + -1;
              } while (bVar6);
            }
            goto LAB_00e46b7c;
          }
LAB_00e46bd0:
          uVar9 = 0xce;
LAB_00e46bd4:
          (*UNRECOVERED_JUMPTABLE)(puVar7,uVar9);
          uVar11 = (uint)*(undefined8 *)(param_2 + 8);
          if (*param_1 != '\0') {
            uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
          }
          local_50 = CONCAT44(local_50._4_4_,uVar11);
          plVar12 = *(long **)(param_1 + 8);
          uVar20 = 4;
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 8);
          pbVar8 = (byte *)&local_50;
        }
        break;
      }
LAB_00e46848:
      puVar7 = *(undefined8 **)(param_1 + 8);
      uVar9 = 0xcc;
LAB_00e46850:
      (**(code **)*puVar7)(puVar7,uVar9);
      uVar20 = *(ulong *)(param_2 + 8);
    }
LAB_00e4686c:
    local_50 = CONCAT71(local_50._1_7_,(char)uVar20);
    plVar12 = *(long **)(param_1 + 8);
    uVar20 = 1;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 8);
    break;
  case 7:
    FUN_00e46d40(*(undefined8 *)(param_2 + 8),param_1,2);
    return;
  case 8:
    plVar12 = *(long **)(param_2 + 8);
    cVar3 = *(char *)((long)plVar12 + 0x19);
    uVar20 = plVar12[1] - *plVar12;
    uVar11 = (uint)uVar20;
    if (uVar20 < 0x100) {
      if (cVar3 == '\0') {
        puVar7 = *(undefined8 **)(param_1 + 8);
        uVar9 = 0xc4;
LAB_00e46c34:
        (**(code **)*puVar7)(puVar7,uVar9);
        local_50 = CONCAT71(local_50._1_7_,(char)uVar20);
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 1;
        goto LAB_00e46c50;
      }
      switch(uVar20) {
      case 1:
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xd4);
        break;
      case 2:
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xd5);
        break;
      default:
        puVar7 = *(undefined8 **)(param_1 + 8);
        uVar9 = 199;
        goto LAB_00e46c34;
      case 4:
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xd6);
        break;
      case 8:
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xd7);
        break;
      case 0x10:
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),0xd8);
      }
LAB_00e46c60:
      local_50 = CONCAT71(local_50._1_7_,*(undefined1 *)(*(long *)(param_2 + 8) + 0x18));
      (**(code **)(**(long **)(param_1 + 8) + 8))(*(long **)(param_1 + 8),&local_50,1);
    }
    else {
      if (uVar20 >> 0x10 == 0) {
        uVar10 = 0xffffffc5;
        if (cVar3 != '\0') {
          uVar10 = 0xffffffc8;
        }
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),uVar10);
        uVar5 = (ushort)uVar20;
        if (*param_1 != '\0') {
          uVar5 = (ushort)(uVar20 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
        }
        local_50 = CONCAT62(local_50._2_6_,uVar5);
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 2;
LAB_00e46c50:
        (**(code **)(*plVar12 + 8))(plVar12,&local_50,uVar9);
      }
      else if (uVar20 >> 0x20 == 0) {
        uVar10 = 0xffffffc6;
        if (cVar3 != '\0') {
          uVar10 = 0xffffffc9;
        }
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),uVar10);
        if (*param_1 != '\0') {
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        }
        local_50 = CONCAT44(local_50._4_4_,uVar11);
        plVar12 = *(long **)(param_1 + 8);
        uVar9 = 4;
        goto LAB_00e46c50;
      }
      if (cVar3 != '\0') goto LAB_00e46c60;
    }
    plVar12 = *(long **)(param_1 + 8);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 8);
    pbVar8 = (byte *)**(long **)(param_2 + 8);
    break;
  default:
    goto switchD_00e4647c_default;
  }
  (*UNRECOVERED_JUMPTABLE)(plVar12,pbVar8,uVar20);
switchD_00e4647c_default:
  return;
}


// ==== 00e46d40  FUN_00e46d40  size=308

void FUN_00e46d40(double param_1,char *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  bool bVar3;
  long *plVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  float fVar10;
  undefined8 local_30;
  float local_24;
  
  pfVar5 = (float *)&local_30;
  if (((param_1 < -3.4028234663852886e+38) || (3.4028234663852886e+38 < param_1)) ||
     (fVar10 = (float)param_1, (double)fVar10 != param_1)) {
    uVar8 = 0xfffffffb;
    if (param_3 != 1) {
      uVar8 = 0xffffffcb;
    }
    (**(code **)**(undefined8 **)(param_2 + 8))(*(undefined8 **)(param_2 + 8),uVar8);
    local_30 = param_1;
    if (*param_2 != '\0') {
      local_30._0_7_ = SUB87(param_1,0);
      local_30 = (double)CONCAT17(SUB81(param_1,0),(undefined7)local_30);
      puVar9 = (undefined1 *)((ulong)&local_30 | 3);
      local_30 = (double)CONCAT71(CONCAT61(local_30._2_6_,(char)((ulong)param_1 >> 0x30)),
                                  (char)((ulong)param_1 >> 0x38));
      local_30._0_7_ = CONCAT16((char)((ulong)param_1 >> 8),(undefined6)local_30);
      local_30 = (double)CONCAT17(SUB81(param_1,0),(undefined7)local_30);
      puVar7 = (undefined1 *)((ulong)&local_30 | 5);
      do {
        uVar1 = puVar9[-1];
        puVar9[-1] = *puVar7;
        *puVar7 = uVar1;
        bVar3 = puVar9 < puVar7 + -1;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + -1;
      } while (bVar3);
    }
    plVar4 = *(long **)(param_2 + 8);
    uVar6 = 8;
  }
  else {
    uVar8 = 0xfffffffa;
    if (param_3 != 1) {
      uVar8 = 0xffffffca;
    }
    (**(code **)**(undefined8 **)(param_2 + 8))(*(undefined8 **)(param_2 + 8),uVar8);
    local_24 = fVar10;
    if (*param_2 != '\0') {
      uVar2 = ((uint)fVar10 & 0xff00ff00) >> 8 | ((uint)fVar10 & 0xff00ff) << 8;
      local_24 = (float)(uVar2 >> 0x10 | uVar2 << 0x10);
    }
    plVar4 = *(long **)(param_2 + 8);
    pfVar5 = &local_24;
    uVar6 = 4;
  }
  (**(code **)(*plVar4 + 8))(plVar4,pfVar5,uVar6);
  return;
}


