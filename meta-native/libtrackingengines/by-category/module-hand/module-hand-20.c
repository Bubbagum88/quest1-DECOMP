// module-hand part 20 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c19770  FUN_00c19770  [none]
//   00c199c4  FUN_00c199c4  [none]
//   00c19b40  FUN_00c19b40  [none]
//   00c19b88  FUN_00c19b88  [none]
//   00c1a078  FUN_00c1a078  [none]
//   00c1a2ac  FUN_00c1a2ac  [none]
//   00c1a398  FUN_00c1a398  [none]
//   00c1a644  FUN_00c1a644  [none]
//   00c1a79c  FUN_00c1a79c  [none]
//   00c1ac4c  FUN_00c1ac4c  [none]
//   00c1adb0  FUN_00c1adb0  [none]
//   00c1adf8  FUN_00c1adf8  [none]
//   00c1b04c  FUN_00c1b04c  [none]
//   00c1b228  FUN_00c1b228  [none]
//   00c1b270  FUN_00c1b270  [none]
//   00c1b3a4  FUN_00c1b3a4  [none]
//   00c1b51c  FUN_00c1b51c  [none]
//   00c1b564  FUN_00c1b564  [none]
//   00c1b720  FUN_00c1b720  [none]
//   00c1b750  FUN_00c1b750  [none]
//   00c1b798  FUN_00c1b798  [none]
//   00c1b8f4  FUN_00c1b8f4  [none]
//   00c1b93c  FUN_00c1b93c  [none]
//   00c1b984  FUN_00c1b984  [none]
//   00c1b9e0  FUN_00c1b9e0  [none]
//   00c1ba3c  FUN_00c1ba3c  [none]
//   00c1bbd8  FUN_00c1bbd8  [none]
//   00c1bc6c  FUN_00c1bc6c  [none]
//   00c1bc80  FUN_00c1bc80  [none]
//   00c1bc8c  FUN_00c1bc8c  [none]
//   00c1bcb0  FUN_00c1bcb0  [none]
//   00c1bcf8  FUN_00c1bcf8  [none]
//   00c1bee4  FUN_00c1bee4  [none]
//   00c1c148  FUN_00c1c148  [none]
//   00c1c270  FUN_00c1c270  [none]
//   00c1c29c  FUN_00c1c29c  [none]
//   00c1c2dc  FUN_00c1c2dc  [none]
//   00c1c538  FUN_00c1c538  [none]
//   00c1c59c  FUN_00c1c59c  [none]
//   00c1c664  FUN_00c1c664  [none]
//   00c1c8b4  FUN_00c1c8b4  [none]
//   00c1ca74  FUN_00c1ca74  [none]
//   00c1d39c  FUN_00c1d39c  [none]
//   00c1da90  FUN_00c1da90  [none]
//   00c1dc8c  FUN_00c1dc8c  [none]
//   00c1ddcc  FUN_00c1ddcc  [none]
//   00c1e224  FUN_00c1e224  [none]
//   00c1e3dc  FUN_00c1e3dc  [none]
//   00c1e530  FUN_00c1e530  [none]
//   00c42a54  FUN_00c42a54  [none]
//   00c42f7c  FUN_00c42f7c  [none]
//   00c5d9ec  FUN_00c5d9ec  [none]
//   00c5df0c  FUN_00c5df0c  [none]
//   00c5e000  FUN_00c5e000  [none]
//   00c5e094  FUN_00c5e094  [none]
//   00c5f074  FUN_00c5f074  [none]
//   00c5f52c  FUN_00c5f52c  [none]
//   00c5fbe8  FUN_00c5fbe8  [none]
//   00c5fcd0  FUN_00c5fcd0  [none]
//   00c60200  FUN_00c60200  [none]
//   00c69684  FUN_00c69684  [none]
//   00c69794  FUN_00c69794  [none]
//   00cc5274  FUN_00cc5274  [none]
//   00cc52fc  FUN_00cc52fc  [none]
//   00cc58ac  FUN_00cc58ac  [none]
//   00cc5b0c  FUN_00cc5b0c  [none]
//   00cc5cb0  FUN_00cc5cb0  [none]
//   00cc783c  FUN_00cc783c  [none]

// ==== 00c19770  FUN_00c19770  size=516

void FUN_00c19770(byte *param_1,long param_2,void *param_3,void *param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58;
  ulong local_50;
  undefined1 *local_48;
  
  uVar3 = (long)param_4 - (long)param_3;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (uVar3 < 0x17) {
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar3 << 1));
    puVar4 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    puVar4 = (undefined1 *)FUN_0068b3fc(uVar5);
    local_58 = uVar5 | 1;
    local_50 = uVar3;
    local_48 = puVar4;
  }
  if (param_3 != param_4) {
    memcpy(puVar4,param_3,uVar3);
    puVar4 = puVar4 + uVar3;
  }
  *puVar4 = 0;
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
  if ((local_58 & 1) == 0) {
    if ((byte)local_58 < 2) goto LAB_00c19870;
    puVar4 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    puVar4 = local_48;
    if (local_50 == 0) goto LAB_00c19870;
  }
                    /* try { // try from 00c1983c to 00c19843 has its CatchHandler @ 00c199a8 */
  FUN_01911148(&local_70,puVar4);
  uVar2 = CONCAT11(uStack_6f,local_70);
  uStack_6f = 0;
  *(undefined8 *)(param_1 + 8) = uStack_68;
  *(ulong *)param_1 = CONCAT62(uStack_6e,uVar2);
  bVar1 = *param_1;
  *(undefined8 *)(param_1 + 0x10) = local_60;
  uVar3 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (uVar3 == 0) {
    if ((local_58 & 1) == 0) {
      if (5 < (byte)local_58) goto LAB_00c19870;
      puVar4 = (undefined1 *)((ulong)&local_58 | 1);
      uVar3 = (ulong)((byte)local_58 >> 1);
    }
    else {
      puVar4 = local_48;
      uVar3 = local_50;
      if (2 < local_50) goto LAB_00c19870;
    }
                    /* try { // try from 00c198e0 to 00c198e7 has its CatchHandler @ 00c1997c */
    (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
              (&local_70,*(long **)(param_2 + 0x10),puVar4,puVar4 + uVar3);
    if ((bVar1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar2 = CONCAT11(uStack_6f,local_70);
    uStack_6f = 0;
    *(undefined8 *)(param_1 + 8) = uStack_68;
    *(ulong *)param_1 = CONCAT62(uStack_6e,uVar2);
    bVar1 = *param_1;
    *(undefined8 *)(param_1 + 0x10) = local_60;
    if ((bVar1 & 1) == 0) {
      if ((0x19 < bVar1) || ((1 << (ulong)(bVar1 & 0x1f) & 0x300000cU) == 0)) {
        param_1[0] = 0;
        param_1[1] = 0;
        goto LAB_00c19870;
      }
    }
    else if ((*(long *)(param_1 + 8) != 0xc) && (*(long *)(param_1 + 8) != 1)) {
      **(undefined1 **)(param_1 + 0x10) = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      goto LAB_00c19870;
    }
                    /* try { // try from 00c1994c to 00c19957 has its CatchHandler @ 00c19974 */
    FUN_01912554(param_1,&local_58);
  }
LAB_00c19870:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00c199c4  FUN_00c199c4  size=352

void FUN_00c199c4(byte *param_1,long param_2,void *param_3,void *param_4)

{
  byte bVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong local_58;
  ulong local_50;
  undefined1 *local_48;
  
  uVar3 = (long)param_4 - (long)param_3;
  if (uVar3 < 0xfffffffffffffff0) {
    if (uVar3 < 0x17) {
      local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar3 << 1));
      puVar4 = (undefined1 *)((ulong)&local_58 | 1);
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
      puVar4 = (undefined1 *)FUN_0068b3fc(uVar5);
      local_58 = uVar5 | 1;
      local_50 = uVar3;
      local_48 = puVar4;
    }
    if (param_3 != param_4) {
      memcpy(puVar4,param_3,uVar3);
      puVar4 = puVar4 + uVar3;
    }
    *puVar4 = 0;
    uVar3 = local_58 >> 1 & 0x7f;
    puVar4 = (undefined1 *)((ulong)&local_58 | 1);
    if ((local_58 & 1) != 0) {
      uVar3 = local_50;
      puVar4 = local_48;
    }
                    /* try { // try from 00c19a88 to 00c19a8f has its CatchHandler @ 00c19b24 */
    (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
              (param_1,*(long **)(param_2 + 0x10),puVar4,puVar4 + uVar3);
    bVar1 = *param_1;
    uVar3 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar3 = *(ulong *)(param_1 + 8);
    }
    if (uVar3 != 1) {
      if (uVar3 == 0xc) {
        pbVar2 = *(byte **)(param_1 + 0x10);
        if ((bVar1 & 1) == 0) {
          pbVar2 = param_1 + 1;
        }
        pbVar2[0xb] = pbVar2[3];
      }
      else if ((bVar1 & 1) == 0) {
        param_1[0] = 0;
        param_1[1] = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0x10) = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
    }
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191156c(&local_58);
}


// ==== 00c19b40  FUN_00c19b40  size=52

void FUN_00c19b40(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c19b54 to 00c19b5b has its CatchHandler @ 00c19b74 */
  FUN_019110d0(uVar1,5);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c19b88  FUN_00c19b88  size=1236

/* WARNING: Type propagation algorithm not settling */

char * FUN_00c19b88(long param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  ushort uVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  long lVar12;
  char *pcVar13;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  undefined1 *local_80;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong local_58;
  ulong uStack_50;
  undefined1 *local_48;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (*param_2 == ']') {
    return param_2;
  }
  uVar10 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (undefined1 *)0x0;
  if ((param_2 + 1 != param_3) && (*param_2 == '[')) {
    cVar5 = param_2[1];
    if (cVar5 == '.') {
      param_2 = (char *)FUN_00c1a2ac(param_1,param_2 + 2,param_3,&local_58);
      uVar10 = (uint)(byte)local_58;
    }
    else {
      if (cVar5 == ':') {
        pcVar8 = param_2 + 2;
        local_70 = CONCAT62(local_70._2_6_,0x5d3a);
        if ((param_3 + -1 != pcVar8) && (pcVar13 = pcVar8, 1 < (long)param_3 - (long)pcVar8)) {
          do {
            if (*pcVar13 == ':') {
              lVar12 = 1;
              do {
                if (lVar12 == 2) {
                  if (pcVar13 == param_3) goto LAB_00c19fe0;
                    /* try { // try from 00c19d3c to 00c19d4b has its CatchHandler @ 00c1a05c */
                  uVar7 = FUN_00c1b270(param_1,pcVar8,pcVar13,*(uint *)(param_1 + 0x18) & 1,0);
                  if (uVar7 == 0) goto LAB_00c19fe4;
                  bVar6 = false;
                  *(ushort *)(param_4 + 0xa0) = *(ushort *)(param_4 + 0xa0) | uVar7;
                  param_4 = pcVar13 + 2;
                  goto LAB_00c19efc;
                }
                pcVar1 = pcVar13 + lVar12;
                pcVar2 = (char *)((long)&local_70 + lVar12);
                lVar12 = lVar12 + 1;
              } while (*pcVar1 == *pcVar2);
            }
            pcVar13 = pcVar13 + 1;
          } while (pcVar13 != param_3 + -1);
        }
LAB_00c19fe0:
                    /* try { // try from 00c19fe0 to 00c19fe7 has its CatchHandler @ 00c1a05c */
        FUN_00c19b40();
LAB_00c19fe4:
        uVar9 = FUN_00c1b228();
                    /* catch() { ... } // from try @ 00c19f84 with catch @ 00c19fe8 */
        if (((byte)local_b0 & 1) == 0) {
          if ((local_90 & 1) == 0) goto joined_r0x00c1a000;
        }
        else {
          free(local_a0);
          if (((byte)local_90 & 1) == 0) goto joined_r0x00c1a000;
        }
        free(local_80);
joined_r0x00c1a000:
        if ((local_70 & 1) != 0) {
          free(local_60);
        }
        if ((local_58 & 1) != 0) {
          free(local_48);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar9);
        }
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar9);
      }
      if (cVar5 == '=') {
                    /* try { // try from 00c19c04 to 00c19c9f has its CatchHandler @ 00c1a05c */
        param_4 = (char *)FUN_00c1a078(param_1,param_2 + 2,param_3,param_4);
        bVar6 = false;
        goto LAB_00c19efc;
      }
      uVar10 = 0;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x18);
  uVar3 = (ulong)(uVar10 >> 1);
  if ((uVar10 & 1) != 0) {
    uVar3 = uStack_50;
  }
  pcVar8 = param_2;
  if (uVar3 == 0) {
    if (((uVar4 & 0x1b0) != 0) || (*param_2 != '\\')) {
      FUN_01911a64(&local_58);
      pcVar8 = param_2 + 1;
      goto joined_r0x00c19d24;
    }
    if ((uVar4 & 0x1f0) == 0) {
                    /* try { // try from 00c19d6c to 00c19e63 has its CatchHandler @ 00c1a058 */
      pcVar8 = (char *)FUN_00c1a398(param_1,param_2 + 1,param_3,&local_58,param_4);
    }
    else {
                    /* try { // try from 00c19d00 to 00c19d1b has its CatchHandler @ 00c1a058 */
      pcVar8 = (char *)FUN_00c1a644(param_1,param_2 + 1,param_3,&local_58);
    }
    if (pcVar8 != param_3) goto LAB_00c19d8c;
LAB_00c19d98:
    param_2 = pcVar8;
    if ((local_58 & 1) == 0) {
      if (1 < (byte)local_58) {
        puVar11 = (undefined1 *)((ulong)&local_58 | 1);
        if (((byte)local_58 & 0xfe) == 2) goto LAB_00c19dd4;
LAB_00c19e54:
        FUN_00c1ac4c(param_4,*puVar11,puVar11[1]);
      }
    }
    else if (uStack_50 != 0) {
      puVar11 = local_48;
      if (uStack_50 != 1) goto LAB_00c19e54;
LAB_00c19dd4:
      FUN_00c187e4(param_4,*puVar11);
    }
  }
  else {
joined_r0x00c19d24:
    if (pcVar8 == param_3) goto LAB_00c19d98;
LAB_00c19d8c:
    if (*pcVar8 == ']') goto LAB_00c19d98;
    pcVar13 = pcVar8 + 1;
    if (((pcVar13 != param_3) && (*pcVar8 == '-')) && (*pcVar13 != ']')) {
      param_2 = pcVar8 + 2;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = (void *)0x0;
      if (((param_2 == param_3) || (*pcVar13 != '[')) || (*param_2 != '.')) {
        if (((uVar4 & 0x1b0) == 0) && (*pcVar13 == '\\')) {
          if ((uVar4 & 0x1f0) == 0) {
            param_2 = (char *)FUN_00c1a398(param_1,param_2,param_3,&local_70,param_4);
          }
          else {
            param_2 = (char *)FUN_00c1a644(param_1,param_2,param_3,&local_70);
          }
        }
        else {
                    /* try { // try from 00c19f30 to 00c19f53 has its CatchHandler @ 00c1a038 */
          FUN_01911a64(&local_70);
        }
      }
      else {
                    /* try { // try from 00c19e98 to 00c19edb has its CatchHandler @ 00c1a038 */
        param_2 = (char *)FUN_00c1a2ac(param_1,pcVar8 + 3,param_3,&local_70);
      }
      local_80 = local_48;
      uStack_88 = uStack_50;
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      uStack_50 = 0;
      local_48 = (undefined1 *)0x0;
      local_70 = 0;
      uStack_68 = 0;
      local_90 = local_58;
      local_a0 = local_60;
      local_60 = (void *)0x0;
      local_58 = 0;
                    /* try { // try from 00c19f84 to 00c19f93 has its CatchHandler @ 00c19fe8 */
      FUN_00c1a79c(param_4,&local_90,&local_b0);
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      bVar6 = true;
      goto LAB_00c19efc;
    }
    param_2 = pcVar8;
    if ((local_58 & 1) == 0) {
      if (1 < (byte)local_58) {
        puVar11 = (undefined1 *)((ulong)&local_58 | 1);
        if (((byte)local_58 & 0xfe) == 2) goto LAB_00c19e40;
LAB_00c19ee4:
                    /* try { // try from 00c19eec to 00c19ef3 has its CatchHandler @ 00c1a058 */
        FUN_00c1ac4c(param_4,*puVar11,puVar11[1]);
      }
    }
    else if (uStack_50 != 0) {
      puVar11 = local_48;
      if (uStack_50 != 1) goto LAB_00c19ee4;
LAB_00c19e40:
      FUN_00c187e4(param_4,*puVar11);
    }
  }
  bVar6 = true;
LAB_00c19efc:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if (bVar6) {
    return param_2;
  }
  return param_4;
}


// ==== 00c1a078  FUN_00c1a078  size=544

char * FUN_00c1a078(undefined8 param_1,char *param_2,char *param_3,long param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  char *pcVar8;
  long unaff_x20;
  undefined8 unaff_x21;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  byte local_40 [8];
  ulong local_38;
  undefined1 *local_30;
  undefined2 local_24 [2];
  
  local_24[0] = 0x5d3d;
  if ((param_3 + -1 != param_2) && (pcVar8 = param_2, 1 < (long)param_3 - (long)param_2)) {
    do {
      unaff_x20 = param_4;
      unaff_x21 = param_1;
      if (*pcVar8 == '=') {
        lVar6 = 1;
        do {
          if (lVar6 == 2) {
            if (pcVar8 == param_3) goto LAB_00c1a244;
            FUN_00c1adf8(local_40,param_1,param_2,pcVar8,0);
            if ((local_40[0] & 1) == 0) {
              if (local_40[0] < 2) goto LAB_00c1a248;
              puVar7 = (undefined1 *)((ulong)local_40 | 1);
              uVar5 = (ulong)(local_40[0] >> 1);
            }
            else {
              puVar7 = local_30;
              uVar5 = local_38;
              if (local_38 == 0) goto LAB_00c1a248;
            }
                    /* try { // try from 00c1a140 to 00c1a14f has its CatchHandler @ 00c1a28c */
            FUN_00c1b04c(local_58,param_1,puVar7,puVar7 + uVar5,0);
            uVar5 = (ulong)(local_58[0] >> 1);
            if ((local_58[0] & 1) != 0) {
              uVar5 = local_50;
            }
            if (uVar5 == 0) {
              uVar5 = (ulong)(local_40[0] >> 1);
              if ((local_40[0] & 1) != 0) {
                uVar5 = local_38;
              }
              if (uVar5 == 2) {
                puVar7 = (undefined1 *)((ulong)local_40 | 2);
                puVar3 = (undefined1 *)((ulong)local_40 | 1);
                if ((local_40[0] & 1) != 0) {
                  puVar7 = local_30 + 1;
                  puVar3 = local_30;
                }
                FUN_00c1ac4c(param_4,*puVar3,*puVar7);
              }
              else {
                if (uVar5 != 1) goto LAB_00c1a24c;
                puVar7 = (undefined1 *)((ulong)local_40 | 1);
                if ((local_40[0] & 1) != 0) {
                  puVar7 = local_30;
                }
                    /* try { // try from 00c1a1c8 to 00c1a20f has its CatchHandler @ 00c1a25c */
                FUN_00c187e4(param_4,*puVar7);
              }
            }
            else {
              lVar6 = *(long *)(param_4 + 0x90);
              if (lVar6 == *(long *)(param_4 + 0x98)) {
                FUN_00c0bb70(param_4 + 0x88,local_58);
              }
              else {
                    /* try { // try from 00c1a174 to 00c1a17f has its CatchHandler @ 00c1a250 */
                FUN_01911874(lVar6,local_58);
                *(long *)(param_4 + 0x90) = lVar6 + 0x18;
              }
            }
            if ((local_58[0] & 1) != 0) {
              free(local_48);
            }
            if ((local_40[0] & 1) != 0) {
              free(local_30);
            }
            return pcVar8 + 2;
          }
          pcVar1 = pcVar8 + lVar6;
          pcVar2 = (char *)((long)local_24 + lVar6);
          lVar6 = lVar6 + 1;
        } while (*pcVar1 == *pcVar2);
      }
      pcVar8 = pcVar8 + 1;
    } while (pcVar8 != param_3 + -1);
  }
LAB_00c1a244:
  FUN_00c19b40();
  param_4 = unaff_x20;
  param_1 = unaff_x21;
LAB_00c1a248:
                    /* try { // try from 00c1a248 to 00c1a24b has its CatchHandler @ 00c1a290 */
  FUN_00c1adb0();
LAB_00c1a24c:
                    /* try { // try from 00c1a24c to 00c1a24f has its CatchHandler @ 00c1a25c */
  uVar4 = FUN_00c1adb0();
                    /* catch() { ... } // from try @ 00c1a174 with catch @ 00c1a250 */
  *(undefined8 *)(param_4 + 0x90) = param_1;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if ((local_40[0] & 1) != 0) {
    free(local_30);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar4);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 00c1a2ac  FUN_00c1a2ac  size=236

char * FUN_00c1a2ac(undefined8 param_1,char *param_2,char *param_3,byte *param_4,long param_5)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  char *pcVar5;
  void *pvVar6;
  char cVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  void *__src;
  size_t sVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined2 local_14 [2];
  
  local_14[0] = 0x5d2e;
  if ((param_3 + -1 != param_2) && (1 < (long)param_3 - (long)param_2)) {
    do {
      if (*param_2 == '.') {
        lVar10 = 1;
        do {
          if (lVar10 == 2) {
            if (param_2 == param_3) goto LAB_00c1a390;
            pbVar8 = (byte *)0x0;
            param_3 = param_2;
            FUN_00c1adf8(&local_38);
            if ((*param_4 & 1) != 0) {
              free(*(void **)(param_4 + 0x10));
            }
            *(undefined8 *)(param_4 + 8) = uStack_30;
            *(undefined8 *)param_4 = local_38;
            *(undefined8 *)(param_4 + 0x10) = local_28;
            uVar13 = (ulong)(*param_4 >> 1);
            if ((*param_4 & 1) != 0) {
              uVar13 = *(ulong *)(param_4 + 8);
            }
            if (uVar13 - 1 < 2) {
              return param_2 + 2;
            }
            goto LAB_00c1a394;
          }
          pcVar5 = param_2 + lVar10;
          pcVar1 = (char *)((long)local_14 + lVar10);
          lVar10 = lVar10 + 1;
        } while (*pcVar5 == *pcVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3 + -1);
  }
LAB_00c1a390:
  FUN_00c19b40();
  pbVar8 = param_4;
LAB_00c1a394:
  auVar14 = FUN_00c1adb0();
  pcVar5 = auVar14._8_8_;
  if (pcVar5 == param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00c17b04();
  }
  cVar7 = *pcVar5;
  switch((int)cVar7) {
  case 0x44:
    *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 0x40;
    break;
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 99:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x74:
  case 0x75:
  case 0x76:
switchD_00c1a3e0_caseD_45:
    pcVar5 = (char *)FUN_00c17d34(auVar14._0_8_,pcVar5);
    return pcVar5;
  case 0x53:
    *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 1;
    break;
  case 0x57:
    *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 0x60;
    if (*(char *)(param_5 + 0xa5) == '\0') {
      puVar2 = *(undefined1 **)(param_5 + 0x48);
      puVar3 = *(undefined1 **)(param_5 + 0x50);
      if (*(char *)(param_5 + 0xa6) == '\0') {
        if (puVar2 != puVar3) goto LAB_00c1a568;
        __src = *(void **)(param_5 + 0x40);
        sVar12 = (long)puVar2 - (long)__src;
        uVar13 = sVar12 + 1;
        if ((long)uVar13 < 0) goto LAB_00c1a640;
        if (uVar13 <= sVar12 * 2) {
          uVar13 = sVar12 * 2;
        }
        if (0x3ffffffffffffffe < sVar12) {
          uVar13 = 0x7fffffffffffffff;
        }
        if (uVar13 != 0) goto LAB_00c1a508;
LAB_00c1a600:
        pvVar6 = (void *)0x0;
      }
      else {
        if (puVar2 < puVar3) {
LAB_00c1a568:
          *puVar2 = 0x5f;
          *(undefined1 **)(param_5 + 0x48) = puVar2 + 1;
          break;
        }
        __src = *(void **)(param_5 + 0x40);
        sVar12 = (long)puVar2 - (long)__src;
        uVar13 = sVar12 + 1;
        if ((long)uVar13 < 0) {
LAB_00c1a640:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8();
        }
        uVar9 = ((long)puVar3 - (long)__src) * 2;
        if (uVar13 <= uVar9) {
          uVar13 = uVar9;
        }
        if (0x3ffffffffffffffe < (ulong)((long)puVar3 - (long)__src)) {
          uVar13 = 0x7fffffffffffffff;
        }
        if (uVar13 == 0) goto LAB_00c1a600;
LAB_00c1a508:
        pvVar6 = (void *)FUN_0068b3fc(uVar13);
      }
      *(undefined1 *)((long)pvVar6 + sVar12) = 0x5f;
      if (0 < (long)sVar12) {
        memcpy(pvVar6,__src,sVar12);
      }
      *(void **)(param_5 + 0x40) = pvVar6;
      *(undefined1 **)(param_5 + 0x48) = (undefined1 *)((long)pvVar6 + sVar12) + 1;
      *(ulong *)(param_5 + 0x50) = (long)pvVar6 + uVar13;
    }
    else {
      uVar4 = (**(code **)(**(long **)(param_5 + 0x18) + 0x28))(*(long **)(param_5 + 0x18),0x5f);
      puVar2 = *(undefined1 **)(param_5 + 0x48);
      if (puVar2 < *(undefined1 **)(param_5 + 0x50)) {
        *puVar2 = uVar4;
        *(undefined1 **)(param_5 + 0x48) = puVar2 + 1;
        break;
      }
      __src = *(void **)(param_5 + 0x40);
      sVar12 = (long)puVar2 - (long)__src;
      uVar13 = sVar12 + 1;
      if ((long)uVar13 < 0) goto LAB_00c1a640;
      uVar9 = (long)*(undefined1 **)(param_5 + 0x50) - (long)__src;
      uVar11 = uVar9 * 2;
      if (uVar13 <= uVar11) {
        uVar13 = uVar11;
      }
      if (0x3ffffffffffffffe < uVar9) {
        uVar13 = 0x7fffffffffffffff;
      }
      if (uVar13 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = (void *)FUN_0068b3fc(uVar13);
      }
      *(undefined1 *)((long)pvVar6 + sVar12) = uVar4;
      if (0 < (long)sVar12) {
        memcpy(pvVar6,__src,sVar12);
      }
      *(void **)(param_5 + 0x40) = pvVar6;
      *(undefined1 **)(param_5 + 0x48) = (undefined1 *)((long)pvVar6 + sVar12) + 1;
      *(ulong *)(param_5 + 0x50) = (long)pvVar6 + uVar13;
    }
    if (__src != (void *)0x0) {
      free(__src);
    }
    break;
  case 0x62:
    cVar7 = '\b';
    goto LAB_00c1a474;
  case 100:
    *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 0x40;
    break;
  case 0x73:
    *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 1;
    break;
  case 0x77:
    *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 0x60;
    FUN_00c187e4(param_5,0x5f);
    break;
  default:
    if (cVar7 != 0) goto switchD_00c1a3e0_caseD_45;
LAB_00c1a474:
    FUN_01911a64(pbVar8,cVar7);
  }
  return pcVar5 + 1;
}


// ==== 00c1a398  FUN_00c1a398  size=684

char * FUN_00c1a398(undefined8 param_1,char *param_2,char *param_3,undefined8 param_4,long param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  char *pcVar4;
  void *pvVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  size_t sVar9;
  ulong uVar10;
  
  if (param_2 == param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_00c17b04();
  }
  cVar6 = *param_2;
  switch((int)cVar6) {
  case 0x44:
    *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 0x40;
    break;
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 99:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x74:
  case 0x75:
  case 0x76:
switchD_00c1a3e0_caseD_45:
    pcVar4 = (char *)FUN_00c17d34(param_1,param_2);
    return pcVar4;
  case 0x53:
    *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 1;
    break;
  case 0x57:
    *(ushort *)(param_5 + 0xa2) = *(ushort *)(param_5 + 0xa2) | 0x60;
    if (*(char *)(param_5 + 0xa5) == '\0') {
      puVar1 = *(undefined1 **)(param_5 + 0x48);
      puVar2 = *(undefined1 **)(param_5 + 0x50);
      if (*(char *)(param_5 + 0xa6) == '\0') {
        if (puVar1 != puVar2) goto LAB_00c1a568;
        __src = *(void **)(param_5 + 0x40);
        sVar9 = (long)puVar1 - (long)__src;
        uVar10 = sVar9 + 1;
        if ((long)uVar10 < 0) goto LAB_00c1a640;
        if (uVar10 <= sVar9 * 2) {
          uVar10 = sVar9 * 2;
        }
        if (0x3ffffffffffffffe < sVar9) {
          uVar10 = 0x7fffffffffffffff;
        }
        if (uVar10 == 0) goto LAB_00c1a600;
LAB_00c1a508:
        pvVar5 = (void *)FUN_0068b3fc(uVar10);
      }
      else {
        if (puVar1 < puVar2) {
LAB_00c1a568:
          *puVar1 = 0x5f;
          *(undefined1 **)(param_5 + 0x48) = puVar1 + 1;
          break;
        }
        __src = *(void **)(param_5 + 0x40);
        sVar9 = (long)puVar1 - (long)__src;
        uVar10 = sVar9 + 1;
        if ((long)uVar10 < 0) {
LAB_00c1a640:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8();
        }
        uVar7 = ((long)puVar2 - (long)__src) * 2;
        if (uVar10 <= uVar7) {
          uVar10 = uVar7;
        }
        if (0x3ffffffffffffffe < (ulong)((long)puVar2 - (long)__src)) {
          uVar10 = 0x7fffffffffffffff;
        }
        if (uVar10 != 0) goto LAB_00c1a508;
LAB_00c1a600:
        pvVar5 = (void *)0x0;
      }
      *(undefined1 *)((long)pvVar5 + sVar9) = 0x5f;
      if (0 < (long)sVar9) {
        memcpy(pvVar5,__src,sVar9);
      }
      *(void **)(param_5 + 0x40) = pvVar5;
      *(undefined1 **)(param_5 + 0x48) = (undefined1 *)((long)pvVar5 + sVar9) + 1;
      *(ulong *)(param_5 + 0x50) = (long)pvVar5 + uVar10;
    }
    else {
      uVar3 = (**(code **)(**(long **)(param_5 + 0x18) + 0x28))(*(long **)(param_5 + 0x18),0x5f);
      puVar1 = *(undefined1 **)(param_5 + 0x48);
      if (puVar1 < *(undefined1 **)(param_5 + 0x50)) {
        *puVar1 = uVar3;
        *(undefined1 **)(param_5 + 0x48) = puVar1 + 1;
        break;
      }
      __src = *(void **)(param_5 + 0x40);
      sVar9 = (long)puVar1 - (long)__src;
      uVar10 = sVar9 + 1;
      if ((long)uVar10 < 0) goto LAB_00c1a640;
      uVar7 = (long)*(undefined1 **)(param_5 + 0x50) - (long)__src;
      uVar8 = uVar7 * 2;
      if (uVar10 <= uVar8) {
        uVar10 = uVar8;
      }
      if (0x3ffffffffffffffe < uVar7) {
        uVar10 = 0x7fffffffffffffff;
      }
      if (uVar10 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)FUN_0068b3fc(uVar10);
      }
      *(undefined1 *)((long)pvVar5 + sVar9) = uVar3;
      if (0 < (long)sVar9) {
        memcpy(pvVar5,__src,sVar9);
      }
      *(void **)(param_5 + 0x40) = pvVar5;
      *(undefined1 **)(param_5 + 0x48) = (undefined1 *)((long)pvVar5 + sVar9) + 1;
      *(ulong *)(param_5 + 0x50) = (long)pvVar5 + uVar10;
    }
    if (__src != (void *)0x0) {
      free(__src);
    }
    break;
  case 0x62:
    cVar6 = '\b';
    goto LAB_00c1a474;
  case 100:
    *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 0x40;
    break;
  case 0x73:
    *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 1;
    break;
  case 0x77:
    *(ushort *)(param_5 + 0xa0) = *(ushort *)(param_5 + 0xa0) | 0x60;
    FUN_00c187e4(param_5,0x5f);
    break;
  default:
    if (cVar6 != 0) goto switchD_00c1a3e0_caseD_45;
LAB_00c1a474:
    FUN_01911a64(param_4,cVar6);
  }
  return param_2 + 1;
}


// ==== 00c1a644  FUN_00c1a644  size=344

byte * FUN_00c1a644(undefined8 param_1,byte *param_2,byte *param_3,long param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  
  if (param_2 != param_3) {
    bVar3 = *param_2;
    lVar6 = (long)(char)bVar3;
    switch((int)(char)bVar3) {
    case 0x22:
    case 0x2f:
    case 0x5c:
      break;
    default:
      if (((int)(char)bVar3 & 0xfffffff8U) == 0x30) {
        pbVar1 = param_2 + 1;
        iVar4 = (char)bVar3 + -0x30;
        pbVar5 = param_3;
        if ((pbVar1 != param_3) && (pbVar5 = pbVar1, (*pbVar1 & 0xf8) == 0x30)) {
          pbVar2 = param_2 + 2;
          iVar4 = (uint)*pbVar1 + iVar4 * 8 + -0x30;
          pbVar5 = param_3;
          if ((pbVar2 != param_3) && (pbVar5 = pbVar2, (*pbVar2 & 0xf8) == 0x30)) {
            iVar4 = (uint)*pbVar2 + iVar4 * 8 + -0x30;
            pbVar5 = param_2 + 3;
          }
        }
        if (param_4 != 0) {
          FUN_01911a64(param_4,iVar4);
          return pbVar5;
        }
        FUN_00c17fd0();
        return pbVar5;
      }
      goto LAB_00c1a798;
    case 0x61:
      lVar6 = 7;
      break;
    case 0x62:
      lVar6 = 8;
      break;
    case 0x66:
      lVar6 = 0xc;
      break;
    case 0x6e:
      lVar6 = 10;
      break;
    case 0x72:
      lVar6 = 0xd;
      break;
    case 0x74:
      lVar6 = 9;
      break;
    case 0x76:
      lVar6 = 0xb;
    }
    if (param_4 == 0) {
      FUN_00c17fd0(param_1,lVar6);
    }
    else {
      FUN_01911a64(param_4);
    }
    return param_2 + 1;
  }
LAB_00c1a798:
                    /* WARNING: Subroutine does not return */
  FUN_00c17b04();
}


// ==== 00c1a79c  FUN_00c1a79c  size=1092

/* WARNING: Removing unreachable block (ram,0x00c1a9cc) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00c1a79c(long param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong uVar2;
  void *__ptr;
  byte bVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_78;
  ulong uStack_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_48;
  ulong uStack_40;
  void *local_38;
  
  if (*(char *)(param_1 + 0xa6) != '\0') {
    if (*(char *)(param_1 + 0xa5) != '\0') {
      uVar6 = 0;
      do {
        if (((byte)*param_2 & 1) == 0) {
          pbVar5 = (byte *)((long)param_2 + 1);
          if ((byte)((byte)*param_2 >> 1) <= uVar6) goto LAB_00c1a82c;
        }
        else {
          if (param_2[1] <= uVar6) goto LAB_00c1a82c;
          pbVar5 = (byte *)param_2[2];
        }
        bVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                          (*(long **)(param_1 + 0x18),pbVar5[uVar6]);
        pbVar5 = (byte *)((long)param_2 + 1);
        if ((*param_2 & 1) != 0) {
          pbVar5 = (byte *)param_2[2];
        }
        pbVar5[uVar6] = bVar3;
        uVar6 = uVar6 + 1;
      } while( true );
    }
    uVar6 = 0;
    while( true ) {
      uVar2 = (ulong)(byte)((byte)*param_2 >> 1);
      if (((byte)*param_2 & 1) != 0) {
        uVar2 = param_2[1];
      }
      if (uVar2 <= uVar6) break;
      uVar6 = uVar6 + 1;
    }
    uVar6 = 0;
    while( true ) {
      uVar2 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar2 = param_3[1];
      }
      if (uVar2 <= uVar6) break;
      uVar6 = uVar6 + 1;
    }
LAB_00c1a8f8:
    if (((byte)*param_2 & 1) == 0) {
      pbVar5 = (byte *)((long)param_2 + 1);
      uVar6 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    else {
      uVar6 = param_2[1];
      pbVar5 = (byte *)param_2[2];
    }
    FUN_00c1b3a4(&local_78,param_1 + 0x10,pbVar5,pbVar5 + uVar6);
    if (((byte)*param_3 & 1) == 0) {
      pbVar5 = (byte *)((long)param_3 + 1);
      uVar6 = (ulong)(byte)((byte)*param_3 >> 1);
    }
    else {
      uVar6 = param_3[1];
      pbVar5 = (byte *)param_3[2];
    }
                    /* try { // try from 00c1a940 to 00c1a94b has its CatchHandler @ 00c1ac30 */
    FUN_00c1b3a4(&local_90,param_1 + 0x10,pbVar5,pbVar5 + uVar6);
    local_50 = local_68;
    uStack_58 = uStack_70;
    uVar6 = local_78;
    local_38 = local_80;
    uStack_40 = uStack_88;
    local_48 = local_90;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_60 = local_78;
    local_80 = (void *)0x0;
    local_78 = 0;
    local_90 = 0;
    uStack_88 = 0;
    puVar1 = *(ulong **)(param_1 + 0x60);
    if (puVar1 < *(ulong **)(param_1 + 0x68)) {
      puVar1[2] = (ulong)local_50;
      puVar1[1] = uStack_58;
      *puVar1 = uVar6;
      uStack_58 = 0;
      local_50 = (void *)0x0;
      local_60 = 0;
      puVar1[5] = (ulong)local_38;
      puVar1[4] = uStack_40;
      puVar1[3] = local_48;
      uStack_40 = 0;
      local_38 = (void *)0x0;
      local_48 = 0;
      *(ulong **)(param_1 + 0x60) = puVar1 + 6;
    }
    else {
                    /* try { // try from 00c1a9d4 to 00c1a9db has its CatchHandler @ 00c1abd4 */
      FUN_00c1b564(param_1 + 0x58,&local_60);
      if ((local_48 & 1) != 0) {
        free(local_38);
      }
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
    __ptr = local_68;
    uVar6 = local_78;
    if ((local_90 & 1) != 0) {
      free(local_80);
      __ptr = local_68;
      uVar6 = local_78;
    }
    goto joined_r0x00c1a9f8;
  }
  bVar3 = (byte)*param_2;
  if ((bVar3 & 1) == 0) {
    uVar6 = (ulong)(bVar3 >> 1);
  }
  else {
    uVar6 = param_2[1];
  }
  if (uVar6 != 1) {
LAB_00c1abac:
    uVar4 = FUN_00c1b51c();
                    /* catch() { ... } // from try @ 00c1ab70 with catch @ 00c1abb0 */
    if (((byte)local_48 & 1) != 0) {
      free(local_38);
    }
    if (((byte)local_60 & 1) != 0) {
      free(local_50);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar4);
  }
  if (((byte)*param_3 & 1) == 0) {
    uVar6 = (ulong)(byte)((byte)*param_3 >> 1);
  }
  else {
    uVar6 = param_3[1];
  }
  if (uVar6 != 1) goto LAB_00c1abac;
  if (*(char *)(param_1 + 0xa5) != '\0') {
    if ((bVar3 & 1) == 0) {
      pbVar5 = (byte *)((long)param_2 + 1);
    }
    else {
      pbVar5 = (byte *)param_2[2];
    }
    bVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),*pbVar5);
    if ((*param_2 & 1) == 0) {
      *(byte *)((long)param_2 + 1) = bVar3;
      if ((*param_3 & 1) != 0) goto LAB_00c1aaa4;
LAB_00c1aabc:
      pbVar5 = (byte *)((long)param_3 + 1);
    }
    else {
      *(byte *)param_2[2] = bVar3;
      if ((*param_3 & 1) == 0) goto LAB_00c1aabc;
LAB_00c1aaa4:
      pbVar5 = (byte *)param_3[2];
    }
    bVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),*pbVar5);
    if ((*param_3 & 1) == 0) {
      pbVar5 = (byte *)((long)param_3 + 1);
    }
    else {
      pbVar5 = (byte *)param_3[2];
    }
    *pbVar5 = bVar3;
  }
  local_50 = (void *)param_2[2];
  uStack_58 = param_2[1];
  local_60 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  local_38 = (void *)param_3[2];
  uStack_40 = param_3[1];
  local_48 = *param_3;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  puVar1 = *(ulong **)(param_1 + 0x60);
  if (puVar1 < *(ulong **)(param_1 + 0x68)) {
    puVar1[2] = (ulong)local_50;
    puVar1[1] = uStack_58;
    *puVar1 = local_60;
    uStack_58 = 0;
    local_50 = (void *)0x0;
    local_60 = 0;
    puVar1[5] = (ulong)local_38;
    puVar1[4] = uStack_40;
    puVar1[3] = local_48;
    uStack_40 = 0;
    local_38 = (void *)0x0;
    local_48 = 0;
    *(ulong **)(param_1 + 0x60) = puVar1 + 6;
    __ptr = local_50;
    uVar6 = local_60;
  }
  else {
                    /* try { // try from 00c1ab70 to 00c1ab77 has its CatchHandler @ 00c1abb0 */
    FUN_00c1b564(param_1 + 0x58,&local_60);
    __ptr = local_50;
    uVar6 = local_60;
    if ((local_48 & 1) != 0) {
      free(local_38);
      __ptr = local_50;
      uVar6 = local_60;
    }
  }
joined_r0x00c1a9f8:
  if ((uVar6 & 1) != 0) {
    free(__ptr);
  }
  return;
LAB_00c1a82c:
  uVar6 = 0;
  do {
    if (((byte)*param_3 & 1) == 0) {
      pbVar5 = (byte *)((long)param_3 + 1);
      if ((byte)((byte)*param_3 >> 1) <= uVar6) goto LAB_00c1a8f8;
    }
    else {
      if (param_3[1] <= uVar6) goto LAB_00c1a8f8;
      pbVar5 = (byte *)param_3[2];
    }
    bVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                      (*(long **)(param_1 + 0x18),pbVar5[uVar6]);
    pbVar5 = (byte *)((long)param_3 + 1);
    if ((*param_3 & 1) != 0) {
      pbVar5 = (byte *)param_3[2];
    }
    pbVar5[uVar6] = bVar3;
    uVar6 = uVar6 + 1;
  } while( true );
}


// ==== 00c1ac4c  FUN_00c1ac4c  size=356

void FUN_00c1ac4c(long param_1,undefined4 param_2,int param_3)

{
  ulong uVar1;
  ushort uVar2;
  short sVar3;
  void *__dest;
  ushort *puVar4;
  ulong uVar5;
  ushort *puVar6;
  void *__src;
  size_t __n;
  
  if (*(char *)(param_1 + 0xa5) == '\0') {
    puVar6 = *(ushort **)(param_1 + 0x78);
    puVar4 = *(ushort **)(param_1 + 0x80);
    uVar2 = (ushort)param_2 & 0xff | (ushort)(param_3 << 8);
    if (puVar6 < puVar4) goto LAB_00c1ad1c;
    __src = *(void **)(param_1 + 0x70);
    __n = (long)puVar6 - (long)__src;
    if (__n == 0xfffffffffffffffd || (long)(__n + 3) < 0 != SCARRY8(__n,3)) goto LAB_00c1ad38;
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),param_2);
    sVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),param_3);
    puVar6 = *(ushort **)(param_1 + 0x78);
    puVar4 = *(ushort **)(param_1 + 0x80);
    uVar2 = uVar2 & 0xff | sVar3 << 8;
    if (puVar6 < puVar4) {
LAB_00c1ad1c:
      *puVar6 = uVar2;
      *(ushort **)(param_1 + 0x78) = puVar6 + 1;
      return;
    }
    __src = *(void **)(param_1 + 0x70);
    __n = (long)puVar6 - (long)__src;
    if (__n == 0xfffffffffffffffd || (long)(__n + 3) < 0 != SCARRY8(__n,3)) {
LAB_00c1ad38:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
  }
  uVar5 = (long)puVar4 - (long)__src;
  uVar1 = ((long)__n >> 1) + 1;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x3ffffffffffffffe < (ulong)((long)uVar5 >> 1)) {
    uVar1 = 0x7fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 1);
  }
  puVar6 = (ushort *)((long)__dest + ((long)__n >> 1) * 2);
  *puVar6 = uVar2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *(void **)(param_1 + 0x70) = __dest;
  *(ushort **)(param_1 + 0x78) = puVar6 + 1;
  *(void **)(param_1 + 0x80) = (void *)((long)__dest + uVar1 * 2);
  if (__src == (void *)0x0) {
    return;
  }
  free(__src);
  return;
}


// ==== 00c1adb0  FUN_00c1adb0  size=52

void FUN_00c1adb0(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c1adc4 to 00c1adcb has its CatchHandler @ 00c1ade4 */
  FUN_019110d0(uVar1,1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c1adf8  FUN_00c1adf8  size=516

void FUN_00c1adf8(byte *param_1,long param_2,void *param_3,void *param_4)

{
  byte bVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58;
  ulong local_50;
  undefined1 *local_48;
  
  uVar3 = (long)param_4 - (long)param_3;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (uVar3 < 0x17) {
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar3 << 1));
    puVar4 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    puVar4 = (undefined1 *)FUN_0068b3fc(uVar5);
    local_58 = uVar5 | 1;
    local_50 = uVar3;
    local_48 = puVar4;
  }
  if (param_3 != param_4) {
    memcpy(puVar4,param_3,uVar3);
    puVar4 = puVar4 + uVar3;
  }
  *puVar4 = 0;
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
  if ((local_58 & 1) == 0) {
    if ((byte)local_58 < 2) goto LAB_00c1aef8;
    puVar4 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    puVar4 = local_48;
    if (local_50 == 0) goto LAB_00c1aef8;
  }
                    /* try { // try from 00c1aec4 to 00c1aecb has its CatchHandler @ 00c1b030 */
  FUN_01911148(&local_70,puVar4);
  uVar2 = CONCAT11(uStack_6f,local_70);
  uStack_6f = 0;
  *(undefined8 *)(param_1 + 8) = uStack_68;
  *(ulong *)param_1 = CONCAT62(uStack_6e,uVar2);
  bVar1 = *param_1;
  *(undefined8 *)(param_1 + 0x10) = local_60;
  uVar3 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (uVar3 == 0) {
    if ((local_58 & 1) == 0) {
      if (5 < (byte)local_58) goto LAB_00c1aef8;
      puVar4 = (undefined1 *)((ulong)&local_58 | 1);
      uVar3 = (ulong)((byte)local_58 >> 1);
    }
    else {
      puVar4 = local_48;
      uVar3 = local_50;
      if (2 < local_50) goto LAB_00c1aef8;
    }
                    /* try { // try from 00c1af68 to 00c1af6f has its CatchHandler @ 00c1b004 */
    (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
              (&local_70,*(long **)(param_2 + 0x10),puVar4,puVar4 + uVar3);
    if ((bVar1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar2 = CONCAT11(uStack_6f,local_70);
    uStack_6f = 0;
    *(undefined8 *)(param_1 + 8) = uStack_68;
    *(ulong *)param_1 = CONCAT62(uStack_6e,uVar2);
    bVar1 = *param_1;
    *(undefined8 *)(param_1 + 0x10) = local_60;
    if ((bVar1 & 1) == 0) {
      if ((0x19 < bVar1) || ((1 << (ulong)(bVar1 & 0x1f) & 0x300000cU) == 0)) {
        param_1[0] = 0;
        param_1[1] = 0;
        goto LAB_00c1aef8;
      }
    }
    else if ((*(long *)(param_1 + 8) != 0xc) && (*(long *)(param_1 + 8) != 1)) {
      **(undefined1 **)(param_1 + 0x10) = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      goto LAB_00c1aef8;
    }
                    /* try { // try from 00c1afd4 to 00c1afdf has its CatchHandler @ 00c1affc */
    FUN_01912554(param_1,&local_58);
  }
LAB_00c1aef8:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00c1b04c  FUN_00c1b04c  size=448

void FUN_00c1b04c(byte *param_1,long param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong local_58;
  ulong local_50;
  undefined1 *local_48;
  
  uVar11 = (long)param_4 - (long)param_3;
  if (0xffffffffffffffef < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (uVar11 < 0x17) {
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar11 << 1));
    puVar3 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    uVar10 = uVar11 + 0x10 & 0xfffffffffffffff0;
    puVar3 = (undefined1 *)FUN_0068b3fc(uVar10);
    local_58 = uVar10 | 1;
    local_50 = uVar11;
    local_48 = puVar3;
  }
  if (param_3 != param_4) {
    if ((0x1f < uVar11) && ((param_4 <= puVar3 || (puVar3 + uVar11 <= param_3)))) {
      uVar5 = uVar11 & 0xffffffffffffffe0;
      puVar7 = (undefined8 *)(param_3 + 0x10);
      puVar4 = puVar3 + uVar5;
      param_3 = param_3 + uVar5;
      puVar8 = (undefined8 *)(puVar3 + 0x10);
      uVar10 = uVar5;
      do {
        puVar2 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        puVar7 = puVar7 + 4;
        uVar10 = uVar10 - 0x20;
        puVar8[-1] = *puVar2;
        puVar8[-2] = uVar12;
        puVar8[1] = uVar14;
        *puVar8 = uVar13;
        puVar8 = puVar8 + 4;
      } while (uVar10 != 0);
      puVar3 = puVar4;
      if (uVar5 == uVar11) goto LAB_00c1b13c;
    }
    do {
      puVar9 = param_3 + 1;
      puVar4 = puVar3 + 1;
      *puVar3 = *param_3;
      puVar3 = puVar4;
      param_3 = puVar9;
    } while (param_4 != puVar9);
  }
LAB_00c1b13c:
  *puVar3 = 0;
  uVar11 = local_58 >> 1 & 0x7f;
  puVar3 = (undefined1 *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    uVar11 = local_50;
    puVar3 = local_48;
  }
                    /* try { // try from 00c1b170 to 00c1b177 has its CatchHandler @ 00c1b20c */
  (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
            (param_1,*(long **)(param_2 + 0x10),puVar3,puVar3 + uVar11);
  bVar1 = *param_1;
  uVar11 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar11 = *(ulong *)(param_1 + 8);
  }
  if (uVar11 != 1) {
    if (uVar11 == 0xc) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar1 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
      pbVar6[0xb] = pbVar6[3];
    }
    else if ((bVar1 & 1) == 0) {
      param_1[0] = 0;
      param_1[1] = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x10) = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00c1b228  FUN_00c1b228  size=52

void FUN_00c1b228(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c1b23c to 00c1b243 has its CatchHandler @ 00c1b25c */
  FUN_019110d0(uVar1,2);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c1b270  FUN_00c1b270  size=280

undefined4 FUN_00c1b270(long param_1,void *param_2,void *param_3,uint param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong local_58;
  ulong local_50;
  undefined1 *local_48;
  
  uVar2 = (long)param_3 - (long)param_2;
  if (uVar2 < 0xfffffffffffffff0) {
    if (uVar2 < 0x17) {
      local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar2 << 1));
      puVar3 = (undefined1 *)((ulong)&local_58 | 1);
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      puVar3 = (undefined1 *)FUN_0068b3fc(uVar4);
      local_58 = uVar4 | 1;
      local_50 = uVar2;
      local_48 = puVar3;
    }
    if (param_2 != param_3) {
      memcpy(puVar3,param_2,uVar2);
      puVar3 = puVar3 + uVar2;
    }
    *puVar3 = 0;
    uVar2 = local_58 >> 1 & 0x7f;
    puVar3 = (undefined1 *)((ulong)&local_58 | 1);
    if ((local_58 & 1) != 0) {
      uVar2 = local_50;
      puVar3 = local_48;
    }
                    /* try { // try from 00c1b334 to 00c1b34f has its CatchHandler @ 00c1b388 */
    (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),puVar3,puVar3 + uVar2);
    puVar3 = (undefined1 *)((ulong)&local_58 | 1);
    if ((local_58 & 1) != 0) {
      puVar3 = local_48;
    }
    uVar1 = FUN_01911200(puVar3,param_4 & 1);
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0191156c(&local_58);
}


// ==== 00c1b3a4  FUN_00c1b3a4  size=348

void FUN_00c1b3a4(undefined8 param_1,long param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_58;
  ulong local_50;
  undefined1 *local_48;
  
  uVar9 = (long)param_4 - (long)param_3;
  if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (uVar9 < 0x17) {
    local_58 = CONCAT71(local_58._1_7_,(char)((int)uVar9 << 1));
    puVar2 = (undefined1 *)((ulong)&local_58 | 1);
  }
  else {
    uVar8 = uVar9 + 0x10 & 0xfffffffffffffff0;
    puVar2 = (undefined1 *)FUN_0068b3fc(uVar8);
    local_58 = uVar8 | 1;
    local_50 = uVar9;
    local_48 = puVar2;
  }
  if (param_3 != param_4) {
    if ((0x1f < uVar9) && ((param_4 <= puVar2 || (puVar2 + uVar9 <= param_3)))) {
      uVar4 = uVar9 & 0xffffffffffffffe0;
      puVar5 = (undefined8 *)(param_3 + 0x10);
      puVar3 = puVar2 + uVar4;
      param_3 = param_3 + uVar4;
      puVar6 = (undefined8 *)(puVar2 + 0x10);
      uVar8 = uVar4;
      do {
        puVar1 = puVar5 + -1;
        uVar10 = puVar5[-2];
        uVar12 = puVar5[1];
        uVar11 = *puVar5;
        puVar5 = puVar5 + 4;
        uVar8 = uVar8 - 0x20;
        puVar6[-1] = *puVar1;
        puVar6[-2] = uVar10;
        puVar6[1] = uVar12;
        *puVar6 = uVar11;
        puVar6 = puVar6 + 4;
      } while (uVar8 != 0);
      puVar2 = puVar3;
      if (uVar4 == uVar9) goto LAB_00c1b494;
    }
    do {
      puVar7 = param_3 + 1;
      puVar3 = puVar2 + 1;
      *puVar2 = *param_3;
      puVar2 = puVar3;
      param_3 = puVar7;
    } while (param_4 != puVar7);
  }
LAB_00c1b494:
  *puVar2 = 0;
  uVar9 = local_58 >> 1 & 0x7f;
  puVar2 = (undefined1 *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    uVar9 = local_50;
    puVar2 = local_48;
  }
                    /* try { // try from 00c1b4c8 to 00c1b4cf has its CatchHandler @ 00c1b500 */
  (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
            (param_1,*(long **)(param_2 + 0x10),puVar2,puVar2 + uVar9);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00c1b51c  FUN_00c1b51c  size=52

void FUN_00c1b51c(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c1b530 to 00c1b537 has its CatchHandler @ 00c1b550 */
  FUN_019110d0(uVar1,9);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c1b564  FUN_00c1b564  size=444

void FUN_00c1b564(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar6 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar10 = param_2[1];
  uVar9 = *param_2;
  puVar5 = (undefined8 *)(lVar4 + lVar7 * 0x10);
  puVar5[2] = param_2[2];
  puVar5[1] = uVar10;
  *puVar5 = uVar9;
  uVar10 = param_2[4];
  uVar9 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  puVar5[5] = param_2[5];
  puVar5[4] = uVar10;
  puVar5[3] = uVar9;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x30;
  puVar2 = puVar5 + 6;
  if (pvVar8 == __ptr) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
  }
  else {
    do {
      uVar10 = *(undefined8 *)((long)pvVar8 + -0x28);
      uVar9 = *(undefined8 *)((long)pvVar8 + -0x30);
      puVar5[-4] = *(undefined8 *)((long)pvVar8 + -0x20);
      puVar5[-5] = uVar10;
      puVar5[-6] = uVar9;
      uVar10 = *(undefined8 *)((long)pvVar8 + -0x10);
      uVar9 = *(undefined8 *)((long)pvVar8 + -0x18);
      *(undefined8 *)((long)pvVar8 + -0x28) = 0;
      *(undefined8 *)((long)pvVar8 + -0x20) = 0;
      *(undefined8 *)((long)pvVar8 + -0x30) = 0;
      puVar5[-1] = *(undefined8 *)((long)pvVar8 + -8);
      puVar5[-2] = uVar10;
      puVar5[-3] = uVar9;
      *(undefined8 *)((long)pvVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar8 + -8) = 0;
      *(undefined8 *)((long)pvVar8 + -0x18) = 0;
      pvVar8 = (void *)((long)pvVar8 + -0x30);
      puVar5 = puVar5 + -6;
    } while (__ptr != pvVar8);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
    for (; pvVar8 != __ptr; pvVar8 = (void *)((long)pvVar8 + -0x30)) {
      if ((*(byte *)((long)pvVar8 + -0x18) & 1) == 0) {
        bVar3 = *(byte *)((long)pvVar8 + -0x30);
      }
      else {
        free(*(void **)((long)pvVar8 + -8));
        bVar3 = *(byte *)((long)pvVar8 + -0x30);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)((long)pvVar8 + -0x20));
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c1b720  FUN_00c1b720  size=48

void FUN_00c1b720(long param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc1e;
  *(undefined8 *)(*(long *)(param_2 + 8) + (ulong)(*(int *)(param_1 + 0x10) - 1) * 0x18) =
       *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00c1b750  FUN_00c1b750  size=72

void FUN_00c1b750(long param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc1e;
  *(undefined8 *)(*(long *)(param_2 + 8) + (ulong)(*(int *)(param_1 + 0x10) - 1) * 0x18 + 8) =
       *(undefined8 *)(param_2 + 4);
  *(undefined1 *)(*(long *)(param_2 + 8) + (ulong)(*(int *)(param_1 + 0x10) - 1) * 0x18 + 0x10) = 1;
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00c1b798  FUN_00c1b798  size=232

void FUN_00c1b798(long param_1,long param_2,long param_3,long param_4,undefined4 param_5,
                 undefined4 param_6,byte param_7)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  plVar3 = (long *)FUN_0068b3fc(0x10);
  lVar5 = *(long *)(param_1 + 0x38);
  lVar6 = *(long *)(lVar5 + 8);
  *plVar3 = (long)(PTR_DAT_0199dc68 + 0x10);
  plVar3[1] = lVar6;
  *(undefined8 *)(lVar5 + 8) = 0;
                    /* try { // try from 00c1b7f0 to 00c1b7f7 has its CatchHandler @ 00c1b8d8 */
  plVar4 = (long *)FUN_0068b3fc(0x38);
  puVar2 = PTR_DAT_0199dd18;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  lVar5 = *(long *)(param_4 + 8);
  plVar4[2] = (long)plVar3;
  plVar4[3] = param_2;
  plVar4[4] = param_3;
  *(undefined4 *)((long)plVar4 + 0x2c) = param_5;
  *(undefined4 *)(plVar4 + 6) = param_6;
  *(byte *)((long)plVar4 + 0x34) = param_7 & 1;
  *plVar4 = (long)(puVar2 + 0x10);
  plVar4[1] = lVar5;
  *(undefined4 *)(plVar4 + 5) = uVar1;
  *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 00c1b830 to 00c1b837 has its CatchHandler @ 00c1b880 */
  plVar3 = (long *)FUN_0068b3fc(0x10);
  *plVar3 = (long)(PTR_DAT_0199dd20 + 0x10);
  plVar3[1] = (long)plVar4;
  *(long **)(*(long *)(param_1 + 0x38) + 8) = plVar3;
  *(long *)(param_1 + 0x38) = plVar4[2];
  *(long **)(param_4 + 8) = plVar4;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}


// ==== 00c1b8f4  FUN_00c1b8f4  size=52

void FUN_00c1b8f4(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c1b908 to 00c1b90f has its CatchHandler @ 00c1b928 */
  FUN_019110d0(uVar1,8);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c1b93c  FUN_00c1b93c  size=52

void FUN_00c1b93c(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c1b950 to 00c1b957 has its CatchHandler @ 00c1b970 */
  FUN_019110d0(uVar1,7);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c1b984  FUN_00c1b984  size=92

void FUN_00c1b984(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dd28 + 0x10);
  if ((long *)param_1[2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[2] + 8))();
  }
  *param_1 = (long)(PTR_DAT_0199dc78 + 0x10);
  if ((long *)param_1[1] != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c1b9d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1[1] + 8))();
    return;
  }
  return;
}


// ==== 00c1b9e0  FUN_00c1b9e0  size=92

void FUN_00c1b9e0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dd28 + 0x10);
  if ((long *)param_1[2] != (long *)0x0) {
    (**(code **)(*(long *)param_1[2] + 8))();
  }
  *param_1 = (long)(PTR_DAT_0199dc78 + 0x10);
  if ((long *)param_1[1] != (long *)0x0) {
    (**(code **)(*(long *)param_1[1] + 8))();
  }
  free(param_1);
  return;
}


// ==== 00c1ba3c  FUN_00c1ba3c  size=412

void FUN_00c1ba3c(long param_1,int *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar1 = (ulong *)(*(long *)(param_2 + 0xe) + (ulong)*(uint *)(param_1 + 0x28) * 0x10);
  if (*param_2 == -0x3df) {
    uVar5 = *puVar1 + 1;
    *puVar1 = uVar5;
    lVar4 = *(long *)(param_2 + 0xe);
    uVar2 = *(ulong *)(param_1 + 0x20);
    uVar6 = *(ulong *)(lVar4 + (ulong)*(uint *)(param_1 + 0x28) * 0x10);
    bVar3 = uVar5 < uVar2;
    if ((*(ulong *)(param_1 + 0x18) <= uVar6) && (uVar5 < uVar2)) {
      bVar3 = uVar5 < uVar2 &&
              *(long *)(lVar4 + (ulong)*(uint *)(param_1 + 0x28) * 0x10 + 8) !=
              *(long *)(param_2 + 4);
    }
    if ((*(ulong *)(param_1 + 0x18) <= uVar6) && (bVar3)) {
LAB_00c1bbb8:
      *param_2 = -0x3e0;
      return;
    }
    *param_2 = -0x3e2;
    if (bVar3) {
      *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(lVar4 + (ulong)*(uint *)(param_1 + 0x28) * 0x10 + 8) =
           *(undefined8 *)(param_2 + 4);
      if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) {
        uVar5 = (ulong)(*(int *)(param_1 + 0x2c) - 1);
        lVar4 = uVar5 * 0x18;
        do {
          uVar5 = uVar5 + 1;
          *(undefined8 *)(*(long *)(param_2 + 8) + lVar4) = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(*(long *)(param_2 + 8) + lVar4 + 8) = *(undefined8 *)(param_2 + 6);
          *(undefined1 *)(*(long *)(param_2 + 8) + lVar4 + 0x10) = 0;
          lVar4 = lVar4 + 0x18;
        } while (uVar5 != *(int *)(param_1 + 0x30) - 1);
      }
      return;
    }
  }
  else {
    *puVar1 = 0;
    if (*(long *)(param_1 + 0x20) != 0) {
      if (*(long *)(param_1 + 0x18) != 0) {
        *param_2 = -0x3e2;
        *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(*(long *)(param_2 + 0xe) + (ulong)*(uint *)(param_1 + 0x28) * 0x10 + 8) =
             *(undefined8 *)(param_2 + 4);
        if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x30)) {
          return;
        }
        uVar5 = (ulong)(*(int *)(param_1 + 0x2c) - 1);
        lVar4 = uVar5 * 0x18;
        do {
          uVar5 = uVar5 + 1;
          *(undefined8 *)(*(long *)(param_2 + 8) + lVar4) = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(*(long *)(param_2 + 8) + lVar4 + 8) = *(undefined8 *)(param_2 + 6);
          *(undefined1 *)(*(long *)(param_2 + 8) + lVar4 + 0x10) = 0;
          lVar4 = lVar4 + 0x18;
        } while (uVar5 != *(int *)(param_1 + 0x30) - 1);
        return;
      }
      goto LAB_00c1bbb8;
    }
    *param_2 = -0x3e2;
  }
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 0x10);
  return;
}


// ==== 00c1bbd8  FUN_00c1bbd8  size=148

void FUN_00c1bbd8(long param_1,byte param_2,undefined4 *param_3)

{
  ulong uVar1;
  long lVar2;
  
  *param_3 = 0xfffffc1e;
  if (*(byte *)(param_1 + 0x34) == (param_2 & 1)) {
    *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(*(long *)(param_3 + 0xe) + (ulong)*(uint *)(param_1 + 0x28) * 0x10 + 8) =
         *(undefined8 *)(param_3 + 4);
    if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) {
      uVar1 = (ulong)(*(int *)(param_1 + 0x2c) - 1);
      lVar2 = uVar1 * 0x18;
      do {
        uVar1 = uVar1 + 1;
        *(undefined8 *)(*(long *)(param_3 + 8) + lVar2) = *(undefined8 *)(param_3 + 6);
        *(undefined8 *)(*(long *)(param_3 + 8) + lVar2 + 8) = *(undefined8 *)(param_3 + 6);
        *(undefined1 *)(*(long *)(param_3 + 8) + lVar2 + 0x10) = 0;
        lVar2 = lVar2 + 0x18;
      } while (uVar1 != *(int *)(param_1 + 0x30) - 1);
    }
  }
  return;
}


// ==== 00c1bc6c  FUN_00c1bc6c  size=20

void FUN_00c1bc6c(long param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc21;
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00c1bc80  FUN_00c1bc80  size=12

void FUN_00c1bc80(undefined8 param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc20;
  return;
}


// ==== 00c1bc8c  FUN_00c1bc8c  size=36

void FUN_00c1bc8c(long param_1,uint param_2,undefined4 *param_3)

{
  *param_3 = 0xfffffc1e;
  if ((param_2 & 1) != 0) {
    *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(param_1 + 0x10);
    return;
  }
  *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00c1bcb0  FUN_00c1bcb0  size=52

void FUN_00c1bcb0(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x18);
                    /* try { // try from 00c1bcc4 to 00c1bccb has its CatchHandler @ 00c1bce4 */
  FUN_019110d0(uVar1,0xf);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_0199dc80,PTR_thunk_FUN_019237ac_0199dc88);
}


// ==== 00c1bcf8  FUN_00c1bcf8  size=492

char * FUN_00c1bcf8(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined *puVar4;
  char *pcVar5;
  long *plVar6;
  char *pcVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  
  pcVar5 = (char *)FUN_00c1c148();
  if ((((pcVar5 == param_2) && (pcVar5 = param_2, param_2 != param_3)) && (param_2 + 1 != param_3))
     && (*param_2 == '\\')) {
    bVar3 = param_2[1];
    pcVar7 = param_2 + 2;
    if (bVar3 != 0x28) {
      pcVar7 = param_2;
    }
    if (pcVar7 != param_2) {
      if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
        plVar6 = (long *)FUN_0068b3fc(0x18);
        lVar9 = *(long *)(param_1 + 0x38);
        iVar1 = *(int *)(param_1 + 0x1c) + 1;
        *(int *)(param_1 + 0x1c) = iVar1;
        puVar4 = PTR_DAT_0199dcd0;
        lVar10 = *(long *)(lVar9 + 8);
        *(int *)(plVar6 + 2) = iVar1;
        *plVar6 = (long)(puVar4 + 0x10);
        plVar6[1] = lVar10;
        *(long **)(lVar9 + 8) = plVar6;
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
      }
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      do {
        pcVar5 = pcVar7;
        if (pcVar5 == param_3) goto LAB_00c1bedc;
        uVar11 = *(undefined8 *)(param_1 + 0x38);
        iVar1 = *(int *)(param_1 + 0x1c);
        pcVar7 = (char *)FUN_00c1bcf8(param_1,pcVar5,param_3);
      } while ((pcVar7 != pcVar5) &&
              (pcVar7 = (char *)FUN_00c1bee4(param_1,pcVar7,param_3,uVar11,iVar1 + 1,
                                             *(int *)(param_1 + 0x1c) + 1), pcVar7 != pcVar5));
      if ((pcVar5 != param_3) && ((pcVar5 + 1 != param_3 && (*pcVar5 == '\\')))) {
        pcVar7 = pcVar5 + 2;
        if (pcVar5[1] != ')') {
          pcVar7 = pcVar5;
        }
        if (pcVar7 != pcVar5) {
          if ((*(byte *)(param_1 + 0x18) >> 1 & 1) != 0) {
            return pcVar7;
          }
          plVar6 = (long *)FUN_0068b3fc(0x18);
          puVar4 = PTR_DAT_0199dcd8;
          lVar9 = *(long *)(param_1 + 0x38);
          lVar10 = *(long *)(lVar9 + 8);
          *(undefined4 *)(plVar6 + 2) = uVar2;
          *plVar6 = (long)(puVar4 + 0x10);
          plVar6[1] = lVar10;
          *(long **)(lVar9 + 8) = plVar6;
          *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
          return pcVar7;
        }
      }
LAB_00c1bedc:
      FUN_00c16714();
LAB_00c1bee0:
                    /* WARNING: Subroutine does not return */
      FUN_00c18114();
    }
    uVar8 = (uint)bVar3;
    if ((((bVar3 & 0xf8) == 0x30) || ((uVar8 & 0xfe) == 0x38)) && (uVar8 - 0x31 < 9)) {
      if (*(uint *)(param_1 + 0x1c) < uVar8 - 0x30) goto LAB_00c1bee0;
      FUN_00c1815c(param_1);
      pcVar5 = param_2 + 2;
    }
  }
  return pcVar5;
}


// ==== 00c1bee4  FUN_00c1bee4  size=612

byte * FUN_00c1bee4(undefined8 param_1,byte *param_2,byte *param_3,undefined8 param_4,ulong param_5,
                   ulong param_6)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int extraout_w8;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 auVar12 [16];
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (*param_2 == 0x2a) {
    FUN_00c1b798(param_1,0,0xffffffffffffffff,param_4,param_5 & 0xffffffff,param_6 & 0xffffffff,1);
    return param_2 + 1;
  }
  if (param_2 + 1 == param_3) {
    return param_2;
  }
  if (*param_2 != 0x5c) {
    return param_2;
  }
  pbVar7 = param_2 + 2;
  if (param_2[1] != 0x7b) {
    pbVar7 = param_2;
  }
  if (pbVar7 == param_2) {
    return param_2;
  }
  if ((pbVar7 == param_3) ||
     ((bVar1 = param_2[(ulong)(param_2[1] == 0x7b) * 2], (bVar1 & 0xf8) != 0x30 &&
      ((bVar1 & 0xfe) != 0x38)))) {
LAB_00c1c144:
    auVar12 = FUN_00c1b8f4();
    pbVar7 = auVar12._8_8_;
    lVar3 = auVar12._0_8_;
    if (pbVar7 != param_3) {
      pbVar11 = pbVar7 + 1;
      uVar4 = (uint)*pbVar7;
      if ((pbVar11 != param_3) || (uVar4 != 0x24)) {
        if ((0x2e < uVar4 - 0x2e) || ((1L << ((ulong)(uVar4 - 0x2e) & 0x3f) & 0x600000000001U) == 0)
           ) {
          FUN_00c17fd0(lVar3);
          return pbVar11;
        }
        if ((pbVar11 != param_3) && (uVar4 == 0x5c)) {
          uVar4 = (int)(char)*pbVar11 - 0x24;
          if ((uVar4 < 0x3b) && ((1L << ((ulong)uVar4 & 0x3f) & 0x580000000000441U) != 0)) {
            FUN_00c17fd0(lVar3,*pbVar11);
            return pbVar7 + 2;
          }
        }
        if (*pbVar7 == 0x2e) {
          plVar2 = (long *)FUN_0068b3fc(0x10);
          lVar6 = *(long *)(lVar3 + 0x38);
          lVar8 = *(long *)(lVar6 + 8);
          *plVar2 = (long)(PTR_DAT_0199dd30 + 0x10);
          plVar2[1] = lVar8;
          *(long **)(lVar6 + 8) = plVar2;
          *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(*(long *)(lVar3 + 0x38) + 8);
          return pbVar7 + 1;
        }
      }
    }
    pbVar7 = (byte *)FUN_00c1791c(lVar3,pbVar7);
    return pbVar7;
  }
  uVar4 = (uint)bVar1;
  pbVar11 = pbVar7;
  while( true ) {
    pbVar11 = pbVar11 + 1;
    iVar5 = uVar4 - 0x30;
    pbVar10 = param_3;
    if ((pbVar11 == param_3) ||
       ((bVar1 = *pbVar11, (bVar1 & 0xf8) != 0x30 && (pbVar10 = pbVar11, (bVar1 & 0xfe) != 0x38))))
    break;
    if (0xccccccb < iVar5) goto LAB_00c1c144;
    uVar4 = (uint)bVar1 + iVar5 * 10;
  }
  if (pbVar10 == pbVar7) goto LAB_00c1c144;
  if (pbVar10 == param_3) {
LAB_00c1c11c:
    param_1 = FUN_00c1b93c();
    iVar5 = extraout_w8;
  }
  else {
    pbVar7 = pbVar10 + 1;
    if (*pbVar10 != 0x2c) {
      if ((pbVar7 != param_3) && (*pbVar10 == 0x5c)) {
        param_2 = pbVar10 + 2;
        if (pbVar10[1] != 0x7d) {
          param_2 = pbVar10;
        }
        if (param_2 != pbVar10) {
          FUN_00c1b798(param_1,(long)iVar5,(long)iVar5,param_4,param_5 & 0xffffffff,
                       param_6 & 0xffffffff,1);
          return param_2;
        }
      }
      goto LAB_00c1c11c;
    }
    if (pbVar7 == param_3) goto LAB_00c1c11c;
    bVar1 = *pbVar7;
    if (((bVar1 & 0xf8) == 0x30) || ((bVar1 & 0xfe) == 0x38)) {
      pbVar7 = pbVar10 + 2;
      if (pbVar7 != param_3) {
        uVar4 = (uint)bVar1;
        do {
          iVar9 = uVar4 - 0x30;
          bVar1 = *pbVar7;
          if (((bVar1 & 0xf8) != 0x30) && ((bVar1 & 0xfe) != 0x38)) goto LAB_00c1c020;
          if (0xccccccb < iVar9) goto LAB_00c1c144;
          uVar4 = (uint)bVar1 + iVar9 * 10;
          pbVar7 = pbVar7 + 1;
        } while (param_3 != pbVar7);
      }
      goto LAB_00c1c11c;
    }
    iVar9 = -1;
LAB_00c1c020:
    if (((pbVar7 == param_3) || (pbVar7 + 1 == param_3)) || (*pbVar7 != 0x5c)) goto LAB_00c1c11c;
    param_2 = pbVar7 + 2;
    if (pbVar7[1] != 0x7d) {
      param_2 = pbVar7;
    }
    if (param_2 == pbVar7) goto LAB_00c1c11c;
    if (iVar9 != -1) {
      if (iVar9 < iVar5) goto LAB_00c1c144;
      lVar3 = (long)iVar9;
      param_5 = param_5 & 0xffffffff;
      param_6 = param_6 & 0xffffffff;
      goto LAB_00c1c130;
    }
  }
  param_5 = param_5 & 0xffffffff;
  param_6 = param_6 & 0xffffffff;
  lVar3 = -1;
LAB_00c1c130:
  FUN_00c1b798(param_1,(long)iVar5,lVar3,param_4,param_5,param_6,1);
  return param_2;
}


// ==== 00c1c148  FUN_00c1c148  size=296

byte * FUN_00c1c148(long param_1,byte *param_2,byte *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  
  if (param_2 != param_3) {
    pbVar5 = param_2 + 1;
    uVar2 = (uint)*param_2;
    if ((pbVar5 != param_3) || (uVar2 != 0x24)) {
      if ((0x2e < uVar2 - 0x2e) || ((1L << ((ulong)(uVar2 - 0x2e) & 0x3f) & 0x600000000001U) == 0))
      {
        FUN_00c17fd0(param_1);
        return pbVar5;
      }
      if ((pbVar5 != param_3) && (uVar2 == 0x5c)) {
        uVar2 = (int)(char)*pbVar5 - 0x24;
        if ((uVar2 < 0x3b) && ((1L << ((ulong)uVar2 & 0x3f) & 0x580000000000441U) != 0)) {
          FUN_00c17fd0(param_1,*pbVar5);
          return param_2 + 2;
        }
      }
      if (*param_2 == 0x2e) {
        plVar1 = (long *)FUN_0068b3fc(0x10);
        lVar3 = *(long *)(param_1 + 0x38);
        lVar4 = *(long *)(lVar3 + 8);
        *plVar1 = (long)(PTR_DAT_0199dd30 + 0x10);
        plVar1[1] = lVar4;
        *(long **)(lVar3 + 8) = plVar1;
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
        return param_2 + 1;
      }
    }
  }
  pbVar5 = (byte *)FUN_00c1791c(param_1,param_2);
  return pbVar5;
}


// ==== 00c1c270  FUN_00c1c270  size=44

void FUN_00c1c270(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dc78 + 0x10);
  if ((long *)param_1[1] != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00c1c294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1[1] + 8))();
    return;
  }
  return;
}


// ==== 00c1c29c  FUN_00c1c29c  size=64

void FUN_00c1c29c(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_2 + 4);
  if ((pcVar1 != *(char **)(param_2 + 6)) && (*pcVar1 != '\0')) {
    *param_2 = 0xfffffc1d;
    *(char **)(param_2 + 4) = pcVar1 + 1;
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 8);
    return;
  }
  *param_2 = 0xfffffc1f;
  *(undefined8 *)(param_2 + 0x14) = 0;
  return;
}


// ==== 00c1c2dc  FUN_00c1c2dc  size=604

char * FUN_00c1c2dc(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  uVar13 = *(undefined8 *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x1c);
  pcVar5 = (char *)FUN_00c1c538();
  if ((pcVar5 == param_2) &&
     (pcVar5 = (char *)FUN_00c1c59c(param_1,param_2,param_3), pcVar5 == param_2)) {
    if ((param_2 == param_3) || (*param_2 != '.')) {
      pcVar5 = (char *)FUN_00c1791c(param_1,param_2,param_3);
      goto joined_r0x00c1c330;
    }
    plVar6 = (long *)FUN_0068b3fc(0x10);
    plVar9 = (long *)(*(long *)(param_1 + 0x38) + 8);
    lVar8 = *plVar9;
    *plVar6 = (long)(PTR_DAT_0199dd30 + 0x10);
    plVar6[1] = lVar8;
  }
  else {
joined_r0x00c1c330:
    if ((pcVar5 != param_2) || (pcVar5 == param_3)) {
LAB_00c1c4c8:
      if (pcVar5 == param_2) {
        return param_2;
      }
      goto LAB_00c1c4d0;
    }
    cVar4 = *param_2;
    if (cVar4 == '$') {
      plVar6 = (long *)FUN_0068b3fc(0x18);
      uVar10 = *(uint *)(param_1 + 0x18);
      lVar8 = *(long *)(param_1 + 0x38);
      puVar12 = PTR_DAT_0199dca8;
    }
    else {
      if (cVar4 == '(') {
        if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
          plVar6 = (long *)FUN_0068b3fc(0x18);
          lVar8 = *(long *)(param_1 + 0x38);
          iVar1 = *(int *)(param_1 + 0x1c) + 1;
          *(int *)(param_1 + 0x1c) = iVar1;
          puVar12 = PTR_DAT_0199dcd0;
          lVar11 = *(long *)(lVar8 + 8);
          *(int *)(plVar6 + 2) = iVar1;
          *plVar6 = (long)(puVar12 + 0x10);
          plVar6[1] = lVar11;
          *(long **)(lVar8 + 8) = plVar6;
          *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
        }
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        pcVar7 = param_3;
        pcVar5 = (char *)FUN_00c15610(param_1,param_2 + 1);
        if ((pcVar5 == param_3) || (*pcVar5 != ')')) {
          auVar14 = FUN_00c16714();
          pcVar5 = auVar14._8_8_;
          if (pcVar5 != pcVar7) {
            switch(*pcVar5) {
            case '$':
            case '(':
            case '*':
            case '+':
            case '.':
            case '?':
            case '[':
            case '\\':
            case '^':
            case '{':
            case '|':
              break;
            default:
switchD_00c1c570_caseD_25:
              FUN_00c17fd0(auVar14._0_8_,*pcVar5);
              return pcVar5 + 1;
            case ')':
              if (*(int *)(auVar14._0_8_ + 0x24) == 0) goto switchD_00c1c570_caseD_25;
            }
          }
          return pcVar5;
        }
        if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
          plVar6 = (long *)FUN_0068b3fc(0x18);
          puVar12 = PTR_DAT_0199dcd8;
          lVar8 = *(long *)(param_1 + 0x38);
          lVar11 = *(long *)(lVar8 + 8);
          *(undefined4 *)(plVar6 + 2) = uVar3;
          *plVar6 = (long)(puVar12 + 0x10);
          plVar6[1] = lVar11;
          *(long **)(lVar8 + 8) = plVar6;
          *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
        }
        pcVar5 = pcVar5 + 1;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
        goto LAB_00c1c4c8;
      }
      if (cVar4 != '^') {
        return param_2;
      }
      plVar6 = (long *)FUN_0068b3fc(0x18);
      uVar10 = *(uint *)(param_1 + 0x18);
      lVar8 = *(long *)(param_1 + 0x38);
      puVar12 = PTR_DAT_0199dca0;
    }
    plVar9 = (long *)(lVar8 + 8);
    lVar8 = *plVar9;
    *plVar6 = (long)(puVar12 + 0x10);
    plVar6[1] = lVar8;
    *(bool *)(plVar6 + 2) = (uVar10 & 0x5f0) == 0x400;
  }
  *plVar9 = (long)plVar6;
  pcVar5 = param_2 + 1;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 8);
LAB_00c1c4d0:
  pcVar5 = (char *)FUN_00c1638c(param_1,pcVar5,param_3,uVar13,iVar2 + 1,*(int *)(param_1 + 0x1c) + 1
                               );
  return pcVar5;
}


// ==== 00c1c538  FUN_00c1c538  size=100

undefined1 * FUN_00c1c538(long param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_2 != param_3) {
    switch(*param_2) {
    case 0x24:
    case 0x28:
    case 0x2a:
    case 0x2b:
    case 0x2e:
    case 0x3f:
    case 0x5b:
    case 0x5c:
    case 0x5e:
    case 0x7b:
    case 0x7c:
      break;
    default:
switchD_00c1c570_caseD_25:
      FUN_00c17fd0(param_1,*param_2);
      return param_2 + 1;
    case 0x29:
      if (*(int *)(param_1 + 0x24) == 0) goto switchD_00c1c570_caseD_25;
    }
  }
  return param_2;
}


// ==== 00c1c59c  FUN_00c1c59c  size=200

byte * FUN_00c1c59c(long param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  if (((param_2 != param_3) && (pbVar2 = param_2 + 1, pbVar2 != param_3)) && (*param_2 == 0x5c)) {
    bVar1 = *pbVar2;
    switch(bVar1) {
    case 0x24:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2e:
    case 0x3f:
    case 0x5b:
    case 0x5c:
    case 0x5e:
    case 0x7b:
    case 0x7c:
    case 0x7d:
      FUN_00c17fd0();
      break;
    default:
      if ((*(uint *)(param_1 + 0x18) & 0x1f0) == 0x40) {
        pbVar2 = (byte *)FUN_00c1a644(param_1,pbVar2,param_3,0);
        return pbVar2;
      }
      if (((bVar1 & 0xf8) != 0x30) && ((bVar1 & 0xfe) != 0x38)) {
        return param_2;
      }
      if (8 < bVar1 - 0x31) {
        return param_2;
      }
      if (*(uint *)(param_1 + 0x1c) < bVar1 - 0x30) {
                    /* WARNING: Subroutine does not return */
        FUN_00c18114();
      }
      FUN_00c1815c();
    }
    param_2 = param_2 + 2;
  }
  return param_2;
}


// ==== 00c1c664  FUN_00c1c664  size=592

undefined8 FUN_00c1c664(long param_1,long param_2,long param_3,long *param_4,uint param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  plVar5 = param_4 + 3;
  *plVar5 = param_3;
  param_4[4] = param_3;
  if ((param_5 & 0x80) != 0) {
    param_5 = param_5 & 0xffa;
  }
  *(undefined1 *)(param_4 + 5) = 0;
  FUN_00c171e4(param_4,iVar1 + 1,plVar5);
  param_4[6] = param_2;
  param_4[7] = param_2;
  *(undefined1 *)(param_4 + 8) = 0;
  param_4[10] = param_4[4];
  param_4[9] = *plVar5;
  *(char *)(param_4 + 0xb) = (char)param_4[5];
  if ((param_5 >> 0xb & 1) == 0) {
    param_4[0xd] = param_2;
  }
  *(undefined1 *)(param_4 + 0xc) = 1;
  if ((*(ushort *)(param_1 + 0x18) & 0x1f0) == 0) {
    uVar2 = FUN_00c16c90(param_1,param_2,param_3,param_4,param_5,(param_5 & 0x800) == 0);
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = FUN_00c1ca74(param_1,param_2,param_3,param_4,param_5,(param_5 & 0x800) == 0);
  }
  else {
    uVar2 = FUN_00c1d39c(param_1,param_2,param_3,param_4,param_5,(param_5 & 0x800) == 0);
  }
  if ((uVar2 & 1) == 0) {
    if (((param_2 != param_3) && ((param_5 >> 6 & 1) == 0)) &&
       (param_2 = param_2 + 1, param_2 != param_3)) {
      param_5 = param_5 | 0x80;
      do {
        FUN_00c171e4(param_4,(param_4[1] - *param_4 >> 3) * -0x5555555555555555,plVar5);
        if ((*(ushort *)(param_1 + 0x18) & 0x1f0) == 0) {
          uVar2 = FUN_00c16c90(param_1,param_2,param_3,param_4,param_5,0);
        }
        else if (*(int *)(param_1 + 0x1c) == 0) {
          uVar2 = FUN_00c1ca74(param_1,param_2,param_3,param_4,param_5,0);
        }
        else {
          uVar2 = FUN_00c1d39c(param_1,param_2,param_3,param_4,param_5,0);
        }
        if ((uVar2 & 1) != 0) goto LAB_00c1c768;
        FUN_00c171e4(param_4,(param_4[1] - *param_4 >> 3) * -0x5555555555555555,plVar5);
        param_2 = param_2 + 1;
      } while (param_3 != param_2);
    }
    uVar3 = 0;
    param_4[1] = *param_4;
  }
  else {
LAB_00c1c768:
    uVar3 = 1;
    if ((long *)param_4[1] != (long *)*param_4) {
      plVar5 = (long *)*param_4;
    }
    lVar4 = *plVar5;
    param_4[7] = lVar4;
    *(bool *)(param_4 + 8) = param_4[6] != lVar4;
    lVar4 = plVar5[1];
    param_4[9] = lVar4;
    *(bool *)(param_4 + 0xb) = lVar4 != param_4[10];
  }
  return uVar3;
}


// ==== 00c1c8b4  FUN_00c1c8b4  size=448

void FUN_00c1c8b4(long *param_1,long param_2,long param_3,long *param_4,uint param_5)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  lVar6 = *param_1;
  lVar5 = param_1[1];
  lVar10 = param_4[6];
  lVar4 = param_4[1] - *param_4 >> 3;
  lVar8 = lVar5 - lVar6 >> 3;
  uVar7 = lVar4 * -0x5555555555555555;
  bVar3 = uVar7 < (ulong)(lVar8 * -0x5555555555555555);
  lVar8 = uVar7 + lVar8 * 0x5555555555555555;
  if (bVar3 || lVar8 == 0) {
    if (bVar3) {
      lVar5 = lVar6 + lVar4 * 8;
      param_1[1] = lVar5;
    }
  }
  else {
    FUN_00c1e530(param_1,lVar8);
    lVar6 = *param_1;
    lVar5 = param_1[1];
  }
  if (lVar5 != lVar6) {
    lVar5 = 0;
    uVar7 = 0;
    plVar1 = param_4 + 3;
    do {
      uVar9 = (param_4[1] - *param_4 >> 3) * -0x5555555555555555;
      plVar2 = (long *)(*param_4 + lVar5);
      if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
        plVar2 = plVar1;
      }
      *(long *)(lVar6 + lVar5) = param_2 + (*plVar2 - lVar10);
      uVar9 = (param_4[1] - *param_4 >> 3) * -0x5555555555555555;
      plVar2 = (long *)(*param_4 + lVar5);
      if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
        plVar2 = plVar1;
      }
      *(long *)(*param_1 + lVar5 + 8) = param_2 + (plVar2[1] - lVar10);
      uVar9 = (param_4[1] - *param_4 >> 3) * -0x5555555555555555;
      plVar2 = (long *)(*param_4 + lVar5);
      if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
        plVar2 = plVar1;
      }
      lVar6 = *param_1 + lVar5;
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x18;
      *(char *)(lVar6 + 0x10) = (char)plVar2[2];
      lVar6 = *param_1;
    } while (uVar7 < (ulong)((param_1[1] - lVar6 >> 3) * -0x5555555555555555));
  }
  param_1[3] = param_3;
  param_1[4] = param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  lVar6 = param_2 + (param_4[6] - lVar10);
  param_1[6] = lVar6;
  param_1[7] = param_2 + (param_4[7] - lVar10);
  *(char *)(param_1 + 8) = (char)param_4[8];
  param_1[9] = param_2 + (param_4[9] - lVar10);
  param_1[10] = param_2 + (param_4[10] - lVar10);
  *(char *)(param_1 + 0xb) = (char)param_4[0xb];
  if ((param_5 & 1) == 0) {
    param_1[0xd] = lVar6;
  }
  *(char *)(param_1 + 0xc) = (char)param_4[0xc];
  return;
}


// ==== 00c1ca74  FUN_00c1ca74  size=2160

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00c1ca74(long param_1,long param_2,long param_3,long *param_4,uint param_5,byte param_6)

{
  long lVar1;
  long *plVar2;
  undefined3 uVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long local_130;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined5 uStack_b8;
  void *local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  long local_88;
  undefined5 local_78;
  undefined3 uStack_73;
  undefined4 local_70;
  undefined1 uStack_6c;
  long local_68;
  undefined8 *puVar16;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_98 = 0;
  local_a0 = (undefined8 *)0x0;
  local_88 = 0;
  local_90 = 0;
  puStack_a8 = (undefined8 *)0x0;
  local_b0 = (void *)0x0;
  lVar13 = *(long *)(param_1 + 0x28);
  if (lVar13 == 0) {
    bVar12 = false;
  }
  else {
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_104 = 0;
    uStack_100 = 0;
    local_78 = 0;
    uStack_73 = 0;
    local_70 = 0;
                    /* try { // try from 00c1cadc to 00c1cae3 has its CatchHandler @ 00c1d2e8 */
    FUN_00c1da90(&local_b0);
    plVar2 = uStack_c0;
    if (local_a0 == puStack_a8) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)
               (puStack_a8[(local_90 + local_88) / 0x2a] + ((local_90 + local_88) % 0x2a) * 0x60);
    }
    *puVar7 = 0;
    *(undefined8 *)(puVar7 + 0xe) = 0;
    *(undefined8 *)(puVar7 + 0xc) = 0;
    *(undefined8 *)(puVar7 + 0x12) = 0;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    *(ulong *)(puVar7 + 6) = CONCAT44(uStack_f8,uStack_fc);
    *(ulong *)(puVar7 + 4) = CONCAT44(uStack_100,uStack_104);
    *(undefined8 *)(puVar7 + 10) = 0;
    *(undefined8 *)(puVar7 + 8) = 0;
    *(ulong *)(puVar7 + 3) = CONCAT44(uStack_104,uStack_108);
    *(ulong *)(puVar7 + 1) = CONCAT44(uStack_10c,local_110);
    *(ulong *)((long)puVar7 + 0x55) = CONCAT17(uStack_6c,CONCAT43(local_70,uStack_73));
    *(ulong *)(puVar7 + 0x14) = CONCAT35(uStack_73,local_78);
    lVar14 = local_88 + 1;
    *(undefined4 *)
     (puStack_a8[(local_90 + local_88) / 0x2a] + ((local_90 + local_88) % 0x2a) * 0x60) = 0;
    uVar8 = (lVar14 + local_90) - 1;
    *(long *)(puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60 + 8) = param_2;
    uVar8 = (lVar14 + local_90) - 1;
    *(long *)(puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60 + 0x10) = param_2;
    uVar8 = (lVar14 + local_90) - 1;
    *(long *)(puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60 + 0x18) = param_3;
    uVar8 = (lVar14 + local_90) - 1;
    lVar4 = puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60;
    plVar5 = (long *)(lVar4 + 0x38);
    lVar9 = *plVar5;
    uVar8 = (ulong)*(uint *)(param_1 + 0x20);
    plVar10 = (long *)(lVar4 + 0x40);
    uVar11 = *plVar10 - lVar9 >> 4;
    local_88 = lVar14;
    if (uVar11 < uVar8) {
                    /* try { // try from 00c1cc90 to 00c1cc93 has its CatchHandler @ 00c1d2e4 */
      FUN_00790230(plVar5,uVar8 - uVar11);
      uStack_c0 = plVar2;
      plVar2 = uStack_c0;
    }
    else if (uVar8 < uVar11) {
      *plVar10 = lVar9 + uVar8 * 0x10;
    }
    uStack_c0 = plVar2;
    uVar3 = uStack_c0._5_3_;
    uVar8 = (local_88 + local_90) - 1;
    *(long *)(puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60 + 0x50) = lVar13;
    uVar8 = (local_88 + local_90) - 1;
    lVar13 = param_3 - param_2;
    *(uint *)(puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60 + 0x58) = param_5;
    uVar17 = 1;
    uVar8 = (local_88 + local_90) - 1;
    bVar12 = false;
    *(byte *)(puStack_a8[uVar8 / 0x2a] + (uVar8 % 0x2a) * 0x60 + 0x5c) = param_6 & 1;
    local_130 = 0;
    do {
      uStack_c0._5_3_ = uVar3;
      uVar3 = uStack_c0._5_3_;
      uStack_c0._5_3_ = uVar3;
      if (((uVar17 & 0xfff) == 0) && ((int)lVar13 <= (int)(uVar17 >> 0xc))) {
                    /* try { // try from 00c1d2d8 to 00c1d2db has its CatchHandler @ 00c1d340 */
        FUN_00c17384();
        uVar3 = uStack_c0._5_3_;
switchD_00c1ce14_caseD_fffffc1a:
        uStack_c0._5_3_ = uVar3;
                    /* try { // try from 00c1d2dc to 00c1d2df has its CatchHandler @ 00c1d30c */
        FUN_00c173cc();
        goto LAB_00c1d2e0;
      }
      uVar8 = (local_88 + local_90) - 1;
      lVar14 = puStack_a8[uVar8 / 0x2a];
      uVar8 = uVar8 % 0x2a;
      puVar18 = (undefined8 *)(lVar14 + uVar8 * 0x60);
      plVar10 = puVar18 + 10;
      plVar5 = (long *)*plVar10;
      plVar2 = uStack_c0;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 00c1cde8 to 00c1ce73 has its CatchHandler @ 00c1d33c */
        (**(code **)(*plVar5 + 0x10))(plVar5,puVar18);
        plVar2 = uStack_c0;
        uVar3 = uStack_c0._5_3_;
      }
      uStack_c0._5_3_ = uVar3;
      uStack_c0 = plVar2;
      uVar3 = uStack_c0._5_3_;
      plVar2 = uStack_c0;
      uStack_c0._5_3_ = uVar3;
      switch(*(undefined4 *)puVar18) {
      case 0xfffffc18:
        if ((((param_5 >> 5 & 1) != 0) && (*(long *)(lVar14 + uVar8 * 0x60 + 0x10) == param_2)) ||
           (((param_5 >> 0xc & 1) != 0 && (*(long *)(lVar14 + uVar8 * 0x60 + 0x10) != param_3))))
        goto switchD_00c1ce14_caseD_fffffc1f;
        lVar14 = lVar14 + uVar8 * 0x60;
        lVar14 = *(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8);
        if (!(bool)(bVar12 & lVar14 <= local_130)) {
          local_130 = lVar14;
        }
        if (local_130 != lVar13) {
          uVar8 = (local_88 + local_90) - 1;
          lVar14 = puStack_a8[uVar8 / 0x2a];
          uVar8 = uVar8 % 0x2a;
          pvVar6 = *(void **)(lVar14 + uVar8 * 0x60 + 0x38);
          if (pvVar6 != (void *)0x0) {
            *(void **)(lVar14 + uVar8 * 0x60 + 0x40) = pvVar6;
            free(pvVar6);
            plVar2 = uStack_c0;
            uVar3 = uStack_c0._5_3_;
          }
          uStack_c0._5_3_ = uVar3;
          uStack_c0 = plVar2;
          uVar3 = uStack_c0._5_3_;
          pvVar6 = *(void **)(lVar14 + uVar8 * 0x60 + 0x20);
          plVar2 = uStack_c0;
          if (pvVar6 != (void *)0x0) {
            *(void **)(lVar14 + uVar8 * 0x60 + 0x28) = pvVar6;
            uStack_c0._5_3_ = uVar3;
            free(pvVar6);
            plVar2 = uStack_c0;
            uVar3 = uStack_c0._5_3_;
          }
          uStack_c0._5_3_ = uVar3;
          uStack_c0 = plVar2;
          uVar3 = uStack_c0._5_3_;
          lVar4 = local_88 + -1;
          lVar14 = 0;
          if ((long)local_a0 - (long)puStack_a8 != 0) {
            lVar14 = ((long)local_a0 - (long)puStack_a8 >> 3) * 0x2a + -1;
          }
          lVar9 = local_88 + local_90;
          plVar2 = uStack_c0;
          local_88 = lVar4;
          if (0x53 < (lVar14 - lVar9) + 1U) {
            uStack_c0._5_3_ = uVar3;
            free((void *)local_a0[-1]);
            plVar2 = uStack_c0;
            local_a0 = local_a0 + -1;
            uVar3 = uStack_c0._5_3_;
          }
          uStack_c0._5_3_ = uVar3;
          uStack_c0 = plVar2;
          uVar3 = uStack_c0._5_3_;
          bVar12 = true;
          plVar2 = uStack_c0;
          goto switchD_00c1ce14_caseD_fffffc19;
        }
        FUN_00c1dc8c(&local_b0);
        plVar2 = uStack_c0;
        bVar12 = true;
        local_130 = lVar13;
        break;
      case 0xfffffc19:
      case 0xfffffc1e:
      case 0xfffffc21:
        goto switchD_00c1ce14_caseD_fffffc19;
      default:
        goto switchD_00c1ce14_caseD_fffffc1a;
      case 0xfffffc1d:
        if (local_90 == 0) {
          FUN_00c1ddcc(&local_b0);
          plVar2 = uStack_c0;
          uVar3 = uStack_c0._5_3_;
        }
        uStack_c0._5_3_ = uVar3;
        uStack_c0 = plVar2;
        uVar3 = uStack_c0._5_3_;
        lVar9 = puStack_a8[local_90 / 0x2a];
        lVar4 = 0;
        if (local_a0 != puStack_a8) {
          lVar4 = lVar9 + (local_90 % 0x2a) * 0x60;
        }
        if (lVar4 == lVar9) {
          lVar4 = (puStack_a8 + local_90 / 0x2a)[-1] + 0xfc0;
        }
        uVar20 = puVar18[1];
        uVar19 = *puVar18;
        uVar22 = puVar18[3];
        uVar21 = puVar18[2];
        lVar14 = lVar14 + uVar8 * 0x60;
        *(undefined8 *)(lVar4 + -0x38) = 0;
        *(undefined8 *)(lVar4 + -0x30) = 0;
        *(undefined8 *)(lVar4 + -0x40) = 0;
        *(undefined8 *)(lVar4 + -0x58) = uVar20;
        *(undefined8 *)(lVar4 + -0x60) = uVar19;
        *(undefined8 *)(lVar4 + -0x48) = uVar22;
        *(undefined8 *)(lVar4 + -0x50) = uVar21;
        *(undefined8 *)(lVar4 + -0x40) = *(undefined8 *)(lVar14 + 0x20);
        *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(lVar14 + 0x28);
        *(undefined8 *)(lVar4 + -0x30) = *(undefined8 *)(lVar14 + 0x30);
        *(undefined8 *)(lVar14 + 0x20) = 0;
        *(undefined8 *)(lVar14 + 0x28) = 0;
        *(undefined8 *)(lVar14 + 0x30) = 0;
        *(undefined8 *)(lVar4 + -0x28) = 0;
        *(undefined8 *)(lVar4 + -0x20) = 0;
        *(undefined8 *)(lVar4 + -0x18) = 0;
        *(undefined8 *)(lVar4 + -0x28) = *(undefined8 *)(lVar14 + 0x38);
        *(undefined8 *)(lVar4 + -0x20) = *(undefined8 *)(lVar14 + 0x40);
        *(undefined8 *)(lVar4 + -0x18) = *(undefined8 *)(lVar14 + 0x48);
        *(undefined8 *)(lVar14 + 0x38) = 0;
        *(undefined8 *)(lVar14 + 0x40) = 0;
        *(undefined8 *)(lVar14 + 0x48) = 0;
        lVar14 = *plVar10;
        *(undefined8 *)(lVar4 + -0xb) = *(undefined8 *)((long)puVar18 + 0x55);
        *(long *)(lVar4 + -0x10) = lVar14;
        local_90 = local_90 - 1;
        uVar8 = local_88 + local_90;
        local_88 = local_88 + 1;
        goto LAB_00c1cf3c;
      case 0xfffffc1f:
switchD_00c1ce14_caseD_fffffc1f:
        uVar8 = (local_88 + local_90) - 1;
LAB_00c1cf3c:
        uStack_c0._5_3_ = uVar3;
        uVar3 = uStack_c0._5_3_;
        lVar14 = puStack_a8[uVar8 / 0x2a];
        uVar8 = uVar8 % 0x2a;
        pvVar6 = *(void **)(lVar14 + uVar8 * 0x60 + 0x38);
        plVar2 = uStack_c0;
        if (pvVar6 != (void *)0x0) {
          *(void **)(lVar14 + uVar8 * 0x60 + 0x40) = pvVar6;
          uStack_c0._5_3_ = uVar3;
          free(pvVar6);
          plVar2 = uStack_c0;
          uVar3 = uStack_c0._5_3_;
        }
        uStack_c0._5_3_ = uVar3;
        uStack_c0 = plVar2;
        uVar3 = uStack_c0._5_3_;
        pvVar6 = *(void **)(lVar14 + uVar8 * 0x60 + 0x20);
        plVar2 = uStack_c0;
        if (pvVar6 != (void *)0x0) {
          *(void **)(lVar14 + uVar8 * 0x60 + 0x28) = pvVar6;
          uStack_c0._5_3_ = uVar3;
          free(pvVar6);
          plVar2 = uStack_c0;
          uVar3 = uStack_c0._5_3_;
        }
        uStack_c0._5_3_ = uVar3;
        uStack_c0 = plVar2;
        uVar3 = uStack_c0._5_3_;
        lVar4 = local_88 + -1;
        lVar14 = 0;
        if ((long)local_a0 - (long)puStack_a8 != 0) {
          lVar14 = ((long)local_a0 - (long)puStack_a8 >> 3) * 0x2a + -1;
        }
        lVar9 = local_88 + local_90;
        plVar2 = uStack_c0;
        local_88 = lVar4;
        if (0x53 < (lVar14 - lVar9) + 1U) {
          uStack_c0._5_3_ = uVar3;
          free((void *)local_a0[-1]);
          plVar2 = uStack_c0;
          local_a0 = local_a0 + -1;
          uVar3 = uStack_c0._5_3_;
        }
switchD_00c1ce14_caseD_fffffc19:
        uStack_c0._5_3_ = uVar3;
        uStack_c0 = plVar2;
        uVar3 = uStack_c0._5_3_;
        plVar2 = uStack_c0;
        uStack_c0._5_3_ = uVar3;
        break;
      case 0xfffffc20:
        uStack_108 = (undefined4)puVar18[1];
        uStack_104 = (undefined4)((ulong)puVar18[1] >> 0x20);
        local_110 = (undefined4)*puVar18;
        uStack_10c = (undefined4)((ulong)*puVar18 >> 0x20);
        uStack_f8 = (undefined4)puVar18[3];
        uStack_f4 = (undefined4)((ulong)puVar18[3] >> 0x20);
        uStack_100 = (undefined4)puVar18[2];
        uStack_fc = (undefined4)((ulong)puVar18[2] >> 0x20);
                    /* try { // try from 00c1cfe8 to 00c1cfef has its CatchHandler @ 00c1d308 */
        FUN_00c177a8(&local_f0,lVar14 + uVar8 * 0x60 + 0x20);
        plVar2 = uStack_c0;
                    /* try { // try from 00c1cff8 to 00c1cfff has its CatchHandler @ 00c1d2ec */
        FUN_00c17878(&local_d8,lVar14 + uVar8 * 0x60 + 0x38);
        uStack_c0 = plVar2;
        plVar2 = uStack_c0;
        uStack_b8 = (undefined5)((ulong)*(undefined8 *)((long)puVar18 + 0x55) >> 0x18);
        uStack_c0._5_3_ = (undefined3)((ulong)*plVar10 >> 0x28);
                    /* try { // try from 00c1d020 to 00c1d073 has its CatchHandler @ 00c1d310 */
        (**(code **)(*(long *)*plVar10 + 0x18))((long *)*plVar10,1,puVar18);
        uStack_c0 = plVar2;
        plVar2 = uStack_c0;
        (**(code **)(*plVar2 + 0x18))(plVar2,0,&local_110);
        uStack_c0 = plVar2;
        plVar2 = uStack_c0;
        uVar8 = 0;
        if ((long)local_a0 - (long)puStack_a8 != 0) {
          uVar8 = ((long)local_a0 - (long)puStack_a8 >> 3) * 0x2a - 1;
        }
        uVar11 = local_88 + local_90;
        if (uVar8 == uVar11) {
          FUN_00c1da90(&local_b0);
          uStack_c0 = plVar2;
          plVar2 = uStack_c0;
          uVar11 = local_90 + local_88;
        }
        uStack_c0 = plVar2;
        uVar3 = uStack_c0._5_3_;
        if (local_a0 == puStack_a8) {
          puVar18 = (undefined8 *)0x0;
        }
        else {
          puVar18 = (undefined8 *)(puStack_a8[uVar11 / 0x2a] + (uVar11 % 0x2a) * 0x60);
        }
        puVar18[5] = 0;
        puVar18[6] = 0;
        puVar18[4] = 0;
        puVar18[1] = CONCAT44(uStack_104,uStack_108);
        *puVar18 = CONCAT44(uStack_10c,local_110);
        puVar18[3] = CONCAT44(uStack_f4,uStack_f8);
        puVar18[2] = CONCAT44(uStack_fc,uStack_100);
        puVar18[4] = local_f0;
        puVar18[5] = local_e8;
        puVar18[6] = local_e0;
        puVar18[7] = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        puVar18[8] = 0;
        puVar18[9] = 0;
        puVar18[7] = local_d8;
        puVar18[8] = local_d0;
        puVar18[9] = local_c8;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = 0;
        *(ulong *)((long)puVar18 + 0x55) = CONCAT53(uStack_b8,uVar3);
        puVar18[10] = CONCAT38(uVar3,uStack_c0);
        local_88 = local_88 + 1;
        plVar2 = uStack_c0;
        uStack_c0._5_3_ = uVar3;
      }
      uStack_c0 = plVar2;
      uVar3 = uStack_c0._5_3_;
      uVar17 = uVar17 + 1;
    } while (local_88 != 0);
    uStack_c0._5_3_ = uVar3;
    if (bVar12) {
      *(long *)*param_4 = param_2;
      *(long *)(*param_4 + 8) = param_2 + local_130;
      *(undefined1 *)(*param_4 + 0x10) = 1;
    }
  }
  FUN_00c1dc8c(&local_b0);
  puVar18 = local_a0;
  puVar15 = puStack_a8;
  if (puStack_a8 != local_a0) {
    do {
      puVar16 = puVar15 + 1;
      free((void *)*puVar15);
      puVar15 = puVar16;
    } while (puVar18 != puVar16);
    if ((long)local_a0 - (long)puStack_a8 != 0) {
      local_a0 = local_a0 + (((long)local_a0 - (long)puStack_a8) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_b0 != (void *)0x0) {
    free(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return bVar12;
  }
LAB_00c1d2e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c1d39c  FUN_00c1d39c  size=1680

undefined4
FUN_00c1d39c(long param_1,ulong param_2,ulong param_3,long *param_4,uint param_5,byte param_6)

{
  bool bVar1;
  ulong *puVar2;
  ulong *puVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  ulong *puVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  uint uVar18;
  long lVar19;
  ulong local_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong local_148;
  void *pvStack_140;
  void *local_138;
  ulong uStack_130;
  void *local_128;
  void *pvStack_120;
  ulong local_118;
  undefined5 uStack_110;
  undefined3 uStack_10b;
  undefined4 uStack_108;
  undefined1 uStack_104;
  ulong local_f8;
  ulong uStack_f0;
  undefined1 local_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong local_c8;
  void *pvStack_c0;
  void *local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  ulong *local_78;
  ulong *local_70;
  ulong *local_68;
  
  local_78 = (ulong *)0x0;
  local_70 = (ulong *)0x0;
  local_68 = (ulong *)0x0;
  local_e0 = local_e0 & 0xffffffff00000000;
  uStack_d0 = 0;
  uStack_d8 = 0;
  pvStack_c0 = (void *)0x0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_88 = 0;
  uVar16 = *(ulong *)(param_1 + 0x28);
  if (uVar16 != 0) {
    local_e8 = 0;
    local_160 = local_160 & 0xffffffff00000000;
    uStack_150 = 0;
    uStack_158 = 0;
    pvStack_140 = (void *)0x0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = (void *)0x0;
    pvStack_120 = (void *)0x0;
    local_128 = (void *)0x0;
    uStack_110 = 0;
    uStack_10b = 0;
    local_118 = 0;
    uStack_108 = 0;
                    /* try { // try from 00c1d428 to 00c1d433 has its CatchHandler @ 00c1d98c */
    local_f8 = param_3;
    uStack_f0 = param_3;
    FUN_00c17414(&local_78,&local_160);
    if (local_128 != (void *)0x0) {
      pvStack_120 = local_128;
      free(local_128);
    }
    if (pvStack_140 != (void *)0x0) {
      local_138 = pvStack_140;
      free(pvStack_140);
    }
    *(undefined4 *)(local_70 + -0xc) = 0;
    local_70[-0xb] = param_2;
    local_70[-10] = param_2;
    local_70[-9] = param_3;
    uVar7 = local_70[-8];
    uVar9 = (ulong)*(uint *)(param_1 + 0x1c);
    lVar10 = (long)(local_70[-7] - uVar7) >> 3;
    uVar11 = lVar10 * -0x5555555555555555;
    if (uVar9 <= uVar11) {
      if (uVar9 <= uVar11 && uVar11 - uVar9 != 0) {
        local_70[-7] = uVar7 + uVar9 * 0x18;
      }
    }
    else {
                    /* try { // try from 00c1d4ac to 00c1d4f3 has its CatchHandler @ 00c1d988 */
      FUN_00c1761c(local_70 + -8,uVar9 + lVar10 * 0x5555555555555555,&local_f8);
    }
    uVar7 = local_70[-5];
    uVar9 = (ulong)*(uint *)(param_1 + 0x20);
    uVar11 = (long)(local_70[-4] - uVar7) >> 4;
    if (uVar11 < uVar9) {
      FUN_00790230(local_70 + -5,uVar9 - uVar11);
    }
    else if (uVar9 < uVar11) {
      local_70[-4] = uVar7 + uVar9 * 0x10;
    }
    local_70[-2] = uVar16;
    lVar19 = param_3 - param_2;
    *(uint *)(local_70 + -1) = param_5;
    lVar10 = 0;
    bVar1 = false;
    uVar18 = 0;
    *(byte *)((long)local_70 + -4) = param_6 & 1;
    do {
      puVar2 = local_70;
      uVar18 = uVar18 + 1;
      if (((uVar18 & 0xfff) == 0) && ((int)lVar19 <= (int)(uVar18 >> 0xc))) {
                    /* try { // try from 00c1d980 to 00c1d983 has its CatchHandler @ 00c1d9f0 */
        FUN_00c17384();
switchD_00c1d5dc_caseD_fffffc19:
                    /* try { // try from 00c1d984 to 00c1d987 has its CatchHandler @ 00c1d99c */
        uVar5 = FUN_00c173cc();
                    /* catch() { ... } // from try @ 00c1d4ac with catch @ 00c1d988 */
                    /* catch() { ... } // from try @ 00c1d980 with catch @ 00c1d9f0 */
        if (local_a8 != (void *)0x0) {
          pvStack_a0 = local_a8;
          free(local_a8);
        }
        puVar2 = local_78;
        if (pvStack_c0 != (void *)0x0) {
          local_b8 = pvStack_c0;
          free(pvStack_c0);
          puVar2 = local_78;
        }
        puVar14 = local_70;
        local_78 = puVar2;
        if (puVar2 != (ulong *)0x0) {
          while (puVar17 = puVar14, puVar17 != puVar2) {
            pvVar6 = (void *)puVar17[-5];
            if (pvVar6 != (void *)0x0) {
              puVar17[-4] = (ulong)pvVar6;
              free(pvVar6);
            }
            pvVar6 = (void *)puVar17[-8];
            puVar14 = puVar17 + -0xc;
            if (pvVar6 != (void *)0x0) {
              puVar17[-7] = (ulong)pvVar6;
              free(pvVar6);
            }
          }
          local_70 = puVar2;
          free(local_78);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar5);
        }
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar5);
      }
      puVar14 = local_70 + -2;
      plVar4 = (long *)*puVar14;
      puVar17 = local_70 + -0xc;
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 00c1d5b8 to 00c1d5bf has its CatchHandler @ 00c1d9ec */
        (**(code **)(*plVar4 + 0x10))(plVar4,puVar17);
      }
      puVar3 = local_70;
      switch((int)*puVar17) {
      case -1000:
        if ((((param_5 >> 5 & 1) != 0) && (puVar2[-10] == param_2)) ||
           (((param_5 >> 0xc & 1) != 0 && (puVar2[-10] != param_3))))
        goto switchD_00c1d5dc_caseD_fffffc1f;
        lVar15 = puVar2[-10] - puVar2[-0xb];
        if (!(bool)(bVar1 & lVar15 <= lVar10)) {
          uStack_d8 = puVar2[-0xb];
          local_e0 = *puVar17;
          local_c8 = puVar2[-9];
          uStack_d0 = puVar2[-10];
          lVar10 = lVar15;
          if (&local_e0 != puVar17) {
                    /* try { // try from 00c1d748 to 00c1d75b has its CatchHandler @ 00c1d9ec */
            FUN_00c1e224(&pvStack_c0,puVar2[-8],puVar2[-7]);
            FUN_00c1e3dc(&local_a8,puVar2[-5],puVar2[-4]);
          }
        }
        puVar14 = local_70;
        puVar2 = local_78;
        if (lVar10 == lVar19) {
          while (puVar17 = puVar14, puVar17 != puVar2) {
            pvVar6 = (void *)puVar17[-5];
            if (pvVar6 != (void *)0x0) {
              puVar17[-4] = (ulong)pvVar6;
              free(pvVar6);
            }
            pvVar6 = (void *)puVar17[-8];
            puVar14 = puVar17 + -0xc;
            if (pvVar6 != (void *)0x0) {
              puVar17[-7] = (ulong)pvVar6;
              free(pvVar6);
            }
          }
          local_70 = puVar2;
          bVar1 = true;
          lVar10 = lVar19;
        }
        else {
          pvVar6 = (void *)local_70[-5];
          if (pvVar6 != (void *)0x0) {
            local_70[-4] = (ulong)pvVar6;
            free(pvVar6);
          }
          pvVar6 = (void *)puVar14[-8];
          if (pvVar6 != (void *)0x0) {
            puVar14[-7] = (ulong)pvVar6;
            free(pvVar6);
          }
          local_70 = puVar14 + -0xc;
          bVar1 = true;
        }
        break;
      default:
        goto switchD_00c1d5dc_caseD_fffffc19;
      case -0x3e3:
      case -0x3e2:
      case -0x3df:
        break;
      case -0x3e1:
switchD_00c1d5dc_caseD_fffffc1f:
        pvVar6 = (void *)local_70[-5];
        if (pvVar6 != (void *)0x0) {
          local_70[-4] = (ulong)pvVar6;
          free(pvVar6);
        }
        pvVar6 = (void *)puVar3[-8];
        if (pvVar6 != (void *)0x0) {
          puVar3[-7] = (ulong)pvVar6;
          free(pvVar6);
        }
        local_70 = puVar3 + -0xc;
        break;
      case -0x3e0:
        uStack_158 = puVar2[-0xb];
        local_160 = *puVar17;
        local_148 = puVar2[-9];
        uStack_150 = puVar2[-10];
                    /* try { // try from 00c1d644 to 00c1d64b has its CatchHandler @ 00c1d9a0 */
        FUN_00c177a8(&pvStack_140,puVar2 + -8);
                    /* try { // try from 00c1d650 to 00c1d657 has its CatchHandler @ 00c1d9a4 */
        FUN_00c17878(&local_128,puVar2 + -5);
        uStack_108 = (undefined4)((ulong)*(undefined8 *)((long)puVar2 + -0xb) >> 0x18);
        uStack_104 = (undefined1)((ulong)*(undefined8 *)((long)puVar2 + -0xb) >> 0x38);
        uStack_110 = (undefined5)*puVar14;
        uStack_10b = (undefined3)(*puVar14 >> 0x28);
                    /* try { // try from 00c1d674 to 00c1d697 has its CatchHandler @ 00c1d9c0 */
        (**(code **)(*(long *)*puVar14 + 0x18))((long *)*puVar14,1,puVar17);
        (**(code **)(*(long *)CONCAT35(uStack_10b,uStack_110) + 0x18))
                  ((long *)CONCAT35(uStack_10b,uStack_110),0,&local_160);
        if (local_70 < local_68) {
          local_70[5] = 0;
          local_70[6] = 0;
          local_70[4] = 0;
          local_70[1] = uStack_158;
          *local_70 = local_160;
          local_70[3] = local_148;
          local_70[2] = uStack_150;
          local_70[4] = (ulong)pvStack_140;
          local_70[5] = (ulong)local_138;
          local_70[6] = uStack_130;
          local_70[7] = 0;
          pvStack_140 = (void *)0x0;
          local_138 = (void *)0x0;
          uStack_130 = 0;
          local_70[8] = 0;
          local_70[9] = 0;
          local_70[7] = (ulong)local_128;
          local_70[8] = (ulong)pvStack_120;
          local_70[9] = local_118;
          local_128 = (void *)0x0;
          pvStack_120 = (void *)0x0;
          local_118 = 0;
          *(ulong *)((long)local_70 + 0x55) = CONCAT17(uStack_104,CONCAT43(uStack_108,uStack_10b));
          local_70[10] = CONCAT35(uStack_10b,uStack_110);
          local_70 = local_70 + 0xc;
        }
        else {
                    /* try { // try from 00c1d7cc to 00c1d7d7 has its CatchHandler @ 00c1d9c0 */
          FUN_00c17414(&local_78,&local_160);
          if (local_128 != (void *)0x0) {
            pvStack_120 = local_128;
            free(local_128);
          }
        }
        if (pvStack_140 != (void *)0x0) {
          local_138 = pvStack_140;
          free(pvStack_140);
        }
      }
    } while (local_78 != local_70);
    if (bVar1) {
      *(ulong *)*param_4 = param_2;
      *(ulong *)(*param_4 + 8) = param_2 + lVar10;
      *(undefined1 *)(*param_4 + 0x10) = 1;
      if (local_b8 != pvStack_c0) {
        uVar16 = 1;
        uVar7 = 0;
        do {
          uVar9 = uVar16;
          puVar8 = (undefined8 *)((long)pvStack_c0 + uVar7 * 0x18);
          puVar12 = (undefined8 *)(*param_4 + uVar9 * 0x18);
          *puVar12 = *puVar8;
          puVar12[1] = puVar8[1];
          *(undefined1 *)(puVar12 + 2) = *(undefined1 *)(puVar8 + 2);
          uVar11 = ((long)local_b8 - (long)pvStack_c0 >> 3) * -0x5555555555555555;
          uVar16 = (ulong)((int)uVar9 + 1);
          uVar7 = uVar9;
        } while (uVar9 <= uVar11 && uVar11 - uVar9 != 0);
      }
      uVar13 = 1;
      goto joined_r0x00c1d8e4;
    }
  }
  uVar13 = 0;
joined_r0x00c1d8e4:
  if (local_a8 != (void *)0x0) {
    pvStack_a0 = local_a8;
    free(local_a8);
  }
  if (pvStack_c0 != (void *)0x0) {
    local_b8 = pvStack_c0;
    free(pvStack_c0);
  }
  puVar2 = local_78;
  puVar14 = local_70;
  if (local_78 != (ulong *)0x0) {
    while (puVar17 = puVar14, puVar17 != puVar2) {
      pvVar6 = (void *)puVar17[-5];
      if (pvVar6 != (void *)0x0) {
        puVar17[-4] = (ulong)pvVar6;
        free(pvVar6);
      }
      pvVar6 = (void *)puVar17[-8];
      puVar14 = puVar17 + -0xc;
      if (pvVar6 != (void *)0x0) {
        puVar17[-7] = (ulong)pvVar6;
        free(pvVar6);
      }
    }
    local_70 = puVar2;
    free(local_78);
  }
  return uVar13;
}


// ==== 00c1da90  FUN_00c1da90  size=416

void FUN_00c1da90(long *param_1)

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
  
  if ((ulong)param_1[4] < 0x2a) {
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
                    /* try { // try from 00c1db64 to 00c1db6b has its CatchHandler @ 00c1dc40 */
      local_58 = FUN_0068b3fc(0xfc0);
                    /* try { // try from 00c1db74 to 00c1db7f has its CatchHandler @ 00c1dc30 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00c1db9c to 00c1dba7 has its CatchHandler @ 00c1dc44 */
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
      local_50 = (void *)FUN_0068b3fc(0xfc0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xfc0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x2a;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00c1dc8c  FUN_00c1dc8c  size=320

void FUN_00c1dc8c(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 != puVar3) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar6;
    lVar8 = puVar3[uVar6 / 0x2a] + (uVar6 % 0x2a) * 0x60;
    lVar7 = puVar3[uVar1 / 0x2a] + (uVar1 % 0x2a) * 0x60;
    if (lVar8 != lVar7) {
      plVar9 = puVar3 + uVar6 / 0x2a;
      do {
        pvVar2 = *(void **)(lVar8 + 0x38);
        if (pvVar2 != (void *)0x0) {
          *(void **)(lVar8 + 0x40) = pvVar2;
          free(pvVar2);
        }
        pvVar2 = *(void **)(lVar8 + 0x20);
        if (pvVar2 != (void *)0x0) {
          *(void **)(lVar8 + 0x28) = pvVar2;
          free(pvVar2);
        }
        lVar8 = lVar8 + 0x60;
        if (lVar8 - *plVar9 == 0xfc0) {
          plVar9 = plVar9 + 1;
          lVar8 = *plVar9;
        }
      } while (lVar8 != lVar7);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar8 = (long)puVar5 - (long)puVar3;
  while (uVar1 = lVar8 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar8 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar4 = 0x15;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0x2a;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}


// ==== 00c1ddcc  FUN_00c1ddcc  size=1016

void FUN_00c1ddcc(long *param_1)

{
  ulong uVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long *local_48;
  
  uVar7 = param_1[2] - param_1[1];
  lVar6 = 0;
  if (uVar7 != 0) {
    lVar6 = ((long)uVar7 >> 3) * 0x2a + -1;
  }
  if (0x29 < (ulong)(lVar6 - (param_1[5] + param_1[4]))) {
    param_1[4] = param_1[4] + 0x2a;
    puVar9 = (undefined8 *)(param_1[2] + -8);
    local_68 = (undefined8 *)*puVar9;
    param_1[2] = (long)puVar9;
    FUN_00746a74(param_1,&local_68);
    return;
  }
  uVar11 = param_1[3] - *param_1;
  if (uVar7 < uVar11) {
    if (param_1[1] == *param_1) {
      local_68 = (undefined8 *)FUN_0068b3fc(0xfc0);
      FUN_00746870(param_1,&local_68);
      local_68 = *(undefined8 **)(param_1[2] + -8);
      param_1[2] = (long)(param_1[2] + -8);
      FUN_00746a74(param_1,&local_68);
      lVar6 = param_1[2] - param_1[1];
    }
    else {
      local_68 = (undefined8 *)FUN_0068b3fc(0xfc0);
      FUN_00746a74(param_1,&local_68);
      lVar6 = param_1[2] - param_1[1];
    }
    if (lVar6 == 8) {
      lVar6 = 0x15;
    }
    else {
      lVar6 = param_1[4] + 0x2a;
    }
    param_1[4] = lVar6;
    return;
  }
  uVar7 = (long)uVar11 >> 2;
  if (uVar11 == 0) {
    uVar7 = 1;
  }
  local_48 = param_1 + 3;
  if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  local_68 = (undefined8 *)FUN_0068b3fc(uVar7 * 8);
  local_50 = local_68 + uVar7;
  local_60 = local_68;
  local_58 = local_68;
                    /* try { // try from 00c1deb8 to 00c1debf has its CatchHandler @ 00c1e1d4 */
  local_70 = FUN_0068b3fc(0xfc0);
                    /* try { // try from 00c1dec8 to 00c1ded3 has its CatchHandler @ 00c1e1c4 */
  FUN_00746870(&local_68,&local_70);
  puVar9 = (undefined8 *)param_1[1];
  puVar16 = puVar9;
  if (puVar9 != (undefined8 *)param_1[2]) {
    do {
      puVar13 = local_58;
      puVar16 = local_60;
      puVar3 = local_68;
      if (local_58 == local_50) {
        if (local_60 < local_68 || (long)local_60 - (long)local_68 == 0) {
          uVar7 = (long)local_58 - (long)local_68 >> 2;
          if ((long)local_58 - (long)local_68 == 0) {
            uVar7 = 1;
          }
          if (uVar7 >> 0x3d != 0) {
                    /* try { // try from 00c1e1ac to 00c1e1b7 has its CatchHandler @ 00c1e1d8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00c1df88 to 00c1df8b has its CatchHandler @ 00c1e1dc */
          local_68 = (undefined8 *)FUN_0068b3fc(uVar7 << 3);
          uVar10 = uVar7 >> 2;
          local_60 = local_68 + uVar10;
          uVar11 = (long)puVar13 - (long)puVar16;
          local_58 = local_60;
          if (uVar11 != 0) {
            uVar1 = uVar11;
            if ((long)uVar11 < 0) {
              uVar1 = 0xffffffffffffffff;
            }
            uVar12 = (long)puVar16 - (long)puVar13;
            if (0 < (long)uVar1) {
              uVar1 = 1;
            }
            uVar14 = uVar12;
            if ((long)uVar12 <= (long)uVar11) {
              uVar14 = uVar11;
            }
            uVar14 = uVar1 * (uVar14 >> 3) * 8 - 8;
            local_58 = (undefined8 *)((long)local_60 + uVar11);
            puVar13 = local_60;
            if (0x17 < uVar14) {
              uVar5 = uVar11;
              if ((long)uVar11 < 0) {
                uVar5 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar5) {
                uVar5 = 1;
              }
              uVar15 = uVar12;
              if ((long)uVar12 <= (long)uVar11) {
                uVar15 = uVar11;
              }
              lVar6 = uVar5 * (uVar15 >> 3);
              if ((puVar16 + lVar6 <= local_68 + uVar10) || (local_68 + lVar6 + uVar10 <= puVar16))
              {
                uVar14 = (uVar14 >> 3) + 1;
                uVar15 = uVar14 & 0x3ffffffffffffffc;
                puVar13 = puVar16 + 2;
                puVar16 = puVar16 + uVar15;
                puVar4 = local_68 + uVar10 + 2;
                uVar5 = uVar15;
                do {
                  puVar2 = puVar13 + -1;
                  uVar17 = puVar13[-2];
                  uVar19 = puVar13[1];
                  uVar18 = *puVar13;
                  puVar13 = puVar13 + 4;
                  uVar5 = uVar5 - 4;
                  puVar4[-1] = *puVar2;
                  puVar4[-2] = uVar17;
                  puVar4[1] = uVar19;
                  *puVar4 = uVar18;
                  puVar4 = puVar4 + 4;
                } while (uVar5 != 0);
                puVar13 = local_60 + uVar15;
                if (uVar14 == uVar15) goto LAB_00c1e0ac;
              }
            }
            if ((long)uVar12 <= (long)uVar11) {
              uVar12 = uVar11;
            }
            do {
              puVar4 = puVar13 + 1;
              *puVar13 = *puVar16;
              puVar13 = puVar4;
              puVar16 = puVar16 + 1;
            } while (local_68 + uVar10 + uVar1 * (uVar12 >> 3) != puVar4);
          }
LAB_00c1e0ac:
          local_50 = local_68 + uVar7;
          if (puVar3 != (undefined8 *)0x0) {
            free(puVar3);
          }
        }
        else {
          lVar8 = (long)local_60 - (long)local_68 >> 3;
          lVar6 = lVar8 + 2;
          if (-1 < lVar8 + 1) {
            lVar6 = lVar8 + 1;
          }
          __n = (long)local_58 - (long)local_60;
          puVar16 = local_60 + -(lVar6 >> 1);
          if (__n != 0) {
            memmove(puVar16,local_60,__n);
          }
          local_58 = (undefined8 *)((long)puVar16 + __n);
          local_60 = local_60 + -(lVar6 >> 1);
        }
      }
      puVar16 = puVar9 + 1;
      *local_58 = *puVar9;
      local_58 = local_58 + 1;
      puVar9 = puVar16;
    } while (puVar16 != (undefined8 *)param_1[2]);
    puVar9 = (undefined8 *)param_1[1];
  }
  puVar3 = (undefined8 *)*param_1;
  *param_1 = (long)local_68;
  param_1[1] = (long)local_60;
  lVar6 = param_1[3];
  param_1[2] = (long)local_58;
  param_1[3] = (long)local_50;
  if ((long)local_58 - (long)local_60 == 8) {
    param_1[4] = 0x15;
  }
  else {
    param_1[4] = param_1[4] + 0x2a;
  }
  local_58 = puVar16;
  if ((long)puVar16 - (long)puVar9 != 0) {
    local_58 = puVar16 + (((long)puVar16 - (long)puVar9) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (puVar3 != (undefined8 *)0x0) {
    local_68 = puVar3;
    local_60 = puVar9;
    local_50 = (undefined8 *)lVar6;
    free(puVar3);
    return;
  }
  return;
}


// ==== 00c1e224  FUN_00c1e224  size=440

void FUN_00c1e224(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *__src;
  undefined8 *__ptr;
  void *pvVar2;
  size_t __n;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong __n_00;
  ulong uVar6;
  
  lVar3 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  __n_00 = (long)param_3 - (long)param_2;
  uVar6 = ((long)__n_00 >> 3) * -0x5555555555555555;
  lVar4 = lVar3 - (long)__ptr >> 3;
  if (uVar6 < (ulong)(lVar4 * -0x5555555555555555) || uVar6 + lVar4 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)__ptr >> 3;
    __src = (undefined8 *)((long)param_2 + (param_1[1] - (long)__ptr));
    if (uVar6 < (ulong)(lVar3 * -0x5555555555555555) || uVar6 + lVar3 * 0x5555555555555555 == 0) {
      __src = param_3;
    }
    if (__src != param_2) {
      do {
        *__ptr = *param_2;
        __ptr[1] = param_2[1];
        puVar1 = param_2 + 2;
        param_2 = param_2 + 3;
        *(undefined1 *)(__ptr + 2) = *(undefined1 *)puVar1;
        __ptr = __ptr + 3;
      } while (param_2 != __src);
    }
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar6 && uVar6 + lVar3 * 0x5555555555555555 != 0) {
      pvVar2 = (void *)param_1[1];
      __n = (long)param_3 - (long)__src;
      if (0 < (long)__n) {
        memcpy(pvVar2,__src,__n);
        pvVar2 = (void *)((long)pvVar2 + (__n / 0x18) * 0x18);
      }
      param_1[1] = pvVar2;
      return;
    }
    param_1[1] = __ptr;
    return;
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar6 < 0xaaaaaaaaaaaaaab) {
    uVar5 = (lVar3 >> 3) * 0x5555555555555556;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
      uVar6 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar6 < 0xaaaaaaaaaaaaaab) {
      pvVar2 = (void *)FUN_0068b3fc(uVar6 * 0x18);
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((long)pvVar2 + uVar6 * 0x18);
      if (0 < (long)__n_00) {
        memcpy(pvVar2,param_2,__n_00);
        pvVar2 = (void *)((long)pvVar2 + (__n_00 / 0x18) * 0x18);
      }
      param_1[1] = pvVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00c1e3dc  FUN_00c1e3dc  size=340

void FUN_00c1e3dc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *__src;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  
  lVar3 = param_1[2];
  __ptr = (undefined8 *)*param_1;
  sVar5 = (long)param_3 - (long)param_2;
  uVar6 = (long)sVar5 >> 4;
  if (uVar6 <= (ulong)(lVar3 - (long)__ptr >> 4)) {
    uVar4 = param_1[1] - (long)__ptr >> 4;
    __src = (undefined8 *)((long)param_2 + (param_1[1] - (long)__ptr));
    if (uVar6 <= uVar4) {
      __src = param_3;
    }
    if (__src != param_2) {
      do {
        *__ptr = *param_2;
        puVar1 = param_2 + 1;
        param_2 = param_2 + 2;
        __ptr[1] = *puVar1;
        __ptr = __ptr + 2;
      } while (param_2 != __src);
    }
    if (uVar4 < uVar6) {
      pvVar2 = (void *)param_1[1];
      sVar5 = (long)param_3 - (long)__src;
      if (0 < (long)sVar5) {
        memcpy(pvVar2,__src,sVar5);
        pvVar2 = (void *)((long)pvVar2 + sVar5);
      }
      param_1[1] = pvVar2;
      return;
    }
    param_1[1] = __ptr;
    return;
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar5) {
    if (uVar6 <= (ulong)(lVar3 >> 3)) {
      uVar6 = lVar3 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 >> 0x3c == 0) {
      pvVar2 = (void *)FUN_0068b3fc(uVar6 * 0x10);
      *param_1 = pvVar2;
      param_1[1] = pvVar2;
      param_1[2] = (void *)((long)pvVar2 + uVar6 * 0x10);
      if (0 < (long)sVar5) {
        memcpy(pvVar2,param_2,sVar5);
        pvVar2 = (void *)((long)pvVar2 + sVar5);
      }
      param_1[1] = pvVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00c1e530  FUN_00c1e530  size=372

void FUN_00c1e530(long *param_1,ulong param_2)

{
  ulong uVar1;
  size_t __n;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  void *__src;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar7 >> 3) * -0x5555555555555555) < param_2) {
    lVar6 = (long)puVar7 - *param_1 >> 3;
    uVar1 = lVar6 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - *param_1 >> 3;
    uVar5 = lVar3 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 * 0x18);
    }
    puVar2 = (undefined8 *)(lVar3 + lVar6 * 8);
    lVar6 = param_2 * 0x18;
    puVar4 = puVar2;
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined1 *)(puVar4 + 2) = 0;
      lVar6 = lVar6 + -0x18;
      puVar4 = puVar4 + 3;
    } while (lVar6 != 0);
    __src = (void *)*param_1;
    __n = (long)puVar7 - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar2 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar2 - __n);
    param_1[1] = (long)(puVar2 + param_2 * 3);
    param_1[2] = lVar3 + uVar1 * 0x18;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar4 = puVar7;
    if (param_2 != 0) {
      puVar4 = puVar7 + param_2 * 3;
      lVar6 = param_2 * 0x18;
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        lVar6 = lVar6 + -0x18;
        puVar7 = puVar7 + 3;
      } while (lVar6 != 0);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00c42a54  FUN_00c42a54  size=1320

undefined1  [16] FUN_00c42a54(long *param_1,char *param_2)

{
  double *pdVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  double dVar9;
  undefined8 uVar11;
  undefined1 auVar10 [16];
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  
  if (*param_2 == '\0') {
    puVar2 = (undefined8 *)param_1[4];
    param_1[8] = 0;
    lVar7 = param_1[5] - (long)puVar2;
    while (uVar3 = lVar7 >> 3, 2 < uVar3) {
      free((void *)*puVar2);
      puVar2 = (undefined8 *)(param_1[4] + 8);
      param_1[4] = (long)puVar2;
      lVar7 = param_1[5] - (long)puVar2;
    }
    if (uVar3 == 2) {
      lVar7 = 0x40;
    }
    else {
      if (uVar3 != 1) goto LAB_00c42b64;
      lVar7 = 0x20;
    }
    param_1[7] = lVar7;
  }
  else {
    lVar7 = param_1[4];
    lVar4 = param_1[5];
    uVar3 = 0;
    if (lVar4 - lVar7 != 0) {
      uVar3 = (lVar4 - lVar7) * 8 - 1;
    }
    uVar6 = param_1[8] + param_1[7];
    if (uVar3 == uVar6) {
      FUN_00c42f7c(param_1 + 3);
      lVar7 = param_1[4];
      lVar4 = param_1[5];
      uVar6 = param_1[7] + param_1[8];
    }
    if (lVar4 == lVar7) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               (*(long *)(lVar7 + (uVar6 >> 3 & 0x1ffffffffffffff8)) + (uVar6 & 0x3f) * 0x40);
    }
    uVar12 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    puVar2[1] = *(undefined8 *)(param_2 + 0x18);
    *puVar2 = uVar12;
    puVar2[3] = uVar11;
    puVar2[2] = uVar8;
    uVar11 = *(undefined8 *)(param_2 + 0x38);
    uVar8 = *(undefined8 *)(param_2 + 0x30);
    puVar2[6] = *(undefined8 *)(param_2 + 0x40);
    puVar2[5] = uVar11;
    puVar2[4] = uVar8;
    param_1[8] = param_1[8] + 1;
  }
LAB_00c42b64:
  uVar6 = param_1[8];
  uVar3 = param_1[1] - *param_1 >> 2;
  if (uVar6 < uVar3) {
    dVar9 = NAN;
  }
  else {
    uVar5 = param_1[7];
    if (uVar3 < uVar6) {
      uVar5 = uVar5 + 1;
      param_1[7] = uVar5;
      param_1[8] = uVar6 - 1;
      if (0x7f < uVar5) {
        free(*(void **)param_1[4]);
        uVar5 = param_1[7] - 0x40;
        param_1[4] = param_1[4] + 8;
        uVar3 = param_1[1] - *param_1 >> 2;
        param_1[7] = uVar5;
      }
    }
    uVar5 = uVar5 + (uVar3 >> 1);
    pdVar1 = (double *)
             (*(long *)(param_1[4] + (uVar5 >> 3 & 0x1ffffffffffffff8)) + (uVar5 & 0x3f) * 0x40);
    dVar9 = *pdVar1;
    dVar13 = pdVar1[1];
    dVar14 = pdVar1[2];
    dVar15 = pdVar1[3];
    dVar19 = dVar13 + dVar13;
    dVar21 = dVar14 + dVar14;
    dVar22 = (dVar9 + dVar9) * dVar15;
    dVar17 = dVar9 * (dVar9 + dVar9);
    dVar24 = dVar9 * dVar19 - dVar21 * dVar15;
    dVar16 = dVar9 * dVar19 + dVar21 * dVar15;
    dVar23 = dVar13 * dVar21 - dVar22;
    dVar22 = dVar13 * dVar21 + dVar22;
    dVar20 = 1.0 - (dVar13 * dVar19 + dVar14 * dVar21);
    dVar18 = 1.0 - (dVar17 + dVar13 * dVar19);
    dVar25 = dVar9 * dVar21 + dVar19 * dVar15;
    dVar9 = dVar9 * dVar21 - dVar19 * dVar15;
    dVar13 = 1.0 - (dVar17 + dVar14 * dVar21);
    local_d8 = dVar18 * dVar13 - dVar23 * dVar22;
    dStack_c0 = dVar22 * dVar25 - dVar18 * dVar24;
    local_a8 = dVar23 * dVar24 - dVar13 * dVar25;
    local_98 = 1.0 / (dVar20 * local_d8 + dVar16 * dStack_c0 + local_a8 * dVar9);
    local_d8 = local_d8 * local_98;
    dStack_c0 = dStack_c0 * local_98;
    local_a8 = local_a8 * local_98;
    dStack_d0 = local_98 * (dVar23 * dVar9 - dVar18 * dVar16);
    local_b8 = local_98 * (dVar18 * dVar20 - dVar9 * dVar25);
    dStack_a0 = local_98 * (dVar25 * dVar16 - dVar23 * dVar20);
    local_c8 = local_98 * (dVar16 * dVar22 - dVar13 * dVar9);
    dStack_b0 = local_98 * (dVar9 * dVar24 - dVar22 * dVar20);
    local_98 = local_98 * (dVar20 * dVar13 - dVar24 * dVar16);
    FUN_00706090(&local_90,&local_d8);
    lVar7 = *param_1;
    lVar4 = param_1[1];
    if (lVar4 - lVar7 == 0) {
      dVar22 = 0.0;
      dVar9 = 0.0;
      dVar13 = 0.0;
    }
    else {
      uVar3 = 0;
      uVar6 = lVar4 - lVar7 >> 2;
      dVar9 = 0.0;
      dVar13 = 0.0;
      dVar22 = 0.0;
      do {
        if (uVar3 != uVar6 >> 1) {
          pdVar1 = (double *)
                   (*(long *)(param_1[4] + (uVar3 + param_1[7] >> 3 & 0x1ffffffffffffff8)) +
                   (uVar3 + param_1[7] & 0x3f) * 0x40);
          dVar14 = *pdVar1;
          dVar15 = pdVar1[1];
          dVar16 = pdVar1[2];
          dVar17 = pdVar1[3];
          dVar19 = dVar15 + dVar15;
          dVar20 = dVar16 + dVar16;
          dStack_b0 = (dVar14 + dVar14) * dVar17;
          dVar18 = dVar14 * (dVar14 + dVar14);
          dStack_c0 = dVar14 * dVar19 - dVar20 * dVar17;
          dStack_d0 = dVar14 * dVar19 + dVar20 * dVar17;
          local_a8 = dVar14 * dVar20 + dVar19 * dVar17;
          local_c8 = dVar14 * dVar20 - dVar19 * dVar17;
          dStack_a0 = dVar15 * dVar20 - dStack_b0;
          dStack_b0 = dVar15 * dVar20 + dStack_b0;
          local_d8 = 1.0 - (dVar15 * dVar19 + dVar16 * dVar20);
          local_b8 = 1.0 - (dVar18 + dVar16 * dVar20);
          local_98 = 1.0 - (dVar18 + dVar15 * dVar19);
          FUN_00706090(&local_100,&local_d8);
          lVar7 = *param_1;
          dVar18 = ((dStack_e8 * dStack_78 - local_100 * local_90) - dStack_88 * dStack_f8) -
                   local_80 * local_f0;
          dVar16 = (dStack_e8 * local_80 + local_f0 * dStack_78 + dStack_88 * local_100) -
                   dStack_f8 * local_90;
          dVar17 = (dStack_e8 * local_90 + local_100 * dStack_78 + local_80 * dStack_f8) -
                   local_f0 * dStack_88;
          dVar14 = (dStack_e8 * dStack_88 + dStack_f8 * dStack_78 + local_f0 * local_90) -
                   local_80 * local_100;
          dVar15 = SQRT(dVar16 * dVar16 + dVar17 * dVar17 + dVar18 * dVar18 + dVar14 * dVar14);
          dVar17 = dVar17 / dVar15;
          dVar14 = dVar14 / dVar15;
          dVar16 = dVar16 / dVar15;
          dVar18 = dVar18 / dVar15;
          dVar15 = dVar16 * dVar16 + dVar17 * dVar17 + dVar14 * dVar14;
          if (dVar15 < DAT_004188a8) {
            dVar19 = 2.0 / dVar18 + (dVar15 * -0.6666666666666666) / (dVar18 * dVar18 * dVar18);
          }
          else {
            if (DAT_00418830 <= ABS(dVar18)) {
              dVar19 = atan(SQRT(dVar15) / dVar18);
              dVar19 = dVar19 + dVar19;
            }
            else {
              dVar19 = DAT_00418458;
              if (0.0 < dVar18) {
                dVar19 = DAT_00417e90;
              }
            }
            dVar19 = dVar19 / SQRT(dVar15);
          }
          lVar4 = param_1[1];
          dVar15 = (double)*(float *)(lVar7 + uVar3 * 4);
          dVar9 = dVar9 + dVar17 * dVar19 * dVar15;
          dVar13 = dVar13 + dVar14 * dVar19 * dVar15;
          dVar22 = dVar22 + dVar15 * dVar16 * dVar19;
        }
        uVar3 = uVar3 + 1;
        uVar6 = lVar4 - lVar7 >> 2;
      } while (uVar3 < uVar6);
    }
    dVar9 = (SQRT(dVar9 * dVar9 + dVar13 * dVar13 + dVar22 * dVar22) * 180.0) / DAT_00417e90;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar9;
  return auVar10;
}


// ==== 00c42f7c  FUN_00c42f7c  size=416

void FUN_00c42f7c(long *param_1)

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
  
  if ((ulong)param_1[4] < 0x40) {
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
                    /* try { // try from 00c43050 to 00c43057 has its CatchHandler @ 00c4312c */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00c43060 to 00c4306b has its CatchHandler @ 00c4311c */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00c43088 to 00c43093 has its CatchHandler @ 00c43130 */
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
    param_1[4] = param_1[4] - 0x40;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00c5d9ec  FUN_00c5d9ec  size=1128

void FUN_00c5d9ec(long param_1,long param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined2 *puVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  size_t sVar14;
  long lVar15;
  long lVar16;
  undefined2 local_dc [2];
  undefined1 local_d8 [4];
  float local_d4 [14];
  undefined1 local_9c [4];
  float local_98 [14];
  
  if (*(long *)(param_1 + 0x30) != 0) {
    FUN_00d1454c(local_d8,*(long *)(param_1 + 0x30),param_2 + 0x20,param_2 + 0x3f0,param_3);
    local_dc[0] = FUN_00d15954(local_d8);
    lVar15 = 0;
    puVar11 = (undefined8 *)(param_2 + 0x6a8);
    puVar12 = (undefined8 *)(param_2 + 0x678);
    do {
      while( true ) {
        puVar8 = *(undefined2 **)(param_2 + 0x6b0);
        uVar3 = (undefined2)(int)(*(float *)((long)local_d4 + lVar15) * 10000.0);
        if (puVar8 < *(undefined2 **)(param_2 + 0x6b8)) {
          *puVar8 = uVar3;
          *(undefined2 **)(param_2 + 0x6b0) = puVar8 + 1;
        }
        else {
          pvVar13 = (void *)*puVar11;
          sVar14 = (long)puVar8 - (long)pvVar13;
          if (sVar14 == 0xfffffffffffffffd || (long)(sVar14 + 3) < 0 != SCARRY8(sVar14,3))
          goto LAB_00c5de38;
          lVar16 = (long)sVar14 >> 1;
          uVar7 = (long)*(undefined2 **)(param_2 + 0x6b8) - (long)pvVar13;
          uVar9 = lVar16 + 1U;
          if (lVar16 + 1U <= uVar7) {
            uVar9 = uVar7;
          }
          if (0x3ffffffffffffffe < (ulong)((long)uVar7 >> 1)) {
            uVar9 = 0x7fffffffffffffff;
          }
          if (uVar9 == 0) {
            pvVar4 = (void *)0x0;
            puVar8 = (undefined2 *)(lVar16 * 2);
            *puVar8 = uVar3;
          }
          else {
            if ((long)uVar9 < 0) goto LAB_00c5de48;
            pvVar4 = (void *)FUN_0068b3fc(uVar9 << 1);
            puVar8 = (undefined2 *)((long)pvVar4 + lVar16 * 2);
            *puVar8 = uVar3;
          }
          if (0 < (long)sVar14) {
            memcpy(pvVar4,pvVar13,sVar14);
          }
          *(void **)(param_2 + 0x6a8) = pvVar4;
          *(undefined2 **)(param_2 + 0x6b0) = puVar8 + 1;
          *(void **)(param_2 + 0x6b8) = (void *)((long)pvVar4 + uVar9 * 2);
          if (pvVar13 != (void *)0x0) {
            free(pvVar13);
          }
        }
        puVar5 = *(undefined1 **)(param_2 + 0x680);
        uVar2 = local_d8[lVar15];
        if (puVar5 < *(undefined1 **)(param_2 + 0x688)) {
          *puVar5 = uVar2;
          *(undefined1 **)(param_2 + 0x680) = puVar5 + 1;
        }
        else {
          pvVar13 = (void *)*puVar12;
          puVar5 = puVar5 + -(long)pvVar13;
          puVar1 = puVar5 + 1;
          if ((long)puVar1 < 0) goto LAB_00c5de40;
          uVar9 = (long)*(undefined1 **)(param_2 + 0x688) - (long)pvVar13;
          puVar10 = (undefined1 *)(uVar9 * 2);
          if (puVar1 <= puVar10) {
            puVar1 = puVar10;
          }
          if (0x3ffffffffffffffe < uVar9) {
            puVar1 = (undefined1 *)0x7fffffffffffffff;
          }
          if (puVar1 == (undefined1 *)0x0) {
            pvVar4 = (void *)0x0;
            *puVar5 = uVar2;
            puVar10 = puVar5;
          }
          else {
            pvVar4 = (void *)FUN_0068b3fc(puVar1);
            puVar10 = (undefined1 *)((long)pvVar4 + (long)puVar5);
            *puVar10 = uVar2;
          }
          if (0 < (long)puVar5) {
            memcpy(pvVar4,pvVar13,(size_t)puVar5);
          }
          *(void **)(param_2 + 0x678) = pvVar4;
          *(undefined1 **)(param_2 + 0x680) = puVar10 + 1;
          *(undefined1 **)(param_2 + 0x688) = (undefined1 *)((long)pvVar4 + (long)puVar1);
          if (pvVar13 != (void *)0x0) {
            free(pvVar13);
          }
        }
        puVar6 = *(undefined4 **)(param_2 + 0x6e0);
        if (puVar6 != *(undefined4 **)(param_2 + 0x6e8)) break;
        FUN_00705744(param_2 + 0x6d8);
        lVar15 = lVar15 + 0xc;
        if (lVar15 == 0x3c) goto LAB_00c5dc20;
      }
      *puVar6 = *(undefined4 *)((long)local_d4 + lVar15 + 4);
      *(undefined4 **)(param_2 + 0x6e0) = puVar6 + 1;
      lVar15 = lVar15 + 0xc;
    } while (lVar15 != 0x3c);
LAB_00c5dc20:
    lVar15 = 0;
    puVar11 = (undefined8 *)(param_2 + 0x6c0);
    puVar12 = (undefined8 *)(param_2 + 0x690);
LAB_00c5dc50:
    do {
      puVar8 = *(undefined2 **)(param_2 + 0x6c8);
      uVar3 = (undefined2)(int)(*(float *)((long)local_98 + lVar15) * 10000.0);
      if (puVar8 < *(undefined2 **)(param_2 + 0x6d0)) {
        *puVar8 = uVar3;
        *(undefined2 **)(param_2 + 0x6c8) = puVar8 + 1;
      }
      else {
        pvVar13 = (void *)*puVar11;
        sVar14 = (long)puVar8 - (long)pvVar13;
        if ((long)(sVar14 + 2) < 0 != SCARRY8(sVar14,2)) {
LAB_00c5de38:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar11);
        }
        lVar16 = (long)sVar14 >> 1;
        uVar7 = (long)*(undefined2 **)(param_2 + 0x6d0) - (long)pvVar13;
        uVar9 = lVar16 + 1U;
        if (lVar16 + 1U <= uVar7) {
          uVar9 = uVar7;
        }
        if (0x3ffffffffffffffe < (ulong)((long)uVar7 >> 1)) {
          uVar9 = 0x7fffffffffffffff;
        }
        if (uVar9 == 0) {
          pvVar4 = (void *)0x0;
          puVar8 = (undefined2 *)(lVar16 * 2);
          *puVar8 = uVar3;
        }
        else {
          if ((long)uVar9 < 0) {
LAB_00c5de48:
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          pvVar4 = (void *)FUN_0068b3fc(uVar9 << 1);
          puVar8 = (undefined2 *)((long)pvVar4 + lVar16 * 2);
          *puVar8 = uVar3;
        }
        if (0 < (long)sVar14) {
          memcpy(pvVar4,pvVar13,sVar14);
        }
        *(void **)(param_2 + 0x6c0) = pvVar4;
        *(undefined2 **)(param_2 + 0x6c8) = puVar8 + 1;
        *(void **)(param_2 + 0x6d0) = (void *)((long)pvVar4 + uVar9 * 2);
        if (pvVar13 != (void *)0x0) {
          free(pvVar13);
        }
      }
      puVar5 = *(undefined1 **)(param_2 + 0x698);
      uVar2 = local_9c[lVar15];
      if (puVar5 < *(undefined1 **)(param_2 + 0x6a0)) {
        *puVar5 = uVar2;
        *(undefined1 **)(param_2 + 0x698) = puVar5 + 1;
      }
      else {
        pvVar13 = (void *)*puVar12;
        puVar5 = puVar5 + -(long)pvVar13;
        puVar1 = puVar5 + 1;
        if ((long)puVar1 < 0) {
LAB_00c5de40:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar12);
        }
        uVar9 = (long)*(undefined1 **)(param_2 + 0x6a0) - (long)pvVar13;
        puVar10 = (undefined1 *)(uVar9 * 2);
        if (puVar1 <= puVar10) {
          puVar1 = puVar10;
        }
        if (0x3ffffffffffffffe < uVar9) {
          puVar1 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar1 == (undefined1 *)0x0) {
          pvVar4 = (void *)0x0;
          *puVar5 = uVar2;
          puVar10 = puVar5;
        }
        else {
          pvVar4 = (void *)FUN_0068b3fc(puVar1);
          puVar10 = (undefined1 *)((long)pvVar4 + (long)puVar5);
          *puVar10 = uVar2;
        }
        if (0 < (long)puVar5) {
          memcpy(pvVar4,pvVar13,(size_t)puVar5);
        }
        *(void **)(param_2 + 0x690) = pvVar4;
        *(undefined1 **)(param_2 + 0x698) = puVar10 + 1;
        *(undefined1 **)(param_2 + 0x6a0) = (undefined1 *)((long)pvVar4 + (long)puVar1);
        if (pvVar13 != (void *)0x0) {
          free(pvVar13);
        }
      }
      puVar6 = *(undefined4 **)(param_2 + 0x6f8);
      if (puVar6 != *(undefined4 **)(param_2 + 0x700)) {
        *puVar6 = *(undefined4 *)((long)local_98 + lVar15 + 4);
        *(undefined4 **)(param_2 + 0x6f8) = puVar6 + 1;
        lVar15 = lVar15 + 0xc;
        if (lVar15 == 0x3c) break;
        goto LAB_00c5dc50;
      }
      FUN_00705744(param_2 + 0x6f0);
      lVar15 = lVar15 + 0xc;
    } while (lVar15 != 0x3c);
    FUN_00d15968(local_dc);
  }
  return;
}


// ==== 00c5df0c  FUN_00c5df0c  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00c5df0c(void)

{
  int iVar1;
  
  if (((DAT_019c7a58 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019c7a58), iVar1 != 0)) {
    DAT_019c7a70 = 0;
    DAT_019c7a90 = 1;
    DAT_019c7a98 = 10;
    DAT_019c7a99 = 0x69706c6a;
    DAT_019c7a9d = 0x6b;
    DAT_019c7a78 = 0x16;
    DAT_019c7ab0 = 2;
    DAT_019c7ab9 = 0x657064;
    DAT_019c7ad0 = 3;
    DAT_019c7ab8 = 6;
    DAT_019c7ad8 = 6;
    DAT_019c7a84 = 0;
    DAT_019c7a79._0_7_ = (undefined7)s_no_tracking_0039adf9._0_8_;
    ram0x019c7a80 = CONCAT31(0x676e69,SUB81(s_no_tracking_0039adf9._0_8_,7));
    DAT_019c7ad9 = 0x766366;
    __cxa_atexit(FUN_00c5e000,0,&PTR_LOOP_0192cc20);
    DAT_019c7a60 = &DAT_019c7a70;
    DAT_019c7a68 = 4;
    FUN_01921464(&DAT_019c7a58);
  }
  return &DAT_019c7a60;
}


// ==== 00c5e000  FUN_00c5e000  size=148

void FUN_00c5e000(void)

{
  byte bVar1;
  
  if ((DAT_019c7ad8 & 1) == 0) {
    bVar1 = DAT_019c7ab8 & 1;
  }
  else {
    free(DAT_019c7ae8);
    bVar1 = DAT_019c7ab8 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019c7ac8);
  }
  if ((DAT_019c7a98 & 1) != 0) {
    free(DAT_019c7aa8);
  }
  if ((DAT_019c7a78 & 1) == 0) {
    return;
  }
  free(DAT_019c7a88);
  return;
}


// ==== 00c5e094  FUN_00c5e094  size=3608

void FUN_00c5e094(long param_1,long param_2,long param_3,long param_4,long *param_5)

{
  long lVar1;
  void *__dest;
  undefined8 *puVar2;
  double *pdVar3;
  double dVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  double *pdVar8;
  undefined4 *puVar9;
  long lVar10;
  double *pdVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  double *pdVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  float *pfVar21;
  undefined8 *puVar22;
  ulong uVar23;
  double *pdVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  uint *puVar29;
  size_t __n;
  double dVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined8 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double local_5d0 [33];
  undefined8 local_4c8;
  float local_4c0 [2];
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  double adStack_4a0 [136];
  
  lVar27 = param_2 + param_3 * 8;
  lVar28 = *(long *)(lVar27 + 0xbc8);
  uVar12 = *(undefined8 *)(lVar27 + 0x38);
  FUN_00e86698(adStack_4a0,lVar28,param_4);
  FUN_00e650b8(&local_4b8,param_2);
  local_4c8 = CONCAT44((float)*(double *)(param_4 + 0x28),(float)*(double *)(param_4 + 0x20));
  local_4c0[0] = (float)*(double *)(param_4 + 0x30);
  __dest = (void *)*param_5;
  uVar5 = param_5[1];
  uVar13 = uVar5;
  if ((((ulong)__dest & 3) == 0) &&
     (uVar13 = (ulong)-((uint)__dest >> 2) & 3, (long)uVar5 <= (long)uVar13)) {
    uVar13 = uVar5;
  }
  uVar26 = uVar5 - uVar13;
  uVar19 = uVar26 + 3;
  if (-1 < (long)uVar26) {
    uVar19 = uVar26;
  }
  __n = uVar13 * 4;
  if (0 < (long)uVar13) {
    memcpy(__dest,&local_4c8,__n);
  }
  lVar27 = (uVar19 & 0xfffffffffffffffc) + uVar13;
  if (3 < (long)uVar26) {
    lVar14 = lVar27;
    if (lVar27 <= (long)(uVar13 + 4)) {
      lVar14 = uVar13 + 4;
    }
    memcpy((void *)((long)__dest + __n),(void *)((long)&local_4c8 + __n),
           (lVar14 + ~uVar13) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar27 < (long)uVar5) {
    memcpy((void *)((long)__dest + lVar27 * 4),(void *)((long)&local_4c8 + lVar27 * 4),
           ((long)uVar26 % 4) * 4);
  }
  puVar29 = (uint *)(param_1 + 0xe0);
  lVar27 = 4;
  do {
    uVar13 = (ulong)*puVar29;
    uVar5 = FUN_00e880cc(uVar13);
    lVar14 = lVar28 + (uVar5 & 0xff) * 0x58;
    dVar34 = *(double *)(lVar14 + 0x20);
    dVar33 = *(double *)(lVar14 + 0x18);
    dVar35 = adStack_4a0[uVar13 * 8 + 2];
    dVar37 = adStack_4a0[uVar13 * 8 + 3];
    dVar30 = adStack_4a0[uVar13 * 8];
    dVar4 = adStack_4a0[uVar13 * 8 + 1];
    dVar38 = *(double *)(lVar14 + 0x28);
    dVar39 = dVar38 * dVar4 - dVar35 * dVar34;
    dVar40 = dVar35 * dVar33 - dVar30 * dVar38;
    dVar41 = dVar30 * dVar34 - dVar4 * dVar33;
    dVar41 = dVar41 + dVar41;
    dVar39 = dVar39 + dVar39;
    dVar40 = dVar40 + dVar40;
    local_5d0[1] = adStack_4a0[uVar13 * 8 + 5] +
                   dVar34 + dVar40 * dVar37 + (dVar35 * dVar39 - dVar41 * dVar30);
    local_5d0[0] = adStack_4a0[uVar13 * 8 + 4] +
                   dVar33 + dVar39 * dVar37 + (dVar4 * dVar41 - dVar35 * dVar40);
    local_5d0[2] = adStack_4a0[uVar13 * 8 + 6] +
                   dVar38 + dVar41 * dVar37 + (dVar30 * dVar40 - dVar4 * dVar39);
    uVar5 = param_5[1];
    if (0 < (long)uVar5) {
      lVar16 = *param_5;
      lVar14 = param_5[3];
      if (uVar5 < 4) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar5 & 0xfffffffffffffffc;
        puVar20 = (undefined8 *)(lVar16 + lVar14 * lVar27 + 8);
        pfVar15 = local_4c0;
        pdVar17 = local_5d0 + 2;
        uVar13 = uVar19;
        do {
          pdVar24 = pdVar17 + -2;
          pdVar8 = pdVar17 + -1;
          dVar30 = pdVar17[1];
          dVar4 = *pdVar17;
          uVar36 = *(undefined8 *)pfVar15;
          uVar13 = uVar13 - 4;
          pdVar17 = pdVar17 + 4;
          puVar20[-1] = CONCAT44((float)*pdVar8 -
                                 (float)((ulong)*(undefined8 *)(pfVar15 + -2) >> 0x20),
                                 (float)*pdVar24 - (float)*(undefined8 *)(pfVar15 + -2));
          *puVar20 = CONCAT44((float)dVar30 - (float)((ulong)uVar36 >> 0x20),
                              (float)dVar4 - (float)uVar36);
          puVar20 = puVar20 + 2;
          pfVar15 = pfVar15 + 4;
        } while (uVar13 != 0);
        if (uVar5 == uVar19) goto LAB_00c5e1e8;
      }
      lVar18 = uVar5 - uVar19;
      pfVar15 = (float *)(lVar16 + uVar19 * 4 + lVar14 * lVar27);
      pdVar17 = local_5d0 + uVar19;
      pfVar21 = (float *)((long)&local_4c8 + uVar19 * 4);
      do {
        lVar18 = lVar18 + -1;
        *pfVar15 = (float)*pdVar17 - *pfVar21;
        pfVar15 = pfVar15 + 1;
        pdVar17 = pdVar17 + 1;
        pfVar21 = pfVar21 + 1;
      } while (lVar18 != 0);
    }
LAB_00c5e1e8:
    puVar29 = puVar29 + 1;
    lVar27 = lVar27 + 4;
  } while (puVar29 != (uint *)(param_1 + 0xf0));
  FUN_0170b214(local_5d0,uVar12,0x11,adStack_4a0,local_4b8);
  lVar28 = param_5[3];
  lVar27 = *param_5;
  uVar5 = param_5[1];
  uVar19 = lVar27 + lVar28 * 0x14;
  uVar13 = uVar5;
  if (((uVar19 & 3) == 0) && (uVar13 = (ulong)-((uint)uVar19 >> 2) & 3, (long)uVar5 <= (long)uVar13)
     ) {
    uVar13 = uVar5;
  }
  uVar23 = uVar5 - uVar13;
  uVar26 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar26 = uVar23;
  }
  uVar26 = uVar26 & 0xfffffffffffffffc;
  if (0 < (long)uVar13) {
    if ((uVar13 < 8) ||
       ((uVar19 < (long)local_5d0 + uVar13 * 4 &&
        (local_5d0 < (double *)(lVar27 + (uVar13 + lVar28 * 5) * 4))))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar13 & 0xfffffffffffffff8;
      pdVar17 = (double *)(lVar27 + lVar28 * 0x14 + 0x10);
      pdVar24 = local_5d0 + 2;
      uVar25 = uVar19;
      do {
        pdVar8 = pdVar24 + -1;
        dVar4 = pdVar24[-2];
        dVar33 = pdVar24[1];
        dVar30 = *pdVar24;
        uVar25 = uVar25 - 8;
        pdVar24 = pdVar24 + 4;
        pdVar17[-1] = *pdVar8;
        pdVar17[-2] = dVar4;
        pdVar17[1] = dVar33;
        *pdVar17 = dVar30;
        pdVar17 = pdVar17 + 4;
      } while (uVar25 != 0);
      if (uVar13 == uVar19) goto LAB_00c5e3f8;
    }
    lVar14 = uVar13 - uVar19;
    puVar7 = (undefined4 *)(lVar27 + (uVar19 + lVar28 * 5) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + uVar19 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_00c5e3f8:
  lVar14 = uVar26 + uVar13;
  if (3 < (long)uVar23) {
    puVar20 = (undefined8 *)((long)local_5d0 + uVar13 * 4);
    puVar22 = (undefined8 *)(lVar27 + (uVar13 + lVar28 * 5) * 4);
    uVar19 = uVar13;
    do {
      uVar36 = *puVar20;
      uVar19 = uVar19 + 4;
      puVar22[1] = puVar20[1];
      *puVar22 = uVar36;
      puVar20 = puVar20 + 2;
      puVar22 = puVar22 + 2;
    } while ((long)uVar19 < lVar14);
  }
  if (lVar14 < (long)uVar5) {
    uVar23 = (long)uVar23 % 4;
    if (7 < uVar23) {
      uVar19 = lVar27 + (uVar13 + lVar28 * 5 + uVar26) * 4;
      lVar16 = (uVar13 + uVar26) * 4;
      if (((long)local_5d0 + uVar5 * 4 <= uVar19) ||
         (lVar27 + (uVar5 + lVar28 * 5) * 4 <= (ulong)((long)local_5d0 + lVar16))) {
        uVar26 = uVar23 & 0xfffffffffffffff8;
        puVar20 = (undefined8 *)(uVar19 + 0x10);
        lVar14 = lVar14 + uVar26;
        puVar22 = (undefined8 *)((long)local_5d0 + lVar16 + 0x10);
        uVar13 = uVar26;
        do {
          puVar2 = puVar22 + -1;
          uVar36 = puVar22[-2];
          uVar31 = puVar22[1];
          uVar32 = *puVar22;
          uVar13 = uVar13 - 8;
          puVar22 = puVar22 + 4;
          puVar20[-1] = *puVar2;
          puVar20[-2] = uVar36;
          puVar20[1] = uVar31;
          *puVar20 = uVar32;
          puVar20 = puVar20 + 4;
        } while (uVar13 != 0);
        if (uVar23 == uVar26) goto LAB_00c5e4d8;
      }
    }
    lVar16 = uVar5 - lVar14;
    puVar7 = (undefined4 *)(lVar27 + (lVar14 + lVar28 * 5) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + lVar14 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar16 != 0);
  }
LAB_00c5e4d8:
  FUN_0170b214(local_5d0,uVar12,0x11,adStack_4a0,local_4b4);
  lVar28 = param_5[3];
  lVar27 = *param_5;
  uVar5 = param_5[1];
  uVar19 = lVar27 + lVar28 * 0x18;
  uVar13 = uVar5;
  if (((uVar19 & 3) == 0) && (uVar13 = (ulong)-((uint)uVar19 >> 2) & 3, (long)uVar5 <= (long)uVar13)
     ) {
    uVar13 = uVar5;
  }
  uVar23 = uVar5 - uVar13;
  uVar26 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar26 = uVar23;
  }
  uVar26 = uVar26 & 0xfffffffffffffffc;
  if (0 < (long)uVar13) {
    if ((uVar13 < 8) ||
       ((uVar19 < (long)local_5d0 + uVar13 * 4 &&
        (local_5d0 < (double *)(lVar27 + (uVar13 + lVar28 * 6) * 4))))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar13 & 0xfffffffffffffff8;
      pdVar17 = (double *)(lVar27 + lVar28 * 0x18 + 0x10);
      pdVar24 = local_5d0 + 2;
      uVar25 = uVar19;
      do {
        pdVar8 = pdVar24 + -1;
        dVar4 = pdVar24[-2];
        dVar33 = pdVar24[1];
        dVar30 = *pdVar24;
        uVar25 = uVar25 - 8;
        pdVar24 = pdVar24 + 4;
        pdVar17[-1] = *pdVar8;
        pdVar17[-2] = dVar4;
        pdVar17[1] = dVar33;
        *pdVar17 = dVar30;
        pdVar17 = pdVar17 + 4;
      } while (uVar25 != 0);
      if (uVar13 == uVar19) goto LAB_00c5e594;
    }
    lVar14 = uVar13 - uVar19;
    puVar7 = (undefined4 *)(lVar27 + (uVar19 + lVar28 * 6) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + uVar19 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_00c5e594:
  lVar14 = uVar26 + uVar13;
  if (3 < (long)uVar23) {
    puVar20 = (undefined8 *)((long)local_5d0 + uVar13 * 4);
    puVar22 = (undefined8 *)(lVar27 + (uVar13 + lVar28 * 6) * 4);
    uVar19 = uVar13;
    do {
      uVar36 = *puVar20;
      uVar19 = uVar19 + 4;
      puVar22[1] = puVar20[1];
      *puVar22 = uVar36;
      puVar20 = puVar20 + 2;
      puVar22 = puVar22 + 2;
    } while ((long)uVar19 < lVar14);
  }
  if (lVar14 < (long)uVar5) {
    uVar23 = (long)uVar23 % 4;
    if (7 < uVar23) {
      lVar16 = (uVar13 + uVar26) * 4;
      if (((long)local_5d0 + uVar5 * 4 <= lVar27 + (uVar13 + lVar28 * 6 + uVar26) * 4) ||
         (lVar27 + (uVar5 + lVar28 * 6) * 4 <= (ulong)((long)local_5d0 + lVar16))) {
        uVar19 = uVar23 & 0xfffffffffffffff8;
        lVar14 = lVar14 + uVar19;
        puVar20 = (undefined8 *)(lVar27 + (uVar13 + lVar28 * 6 + uVar26) * 4 + 0x10);
        puVar22 = (undefined8 *)((long)local_5d0 + lVar16 + 0x10);
        uVar13 = uVar19;
        do {
          puVar2 = puVar22 + -1;
          uVar36 = puVar22[-2];
          uVar31 = puVar22[1];
          uVar32 = *puVar22;
          uVar13 = uVar13 - 8;
          puVar22 = puVar22 + 4;
          puVar20[-1] = *puVar2;
          puVar20[-2] = uVar36;
          puVar20[1] = uVar31;
          *puVar20 = uVar32;
          puVar20 = puVar20 + 4;
        } while (uVar13 != 0);
        if (uVar23 == uVar19) goto LAB_00c5e688;
      }
    }
    lVar16 = uVar5 - lVar14;
    puVar7 = (undefined4 *)(lVar27 + (lVar14 + lVar28 * 6) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + lVar14 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar16 != 0);
  }
LAB_00c5e688:
  FUN_0170b214(local_5d0,uVar12,0x11,adStack_4a0,local_4b0);
  lVar28 = param_5[3];
  lVar27 = *param_5;
  uVar5 = param_5[1];
  uVar19 = lVar27 + lVar28 * 0x1c;
  uVar13 = uVar5;
  if (((uVar19 & 3) == 0) && (uVar13 = (ulong)-((uint)uVar19 >> 2) & 3, (long)uVar5 <= (long)uVar13)
     ) {
    uVar13 = uVar5;
  }
  uVar23 = uVar5 - uVar13;
  uVar26 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar26 = uVar23;
  }
  uVar26 = uVar26 & 0xfffffffffffffffc;
  if (0 < (long)uVar13) {
    if ((uVar13 < 8) ||
       ((uVar19 < (long)local_5d0 + uVar13 * 4 &&
        (local_5d0 < (double *)(lVar27 + (uVar13 + lVar28 * 7) * 4))))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar13 & 0xfffffffffffffff8;
      pdVar17 = (double *)(lVar27 + lVar28 * 0x1c + 0x10);
      pdVar24 = local_5d0 + 2;
      uVar25 = uVar19;
      do {
        pdVar8 = pdVar24 + -1;
        dVar4 = pdVar24[-2];
        dVar33 = pdVar24[1];
        dVar30 = *pdVar24;
        uVar25 = uVar25 - 8;
        pdVar24 = pdVar24 + 4;
        pdVar17[-1] = *pdVar8;
        pdVar17[-2] = dVar4;
        pdVar17[1] = dVar33;
        *pdVar17 = dVar30;
        pdVar17 = pdVar17 + 4;
      } while (uVar25 != 0);
      if (uVar13 == uVar19) goto LAB_00c5e748;
    }
    lVar14 = uVar13 - uVar19;
    puVar7 = (undefined4 *)(lVar27 + (uVar19 + lVar28 * 7) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + uVar19 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_00c5e748:
  lVar14 = uVar26 + uVar13;
  if (3 < (long)uVar23) {
    uVar19 = uVar13;
    puVar20 = (undefined8 *)((long)local_5d0 + uVar13 * 4);
    puVar22 = (undefined8 *)(lVar27 + (uVar13 + lVar28 * 7) * 4);
    do {
      uVar36 = *puVar20;
      uVar19 = uVar19 + 4;
      puVar22[1] = puVar20[1];
      *puVar22 = uVar36;
      puVar20 = puVar20 + 2;
      puVar22 = puVar22 + 2;
    } while ((long)uVar19 < lVar14);
  }
  if (lVar14 < (long)uVar5) {
    uVar23 = (long)uVar23 % 4;
    if (7 < uVar23) {
      uVar19 = lVar27 + (uVar13 + lVar28 * 7 + uVar26) * 4;
      lVar16 = (uVar13 + uVar26) * 4;
      if (((long)local_5d0 + uVar5 * 4 <= uVar19) ||
         (lVar27 + (uVar5 + lVar28 * 7) * 4 <= (ulong)((long)local_5d0 + lVar16))) {
        uVar26 = uVar23 & 0xfffffffffffffff8;
        puVar20 = (undefined8 *)(uVar19 + 0x10);
        lVar14 = lVar14 + uVar26;
        puVar22 = (undefined8 *)((long)local_5d0 + lVar16 + 0x10);
        uVar13 = uVar26;
        do {
          puVar2 = puVar22 + -1;
          uVar36 = puVar22[-2];
          uVar31 = puVar22[1];
          uVar32 = *puVar22;
          uVar13 = uVar13 - 8;
          puVar22 = puVar22 + 4;
          puVar20[-1] = *puVar2;
          puVar20[-2] = uVar36;
          puVar20[1] = uVar31;
          *puVar20 = uVar32;
          puVar20 = puVar20 + 4;
        } while (uVar13 != 0);
        if (uVar23 == uVar26) goto LAB_00c5e828;
      }
    }
    lVar16 = uVar5 - lVar14;
    puVar7 = (undefined4 *)(lVar27 + (lVar14 + lVar28 * 7) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + lVar14 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar16 != 0);
  }
LAB_00c5e828:
  FUN_0170b214(local_5d0,uVar12,0x11,adStack_4a0,local_4ac);
  lVar28 = param_5[3];
  lVar27 = *param_5;
  uVar13 = param_5[1];
  uVar5 = lVar27 + lVar28 * 0x20;
  uVar19 = uVar13;
  if (((uVar5 & 3) == 0) && (uVar19 = (ulong)-((uint)uVar5 >> 2) & 3, (long)uVar13 <= (long)uVar19))
  {
    uVar19 = uVar13;
  }
  uVar23 = uVar13 - uVar19;
  uVar26 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar26 = uVar23;
  }
  uVar26 = uVar26 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if ((uVar19 < 8) ||
       ((uVar5 < (long)local_5d0 + uVar19 * 4 &&
        (local_5d0 < (double *)(lVar27 + (uVar19 + lVar28 * 8) * 4))))) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar19 & 0xfffffffffffffff8;
      pdVar17 = (double *)(lVar27 + lVar28 * 0x20 + 0x10);
      pdVar24 = local_5d0 + 2;
      uVar25 = uVar5;
      do {
        pdVar8 = pdVar24 + -1;
        dVar4 = pdVar24[-2];
        dVar33 = pdVar24[1];
        dVar30 = *pdVar24;
        uVar25 = uVar25 - 8;
        pdVar24 = pdVar24 + 4;
        pdVar17[-1] = *pdVar8;
        pdVar17[-2] = dVar4;
        pdVar17[1] = dVar33;
        *pdVar17 = dVar30;
        pdVar17 = pdVar17 + 4;
      } while (uVar25 != 0);
      if (uVar19 == uVar5) goto LAB_00c5e8d8;
    }
    lVar14 = uVar19 - uVar5;
    puVar7 = (undefined4 *)((long)local_5d0 + uVar5 * 4);
    puVar9 = (undefined4 *)(lVar27 + (uVar5 + lVar28 * 8) * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_00c5e8d8:
  lVar14 = uVar26 + uVar19;
  if (3 < (long)uVar23) {
    puVar20 = (undefined8 *)((long)local_5d0 + uVar19 * 4);
    puVar22 = (undefined8 *)(lVar27 + (uVar19 + lVar28 * 8) * 4);
    uVar5 = uVar19;
    do {
      uVar36 = *puVar20;
      uVar5 = uVar5 + 4;
      puVar22[1] = puVar20[1];
      *puVar22 = uVar36;
      puVar20 = puVar20 + 2;
      puVar22 = puVar22 + 2;
    } while ((long)uVar5 < lVar14);
  }
  if (lVar14 < (long)uVar13) {
    uVar23 = (long)uVar23 % 4;
    if (7 < uVar23) {
      lVar16 = (uVar19 + uVar26) * 4;
      if (((long)local_5d0 + uVar13 * 4 <= lVar27 + (uVar19 + lVar28 * 8 + uVar26) * 4) ||
         (lVar27 + (uVar13 + lVar28 * 8) * 4 <= (ulong)((long)local_5d0 + lVar16))) {
        uVar25 = uVar23 & 0xfffffffffffffff8;
        lVar14 = lVar14 + uVar25;
        puVar20 = (undefined8 *)(lVar27 + (uVar19 + lVar28 * 8 + uVar26) * 4 + 0x10);
        puVar22 = (undefined8 *)((long)local_5d0 + lVar16 + 0x10);
        uVar5 = uVar25;
        do {
          puVar2 = puVar22 + -1;
          uVar36 = puVar22[-2];
          uVar31 = puVar22[1];
          uVar32 = *puVar22;
          uVar5 = uVar5 - 8;
          puVar22 = puVar22 + 4;
          puVar20[-1] = *puVar2;
          puVar20[-2] = uVar36;
          puVar20[1] = uVar31;
          *puVar20 = uVar32;
          puVar20 = puVar20 + 4;
        } while (uVar5 != 0);
        if (uVar23 == uVar25) goto LAB_00c5e9bc;
      }
    }
    lVar16 = uVar13 - lVar14;
    puVar7 = (undefined4 *)(lVar27 + (lVar14 + lVar28 * 8) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + lVar14 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar16 != 0);
  }
LAB_00c5e9bc:
  FUN_0170b214(local_5d0,uVar12,0x11,adStack_4a0,local_4a8);
  lVar28 = param_5[3];
  lVar27 = *param_5;
  uVar5 = param_5[1];
  uVar19 = lVar27 + lVar28 * 0x24;
  uVar13 = uVar5;
  if (((uVar19 & 3) == 0) && (uVar13 = (ulong)-((uint)uVar19 >> 2) & 3, (long)uVar5 <= (long)uVar13)
     ) {
    uVar13 = uVar5;
  }
  uVar23 = uVar5 - uVar13;
  uVar26 = uVar23 + 3;
  if (-1 < (long)uVar23) {
    uVar26 = uVar23;
  }
  uVar26 = uVar26 & 0xfffffffffffffffc;
  if (0 < (long)uVar13) {
    if ((uVar13 < 8) ||
       ((uVar19 < (long)local_5d0 + uVar13 * 4 &&
        (local_5d0 < (double *)(lVar27 + (uVar13 + lVar28 * 9) * 4))))) {
      uVar19 = 0;
    }
    else {
      uVar19 = uVar13 & 0xfffffffffffffff8;
      pdVar17 = (double *)(lVar27 + lVar28 * 0x24 + 0x10);
      pdVar24 = local_5d0 + 2;
      uVar25 = uVar19;
      do {
        pdVar8 = pdVar24 + -1;
        dVar4 = pdVar24[-2];
        dVar33 = pdVar24[1];
        dVar30 = *pdVar24;
        uVar25 = uVar25 - 8;
        pdVar24 = pdVar24 + 4;
        pdVar17[-1] = *pdVar8;
        pdVar17[-2] = dVar4;
        pdVar17[1] = dVar33;
        *pdVar17 = dVar30;
        pdVar17 = pdVar17 + 4;
      } while (uVar25 != 0);
      if (uVar13 == uVar19) goto LAB_00c5ea78;
    }
    lVar14 = uVar13 - uVar19;
    puVar7 = (undefined4 *)(lVar27 + (uVar19 + lVar28 * 9) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + uVar19 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar14 != 0);
  }
LAB_00c5ea78:
  lVar14 = uVar26 + uVar13;
  if (3 < (long)uVar23) {
    puVar20 = (undefined8 *)((long)local_5d0 + uVar13 * 4);
    puVar22 = (undefined8 *)(lVar27 + (uVar13 + lVar28 * 9) * 4);
    uVar19 = uVar13;
    do {
      uVar12 = *puVar20;
      uVar19 = uVar19 + 4;
      puVar22[1] = puVar20[1];
      *puVar22 = uVar12;
      puVar20 = puVar20 + 2;
      puVar22 = puVar22 + 2;
    } while ((long)uVar19 < lVar14);
  }
  if (lVar14 < (long)uVar5) {
    uVar23 = (long)uVar23 % 4;
    if (7 < uVar23) {
      uVar19 = lVar27 + (uVar13 + lVar28 * 9 + uVar26) * 4;
      lVar16 = (uVar13 + uVar26) * 4;
      if (((long)local_5d0 + uVar5 * 4 <= uVar19) ||
         (lVar27 + (uVar5 + lVar28 * 9) * 4 <= (ulong)((long)local_5d0 + lVar16))) {
        uVar26 = uVar23 & 0xfffffffffffffff8;
        puVar20 = (undefined8 *)(uVar19 + 0x10);
        lVar14 = lVar14 + uVar26;
        puVar22 = (undefined8 *)((long)local_5d0 + lVar16 + 0x10);
        uVar13 = uVar26;
        do {
          puVar2 = puVar22 + -1;
          uVar12 = puVar22[-2];
          uVar32 = puVar22[1];
          uVar36 = *puVar22;
          uVar13 = uVar13 - 8;
          puVar22 = puVar22 + 4;
          puVar20[-1] = *puVar2;
          puVar20[-2] = uVar12;
          puVar20[1] = uVar32;
          *puVar20 = uVar36;
          puVar20 = puVar20 + 4;
        } while (uVar13 != 0);
        if (uVar23 == uVar26) goto LAB_00c5eb58;
      }
    }
    lVar16 = uVar5 - lVar14;
    puVar7 = (undefined4 *)(lVar27 + (lVar14 + lVar28 * 9) * 4);
    puVar9 = (undefined4 *)((long)local_5d0 + lVar14 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar16 != 0);
  }
LAB_00c5eb58:
  FUN_00e4bae0(local_5d0,param_2,param_3,param_4);
  lVar27 = 0;
  pdVar17 = local_5d0 + 2;
  lVar28 = 10;
  lVar14 = 0x28;
  pdVar24 = local_5d0;
  do {
    lVar18 = param_5[3];
    lVar16 = *param_5;
    uVar13 = param_5[1];
    uVar5 = lVar16 + lVar18 * lVar28 * 4;
    uVar19 = uVar13;
    if (((uVar5 & 3) == 0) &&
       (uVar19 = (ulong)-((uint)uVar5 >> 2) & 3, (long)uVar13 <= (long)uVar19)) {
      uVar19 = uVar13;
    }
    uVar23 = uVar13 - uVar19;
    uVar26 = uVar23 + 3;
    if (-1 < (long)uVar23) {
      uVar26 = uVar23;
    }
    lVar1 = lVar27 * 4 + 0x28;
    if (0 < (long)uVar19) {
      if ((uVar19 < 8) ||
         ((uVar5 < (long)local_5d0 + uVar19 * 4 + lVar27 * 0xc &&
          ((ulong)((long)local_5d0 + lVar27 * 0xc) < lVar16 + uVar19 * 4 + lVar18 * lVar1)))) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar19 & 0xfffffffffffffff8;
        pdVar8 = (double *)(lVar16 + lVar18 * lVar14 + 0x10);
        uVar25 = uVar5;
        pdVar11 = pdVar17;
        do {
          pdVar3 = pdVar11 + -1;
          dVar4 = pdVar11[-2];
          dVar33 = pdVar11[1];
          dVar30 = *pdVar11;
          uVar25 = uVar25 - 8;
          pdVar11 = pdVar11 + 4;
          pdVar8[-1] = *pdVar3;
          pdVar8[-2] = dVar4;
          pdVar8[1] = dVar33;
          *pdVar8 = dVar30;
          pdVar8 = pdVar8 + 4;
        } while (uVar25 != 0);
        if (uVar19 == uVar5) goto LAB_00c5ec48;
      }
      lVar6 = uVar19 - uVar5;
      puVar7 = (undefined4 *)((long)pdVar24 + uVar5 * 4);
      puVar9 = (undefined4 *)(lVar16 + uVar5 * 4 + lVar18 * lVar14);
      do {
        lVar6 = lVar6 + -1;
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      } while (lVar6 != 0);
    }
LAB_00c5ec48:
    uVar5 = (uVar26 & 0xfffffffffffffffc) + uVar19;
    if (3 < (long)uVar23) {
      lVar6 = uVar19 << 2;
      uVar25 = uVar19;
      do {
        uVar12 = *(undefined8 *)((long)pdVar24 + lVar6);
        uVar25 = uVar25 + 4;
        puVar20 = (undefined8 *)(lVar16 + lVar18 * lVar14 + lVar6);
        puVar20[1] = ((undefined8 *)((long)pdVar24 + lVar6))[1];
        *puVar20 = uVar12;
        lVar6 = lVar6 + 0x10;
      } while ((long)uVar25 < (long)uVar5);
    }
    if ((long)uVar5 < (long)uVar13) {
      uVar23 = (long)uVar23 % 4;
      lVar6 = lVar16 + lVar18 * lVar14;
      if (7 < uVar23) {
        lVar10 = (uVar19 + (uVar26 & 0xfffffffffffffffc)) * 4;
        lVar18 = lVar18 * lVar1;
        lVar1 = lVar27 * 0xc + -0x5d0;
        if (((long)local_5d0 + uVar13 * 4 + lVar1 + 0x5d0 <= (ulong)(lVar16 + lVar10 + lVar18)) ||
           (lVar16 + uVar13 * 4 + lVar18 <= (ulong)((long)local_5d0 + lVar10 + lVar1 + 0x5d0))) {
          uVar25 = uVar23 & 0xfffffffffffffff8;
          uVar5 = uVar5 + uVar25;
          lVar16 = ((long)uVar26 >> 2) * 0x10 + uVar19 * 4;
          uVar19 = uVar25;
          do {
            puVar20 = (undefined8 *)((long)pdVar17 + lVar16);
            uVar12 = puVar20[-2];
            uVar32 = puVar20[1];
            uVar36 = *puVar20;
            puVar22 = (undefined8 *)(lVar6 + 0x10 + lVar16);
            uVar19 = uVar19 - 8;
            lVar16 = lVar16 + 0x20;
            puVar22[-1] = puVar20[-1];
            puVar22[-2] = uVar12;
            puVar22[1] = uVar32;
            *puVar22 = uVar36;
          } while (uVar19 != 0);
          if (uVar23 == uVar25) goto LAB_00c5eb88;
        }
      }
      do {
        lVar16 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(undefined4 *)(lVar6 + lVar16) = *(undefined4 *)((long)pdVar24 + lVar16);
      } while (uVar13 != uVar5);
    }
LAB_00c5eb88:
    lVar27 = lVar27 + 1;
    lVar28 = lVar28 + 1;
    lVar14 = lVar14 + 4;
    pdVar17 = (double *)((long)pdVar17 + 0xc);
    pdVar24 = (double *)((long)pdVar24 + 0xc);
    if (lVar27 == 0x15) {
      return;
    }
  } while( true );
}


// ==== 00c5f074  FUN_00c5f074  size=220

void FUN_00c5f074(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5
                 )

{
  long lVar1;
  long lVar2;
  long local_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  FUN_00c5f52c(param_1 + 0x12,param_5);
  FUN_00c5fbe8(&local_68,param_1 + 1,param_5 != -1);
  if (param_5 != -1) {
    uStack_88 = uStack_60;
    local_90 = local_68;
    local_80 = local_58;
    uStack_78 = uStack_50;
    (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4,&local_90);
  }
  if ((param_1[3] != 0) && (param_1[0xc] == param_1[3])) {
    FUN_00c5fcd0(&local_a0,param_1 + 1);
    lVar1 = param_1[0x1a];
    lVar2 = param_1[0x1b];
    param_1[0x1a] = local_a0;
    param_1[0x1b] = lStack_98;
    if (lVar1 != 0) {
      local_a0 = lVar1;
      lStack_98 = lVar2;
      free(*(void **)(lVar1 + -8));
    }
  }
  return;
}


// ==== 00c5f52c  FUN_00c5f52c  size=492

void FUN_00c5f52c(long *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  iVar2 = *(int *)(param_1[1] + param_1[4] * 4);
  *(int *)(param_1[1] + param_1[4] * 4) = param_2;
  plVar6 = param_1 + 6;
  plVar7 = plVar6;
  plVar8 = plVar6;
  if ((long *)*plVar6 == (long *)0x0) {
LAB_00c5f5ac:
    puVar5 = (undefined8 *)*plVar7;
  }
  else {
    plVar7 = param_1 + 6;
    plVar3 = (long *)*plVar6;
    do {
      while (plVar8 = plVar3, (int)plVar8[4] <= iVar2) {
        if (iVar2 <= (int)plVar8[4]) goto LAB_00c5f5ac;
        plVar7 = plVar8 + 1;
        plVar3 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_00c5f5ac;
      }
      plVar7 = plVar8;
      plVar3 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    puVar5 = (undefined8 *)*plVar8;
  }
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x30);
    *(int *)(puVar5 + 4) = iVar2;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar8;
    *plVar7 = (long)puVar5;
    puVar4 = puVar5;
    if (*(long *)param_1[5] != 0) {
      param_1[5] = *(long *)param_1[5];
      puVar4 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[6],puVar4);
    param_1[7] = param_1[7] + 1;
  }
  puVar5[5] = puVar5[5] + -1;
  if ((long *)*plVar6 == (long *)0x0) {
    puVar5 = (undefined8 *)*plVar6;
    plVar7 = plVar6;
  }
  else {
    plVar8 = (long *)*plVar6;
    plVar7 = param_1 + 6;
LAB_00c5f634:
    do {
      plVar6 = plVar8;
      if ((int)plVar6[4] <= param_2) {
        if ((int)plVar6[4] < param_2) {
          plVar7 = plVar6 + 1;
          plVar8 = (long *)*plVar7;
          if ((long *)*plVar7 != (long *)0x0) goto LAB_00c5f634;
        }
        puVar5 = (undefined8 *)*plVar7;
        goto joined_r0x00c5f68c;
      }
      plVar8 = (long *)*plVar6;
      plVar7 = plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
    puVar5 = (undefined8 *)*plVar6;
  }
joined_r0x00c5f68c:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x30);
    *(int *)(puVar5 + 4) = param_2;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar6;
    *plVar7 = (long)puVar5;
    puVar4 = puVar5;
    if (*(long *)param_1[5] != 0) {
      param_1[5] = *(long *)param_1[5];
      puVar4 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(param_1[6],puVar4);
    param_1[7] = param_1[7] + 1;
  }
  puVar5[5] = puVar5[5] + 1;
  lVar1 = 0;
  if (param_1[4] + 1 != *param_1) {
    lVar1 = param_1[4] + 1;
  }
  param_1[4] = lVar1;
  return;
}


// ==== 00c5fbe8  FUN_00c5fbe8  size=232

void FUN_00c5fbe8(long *param_1,long param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar1 = *(long *)(param_2 + 0x28);
  lVar2 = *(long *)(param_2 + 0x58) + ((ulong)param_3 & 1);
  *(long *)(param_2 + 0x58) = lVar2;
  uVar3 = *(ulong *)(param_2 + 0x68) >> 6;
  uVar5 = 1L << (*(ulong *)(param_2 + 0x68) & 0x3f);
  *(ulong *)(param_2 + 0x58) = lVar2 - (ulong)((uVar5 & *(ulong *)(lVar1 + uVar3 * 8)) != 0);
  if ((param_3 & 1) == 0) {
    uVar5 = *(ulong *)(lVar1 + uVar3 * 8) & (uVar5 ^ 0xffffffffffffffff);
  }
  else {
    uVar5 = *(ulong *)(lVar1 + uVar3 * 8) | uVar5;
  }
  *(ulong *)(lVar1 + uVar3 * 8) = uVar5;
  puVar4 = *(undefined4 **)(param_2 + 8);
  lVar2 = *(long *)(param_2 + 0x10);
  uVar6 = puVar4[lVar2 + -1];
  if (1 < lVar2) {
    puVar4[lVar2 + -1] = puVar4[lVar2 + -2];
    if (lVar2 != 2) {
      do {
        lVar1 = *(long *)(param_2 + 8) + lVar2 * 4;
        lVar2 = lVar2 + -1;
        *(undefined4 *)(lVar1 + -8) = *(undefined4 *)(lVar1 + -0xc);
      } while (2 < lVar2);
    }
    puVar4 = *(undefined4 **)(param_2 + 8);
  }
  *puVar4 = uVar6;
  lVar2 = *(long *)(param_2 + 0x68);
  lVar8 = lVar2 + 1;
  lVar10 = *(long *)(param_2 + 0x70) + 1;
  lVar1 = -(ulong)(lVar8 == *(long *)(param_2 + 0x10));
  lVar7 = -(ulong)(lVar10 == *(long *)(param_2 + 0x10));
  lVar11 = *(long *)(param_2 + 0x80);
  lVar9 = *(long *)(param_2 + 0x78);
  *(ulong *)(param_2 + 0x70) =
       CONCAT17((byte)((ulong)lVar10 >> 0x38) & ~(byte)((ulong)lVar7 >> 0x38),
                CONCAT16((byte)((ulong)lVar10 >> 0x30) & ~(byte)((ulong)lVar7 >> 0x30),
                         CONCAT15((byte)((ulong)lVar10 >> 0x28) & ~(byte)((ulong)lVar7 >> 0x28),
                                  CONCAT14((byte)((ulong)lVar10 >> 0x20) &
                                           ~(byte)((ulong)lVar7 >> 0x20),
                                           CONCAT13((byte)((ulong)lVar10 >> 0x18) &
                                                    ~(byte)((ulong)lVar7 >> 0x18),
                                                    CONCAT12((byte)((ulong)lVar10 >> 0x10) &
                                                             ~(byte)((ulong)lVar7 >> 0x10),
                                                             CONCAT11((byte)((ulong)lVar10 >> 8) &
                                                                      ~(byte)((ulong)lVar7 >> 8),
                                                                      (byte)lVar10 & ~(byte)lVar7)))
                                          ))));
  *(ulong *)(param_2 + 0x68) =
       CONCAT17((byte)((ulong)lVar8 >> 0x38) & ~(byte)((ulong)lVar1 >> 0x38),
                CONCAT16((byte)((ulong)lVar8 >> 0x30) & ~(byte)((ulong)lVar1 >> 0x30),
                         CONCAT15((byte)((ulong)lVar8 >> 0x28) & ~(byte)((ulong)lVar1 >> 0x28),
                                  CONCAT14((byte)((ulong)lVar8 >> 0x20) &
                                           ~(byte)((ulong)lVar1 >> 0x20),
                                           CONCAT13((byte)((ulong)lVar8 >> 0x18) &
                                                    ~(byte)((ulong)lVar1 >> 0x18),
                                                    CONCAT12((byte)((ulong)lVar8 >> 0x10) &
                                                             ~(byte)((ulong)lVar1 >> 0x10),
                                                             CONCAT11((byte)((ulong)lVar8 >> 8) &
                                                                      ~(byte)((ulong)lVar1 >> 8),
                                                                      (byte)lVar8 & ~(byte)lVar1))))
                                 )));
  *param_1 = *(long *)(param_2 + 0x40) + *(long *)(param_2 + 0x48) * lVar2 * 4;
  param_1[2] = lVar11;
  param_1[1] = lVar9;
  param_1[3] = lVar9;
  return;
}


// ==== 00c5fcd0  FUN_00c5fcd0  size=208

void FUN_00c5fcd0(undefined8 param_1,long param_2)

{
  long lVar1;
  long local_e8 [2];
  long *local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  long lStack_98;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long *local_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_d8 = (long *)(param_2 + 0x40);
  local_a0 = *(long *)(param_2 + 0x70);
  lStack_c0 = *(long *)(param_2 + 0x48);
  lStack_d0 = param_2 + 8;
  uStack_a8 = 0;
  local_c8 = *local_d8 + lStack_c0 * local_a0 * 4;
  local_e8[0] = 0;
  local_e8[1] = 0;
                    /* try { // try from 00c5fd24 to 00c5fd47 has its CatchHandler @ 00c5fda4 */
  local_b0 = local_d8;
  lStack_98 = lStack_c0;
  FUN_00971460(local_e8,lStack_c0,lStack_c0,1);
  FUN_00c69794(local_e8,&local_d8,auStack_88);
  uStack_60 = *(undefined8 *)(param_2 + 0x80);
  local_68 = *(undefined8 *)(param_2 + 0x78);
  local_70 = local_e8[0];
                    /* try { // try from 00c5fd5c to 00c5fd67 has its CatchHandler @ 00c5fda0 */
  local_58 = local_e8;
  FUN_00c60200(param_1,auStack_80);
  if (local_e8[0] != 0) {
    free(*(void **)(local_e8[0] + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c60200  FUN_00c60200  size=448

void FUN_00c60200(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__s;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  undefined8 *puVar9;
  long lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  ulong uVar13;
  void *pvVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar5 = *(long *)(param_2 + 0x20);
  if (lVar5 != 0) {
    lVar10 = 0;
    if (lVar5 != 0) {
      lVar10 = 0x7fffffffffffffff / lVar5;
    }
    if (lVar10 < 1) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c603a8 to 00c603bf has its CatchHandler @ 00c603c0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c6022c to 00c6025f has its CatchHandler @ 00c603c0 */
  FUN_00971460(param_1,lVar5,lVar5,1);
  pvVar14 = *(void **)(param_2 + 0x10);
  lVar5 = *(long *)(param_2 + 0x18);
  uVar6 = *(ulong *)(param_2 + 0x20);
  if (param_1[1] != uVar6) {
    FUN_00971460(param_1,uVar6,uVar6,1);
    uVar6 = param_1[1];
  }
  if (0 < (long)uVar6) {
    __s = (void *)*param_1;
    if (lVar5 == 0) {
      memset(__s,0,uVar6 << 2);
      return;
    }
    if (lVar5 < 2) {
      uVar7 = 0;
      if ((7 < uVar6) && (lVar5 == 1)) {
        if ((__s < (void *)((long)pvVar14 + uVar6 * 4)) &&
           (pvVar14 < (void *)((long)__s + uVar6 * 4))) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar6 & 0xfffffffffffffff8;
          puVar9 = (undefined8 *)((long)pvVar14 + 0x10);
          puVar12 = (undefined8 *)((long)__s + 0x10);
          uVar13 = uVar7;
          do {
            puVar1 = puVar9 + -2;
            puVar2 = puVar9 + -1;
            puVar3 = puVar9 + 1;
            uVar4 = *puVar9;
            puVar9 = puVar9 + 4;
            uVar13 = uVar13 - 8;
            fVar15 = (float)*puVar1;
            fVar16 = (float)((ulong)*puVar1 >> 0x20);
            fVar17 = (float)*puVar2;
            fVar18 = (float)((ulong)*puVar2 >> 0x20);
            fVar19 = (float)uVar4;
            fVar20 = (float)((ulong)uVar4 >> 0x20);
            fVar21 = (float)*puVar3;
            fVar22 = (float)((ulong)*puVar3 >> 0x20);
            puVar12[-1] = CONCAT44(SQRT(fVar18 * fVar18),SQRT(fVar17 * fVar17));
            puVar12[-2] = CONCAT44(SQRT(fVar16 * fVar16),SQRT(fVar15 * fVar15));
            puVar12[1] = CONCAT44(SQRT(fVar22 * fVar22),SQRT(fVar21 * fVar21));
            *puVar12 = CONCAT44(SQRT(fVar20 * fVar20),SQRT(fVar19 * fVar19));
            puVar12 = puVar12 + 4;
          } while (uVar13 != 0);
          if (uVar6 == uVar7) {
            return;
          }
        }
      }
      lVar10 = uVar6 - uVar7;
      pfVar8 = (float *)((long)pvVar14 + uVar7 * lVar5 * 4);
      pfVar11 = (float *)((long)__s + uVar7 * 4);
      do {
        fVar15 = *pfVar8;
        lVar10 = lVar10 + -1;
        pfVar8 = pfVar8 + lVar5;
        *pfVar11 = SQRT(fVar15 * fVar15);
        pfVar11 = pfVar11 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar7 = 0;
      pfVar8 = (float *)((long)pvVar14 + 4);
      do {
        fVar15 = *(float *)((long)pvVar14 + uVar7 * lVar5 * 4);
        fVar15 = fVar15 * fVar15;
        pfVar11 = pfVar8;
        lVar10 = lVar5 + -1;
        do {
          lVar10 = lVar10 + -1;
          fVar15 = *pfVar11 + *pfVar11 * fVar15;
          pfVar11 = pfVar11 + 1;
        } while (lVar10 != 0);
        *(float *)((long)__s + uVar7 * 4) = SQRT(fVar15);
        uVar7 = uVar7 + 1;
        pfVar8 = pfVar8 + lVar5;
      } while (uVar7 != uVar6);
    }
  }
  return;
}


// ==== 00c69684  FUN_00c69684  size=240

void FUN_00c69684(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  *param_1 = 0;
  uVar6 = *(undefined8 *)(*param_2 + 8);
  puVar7 = param_1 + 1;
  *puVar7 = 0;
  param_1[2] = 0;
                    /* try { // try from 00c696b8 to 00c696c7 has its CatchHandler @ 00c69778 */
  FUN_00971460(puVar7,uVar6,uVar6,1);
  __s = (void *)param_1[1];
  uVar4 = param_1[2];
  *param_1 = __s;
  puVar3 = (undefined8 *)*param_2;
  puVar5 = (undefined8 *)param_2[1];
  uVar1 = uVar4 + 3;
  if (-1 < (long)uVar4) {
    uVar1 = uVar4;
  }
  uVar8 = uVar1 & 0xfffffffffffffffc;
  if (3 < (long)uVar4) {
    uVar2 = uVar8;
    if ((long)uVar8 < 5) {
      uVar2 = 4;
    }
    memset(__s,0,uVar2 << 2);
  }
  if ((long)uVar8 < (long)uVar4) {
    memset((void *)((long)__s + uVar8 * 4),0,uVar4 * 4 + ((long)uVar1 >> 2) * -0x10);
  }
  local_50 = *puVar3;
  uStack_48 = puVar3[1];
  local_60 = *puVar5;
  uStack_58 = 1;
                    /* try { // try from 00c69748 to 00c6975b has its CatchHandler @ 00c69774 */
  FUN_00a35f08(0x3f800000,uStack_48,puVar3[2],&local_50,&local_60,*puVar7,1);
  return;
}


// ==== 00c69794  FUN_00c69794  size=232

void FUN_00c69794(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_50;
  long local_48;
  long local_38;
  undefined8 local_28;
  
  FUN_00c69684(&local_50);
  local_38 = *(long *)(param_2 + 0x10);
  uVar2 = *(ulong *)(param_2 + 0x18);
  local_28 = *(undefined8 *)(param_2 + 0x40);
  if (param_1[1] != uVar2) {
                    /* try { // try from 00c697cc to 00c697db has its CatchHandler @ 00c6987c */
    FUN_00971460(param_1,uVar2,uVar2,1);
    uVar2 = param_1[1];
  }
  lVar3 = *param_1;
  uVar4 = uVar2 + 3;
  if (-1 < (long)uVar2) {
    uVar4 = uVar2;
  }
  uVar4 = uVar4 & 0xfffffffffffffffc;
  if (3 < (long)uVar2) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      lVar6 = lVar6 + 4;
      uVar8 = ((undefined8 *)(local_50 + lVar5))[1];
      uVar7 = *(undefined8 *)(local_50 + lVar5);
      uVar10 = ((undefined8 *)(local_38 + lVar5))[1];
      uVar9 = *(undefined8 *)(local_38 + lVar5);
      puVar1 = (undefined8 *)(lVar3 + lVar5);
      puVar1[1] = CONCAT44((float)((ulong)uVar8 >> 0x20) - (float)((ulong)uVar10 >> 0x20),
                           (float)uVar8 - (float)uVar10);
      *puVar1 = CONCAT44((float)((ulong)uVar7 >> 0x20) - (float)((ulong)uVar9 >> 0x20),
                         (float)uVar7 - (float)uVar9);
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < (long)uVar4);
  }
  if ((long)uVar4 < (long)uVar2) {
    do {
      lVar6 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(float *)(lVar3 + lVar6) = *(float *)(local_50 + lVar6) - *(float *)(local_38 + lVar6);
    } while (uVar2 != uVar4);
  }
  if (local_48 != 0) {
    free(*(void **)(local_48 + -8));
  }
  return;
}


// ==== 00cc5274  FUN_00cc5274  size=128

void FUN_00cc5274(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  char *pcVar2;
  
  if (param_1[1] != 0) {
    FUN_00e6aa50(param_1[1],param_2);
  }
  if (param_1[2] != 0) {
    FUN_00e6b42c(param_1[2],param_2);
  }
  pcVar2 = (char *)*param_1;
  if (*pcVar2 != '\0') {
    lVar1 = *(long *)(pcVar2 + 0x60);
    if (lVar1 == *(long *)(pcVar2 + 0x68)) {
      FUN_00cc58ac(pcVar2 + 0x58,param_2);
      return;
    }
                    /* try { // try from 00cc52c0 to 00cc52cb has its CatchHandler @ 00cc52f4 */
    FUN_00cc5b0c(pcVar2 + 0x68,lVar1,param_2);
    *(long *)(pcVar2 + 0x60) = lVar1 + 0x2f0;
  }
  return;
}


// ==== 00cc52fc  FUN_00cc52fc  size=68

void FUN_00cc52fc(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00e6aa9c(*(long *)(param_1 + 8),param_2);
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_00e6b48c(*(long *)(param_1 + 0x10),param_2);
    return;
  }
  return;
}


// ==== 00cc58ac  FUN_00cc58ac  size=476

void FUN_00cc58ac(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar6 * 0x51b3bea3677d46cf + 1;
  if (0x572620ae4c415c < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * -0x5c9882b931057262;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2b9310572620ad < (ulong)(lVar4 * 0x51b3bea3677d46cf)) {
    uVar1 = 0x572620ae4c415c;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x572620ae4c415c < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x2f0);
  }
  lVar6 = lVar4 + lVar6 * 0x10;
                    /* try { // try from 00cc596c to 00cc597b has its CatchHandler @ 00cc5a88 */
  FUN_00cc5b0c(param_1 + 2,lVar6,param_2);
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x2f0;
  if (pvVar3 == __ptr) {
    *param_1 = lVar6;
    param_1[1] = lVar6 + 0x2f0;
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
                    /* try { // try from 00cc59ac to 00cc59b3 has its CatchHandler @ 00cc5a90 */
      FUN_00cc5b0c(param_1 + 2,lVar6 + lVar7 + -0x2f0,(long)pvVar3 + lVar7 + -0x2f0);
      lVar7 = lVar7 + -0x2f0;
    } while ((long)__ptr - (long)pvVar3 != lVar7);
    __ptr = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    *param_1 = lVar6 + lVar7;
    param_1[1] = lVar6 + 0x2f0;
    param_1[2] = lVar4;
    while (pvVar2 = pvVar3, pvVar2 != __ptr) {
      pvVar3 = *(void **)((long)pvVar2 + -0x28);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x20) = pvVar3;
        free(pvVar3);
      }
      pvVar3 = *(void **)((long)pvVar2 + -0x40);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)pvVar2 + -0x38) = pvVar3;
        free(pvVar3);
      }
      if (*(char *)((long)pvVar2 + -0x90) != '\0') {
        *(undefined1 *)((long)pvVar2 + -0x90) = 0;
      }
      pvVar3 = (void *)((long)pvVar2 + -0x2f0);
      if ((*(byte *)((long)pvVar2 + -0xd0) & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0xc0));
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00cc5b0c  FUN_00cc5b0c  size=364

void FUN_00cc5b0c(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_2 = *param_3;
  uVar4 = *(undefined8 *)(param_3 + 4);
  uVar3 = *(undefined8 *)(param_3 + 10);
  uVar2 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_2 + 6) = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)(param_2 + 4) = uVar4;
  *(undefined8 *)(param_2 + 10) = uVar3;
  *(undefined8 *)(param_2 + 8) = uVar2;
  uVar3 = *(undefined8 *)(param_3 + 0xe);
  uVar2 = *(undefined8 *)(param_3 + 0xc);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_2 + 0xe) = uVar3;
  *(undefined8 *)(param_2 + 0xc) = uVar2;
  uVar3 = *(undefined8 *)(param_3 + 0x16);
  uVar2 = *(undefined8 *)(param_3 + 0x14);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(param_2 + 0x16) = uVar3;
  *(undefined8 *)(param_2 + 0x14) = uVar2;
  *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_3 + 0x1c);
  uVar4 = *(undefined8 *)(param_3 + 0x20);
  uVar3 = *(undefined8 *)(param_3 + 0x26);
  uVar2 = *(undefined8 *)(param_3 + 0x24);
  *(undefined8 *)(param_2 + 0x22) = *(undefined8 *)(param_3 + 0x22);
  *(undefined8 *)(param_2 + 0x20) = uVar4;
  *(undefined8 *)(param_2 + 0x26) = uVar3;
  *(undefined8 *)(param_2 + 0x24) = uVar2;
  uVar4 = *(undefined8 *)(param_3 + 0x30);
  uVar3 = *(undefined8 *)(param_3 + 0x36);
  uVar2 = *(undefined8 *)(param_3 + 0x34);
  uVar8 = *(undefined8 *)(param_3 + 0x2a);
  uVar7 = *(undefined8 *)(param_3 + 0x28);
  uVar6 = *(undefined8 *)(param_3 + 0x2e);
  uVar5 = *(undefined8 *)(param_3 + 0x2c);
  *(undefined8 *)(param_2 + 0x32) = *(undefined8 *)(param_3 + 0x32);
  *(undefined8 *)(param_2 + 0x30) = uVar4;
  *(undefined8 *)(param_2 + 0x36) = uVar3;
  *(undefined8 *)(param_2 + 0x34) = uVar2;
  *(undefined8 *)(param_2 + 0x2a) = uVar8;
  *(undefined8 *)(param_2 + 0x28) = uVar7;
  *(undefined8 *)(param_2 + 0x2e) = uVar6;
  *(undefined8 *)(param_2 + 0x2c) = uVar5;
  uVar4 = *(undefined8 *)(param_3 + 0x38);
  uVar3 = *(undefined8 *)(param_3 + 0x3e);
  uVar2 = *(undefined8 *)(param_3 + 0x3c);
  *(undefined8 *)(param_2 + 0x3a) = *(undefined8 *)(param_3 + 0x3a);
  *(undefined8 *)(param_2 + 0x38) = uVar4;
  *(undefined8 *)(param_2 + 0x3e) = uVar3;
  *(undefined8 *)(param_2 + 0x3c) = uVar2;
  uVar3 = *(undefined8 *)(param_3 + 0x42);
  uVar2 = *(undefined8 *)(param_3 + 0x40);
  *(undefined8 *)(param_2 + 0x44) = *(undefined8 *)(param_3 + 0x44);
  *(undefined8 *)(param_2 + 0x42) = uVar3;
  *(undefined8 *)(param_2 + 0x40) = uVar2;
  uVar4 = *(undefined8 *)(param_3 + 0x48);
  uVar3 = *(undefined8 *)(param_3 + 0x4e);
  uVar2 = *(undefined8 *)(param_3 + 0x4c);
  *(undefined8 *)(param_2 + 0x4a) = *(undefined8 *)(param_3 + 0x4a);
  *(undefined8 *)(param_2 + 0x48) = uVar4;
  *(undefined8 *)(param_2 + 0x4e) = uVar3;
  *(undefined8 *)(param_2 + 0x4c) = uVar2;
  uVar3 = *(undefined8 *)(param_3 + 0x52);
  uVar2 = *(undefined8 *)(param_3 + 0x50);
  *(undefined8 *)(param_2 + 0x54) = *(undefined8 *)(param_3 + 0x54);
  *(undefined8 *)(param_2 + 0x52) = uVar3;
  *(undefined8 *)(param_2 + 0x50) = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x58);
  param_2[0x5a] = param_3[0x5a];
  *(undefined8 *)(param_2 + 0x58) = uVar2;
  uVar4 = *(undefined8 *)(param_3 + 0x60);
  uVar3 = *(undefined8 *)(param_3 + 0x66);
  uVar2 = *(undefined8 *)(param_3 + 100);
  uVar6 = *(undefined8 *)(param_3 + 0x5e);
  uVar5 = *(undefined8 *)(param_3 + 0x5c);
  *(undefined8 *)(param_2 + 0x62) = *(undefined8 *)(param_3 + 0x62);
  *(undefined8 *)(param_2 + 0x60) = uVar4;
  *(undefined8 *)(param_2 + 0x66) = uVar3;
  *(undefined8 *)(param_2 + 100) = uVar2;
  *(undefined8 *)(param_2 + 0x5e) = uVar6;
  *(undefined8 *)(param_2 + 0x5c) = uVar5;
  uVar5 = *(undefined8 *)(param_3 + 0x6e);
  uVar4 = *(undefined8 *)(param_3 + 0x6c);
  uVar3 = *(undefined8 *)(param_3 + 0x72);
  uVar2 = *(undefined8 *)(param_3 + 0x70);
  uVar7 = *(undefined8 *)(param_3 + 0x6a);
  uVar6 = *(undefined8 *)(param_3 + 0x68);
  *(undefined8 *)(param_2 + 0x74) = *(undefined8 *)(param_3 + 0x74);
  *(undefined8 *)(param_2 + 0x6e) = uVar5;
  *(undefined8 *)(param_2 + 0x6c) = uVar4;
  *(undefined8 *)(param_2 + 0x72) = uVar3;
  *(undefined8 *)(param_2 + 0x70) = uVar2;
  *(undefined8 *)(param_2 + 0x6a) = uVar7;
  *(undefined8 *)(param_2 + 0x68) = uVar6;
  uVar4 = *(undefined8 *)(param_3 + 0x78);
  uVar3 = *(undefined8 *)(param_3 + 0x7e);
  uVar2 = *(undefined8 *)(param_3 + 0x7c);
  *(undefined8 *)(param_2 + 0x7a) = *(undefined8 *)(param_3 + 0x7a);
  *(undefined8 *)(param_2 + 0x78) = uVar4;
  *(undefined8 *)(param_2 + 0x7e) = uVar3;
  *(undefined8 *)(param_2 + 0x7c) = uVar2;
  uVar3 = *(undefined8 *)(param_3 + 0x82);
  uVar2 = *(undefined8 *)(param_3 + 0x80);
  *(undefined8 *)(param_2 + 0x84) = *(undefined8 *)(param_3 + 0x84);
  *(undefined8 *)(param_2 + 0x82) = uVar3;
  *(undefined8 *)(param_2 + 0x80) = uVar2;
  FUN_01911874(param_2 + 0x88,param_3 + 0x88);
  uVar3 = *(undefined8 *)(param_3 + 0x90);
  uVar2 = *(undefined8 *)(param_3 + 0x8e);
  *(undefined8 *)(param_2 + 0x92) = *(undefined8 *)(param_3 + 0x92);
  *(undefined8 *)(param_2 + 0x90) = uVar3;
  *(undefined8 *)(param_2 + 0x8e) = uVar2;
  uVar1 = param_3[0x94];
  *(undefined1 *)(param_2 + 0x98) = 0;
  param_2[0x94] = uVar1;
  if (*(char *)(param_3 + 0x98) != '\0') {
    uVar4 = *(undefined8 *)(param_3 + 0x9c);
    uVar3 = *(undefined8 *)(param_3 + 0xa2);
    uVar2 = *(undefined8 *)(param_3 + 0xa0);
    *(undefined8 *)(param_2 + 0x9e) = *(undefined8 *)(param_3 + 0x9e);
    *(undefined8 *)(param_2 + 0x9c) = uVar4;
    *(undefined8 *)(param_2 + 0xa2) = uVar3;
    *(undefined8 *)(param_2 + 0xa0) = uVar2;
    uVar2 = *(undefined8 *)(param_3 + 0xa8);
    uVar4 = *(undefined8 *)(param_3 + 0xa6);
    uVar3 = *(undefined8 *)(param_3 + 0xa4);
    *(undefined1 *)(param_2 + 0x98) = 1;
    *(undefined8 *)(param_2 + 0xa8) = uVar2;
    *(undefined8 *)(param_2 + 0xa6) = uVar4;
    *(undefined8 *)(param_2 + 0xa4) = uVar3;
  }
                    /* try { // try from 00cc5c58 to 00cc5c5b has its CatchHandler @ 00cc5c78 */
  FUN_00cc5cb0(param_2 + 0xac,param_3 + 0xac);
  uVar2 = *(undefined8 *)(param_3 + 0xb8);
  param_2[0xba] = param_3[0xba];
  *(undefined8 *)(param_2 + 0xb8) = uVar2;
  return;
}


// ==== 00cc5cb0  FUN_00cc5cb0  size=316

void FUN_00cc5cb0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 3;
    plVar5 = param_1;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) goto LAB_00cc5de4;
                    /* try { // try from 00cc5d04 to 00cc5d7b has its CatchHandler @ 00cc5dec */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)(puVar2 + lVar3);
    puVar1 = (undefined8 *)param_2[1];
    for (puVar4 = (undefined8 *)*param_2; puVar4 != puVar1; puVar4 = puVar4 + 3) {
      uVar7 = puVar4[1];
      uVar6 = *puVar4;
      puVar2[2] = puVar4[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      puVar2 = puVar2 + 3;
    }
    param_1[1] = (long)puVar2;
  }
  plVar5 = param_1 + 3;
  *plVar5 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2[4] - param_2[3] != 0) {
    lVar3 = param_2[4] - param_2[3] >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
LAB_00cc5de4:
                    /* try { // try from 00cc5de4 to 00cc5deb has its CatchHandler @ 00cc5df0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar5);
    }
    puVar2 = (undefined8 *)FUN_0068b3fc();
    param_1[3] = (long)puVar2;
    param_1[4] = (long)puVar2;
    param_1[5] = (long)(puVar2 + lVar3);
    puVar1 = (undefined8 *)param_2[4];
    for (puVar4 = (undefined8 *)param_2[3]; puVar4 != puVar1; puVar4 = puVar4 + 3) {
      uVar7 = puVar4[1];
      uVar6 = *puVar4;
      puVar2[2] = puVar4[2];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      puVar2 = puVar2 + 3;
    }
    param_1[4] = (long)puVar2;
  }
  return;
}


// ==== 00cc783c  FUN_00cc783c  size=472

undefined4 FUN_00cc783c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 auStack_28 [8];
  
  FUN_01910b30(param_1 + 0x30);
  uVar4 = (ulong)*(uint *)(param_3 + 3);
  if (*(uint *)(param_3 + 3) == 0xffffffff) {
    uVar4 = 0xffffffffffffffff;
  }
  if (uVar4 == 2) {
    lVar2 = FUN_00ccc1b4(param_1 + 0x98,param_2);
    if (lVar2 == 0) goto LAB_00cc7940;
    lVar2 = FUN_00ccc1b4(param_1 + 0x98,param_2);
    if (*(int *)(param_3 + 3) == 2) {
      FUN_01912554(param_3);
    }
    else {
      FUN_01911874(&local_48,lVar2 + 0x28);
      if (*(uint *)(param_3 + 3) != 0xffffffff) {
                    /* try { // try from 00cc7968 to 00cc7973 has its CatchHandler @ 00cc7a1c */
        (*(code *)(&PTR_FUN_0192f268)[*(uint *)(param_3 + 3)])(auStack_28,param_3);
      }
      *(undefined4 *)(param_3 + 3) = 2;
      param_3[2] = local_38;
      param_3[1] = uStack_40;
      *param_3 = local_48;
    }
LAB_00cc79bc:
    uVar3 = 1;
  }
  else {
    if (uVar4 == 1) {
      lVar2 = FUN_00ccbfa0(param_1 + 0xe8,param_2);
      if (lVar2 != 0) {
        lVar2 = FUN_00ccbfa0(param_1 + 0xe8,param_2);
        uVar1 = *(uint *)(param_3 + 3);
        if (uVar1 != 0xffffffff) {
          if (uVar1 == 1) {
            *param_3 = *(undefined8 *)(lVar2 + 0x28);
            goto LAB_00cc79bc;
          }
                    /* try { // try from 00cc79d0 to 00cc79db has its CatchHandler @ 00cc7a14 */
          (*(code *)(&PTR_FUN_0192f268)[uVar1])(&local_48,param_3);
        }
        *(undefined4 *)(param_3 + 3) = 0xffffffff;
        uVar5 = *(undefined8 *)(lVar2 + 0x28);
        uVar3 = 1;
        *(undefined4 *)(param_3 + 3) = 1;
        *param_3 = uVar5;
        goto LAB_00cc79f4;
      }
    }
    else if (uVar4 == 0) {
                    /* try { // try from 00cc7888 to 00cc794f has its CatchHandler @ 00cc7a20 */
      lVar2 = FUN_00ccbd8c(param_1 + 0xc0,param_2);
      if (lVar2 != 0) {
        lVar2 = FUN_00ccbd8c(param_1 + 0xc0,param_2);
        uVar1 = *(uint *)(param_3 + 3);
        if (uVar1 == 0xffffffff) {
LAB_00cc79a8:
          *(undefined4 *)(param_3 + 3) = 0xffffffff;
          uVar3 = *(undefined4 *)(lVar2 + 0x28);
          *(undefined4 *)(param_3 + 3) = 0;
        }
        else {
          if (uVar1 != 0) {
                    /* try { // try from 00cc799c to 00cc79a7 has its CatchHandler @ 00cc7a18 */
            (*(code *)(&PTR_FUN_0192f268)[uVar1])(&local_48,param_3);
            goto LAB_00cc79a8;
          }
          uVar3 = *(undefined4 *)(lVar2 + 0x28);
        }
        *(undefined4 *)param_3 = uVar3;
        goto LAB_00cc79bc;
      }
    }
LAB_00cc7940:
    uVar3 = 0;
  }
LAB_00cc79f4:
  FUN_01910b6c(param_1 + 0x30);
  return uVar3;
}


