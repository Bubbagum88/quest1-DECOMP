// unsorted part 2 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006974ac  FUN_006974ac  [none]
//   00697c1c  FUN_00697c1c  [none]
//   00697dd4  FUN_00697dd4  [none]
//   00697eac  FUN_00697eac  [none]
//   00697f60  FUN_00697f60  [none]
//   0069816c  FUN_0069816c  [none]
//   006983c8  FUN_006983c8  [none]
//   00698b28  FUN_00698b28  [none]
//   006995b4  FUN_006995b4  [none]
//   00699734  FUN_00699734  [none]
//   006998d0  FUN_006998d0  [none]
//   0069a510  FUN_0069a510  [none]
//   0069a850  FUN_0069a850  [none]
//   0069aa7c  FUN_0069aa7c  [none]
//   0069ac28  FUN_0069ac28  [none]
//   0069ad7c  FUN_0069ad7c  [none]
//   0069b0b8  FUN_0069b0b8  [none]
//   0069b3f0  FUN_0069b3f0  [none]
//   0069b510  FUN_0069b510  [none]
//   0069b704  FUN_0069b704  [none]
//   0069b904  FUN_0069b904  [none]
//   0069b92c  FUN_0069b92c  [none]
//   0069b944  FUN_0069b944  [none]
//   0069c174  FUN_0069c174  [none]
//   0069c1bc  FUN_0069c1bc  [none]
//   0069c1c8  FUN_0069c1c8  [none]
//   0069c1dc  FUN_0069c1dc  [none]
//   0069c328  FUN_0069c328  [none]
//   0069f0b8  _INIT_12  [symbol]
//   0069f0f8  FUN_0069f0f8  [none]
//   0069f1a8  FUN_0069f1a8  [none]
//   0069f400  FUN_0069f400  [none]
//   0069f428  FUN_0069f428  [none]
//   0069f780  FUN_0069f780  [none]
//   0069f7c8  FUN_0069f7c8  [none]
//   0069f7f0  FUN_0069f7f0  [none]
//   006a0064  FUN_006a0064  [none]
//   006a044c  FUN_006a044c  [none]
//   006a054c  FUN_006a054c  [none]
//   006a1930  _INIT_14  [symbol]
//   006a1e08  FUN_006a1e08  [none]
//   006a1f68  FUN_006a1f68  [none]
//   006a2028  _INIT_16  [symbol]
//   006a20cc  FUN_006a20cc  [none]
//   006a20e8  FUN_006a20e8  [none]
//   006a21c4  FUN_006a21c4  [none]
//   006a467c  _INIT_17  [symbol]
//   006a46bc  _INIT_18  [symbol]
//   006a9400  FUN_006a9400  [none]
//   006b1e3c  FUN_006b1e3c  [none]
//   006b1fc4  FUN_006b1fc4  [none]
//   006b211c  FUN_006b211c  [none]
//   006b2d40  FUN_006b2d40  [none]
//   006b2ec8  FUN_006b2ec8  [none]
//   006b300c  FUN_006b300c  [none]
//   006b312c  FUN_006b312c  [none]
//   006b33d8  FUN_006b33d8  [none]
//   006b3468  FUN_006b3468  [none]
//   006b3834  FUN_006b3834  [none]
//   006b3a2c  FUN_006b3a2c  [none]
//   006b3bd4  FUN_006b3bd4  [none]
//   006b3dcc  FUN_006b3dcc  [none]
//   006b3fc8  FUN_006b3fc8  [none]
//   006b60c0  FUN_006b60c0  [none]
//   006b6104  FUN_006b6104  [none]
//   006b613c  FUN_006b613c  [none]
//   006b6160  FUN_006b6160  [none]
//   006b61a4  FUN_006b61a4  [none]
//   006b61dc  FUN_006b61dc  [none]
//   006b62e4  FUN_006b62e4  [none]
//   006b6328  FUN_006b6328  [none]
//   006b636c  FUN_006b636c  [none]
//   006b63a4  FUN_006b63a4  [none]
//   006b6498  FUN_006b6498  [none]
//   006b6680  FUN_006b6680  [none]
//   006b66c4  FUN_006b66c4  [none]
//   006b66fc  FUN_006b66fc  [none]
//   006b77f8  FUN_006b77f8  [none]
//   006b83f0  FUN_006b83f0  [none]
//   006b875c  FUN_006b875c  [none]
//   006b8b78  FUN_006b8b78  [none]
//   006b8df0  FUN_006b8df0  [none]
//   006b9a28  FUN_006b9a28  [none]
//   006b9ba8  FUN_006b9ba8  [none]
//   006b9cc8  FUN_006b9cc8  [none]
//   006b9df4  FUN_006b9df4  [none]
//   006b9edc  FUN_006b9edc  [none]
//   006b9fa0  FUN_006b9fa0  [none]
//   006bb260  FUN_006bb260  [none]
//   006bb370  FUN_006bb370  [none]
//   006bb428  FUN_006bb428  [none]

// ==== 006974ac  FUN_006974ac  size=1904

byte * FUN_006974ac(long param_1,int param_2,byte *param_3,byte *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *__s;
  undefined8 uVar7;
  char *pcVar8;
  bool bVar9;
  char cVar10;
  size_t sVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  byte bVar14;
  ushort uVar15;
  ulong uVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  byte *pbVar20;
  code *pcVar21;
  long *plVar22;
  undefined8 uVar23;
  uint uVar24;
  undefined8 *local_b0;
  long local_a8;
  undefined8 *puStack_a0;
  uint local_98;
  undefined8 local_90;
  byte local_88;
  ushort local_87;
  undefined4 local_85;
  undefined1 local_81;
  char *local_80;
  code *local_78;
  undefined4 local_70;
  
  uVar16 = *(ulong *)(param_1 + 0x28);
  if ((long)uVar16 < 0) {
    if ((int)uVar16 <= param_2) {
LAB_00697bc0:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_80,"argument not found");
    }
    puVar17 = (uint *)(*(long *)(param_1 + 0x30) + (long)param_2 * 0x20);
    uVar24 = puVar17[4];
    if (uVar24 == 0) goto LAB_00697bc0;
  }
  else {
    if ((0xe < param_2) ||
       (uVar16 = uVar16 >> ((ulong)(uint)(param_2 << 2) & 0x3f), uVar24 = (uint)uVar16 & 0xf,
       (uVar16 & 0xf) == 0)) goto LAB_00697bc0;
    puVar17 = (uint *)(*(long *)(param_1 + 0x30) + (long)param_2 * 0x10);
  }
  uVar2 = *puVar17;
  uVar16 = (ulong)uVar2;
  pcVar8 = *(char **)puVar17;
  uVar7 = *(undefined8 *)puVar17;
  __s = *(char **)puVar17;
  uVar6 = *(undefined8 *)puVar17;
  uVar5 = *(undefined8 *)puVar17;
  pcVar4 = *(char **)puVar17;
  lVar3 = *(long *)puVar17;
  lVar18 = *(long *)puVar17;
  uVar23 = *(undefined8 *)puVar17;
  pcVar21 = *(code **)(puVar17 + 2);
  puVar1 = (undefined8 *)(param_1 + 0x20);
  if (uVar24 == 0xf) {
    plVar22 = (long *)(param_1 + 8);
    lVar18 = *plVar22;
    *plVar22 = (long)param_3;
    *(long *)(param_1 + 0x10) = (lVar18 - (long)param_3) + *(long *)(param_1 + 0x10);
    (*pcVar21)(uVar23,plVar22,puVar1);
    return (byte *)*plVar22;
  }
  local_85 = 0x20;
  local_81 = 1;
  local_a8 = param_1 + 8;
  local_b0 = &local_90;
  local_88 = 0;
  local_87 = 0;
  local_90 = 0xffffffff00000000;
  puStack_a0 = puVar1;
  local_98 = uVar24;
  if (((((long)param_4 - (long)param_3 < 2) || (pbVar20 = param_3 + 1, *pbVar20 != 0x7d)) ||
      (*param_3 == 0x4c)) || (0x19 < (byte)((*param_3 & 0xdf) + 0xbf))) {
    if (param_3 == param_4) goto LAB_00697bb0;
    uVar19 = (ulong)(*param_3 >> 3);
    pbVar20 = param_3 + (0x80ff0000UL >> uVar19 & 1) + (long)(char)(&DAT_00417970)[uVar19];
    if (param_4 <= param_3 + (0x80ff0000UL >> uVar19 & 1) + (long)(char)(&DAT_00417970)[uVar19]) {
      pbVar20 = param_3;
    }
    do {
      bVar14 = *pbVar20;
      if (bVar14 == 0x5e) {
        uVar15 = 3;
joined_r0x0069766c:
        uVar19 = (long)pbVar20 - (long)param_3;
        if (uVar19 != 0) {
          if (*param_3 == 0x7b) {
                    /* WARNING: Subroutine does not return */
            FUN_018809c0(&local_80,"invalid fill character \'{\'");
          }
          if (4 < uVar19) {
            FUN_01880850("invalid fill");
            goto LAB_00697c0c;
          }
          if (uVar19 != 0) {
            memcpy(&local_85,param_3,uVar19);
          }
          local_81 = (undefined1)uVar19;
          param_3 = pbVar20;
        }
        param_3 = param_3 + 1;
        local_87 = uVar15;
        break;
      }
      if (bVar14 == 0x3e) {
        uVar15 = 2;
        goto joined_r0x0069766c;
      }
      if (bVar14 == 0x3c) {
        uVar15 = 1;
        goto joined_r0x0069766c;
      }
      bVar9 = pbVar20 != param_3;
      pbVar20 = param_3;
    } while (bVar9);
    if (param_3 == param_4) goto LAB_00697bb0;
    bVar14 = *param_3;
    if (bVar14 == 0x20) {
      if (10 < uVar24 - 1) goto LAB_00697bd0;
      if ((uVar24 - 1 < 8) && ((8 < uVar24 || ((1 << (ulong)(uVar24 & 0x1f) & 0x10aU) == 0)))) {
LAB_00697c0c:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(&local_80,"format specifier requires signed argument");
      }
      uVar15 = 0x30;
LAB_00697774:
      local_87 = local_87 | uVar15;
      param_3 = param_3 + 1;
    }
    else {
      if (bVar14 == 0x2d) {
        if (10 < uVar24 - 1) goto LAB_00697bd0;
        if ((uVar24 - 1 < 8) && ((8 < uVar24 || ((1 << (ulong)(uVar24 & 0x1f) & 0x10aU) == 0))))
        goto LAB_00697c0c;
        uVar15 = 0x10;
        goto LAB_00697774;
      }
      if (bVar14 == 0x2b) {
        if (10 < uVar24 - 1) goto LAB_00697bd0;
        if ((uVar24 - 1 < 8) && ((8 < uVar24 || ((1 << (ulong)(uVar24 & 0x1f) & 0x10aU) == 0))))
        goto LAB_00697c0c;
        uVar15 = 0x20;
        goto LAB_00697774;
      }
    }
    if (param_3 == param_4) goto LAB_00697bb0;
    bVar14 = *param_3;
    if (bVar14 == 0x23) {
      if (10 < uVar24 - 1) goto LAB_00697bd0;
      param_3 = param_3 + 1;
      local_87 = local_87 | 0x80;
      if (param_3 == param_4) goto LAB_00697bb0;
      bVar14 = *param_3;
    }
    if (bVar14 == 0x30) {
      if (10 < uVar24 - 1) goto LAB_00697bd0;
      if ((local_87 & 0xf) == 0) {
        local_87 = local_87 & 0xf0 | 4;
      }
      param_3 = param_3 + 1;
      local_85 = CONCAT31(local_85._1_3_,0x30);
      if (param_3 == param_4) goto LAB_00697bb0;
    }
    pbVar20 = (byte *)FUN_00697f60(param_3,param_4,&local_b0);
    if (pbVar20 == param_4) goto LAB_00697bb0;
    bVar14 = *pbVar20;
    if (bVar14 == 0x2e) {
      pbVar20 = (byte *)FUN_0069816c(pbVar20,param_4,&local_b0);
      if (pbVar20 == param_4) goto LAB_00697bb0;
      bVar14 = *pbVar20;
    }
    if (bVar14 == 0x4c) {
      if (10 < local_98 - 1) {
LAB_00697bd0:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(&local_80,"format specifier requires numeric argument");
      }
      pbVar20 = pbVar20 + 1;
      *(ushort *)((long)local_b0 + 9) = *(ushort *)((long)local_b0 + 9) | 0x100;
    }
    if (pbVar20 == param_4) goto LAB_00697bb0;
    if (*pbVar20 != 0x7d) {
      cVar10 = FUN_00697eac();
      if (cVar10 == '\0') goto LAB_00697be0;
      pbVar20 = pbVar20 + 1;
      goto LAB_00697890;
    }
  }
  else {
    cVar10 = FUN_00697eac();
    if (cVar10 == '\0') goto LAB_00697be0;
LAB_00697890:
    *(char *)(local_b0 + 1) = cVar10;
  }
  if ((pbVar20 == param_4) || (*pbVar20 != 0x7d)) {
LAB_00697bb0:
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(param_1,"missing \'}\' in format string");
  }
  uVar23 = *(undefined8 *)(param_1 + 0x20);
  if (0xd < uVar24 - 1) goto LAB_00697b58;
  uVar13 = *(undefined8 *)(param_1 + 0x38);
  switch(uVar24) {
  case 1:
    if ((int)uVar2 < 0) {
      uVar16 = (ulong)-uVar2;
      uVar19 = 0x100002d00000000;
    }
    else {
      uVar19 = (ulong)*(uint *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4) << 0x20;
    }
    uVar19 = uVar19 | uVar16;
    goto LAB_00697af8;
  case 2:
    uVar19 = CONCAT44(*(undefined4 *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4),uVar2);
LAB_00697af8:
    uVar23 = FUN_00691444(uVar23,uVar19,&local_90,uVar13);
    break;
  case 3:
    if (lVar18 < 0) {
      lVar18 = -lVar18;
      uVar12 = 0x100002d;
    }
    else {
      uVar12 = *(undefined4 *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4);
    }
    goto LAB_00697b10;
  case 4:
    uVar12 = *(undefined4 *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4);
    lVar18 = lVar3;
LAB_00697b10:
    uVar23 = FUN_00698b28(uVar23,lVar18,uVar12,&local_90);
    break;
  case 5:
    if ((long)pcVar21 < 0) {
      local_80 = (char *)-(long)pcVar4;
      pcVar21 = (code *)-(long)(pcVar21 + (pcVar4 != (char *)0x0));
      local_70 = 0x100002d;
    }
    else {
      local_70 = *(undefined4 *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4);
      local_80 = pcVar4;
    }
    goto LAB_00697b38;
  case 6:
    local_70 = *(undefined4 *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4);
    local_80 = pcVar8;
LAB_00697b38:
    local_78 = pcVar21;
    uVar23 = FUN_006998d0(uVar23,&local_80,&local_90,uVar13);
    break;
  case 7:
    if ((local_88 | 0x10) == 0x10) {
      local_80 = "true";
      local_78 = (code *)0x4;
      if ((uVar2 & 0xff) == 0) {
        local_78 = (code *)0x5;
        local_80 = "false";
      }
      uVar23 = FUN_00692a84(uVar23,&local_90,local_78,local_78,&local_80);
    }
    else {
      uVar23 = FUN_00691444(uVar23,uVar16 & 0xff |
                                   (ulong)*(uint *)(&DAT_004107b0 + ((ulong)(local_87 >> 4) & 7) * 4
                                                   ) << 0x20,&local_90,0);
    }
    break;
  case 8:
    uVar23 = FUN_0069ac28(uVar23,uVar16,&local_90,uVar13);
    break;
  case 9:
    uVar23 = FUN_0069ad7c(uVar2,uVar23,local_90,
                          CONCAT17(local_81,CONCAT43(local_85,CONCAT21(local_87,local_88))),uVar13);
    break;
  case 10:
    uVar23 = FUN_0069b0b8(uVar5,uVar23,local_90,
                          CONCAT17(local_81,CONCAT43(local_85,CONCAT21(local_87,local_88))),uVar13);
    break;
  case 0xb:
    uVar23 = FUN_006952f8(uVar6,uVar23,local_90,
                          CONCAT17(local_81,CONCAT43(local_85,CONCAT21(local_87,local_88))),uVar13);
    break;
  case 0xc:
    if ((1 < local_88 - 0x10) && (local_88 != 0)) {
LAB_00697be0:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_80,"invalid type specifier");
    }
    if ((local_88 & 0xef) == 0) {
      sVar11 = strlen(__s);
      uVar23 = FUN_0069b3f0(uVar23,__s,sVar11,&local_90);
      break;
    }
    goto LAB_00697ac8;
  case 0xd:
    if ((local_88 & 0xef) != 0) goto LAB_00697be0;
    uVar23 = FUN_0069b3f0(uVar23,uVar7,pcVar21,&local_90);
    break;
  case 0xe:
    if ((local_88 != 0) && (local_88 != 0x11)) goto LAB_00697be0;
LAB_00697ac8:
    uVar23 = FUN_00696bd0(uVar23,*(undefined8 *)puVar17,&local_90);
  }
LAB_00697b58:
  *puVar1 = uVar23;
  return pbVar20;
}


// ==== 00697c1c  FUN_00697c1c  size=440

byte * FUN_00697c1c(byte *param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  
  bVar1 = *param_1;
  if (bVar1 - 0x30 < 10) {
    if (bVar1 == 0x30) {
      uVar4 = 0;
      param_1 = param_1 + 1;
    }
    else {
      uVar4 = 0;
      pbVar2 = param_1 + 1;
      do {
        pbVar7 = pbVar2;
        uVar6 = (ulong)uVar4;
        uVar4 = (uVar4 * 10 + (uint)bVar1) - 0x30;
        if (param_2 == pbVar7) {
          lVar3 = (long)param_2 - (long)param_1;
          param_1 = param_2;
          goto joined_r0x00697d50;
        }
        bVar1 = *pbVar7;
        pbVar2 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      lVar3 = (long)pbVar7 - (long)param_1;
      param_1 = pbVar7;
joined_r0x00697d50:
      if ((9 < lVar3) && ((lVar3 != 10 || ((ulong)(pbVar7[-1] - 0x30) + uVar6 * 10 >> 0x1f != 0))))
      {
        uVar4 = 0x7fffffff;
      }
    }
    if ((param_1 != param_2) && ((*param_1 == 0x3a || (*param_1 == 0x7d)))) {
      lVar3 = *param_3;
      if (0 < *(int *)(lVar3 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(lVar3 + 8,"cannot switch from automatic to manual argument indexing");
      }
      *(undefined4 *)(lVar3 + 0x18) = 0xffffffff;
      *(uint *)(param_3 + 1) = uVar4;
      return param_1;
    }
  }
  else if (((bVar1 - 0x61 < 0x1a) || (bVar1 == 0x5f)) || ((byte)(bVar1 + 0xbf) < 0x1a)) {
    pbVar2 = param_1 + 1;
    do {
      pbVar5 = pbVar2;
      pbVar7 = param_2;
      if (param_2 == pbVar5) break;
      bVar1 = *pbVar5;
      pbVar2 = pbVar5 + 1;
    } while ((bVar1 - 0x30 < 10) ||
            (pbVar2 = pbVar5 + 1, pbVar7 = pbVar5,
            bVar1 - 0x61 < 0x1a || (bVar1 == 0x5f || bVar1 - 0x41 < 0x1a)));
    FUN_00697dd4(param_3,param_1,(long)pbVar7 - (long)param_1);
    return pbVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(*param_3,"invalid format string");
}


// ==== 00697dd4  FUN_00697dd4  size=216

void FUN_00697dd4(long *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  size_t sVar2;
  long *plVar3;
  long lVar4;
  char *__s;
  long lVar5;
  int *piVar6;
  
  lVar4 = *param_1;
  if ((*(ulong *)(lVar4 + 0x28) >> 0x3e & 1) != 0) {
    if ((long)*(ulong *)(lVar4 + 0x28) < 0) {
      plVar3 = (long *)(*(long *)(lVar4 + 0x30) + -0x20);
      lVar5 = *(long *)(*(long *)(lVar4 + 0x30) + -0x18);
    }
    else {
      plVar3 = (long *)(*(long *)(lVar4 + 0x30) + -0x10);
      lVar5 = *(long *)(*(long *)(lVar4 + 0x30) + -8);
    }
    if (lVar5 != 0) {
      piVar6 = (int *)(*plVar3 + 8);
      do {
        __s = *(char **)(piVar6 + -2);
        sVar2 = strlen(__s);
        __n = sVar2;
        if (param_3 <= sVar2) {
          __n = param_3;
        }
        if (__n == 0) {
          if (sVar2 == param_3) goto LAB_00697e78;
        }
        else {
          iVar1 = memcmp(__s,param_2,__n);
          if ((sVar2 == param_3) && (iVar1 == 0)) {
LAB_00697e78:
            if (-1 < *piVar6) {
              *(int *)(param_1 + 1) = *piVar6;
              return;
            }
            break;
          }
        }
        lVar5 = lVar5 + -1;
        piVar6 = piVar6 + 4;
      } while (lVar5 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(lVar4,"argument not found");
}


// ==== 00697eac  FUN_00697eac  size=180

undefined8 FUN_00697eac(undefined1 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  switch(param_1) {
  case 0x41:
    return 8;
  case 0x42:
    return 6;
  default:
    uVar1 = 0;
switchD_00697ed4_caseD_64:
    return uVar1;
  case 0x45:
    return 10;
  case 0x46:
    return 0xc;
  case 0x47:
    return 0xe;
  case 0x58:
    return 4;
  case 0x61:
    return 7;
  case 0x62:
    return 5;
  case 99:
    return 0xf;
  case 100:
    goto switchD_00697ed4_caseD_64;
  case 0x65:
    return 9;
  case 0x66:
    return 0xb;
  case 0x67:
    return 0xd;
  case 0x6f:
    return 2;
  case 0x70:
    return 0x11;
  case 0x73:
    return 0x10;
  case 0x78:
    return 3;
  }
}


// ==== 00697f60  FUN_00697f60  size=524

byte * FUN_00697f60(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  byte *pbVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *local_70;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  bVar1 = *param_1;
  if (bVar1 - 0x30 < 10) {
    uVar8 = 0;
    pbVar5 = param_1 + 1;
    do {
      pbVar11 = pbVar5;
      uVar10 = uVar8;
      uVar2 = ((int)uVar10 * 10 + (uint)bVar1) - 0x30;
      pbVar12 = param_2;
      if (param_2 == pbVar11) break;
      bVar1 = *pbVar11;
      uVar8 = (ulong)uVar2;
      pbVar5 = pbVar11 + 1;
      pbVar12 = pbVar11;
    } while (bVar1 - 0x30 < 10);
    if ((long)pbVar12 - (long)param_1 < 10) {
      if (uVar2 == 0xffffffff) {
LAB_0069812c:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(&local_60,"number is too big");
      }
    }
    else if ((((long)pbVar12 - (long)param_1 != 10) || (uVar2 == 0xffffffff)) ||
            ((ulong)(pbVar11[-1] - 0x30) + uVar10 * 10 >> 0x1f != 0)) goto LAB_0069812c;
    *(uint *)*param_3 = uVar2;
    param_1 = pbVar12;
  }
  else if (bVar1 == 0x7b) {
    param_1 = param_1 + 1;
    if (param_1 != param_2) {
      local_70 = param_3;
      if ((*param_1 == 0x3a) || (*param_1 == 0x7d)) {
        lVar7 = param_3[1];
        uVar2 = *(uint *)(lVar7 + 0x10);
        uVar8 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_018809c0(lVar7,"cannot switch from manual to automatic argument indexing");
        }
        lVar9 = param_3[2];
        *(uint *)(lVar7 + 0x10) = uVar2 + 1;
        local_50 = 0;
        uVar10 = *(ulong *)(lVar9 + 8);
        if ((long)uVar10 < 0) {
          if ((int)uVar10 <= (int)uVar2) {
LAB_0069814c:
                    /* WARNING: Subroutine does not return */
            FUN_018809c0(auStack_68,"argument not found");
          }
          puVar3 = (undefined8 *)(*(long *)(lVar9 + 0x10) + uVar8 * 0x20);
          local_50 = *(uint *)(puVar3 + 2);
          uStack_58 = puVar3[1];
          local_60 = *puVar3;
          if (local_50 == 0) goto LAB_0069814c;
        }
        else {
          if ((0xe < (int)uVar2) ||
             (uVar10 = uVar10 >> ((uVar8 & 0xf) << 2), local_50 = (uint)uVar10 & 0xf,
             (uVar10 & 0xf) == 0)) goto LAB_0069814c;
          puVar3 = (undefined8 *)(*(long *)(lVar9 + 0x10) + uVar8 * 0x10);
          uStack_58 = puVar3[1];
          local_60 = *puVar3;
        }
        uVar6 = FUN_00698644(&local_60);
        *(undefined4 *)*param_3 = uVar6;
      }
      else {
        param_1 = (byte *)FUN_006983c8(param_1,param_2,&local_70);
      }
      if ((param_1 != param_2) && (*param_1 == 0x7d)) {
        param_1 = param_1 + 1;
        goto LAB_00698104;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_60,"invalid format string");
  }
LAB_00698104:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 0069816c  FUN_0069816c  size=604

byte * FUN_0069816c(long param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  byte *pbVar5;
  undefined4 uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  long *local_70;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar8 = (byte *)(param_1 + 1);
  if (pbVar8 == param_2) {
LAB_00698378:
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_60,"missing precision specifier");
  }
  bVar1 = *pbVar8;
  if (bVar1 - 0x30 < 10) {
    uVar9 = 0;
    pbVar5 = (byte *)(param_1 + 2);
    do {
      pbVar12 = pbVar5;
      uVar11 = uVar9;
      uVar2 = ((int)uVar11 * 10 + (uint)bVar1) - 0x30;
      pbVar13 = param_2;
      if (param_2 == pbVar12) break;
      bVar1 = *pbVar12;
      uVar9 = (ulong)uVar2;
      pbVar5 = pbVar12 + 1;
      pbVar13 = pbVar12;
    } while (bVar1 - 0x30 < 10);
    if ((long)pbVar13 - (long)pbVar8 < 10) {
      if (uVar2 == 0xffffffff) {
LAB_00698398:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(&local_60,"number is too big");
      }
    }
    else if ((((long)pbVar13 - (long)pbVar8 != 10) || (uVar2 == 0xffffffff)) ||
            ((ulong)(pbVar12[-1] - 0x30) + uVar11 * 10 >> 0x1f != 0)) goto LAB_00698398;
    *(uint *)(*param_3 + 4) = uVar2;
    uVar2 = *(uint *)(param_3 + 3);
joined_r0x00698328:
    if ((uVar2 < 0xf) && ((1 << (ulong)(uVar2 & 0x1f) & 0x41feU) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_60,"precision not allowed for this argument type");
    }
    if (*(long *)(lVar4 + 0x28) == local_38) {
      return pbVar13;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (bVar1 != 0x7b) goto LAB_00698378;
  pbVar8 = (byte *)(param_1 + 2);
  if (pbVar8 != param_2) {
    local_70 = param_3;
    if ((*pbVar8 == 0x3a) || (*pbVar8 == 0x7d)) {
      lVar7 = param_3[1];
      uVar2 = *(uint *)(lVar7 + 0x10);
      uVar9 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(lVar7,"cannot switch from manual to automatic argument indexing");
      }
      lVar10 = param_3[2];
      *(uint *)(lVar7 + 0x10) = uVar2 + 1;
      local_50 = 0;
      uVar11 = *(ulong *)(lVar10 + 8);
      if ((long)uVar11 < 0) {
        if ((int)uVar11 <= (int)uVar2) {
LAB_006983a8:
                    /* WARNING: Subroutine does not return */
          FUN_018809c0(auStack_68,"argument not found");
        }
        puVar3 = (undefined8 *)(*(long *)(lVar10 + 0x10) + uVar9 * 0x20);
        local_50 = *(uint *)(puVar3 + 2);
        uStack_58 = puVar3[1];
        local_60 = *puVar3;
        if (local_50 == 0) goto LAB_006983a8;
      }
      else {
        if ((0xe < (int)uVar2) ||
           (uVar11 = uVar11 >> ((uVar9 & 0xf) << 2), local_50 = (uint)uVar11 & 0xf,
           (uVar11 & 0xf) == 0)) goto LAB_006983a8;
        puVar3 = (undefined8 *)(*(long *)(lVar10 + 0x10) + uVar9 * 0x10);
        uStack_58 = puVar3[1];
        local_60 = *puVar3;
      }
      uVar6 = FUN_00698a8c(&local_60);
      *(undefined4 *)(*param_3 + 4) = uVar6;
    }
    else {
      pbVar8 = (byte *)FUN_00698810(pbVar8,param_2,&local_70);
    }
    if ((pbVar8 != param_2) && (pbVar13 = pbVar8 + 1, *pbVar8 == 0x7d)) {
      uVar2 = *(uint *)(param_3 + 3);
      goto joined_r0x00698328;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(&local_60,"invalid format string");
}


// ==== 006983c8  FUN_006983c8  size=636

byte * FUN_006983c8(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  byte *pbVar4;
  undefined4 uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined4 *puVar9;
  uint uVar10;
  ulong uVar11;
  byte *pbVar12;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  uint local_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  bVar1 = *param_1;
  if (bVar1 - 0x30 < 10) {
    if (bVar1 == 0x30) {
      uVar10 = 0;
      pbVar12 = param_1 + 1;
    }
    else {
      uVar11 = 0;
      pbVar4 = param_1 + 1;
      do {
        pbVar7 = pbVar4;
        uVar8 = uVar11;
        uVar10 = ((int)uVar8 * 10 + (uint)bVar1) - 0x30;
        if (param_2 == pbVar7) {
          lVar6 = (long)param_2 - (long)param_1;
          pbVar12 = param_2;
          goto joined_r0x00698520;
        }
        bVar1 = *pbVar7;
        uVar11 = (ulong)uVar10;
        pbVar4 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      lVar6 = (long)pbVar7 - (long)param_1;
      pbVar12 = pbVar7;
joined_r0x00698520:
      if ((9 < lVar6) && ((lVar6 != 10 || ((ulong)(pbVar7[-1] - 0x30) + uVar8 * 10 >> 0x1f != 0))))
      {
        uVar10 = 0x7fffffff;
      }
    }
    if ((pbVar12 == param_2) || ((*pbVar12 != 0x3a && (*pbVar12 != 0x7d)))) {
LAB_00698614:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_50,"invalid format string");
    }
    param_3 = (undefined8 *)*param_3;
    lVar6 = param_3[1];
    if (0 < *(int *)(lVar6 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(lVar6,"cannot switch from automatic to manual argument indexing");
    }
    *(undefined4 *)(lVar6 + 0x10) = 0xffffffff;
    lVar6 = param_3[2];
    local_40 = 0;
    uVar11 = *(ulong *)(lVar6 + 8);
    if ((long)uVar11 < 0) {
      if ((int)uVar11 <= (int)uVar10) {
LAB_00698624:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(auStack_58,"argument not found");
      }
      puVar2 = (undefined8 *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar10 * 0x20);
      local_40 = *(uint *)(puVar2 + 2);
      uStack_48 = puVar2[1];
      local_50 = *puVar2;
      if (local_40 == 0) goto LAB_00698624;
    }
    else {
      if ((0xe < (int)uVar10) ||
         (uVar11 = uVar11 >> ((ulong)(uVar10 << 2) & 0x3f), local_40 = (uint)uVar11 & 0xf,
         (uVar11 & 0xf) == 0)) goto LAB_00698624;
      puVar2 = (undefined8 *)(*(long *)(lVar6 + 0x10) + (long)(int)uVar10 * 0x10);
      uStack_48 = puVar2[1];
      local_50 = *puVar2;
    }
    uVar5 = FUN_00698644(&local_50);
    puVar9 = (undefined4 *)*param_3;
  }
  else {
    if (((0x19 < bVar1 - 0x61) && (bVar1 != 0x5f)) && (0x19 < (byte)(bVar1 + 0xbf)))
    goto LAB_00698614;
    pbVar4 = param_1 + 1;
    do {
      pbVar7 = pbVar4;
      pbVar12 = param_2;
      if (param_2 == pbVar7) break;
      uVar10 = (uint)*pbVar7;
      pbVar4 = pbVar7 + 1;
    } while ((uVar10 - 0x30 < 10) ||
            (pbVar4 = pbVar7 + 1, pbVar12 = pbVar7,
            uVar10 - 0x61 < 0x1a || (uVar10 == 0x5f || uVar10 - 0x41 < 0x1a)));
    param_3 = (undefined8 *)*param_3;
    FUN_006986e0(&local_50,param_3,param_1,(long)pbVar12 - (long)param_1);
    uVar5 = FUN_00698644(&local_50);
    puVar9 = (undefined4 *)*param_3;
  }
  *puVar9 = uVar5;
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar12;
}


// ==== 00698b28  FUN_00698b28  size=2672

undefined8 *
FUN_00698b28(undefined8 *param_1,ulong param_2,ulong param_3,uint *param_4,undefined8 param_5)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  char *pcVar13;
  undefined2 *puVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  undefined4 local_b0;
  ulong local_a8;
  void *local_a0;
  ulong local_98;
  int local_90;
  byte local_8c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  cVar1 = (char)param_4[2];
  uVar20 = (uint)param_3;
  switch(cVar1) {
  case '\0':
  case '\x01':
    if ((*(ushort *)((long)param_4 + 9) >> 8 & 1) == 0) {
      uVar6 = *param_4;
      uVar16 = (ulong)uVar6;
      uVar11 = param_4[1];
      lVar7 = (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] -
              (ulong)(param_2 <
                     *(ulong *)(PTR_DAT_01997370 +
                               (ulong)(byte)PTR_DAT_01997368[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
      if (uVar11 == 0xffffffff && uVar6 == 0) {
        uVar20 = uVar20 & 0xffffff;
        if ((param_3 & 0xffffff) != 0) {
          do {
            lVar9 = param_1[2];
            uVar16 = lVar9 + 1;
            if ((ulong)param_1[3] < uVar16) {
              (**(code **)*param_1)(param_1);
              lVar9 = param_1[2];
              uVar16 = lVar9 + 1;
            }
            param_1[2] = uVar16;
            *(char *)(param_1[1] + lVar9) = (char)uVar20;
            uVar20 = uVar20 >> 8;
          } while (uVar20 != 0);
        }
        puVar5 = (undefined2 *)((long)&local_b0 + lVar7);
        puVar14 = puVar5;
        uVar16 = param_2;
        if (param_2 < 100) {
          if (9 < param_2) goto LAB_0069937c;
        }
        else {
          do {
            param_2 = uVar16 / 100;
            uVar22 = uVar16 >> 4;
            puVar14 = puVar14 + -1;
            *puVar14 = *(undefined2 *)(&DAT_003b39f9 + (uVar16 % 100) * 2);
            uVar16 = param_2;
          } while (0x270 < uVar22);
          if (9 < param_2) {
LAB_0069937c:
            puVar14[-1] = *(undefined2 *)(&DAT_003b39f9 + param_2 * 2);
            goto LAB_00699384;
          }
        }
        *(char *)((long)puVar14 + -1) = (char)param_2 + '0';
        goto LAB_00699384;
      }
      uVar19 = (uint)(param_3 >> 0x18) & 0xff;
      uVar22 = (ulong)*(ushort *)((long)param_4 + 9) & 0xf;
      local_90 = (int)lVar7;
      uVar17 = local_90 + uVar19;
      local_a8 = (ulong)uVar17;
      if ((int)uVar22 == 4) {
        local_a0 = (void *)(uVar16 - local_a8);
        if (uVar6 <= uVar17) {
          local_a0 = (void *)0x0;
          uVar6 = uVar17;
        }
        local_a8 = (ulong)uVar6;
      }
      else {
        local_a0 = (void *)(ulong)(uVar11 - local_90);
        if (uVar11 - local_90 == 0 || (int)uVar11 < local_90) {
          local_a0 = (void *)0x0;
        }
        else {
          local_a8 = (ulong)(uVar11 + uVar19);
        }
      }
      uVar15 = 0;
      if (local_a8 <= uVar16) {
        uVar15 = uVar16 - local_a8;
      }
      uVar16 = uVar15 >> ((long)(char)(&DAT_00417778)[uVar22] & 0x3fU);
      lVar21 = uVar15 - uVar16;
      local_b0 = uVar20;
      local_98 = param_2;
      if (uVar16 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_4 + 0xb);
      }
      param_1 = (undefined8 *)FUN_006995b4(&local_b0,param_1);
joined_r0x006994d0:
      if (lVar21 != 0) goto LAB_0069954c;
    }
    else {
      FUN_00691e6c(&local_b0,param_5,1);
                    /* try { // try from 00698e64 to 00698e7b has its CatchHandler @ 00699598 */
      param_1 = (undefined8 *)FUN_00691f50(param_1,param_2,param_3 & 0xffffffff,param_4,&local_b0);
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
    }
    break;
  case '\x02':
    uVar16 = param_2;
    lVar7 = 0;
    do {
      lVar9 = lVar7;
      uVar16 = uVar16 >> 3;
      lVar7 = lVar9 + 1;
    } while (uVar16 != 0);
    uVar6 = param_4[1];
    iVar23 = (int)lVar7;
    if ((((*(ushort *)((long)param_4 + 9) >> 7 & 1) != 0) && (param_2 != 0)) &&
       ((int)uVar6 <= iVar23)) {
      uVar11 = 0x30;
      if (uVar20 != 0) {
        uVar11 = 0x3000;
      }
      param_3 = (ulong)((uVar11 | uVar20) + 0x1000000);
    }
    uVar11 = *param_4;
    uVar16 = (ulong)uVar11;
    pbVar10 = (byte *)((long)&local_b0 + lVar9);
    uVar20 = (uint)param_3;
    if (uVar11 != 0 || uVar6 != 0xffffffff) {
      uVar15 = (ulong)*(ushort *)((long)param_4 + 9) & 0xf;
      uVar22 = lVar7 + ((param_3 & 0xffffffff) >> 0x18);
      uVar18 = uVar22 & 0xffffffff;
      if ((int)uVar15 == 4) {
        uVar12 = uVar16 - uVar18;
        uVar17 = (uint)uVar22;
        uVar6 = uVar11;
        if (uVar11 <= uVar17) {
          uVar6 = uVar17;
        }
        uVar18 = (ulong)uVar6;
        if (uVar11 <= uVar17) {
          uVar12 = 0;
        }
      }
      else if (iVar23 < (int)uVar6) {
        uVar18 = (ulong)((uVar20 >> 0x18) + uVar6);
        uVar12 = (ulong)(uVar6 - iVar23);
      }
      else {
        uVar12 = 0;
      }
      uVar22 = 0;
      if (uVar18 <= uVar16) {
        uVar22 = uVar16 - uVar18;
      }
      uVar16 = uVar22 >> ((long)(char)(&DAT_00417778)[uVar15] & 0x3fU);
      if (uVar16 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar16,(long)param_4 + 0xb);
      }
      uVar20 = uVar20 & 0xffffff;
      if ((param_3 & 0xffffff) != 0) {
        do {
          lVar9 = param_1[2];
          uVar15 = lVar9 + 1;
          if ((ulong)param_1[3] < uVar15) {
            (**(code **)*param_1)(param_1);
            lVar9 = param_1[2];
            uVar15 = lVar9 + 1;
          }
          param_1[2] = uVar15;
          *(char *)(param_1[1] + lVar9) = (char)uVar20;
          uVar20 = uVar20 >> 8;
        } while (uVar20 != 0);
      }
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        lVar9 = param_1[2];
        uVar15 = lVar9 + 1;
        if ((ulong)param_1[3] < uVar15) {
          (**(code **)*param_1)(param_1);
          lVar9 = param_1[2];
          uVar15 = lVar9 + 1;
        }
        param_1[2] = uVar15;
        *(undefined1 *)(param_1[1] + lVar9) = 0x30;
      }
      lVar9 = param_1[2];
      lVar21 = uVar22 - uVar16;
      uVar16 = lVar9 + lVar7;
      if (uVar16 <= (ulong)param_1[3]) {
        param_1[2] = uVar16;
        if (param_1[1] != 0) {
          pbVar10 = (byte *)(param_1[1] + lVar9 + lVar7);
          do {
            pbVar10 = pbVar10 + -1;
            bVar3 = (byte)param_2;
            param_2 = param_2 >> 3;
            *pbVar10 = bVar3 & 7 | 0x30;
          } while (param_2 != 0);
          goto joined_r0x006994d0;
        }
      }
      do {
        bVar3 = (byte)param_2;
        param_2 = param_2 >> 3;
        *pbVar10 = bVar3 & 7 | 0x30;
        pbVar10 = pbVar10 + -1;
      } while (param_2 != 0);
LAB_006994c0:
      param_1 = (undefined8 *)FUN_00690580(&local_b0,(long)&local_b0 + lVar7,param_1);
      goto joined_r0x006994d0;
    }
    uVar20 = uVar20 & 0xffffff;
    if ((param_3 & 0xffffff) != 0) {
      do {
        lVar21 = param_1[2];
        uVar16 = lVar21 + 1;
        if ((ulong)param_1[3] < uVar16) {
          (**(code **)*param_1)(param_1);
          lVar21 = param_1[2];
          uVar16 = lVar21 + 1;
        }
        param_1[2] = uVar16;
        *(char *)(param_1[1] + lVar21) = (char)uVar20;
        uVar20 = uVar20 >> 8;
      } while (uVar20 != 0);
    }
    lVar21 = param_1[2];
    uVar16 = lVar21 + lVar7;
    if (uVar16 <= (ulong)param_1[3]) {
      param_1[2] = uVar16;
      if (param_1[1] != 0) {
        pbVar10 = (byte *)(param_1[1] + lVar21 + lVar7);
        do {
          pbVar10 = pbVar10 + -1;
          bVar3 = (byte)param_2;
          param_2 = param_2 >> 3;
          *pbVar10 = bVar3 & 7 | 0x30;
        } while (param_2 != 0);
        break;
      }
    }
    puVar5 = (undefined2 *)((long)&local_b0 + lVar9 + 1);
    do {
      bVar3 = (byte)param_2;
      param_2 = param_2 >> 3;
      *pbVar10 = bVar3 & 7 | 0x30;
      pbVar10 = pbVar10 + -1;
    } while (param_2 != 0);
    goto LAB_00699384;
  case '\x03':
  case '\x04':
    if ((*(ushort *)((long)param_4 + 9) >> 7 & 1) != 0) {
      uVar6 = 0x5830;
      if (cVar1 != '\x04') {
        uVar6 = 0x7830;
      }
      if (uVar20 != 0) {
        uVar6 = uVar6 << 8;
      }
      param_3 = (ulong)((uVar6 | uVar20) + 0x2000000);
    }
    uVar15 = param_3 & 0xffffffff;
    uVar16 = uVar15 >> 0x18;
    uVar22 = param_2;
    lVar7 = 0;
    do {
      lVar9 = lVar7;
      uVar22 = uVar22 >> 4;
      lVar7 = lVar9 + 1;
      uVar16 = uVar16 + 1;
    } while (uVar22 != 0);
    uVar6 = *param_4;
    uVar22 = (ulong)uVar6;
    uVar11 = param_4[1];
    uVar20 = (uint)param_3;
    if (uVar11 == 0xffffffff && uVar6 == 0) {
      uVar20 = uVar20 & 0xffffff;
      if ((param_3 & 0xffffff) != 0) {
        do {
          lVar21 = param_1[2];
          uVar16 = lVar21 + 1;
          if ((ulong)param_1[3] < uVar16) {
            (**(code **)*param_1)(param_1);
            lVar21 = param_1[2];
            uVar16 = lVar21 + 1;
          }
          param_1[2] = uVar16;
          *(char *)(param_1[1] + lVar21) = (char)uVar20;
          uVar20 = uVar20 >> 8;
        } while (uVar20 != 0);
      }
      lVar21 = param_1[2];
      uVar16 = lVar21 + lVar7;
      if (uVar16 <= (ulong)param_1[3]) {
        param_1[2] = uVar16;
        if (param_1[1] != 0) {
          pcVar13 = (char *)(param_1[1] + lVar21 + lVar7);
          pcVar8 = "0123456789ABCDEF";
          if (cVar1 != '\x04') {
            pcVar8 = "0123456789abcdef";
          }
          do {
            pcVar13 = pcVar13 + -1;
            uVar16 = param_2 & 0xf;
            param_2 = param_2 >> 4;
            *pcVar13 = pcVar8[uVar16];
          } while (param_2 != 0);
          break;
        }
      }
      puVar5 = (undefined2 *)((long)&local_b0 + lVar9 + 1);
      pcVar8 = (char *)((long)&local_b0 + lVar9);
      pcVar13 = "0123456789ABCDEF";
      if (cVar1 != '\x04') {
        pcVar13 = "0123456789abcdef";
      }
      do {
        uVar16 = param_2 & 0xf;
        param_2 = param_2 >> 4;
        *pcVar8 = pcVar13[uVar16];
        pcVar8 = pcVar8 + -1;
      } while (param_2 != 0);
      goto LAB_00699384;
    }
    uVar18 = (ulong)*(ushort *)((long)param_4 + 9) & 0xf;
    local_8c = (byte)((ulong)lVar7 >> 0x20) | cVar1 == '\x04';
    local_a8 = lVar7 + (uVar15 >> 0x18);
    local_90 = (int)lVar7;
    if ((int)uVar18 == 4) {
      if (uVar16 <= uVar22) {
        uVar16 = uVar22;
      }
      local_a0 = (void *)((uVar16 - (uVar15 >> 0x18)) - lVar7);
      if (uVar6 <= (uint)local_a8) {
        uVar6 = (uint)local_a8;
      }
      local_a8 = (ulong)uVar6;
    }
    else if (local_90 < (int)uVar11) {
      local_a8 = (ulong)(uVar11 + (uVar20 >> 0x18));
      local_a0 = (void *)(ulong)(uVar11 - local_90);
    }
    else {
      local_a0 = (void *)0x0;
    }
    uVar16 = 0;
    if (local_a8 <= uVar22) {
      uVar16 = uVar22 - local_a8;
    }
    uVar22 = uVar16 >> ((long)(char)(&DAT_00417778)[uVar18] & 0x3fU);
    lVar21 = uVar16 - uVar22;
    local_b0 = uVar20;
    local_98 = param_2;
    if (uVar22 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar22,(long)param_4 + 0xb);
    }
    param_1 = (undefined8 *)FUN_00699734(&local_b0,param_1);
    if (lVar21 == 0) break;
LAB_0069954c:
    param_1 = (undefined8 *)FUN_00692220(param_1,lVar21,(long)param_4 + 0xb);
    break;
  case '\x05':
  case '\x06':
    if ((*(ushort *)((long)param_4 + 9) >> 7 & 1) != 0) {
      uVar6 = 0x4230;
      if (cVar1 != '\x06') {
        uVar6 = 0x6230;
      }
      if (uVar20 != 0) {
        uVar6 = uVar6 << 8;
      }
      param_3 = (ulong)((uVar6 | uVar20) + 0x2000000);
    }
    uVar15 = param_3 & 0xffffffff;
    uVar16 = uVar15 >> 0x18;
    uVar22 = param_2;
    lVar7 = 0;
    do {
      lVar9 = lVar7;
      uVar22 = uVar22 >> 1;
      lVar7 = lVar9 + 1;
      uVar16 = uVar16 + 1;
    } while (uVar22 != 0);
    uVar6 = *param_4;
    uVar22 = (ulong)uVar6;
    uVar11 = param_4[1];
    pbVar10 = (byte *)((long)&local_b0 + lVar9);
    uVar20 = (uint)param_3;
    if (uVar11 != 0xffffffff || uVar6 != 0) {
      uVar12 = (ulong)*(ushort *)((long)param_4 + 9) & 0xf;
      uVar18 = lVar7 + (uVar15 >> 0x18);
      if ((int)uVar12 == 4) {
        if (uVar6 <= (uint)uVar18) {
          uVar6 = (uint)uVar18;
        }
        uVar18 = (ulong)uVar6;
        if (uVar16 <= uVar22) {
          uVar16 = uVar22;
        }
        uVar16 = (uVar16 - (uVar15 >> 0x18)) - lVar7;
      }
      else if ((int)lVar7 < (int)uVar11) {
        uVar18 = (ulong)(uVar11 + (uVar20 >> 0x18));
        uVar16 = (ulong)(uVar11 - (int)lVar7);
      }
      else {
        uVar16 = 0;
      }
      uVar15 = 0;
      if (uVar18 <= uVar22) {
        uVar15 = uVar22 - uVar18;
      }
      uVar22 = uVar15 >> ((long)(char)(&DAT_00417778)[uVar12] & 0x3fU);
      if (uVar22 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar22,(long)param_4 + 0xb);
      }
      uVar20 = uVar20 & 0xffffff;
      if ((param_3 & 0xffffff) != 0) {
        do {
          lVar9 = param_1[2];
          uVar18 = lVar9 + 1;
          if ((ulong)param_1[3] < uVar18) {
            (**(code **)*param_1)(param_1);
            lVar9 = param_1[2];
            uVar18 = lVar9 + 1;
          }
          param_1[2] = uVar18;
          *(char *)(param_1[1] + lVar9) = (char)uVar20;
          uVar20 = uVar20 >> 8;
        } while (uVar20 != 0);
      }
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        lVar9 = param_1[2];
        uVar18 = lVar9 + 1;
        if ((ulong)param_1[3] < uVar18) {
          (**(code **)*param_1)(param_1);
          lVar9 = param_1[2];
          uVar18 = lVar9 + 1;
        }
        param_1[2] = uVar18;
        *(undefined1 *)(param_1[1] + lVar9) = 0x30;
      }
      lVar9 = param_1[2];
      lVar21 = uVar15 - uVar22;
      uVar16 = lVar9 + lVar7;
      if (uVar16 <= (ulong)param_1[3]) {
        param_1[2] = uVar16;
        if (param_1[1] != 0) {
          pbVar10 = (byte *)(param_1[1] + lVar9 + lVar7);
          do {
            pbVar10 = pbVar10 + -1;
            bVar3 = (byte)param_2;
            param_2 = param_2 >> 1;
            *pbVar10 = bVar3 & 1 | 0x30;
          } while (param_2 != 0);
          goto joined_r0x006994d0;
        }
      }
      do {
        bVar3 = (byte)param_2;
        param_2 = param_2 >> 1;
        *pbVar10 = bVar3 & 1 | 0x30;
        pbVar10 = pbVar10 + -1;
      } while (param_2 != 0);
      goto LAB_006994c0;
    }
    uVar20 = uVar20 & 0xffffff;
    if ((param_3 & 0xffffff) != 0) {
      do {
        lVar21 = param_1[2];
        uVar16 = lVar21 + 1;
        if ((ulong)param_1[3] < uVar16) {
          (**(code **)*param_1)(param_1);
          lVar21 = param_1[2];
          uVar16 = lVar21 + 1;
        }
        param_1[2] = uVar16;
        *(char *)(param_1[1] + lVar21) = (char)uVar20;
        uVar20 = uVar20 >> 8;
      } while (uVar20 != 0);
    }
    lVar21 = param_1[2];
    uVar16 = lVar21 + lVar7;
    if (uVar16 <= (ulong)param_1[3]) {
      param_1[2] = uVar16;
      if (param_1[1] != 0) {
        pbVar10 = (byte *)(param_1[1] + lVar21 + lVar7);
        do {
          pbVar10 = pbVar10 + -1;
          bVar3 = (byte)param_2;
          param_2 = param_2 >> 1;
          *pbVar10 = bVar3 & 1 | 0x30;
        } while (param_2 != 0);
        break;
      }
    }
    puVar5 = (undefined2 *)((long)&local_b0 + lVar9 + 1);
    do {
      bVar3 = (byte)param_2;
      param_2 = param_2 >> 1;
      *pbVar10 = bVar3 & 1 | 0x30;
      pbVar10 = pbVar10 + -1;
    } while (param_2 != 0);
LAB_00699384:
    param_1 = (undefined8 *)FUN_00690580(&local_b0,puVar5,param_1);
    break;
  default:
    FUN_01880850("invalid type specifier");
    goto LAB_00699594;
  case '\x0f':
    uVar16 = 0;
    if ((ulong)*param_4 != 0) {
      uVar16 = (ulong)*param_4 - 1;
    }
    uVar22 = uVar16 >> ((long)(char)(&DAT_004177d8)[(ulong)*(ushort *)((long)param_4 + 9) & 0xf] &
                       0x3fU);
    if (uVar22 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar22,(long)param_4 + 0xb);
    }
    lVar7 = param_1[2];
    uVar15 = lVar7 + 1;
    if ((ulong)param_1[3] < uVar15) {
      (**(code **)*param_1)(param_1);
      lVar7 = param_1[2];
      uVar15 = lVar7 + 1;
    }
    param_1[2] = uVar15;
    *(char *)(param_1[1] + lVar7) = (char)param_2;
    if (uVar16 - uVar22 != 0) {
      puVar4 = (undefined8 *)FUN_00692220(param_1,uVar16 - uVar22,(long)param_4 + 0xb);
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return puVar4;
      }
      goto LAB_00699594;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_1;
  }
LAB_00699594:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006995b4  FUN_006995b4  size=384

void FUN_006995b4(uint *param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined2 auStack_4c [10];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  for (uVar2 = *param_1 & 0xffffff; uVar2 != 0; uVar2 = uVar2 >> 8) {
    lVar9 = param_2[2];
    uVar8 = lVar9 + 1;
    if ((ulong)param_2[3] < uVar8) {
      (**(code **)*param_2)(param_2);
      lVar9 = param_2[2];
      uVar8 = lVar9 + 1;
    }
    param_2[2] = uVar8;
    *(char *)(param_2[1] + lVar9) = (char)uVar2;
  }
  for (lVar9 = *(long *)(param_1 + 4); lVar9 != 0; lVar9 = lVar9 + -1) {
    lVar4 = param_2[2];
    uVar8 = lVar4 + 1;
    if ((ulong)param_2[3] < uVar8) {
      (**(code **)*param_2)(param_2);
      lVar4 = param_2[2];
      uVar8 = lVar4 + 1;
    }
    param_2[2] = uVar8;
    *(undefined1 *)(param_2[1] + lVar4) = 0x30;
  }
  uVar6 = *(ulong *)(param_1 + 6);
  puVar1 = (undefined2 *)((long)auStack_4c + (long)(int)param_1[8]);
  puVar5 = puVar1;
  uVar8 = uVar6;
  if (99 < uVar6) {
    do {
      uVar8 = uVar6 / 100;
      uVar7 = uVar6 >> 4;
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)(&DAT_003b39f9 + (uVar6 % 100) * 2);
      uVar6 = uVar8;
    } while (0x270 < uVar7);
  }
  if (uVar8 < 10) {
    *(char *)((long)puVar5 + -1) = (char)uVar8 + '0';
  }
  else {
    puVar5[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar8 * 2);
  }
  FUN_00690580(auStack_4c,puVar1,param_2);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00699734  FUN_00699734  size=412

undefined8 * FUN_00699734(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  char acStack_4c [20];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  for (uVar1 = *param_1 & 0xffffff; uVar1 != 0; uVar1 = uVar1 >> 8) {
    lVar10 = param_2[2];
    uVar9 = lVar10 + 1;
    if ((ulong)param_2[3] < uVar9) {
      (**(code **)*param_2)(param_2);
      lVar10 = param_2[2];
      uVar9 = lVar10 + 1;
    }
    param_2[2] = uVar9;
    *(char *)(param_2[1] + lVar10) = (char)uVar1;
  }
  for (lVar10 = *(long *)(param_1 + 4); lVar10 != 0; lVar10 = lVar10 + -1) {
    lVar6 = param_2[2];
    uVar9 = lVar6 + 1;
    if ((ulong)param_2[3] < uVar9) {
      (**(code **)*param_2)(param_2);
      lVar6 = param_2[2];
      uVar9 = lVar6 + 1;
    }
    param_2[2] = uVar9;
    *(undefined1 *)(param_2[1] + lVar6) = 0x30;
  }
  uVar1 = param_1[8];
  lVar10 = param_2[2];
  uVar7 = *(ulong *)(param_1 + 6);
  uVar5 = param_1[9];
  uVar9 = lVar10 + (ulong)uVar1;
  if (uVar9 <= (ulong)param_2[3]) {
    param_2[2] = uVar9;
    if (param_2[1] != 0) {
      pcVar8 = (char *)(lVar10 + (int)uVar1 + param_2[1]);
      pcVar2 = "0123456789abcdef";
      if ((char)uVar5 != '\0') {
        pcVar2 = "0123456789ABCDEF";
      }
      do {
        pcVar8 = pcVar8 + -1;
        uVar9 = uVar7 & 0xf;
        uVar7 = uVar7 >> 4;
        *pcVar8 = pcVar2[uVar9];
      } while (uVar7 != 0);
      goto LAB_006998a4;
    }
  }
  pcVar8 = acStack_4c + (int)uVar1;
  pcVar4 = pcVar8;
  pcVar2 = "0123456789abcdef";
  if ((char)uVar5 != '\0') {
    pcVar2 = "0123456789ABCDEF";
  }
  do {
    uVar9 = uVar7 & 0xf;
    uVar7 = uVar7 >> 4;
    pcVar4[-1] = pcVar2[uVar9];
    pcVar4 = pcVar4 + -1;
  } while (uVar7 != 0);
  param_2 = (undefined8 *)FUN_00690580(acStack_4c,pcVar8,param_2);
LAB_006998a4:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 006998d0  FUN_006998d0  size=3108

undefined8 *
FUN_006998d0(undefined8 *param_1,undefined1 (*param_2) [16],uint *param_3,undefined8 param_4)

{
  ushort uVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined2 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  char *pcVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  undefined2 *puVar27;
  int iVar28;
  int iVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 local_f0;
  ulong local_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  int local_c0;
  undefined1 local_bc;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  bVar3 = (byte)param_3[2];
  if (0xf < bVar3) {
switchD_00699928_caseD_7:
    FUN_01880850("invalid type specifier");
    goto LAB_0069a4f0;
  }
  uVar22 = *(ulong *)*param_2;
  uVar23 = *(ulong *)(*param_2 + 8);
  auVar31 = *param_2;
  auVar6 = *param_2;
  uVar24 = *(uint *)param_2[1];
  switch(bVar3) {
  case 0:
  case 1:
    uVar1 = *(ushort *)((long)param_3 + 9);
    if ((uVar1 >> 8 & 1) == 0) {
      if (uVar23 == 0 && uVar22 < 10) {
        iVar29 = 1;
      }
      else {
        iVar28 = 4;
        auVar5 = auVar6;
        do {
          iVar29 = iVar28;
          lVar12 = auVar5._8_8_;
          uVar25 = auVar5._0_8_;
          bVar4 = 99 < uVar25;
          if (lVar12 != 0) {
            bVar4 = lVar12 != 0;
          }
          if (!bVar4) {
            iVar29 = iVar29 + -2;
            goto LAB_0069a278;
          }
          bVar4 = 999 < uVar25;
          if (lVar12 != 0) {
            bVar4 = lVar12 != 0;
          }
          if (!bVar4) {
            iVar29 = iVar29 + -1;
            goto LAB_0069a278;
          }
          if (SUB168(auVar5 >> 4,8) == 0 && SUB168(auVar5 >> 4,0) < 0x271) goto LAB_0069a278;
          auVar30 = FUN_01929de4(uVar25,lVar12,10000,0);
          bVar7 = SUB168(auVar5 >> 5,8) != 0;
          bVar4 = 0xc34 < SUB168(auVar5 >> 5,0);
          if (bVar7) {
            bVar4 = bVar7;
          }
          iVar28 = iVar29 + 4;
          auVar5 = auVar30;
        } while (bVar4);
        iVar29 = iVar29 + 1;
      }
LAB_0069a278:
      uVar16 = *param_3;
      uVar25 = (ulong)uVar16;
      uVar17 = param_3[1];
      if (uVar17 == 0xffffffff && uVar16 == 0) {
        for (uVar24 = uVar24 & 0xffffff; uVar24 != 0; uVar24 = uVar24 >> 8) {
          lVar12 = param_1[2];
          uVar25 = lVar12 + 1;
          if ((ulong)param_1[3] < uVar25) {
            (**(code **)*param_1)(param_1);
            lVar12 = param_1[2];
            uVar25 = lVar12 + 1;
          }
          param_1[2] = uVar25;
          *(char *)(param_1[1] + lVar12) = (char)uVar24;
        }
        auVar5 = auVar6;
        if (uVar23 == 0 && uVar22 < 10) {
          puVar9 = (undefined2 *)((long)&local_f0 + (long)iVar29);
          uVar22 = uVar22 & 0xffffffff;
          puVar27 = puVar9;
        }
        else {
          do {
            auVar30 = FUN_01929de4(auVar5._0_8_,auVar5._8_8_,10000,0);
            bVar7 = SUB168(auVar5 >> 5,8) != 0;
            bVar4 = 0xc34 < SUB168(auVar5 >> 5,0);
            if (bVar7) {
              bVar4 = bVar7;
            }
            auVar5 = auVar30;
          } while (bVar4);
          puVar9 = (undefined2 *)((long)&local_f0 + (long)iVar29);
          puVar27 = puVar9;
          if (uVar23 != 0 || 99 < uVar22) {
            do {
              auVar31 = FUN_01929de4(auVar6._0_8_,auVar6._8_8_,100,0);
              bVar7 = SUB168(auVar6 >> 4,8) != 0;
              bVar4 = 0x270 < SUB168(auVar6 >> 4,0);
              if (bVar7) {
                bVar4 = bVar7;
              }
              puVar27 = puVar27 + -1;
              *puVar27 = *(undefined2 *)(&DAT_003b39f9 + (auVar6._0_8_ + auVar31._0_8_ * -100) * 2);
              auVar6 = auVar31;
            } while (bVar4);
          }
          uVar22 = auVar31._0_8_;
          bVar7 = auVar31._8_8_ != 0;
          bVar4 = 9 < uVar22;
          if (bVar7) {
            bVar4 = bVar7;
          }
          if (bVar4) {
            puVar27[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar22 * 2);
            goto LAB_0069a4a4;
          }
        }
        *(char *)((long)puVar27 + -1) = (char)uVar22 + '0';
        goto LAB_0069a4a4;
      }
      uVar18 = (ulong)uVar1 & 0xf;
      uVar20 = iVar29 + (uVar24 >> 0x18);
      local_e8 = (ulong)uVar20;
      if ((int)uVar18 == 4) {
        local_e0 = (void *)(uVar25 - local_e8);
        if (uVar16 <= uVar20) {
          local_e0 = (void *)0x0;
          uVar16 = uVar20;
        }
        local_e8 = (ulong)uVar16;
      }
      else {
        local_e0 = (void *)(ulong)(uVar17 - iVar29);
        if (uVar17 - iVar29 == 0 || (int)uVar17 < iVar29) {
          local_e0 = (void *)0x0;
        }
        else {
          local_e8 = (ulong)(uVar17 + (uVar24 >> 0x18));
        }
      }
      uVar21 = 0;
      if (local_e8 <= uVar25) {
        uVar21 = uVar25 - local_e8;
      }
      uVar25 = uVar21 >> ((long)(char)(&DAT_00417778)[uVar18] & 0x3fU);
      lVar26 = uVar21 - uVar25;
      local_f0 = uVar24;
      local_d0 = uVar22;
      uStack_c8 = uVar23;
      local_c0 = iVar29;
      if (uVar25 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar25,(long)param_3 + 0xb);
      }
      param_1 = (undefined8 *)FUN_0069a850(&local_f0,param_1);
joined_r0x0069a258:
      if (lVar26 != 0) goto LAB_0069a454;
    }
    else {
      FUN_00691e6c(&local_f0,param_4,1);
                    /* try { // try from 00699be4 to 00699bff has its CatchHandler @ 0069a4f4 */
      param_1 = (undefined8 *)
                FUN_0069a510(param_1,extraout_x1,uVar22,uVar23,uVar24,param_3,&local_f0);
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
    }
    break;
  case 2:
    uVar25 = uVar22;
    uVar18 = uVar23;
    lVar12 = 0;
    do {
      lVar14 = lVar12;
      uVar25 = uVar25 >> 3 | uVar18 << 0x3d;
      uVar18 = uVar18 >> 3;
      lVar12 = lVar14 + 1;
    } while (uVar25 != 0 || uVar18 != 0);
    uVar16 = param_3[1];
    iVar28 = (int)lVar12;
    if ((((*(ushort *)((long)param_3 + 9) >> 7 & 1) != 0) && (uVar22 != 0 || uVar23 != 0)) &&
       ((int)uVar16 <= iVar28)) {
      uVar17 = 0x30;
      if (uVar24 != 0) {
        uVar17 = 0x3000;
      }
      uVar24 = (uVar17 | uVar24) + 0x1000000;
    }
    uVar17 = *param_3;
    uVar25 = (ulong)uVar17;
    pbVar15 = (byte *)((long)&local_f0 + lVar14);
    if (uVar17 != 0 || uVar16 != 0xffffffff) {
      uVar21 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
      uVar18 = lVar12 + (ulong)(uVar24 >> 0x18);
      uVar10 = uVar18 & 0xffffffff;
      if ((int)uVar21 == 4) {
        uVar11 = uVar25 - uVar10;
        uVar20 = (uint)uVar18;
        uVar16 = uVar17;
        if (uVar17 <= uVar20) {
          uVar16 = uVar20;
        }
        uVar10 = (ulong)uVar16;
        if (uVar17 <= uVar20) {
          uVar11 = 0;
        }
      }
      else if (iVar28 < (int)uVar16) {
        uVar10 = (ulong)((uVar24 >> 0x18) + uVar16);
        uVar11 = (ulong)(uVar16 - iVar28);
      }
      else {
        uVar11 = 0;
      }
      uVar18 = 0;
      if (uVar10 <= uVar25) {
        uVar18 = uVar25 - uVar10;
      }
      uVar25 = uVar18 >> ((long)(char)(&DAT_00417778)[uVar21] & 0x3fU);
      if (uVar25 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar25,(long)param_3 + 0xb);
      }
      for (uVar24 = uVar24 & 0xffffff; uVar24 != 0; uVar24 = uVar24 >> 8) {
        lVar14 = param_1[2];
        uVar21 = lVar14 + 1;
        if ((ulong)param_1[3] < uVar21) {
          (**(code **)*param_1)(param_1);
          lVar14 = param_1[2];
          uVar21 = lVar14 + 1;
        }
        param_1[2] = uVar21;
        *(char *)(param_1[1] + lVar14) = (char)uVar24;
      }
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        lVar14 = param_1[2];
        uVar21 = lVar14 + 1;
        if ((ulong)param_1[3] < uVar21) {
          (**(code **)*param_1)(param_1);
          lVar14 = param_1[2];
          uVar21 = lVar14 + 1;
        }
        param_1[2] = uVar21;
        *(undefined1 *)(param_1[1] + lVar14) = 0x30;
      }
      lVar14 = param_1[2];
      lVar26 = uVar18 - uVar25;
      uVar25 = lVar14 + lVar12;
      if (uVar25 <= (ulong)param_1[3]) {
        param_1[2] = uVar25;
        if (param_1[1] != 0) {
          pbVar15 = (byte *)(param_1[1] + lVar14 + lVar12);
          do {
            pbVar15 = pbVar15 + -1;
            bVar3 = (byte)uVar22;
            uVar22 = uVar22 >> 3 | uVar23 << 0x3d;
            uVar23 = uVar23 >> 3;
            *pbVar15 = bVar3 & 7 | 0x30;
          } while (uVar22 != 0 || uVar23 != 0);
          goto joined_r0x0069a258;
        }
      }
      do {
        bVar3 = (byte)uVar22;
        uVar22 = uVar22 >> 3 | uVar23 << 0x3d;
        uVar23 = uVar23 >> 3;
        *pbVar15 = bVar3 & 7 | 0x30;
        pbVar15 = pbVar15 + -1;
      } while (uVar22 != 0 || uVar23 != 0);
LAB_0069a248:
      param_1 = (undefined8 *)FUN_00690580(&local_f0,(long)&local_f0 + lVar12,param_1);
      goto joined_r0x0069a258;
    }
    for (uVar24 = uVar24 & 0xffffff; uVar24 != 0; uVar24 = uVar24 >> 8) {
      lVar26 = param_1[2];
      uVar25 = lVar26 + 1;
      if ((ulong)param_1[3] < uVar25) {
        (**(code **)*param_1)(param_1);
        lVar26 = param_1[2];
        uVar25 = lVar26 + 1;
      }
      param_1[2] = uVar25;
      *(char *)(param_1[1] + lVar26) = (char)uVar24;
    }
    lVar26 = param_1[2];
    uVar25 = lVar26 + lVar12;
    if (uVar25 <= (ulong)param_1[3]) {
      param_1[2] = uVar25;
      if (param_1[1] != 0) {
        pbVar15 = (byte *)(param_1[1] + lVar26 + lVar12);
        do {
          pbVar15 = pbVar15 + -1;
          bVar3 = (byte)uVar22;
          uVar22 = uVar22 >> 3 | uVar23 << 0x3d;
          uVar23 = uVar23 >> 3;
          *pbVar15 = bVar3 & 7 | 0x30;
        } while (uVar22 != 0 || uVar23 != 0);
        break;
      }
    }
    puVar9 = (undefined2 *)((long)&local_f0 + lVar14 + 1);
    do {
      bVar3 = (byte)uVar22;
      uVar22 = uVar22 >> 3 | uVar23 << 0x3d;
      uVar23 = uVar23 >> 3;
      *pbVar15 = bVar3 & 7 | 0x30;
      pbVar15 = pbVar15 + -1;
    } while (uVar22 != 0 || uVar23 != 0);
    goto LAB_0069a4a4;
  case 3:
  case 4:
    if ((*(ushort *)((long)param_3 + 9) >> 7 & 1) != 0) {
      uVar16 = 0x5830;
      if (bVar3 != 4) {
        uVar16 = 0x7830;
      }
      if (uVar24 != 0) {
        uVar16 = uVar16 << 8;
      }
      uVar24 = (uVar16 | uVar24) + 0x2000000;
    }
    uVar25 = (ulong)(uVar24 >> 0x18);
    uVar18 = uVar22;
    uVar21 = uVar23;
    lVar12 = 0;
    do {
      lVar14 = lVar12;
      uVar18 = uVar18 >> 4 | uVar21 << 0x3c;
      uVar21 = uVar21 >> 4;
      lVar12 = lVar14 + 1;
      uVar25 = uVar25 + 1;
    } while (uVar18 != 0 || uVar21 != 0);
    uVar16 = *param_3;
    uVar18 = (ulong)uVar16;
    uVar17 = param_3[1];
    if (uVar17 == 0xffffffff && uVar16 == 0) {
      for (uVar24 = uVar24 & 0xffffff; uVar24 != 0; uVar24 = uVar24 >> 8) {
        lVar26 = param_1[2];
        uVar25 = lVar26 + 1;
        if ((ulong)param_1[3] < uVar25) {
          (**(code **)*param_1)(param_1);
          lVar26 = param_1[2];
          uVar25 = lVar26 + 1;
        }
        param_1[2] = uVar25;
        *(char *)(param_1[1] + lVar26) = (char)uVar24;
      }
      lVar26 = param_1[2];
      uVar25 = lVar26 + lVar12;
      if (uVar25 <= (ulong)param_1[3]) {
        param_1[2] = uVar25;
        if (param_1[1] != 0) {
          pcVar19 = (char *)(param_1[1] + lVar26 + lVar12);
          pcVar13 = "0123456789ABCDEF";
          if (bVar3 != 4) {
            pcVar13 = "0123456789abcdef";
          }
          do {
            pcVar19 = pcVar19 + -1;
            uVar25 = uVar22 & 0xf;
            uVar22 = uVar22 >> 4 | uVar23 << 0x3c;
            uVar23 = uVar23 >> 4;
            *pcVar19 = pcVar13[uVar25];
          } while (uVar22 != 0 || uVar23 != 0);
          break;
        }
      }
      puVar9 = (undefined2 *)((long)&local_f0 + lVar14 + 1);
      pcVar13 = (char *)((long)&local_f0 + lVar14);
      pcVar19 = "0123456789ABCDEF";
      if (bVar3 != 4) {
        pcVar19 = "0123456789abcdef";
      }
      do {
        uVar25 = uVar22 & 0xf;
        uVar22 = uVar22 >> 4 | uVar23 << 0x3c;
        uVar23 = uVar23 >> 4;
        *pcVar13 = pcVar19[uVar25];
        pcVar13 = pcVar13 + -1;
      } while (uVar22 != 0 || uVar23 != 0);
      goto LAB_0069a4a4;
    }
    uVar21 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
    local_e8 = lVar12 + (ulong)(uVar24 >> 0x18);
    local_c0 = (int)lVar12;
    if ((int)uVar21 == 4) {
      if (uVar25 <= uVar18) {
        uVar25 = uVar18;
      }
      local_e0 = (void *)((uVar25 - (uVar24 >> 0x18)) - lVar12);
      if (uVar16 <= (uint)local_e8) {
        uVar16 = (uint)local_e8;
      }
      local_e8 = (ulong)uVar16;
    }
    else if (local_c0 < (int)uVar17) {
      local_e8 = (ulong)(uVar17 + (uVar24 >> 0x18));
      local_e0 = (void *)(ulong)(uVar17 - local_c0);
    }
    else {
      local_e0 = (void *)0x0;
    }
    uVar25 = 0;
    if (local_e8 <= uVar18) {
      uVar25 = uVar18 - local_e8;
    }
    uVar18 = uVar25 >> ((long)(char)(&DAT_00417778)[uVar21] & 0x3fU);
    lVar26 = uVar25 - uVar18;
    local_f0 = uVar24;
    local_d0 = uVar22;
    uStack_c8 = uVar23;
    local_bc = bVar3 == 4;
    if (uVar18 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar18,(long)param_3 + 0xb);
    }
    param_1 = (undefined8 *)FUN_0069aa7c(&local_f0,param_1);
    if (lVar26 == 0) break;
LAB_0069a454:
    param_1 = (undefined8 *)FUN_00692220(param_1,lVar26,(long)param_3 + 0xb);
    break;
  case 5:
  case 6:
    if ((*(ushort *)((long)param_3 + 9) >> 7 & 1) != 0) {
      uVar16 = 0x4230;
      if (bVar3 != 6) {
        uVar16 = 0x6230;
      }
      if (uVar24 != 0) {
        uVar16 = uVar16 << 8;
      }
      uVar24 = (uVar16 | uVar24) + 0x2000000;
    }
    uVar25 = (ulong)(uVar24 >> 0x18);
    uVar18 = uVar22;
    uVar21 = uVar23;
    lVar12 = 0;
    do {
      lVar14 = lVar12;
      uVar18 = uVar18 >> 1 | uVar21 << 0x3f;
      uVar21 = uVar21 >> 1;
      lVar12 = lVar14 + 1;
      uVar25 = uVar25 + 1;
    } while (uVar18 != 0 || uVar21 != 0);
    uVar16 = *param_3;
    uVar18 = (ulong)uVar16;
    uVar17 = param_3[1];
    pbVar15 = (byte *)((long)&local_f0 + lVar14);
    if (uVar17 != 0xffffffff || uVar16 != 0) {
      uVar10 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf;
      uVar21 = lVar12 + (ulong)(uVar24 >> 0x18);
      if ((int)uVar10 == 4) {
        if (uVar16 <= (uint)uVar21) {
          uVar16 = (uint)uVar21;
        }
        uVar21 = (ulong)uVar16;
        if (uVar25 <= uVar18) {
          uVar25 = uVar18;
        }
        uVar25 = (uVar25 - (uVar24 >> 0x18)) - lVar12;
      }
      else if ((int)lVar12 < (int)uVar17) {
        uVar21 = (ulong)(uVar17 + (uVar24 >> 0x18));
        uVar25 = (ulong)(uVar17 - (int)lVar12);
      }
      else {
        uVar25 = 0;
      }
      uVar11 = 0;
      if (uVar21 <= uVar18) {
        uVar11 = uVar18 - uVar21;
      }
      uVar18 = uVar11 >> ((long)(char)(&DAT_00417778)[uVar10] & 0x3fU);
      if (uVar18 != 0) {
        param_1 = (undefined8 *)FUN_00692220(param_1,uVar18,(long)param_3 + 0xb);
      }
      for (uVar24 = uVar24 & 0xffffff; uVar24 != 0; uVar24 = uVar24 >> 8) {
        lVar14 = param_1[2];
        uVar21 = lVar14 + 1;
        if ((ulong)param_1[3] < uVar21) {
          (**(code **)*param_1)(param_1);
          lVar14 = param_1[2];
          uVar21 = lVar14 + 1;
        }
        param_1[2] = uVar21;
        *(char *)(param_1[1] + lVar14) = (char)uVar24;
      }
      for (; uVar25 != 0; uVar25 = uVar25 - 1) {
        lVar14 = param_1[2];
        uVar21 = lVar14 + 1;
        if ((ulong)param_1[3] < uVar21) {
          (**(code **)*param_1)(param_1);
          lVar14 = param_1[2];
          uVar21 = lVar14 + 1;
        }
        param_1[2] = uVar21;
        *(undefined1 *)(param_1[1] + lVar14) = 0x30;
      }
      lVar14 = param_1[2];
      lVar26 = uVar11 - uVar18;
      uVar25 = lVar14 + lVar12;
      if (uVar25 <= (ulong)param_1[3]) {
        param_1[2] = uVar25;
        if (param_1[1] != 0) {
          pbVar15 = (byte *)(param_1[1] + lVar14 + lVar12);
          do {
            pbVar15 = pbVar15 + -1;
            bVar3 = (byte)uVar22;
            uVar22 = uVar22 >> 1 | uVar23 << 0x3f;
            uVar23 = uVar23 >> 1;
            *pbVar15 = bVar3 & 1 | 0x30;
          } while (uVar22 != 0 || uVar23 != 0);
          goto joined_r0x0069a258;
        }
      }
      do {
        bVar3 = (byte)uVar22;
        uVar22 = uVar22 >> 1 | uVar23 << 0x3f;
        uVar23 = uVar23 >> 1;
        *pbVar15 = bVar3 & 1 | 0x30;
        pbVar15 = pbVar15 + -1;
      } while (uVar22 != 0 || uVar23 != 0);
      goto LAB_0069a248;
    }
    for (uVar24 = uVar24 & 0xffffff; uVar24 != 0; uVar24 = uVar24 >> 8) {
      lVar26 = param_1[2];
      uVar25 = lVar26 + 1;
      if ((ulong)param_1[3] < uVar25) {
        (**(code **)*param_1)(param_1);
        lVar26 = param_1[2];
        uVar25 = lVar26 + 1;
      }
      param_1[2] = uVar25;
      *(char *)(param_1[1] + lVar26) = (char)uVar24;
    }
    lVar26 = param_1[2];
    uVar25 = lVar26 + lVar12;
    if (uVar25 <= (ulong)param_1[3]) {
      param_1[2] = uVar25;
      if (param_1[1] != 0) {
        pbVar15 = (byte *)(param_1[1] + lVar26 + lVar12);
        do {
          pbVar15 = pbVar15 + -1;
          bVar3 = (byte)uVar22;
          uVar22 = uVar22 >> 1 | uVar23 << 0x3f;
          uVar23 = uVar23 >> 1;
          *pbVar15 = bVar3 & 1 | 0x30;
        } while (uVar22 != 0 || uVar23 != 0);
        break;
      }
    }
    puVar9 = (undefined2 *)((long)&local_f0 + lVar14 + 1);
    do {
      bVar3 = (byte)uVar22;
      uVar22 = uVar22 >> 1 | uVar23 << 0x3f;
      uVar23 = uVar23 >> 1;
      *pbVar15 = bVar3 & 1 | 0x30;
      pbVar15 = pbVar15 + -1;
    } while (uVar22 != 0 || uVar23 != 0);
LAB_0069a4a4:
    param_1 = (undefined8 *)FUN_00690580(&local_f0,puVar9,param_1);
    break;
  default:
    goto switchD_00699928_caseD_7;
  case 0xf:
    uVar23 = 0;
    if ((ulong)*param_3 != 0) {
      uVar23 = (ulong)*param_3 - 1;
    }
    uVar25 = uVar23 >> ((long)(char)(&DAT_004177d8)[(ulong)*(ushort *)((long)param_3 + 9) & 0xf] &
                       0x3fU);
    if (uVar25 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar25,(long)param_3 + 0xb);
    }
    lVar12 = param_1[2];
    uVar18 = lVar12 + 1;
    if ((ulong)param_1[3] < uVar18) {
      (**(code **)*param_1)(param_1);
      lVar12 = param_1[2];
      uVar18 = lVar12 + 1;
    }
    param_1[2] = uVar18;
    *(char *)(param_1[1] + lVar12) = (char)uVar22;
    if (uVar23 - uVar25 != 0) {
      puVar8 = (undefined8 *)FUN_00692220(param_1,uVar23 - uVar25,(long)param_3 + 0xb);
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return puVar8;
      }
      goto LAB_0069a4f0;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_1;
  }
LAB_0069a4f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069a510  FUN_0069a510  size=832

void FUN_0069a510(undefined8 param_1,undefined8 param_2,ulong param_3,long param_4,int param_5,
                 undefined8 param_6,byte *param_7)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int *local_a8;
  byte *pbStack_a0;
  undefined2 *local_98;
  int *piStack_90;
  int local_88;
  int local_84;
  undefined2 auStack_80 [20];
  long local_58;
  
  auVar5._8_8_ = param_4;
  auVar5._0_8_ = param_3;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_84 = param_5;
  if (param_4 == 0 && param_3 < 10) {
    local_88 = 1;
    puVar12 = (undefined2 *)((ulong)auStack_80 | 1);
    param_3 = param_3 & 0xffffffff;
  }
  else {
    iVar9 = 4;
    auVar17 = auVar5;
    do {
      iVar15 = iVar9;
      lVar13 = auVar17._8_8_;
      uVar14 = auVar17._0_8_;
      bVar4 = 99 < uVar14;
      if (lVar13 != 0) {
        bVar4 = lVar13 != 0;
      }
      auVar6 = auVar5;
      if (!bVar4) {
        local_88 = iVar15 + -2;
        iVar15 = local_88;
        goto LAB_0069a630;
      }
      bVar4 = 999 < uVar14;
      if (lVar13 != 0) {
        bVar4 = lVar13 != 0;
      }
      if (!bVar4) {
        local_88 = iVar15 + -1;
        iVar15 = local_88;
        goto LAB_0069a630;
      }
      local_88 = iVar15;
      if (SUB168(auVar17 >> 4,8) == 0 && SUB168(auVar17 >> 4,0) < 0x271) goto LAB_0069a630;
      auVar16 = FUN_01929de4(uVar14,lVar13,10000,0);
      bVar7 = SUB168(auVar17 >> 5,8) != 0;
      bVar4 = 0xc34 < SUB168(auVar17 >> 5,0);
      if (bVar7) {
        bVar4 = bVar7;
      }
      iVar9 = iVar15 + 4;
      auVar17 = auVar16;
    } while (bVar4);
    local_88 = iVar15 + 1;
    iVar15 = local_88;
LAB_0069a630:
    do {
      auVar17 = FUN_01929de4(auVar6._0_8_,auVar6._8_8_,10000,0);
      bVar7 = SUB168(auVar6 >> 5,8) != 0;
      bVar4 = 0xc34 < SUB168(auVar6 >> 5,0);
      if (bVar7) {
        bVar4 = bVar7;
      }
      auVar6 = auVar17;
    } while (bVar4);
    puVar12 = (undefined2 *)((long)auStack_80 + (long)iVar15);
    auVar17 = auVar5;
    if (param_4 != 0 || 99 < param_3) {
      do {
        auVar17 = FUN_01929de4(auVar5._0_8_,auVar5._8_8_,100,0);
        bVar7 = SUB168(auVar5 >> 4,8) != 0;
        bVar4 = 0x270 < SUB168(auVar5 >> 4,0);
        if (bVar7) {
          bVar4 = bVar7;
        }
        puVar12 = puVar12 + -1;
        *puVar12 = *(undefined2 *)(&DAT_003b39f9 + (auVar5._0_8_ + auVar17._0_8_ * -100) * 2);
        auVar5 = auVar17;
      } while (bVar4);
    }
    param_3 = auVar17._0_8_;
    bVar7 = auVar17._8_8_ != 0;
    bVar4 = 9 < param_3;
    if (bVar7) {
      bVar4 = bVar7;
    }
    if (bVar4) {
      puVar12[-1] = *(undefined2 *)(&DAT_003b39f9 + param_3 * 2);
      goto LAB_0069a714;
    }
  }
  *(char *)((long)puVar12 + -1) = (char)param_3 + '0';
LAB_0069a714:
  bVar2 = *param_7;
  pbVar11 = *(byte **)(param_7 + 0x10);
  uVar8 = (uint)param_7[0x18];
  pbVar1 = pbVar11;
  if ((bVar2 & 1) == 0) {
    pbVar1 = param_7 + 1;
  }
  if (param_7[0x18] == 0) {
LAB_0069a7ec:
    iVar9 = local_88;
    if (local_84 != 0) {
      iVar9 = local_88 + 1;
    }
    local_a8 = &local_84;
    local_98 = auStack_80;
    piStack_90 = &local_88;
    pbStack_a0 = param_7;
    FUN_0069213c(param_1,param_6,iVar9 + uVar8,iVar9 + uVar8,&local_a8);
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar8 = 0;
  iVar9 = 0;
  if ((bVar2 & 1) != 0) {
    do {
      if (pbVar11 + *(long *)(param_7 + 8) == pbVar1) {
        uVar10 = (uint)(char)pbVar11[*(long *)(param_7 + 8) + -1];
      }
      else {
        uVar10 = (uint)*pbVar1;
        if (0x7d < uVar10 - 1) goto LAB_0069a7ec;
        pbVar1 = pbVar1 + 1;
      }
      iVar9 = uVar10 + iVar9;
      if (local_88 <= iVar9) goto LAB_0069a7ec;
      uVar8 = uVar8 + 1;
    } while( true );
  }
  do {
    if (param_7 + (ulong)(bVar2 >> 1) + 1 == pbVar1) {
      uVar10 = (uint)(char)param_7[bVar2 >> 1];
    }
    else {
      uVar10 = (uint)*pbVar1;
      if (0x7d < uVar10 - 1) goto LAB_0069a7ec;
      pbVar1 = pbVar1 + 1;
    }
    iVar9 = uVar10 + iVar9;
    if (local_88 <= iVar9) goto LAB_0069a7ec;
    uVar8 = uVar8 + 1;
  } while( true );
}


// ==== 0069a850  FUN_0069a850  size=556

void FUN_0069a850(uint *param_1,undefined8 *param_2)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined2 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined2 auStack_80 [20];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  for (uVar2 = *param_1 & 0xffffff; uVar2 != 0; uVar2 = uVar2 >> 8) {
    lVar10 = param_2[2];
    uVar8 = lVar10 + 1;
    if ((ulong)param_2[3] < uVar8) {
      (**(code **)*param_2)(param_2);
      lVar10 = param_2[2];
      uVar8 = lVar10 + 1;
    }
    param_2[2] = uVar8;
    *(char *)(param_2[1] + lVar10) = (char)uVar2;
  }
  for (lVar10 = *(long *)(param_1 + 4); lVar10 != 0; lVar10 = lVar10 + -1) {
    lVar9 = param_2[2];
    uVar8 = lVar9 + 1;
    if ((ulong)param_2[3] < uVar8) {
      (**(code **)*param_2)(param_2);
      lVar9 = param_2[2];
      uVar8 = lVar9 + 1;
    }
    param_2[2] = uVar8;
    *(undefined1 *)(param_2[1] + lVar9) = 0x30;
  }
  pauVar1 = (undefined1 (*) [16])(param_1 + 8);
  uVar8 = *(ulong *)*pauVar1;
  lVar10 = *(long *)(param_1 + 10);
  auVar13 = *pauVar1;
  auVar6 = *pauVar1;
  lVar9 = (long)(int)param_1[0xc];
  auVar5 = auVar6;
  if (lVar10 == 0 && uVar8 < 10) {
    puVar11 = (undefined2 *)((long)auStack_80 + lVar9);
    uVar8 = uVar8 & 0xffffffff;
  }
  else {
    do {
      auVar12 = FUN_01929de4(auVar5._0_8_,auVar5._8_8_,10000,0);
      bVar7 = SUB168(auVar5 >> 5,8) != 0;
      bVar4 = 0xc34 < SUB168(auVar5 >> 5,0);
      if (bVar7) {
        bVar4 = bVar7;
      }
      auVar5 = auVar12;
    } while (bVar4);
    puVar11 = (undefined2 *)((long)auStack_80 + lVar9);
    if (lVar10 != 0 || 99 < uVar8) {
      do {
        auVar13 = FUN_01929de4(auVar6._0_8_,auVar6._8_8_,100,0);
        bVar7 = SUB168(auVar6 >> 4,8) != 0;
        bVar4 = 0x270 < SUB168(auVar6 >> 4,0);
        if (bVar7) {
          bVar4 = bVar7;
        }
        puVar11 = puVar11 + -1;
        *puVar11 = *(undefined2 *)(&DAT_003b39f9 + (auVar6._0_8_ + auVar13._0_8_ * -100) * 2);
        auVar6 = auVar13;
      } while (bVar4);
    }
    uVar8 = auVar13._0_8_;
    bVar7 = auVar13._8_8_ != 0;
    bVar4 = 9 < uVar8;
    if (bVar7) {
      bVar4 = bVar7;
    }
    if (bVar4) {
      puVar11[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar8 * 2);
      goto LAB_0069aa3c;
    }
  }
  *(char *)((long)puVar11 + -1) = (char)uVar8 + '0';
LAB_0069aa3c:
  FUN_00690580(auStack_80,(long)auStack_80 + lVar9,param_2);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0069aa7c  FUN_0069aa7c  size=428

undefined8 * FUN_0069aa7c(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  char *pcVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  long lVar11;
  char acStack_5c [36];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  for (uVar1 = *param_1 & 0xffffff; uVar1 != 0; uVar1 = uVar1 >> 8) {
    lVar11 = param_2[2];
    uVar10 = lVar11 + 1;
    if ((ulong)param_2[3] < uVar10) {
      (**(code **)*param_2)(param_2);
      lVar11 = param_2[2];
      uVar10 = lVar11 + 1;
    }
    param_2[2] = uVar10;
    *(char *)(param_2[1] + lVar11) = (char)uVar1;
  }
  for (lVar11 = *(long *)(param_1 + 4); lVar11 != 0; lVar11 = lVar11 + -1) {
    lVar6 = param_2[2];
    uVar10 = lVar6 + 1;
    if ((ulong)param_2[3] < uVar10) {
      (**(code **)*param_2)(param_2);
      lVar6 = param_2[2];
      uVar10 = lVar6 + 1;
    }
    param_2[2] = uVar10;
    *(undefined1 *)(param_2[1] + lVar6) = 0x30;
  }
  uVar1 = param_1[0xc];
  lVar11 = param_2[2];
  uVar8 = *(ulong *)(param_1 + 8);
  uVar7 = *(ulong *)(param_1 + 10);
  uVar5 = param_1[0xd];
  uVar10 = lVar11 + (ulong)uVar1;
  if (uVar10 <= (ulong)param_2[3]) {
    param_2[2] = uVar10;
    if (param_2[1] != 0) {
      pcVar9 = (char *)(lVar11 + (int)uVar1 + param_2[1]);
      pcVar2 = "0123456789abcdef";
      if ((char)uVar5 != '\0') {
        pcVar2 = "0123456789ABCDEF";
      }
      do {
        pcVar9 = pcVar9 + -1;
        uVar10 = uVar8 & 0xf;
        uVar8 = uVar8 >> 4 | uVar7 << 0x3c;
        uVar7 = uVar7 >> 4;
        *pcVar9 = pcVar2[uVar10];
      } while (uVar8 != 0 || uVar7 != 0);
      goto LAB_0069abfc;
    }
  }
  pcVar9 = acStack_5c + (int)uVar1;
  pcVar4 = pcVar9;
  pcVar2 = "0123456789abcdef";
  if ((char)uVar5 != '\0') {
    pcVar2 = "0123456789ABCDEF";
  }
  do {
    uVar10 = uVar8 & 0xf;
    uVar8 = uVar8 >> 4 | uVar7 << 0x3c;
    uVar7 = uVar7 >> 4;
    pcVar4[-1] = pcVar2[uVar10];
    pcVar4 = pcVar4 + -1;
  } while (uVar8 != 0 || uVar7 != 0);
  param_2 = (undefined8 *)FUN_00690580(acStack_5c,pcVar9,param_2);
LAB_0069abfc:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 0069ac28  FUN_0069ac28  size=340

undefined8 * FUN_0069ac28(undefined8 *param_1,uint param_2,uint *param_3)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_38 [8];
  
  bVar2 = (byte)param_3[2];
  if (bVar2 - 1 < 6) {
    uVar4 = (uint)(char)param_2;
    if ((param_2 >> 7 & 1) == 0) {
      uVar6 = (ulong)*(uint *)(&DAT_004107b0 +
                              ((ulong)(*(ushort *)((long)param_3 + 9) >> 4) & 7) * 4) << 0x20;
    }
    else {
      uVar4 = -uVar4;
      uVar6 = 0x100002d00000000;
    }
    param_1 = (undefined8 *)FUN_00691444(param_1,uVar6 | uVar4,param_3);
  }
  else {
    if ((bVar2 != 0) && (bVar2 != 0xf)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(auStack_38,"invalid type specifier");
    }
    if (((*(ushort *)((long)param_3 + 9) & 0xf0) != 0) ||
       (uVar6 = (ulong)*(ushort *)((long)param_3 + 9) & 0xf, (int)uVar6 == 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(auStack_38,"invalid format specifier for char");
    }
    uVar1 = 0;
    if ((ulong)*param_3 != 0) {
      uVar1 = (ulong)*param_3 - 1;
    }
    uVar6 = uVar1 >> ((long)(char)(&DAT_004177d8)[uVar6] & 0x3fU);
    if (uVar6 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar6,(long)param_3 + 0xb);
    }
    lVar5 = param_1[2];
    uVar3 = lVar5 + 1;
    if ((ulong)param_1[3] < uVar3) {
      (**(code **)*param_1)(param_1);
      lVar5 = param_1[2];
      uVar3 = lVar5 + 1;
    }
    param_1[2] = uVar3;
    *(char *)(param_1[1] + lVar5) = (char)param_2;
    if (uVar1 - uVar6 != 0) {
      param_1 = (undefined8 *)FUN_00692220(param_1,uVar1 - uVar6,(long)param_3 + 0xb);
    }
  }
  return param_1;
}


// ==== 0069ad7c  FUN_0069ad7c  size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0069ad7c(float param_1,undefined8 *param_2,undefined *param_3,undefined1 *param_4,
            undefined8 param_5)

{
  uint uVar1;
  char *pcVar2;
  undefined1 uVar3;
  long lVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  char *local_288;
  undefined *local_280;
  undefined8 local_278;
  char *local_270;
  undefined8 uStack_268;
  undefined1 local_260 [504];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_2a0 = param_3;
  local_298 = param_4;
  uVar8 = FUN_00695670(&local_2a0,&local_280);
  uVar12 = (uint)(uVar8 >> 0x20) & 0xffff00ff;
  if ((int)param_1 < 0) {
    uVar12 = uVar12 | 0x100;
    param_1 = -param_1;
  }
  else {
    uVar5 = local_298._1_2_ & 0x70;
    uVar1 = 0;
    if (uVar5 != 0x10) {
      uVar1 = uVar5 << 4;
    }
    uVar12 = uVar12 | uVar1;
  }
  uVar13 = (ulong)uVar12;
  fVar14 = ABS(param_1);
  if ((fVar14 < INFINITY) || (fVar14 != INFINITY && fVar14 >= INFINITY)) {
    if (((local_298._1_2_ & 0xf) == 4) && ((uVar12 & 0xff00) != 0)) {
      lVar10 = param_2[2];
      uVar3 = (&DAT_004177dd)[(ulong)(uVar12 >> 8) & 0xff];
      uVar13 = lVar10 + 1;
      if ((ulong)param_2[3] < uVar13) {
        (**(code **)*param_2)(param_2);
        lVar10 = param_2[2];
        uVar13 = lVar10 + 1;
      }
      param_2[2] = uVar13;
      uVar13 = (ulong)(uVar12 & 0xffff00ff);
      *(undefined1 *)(param_2[1] + lVar10) = uVar3;
      if ((int)local_2a0 != 0) {
        local_2a0 = (undefined *)CONCAT44(local_2a0._4_4_,(int)local_2a0 + -1);
      }
    }
    puVar6 = PTR_DAT_01997380;
    uVar12 = (uint)uVar13;
    local_280 = PTR_DAT_01997380 + 0x10;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
    iVar11 = local_2a0._4_4_;
    local_278 = local_260;
    if ((uVar12 & 0xff) == 3) {
      if ((uVar13 & 0xff00) != 0) {
        local_260[0] = (&DAT_004177dd)[uVar13 >> 8 & 0xff];
        local_270 = (char *)0x1;
      }
                    /* try { // try from 0069af78 to 0069af9f has its CatchHandler @ 0069b094 */
      FUN_018817a8((double)param_1,local_2a0._4_4_,uVar8 & 0xffffffff | uVar13 << 0x20,&local_280);
      local_290 = local_278;
      local_288 = local_270;
      uVar9 = FUN_00695744(param_2,&local_2a0,local_270,local_270,&local_290);
    }
    else {
      if ((long)local_2a0 < 0) goto LAB_0069afd0;
      do {
        if ((uVar12 & 0xff) != 1) goto LAB_0069afec;
        if (iVar11 != 0x7fffffff) goto LAB_0069afe8;
                    /* try { // try from 0069afc4 to 0069afcf has its CatchHandler @ 0069b088 */
        FUN_01880850("number is too big");
LAB_0069afd0:
      } while ((char)local_298 == '\0');
      iVar11 = 6;
      if ((uVar12 & 0xff) == 1) {
LAB_0069afe8:
        iVar11 = iVar11 + 1;
      }
LAB_0069afec:
                    /* try { // try from 0069aff8 to 0069b007 has its CatchHandler @ 0069b090 */
      uVar7 = FUN_01881ec8((double)param_1,iVar11,
                           uVar8 & 0xffffffff | (ulong)(uVar12 | 0x40000) << 0x20,&local_280);
      local_290 = local_278;
      local_288 = (char *)CONCAT44(uVar7,(int)local_270);
                    /* try { // try from 0069b020 to 0069b033 has its CatchHandler @ 0069b08c */
      uVar9 = FUN_00695938(param_2,&local_290,&local_2a0,CONCAT44(uVar12,iVar11) | 0x4000000000000,
                           param_5);
    }
    local_280 = puVar6 + 0x10;
    if (local_278 != local_260) {
      free(local_278);
    }
  }
  else {
    pcVar2 = "nan";
    local_288 = "inf";
    if ((uVar12 & 0x10000) != 0) {
      pcVar2 = "NAN";
      local_288 = "INF";
    }
    if (fVar14 != INFINITY) {
      local_288 = pcVar2;
    }
    local_280 = local_2a0;
    local_278 = local_298;
    if (((ulong)local_298 & 0xff000000ff000000) == 0x100000030000000) {
      local_278._4_4_ = (undefined4)((ulong)local_298 >> 0x20);
      local_278._0_4_ = CONCAT13(0x20,(int3)local_298);
    }
    uVar9 = 3;
    if ((uVar12 >> 8 & 0xff) != 0) {
      uVar9 = 4;
    }
    local_290 = (undefined1 *)(CONCAT44(local_290._4_4_,uVar12 >> 8) & 0xffffffff000000ff);
    uVar9 = FUN_00692c78(param_2,&local_280,uVar9,uVar9,&local_290);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


// ==== 0069b0b8  FUN_0069b0b8  size=776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0069b0b8(double param_1,undefined8 *param_2,undefined *param_3,undefined1 *param_4,
            undefined8 param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  double dVar13;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  char *local_288;
  undefined *local_280;
  undefined8 local_278;
  char *local_270;
  undefined8 uStack_268;
  undefined1 local_260 [504];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_2a0 = param_3;
  local_298 = param_4;
  uVar7 = FUN_00695670(&local_2a0,&local_280);
  uVar10 = (uint)(uVar7 >> 0x20) & 0xffff00ff;
  if ((long)param_1 < 0) {
    uVar10 = uVar10 | 0x100;
    param_1 = -param_1;
  }
  else {
    uVar4 = local_298._1_2_ & 0x70;
    uVar11 = 0;
    if (uVar4 != 0x10) {
      uVar11 = uVar4 << 4;
    }
    uVar10 = uVar10 | uVar11;
  }
  uVar12 = (ulong)uVar10;
  dVar13 = ABS(param_1);
  if ((dVar13 < INFINITY) || (dVar13 != INFINITY && dVar13 >= INFINITY)) {
    if (((local_298._1_2_ & 0xf) == 4) && ((uVar10 & 0xff00) != 0)) {
      lVar9 = param_2[2];
      uVar2 = (&DAT_004177dd)[(ulong)(uVar10 >> 8) & 0xff];
      uVar12 = lVar9 + 1;
      if ((ulong)param_2[3] < uVar12) {
        (**(code **)*param_2)(param_2);
        lVar9 = param_2[2];
        uVar12 = lVar9 + 1;
      }
      param_2[2] = uVar12;
      uVar12 = (ulong)(uVar10 & 0xffff00ff);
      *(undefined1 *)(param_2[1] + lVar9) = uVar2;
      if ((int)local_2a0 != 0) {
        local_2a0 = (undefined *)CONCAT44(local_2a0._4_4_,(int)local_2a0 + -1);
      }
    }
    puVar5 = PTR_DAT_01997380;
    uVar11 = (uint)uVar12;
    local_280 = PTR_DAT_01997380 + 0x10;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
    uVar10 = local_2a0._4_4_;
    local_278 = local_260;
    if ((uVar11 & 0xff) == 3) {
      if ((uVar12 & 0xff00) != 0) {
        local_260[0] = (&DAT_004177dd)[uVar12 >> 8 & 0xff];
        local_270 = (char *)0x1;
      }
                    /* try { // try from 0069b2b0 to 0069b2db has its CatchHandler @ 0069b3cc */
      FUN_018817a8(param_1,local_2a0._4_4_,uVar7 & 0xffffffff | uVar12 << 0x20,&local_280);
      local_290 = local_278;
      local_288 = local_270;
      uVar8 = FUN_00695744(param_2,&local_2a0,local_270,local_270,&local_290);
    }
    else {
      if ((long)local_2a0 < 0) goto LAB_0069b30c;
      do {
        if ((uVar11 & 0xff) != 1) goto LAB_0069b328;
        if (uVar10 != 0x7fffffff) goto LAB_0069b324;
                    /* try { // try from 0069b300 to 0069b30b has its CatchHandler @ 0069b3c0 */
        FUN_01880850("number is too big");
LAB_0069b30c:
      } while ((char)local_298 == '\0');
      uVar10 = 6;
      if ((uVar11 & 0xff) == 1) {
LAB_0069b324:
        uVar10 = uVar10 + 1;
      }
LAB_0069b328:
                    /* try { // try from 0069b32c to 0069b33f has its CatchHandler @ 0069b3c8 */
      uVar6 = FUN_01881ec8(param_1,uVar10,uVar7 & 0xffffffff | uVar12 << 0x20,&local_280);
      local_290 = local_278;
      local_288 = (char *)CONCAT44(uVar6,(int)local_270);
                    /* try { // try from 0069b358 to 0069b36b has its CatchHandler @ 0069b3c4 */
      uVar8 = FUN_00695938(param_2,&local_290,&local_2a0,uVar12 << 0x20 | (ulong)uVar10,param_5);
    }
    local_280 = puVar5 + 0x10;
    if (local_278 != local_260) {
      free(local_278);
    }
  }
  else {
    pcVar1 = "nan";
    local_288 = "inf";
    if ((uVar10 & 0x10000) != 0) {
      pcVar1 = "NAN";
      local_288 = "INF";
    }
    if (dVar13 != INFINITY) {
      local_288 = pcVar1;
    }
    local_280 = local_2a0;
    local_278 = local_298;
    if (((ulong)local_298 & 0xff000000ff000000) == 0x100000030000000) {
      local_278._4_4_ = (undefined4)((ulong)local_298 >> 0x20);
      local_278._0_4_ = CONCAT13(0x20,(int3)local_298);
    }
    uVar8 = 3;
    if ((uVar10 >> 8 & 0xff) != 0) {
      uVar8 = 4;
    }
    local_290 = (undefined1 *)(CONCAT44(local_290._4_4_,uVar10 >> 8) & 0xffffffff000000ff);
    uVar8 = FUN_00692c78(param_2,&local_280,uVar8,uVar8,&local_290);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 0069b3f0  FUN_0069b3f0  size=288

void FUN_0069b3f0(undefined8 param_1,undefined8 *param_2,ulong param_3,int *param_4)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 *local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined4 uStack_48;
  undefined3 uStack_44;
  
  uVar2 = param_4[1];
  uVar1 = (ulong)uVar2;
  if (param_3 <= uVar2 || 0x7fffffff < uVar2) {
    uVar1 = param_3;
  }
  if (*param_4 == 0) {
    uVar6 = 0;
  }
  else {
    local_68 = &local_58;
    local_58 = 0;
    puVar4 = param_2;
    if (uVar1 < 4) {
LAB_0069b474:
      lVar3 = (long)param_2 + (uVar1 - (long)puVar4);
      uVar6 = local_58;
      if (lVar3 != 0) {
        uStack_44 = 0;
        uStack_48 = 0;
        __memcpy_chk(&uStack_48,puVar4,lVar3,7);
        puVar7 = &uStack_48;
        do {
          puVar5 = (undefined4 *)FUN_0069b510(&local_68,puVar7,puVar4);
          uVar6 = local_58;
          if (puVar5 == (undefined4 *)0x0) break;
          puVar4 = (undefined8 *)((long)puVar5 + ((long)puVar4 - (long)puVar7));
          puVar7 = puVar5;
        } while ((long)puVar5 - (long)&uStack_48 < lVar3);
      }
    }
    else {
      do {
        if ((undefined8 *)((long)param_2 + (uVar1 - 3)) <= puVar4) goto LAB_0069b474;
        puVar4 = (undefined8 *)FUN_0069b510(&local_68,puVar4,puVar4);
        uVar6 = local_58;
      } while (puVar4 != (undefined8 *)0x0);
    }
  }
  local_68 = param_2;
  uStack_60 = uVar1;
  FUN_00692a84(param_1,param_4,uVar1,uVar6,&local_68);
  return;
}


// ==== 0069b510  FUN_0069b510  size=500

char * FUN_0069b510(undefined8 *param_1,char *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = (ulong)(long)*param_2 >> 3 & 0x1f;
  lVar1 = (0x80ff0000UL >> uVar4 & 1) + (long)(char)(&DAT_00417970)[uVar4];
  lVar3 = lVar1 * 4;
  uVar2 = ((*(uint *)(&DAT_00417990 + lVar3) & (int)*param_2) << 0x12 |
           ((byte)param_2[1] & 0x3f) << 0xc | ((byte)param_2[2] & 0x3f) << 6 |
          (byte)param_2[3] & 0x3f) >> (ulong)(*(uint *)(&DAT_004179b8 + lVar3) & 0x1f);
  if ((((uint)(0x10 < uVar2 >> 0x10) << 8 |
       (byte)param_2[2] >> 4 & 0xc | (byte)param_2[1] >> 2 & 0x30 | (uint)((byte)param_2[3] >> 6) |
       (uint)(uVar2 < *(uint *)(&DAT_004179a4 + lVar3)) << 6 | (uint)(uVar2 >> 0xb == 0x1b) << 7) ^
      0x2a) >> (ulong)(*(uint *)(&DAT_004179cc + lVar3) & 0x1f) != 0) {
    uVar2 = 0xffffffff;
  }
  if (uVar2 >> 8 < 0x11) {
    lVar3 = 1;
  }
  else {
    lVar3 = 2;
    if ((0x8a < uVar2 >> 5) && (1 < uVar2 - 0x2329)) {
      lVar3 = 2;
      if (((0x34f < uVar2 - 0x1f300) &&
          ((((0xfffd < uVar2 - 0x30000 && (0xfffd < uVar2 - 0x20000)) && (6 < uVar2 - 0xffe0)) &&
           ((0x60 < uVar2 - 0xff00 && (0x3f < uVar2 - 0xfe30)))))) &&
         ((9 < uVar2 - 0xfe10 &&
          (((0x1ff < uVar2 - 0xf900 && (0xae8 < uVar2 - 0xac00 >> 2)) &&
           ((uVar2 == 0x303f || 0x764 < uVar2 - 0x2e80 >> 4 && (lVar3 = 1, uVar2 >> 8 == 0x1f9))))))
         )) {
        lVar3 = 2;
      }
    }
  }
  *(long *)*param_1 = *(long *)*param_1 + lVar3;
  return param_2 + lVar1;
}


// ==== 0069b704  FUN_0069b704  size=128

void FUN_0069b704(uint *param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uVar4 = *param_3;
  if (*param_1 < 4) {
    local_30 = *(undefined8 *)(&DAT_0192d4d8 + (ulong)*param_1 * 8);
    pcVar1 = "{}";
    uStack_28 = 0;
    uVar2 = 2;
    uVar3 = 0xc;
  }
  else {
    pcVar1 = "<invalid>";
    uVar2 = 9;
    uVar3 = 0;
  }
  FUN_0068fde8(uVar4,pcVar1,uVar2,uVar3,&local_30,0);
  *param_3 = uVar4;
  return;
}


// ==== 0069b904  FUN_0069b904  size=40

void FUN_0069b904(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0192d508;
  puVar1[1] = uVar2;
  return;
}


// ==== 0069b92c  FUN_0069b92c  size=24

void FUN_0069b92c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0192d508;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0069b944  FUN_0069b944  size=1892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069b944(long param_1,long *param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  long *local_9b8;
  long *local_9b0;
  undefined1 auStack_9a8 [1096];
  undefined8 local_560;
  long *local_558;
  double local_550;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 local_53c;
  undefined4 uStack_538;
  undefined4 local_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  double dStack_528;
  double local_520;
  undefined8 local_388;
  undefined8 local_324;
  undefined8 local_31c;
  undefined8 local_314;
  undefined4 local_30c;
  undefined8 local_168;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  lVar17 = *(long *)(param_1 + 8);
  if (*(long *)(lVar17 + 0x20) != 0) {
    lVar20 = *param_2;
    lVar14 = param_2[1];
    if ((*(long *)(lVar17 + 0x180) != 0) || (*(char *)(lVar17 + 0x1b0) != '\0')) {
      plVar9 = (long *)FUN_0068b3fc(0x30);
      plVar9[2] = 0;
      puVar1 = PTR_DAT_01997388 + 0x10;
      plVar9[1] = 0;
      *plVar9 = (long)puVar1;
      plVar12 = plVar9 + 4;
      *plVar12 = 0;
      plVar18 = plVar9 + 3;
      *plVar18 = (long)plVar12;
      plVar9[5] = 0;
                    /* try { // try from 0069b9d0 to 0069b9d3 has its CatchHandler @ 0069c0c4 */
      lVar10 = FUN_017653d8();
      if (lVar20 != 0) {
        lVar21 = lVar14 + lVar20 * 0x70;
        lVar20 = -1;
        lVar25 = -1;
        do {
          lVar29 = *(long *)(lVar14 + 0x68);
          lVar22 = lVar10;
          lVar23 = lVar20;
          lVar24 = lVar25;
          if (lVar29 != 0) {
            uVar13 = *(ulong *)(lVar14 + 0x50);
            uVar2 = *(ulong *)(lVar14 + 0x58);
            uVar28 = (ulong)*(int *)(lVar14 + 8);
            lVar23 = *(long *)(lVar14 + 0x28);
            if (*(long *)(lVar14 + 0x28) < 0) {
              lVar23 = lVar20;
            }
            lVar24 = *(long *)(lVar14 + 0x38);
            if (*(long *)(lVar14 + 0x38) < 0) {
              lVar24 = lVar25;
            }
            lVar22 = *(long *)(lVar14 + 0x40);
            if (*(long *)(lVar14 + 0x40) < 0) {
              lVar22 = lVar10;
            }
                    /* try { // try from 0069ba48 to 0069ba53 has its CatchHandler @ 0069c13c */
            puVar11 = (undefined8 *)FUN_0068b3fc(0x38);
            plVar15 = (long *)*plVar12;
            puVar11[4] = uVar28;
            puVar11[5] = uVar13 >> 0x10 & 0xffff0000 | uVar13 & 0xffff | (uVar2 & 0xffff) << 0x20 |
                         0x101000000000000;
            puVar11[6] = lVar29;
            plVar16 = plVar12;
            plVar19 = plVar12;
            if (plVar15 == (long *)0x0) {
LAB_0069babc:
              lVar20 = *plVar19;
            }
            else {
              do {
                while (plVar16 = plVar15, (ulong)plVar16[4] <= uVar28) {
                  if (uVar28 <= (ulong)plVar16[4]) goto LAB_0069babc;
                  plVar19 = plVar16 + 1;
                  plVar15 = (long *)*plVar19;
                  if ((long *)*plVar19 == (long *)0x0) goto LAB_0069babc;
                }
                plVar15 = (long *)*plVar16;
                plVar19 = plVar16;
              } while ((long *)*plVar16 != (long *)0x0);
              lVar20 = *plVar16;
            }
            if (lVar20 == 0) {
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = plVar16;
              *plVar19 = (long)puVar11;
              if (*(long *)*plVar18 != 0) {
                *plVar18 = *(long *)*plVar18;
                puVar11 = (undefined8 *)*plVar19;
              }
              FUN_0068b434(plVar9[4],puVar11);
              plVar9[5] = plVar9[5] + 1;
            }
            else {
              free(puVar11);
            }
          }
          lVar14 = lVar14 + 0x70;
          lVar10 = lVar22;
          lVar20 = lVar23;
          lVar25 = lVar24;
        } while (lVar14 != lVar21);
        if (-1 < lVar23) {
          lVar14 = *(long *)(lVar17 + 0x1b8);
          if ((-1 < lVar14) &&
             ((dVar30 = (double)lVar23 / 1000000000.0 - (double)lVar14 / 1000000000.0, 1.0 < dVar30
              || (dVar30 < 0.0)))) {
            if ((PTR_PTR_019972e0[0x10] & 0xe) != 0) {
                    /* try { // try from 0069bb64 to 0069bb83 has its CatchHandler @ 0069c0ac */
              FUN_0069c210(PTR_PTR_019972e0,2,
                           "Reset tracked objects due to non contiguous timestamps received, last={}, now={}"
                           ,0x50,lVar14,lVar23);
            }
                    /* try { // try from 0069bb8c to 0069bb8f has its CatchHandler @ 0069c0b0 */
            FUN_00713834(*(undefined8 *)(lVar17 + 0x20));
          }
          *(long *)(lVar17 + 0x1b8) = lVar23;
          if (*(long **)(lVar17 + 0x30) == (long *)0x0) {
LAB_0069c074:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
                    /* try { // try from 0069bba8 to 0069bbbf has its CatchHandler @ 0069c0c0 */
          plVar12 = (long *)(**(code **)(**(long **)(lVar17 + 0x30) + 0xe8))();
          (**(code **)(*plVar12 + 0x18))(&local_560,plVar12,lVar23);
          if ((long)local_558 < 0) {
            if (*(long **)(lVar17 + 0x30) == (long *)0x0) goto LAB_0069c074;
                    /* try { // try from 0069bbdc to 0069bbef has its CatchHandler @ 0069c0b8 */
            plVar12 = (long *)(**(code **)(**(long **)(lVar17 + 0x30) + 0xe8))();
            (**(code **)(*plVar12 + 0x10))(&local_560);
          }
          puVar1 = PTR_PTR_019972e0;
          dVar30 = (double)CONCAT44(uStack_544,uStack_548);
          dVar6 = (double)CONCAT44(local_534,uStack_538);
          dVar5 = (double)CONCAT44(local_53c,uStack_540);
          dVar7 = (double)CONCAT44(uStack_52c,uStack_530);
          if (local_560._4_4_ == 2) {
            if (*(long **)(lVar17 + 0x30) == (long *)0x0) goto LAB_0069c074;
                    /* try { // try from 0069bc24 to 0069bc3b has its CatchHandler @ 0069c0bc */
            plVar12 = (long *)(**(code **)(**(long **)(lVar17 + 0x30) + 0xe8))();
            (**(code **)(*plVar12 + 0x28))(&local_c0);
            local_558 = (long *)0x0;
            local_560 = (long *)0x0;
            local_534 = 0;
            uStack_530 = 0;
            local_53c = 0;
            uStack_538 = 0;
            uStack_52c = 0;
            uStack_544 = 0;
            uStack_540 = 0;
            local_388 = 0xffffffffffffffff;
            local_324 = 0;
            local_314 = 0;
            local_b0 = -local_b0;
            dVar33 = SQRT(local_b0 * local_b0 + local_c0 * local_c0 +
                          local_a8 * local_a8 + dStack_b8 * dStack_b8);
            dVar34 = -local_c0 / dVar33;
            dVar35 = -dStack_b8 / dVar33;
            local_b0 = local_b0 / dVar33;
            local_a8 = local_a8 / dVar33;
            dVar36 = local_90 * dVar34 - local_a0 * local_b0;
            dVar37 = local_a0 * dVar35 - dStack_98 * dVar34;
            dVar33 = dStack_98 * local_b0 - local_90 * dVar35;
            dStack_e8 = ((dVar6 * local_a8 - local_550 * dVar34) - dVar30 * dVar35) -
                        dVar5 * local_b0;
            dVar37 = dVar37 + dVar37;
            dStack_f8 = (dVar5 * dVar34 + dVar6 * dVar35 + dVar30 * local_a8) - local_550 * local_b0
            ;
            local_100 = (dVar6 * dVar34 + local_550 * local_a8 + dVar30 * local_b0) - dVar5 * dVar35
            ;
            local_f0 = (dVar6 * local_b0 + dVar5 * local_a8 + local_550 * dVar35) - dVar30 * dVar34;
            dVar33 = dVar33 + dVar33;
            dVar36 = dVar36 + dVar36;
            dVar31 = -local_a0 + dVar33 * local_a8 + (dVar37 * dVar35 - local_b0 * dVar36);
            dVar32 = -dStack_98 + dVar36 * local_a8 + (local_b0 * dVar33 - dVar37 * dVar34);
            dVar33 = (dVar37 * local_a8 - local_90) + (dVar34 * dVar36 - dVar35 * dVar33);
            dVar36 = SQRT(local_f0 * local_f0 + local_100 * local_100 +
                          dStack_e8 * dStack_e8 + dStack_f8 * dStack_f8);
            dVar34 = dVar30 * dVar33 - dVar5 * dVar32;
            dVar35 = dVar5 * dVar31 - dVar33 * local_550;
            dVar37 = local_550 * dVar32 - dVar30 * dVar31;
            local_100 = local_100 / dVar36;
            dStack_f8 = dStack_f8 / dVar36;
            local_f0 = local_f0 / dVar36;
            dStack_e8 = dStack_e8 / dVar36;
            dVar37 = dVar37 + dVar37;
            dVar34 = dVar34 + dVar34;
            dVar35 = dVar35 + dVar35;
            local_d0 = local_520 + dVar33 + dVar37 * dVar6 + (local_550 * dVar35 - dVar30 * dVar34);
            local_e0 = dVar7 + dVar31 + dVar34 * dVar6 + (dVar30 * dVar37 - dVar5 * dVar35);
            dStack_d8 = dStack_528 + dVar32 + dVar35 * dVar6 + (dVar5 * dVar34 - dVar37 * local_550)
            ;
            local_30c = 0;
            local_31c = 0;
            local_168 = 0xffffffffffffffff;
            if (*(long **)(lVar17 + 0x38) != (long *)0x0) {
                    /* try { // try from 0069be20 to 0069be33 has its CatchHandler @ 0069c0b4 */
              plVar12 = (long *)(**(code **)(**(long **)(lVar17 + 0x38) + 0x80))();
              (**(code **)(*plVar12 + 0x10))(&local_9b8);
              plVar12 = local_558;
              local_558 = local_9b0;
              local_560 = local_9b8;
              local_9b8 = (long *)0x0;
              local_9b0 = (long *)0x0;
              if ((plVar12 != (long *)0x0) &&
                 (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar14 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_01910a4c(plVar12);
              }
              memcpy(&local_550,auStack_9a8,0x448);
              plVar12 = local_9b0;
              if ((local_9b0 != (long *)0x0) &&
                 (lVar14 = FUN_0192a880(0xffffffffffffffff,local_9b0 + 1), lVar14 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_01910a4c(plVar12);
              }
            }
            puVar3 = *(undefined8 **)(lVar17 + 0x198);
            plVar12 = local_558;
            for (puVar11 = *(undefined8 **)(lVar17 + 400); local_558 = plVar12, puVar11 != puVar3;
                puVar11 = puVar11 + 1) {
                    /* try { // try from 0069bf14 to 0069bf17 has its CatchHandler @ 0069c104 */
              uVar13 = FUN_00713718(*(undefined8 *)(lVar17 + 0x20),*puVar11);
              if ((uVar13 & 1) != 0) {
                uVar26 = *(undefined8 *)(lVar17 + 0x20);
                uVar27 = *puVar11;
                local_9b8 = plVar18;
                local_9b0 = plVar9;
                FUN_0192a820(1,plVar9 + 1);
                    /* try { // try from 0069bf3c to 0069bf63 has its CatchHandler @ 0069c0cc */
                FUN_00714944(uVar26,uVar27,&local_9b8,&local_100,&local_560,lVar23,lVar24,lVar22,
                             *(undefined8 *)(lVar17 + 0x250));
                plVar12 = local_9b0;
                if ((local_9b0 != (long *)0x0) &&
                   (lVar14 = FUN_0192a880(0xffffffffffffffff,local_9b0 + 1), lVar14 == 0)) {
                  (**(code **)(*plVar12 + 0x10))(plVar12);
                  FUN_01910a4c(plVar12);
                }
              }
              plVar12 = local_558;
            }
            if ((plVar12 != (long *)0x0) &&
               (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar17 == 0)) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              FUN_01910a4c(plVar12);
            }
          }
          else if (2 < (*(uint *)(PTR_PTR_019972e0 + 0x10) & 0xf)) {
            if (((DAT_019b2210 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019b2210), iVar8 != 0)) {
              DAT_019b2238 = _UNK_00415818;
              DAT_019b2230 = _DAT_00415810;
              FUN_01921464(&DAT_019b2210);
            }
            lVar14 = FUN_018f5418();
            lVar17 = DAT_019b2230;
            if ((DAT_019b2230 <= lVar14) &&
               (lVar14 = FUN_0192a4f0(DAT_019b2230,DAT_019b2238 + lVar14), lVar14 == lVar17)) {
                    /* try { // try from 0069c000 to 0069c013 has its CatchHandler @ 0069c0a8 */
              thunk_FUN_01849690(3,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                                 "No HMD prediction for Object Tracking",0x25);
            }
          }
        }
      }
      lVar17 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1);
      if (lVar17 == 0) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0069c174  FUN_0069c174  size=72

long FUN_0069c174(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech20ObjectTrackingEngine20getImageDataCallbackEvE3$_1")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN8coretech20ObjectTrackingEngine20getImageDataCallbackEvE3$_1"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0069c1bc  FUN_0069c1bc  size=12

undefined ** FUN_0069c1bc(void)

{
  return &PTR_PTR_0192d5c8;
}


// ==== 0069c1c8  FUN_0069c1c8  size=20

void FUN_0069c1c8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997388 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0069c1dc  FUN_0069c1dc  size=40

void FUN_0069c1dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01997388 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0069c328  FUN_0069c328  size=368

void FUN_0069c328(ulong *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  ulong local_50 [3];
  undefined8 uStack_38;
  ulong local_30;
  undefined8 uStack_28;
  
  pcVar4 = (char *)*param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    lVar10 = 0;
    do {
      lVar2 = lVar10;
      if (pcVar4[lVar10] == '}') break;
      lVar10 = lVar10 + 1;
      lVar2 = lVar1;
    } while (lVar1 != lVar10);
    if (pcVar4 + lVar2 != pcVar4) {
      if (*pcVar4 != '.') {
LAB_0069c484:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(param_2,"invalid time format");
      }
      *param_2 = (long)(pcVar4 + 1);
      param_2[1] = lVar1 + -1;
      if (8 < (byte)pcVar4[1] - 0x31) goto LAB_0069c484;
      uVar8 = (ulong)((byte)pcVar4[1] - 0x30);
      *param_2 = (long)(pcVar4 + 2);
      param_2[1] = lVar1 + -2;
      uVar7 = *param_1;
      goto joined_r0x0069c3e0;
    }
  }
  uVar8 = 9;
  *param_2 = (long)pcVar4;
  param_2[1] = lVar1;
  uVar7 = *param_1;
joined_r0x0069c3e0:
  if ((long)uVar7 < 0) {
    uVar11 = *param_3;
    pcVar4 = "<invalid>";
    uVar5 = 9;
    uVar6 = 0;
  }
  else {
    local_50[0] = uVar7 / 1000000000;
    local_50[2] = uVar7 % 1000000000;
    if ((char)uVar8 < '\t') {
      iVar9 = ((uint)uVar8 & 0xff) - 9;
      do {
        local_50[2] = (long)local_50[2] / 10;
        bVar3 = iVar9 != -1;
        iVar9 = iVar9 + 1;
      } while (bVar3);
    }
    uVar11 = *param_3;
    local_30 = uVar8 & 0xff;
    pcVar4 = "{}.{:0{}} [sec]";
    uVar5 = 0xf;
    uVar6 = 0x133;
    local_50[1] = 0;
    uStack_38 = 0;
    uStack_28 = 0;
  }
  FUN_0068fde8(uVar11,pcVar4,uVar5,uVar6,local_50,0);
  *param_3 = uVar11;
  return;
}


// ==== 0069f0b8  _INIT_12  size=64

void _INIT_12(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01997408;
  if ((*PTR_DAT_01997408 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01997410);
    puVar2 = PTR_DAT_01997418;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0069f0f8  FUN_0069f0f8  size=176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069f0f8(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [24];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 0069f13c to 0069f187 has its CatchHandler @ 0069f188 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,0,auStack_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 0069f13c with catch @ 0069f188 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0069f1a8  FUN_0069f1a8  size=512

void FUN_0069f1a8(ulong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_68 [2];
  long local_58;
  long lStack_50;
  undefined8 *local_48;
  
  puVar4 = (undefined1 *)FUN_01804624();
  local_58 = param_2[2];
  puVar1 = puVar4 + 0x12;
  do {
    uVar7 = param_2[3];
    uVar16 = (long)puVar1 - (long)puVar4;
    if (uVar7 < uVar16 + local_58) {
      (**(code **)*param_2)(param_2);
      local_58 = param_2[2];
      uVar7 = param_2[3];
    }
    uVar7 = uVar7 - local_58;
    uVar2 = uVar7;
    if (uVar16 <= uVar7) {
      uVar2 = uVar16;
    }
    if (uVar2 != 0) {
      lVar9 = param_2[1];
      puVar8 = (undefined1 *)(lVar9 + local_58);
      puVar11 = puVar4;
      uVar13 = uVar2;
      if ((uVar2 < 8) ||
         ((puVar8 < puVar4 + uVar2 && (puVar4 < (undefined1 *)(lVar9 + local_58 + uVar2))))) {
LAB_0069f308:
        do {
          uVar13 = uVar13 - 1;
          *puVar8 = *puVar11;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar13 != 0);
      }
      else if (uVar2 < 0x20) {
        uVar14 = 0;
LAB_0069f2b8:
        if (uVar7 <= uVar16) {
          uVar16 = uVar7;
        }
        uVar7 = uVar16 & 0xfffffffffffffff8;
        puVar8 = puVar8 + uVar7;
        lVar15 = uVar14 - uVar7;
        puVar10 = (undefined8 *)(lVar9 + local_58 + uVar14);
        puVar12 = (undefined8 *)(puVar4 + uVar14);
        do {
          lVar15 = lVar15 + 8;
          *puVar10 = *puVar12;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar15 != 0);
        puVar11 = puVar4 + uVar7;
        uVar13 = uVar2 - uVar7;
        if (uVar16 != uVar7) goto LAB_0069f308;
      }
      else {
        uVar14 = uVar2 & 0xffffffffffffffe0;
        puVar10 = (undefined8 *)(lVar9 + local_58 + 0x10);
        puVar12 = (undefined8 *)(puVar4 + 0x10);
        uVar13 = uVar14;
        do {
          puVar3 = puVar12 + -1;
          uVar6 = puVar12[-2];
          uVar18 = puVar12[1];
          uVar17 = *puVar12;
          uVar13 = uVar13 - 0x20;
          puVar12 = puVar12 + 4;
          puVar10[-1] = *puVar3;
          puVar10[-2] = uVar6;
          puVar10[1] = uVar18;
          *puVar10 = uVar17;
          puVar10 = puVar10 + 4;
        } while (uVar13 != 0);
        if (uVar2 != uVar14) {
          if ((uVar2 & 0x18) == 0) {
            puVar8 = puVar8 + uVar14;
            puVar11 = puVar4 + uVar14;
            uVar13 = uVar2 & 0x1f;
            goto LAB_0069f308;
          }
          goto LAB_0069f2b8;
        }
      }
      local_58 = param_2[2];
    }
    puVar4 = puVar4 + uVar2;
    local_58 = local_58 + uVar2;
    param_2[2] = local_58;
    if (puVar4 == puVar1) {
      if ((param_1 & 1) == 0) {
        pcVar5 = "{}: ";
        uVar6 = 4;
      }
      else {
        pcVar5 = "Check \'{}\' failed: ";
        uVar6 = 0x13;
      }
      local_68[0] = PTR_DAT_01997350 + 0x10;
      uStack_78 = 0;
      local_80 = param_3;
      lStack_50 = local_58;
      local_48 = param_2;
      FUN_0068fde8(local_68,pcVar5,uVar6,0xc,&local_80,0);
      return;
    }
  } while( true );
}


// ==== 0069f400  FUN_0069f400  size=40

void FUN_0069f400(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0192d910;
  puVar1[1] = uVar2;
  return;
}


// ==== 0069f428  FUN_0069f428  size=24

void FUN_0069f428(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0192d910;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0069f780  FUN_0069f780  size=48

void FUN_0069f780(void)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_01920e78(8);
  *plVar1 = (long)(PTR_DAT_01997420 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar1,PTR_PTR_01997428,PTR_FUN_01997430);
}


// ==== 0069f7c8  FUN_0069f7c8  size=40

void FUN_0069f7c8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0192d9d0;
  puVar1[1] = uVar2;
  return;
}


// ==== 0069f7f0  FUN_0069f7f0  size=24

void FUN_0069f7f0(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0192d9d0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 006a0064  FUN_006a0064  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a0064(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006a00d4 to 006a00ff has its CatchHandler @ 006a0144 */
  local_130 = param_5;
  uStack_128 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x4d,&local_130,0);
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


// ==== 006a044c  FUN_006a044c  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a044c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006a04bc to 006a04e7 has its CatchHandler @ 006a052c */
  local_130 = param_5;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x34,&local_130,0);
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


// ==== 006a054c  FUN_006a054c  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a054c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006a05bc to 006a05e7 has its CatchHandler @ 006a062c */
  local_130 = param_5;
  local_120 = param_6;
  uStack_118 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd4,&local_130,0);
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


// ==== 006a1930  _INIT_14  size=64

void _INIT_14(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019974a0;
  if ((*PTR_DAT_019974a0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019974a8);
    puVar2 = PTR_DAT_019974b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006a1e08  FUN_006a1e08  size=248

void FUN_006a1e08(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019974e0 + 0x10);
  puVar3 = PTR_FUN_019974f8;
  puVar2 = PTR_DAT_019974f0;
  puVar1 = PTR_DAT_019974e8;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 006a1e8c to 006a1e9b has its CatchHandler @ 006a1f00 */
      FUN_006a1f68(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 006a1f68  FUN_006a1f68  size=172

undefined1  [16] FUN_006a1f68(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 006a1fac to 006a1fb3 has its CatchHandler @ 006a2014 */
    FUN_01911874(puVar4 + 4,param_3);
    uVar2 = *(undefined8 *)(param_3 + 0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[7] = uVar2;
    puVar4[2] = local_28;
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


// ==== 006a2028  _INIT_16  size=136

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_16(void)

{
  byte local_38 [16];
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  DAT_019b2568 = 0;
  FUN_017c7f5c(0x19b2590);
  DAT_019b25c0 = 0x7ff8000000000000;
  local_38[0] = 0xe;
  local_20 = local_38;
  local_38[1] = 100;
  local_38[2] = 0x65;
  local_38[3] = 0x66;
  local_38[4] = 0x61;
  local_38[5] = 0x75;
  local_38[6] = 0x6c;
  local_38[7] = 0x74;
  local_38[8] = 0;
  uRam00000000019b2588 = 0x7ff8000000000000;
  _DAT_019b2580 = 0x7ff8000000000000;
  uRam00000000019b25b8 = 0x7ff8000000000000;
  _DAT_019b25b0 = 0x7ff8000000000000;
  uStack_18 = 1;
                    /* try { // try from 006a2088 to 006a2093 has its CatchHandler @ 006a20b0 */
  FUN_006a1e08(&DAT_019b2570,&local_20);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 006a20cc  FUN_006a20cc  size=28

long FUN_006a20cc(long param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    return param_1 + 0x21;
  }
  return *(long *)(param_1 + 0x30);
}


// ==== 006a20e8  FUN_006a20e8  size=220

void FUN_006a20e8(void)

{
  byte bVar1;
  
  if ((DAT_019b32f8 & 1) == 0) {
    bVar1 = DAT_019b32e0 & 1;
  }
  else {
    free(DAT_019b3308);
    bVar1 = DAT_019b32e0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019b32f0);
  }
  if ((DAT_019b32c8 & 1) != 0) {
    free(DAT_019b32d8);
  }
  if ((DAT_019b32b0 & 1) != 0) {
    free(DAT_019b32c0);
  }
  if ((DAT_019b3298 & 1) != 0) {
    free(DAT_019b32a8);
  }
  if ((DAT_019b3280 & 1) == 0) {
    return;
  }
  free(DAT_019b3290);
  return;
}


// ==== 006a21c4  FUN_006a21c4  size=220

void FUN_006a21c4(void)

{
  byte bVar1;
  
  if ((DAT_019b3388 & 1) == 0) {
    bVar1 = DAT_019b3370 & 1;
  }
  else {
    free(DAT_019b3398);
    bVar1 = DAT_019b3370 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019b3380);
  }
  if ((DAT_019b3358 & 1) != 0) {
    free(DAT_019b3368);
  }
  if ((DAT_019b3340 & 1) != 0) {
    free(DAT_019b3350);
  }
  if ((DAT_019b3328 & 1) != 0) {
    free(DAT_019b3338);
  }
  if ((DAT_019b3310 & 1) == 0) {
    return;
  }
  free(DAT_019b3320);
  return;
}


// ==== 006a467c  _INIT_17  size=64

void _INIT_17(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019978b8;
  if ((*PTR_DAT_019978b8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019978c0);
    puVar2 = PTR_DAT_019978c8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006a46bc  _INIT_18  size=64

void _INIT_18(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019978d0;
  if ((*PTR_DAT_019978d0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019978d8);
    puVar2 = PTR_DAT_019978e0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006a9400  FUN_006a9400  size=464

byte FUN_006a9400(long param_1,byte *param_2,byte param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  code *pcVar9;
  byte local_74 [4];
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar8 = *(long *)(param_1 + 0xc0);
  if (lVar8 == 0) {
    lVar8 = *(long *)(param_1 + 0x10);
    if (lVar8 == 0) {
      pcVar7 = "(registry) != nullptr";
LAB_006a95b8:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,pcVar7,&DAT_0040e0d9,0);
    }
    lVar5 = FUN_006a0d84(lVar8);
    *(long *)(param_1 + 0xc0) = lVar5;
    if (lVar5 == 0) {
      pcVar7 = "(platformServices_) != nullptr";
      goto LAB_006a95b8;
    }
    uVar6 = FUN_006a0b7c(lVar8);
    lVar8 = *(long *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 200) = uVar6;
    plVar4 = *(long **)(lVar8 + 0x100);
    if (plVar4 != (long *)0x0) goto LAB_006a9434;
LAB_006a948c:
    local_50 = (long *)0x0;
LAB_006a9490:
    if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 006a94a8 to 006a94bb has its CatchHandler @ 006a95d4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                         "Gatekeeper querying not available",0x21);
    }
  }
  else {
    plVar4 = *(long **)(lVar8 + 0x100);
    if (plVar4 == (long *)0x0) goto LAB_006a948c;
LAB_006a9434:
    if ((long *)(lVar8 + 0xe0) == plVar4) {
      local_50 = local_70;
      (**(code **)(*plVar4 + 0x18))(plVar4,local_70);
    }
    else {
      local_50 = (long *)(**(code **)(*plVar4 + 0x10))();
    }
    if (local_50 == (long *)0x0) goto LAB_006a9490;
    local_74[0] = param_3 & 1;
                    /* try { // try from 006a94f0 to 006a94fb has its CatchHandler @ 006a95d8 */
    param_3 = (**(code **)(*local_50 + 0x30))(local_50,param_2,local_74);
    if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 006a9530 to 006a954f has its CatchHandler @ 006a95d0 */
      FUN_006a0e74(PTR_PTR_019978d8,3,"GK check: \'{}\': {}",0x12,pbVar2,uVar1,param_3 & 1);
    }
  }
  if (local_70 == local_50) {
    pcVar9 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_006a957c;
    pcVar9 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar9)();
LAB_006a957c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3 & 1;
}


// ==== 006b1e3c  FUN_006b1e3c  size=392

undefined8 FUN_006b1e3c(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  if (param_1[7] != 0) {
    uVar2 = param_1[8];
    uVar7 = (param_1[7] + param_1[9]) - 1;
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar7 / uVar2;
    }
    if (param_2 <= *(long *)(param_1[6] + (uVar7 - uVar4 * uVar2) * 8)) {
      auVar11 = FUN_006b1fc4(param_1 + 6,param_2);
      plVar6 = auVar11._8_8_;
      lVar9 = auVar11._0_8_;
      if (lVar9 != param_1[7]) {
        lVar1 = lVar9 + 1;
        if (lVar1 == param_1[7]) {
          uVar2 = plVar6[2];
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = (ulong)(plVar6[3] + lVar9) / uVar2;
          }
          puVar8 = (undefined8 *)(*param_1 + ((plVar6[3] + lVar9) - uVar4 * uVar2) * 0x50);
          uVar10 = *puVar8;
          local_30 = puVar8[2];
          local_28 = *(undefined4 *)(puVar8 + 3);
          param_3[1] = puVar8[1];
          *param_3 = uVar10;
        }
        else {
          uVar4 = plVar6[2];
          uVar2 = plVar6[3] + lVar9;
          uVar7 = 0;
          if (uVar4 != 0) {
            uVar7 = uVar2 / uVar4;
          }
          lVar9 = uVar2 - uVar7 * uVar4;
          puVar8 = (undefined8 *)(*param_1 + lVar9 * 0x50);
          uStack_58 = puVar8[1];
          local_60 = *puVar8;
          uVar2 = plVar6[3] + lVar1;
          uVar7 = 0;
          if (uVar4 != 0) {
            uVar7 = uVar2 / uVar4;
          }
          lVar9 = *(long *)(*plVar6 + lVar9 * 8);
          local_48 = *(undefined4 *)(puVar8 + 3);
          local_50 = puVar8[2];
          uVar3 = plVar6[2];
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = (ulong)(plVar6[3] + lVar1) / uVar3;
          }
          puVar8 = (undefined8 *)(*param_1 + ((plVar6[3] + lVar1) - uVar5 * uVar3) * 0x50);
          uStack_78 = puVar8[1];
          local_80 = *puVar8;
          local_68 = *(undefined4 *)(puVar8 + 3);
          local_70 = puVar8[2];
          FUN_006b211c(&local_40,
                       ((double)(param_2 - lVar9) / 1000000000.0) /
                       ((double)(*(long *)(*plVar6 + (uVar2 - uVar7 * uVar4) * 8) - lVar9) /
                       1000000000.0),&local_60,&local_80);
          param_3[1] = uStack_38;
          *param_3 = local_40;
        }
        param_3[2] = local_30;
        *(undefined4 *)(param_3 + 3) = local_28;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 006b1fc4  FUN_006b1fc4  size=344

undefined1  [16] FUN_006b1fc4(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar8 = param_1[1];
  if (uVar8 == 0) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = param_1;
    return auVar6 << 0x40;
  }
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar7 = uVar8 - 1;
  lVar9 = *param_1;
  uVar11 = 0;
  if (uVar2 != 0) {
    uVar11 = (uVar3 + uVar7) / uVar2;
  }
  lVar10 = *(long *)(lVar9 + ((uVar3 + uVar7) - uVar11 * uVar2) * 8);
  if (param_2 <= lVar10) {
    uVar11 = 0;
    if (uVar2 != 0) {
      uVar11 = uVar3 / uVar2;
    }
    lVar12 = *(long *)(lVar9 + (uVar3 - uVar11 * uVar2) * 8);
    if (lVar12 < param_2) {
      uVar11 = (ulong)((((double)(param_2 - lVar12) / 1000000000.0) * (double)uVar8) /
                      ((double)(lVar10 - lVar12) / 1000000000.0));
      if (uVar8 <= uVar11) {
        uVar11 = uVar7;
      }
      uVar11 = (ulong)(int)uVar11;
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = (uVar11 + uVar3) / uVar2;
      }
      lVar10 = *(long *)(lVar9 + ((uVar11 + uVar3) - uVar4 * uVar2) * 8);
      if (lVar10 != param_2) {
        if (param_2 < lVar10) {
          uVar4 = uVar11;
          do {
            uVar11 = uVar4;
            if (uVar11 == 0) goto LAB_006b20e4;
            uVar1 = (uVar3 - 1) + uVar11;
            uVar5 = 0;
            if (uVar2 != 0) {
              uVar5 = uVar1 / uVar2;
            }
            uVar4 = uVar11 - 1;
          } while (param_2 <= *(long *)(lVar9 + (uVar1 - uVar5 * uVar2) * 8));
        }
        else {
          do {
            if (uVar7 <= uVar11) goto LAB_006b20e4;
            uVar4 = uVar3 + 1 + uVar11;
            uVar1 = 0;
            if (uVar2 != 0) {
              uVar1 = uVar4 / uVar2;
            }
            uVar11 = uVar11 + 1;
          } while (*(long *)(lVar9 + (uVar4 - uVar1 * uVar2) * 8) < param_2);
        }
      }
    }
    else {
      uVar11 = 0;
    }
    if (uVar11 != uVar8) {
      uVar7 = 0;
      if (uVar2 != 0) {
        uVar7 = (uVar3 + uVar11) / uVar2;
      }
      if (*(long *)(lVar9 + ((uVar3 + uVar11) - uVar7 * uVar2) * 8) == param_2) {
        auVar13._8_8_ = param_1;
        auVar13._0_8_ = uVar11;
        return auVar13;
      }
      uVar7 = uVar8;
      if (uVar11 != 0) {
        uVar7 = uVar11 - 1;
      }
    }
  }
LAB_006b20e4:
  auVar14._8_8_ = param_1;
  auVar14._0_8_ = uVar7;
  return auVar14;
}


// ==== 006b211c  FUN_006b211c  size=764

void FUN_006b211c(undefined8 *param_1,double param_2,float *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  float fVar35;
  undefined1 auVar34 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  float local_88;
  undefined1 local_80 [32];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 local_40 [8];
  float local_38;
  float fStack_34;
  undefined8 local_30;
  float local_28;
  
  fVar9 = -(float)*(undefined8 *)param_3;
  fVar10 = -(float)((ulong)*(undefined8 *)param_3 >> 0x20);
  fVar12 = -param_3[2];
  fVar11 = param_3[3];
  fVar21 = *(float *)(param_4 + 3);
  fVar22 = (float)param_4[2];
  fVar24 = (float)((ulong)param_4[2] >> 0x20);
  auVar14._0_4_ = fVar9 * fVar9;
  auVar14._4_4_ = fVar10 * fVar10;
  auVar14._8_4_ = fVar12 * fVar12;
  auVar14._12_4_ = fVar11 * fVar11;
  auVar32 = NEON_ext(auVar14,auVar14,8,1);
  fVar13 = SQRT(auVar14._0_4_ + auVar14._4_4_ + auVar32._0_4_ + auVar32._4_4_);
  fVar15 = param_3[4];
  fVar17 = *(float *)(param_4 + 1);
  fVar19 = *(float *)((long)param_4 + 0xc);
  fVar9 = fVar9 / fVar13;
  fVar10 = fVar10 / fVar13;
  fVar12 = fVar12 / fVar13;
  fVar11 = fVar11 / fVar13;
  auVar32._4_4_ = fVar10;
  auVar32._0_4_ = fVar9;
  auVar32._8_4_ = fVar12;
  auVar32._12_4_ = fVar11;
  auVar34._4_4_ = fVar10;
  auVar34._0_4_ = fVar9;
  auVar34._8_4_ = fVar12;
  auVar34._12_4_ = fVar11;
  auVar32 = NEON_ext(auVar32,auVar34,8,1);
  auVar1._4_4_ = fVar10;
  auVar1._0_4_ = fVar9;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar11;
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar9;
  auVar2._8_4_ = fVar12;
  auVar2._12_4_ = fVar11;
  auVar34 = NEON_ext(auVar1,auVar2,4,1);
  fVar31 = auVar32._0_4_;
  fVar33 = auVar34._0_4_;
  fVar35 = auVar34._4_4_;
  fVar23 = (float)((ulong)*(undefined8 *)(param_3 + 5) >> 0x20);
  fVar25 = (float)((ulong)*param_4 >> 0x20);
  dVar28 = (double)CONCAT44(fVar35 * fVar22,fVar33 * fVar21) -
           (double)CONCAT44(fVar9 * fVar21,fVar31 * fVar24);
  fVar13 = (float)*(undefined8 *)(param_3 + 5);
  fVar18 = (float)*param_4;
  fVar16 = fVar15 * fVar10 - fVar13 * fVar9;
  fVar16 = fVar16 + fVar16;
  fVar30 = (fVar11 * fVar18 + fVar19 * fVar9 + fVar17 * fVar10) - fVar12 * fVar25;
  dVar7 = (double)CONCAT44(fVar23 * fVar9,fVar13 * fVar31) -
          (double)CONCAT44(fVar15 * fVar35,fVar23 * fVar33);
  fVar26 = fVar9 * fVar24 - fVar10 * fVar22;
  fVar20 = ((fVar19 * fVar11 - fVar9 * fVar18) - fVar10 * fVar25) - fVar17 * fVar12;
  fVar27 = SUB84(dVar28,0);
  fVar29 = (float)((ulong)dVar28 >> 0x20);
  fVar27 = fVar27 + fVar27;
  fVar29 = fVar29 + fVar29;
  fVar26 = fVar26 + fVar26;
  fVar12 = SUB84(dVar7,0);
  fVar8 = (float)((ulong)dVar7 >> 0x20);
  fVar12 = fVar12 + fVar12;
  fVar8 = fVar8 + fVar8;
  dVar7 = (double)CONCAT44(fVar17 * fVar11 + fVar35 * fVar19 + fVar25 * fVar9,
                           fVar25 * fVar11 + fVar33 * fVar19 + fVar18 * fVar31) -
          (double)CONCAT44(fVar18 * fVar10,fVar9 * fVar17);
  fVar25 = SUB84(dVar7,0);
  fVar19 = (float)((ulong)dVar7 >> 0x20);
  dVar7 = (double)CONCAT44(fVar35 * fVar27,fVar33 * fVar26) -
          (double)CONCAT44(fVar9 * fVar26,fVar31 * fVar29);
  dVar28 = (double)CONCAT44(fVar35 * fVar12,fVar33 * fVar16) -
           (double)CONCAT44(fVar9 * fVar16,fVar31 * fVar8);
  fVar17 = fVar30 * fVar30;
  fVar18 = fVar25 * fVar25;
  local_88 = (fVar9 * fVar8 - fVar10 * fVar12) + (fVar16 * fVar11 - fVar23) +
             (fVar9 * fVar29 - fVar10 * fVar27) + fVar21 + fVar26 * fVar11;
  auVar3._4_4_ = fVar18;
  auVar3._0_4_ = fVar17;
  auVar3._8_4_ = fVar19 * fVar19;
  auVar3._12_4_ = fVar20 * fVar20;
  auVar4._4_4_ = fVar18;
  auVar4._0_4_ = fVar17;
  auVar4._8_4_ = fVar19 * fVar19;
  auVar4._12_4_ = fVar20 * fVar20;
  auVar32 = NEON_ext(auVar3,auVar4,8,1);
  local_90 = CONCAT44(-fVar13 + fVar8 * fVar11 + (float)((ulong)dVar28 >> 0x20) +
                      fVar24 + fVar29 * fVar11 + (float)((ulong)dVar7 >> 0x20),
                      -fVar15 + fVar12 * fVar11 + SUB84(dVar28,0) +
                      fVar22 + fVar27 * fVar11 + SUB84(dVar7,0));
  fVar13 = SQRT(fVar17 + fVar18 + auVar32._0_4_ + auVar32._4_4_);
  uStack_98 = CONCAT44(fVar20 / fVar13,fVar19 / fVar13);
  local_a0 = CONCAT44(fVar25 / fVar13,fVar30 / fVar13);
  FUN_006b2738(local_80,&local_a0);
  fVar13 = (float)param_2;
  local_60 = CONCAT44(SUB84(local_80._0_8_,4) * fVar13,(float)local_80._0_8_ * fVar13);
  uStack_58 = CONCAT44(SUB84(local_80._8_8_,4) * fVar13,(float)local_80._8_8_ * fVar13);
  local_50 = CONCAT44(SUB84(local_80._16_8_,4) * fVar13,(float)local_80._16_8_ * fVar13);
  FUN_006b2418(local_40,&local_60);
  fVar13 = param_3[3];
  fVar8 = *param_3;
  fVar12 = (float)*(undefined8 *)(param_3 + 1);
  fVar23 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar9 = local_40._0_4_;
  fVar11 = local_40._4_4_;
  dVar28 = (double)CONCAT44(fVar11 * fVar13 + fVar12 * fStack_34 + fVar23 * fVar9,
                            fVar9 * fVar13 + fVar8 * fStack_34 + fVar12 * local_38) -
           (double)CONCAT44(fVar8 * local_38,fVar11 * fVar23);
  fVar17 = (float)((ulong)local_30 >> 0x20);
  fVar16 = (float)local_30;
  fVar15 = fVar8 * fVar17 - fVar12 * fVar16;
  dVar7 = (double)CONCAT44(fVar23 * fVar16,fVar12 * local_28) -
          (double)CONCAT44(fVar8 * local_28,fVar23 * fVar17);
  fVar10 = (fVar13 * local_38 + fStack_34 * fVar23 + fVar8 * fVar11) - fVar9 * fVar12;
  fVar18 = ((fVar13 * fStack_34 - fVar8 * fVar9) - fVar12 * fVar11) - local_38 * fVar23;
  fVar15 = fVar15 + fVar15;
  fVar9 = SUB84(dVar7,0);
  fVar9 = fVar9 + fVar9;
  fVar11 = (float)((ulong)dVar7 >> 0x20);
  fVar11 = fVar11 + fVar11;
  dVar7 = (double)CONCAT44(fVar23 * fVar9,fVar12 * fVar15) -
          (double)CONCAT44(fVar8 * fVar15,fVar23 * fVar11);
  fVar19 = SUB84(dVar28,0);
  fVar23 = fVar19 * fVar19;
  fVar20 = (float)((ulong)dVar28 >> 0x20);
  fVar25 = fVar20 * fVar20;
  auVar5._4_4_ = fVar25;
  auVar5._0_4_ = fVar23;
  auVar5._8_4_ = fVar10 * fVar10;
  auVar5._12_4_ = fVar18 * fVar18;
  auVar6._4_4_ = fVar25;
  auVar6._0_4_ = fVar23;
  auVar6._8_4_ = fVar10 * fVar10;
  auVar6._12_4_ = fVar18 * fVar18;
  auVar32 = NEON_ext(auVar5,auVar6,8,1);
  fVar23 = SQRT(fVar23 + fVar25 + auVar32._0_4_ + auVar32._4_4_);
  param_1[1] = CONCAT44(fVar18 / fVar23,fVar10 / fVar23);
  *param_1 = CONCAT44(fVar20 / fVar23,fVar19 / fVar23);
  param_1[2] = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) +
                        fVar17 + fVar11 * fVar13 + (float)((ulong)dVar7 >> 0x20),
                        (float)*(undefined8 *)(param_3 + 4) +
                        fVar16 + fVar9 * fVar13 + SUB84(dVar7,0));
  *(float *)(param_1 + 3) =
       param_3[6] + (fVar8 * fVar11 - fVar12 * fVar9) + fVar13 + fVar15 * local_28;
  return;
}


// ==== 006b2d40  FUN_006b2d40  size=392

undefined8 FUN_006b2d40(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  if (param_1[7] != 0) {
    uVar1 = param_1[8];
    uVar6 = (param_1[7] + param_1[9]) - 1;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar6 / uVar1;
    }
    if (param_2 <= *(long *)(param_1[6] + (uVar6 - uVar3 * uVar1) * 8)) {
      auVar11 = FUN_006b1fc4(param_1 + 6,param_2);
      plVar5 = auVar11._8_8_;
      lVar7 = auVar11._0_8_;
      if (lVar7 != param_1[7]) {
        lVar8 = lVar7 + 1;
        if (lVar8 == param_1[7]) {
          uVar1 = plVar5[2];
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = (ulong)(plVar5[3] + lVar7) / uVar1;
          }
          lVar7 = *param_1 + ((plVar5[3] + lVar7) - uVar3 * uVar1) * 0x50;
          uVar10 = *(undefined8 *)(lVar7 + 0x20);
          local_30 = *(undefined8 *)(lVar7 + 0x30);
          local_28 = *(undefined4 *)(lVar7 + 0x38);
          param_3[1] = *(undefined8 *)(lVar7 + 0x28);
          *param_3 = uVar10;
        }
        else {
          uVar3 = plVar5[2];
          uVar1 = plVar5[3] + lVar7;
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = uVar1 / uVar3;
          }
          lVar7 = uVar1 - uVar6 * uVar3;
          lVar9 = *param_1 + lVar7 * 0x50;
          uStack_58 = *(undefined8 *)(lVar9 + 0x28);
          local_60 = *(undefined8 *)(lVar9 + 0x20);
          uVar1 = plVar5[3] + lVar8;
          uVar6 = 0;
          if (uVar3 != 0) {
            uVar6 = uVar1 / uVar3;
          }
          lVar7 = *(long *)(*plVar5 + lVar7 * 8);
          local_48 = *(undefined4 *)(lVar9 + 0x38);
          local_50 = *(undefined8 *)(lVar9 + 0x30);
          uVar2 = plVar5[2];
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = (ulong)(plVar5[3] + lVar8) / uVar2;
          }
          lVar8 = *param_1 + ((plVar5[3] + lVar8) - uVar4 * uVar2) * 0x50;
          uStack_78 = *(undefined8 *)(lVar8 + 0x28);
          local_80 = *(undefined8 *)(lVar8 + 0x20);
          local_68 = *(undefined4 *)(lVar8 + 0x38);
          local_70 = *(undefined8 *)(lVar8 + 0x30);
          FUN_006b211c(&local_40,
                       ((double)(param_2 - lVar7) / 1000000000.0) /
                       ((double)(*(long *)(*plVar5 + (uVar1 - uVar6 * uVar3) * 8) - lVar7) /
                       1000000000.0),&local_60,&local_80);
          param_3[1] = uStack_38;
          *param_3 = local_40;
        }
        param_3[2] = local_30;
        *(undefined4 *)(param_3 + 3) = local_28;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 006b2ec8  FUN_006b2ec8  size=324

undefined8 FUN_006b2ec8(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  
  if (param_1[7] != 0) {
    uVar1 = param_1[8];
    uVar5 = (param_1[7] + param_1[9]) - 1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar5 / uVar1;
    }
    if (param_2 <= *(long *)(param_1[6] + (uVar5 - uVar2 * uVar1) * 8)) {
      auVar15 = FUN_006b1fc4(param_1 + 6,param_2);
      plVar4 = auVar15._8_8_;
      lVar6 = auVar15._0_8_;
      if (lVar6 != param_1[7]) {
        if (lVar6 + 1 == param_1[7]) {
          uVar1 = plVar4[2];
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = (ulong)(plVar4[3] + lVar6) / uVar1;
          }
          lVar6 = *param_1 + ((plVar4[3] + lVar6) - uVar2 * uVar1) * 0x50;
          uVar10 = *(undefined8 *)(lVar6 + 0x40);
          fVar12 = *(float *)(lVar6 + 0x48);
        }
        else {
          uVar5 = plVar4[2];
          uVar1 = plVar4[3] + lVar6;
          uVar2 = plVar4[3] + lVar6 + 1;
          uVar3 = 0;
          if (uVar5 != 0) {
            uVar3 = uVar1 / uVar5;
          }
          lVar6 = uVar1 - uVar3 * uVar5;
          uVar1 = 0;
          if (uVar5 != 0) {
            uVar1 = uVar2 / uVar5;
          }
          lVar7 = uVar2 - uVar1 * uVar5;
          lVar9 = *(long *)(*plVar4 + lVar6 * 8);
          lVar8 = *param_1 + lVar6 * 0x50;
          uVar10 = *(undefined8 *)(lVar8 + 0x40);
          lVar6 = *param_1 + lVar7 * 0x50;
          dVar11 = ((double)(param_2 - lVar9) / 1000000000.0) /
                   ((double)(*(long *)(*plVar4 + lVar7 * 8) - lVar9) / 1000000000.0);
          uVar13 = *(undefined8 *)(lVar6 + 0x40);
          fVar14 = (float)dVar11;
          fVar12 = (float)(1.0 - dVar11);
          uVar10 = CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 +
                            (float)((ulong)uVar13 >> 0x20) * fVar14,
                            (float)uVar10 * fVar12 + (float)uVar13 * fVar14);
          fVar12 = *(float *)(lVar8 + 0x48) + fVar12 * *(float *)(lVar6 + 0x48) * fVar14;
        }
        *param_3 = uVar10;
        *(float *)(param_3 + 1) = fVar12;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 006b300c  FUN_006b300c  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b300c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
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
  local_140 = &uStack_148;
  local_130 = &local_150;
  local_120 = &local_158;
  puStack_138 = PTR_FUN_01997390;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01997390;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006b309c to 006b30c7 has its CatchHandler @ 006b310c */
  local_158 = param_7;
  local_150 = param_6;
  uStack_148 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfff,&local_140,0);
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


// ==== 006b312c  FUN_006b312c  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b312c(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 006b317c to 006b317f has its CatchHandler @ 006b33b4 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 006b31c4 to 006b31cb has its CatchHandler @ 006b33b0 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_006b3194;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_006b32bc;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_006b3194;
      }
LAB_006b32bc:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_006b3194:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 006b32f0 to 006b33af has its CatchHandler @ 006b33b4 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01997a08;
      puStack_88 = PTR_FUN_01997a08;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 006b31c4 with catch @ 006b33b0 */
                    /* catch() { ... } // from try @ 006b317c with catch @ 006b33b4
                       catch() { ... } // from try @ 006b32f0 with catch @ 006b33b4 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 006b33d8  FUN_006b33d8  size=144

void FUN_006b33d8(undefined2 *param_1,long *param_2,undefined8 *param_3)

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
  lVar2 = FUN_006b3468(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_006b3834(&local_60,*param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 006b3468  FUN_006b3468  size=972

byte * FUN_006b3468(long param_1,ulong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  char cVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  ushort uVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_48 [8];
  long local_40;
  long lStack_38;
  ulong *local_30;
  int local_28;
  
  pbVar7 = (byte *)*param_2;
  uVar10 = param_2[1];
  if (uVar10 != 0) {
    local_28 = 2;
    local_40 = param_1;
    lStack_38 = param_1;
    local_30 = param_2;
    if (((((long)uVar10 < 2) || (pbVar7[1] != 0x7d)) || (*pbVar7 == 0x4c)) ||
       (0x19 < (byte)((*pbVar7 & 0xdf) + 0xbf))) {
      uVar9 = (ulong)(*pbVar7 >> 3);
      pbVar1 = pbVar7 + uVar10;
      lVar13 = (0x80ff0000UL >> uVar9 & 1) + (long)(char)(&DAT_00417970)[uVar9];
      pbVar5 = pbVar7 + lVar13;
      if ((long)uVar10 <= lVar13) {
        pbVar5 = pbVar7;
      }
      while (bVar6 = *pbVar5, bVar6 != 0x5e) {
        if (bVar6 == 0x3e) {
          uVar8 = 2;
joined_r0x006b3568:
          uVar10 = (long)pbVar5 - (long)pbVar7;
          if (uVar10 != 0) goto LAB_006b357c;
          goto LAB_006b35e0;
        }
        if (bVar6 == 0x3c) {
          uVar8 = 1;
          goto joined_r0x006b3568;
        }
        bVar3 = pbVar5 == pbVar7;
        pbVar5 = pbVar7;
        if (bVar3) goto joined_r0x006b3540;
      }
      uVar8 = 3;
      uVar10 = (long)pbVar5 - (long)pbVar7;
      if (uVar10 == 0) goto LAB_006b35e0;
LAB_006b357c:
      if (*pbVar7 == 0x7b) {
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(param_2,"invalid fill character \'{\'");
      }
      if (4 < uVar10) {
        FUN_01880850("invalid fill");
        goto LAB_006b3804;
      }
      if (uVar10 == 0) goto LAB_006b35d8;
      if ((uVar10 < 8) ||
         (((byte *)(param_1 + 0xbU) < pbVar5 && (pbVar7 < (byte *)(uVar10 + param_1 + 0xb))))) {
        uVar9 = 0;
        goto LAB_006b35b8;
      }
      if (uVar10 < 0x20) {
        uVar12 = 0;
        goto LAB_006b37a4;
      }
      uVar9 = uVar10 & 0xffffffffffffffe0;
      pbVar11 = pbVar7 + 0x10;
      puVar14 = (undefined8 *)(param_1 + 0x1b);
      uVar12 = uVar9;
      do {
        pbVar2 = pbVar11 + -8;
        uVar15 = *(undefined8 *)(pbVar11 + -0x10);
        uVar17 = *(undefined8 *)(pbVar11 + 8);
        uVar16 = *(undefined8 *)pbVar11;
        pbVar11 = pbVar11 + 0x20;
        uVar12 = uVar12 - 0x20;
        puVar14[-1] = *(undefined8 *)pbVar2;
        puVar14[-2] = uVar15;
        puVar14[1] = uVar17;
        *puVar14 = uVar16;
        puVar14 = puVar14 + 4;
      } while (uVar12 != 0);
      if (uVar10 != uVar9) {
        uVar12 = uVar9;
        if ((uVar10 & 0x18) != 0) {
LAB_006b37a4:
          uVar9 = uVar10 & 0xfffffffffffffff8;
          lVar13 = uVar12 - uVar9;
          pbVar11 = pbVar7 + uVar12;
          puVar14 = (undefined8 *)(uVar12 + param_1 + 0xb);
          do {
            lVar13 = lVar13 + 8;
            *puVar14 = *(undefined8 *)pbVar11;
            pbVar11 = pbVar11 + 8;
            puVar14 = puVar14 + 1;
          } while (lVar13 != 0);
          if (uVar10 == uVar9) goto LAB_006b35d8;
        }
LAB_006b35b8:
        lVar13 = (long)(pbVar7 + uVar9) - (long)pbVar5;
        pbVar7 = pbVar7 + uVar9;
        pbVar11 = (byte *)(uVar9 + param_1 + 0xb);
        do {
          bVar3 = lVar13 != -1;
          lVar13 = lVar13 + 1;
          *pbVar11 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar3);
      }
LAB_006b35d8:
      *(char *)(param_1 + 0xf) = (char)uVar10;
      pbVar7 = pbVar5;
LAB_006b35e0:
      *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) & 0xfff0 | uVar8;
      pbVar5 = pbVar7 + 1;
joined_r0x006b3540:
      pbVar7 = pbVar1;
      if (pbVar5 != pbVar1) {
        bVar6 = *pbVar5;
        if (((bVar6 == 0x20) || (bVar6 == 0x2d)) || (bVar6 == 0x2b)) {
                    /* WARNING: Subroutine does not return */
          FUN_018809c0(param_2,"format specifier requires signed argument");
        }
        if (pbVar5 != pbVar1) {
          bVar6 = *pbVar5;
          if (bVar6 == 0x23) {
            pbVar5 = pbVar5 + 1;
            *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) | 0x80;
            if (pbVar5 == pbVar1) goto LAB_006b3734;
            bVar6 = *pbVar5;
          }
          if (bVar6 == 0x30) {
            if ((*(ushort *)(param_1 + 9) & 0xf) == 0) {
              *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) & 0xfff0 | 4;
            }
            pbVar5 = pbVar5 + 1;
            *(undefined1 *)(param_1 + 0xb) = 0x30;
            if (pbVar5 == pbVar1) goto LAB_006b3734;
          }
          pbVar5 = (byte *)FUN_006b3a2c(pbVar5,pbVar1,&local_40);
          if (pbVar5 != pbVar1) {
            bVar6 = *pbVar5;
            if (bVar6 == 0x2e) {
              pbVar5 = (byte *)FUN_006b3bd4(pbVar5,pbVar1,&local_40);
              if (pbVar5 == pbVar1) goto LAB_006b3734;
              bVar6 = *pbVar5;
            }
            if (bVar6 == 0x4c) {
              if (10 < local_28 - 1U) {
                    /* WARNING: Subroutine does not return */
                FUN_018809c0(local_30,"format specifier requires numeric argument");
              }
              pbVar5 = pbVar5 + 1;
              *(ushort *)(local_40 + 9) = *(ushort *)(local_40 + 9) | 0x100;
            }
            if ((pbVar5 != pbVar1) && (pbVar7 = pbVar5, *pbVar5 != 0x7d)) {
              cVar4 = FUN_00697eac();
              if (cVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
                FUN_018809c0(local_30,"invalid type specifier");
              }
              *(char *)(local_40 + 8) = cVar4;
              pbVar7 = pbVar5 + 1;
            }
          }
        }
      }
      goto LAB_006b3734;
    }
    cVar4 = FUN_00697eac();
    if (cVar4 == '\0') {
LAB_006b3804:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(param_2,"invalid type specifier");
    }
    *(char *)(param_1 + 8) = cVar4;
    pbVar7 = pbVar7 + 1;
LAB_006b3734:
    if ((6 < *(byte *)(param_1 + 8)) && (*(byte *)(param_1 + 8) != 0xf)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(auStack_48,"invalid type specifier");
    }
  }
  return pbVar7;
}


// ==== 006b3834  FUN_006b3834  size=504

void FUN_006b3834(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    uVar5 = *param_3;
    uVar1 = *(uint *)(&DAT_004107b0 + ((ulong)(*(ushort *)((long)param_1 + 9) >> 4) & 7) * 4);
    uVar7 = param_3[3];
    goto LAB_006b39fc;
  }
  uStack_98 = param_1[1];
  local_a0 = *param_1;
  uStack_88 = param_1[3];
  local_90 = param_1[2];
  local_78 = param_1[5];
  local_80 = param_1[4];
  uStack_68 = param_1[7];
  local_70 = param_1[6];
  if ((int)local_90 == 2) {
    FUN_006b1538(&local_60,param_3,uStack_88,local_80);
LAB_006b38e4:
    uVar4 = FUN_00698644(&local_60);
    local_a0 = CONCAT44(local_a0._4_4_,uVar4);
  }
  else if ((int)local_90 == 1) {
    local_50 = 0;
    uVar8 = param_3[1];
    iVar6 = (int)uStack_88;
    if ((long)uVar8 < 0) {
      if (iVar6 < (int)uVar8) {
        puVar2 = (undefined8 *)(param_3[2] + ((long)(uStack_88 << 0x20) >> 0x1b));
        local_50 = *(uint *)(puVar2 + 2);
        uStack_58 = puVar2[1];
        local_60 = *puVar2;
      }
    }
    else if ((iVar6 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar6 << 2) & 0x3f), local_50 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar2 = (undefined8 *)
               (param_3[2] +
               (-(uStack_88 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_88 & 0xffffffff) << 4));
      uStack_58 = puVar2[1];
      local_60 = *puVar2;
    }
    goto LAB_006b38e4;
  }
  if ((int)local_78 == 2) {
    FUN_006b1538(&local_60,param_3,local_70,uStack_68);
LAB_006b39cc:
    uVar4 = FUN_00698a8c(&local_60);
    local_a0 = CONCAT44(uVar4,(undefined4)local_a0);
  }
  else if ((int)local_78 == 1) {
    local_50 = 0;
    uVar8 = param_3[1];
    iVar6 = (int)local_70;
    if ((long)uVar8 < 0) {
      if (iVar6 < (int)uVar8) {
        puVar2 = (undefined8 *)(param_3[2] + ((long)(local_70 << 0x20) >> 0x1b));
        local_50 = *(uint *)(puVar2 + 2);
        uStack_58 = puVar2[1];
        local_60 = *puVar2;
      }
    }
    else if ((iVar6 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar6 << 2) & 0x3f), local_50 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar2 = (undefined8 *)
               (param_3[2] +
               (-(local_70 >> 0x1f & 1) & 0xfffffff000000000 | (local_70 & 0xffffffff) << 4));
      uStack_58 = puVar2[1];
      local_60 = *puVar2;
    }
    goto LAB_006b39cc;
  }
  uVar5 = *param_3;
  uVar1 = *(uint *)(&DAT_004107b0 + (uStack_98 >> 0xc & 7) * 4);
  uVar7 = param_3[3];
  param_1 = &local_a0;
LAB_006b39fc:
  FUN_00691444(uVar5,param_2 & 0xffff | (ulong)uVar1 << 0x20,param_1,uVar7);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006b3a2c  FUN_006b3a2c  size=424

byte * FUN_006b3a2c(byte *param_1,byte *param_2,undefined8 *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 *local_40;
  undefined8 local_34;
  undefined4 local_2c;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  bVar2 = *param_1;
  if (bVar2 - 0x30 < 10) {
    uVar5 = 0;
    pbVar6 = param_1 + 1;
    do {
      pbVar9 = pbVar6;
      uVar7 = uVar5;
      uVar3 = ((int)uVar7 * 10 + (uint)bVar2) - 0x30;
      pbVar10 = param_2;
      if (param_2 == pbVar9) break;
      bVar2 = *pbVar9;
      uVar5 = (ulong)uVar3;
      pbVar6 = pbVar9 + 1;
      pbVar10 = pbVar9;
    } while (bVar2 - 0x30 < 10);
    if ((long)pbVar10 - (long)param_1 < 10) {
      if (uVar3 == 0xffffffff) {
LAB_006b3ba0:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(param_3[2],"number is too big");
      }
    }
    else if ((((long)pbVar10 - (long)param_1 != 10) || (uVar3 == 0xffffffff)) ||
            ((ulong)(pbVar9[-1] - 0x30) + uVar7 * 10 >> 0x1f != 0)) goto LAB_006b3ba0;
    *(uint *)*param_3 = uVar3;
    param_1 = pbVar10;
  }
  else if (bVar2 == 0x7b) {
    param_1 = param_1 + 1;
    if (param_1 != param_2) {
      local_40 = param_3;
      if ((*param_1 == 0x3a) || (*param_1 == 0x7d)) {
        lVar8 = param_3[2];
        iVar1 = *(int *)(lVar8 + 0x10);
        if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_018809c0(lVar8,"cannot switch from manual to automatic argument indexing");
        }
        *(int *)(lVar8 + 0x10) = iVar1 + 1;
        lVar8 = param_3[1];
        *(undefined4 *)(lVar8 + 0x10) = 1;
        *(int *)(lVar8 + 0x18) = iVar1;
        *(undefined4 *)(lVar8 + 0x24) = local_2c;
        *(undefined8 *)(lVar8 + 0x1c) = local_34;
      }
      else {
        param_1 = (byte *)FUN_006b3dcc(param_1,param_2,&local_40);
      }
      if ((param_1 != param_2) && (*param_1 == 0x7d)) {
        param_1 = param_1 + 1;
        goto LAB_006b3b7c;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(param_3[2],"invalid format string");
  }
LAB_006b3b7c:
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 006b3bd4  FUN_006b3bd4  size=504

byte * FUN_006b3bd4(long param_1,byte *param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  byte *pbVar11;
  long *local_40;
  undefined8 local_34;
  undefined4 local_2c;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  pbVar7 = (byte *)(param_1 + 1);
  if (pbVar7 != param_2) {
    bVar2 = *pbVar7;
    if (bVar2 - 0x30 < 10) {
      uVar5 = 0;
      pbVar6 = (byte *)(param_1 + 2);
      do {
        pbVar11 = pbVar6;
        uVar9 = uVar5;
        uVar3 = ((int)uVar9 * 10 + (uint)bVar2) - 0x30;
        pbVar8 = param_2;
        if (param_2 == pbVar11) break;
        bVar2 = *pbVar11;
        uVar5 = (ulong)uVar3;
        pbVar6 = pbVar11 + 1;
        pbVar8 = pbVar11;
      } while (bVar2 - 0x30 < 10);
      if ((long)pbVar8 - (long)pbVar7 < 10) {
        if (uVar3 == 0xffffffff) {
LAB_006b3da8:
                    /* WARNING: Subroutine does not return */
          FUN_018809c0(param_3[2],"number is too big");
        }
      }
      else if ((((long)pbVar8 - (long)pbVar7 != 10) || (uVar3 == 0xffffffff)) ||
              ((ulong)(pbVar11[-1] - 0x30) + uVar9 * 10 >> 0x1f != 0)) goto LAB_006b3da8;
      *(uint *)(*param_3 + 4) = uVar3;
      uVar3 = *(uint *)(param_3 + 3);
joined_r0x006b3d3c:
      if ((uVar3 < 0xf) && ((1 << (ulong)(uVar3 & 0x1f) & 0x41feU) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(param_3[2],"precision not allowed for this argument type");
      }
      if (*(long *)(lVar4 + 0x28) == local_28) {
        return pbVar8;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (bVar2 == 0x7b) {
      pbVar7 = (byte *)(param_1 + 2);
      if (pbVar7 != param_2) {
        local_40 = param_3;
        if ((*pbVar7 == 0x3a) || (*pbVar7 == 0x7d)) {
          lVar10 = param_3[2];
          iVar1 = *(int *)(lVar10 + 0x10);
          if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_018809c0(lVar10,"cannot switch from manual to automatic argument indexing");
          }
          *(int *)(lVar10 + 0x10) = iVar1 + 1;
          lVar10 = param_3[1];
          *(undefined4 *)(lVar10 + 0x28) = 1;
          *(int *)(lVar10 + 0x30) = iVar1;
          *(undefined4 *)(lVar10 + 0x3c) = local_2c;
          *(undefined8 *)(lVar10 + 0x34) = local_34;
        }
        else {
          pbVar7 = (byte *)FUN_006b3fc8(pbVar7,param_2,&local_40);
        }
        if ((pbVar7 != param_2) && (pbVar8 = pbVar7 + 1, *pbVar7 == 0x7d)) {
          uVar3 = *(uint *)(param_3 + 3);
          goto joined_r0x006b3d3c;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(param_3[2],"invalid format string");
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_018809c0(param_3[2],"missing precision specifier");
}


// ==== 006b3dcc  FUN_006b3dcc  size=508

byte * FUN_006b3dcc(byte *param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_24;
  undefined4 local_1c;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  if (bVar1 - 0x30 < 10) {
    if (bVar1 == 0x30) {
      uVar8 = 0;
      pbVar5 = param_1 + 1;
    }
    else {
      uVar8 = 0;
      pbVar3 = param_1 + 1;
      do {
        pbVar7 = pbVar3;
        uVar9 = (ulong)uVar8;
        uVar8 = (uVar8 * 10 + (uint)bVar1) - 0x30;
        if (param_2 == pbVar7) {
          lVar4 = (long)param_2 - (long)param_1;
          pbVar5 = param_2;
          goto joined_r0x006b3f08;
        }
        bVar1 = *pbVar7;
        pbVar3 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      lVar4 = (long)pbVar7 - (long)param_1;
      pbVar5 = pbVar7;
joined_r0x006b3f08:
      if ((9 < lVar4) && ((lVar4 != 10 || ((ulong)(pbVar7[-1] - 0x30) + uVar9 * 10 >> 0x1f != 0))))
      {
        uVar8 = 0x7fffffff;
      }
    }
    if ((pbVar5 == param_2) || ((*pbVar5 != 0x3a && (*pbVar5 != 0x7d)))) {
LAB_006b3fa4:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(*(undefined8 *)(*param_3 + 0x10),"invalid format string");
    }
    lVar10 = *param_3;
    lVar4 = *(long *)(lVar10 + 0x10);
    if (0 < *(int *)(lVar4 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(lVar4,"cannot switch from automatic to manual argument indexing");
    }
    *(undefined4 *)(lVar4 + 0x10) = 0xffffffff;
    lVar4 = *(long *)(lVar10 + 8);
    *(undefined4 *)(lVar4 + 0x10) = 1;
    *(uint *)(lVar4 + 0x18) = uVar8;
    *(undefined4 *)(lVar4 + 0x24) = local_1c;
    *(undefined8 *)(lVar4 + 0x1c) = local_24;
  }
  else {
    if (((0x19 < bVar1 - 0x61) && (bVar1 != 0x5f)) && (0x19 < (byte)(bVar1 + 0xbf)))
    goto LAB_006b3fa4;
    pbVar3 = param_1 + 1;
    do {
      pbVar7 = pbVar3;
      pbVar5 = param_2;
      if (param_2 == pbVar7) break;
      bVar1 = *pbVar7;
      pbVar3 = pbVar7 + 1;
    } while ((bVar1 - 0x30 < 10) ||
            (pbVar5 = pbVar7, pbVar3 = pbVar7 + 1,
            bVar1 - 0x61 < 0x1a || (bVar1 == 0x5f || bVar1 - 0x41 < 0x1a)));
    lVar4 = *(long *)(*param_3 + 8);
    *(undefined4 *)(lVar4 + 0x10) = 2;
    *(byte **)(lVar4 + 0x18) = param_1;
    *(long *)(lVar4 + 0x20) = (long)pbVar5 - (long)param_1;
  }
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar5;
}


// ==== 006b3fc8  FUN_006b3fc8  size=508

byte * FUN_006b3fc8(byte *param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 local_24;
  undefined4 local_1c;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  if (bVar1 - 0x30 < 10) {
    if (bVar1 == 0x30) {
      uVar8 = 0;
      pbVar5 = param_1 + 1;
    }
    else {
      uVar8 = 0;
      pbVar3 = param_1 + 1;
      do {
        pbVar7 = pbVar3;
        uVar9 = (ulong)uVar8;
        uVar8 = (uVar8 * 10 + (uint)bVar1) - 0x30;
        if (param_2 == pbVar7) {
          lVar4 = (long)param_2 - (long)param_1;
          pbVar5 = param_2;
          goto joined_r0x006b4104;
        }
        bVar1 = *pbVar7;
        pbVar3 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      lVar4 = (long)pbVar7 - (long)param_1;
      pbVar5 = pbVar7;
joined_r0x006b4104:
      if ((9 < lVar4) && ((lVar4 != 10 || ((ulong)(pbVar7[-1] - 0x30) + uVar9 * 10 >> 0x1f != 0))))
      {
        uVar8 = 0x7fffffff;
      }
    }
    if ((pbVar5 == param_2) || ((*pbVar5 != 0x3a && (*pbVar5 != 0x7d)))) {
LAB_006b41a0:
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(*(undefined8 *)(*param_3 + 0x10),"invalid format string");
    }
    lVar10 = *param_3;
    lVar4 = *(long *)(lVar10 + 0x10);
    if (0 < *(int *)(lVar4 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(lVar4,"cannot switch from automatic to manual argument indexing");
    }
    *(undefined4 *)(lVar4 + 0x10) = 0xffffffff;
    lVar4 = *(long *)(lVar10 + 8);
    *(undefined4 *)(lVar4 + 0x28) = 1;
    *(uint *)(lVar4 + 0x30) = uVar8;
    *(undefined4 *)(lVar4 + 0x3c) = local_1c;
    *(undefined8 *)(lVar4 + 0x34) = local_24;
  }
  else {
    if (((0x19 < bVar1 - 0x61) && (bVar1 != 0x5f)) && (0x19 < (byte)(bVar1 + 0xbf)))
    goto LAB_006b41a0;
    pbVar3 = param_1 + 1;
    do {
      pbVar7 = pbVar3;
      pbVar5 = param_2;
      if (param_2 == pbVar7) break;
      bVar1 = *pbVar7;
      pbVar3 = pbVar7 + 1;
    } while ((bVar1 - 0x30 < 10) ||
            (pbVar5 = pbVar7, pbVar3 = pbVar7 + 1,
            bVar1 - 0x61 < 0x1a || (bVar1 == 0x5f || bVar1 - 0x41 < 0x1a)));
    lVar4 = *(long *)(*param_3 + 8);
    *(undefined4 *)(lVar4 + 0x28) = 2;
    *(byte **)(lVar4 + 0x30) = param_1;
    *(long *)(lVar4 + 0x38) = (long)pbVar5 - (long)param_1;
  }
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar5;
}


// ==== 006b60c0  FUN_006b60c0  size=68

void FUN_006b60c0(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"Promise invalid");
  local_20[0] = PTR_DAT_01997a78 + 0x10;
                    /* try { // try from 006b60e8 to 006b60ef has its CatchHandler @ 006b60f0 */
  uVar1 = FUN_006b6104(local_20);
                    /* catch() { ... } // from try @ 006b60e8 with catch @ 006b60f0 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b6104  FUN_006b6104  size=56

void FUN_006b6104(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b613c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997a80,PTR_FUN_01997a30);
}


// ==== 006b613c  FUN_006b613c  size=36

void FUN_006b613c(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997a78 + 0x10);
  return;
}


// ==== 006b6160  FUN_006b6160  size=68

void FUN_006b6160(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"Promise already satisfied");
  local_20[0] = PTR_DAT_01997a88 + 0x10;
                    /* try { // try from 006b6188 to 006b618f has its CatchHandler @ 006b6190 */
  uVar1 = FUN_006b61a4(local_20);
                    /* catch() { ... } // from try @ 006b6188 with catch @ 006b6190 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b61a4  FUN_006b61a4  size=56

void FUN_006b61a4(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b61dc(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997a90,PTR_FUN_01997a30);
}


// ==== 006b61dc  FUN_006b61dc  size=36

void FUN_006b61dc(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997a88 + 0x10);
  return;
}


// ==== 006b62e4  FUN_006b62e4  size=68

void FUN_006b62e4(long *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  if (*param_1 == 0) {
    param_1 = (long *)FUN_014cce08("throw_exception");
  }
  FUN_018f559c(auStack_18,param_1);
                    /* try { // try from 006b630c to 006b6313 has its CatchHandler @ 006b6314 */
  uVar1 = FUN_018f560c(auStack_18);
                    /* catch() { ... } // from try @ 006b630c with catch @ 006b6314 */
  FUN_018f5594(auStack_18);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b6328  FUN_006b6328  size=68

void FUN_006b6328(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"Using uninitialized try");
  local_20[0] = PTR_DAT_01997aa0 + 0x10;
                    /* try { // try from 006b6350 to 006b6357 has its CatchHandler @ 006b6358 */
  uVar1 = FUN_006b636c(local_20);
                    /* catch() { ... } // from try @ 006b6350 with catch @ 006b6358 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b636c  FUN_006b636c  size=56

void FUN_006b636c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b63a4(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997aa8,PTR_FUN_01997a30);
}


// ==== 006b63a4  FUN_006b63a4  size=36

void FUN_006b63a4(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997aa0 + 0x10);
  return;
}


// ==== 006b6498  FUN_006b6498  size=88

void FUN_006b6498(void)

{
  undefined *puVar1;
  long *plVar2;
  undefined *local_30 [2];
  
  FUN_01911408(local_30);
  puVar1 = PTR_DAT_01997a68 + 0x10;
  local_30[0] = puVar1;
  plVar2 = (long *)FUN_01920e78(0x10);
  FUN_01911408(plVar2,local_30);
  *plVar2 = (long)puVar1;
                    /* try { // try from 006b64d8 to 006b64ef has its CatchHandler @ 006b64f0 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_01997a70,PTR_FUN_01997a30);
}


// ==== 006b6680  FUN_006b6680  size=68

void FUN_006b6680(void)

{
  undefined8 uVar1;
  undefined *local_20 [2];
  
  FUN_0191138c(local_20,"Future already continued");
  local_20[0] = PTR_DAT_01997ac0 + 0x10;
                    /* try { // try from 006b66a8 to 006b66af has its CatchHandler @ 006b66b0 */
  uVar1 = FUN_006b66c4(local_20);
                    /* catch() { ... } // from try @ 006b66a8 with catch @ 006b66b0 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 006b66c4  FUN_006b66c4  size=56

void FUN_006b66c4(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_006b66fc(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_DAT_01997ac8,PTR_FUN_01997a30);
}


// ==== 006b66fc  FUN_006b66fc  size=36

void FUN_006b66fc(long *param_1)

{
  FUN_01911408();
  *param_1 = (long)(PTR_DAT_01997ac0 + 0x10);
  return;
}


// ==== 006b77f8  FUN_006b77f8  size=112

void FUN_006b77f8(long param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      cVar1 = *(char *)(param_1 + 8);
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (lVar3 == 0) {
        return;
      }
      if (cVar1 == '\0') {
        FUN_00fd90b4(lVar3);
      }
                    /* try { // try from 006b7834 to 006b783b has its CatchHandler @ 006b7868 */
      FUN_006b63c8(lVar3);
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 8) == '\0') {
        FUN_00fd90b4();
        lVar3 = *(long *)(param_1 + 0x10);
      }
                    /* try { // try from 006b7854 to 006b7857 has its CatchHandler @ 006b786c */
      FUN_006b63c8(lVar3);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


// ==== 006b83f0  FUN_006b83f0  size=492

undefined8 FUN_006b83f0(ulong *param_1,uint *param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  
  uVar2 = *param_2;
  do {
    uVar5 = (ulong)uVar2;
    if ((uVar2 & param_3) != 0) {
      uVar5 = *param_1;
      *param_2 = (uint)uVar5;
      if (((uint)uVar5 & param_3) != 0) {
        iVar3 = 3;
        do {
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            FUN_006b85dc(param_1,param_2,param_3,0xc,param_4);
            uVar5 = (ulong)*param_2;
            break;
          }
          Yield();
          uVar5 = *param_1;
          *param_2 = (uint)uVar5;
        } while (((uint)uVar5 & param_3) != 0);
      }
    }
    uVar1 = (uint)uVar5 & 0xfffffd5f | (uint)(uVar5 >> 1) & 0x100 | 0x80;
    uVar2 = FUN_0192a4c0(uVar5 & 0xffffffff,uVar1,param_1);
    if (uVar2 == (uint)uVar5) break;
    *param_2 = uVar2;
  } while( true );
  uVar2 = *param_2;
  *param_2 = uVar1;
  if ((uVar2 >> 9 & 1) == 0) goto joined_r0x006b8578;
  iVar3 = *(int *)PTR_DAT_01997298;
  if (iVar3 == 0) {
    iVar3 = FUN_014371e4(PTR_DAT_01997298);
  }
  uVar5 = 0;
  iVar4 = 0;
  do {
    if ((ulong *)(*(ulong *)(PTR_DAT_019972a0 + (uVar5 & 0xfffffffc) * 8) & 0xfffffffffffffffe) ==
        param_1) {
      Yield();
      goto LAB_006b8534;
    }
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 + 4;
  } while (iVar3 != iVar4);
  goto LAB_006b8570;
  while( true ) {
    iVar4 = iVar4 + 1;
    uVar5 = (ulong)((int)uVar5 + 4);
    if (iVar3 == iVar4) break;
LAB_006b8534:
    if ((ulong *)(*(ulong *)(PTR_DAT_019972a0 + (uVar5 & 0xffffffff) * 8) & 0xfffffffffffffffe) ==
        param_1) {
      Yield();
      FUN_006b875c(param_1,param_2,param_4);
      break;
    }
  }
LAB_006b8570:
  uVar1 = *param_2;
joined_r0x006b8578:
  if ((0x7ff < uVar1) && (uVar5 = *param_1, *param_2 = (uint)uVar5, 0x7ff < (uint)uVar5)) {
    iVar3 = 3;
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        FUN_006b85dc(param_1,param_2,0xfffff800,0x10,param_4);
        return 1;
      }
      Yield();
      uVar5 = *param_1;
      *param_2 = (uint)uVar5;
    } while (0x7ff < (uint)uVar5);
  }
  return 1;
}


// ==== 006b875c  FUN_006b875c  size=404

ulong FUN_006b875c(ulong param_1,int *param_2,undefined8 param_3,uint param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  rusage local_d0;
  
  local_d0.ru_nsignals = 0;
  local_d0.ru_msgrcv = 0;
  local_d0.ru_nivcsw = 0;
  local_d0.ru_nvcsw = 0;
  local_d0.ru_inblock = 0;
  local_d0.ru_nswap = 0;
  local_d0.ru_msgsnd = 0;
  local_d0.ru_oublock = 0;
  local_d0.ru_isrss = 0;
  local_d0.ru_idrss = 0;
  local_d0.ru_majflt = 0;
  local_d0.ru_minflt = 0;
  local_d0.ru_stime.tv_usec = 0;
  local_d0.ru_stime.tv_sec = 0;
  local_d0.ru_ixrss = 0;
  local_d0.ru_maxrss = 0;
  local_d0.ru_utime.tv_usec = 0;
  local_d0.ru_utime.tv_sec = 0;
  uVar3 = *(uint *)PTR_DAT_01997298;
  if (uVar3 == 0) {
    uVar3 = FUN_014371e4(PTR_DAT_01997298);
  }
                    /* try { // try from 006b87a4 to 006b87df has its CatchHandler @ 006b88f0 */
  uVar2 = sched_yield();
  puVar1 = PTR_DAT_019972a0;
  uVar8 = param_4 << 2;
  while ((*(ulong *)(PTR_DAT_019972a0 + (ulong)uVar8 * 8) & 0xfffffffffffffffe) != param_1) {
    param_4 = param_4 + 1;
    uVar8 = uVar8 + 4;
    if (uVar3 == param_4) {
      return (ulong)uVar2;
    }
  }
  uVar2 = sched_yield();
  while ((*(ulong *)(puVar1 + (ulong)uVar8 * 8) & 0xfffffffffffffffe) != param_1) {
    param_4 = param_4 + 1;
    uVar8 = uVar8 + 4;
    if (param_4 == uVar3) {
      return (ulong)uVar2;
    }
  }
  uVar2 = getrusage(RUSAGE_THREAD,&local_d0);
  uVar4 = (ulong)uVar2;
  iVar5 = 0;
  while ((*(ulong *)(puVar1 + (ulong)uVar8 * 8) & 0xfffffffffffffffe) != param_1) {
    iVar5 = iVar5 + -1;
    uVar8 = uVar8 + 4;
    if (param_4 - uVar3 == iVar5) {
      return uVar4;
    }
  }
  param_4 = param_4 - iVar5;
  if (uVar3 <= param_4) {
    return uVar4;
  }
  iVar5 = 0;
  uVar7 = (ulong)param_4 << 2;
  lVar9 = (ulong)uVar3 - (ulong)param_4;
  do {
    uVar6 = *(ulong *)(puVar1 + (uVar7 & 0xfffffffc) * 8);
    if (((uVar6 & 0xfffffffffffffffe) == param_1) && (uVar4 = FUN_0192a580(uVar6,0), uVar4 == uVar6)
       ) {
      iVar5 = iVar5 + 1;
    }
    lVar9 = lVar9 + -1;
    uVar7 = uVar7 + 4;
  } while (lVar9 != 0);
  if (iVar5 == 0) {
    return uVar4;
  }
  uVar4 = FUN_0192a7f0(iVar5 * 0x800,param_1);
  *param_2 = (int)uVar4 + iVar5 * 0x800;
  return uVar4;
}


// ==== 006b8b78  FUN_006b8b78  size=476

void FUN_006b8b78(long *param_1)

{
  undefined8 *puVar1;
  ulong *puVar2;
  void *__ptr;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  void *pvVar11;
  undefined1 auStack_88 [8];
  uint local_80 [12];
  code *local_50;
  code *local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar8 = *param_1;
  FUN_00f557d8(lVar8 + 0x30);
  puVar2 = (ulong *)(lVar8 + 0x28);
  uVar9 = *puVar2;
  uVar7 = (uint)uVar9;
  uVar5 = uVar7;
  if (((uVar9 & 0xfffffae0) != 0) ||
     (local_80[0] = uVar7, uVar5 = FUN_0192a4c0(uVar9 & 0xffffffff,uVar7 & 0xffffffdf | 0x80,puVar2)
     , uVar5 != uVar7)) {
    local_80[0] = uVar5;
    FUN_006b83f0(puVar2,local_80,0xe0,auStack_88);
  }
  __ptr = *(void **)(lVar8 + 8);
  pvVar11 = *(void **)(lVar8 + 0x10);
  *(undefined8 *)(lVar8 + 0x10) = 0;
  *(undefined8 *)(lVar8 + 0x18) = 0;
  *(undefined8 *)(lVar8 + 8) = 0;
  uVar5 = FUN_0192a8b0(400,puVar2);
                    /* try { // try from 006b8d10 to 006b8d1f has its CatchHandler @ 006b8d54 */
  if (((uVar5 & 0xf) != 0) &&
     ((((uVar5 & 0xf) != 0xc || (iVar6 = FUN_01609de8(puVar2,1,0xc), iVar6 < 1)) &&
      (uVar9 = FUN_0192a8b0(0xf,puVar2), (uVar9 & 0xf) != 0)))) {
                    /* try { // try from 006b8d3c to 006b8d4b has its CatchHandler @ 006b8d54 */
    FUN_01609de8(puVar2,0x7fffffff,0xf);
  }
  puVar4 = PTR_FUN_01997b20;
  pvVar10 = __ptr;
  if (__ptr == pvVar11) {
    if (__ptr == (void *)0x0) goto LAB_006b8ce4;
  }
  else {
    do {
      local_50 = *(code **)((long)pvVar10 + 0x30);
      local_48 = *(code **)((long)pvVar10 + 0x38);
      *(undefined **)((long)pvVar10 + 0x30) = puVar4;
      *(undefined8 *)((long)pvVar10 + 0x38) = 0;
      if (local_48 != (code *)0x0) {
        (*local_48)(0,pvVar10,local_80);
        if (*(code **)((long)pvVar10 + 0x38) != (code *)0x0) {
          (**(code **)((long)pvVar10 + 0x38))(1,pvVar10,0);
        }
      }
      *(undefined **)((long)pvVar10 + 0x30) = puVar4;
      *(undefined8 *)((long)pvVar10 + 0x38) = 0;
                    /* try { // try from 006b8c78 to 006b8c7f has its CatchHandler @ 006b8d58 */
      (*local_50)(local_80);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,local_80,0);
      }
      pvVar10 = (void *)((long)pvVar10 + 0x40);
    } while (pvVar11 != pvVar10);
    if (__ptr == (void *)0x0) goto LAB_006b8ce4;
    while (__ptr != pvVar11) {
      puVar1 = (undefined8 *)((long)pvVar11 + -8);
      pvVar11 = (void *)((long)pvVar11 + -0x40);
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(1,pvVar11,0);
      }
    }
  }
  free(__ptr);
LAB_006b8ce4:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006b8df0  FUN_006b8df0  size=76

undefined8 FUN_006b8df0(char *param_1,undefined8 param_2)

{
                    /* try { // try from 006b8dfc to 006b8e03 has its CatchHandler @ 006b8e3c */
  FUN_006b8b78(param_2);
  if (*param_1 != '\0') {
    return 1;
  }
  FUN_018f5594(param_1 + 8);
  *param_1 = '\x01';
  return 1;
}


// ==== 006b9a28  FUN_006b9a28  size=144

void FUN_006b9a28(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_38 [16];
  undefined8 local_28;
  int local_20 [2];
  undefined8 local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_38,PTR_DAT_01997b60);
                    /* try { // try from 006b9a4c to 006b9a57 has its CatchHandler @ 006b9ae4 */
    FUN_006b6498(&local_28,auStack_38);
    local_18 = local_28;
    local_20[0] = 1;
    local_28 = 0;
                    /* try { // try from 006b9a6c to 006b9a77 has its CatchHandler @ 006b9ab8 */
    FUN_006b9af8(param_1,local_20);
    if (local_20[0] == 1) {
      FUN_018f5594(&local_18);
    }
    FUN_018f5594(&local_28);
    FUN_01923760(auStack_38);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 006b9ba8  FUN_006b9ba8  size=224

void FUN_006b9ba8(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  int local_40 [2];
  undefined8 local_38;
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_006b9c24;
  local_38 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_40[0] = 1;
  local_28 = 0;
  if (local_40 == piVar1) {
LAB_006b9c14:
    FUN_018f5594(&local_38);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if (iVar2 != 1) {
LAB_006b9c04:
      *(undefined8 *)(param_1 + 0x90) = local_38;
      local_38 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_006b9c14;
    }
    FUN_018f5594((undefined1 *)(param_1 + 0x90));
    if (local_40[0] == 0) {
      *(undefined1 *)(param_1 + 0x90) = (undefined1)local_38;
    }
    else if (local_40[0] == 1) goto LAB_006b9c04;
    *piVar1 = local_40[0];
  }
  FUN_018f5594(&local_28);
LAB_006b9c24:
  FUN_006b9cc8(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 006b9cc8  FUN_006b9cc8  size=220

void FUN_006b9cc8(undefined8 param_1,ulong *param_2,undefined8 param_3)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_58;
  ulong *puStack_50;
  undefined8 local_48;
  int local_40 [2];
  undefined1 auStack_38 [8];
  long *local_28;
  
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar2 == (long *)0x0) {
      local_28 = (long *)0x0;
      goto LAB_006b9d20;
    }
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_28 = plVar2;
    if ((uVar1 & 1) != 0) goto LAB_006b9d20;
  }
  local_28 = (long *)((ulong)plVar2 | 1);
LAB_006b9d20:
                    /* try { // try from 006b9d28 to 006b9d33 has its CatchHandler @ 006b9dc4 */
  local_58 = param_1;
  puStack_50 = param_2;
  local_48 = param_3;
  FUN_006b9edc(local_40,&local_58);
                    /* try { // try from 006b9d34 to 006b9d43 has its CatchHandler @ 006b9da4 */
  FUN_006b9df4(param_1,&local_28,local_40);
  if (local_40[0] == 1) {
    FUN_018f5594(auStack_38);
  }
  plVar2 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar1 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x30))();
  }
  return;
}


// ==== 006b9df4  FUN_006b9df4  size=192

void FUN_006b9df4(long param_1,undefined8 param_2,int *param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = *(ulong *)(param_1 + 8);
  plVar1 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  lVar5 = *(long *)(param_1 + 0x18);
  cVar3 = *(char *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar5 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar5);
    if ((uVar4 & 1) == 0) {
      iVar2 = *param_3;
      *(int *)(lVar5 + 0x88) = iVar2;
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar2 == 0) {
        *(char *)(lVar5 + 0x90) = (char)param_3[2];
      }
                    /* try { // try from 006b9e7c to 006b9e87 has its CatchHandler @ 006b9eb8 */
      FUN_00fd9030(lVar5,param_2);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 006b9e94 to 006b9e9b has its CatchHandler @ 006b9eb4 */
      FUN_006b9a28(lVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b9eb0 to 006b9eb3 has its CatchHandler @ 006b9eb8 */
  FUN_006b6160();
}


// ==== 006b9edc  FUN_006b9edc  size=128

void FUN_006b9edc(undefined8 param_1,long param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int local_18;
  int local_14;
  
  if (**(int **)(param_2 + 0x10) == 0) {
    uVar2 = (undefined1)(*(int **)(param_2 + 0x10))[2];
    piVar1 = (int *)FUN_01765d64();
    if (*piVar1 == 0) {
      piVar1 = (int *)FUN_01765d64();
      local_14 = *piVar1;
    }
    else {
      uVar2 = 0;
      local_14 = *piVar1;
    }
  }
  else {
                    /* try { // try from 006b9ef8 to 006b9f4b has its CatchHandler @ 006b9f5c */
    FUN_006ba064(&local_18);
    uVar2 = 0;
    local_14 = 2;
    if (local_18 != 0) {
      local_14 = local_18;
    }
  }
  local_18 = CONCAT31(local_18._1_3_,uVar2);
  FUN_006b9fa0(param_1,&local_18);
  return;
}


// ==== 006b9fa0  FUN_006b9fa0  size=116

void FUN_006b9fa0(undefined4 *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined1 uVar3;
  long *plVar4;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    uVar3 = *param_2;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 2) = uVar3;
    return;
  }
  puVar1 = PTR_DAT_01997b68 + 0x10;
  plVar4 = (long *)FUN_01920e78(0x10);
  *plVar4 = (long)puVar1;
  *(int *)(plVar4 + 1) = iVar2;
                    /* try { // try from 006ba000 to 006ba013 has its CatchHandler @ 006ba014 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar4,PTR_DAT_01997b70,PTR_FUN_01997430);
}


// ==== 006bb260  FUN_006bb260  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bb260(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
  undefined8 uStack_120;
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
  puStack_130 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = PTR_FUN_01997438;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 006bb2e0 to 006bb30b has its CatchHandler @ 006bb350 */
  local_148 = param_7;
  uStack_140 = param_5;
  local_138 = param_6;
  uStack_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x3fd,&uStack_140,0);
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


// ==== 006bb370  FUN_006bb370  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bb370(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 006bb3b8 to 006bb407 has its CatchHandler @ 006bb408 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  uStack_78 = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80 = param_5;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,3,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 006bb3b8 with catch @ 006bb408 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 006bb428  FUN_006bb428  size=20

void FUN_006bb428(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


